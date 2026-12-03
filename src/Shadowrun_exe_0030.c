// Ghidra decompile of Shadowrun.exe - chunk 30

// 0075e0e0  sr::srGameType::vf01

void sr::srGameType::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  uint *puVar10;
  int aiStack_164 [3];
  undefined4 uStack_158;
  char *pcStack_154;
  undefined4 uStack_150;
  int aiStack_14c [3];
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  char *pcStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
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
  int *piStack_5c;
  void *pvStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  void **ppvStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  int *piStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_1e [10];
  int local_14;
  uint *puStack_10;
  void *local_c;
  uint *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = (uint *)&LAB_00e53060;
  local_c = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  iStack_38 = param_3;
  iStack_3c = DAT_01953fdc;
  piStack_40 = (int *)param_2;
  iStack_44 = 0x75e122;
  iStack_3c = FUN_0048dec0();
  piStack_40 = param_1;
  iStack_44 = 0x75e12f;
  gaia::gaiaGameType::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_38 = 0x75e14a;
    iVar3 = FUN_007bfcb0();
    iVar7 = 0;
    if (0 < iVar3) {
      do {
        iStack_3c = 0x75e164;
        iStack_38 = iVar7;
        iStack_38 = FUN_007bfcd0();
        iStack_3c = 0x75e16c;
        FUN_00593520();
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar3);
    }
    iStack_38 = 8;
    iStack_3c = in_ECX + 0x218;
    piStack_40 = (int *)0x75e185;
    (**(code **)(*param_1 + 0x18))();
    piStack_40 = (int *)0x4;
    iStack_44 = in_ECX + 0x268;
    puStack_48 = (undefined1 *)0x75e197;
    (**(code **)(*param_1 + 0x18))();
    puVar6 = puStack_8;
    if (0x14fffff < (*puStack_8 & 0xfff00000)) {
      puStack_48 = (undefined1 *)0x4;
      ppvStack_4c = &local_c;
      puStack_50 = (undefined1 *)0x75e1bd;
      (**(code **)(*param_1 + 0x18))();
      puStack_48 = local_c;
      ppvStack_4c = (void **)0x75e1cf;
      FUN_0075de10();
      iVar3 = 0;
      if (0 < (int)local_c) {
        do {
          puStack_48 = (undefined1 *)DAT_01953fe8;
          ppvStack_4c = (void **)0x4;
          puStack_50 = (undefined1 *)uStack_4;
          piStack_54 = param_1;
          pvStack_58 = (void *)0x75e1f2;
          uVar4 = FUN_0046dfc0();
          iVar7 = *(int *)(in_ECX + 0x1ec);
          if ((iVar7 == 0) ||
             ((uint)(*(int *)(in_ECX + 500) - iVar7 >> 2) <=
              (uint)(*(int *)(in_ECX + 0x1f0) - iVar7 >> 2))) {
            puStack_50 = *(undefined1 **)(in_ECX + 0x1f0);
            puStack_48 = auStack_1e + -6;
            ppvStack_4c = (void **)0x1;
            piStack_54 = (int *)0x75e23d;
            FUN_0075d210();
          }
          else {
            puVar1 = *(undefined4 **)(in_ECX + 0x1f0);
            *puVar1 = uVar4;
            *(undefined4 **)(in_ECX + 0x1f0) = puVar1 + 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)local_c);
        puVar6 = puStack_8;
      }
    }
    puStack_48 = (undefined1 *)0x4;
    ppvStack_4c = (void **)(auStack_1e + -0xe);
    puStack_50 = (undefined1 *)0x75e262;
    (**(code **)(*param_1 + 0x18))();
    puStack_50 = (undefined1 *)uStack_34;
    piStack_54 = (int *)0x75e274;
    FUN_0075df50();
    local_14 = 0;
    if (0 < (int)uStack_34) {
      do {
        puStack_50 = (undefined1 *)DAT_01953fe4;
        piStack_54 = (int *)0x4;
        pvStack_58 = local_c;
        piStack_5c = param_1;
        uStack_60 = 0x75e297;
        uVar4 = FUN_0046dfc0();
        iVar3 = *(int *)(in_ECX + 0x25c);
        if ((iVar3 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x264) - iVar3 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x260) - iVar3 >> 2))) {
          pvStack_58 = *(void **)(in_ECX + 0x260);
          puStack_50 = auStack_1e + -0xe;
          piStack_54 = (int *)0x1;
          piStack_5c = (int *)0x75e2e2;
          FUN_0075d3d0();
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0x260);
          *puVar1 = uVar4;
          *(undefined4 **)(in_ECX + 0x260) = puVar1 + 1;
        }
        local_14 = local_14 + 1;
      } while (local_14 < (int)uStack_34);
      puVar6 = puStack_10;
    }
    puStack_50 = (undefined1 *)0x8;
    piStack_54 = (int *)(in_ECX + 0x2d8);
    pvStack_58 = (void *)0x75e309;
    (**(code **)(*param_1 + 0x18))();
    pvStack_58 = (void *)0x8;
    piStack_5c = (int *)(in_ECX + 0x2e0);
    uStack_60 = 0x75e31b;
    (**(code **)(*param_1 + 0x18))();
    uStack_60 = 4;
    iStack_64 = in_ECX + 0x150;
    uStack_68 = 0x75e32d;
    (**(code **)(*param_1 + 0x18))();
    uStack_68 = 4;
    iStack_6c = in_ECX + 0x154;
    uStack_70 = 0x75e33f;
    (**(code **)(*param_1 + 0x18))();
    uStack_70 = 4;
    iStack_74 = in_ECX + 0x158;
    uStack_78 = 0x75e351;
    (**(code **)(*param_1 + 0x18))();
    uStack_78 = 4;
    iStack_7c = in_ECX + 0x15c;
    uStack_80 = 0x75e363;
    (**(code **)(*param_1 + 0x18))();
    uStack_80 = 4;
    iStack_84 = in_ECX + 0x160;
    uStack_88 = 0x75e375;
    (**(code **)(*param_1 + 0x18))();
    uStack_88 = 4;
    iStack_8c = in_ECX + 0x164;
    uStack_90 = 0x75e387;
    (**(code **)(*param_1 + 0x18))();
    uStack_90 = 4;
    iStack_94 = in_ECX + 0x168;
    uStack_98 = 0x75e399;
    (**(code **)(*param_1 + 0x18))();
    uStack_98 = 4;
    iStack_9c = in_ECX + 0x16c;
    uStack_a0 = 0x75e3ab;
    (**(code **)(*param_1 + 0x18))();
    uStack_a0 = 4;
    iStack_a4 = in_ECX + 0x170;
    uStack_a8 = 0x75e3bd;
    (**(code **)(*param_1 + 0x18))();
    uStack_a8 = 4;
    iStack_ac = in_ECX + 0x174;
    uStack_b0 = 0x75e3cf;
    (**(code **)(*param_1 + 0x18))();
    uStack_b0 = 4;
    iStack_b4 = in_ECX + 0x178;
    uStack_b8 = 0x75e3e1;
    (**(code **)(*param_1 + 0x18))();
    uStack_b8 = 4;
    iStack_bc = in_ECX + 0x17c;
    uStack_c0 = 0x75e3f3;
    (**(code **)(*param_1 + 0x18))();
    uStack_c0 = 4;
    iStack_c4 = in_ECX + 0x180;
    uStack_c8 = 0x75e405;
    (**(code **)(*param_1 + 0x18))();
    uStack_c8 = 4;
    iStack_cc = in_ECX + 0x198;
    uStack_d0 = 0x75e417;
    (**(code **)(*param_1 + 0x18))();
    uStack_d0 = 4;
    iStack_d4 = in_ECX + 0x19c;
    uStack_d8 = 0x75e429;
    (**(code **)(*param_1 + 0x18))();
    uStack_d8 = 4;
    iStack_dc = in_ECX + 0x1a0;
    uStack_e0 = 0x75e43b;
    (**(code **)(*param_1 + 0x18))();
    uStack_e0 = 4;
    iStack_e4 = in_ECX + 0x184;
    uStack_e8 = 0x75e44d;
    (**(code **)(*param_1 + 0x18))();
    uStack_e8 = 4;
    iStack_ec = in_ECX + 0x188;
    uStack_f0 = 0x75e45f;
    (**(code **)(*param_1 + 0x18))();
    uStack_f0 = 4;
    iStack_f4 = in_ECX + 0x18c;
    uStack_f8 = 0x75e471;
    (**(code **)(*param_1 + 0x18))();
    uStack_f8 = 4;
    iStack_fc = in_ECX + 400;
    uStack_100 = 0x75e483;
    (**(code **)(*param_1 + 0x18))();
    uStack_100 = 4;
    iStack_104 = in_ECX + 0x194;
    uStack_108 = 0x75e495;
    (**(code **)(*param_1 + 0x18))();
    uStack_108 = 4;
    iStack_10c = in_ECX + 0x1b4;
    uStack_110 = 0x75e4a7;
    (**(code **)(*param_1 + 0x18))();
    uStack_110 = 4;
    pcStack_114 = (char *)(in_ECX + 0x1b8);
    uStack_118 = 0x75e4b9;
    (**(code **)(*param_1 + 0x18))();
    uStack_118 = 4;
    iStack_11c = in_ECX + 0x1bc;
    uStack_120 = 0x75e4cb;
    (**(code **)(*param_1 + 0x18))();
    uStack_120 = 4;
    iStack_124 = in_ECX + 0x1a4;
    uStack_128 = 0x75e4dd;
    (**(code **)(*param_1 + 0x18))();
    uStack_128 = 4;
    iStack_12c = in_ECX + 0x1a8;
    uStack_130 = 0x75e4ef;
    (**(code **)(*param_1 + 0x18))();
    uStack_130 = 4;
    iStack_134 = in_ECX + 0x1ac;
    uStack_138 = 0x75e501;
    (**(code **)(*param_1 + 0x18))();
    uStack_138 = 4;
    iStack_13c = in_ECX + 0x1b0;
    uStack_140 = 0x75e513;
    (**(code **)(*param_1 + 0x18))();
    uStack_140 = 8;
    aiStack_14c[2] = in_ECX + 0x290;
    aiStack_14c[1] = 0x75e525;
    (**(code **)(*param_1 + 0x18))();
    aiStack_14c[1] = 1;
    aiStack_14c[0] = in_ECX + 0x298;
    uStack_150 = 0x75e537;
    (**(code **)(*param_1 + 0x18))();
    pcVar8 = (char *)(in_ECX + 0x299);
    uStack_150 = 1;
    uStack_158 = 0x75e54d;
    pcStack_154 = pcVar8;
    pcStack_114 = pcVar8;
    (**(code **)(*param_1 + 0x18))();
    if (0x1efffff < (*puVar6 & 0xfff00000)) {
      uStack_158 = 4;
      aiStack_164[2] = in_ECX + 0x1d8;
      aiStack_164[1] = 0x75e56d;
      (**(code **)(*param_1 + 0x18))();
      aiStack_164[1] = 4;
      aiStack_164[0] = in_ECX + 0x1dc;
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1e0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1e4,4);
    }
    uStack_158 = 1;
    aiStack_164[2] = in_ECX + 0x29a;
    aiStack_164[1] = 0x75e5b5;
    (**(code **)(*param_1 + 0x18))();
    if (0x12fffff < (*puVar6 & 0xfff00000)) {
      aiStack_164[1] = 1;
      aiStack_164[0] = in_ECX + 0x29c;
      (**(code **)(*param_1 + 0x18))();
    }
    aiStack_164[1] = 8;
    aiStack_164[0] = in_ECX + 0x1c8;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1d0,8);
    if ((*puVar6 & 0xfff00000) < 0x1c00000) {
      aiStack_14c[0] = 0;
      aiStack_14c[1] = 0;
      (**(code **)(*param_1 + 0x18))(aiStack_14c,8);
      (**(code **)(*param_1 + 0x18))(&pcStack_154,8);
      (**(code **)(*param_1 + 0x18))(aiStack_164 + 2,8);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x29b,1);
    puVar10 = (uint *)0x4;
    pcVar9 = (char *)(in_ECX + 0x2a0);
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x2a4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x2a8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x2ac,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x2b0,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x2b4,4);
    if (0x21fffff < (*puVar6 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x2b8,4);
    }
    if ((undefined *)(*puVar6 & 0xfff00000) < &DAT_01700000) {
      FUN_00490460(param_1,in_ECX + 0x300);
      FUN_00490460(param_1,in_ECX + 0x304);
      FUN_00490460(param_1,in_ECX + 0x310);
      FUN_00490460(param_1,in_ECX + 0x314);
      aiStack_164[0] = 0;
      FUN_00490460(param_1,aiStack_164);
      if ((aiStack_164[0] != 0) &&
         (LVar5 = InterlockedDecrement((LONG *)(aiStack_164[0] + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(aiStack_164[0] + -4,DAT_011e86d8);
      }
    }
    else {
      FUN_00490460(param_1,in_ECX + 0x2f0);
      FUN_00490460(param_1,in_ECX + 0x2f4);
      FUN_00490460(param_1,in_ECX + 0x2f8);
      FUN_00490460(param_1,in_ECX + 0x2fc);
      FUN_00490460(param_1,in_ECX + 0x300);
      FUN_00490460(param_1,in_ECX + 0x304);
      FUN_00490460(param_1,in_ECX + 0x308);
      FUN_00490460(param_1,in_ECX + 0x30c);
      FUN_00490460(param_1,in_ECX + 0x310);
      FUN_00490460(param_1,in_ECX + 0x314);
    }
    if (&UNK_01bfffff < (undefined *)(*puVar6 & 0xfff00000)) {
      FUN_00490460(param_1,in_ECX + 0x318);
      FUN_00490460(param_1,in_ECX + 0x31c);
    }
    FUN_00490460(param_1,in_ECX + 800);
    FUN_00490460(param_1,in_ECX + 0x324);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x368,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x370,8);
    if (s___AVDyconetIdentifier_Netlib___010ffff0 + 0xf < (char *)(*puVar6 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x32c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x330,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x334,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x338,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x33c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x340,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x348,8);
    }
    if (0x1afffff < (*puVar6 & 0xfff00000)) {
      iVar3 = in_ECX + 0x350;
      iVar7 = 5;
      pcVar8 = pcVar9;
      puVar6 = puVar10;
      do {
        (**(code **)(*param_1 + 0x18))(iVar3,4);
        iVar3 = iVar3 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (0x15fffff < (*puVar6 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1f8,4);
    }
    if (0x17fffff < (*puVar6 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x26c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x270,1);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x274,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x278,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x27c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x280,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x284,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x288,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x28c,4);
    }
    if (0x1dfffff < (*puVar6 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c1,1);
    }
    if (0x20fffff < (*puVar6 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c4,4);
    }
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 1;
    if (DAT_0193e588 == 7) {
      iStack_38 = 0x75ea65;
      cVar2 = FUN_0063d190();
      if (cVar2 != '\0') {
        iVar3 = 0;
        if (*pcVar8 == '\0') {
          do {
            iStack_38 = 1;
            piStack_40 = (int *)0x75eaab;
            iStack_3c = iVar3;
            FUN_0068b1b0();
            iVar3 = iVar3 + 1;
          } while (iVar3 < 2);
        }
        else {
          do {
            iStack_38 = 0;
            piStack_40 = (int *)0x75ea89;
            iStack_3c = iVar3;
            FUN_0068b1b0();
            iVar3 = iVar3 + 1;
          } while (iVar3 < 2);
        }
        iVar3 = 0;
        do {
          iStack_38 = 0;
          piStack_40 = (int *)0x75eac2;
          iStack_3c = iVar3;
          FUN_0068b210();
          iVar3 = iVar3 + 1;
        } while (iVar3 < 2);
      }
    }
    uStack_4 = 0xffffffff;
    iStack_38 = 0x75ead7;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return;
}



// 0075eb30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e530a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101c80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::srGameTypeRaceData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x26f,8,&DAT_00f47f4c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0075dcc0;
  DAT_01953fe4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0075ec30  sr::srGameTypeRaceData::vf00

void sr::srGameTypeRaceData::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0075ec60  FUN_0075ec60

void FUN_0075ec60(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0075d7e0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00756610(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 0075ecd0  sr::srGameType::vf56

void sr::srGameType::vf56(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  float10 fVar9;
  int iStack_c;
  
  Adept::GameTypeRounds::vf56();
  if (*(char *)((int)in_ECX + 0xe2) != '\0') {
    std::bad_alloc::ctor_dtor(0,8);
  }
  pcVar1 = *(code **)(*in_ECX + 0xd0);
  *(undefined1 *)(in_ECX + 0xb4) = 1;
  iVar8 = 0;
  iVar3 = (*pcVar1)();
  if (0 < iVar3) {
    do {
      uVar4 = FUN_004e70e0(iVar8);
      iVar3 = FUN_0075b1a0(uVar4);
      if (iVar3 == 0) {
        *(undefined1 *)(in_ECX + 0xb4) = 0;
      }
      iVar8 = iVar8 + 1;
      iVar3 = (**(code **)(*in_ECX + 0xd0))();
    } while (iVar8 < iVar3);
  }
  fVar9 = (float10)(**(code **)(*in_ECX + 300))();
  pcVar1 = *(code **)(*in_ECX + 300);
  *(double *)(in_ECX + 0x88) = (double)(fVar9 - (float10)1.0);
  fVar9 = (float10)(*pcVar1)();
  pcVar1 = *(code **)(*in_ECX + 300);
  *(double *)(in_ECX + 0x8a) = (double)(fVar9 - (float10)1.0);
  fVar9 = (float10)(*pcVar1)();
  *(double *)(in_ECX + 0x8c) = (double)(fVar9 - (float10)1.0);
  if (*(char *)((int)in_ECX + 0x5b) != '\0') {
    if (DAT_0193e588 != 7) goto LAB_0075ee1d;
    iVar8 = FUN_00641a80();
    iVar3 = *(int *)(iVar8 + 0xbc);
    while (iVar3 != iVar8 + 0xc4) {
      iVar5 = __RTDynamicCast(*(undefined4 *)(iVar3 + 0xb8),0,
                              &Netlib::DyconetClient::RTTI_Type_Descriptor,
                              &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar3 = *(int *)(iVar3 + 0xbc);
      fVar9 = (float10)(**(code **)(*in_ECX + 300))();
      *(double *)(iVar5 + 3000) = (double)fVar9;
    }
  }
  if ((((DAT_0193e588 == 7) && (cVar2 = FUN_0063d190(), cVar2 != '\0')) && (DAT_0193e588 != 0)) &&
     (DAT_0193e52c == 1)) {
    *(undefined1 *)((int)in_ECX + 0xc6) = 0;
  }
LAB_0075ee1d:
  if (*(char *)((int)in_ECX + 0x5b) != '\0') {
    iVar3 = FUN_004e7200();
    iVar8 = FUN_004e6fa0(iVar3);
    if (((iVar3 != 0) && (iVar8 != 0)) &&
       ((*(int *)(iVar3 + 0x54) - *(int *)(iVar8 + 0x54) == in_ECX[0x30] &&
        (*(char *)((int)in_ECX + 0xc5) == '\0')))) {
      *(undefined1 *)((int)in_ECX + 0xc5) = 1;
      Adept::PlayerIdentifier::ctor_dtor(iVar8,in_ECX[0x2f],0x21,0);
    }
    *(undefined1 *)(in_ECX + 0xca) = 0;
    *(undefined1 *)(in_ECX + 0xe0) = 0;
    FUN_005f3800();
    FUN_004e8df0(0xff);
    in_ECX[0xaf] = iStack_c;
    if (in_ECX[0x32] < 1) {
      if (((char)in_ECX[0x70] == '\0') &&
         ((in_ECX[0x74] != DAT_01277b08 || (in_ECX[0x75] != DAT_01277b0c)))) {
        *(undefined1 *)(in_ECX + 0x70) = 1;
      }
    }
    else {
      std::bad_alloc::ctor_dtor();
    }
    iVar3 = in_ECX[0x95];
    while (0 < iVar3) {
      (**(code **)(*in_ECX + 0x228))();
      iVar3 = in_ECX[0x95];
    }
  }
  FUN_00753200();
  iVar3 = (**(code **)(*in_ECX + 0xd0))();
  iStack_c = 0;
  if (0 < iVar3) {
    do {
      FUN_004e70e0(iStack_c);
      iVar8 = FUN_004808c0();
      if (0 < iVar8) {
        iVar5 = 0;
        do {
          iVar6 = FUN_00480a20(iVar5);
          if (iVar6 != 0) {
            if (in_ECX[0xcf] == 0) {
              iVar7 = 0;
            }
            else {
              iVar7 = *(int *)(iVar6 + 0x244) / in_ECX[0xcf];
            }
            *(int *)(iVar6 + 0x248) = iVar7;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar8);
      }
      iStack_c = iStack_c + 1;
    } while (iStack_c < iVar3);
  }
  iVar3 = (**(code **)(*in_ECX + 0xd0))();
  iVar8 = 0;
  if (0 < iVar3) {
    do {
      FUN_004e70e0(iVar8);
      iVar5 = FUN_004808c0();
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          FUN_004e70e0(iVar8);
          iVar7 = FUN_00480a20(iVar6);
          iVar6 = iVar6 + 1;
          *(undefined4 *)(iVar7 + 0x464) = 0;
          *(undefined4 *)(iVar7 + 0x45c) = 0;
          *(undefined4 *)(iVar7 + 0x234) = 0;
          *(undefined1 *)(iVar7 + 0x238) = 0;
        } while (iVar6 < iVar5);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar3);
  }
  if (((*(char *)((int)in_ECX + 0x5b) != '\0') &&
      ((**(code **)(*in_ECX + 0x1e8))(), in_ECX[0x32] == 0)) && (DAT_0193e588 == 7)) {
    iVar8 = std::bad_alloc::ctor_dtor();
    FUN_0068c3f0(iVar8);
    if (iVar8 != 0) {
      FUN_006a3eb0();
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar8,DAT_011e86d8);
    }
  }
  if ((char)in_ECX[0x1a] == '\0') {
    iStack_c = 0;
    do {
      FUN_004e70e0(iStack_c);
      iVar8 = FUN_004808c0();
      if (0 < iVar8) {
        iVar5 = 0;
        do {
          FUN_00480a20(iVar5);
          FUN_0077bd60(0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar8);
      }
      iStack_c = iStack_c + 1;
    } while (iStack_c < 2);
  }
  if ((*(char *)((int)in_ECX + 0x5b) != '\0') && (FUN_004e8df0(0xff), DAT_0193e588 == 7)) {
    FUN_0068b100(0,iVar3);
  }
  return;
}



// 0075f0f0  sr::srGameType::vf5B

void sr::srGameType::vf5B(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  float10 fVar5;
  
  if ((*(char *)((int)in_ECX + 0x5b) != '\0') && (DAT_0193e588 == 7)) {
    iVar2 = FUN_00641a80();
    iVar4 = *(int *)(iVar2 + 0xbc);
    if (iVar4 != iVar2 + 0xc4) {
      do {
        iVar3 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar4 = *(int *)(iVar4 + 0xbc);
        fVar5 = (float10)(**(code **)(*in_ECX + 300))();
        *(double *)(iVar3 + 3000) = (double)fVar5;
      } while (iVar4 != iVar2 + 0xc4);
    }
  }
  Adept::GameTypeRounds::vf5B();
  fVar5 = (float10)(**(code **)(*in_ECX + 300))();
  *(double *)(in_ECX + 0x8a) = (double)(fVar5 - (float10)1.0);
  if (*(char *)((int)in_ECX + 0x5b) != '\0') {
    FUN_00752d00();
    if (DAT_0193e588 == 7) {
      iVar4 = std::bad_alloc::ctor_dtor();
      FUN_0068c3f0(iVar4);
      if (iVar4 != 0) {
        FUN_006a3eb0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar4,DAT_011e86d8);
      }
    }
    iVar4 = FUN_004e70e0(0);
    uVar1 = *(undefined4 *)(iVar4 + 0x54);
    iVar4 = FUN_004e70e0(1);
    FUN_0068b130(*(undefined4 *)(iVar4 + 0x54),uVar1);
  }
  FUN_00752fb0();
  FUN_00753030(1);
  return;
}



// 0075f200  sr::srGameTypeRaceData::vf01

void sr::srGameTypeRaceData::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int in_ECX;
  int iVar4;
  uint auStack_80 [5];
  uint uStack_6c;
  int aiStack_68 [2];
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  
  FUN_0048dec0();
  FUN_0046d8a0();
  if (*(int *)(param_3 + 0xc) < 1) {
    if (*param_2 >> 0x14 != 0) {
      if (*param_2 >> 0x14 < 2) {
        if (*(int *)(in_ECX + 0x24) != 0xb) {
          pvVar3 = (void *)std::bad_alloc::ctor_dtor();
          if (pvVar3 == (void *)0x0) {
            pvVar3 = (void *)0x0;
          }
          else {
            uStack_4c = 0x75f2a4;
            _vector_constructor_iterator_(pvVar3,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
          }
          if (*(int *)(in_ECX + 0x20) != 0) {
            iVar4 = *(int *)(in_ECX + 0x24);
            if (iVar4 < 0xc) {
              if (iVar4 == 0) goto LAB_0075f2d8;
            }
            else {
              iVar4 = 0xb;
            }
            do {
              iVar2 = *(int *)(in_ECX + 0x20);
              iVar1 = iVar4 * 8;
              iVar4 = iVar4 + -1;
              *(undefined4 *)((int)pvVar3 + iVar4 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1);
              *(undefined4 *)((int)pvVar3 + iVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + iVar4 * 8);
            } while (iVar4 != 0);
LAB_0075f2d8:
                    /* WARNING: Subroutine does not return */
            FUN_00466680();
          }
          *(void **)(in_ECX + 0x20) = pvVar3;
          *(undefined4 *)(in_ECX + 0x24) = 0xb;
        }
        (**(code **)(*param_1 + 0x18))();
      }
      else {
        FUN_004e6750();
      }
    }
    (**(code **)(*param_1 + 0x18))();
    uStack_4c = 0x75f322;
    (**(code **)(*param_1 + 0x18))();
    uStack_4c = 8;
    iStack_50 = in_ECX + 0x10;
    uStack_54 = 0x75f331;
    (**(code **)(*param_1 + 0x18))();
    uStack_54 = 8;
    iStack_58 = in_ECX + 0x18;
    iStack_5c = 0x75f340;
    (**(code **)(*param_1 + 0x18))();
    iStack_5c = in_ECX + 0x38;
    piStack_60 = param_1;
    aiStack_68[1] = 0x75f34a;
    FUN_004eaa20();
    iStack_5c = in_ECX + 0x20;
    piStack_60 = (int *)0x75f358;
    FUN_004ea9b0();
    if ((*param_2 & 0xfff00000) < 0x500000) {
      *(undefined4 *)(in_ECX + 0x84) = 1;
    }
    else {
      iStack_5c = 4;
      piStack_60 = (int *)(in_ECX + 0x84);
      aiStack_68[1] = 0x75f37d;
      (**(code **)(*param_1 + 0x18))();
    }
    iStack_5c = 8;
    piStack_60 = (int *)(in_ECX + 0x58);
    aiStack_68[1] = 0x75f398;
    (**(code **)(*param_1 + 0x18))();
    aiStack_68[1] = 8;
    aiStack_68[0] = in_ECX + 0x60;
    uStack_6c = 0x75f3a7;
    (**(code **)(*param_1 + 0x18))();
    uStack_6c = 4;
    auStack_80[4] = in_ECX + 0x3c;
    auStack_80[3] = 0x75f3b6;
    (**(code **)(*param_1 + 0x18))();
    auStack_80[3] = 4;
    auStack_80[2] = in_ECX + 0x40;
    auStack_80[1] = 0x75f3c5;
    (**(code **)(*param_1 + 0x18))();
    auStack_80[1] = 4;
    auStack_80[0] = in_ECX + 0x44;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(&uStack_6c,4);
    FUN_0075d650(auStack_80[3]);
    iVar4 = 0;
    if (0 < (int)auStack_80[3]) {
      do {
        (**(code **)(*param_1 + 0x18))(&uStack_6c,4);
        FUN_0075ec60(&uStack_6c);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)auStack_80[3]);
    }
    if ((*param_2 & 0xfff00000) < 0x700000) {
      (**(code **)(*param_1 + 0x18))(&uStack_6c);
      auStack_80[2] = 0;
      if (0 < (int)auStack_80[3]) {
        do {
          aiStack_68[0] = 0;
          aiStack_68[1] = 0;
          (**(code **)(*param_1 + 0x18))(aiStack_68,8);
          iVar4 = *(int *)(in_ECX + 0x94);
          if ((iVar4 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x9c) - iVar4 >> 3) <=
              (uint)(*(int *)(in_ECX + 0x98) - iVar4 >> 3))) {
            FUN_0051cd80(*(undefined4 *)(in_ECX + 0x98),1,aiStack_68);
          }
          else {
            auStack_80[0] = *(uint *)(in_ECX + 0x98);
            auStack_80[4] = auStack_80[4] & 0xffffff00;
            FUN_0051c320(auStack_80[0],1,aiStack_68,in_ECX + 0x90,uStack_6c,auStack_80[4]);
            *(uint *)(in_ECX + 0x98) = auStack_80[0] + 8;
          }
          iVar4 = *(int *)(in_ECX + 0xa4);
          if (iVar4 == 0) {
            auStack_80[0] = 0;
LAB_0075f552:
            FUN_0051cd80(*(undefined4 *)(in_ECX + 0xa8),1,aiStack_68);
          }
          else {
            auStack_80[0] = *(int *)(in_ECX + 0xa8) - iVar4 >> 3;
            if ((uint)(*(int *)(in_ECX + 0xac) - iVar4 >> 3) <= auStack_80[0]) goto LAB_0075f552;
            auStack_80[0] = *(uint *)(in_ECX + 0xa8);
            uStack_6c = uStack_6c & 0xffffff00;
            FUN_0051c320(auStack_80[0],1,aiStack_68,in_ECX + 0xa0,uStack_6c,uStack_6c);
            *(uint *)(in_ECX + 0xa8) = auStack_80[0] + 8;
          }
          auStack_80[2] = auStack_80[2] + 1;
        } while ((int)auStack_80[2] < (int)auStack_80[3]);
      }
    }
    else {
      (**(code **)(*param_1 + 0x18))(auStack_80 + 2,4);
      auStack_80[3] = 0;
      if (0 < (int)auStack_80[0]) {
        do {
          aiStack_68[0] = 0;
          aiStack_68[1] = 0;
          (**(code **)(*param_1 + 0x18))(aiStack_68,8);
          iVar4 = *(int *)(in_ECX + 0x94);
          if ((iVar4 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x9c) - iVar4 >> 3) <=
              (uint)(*(int *)(in_ECX + 0x98) - iVar4 >> 3))) {
            FUN_0051cd80(*(undefined4 *)(in_ECX + 0x98),1,aiStack_68);
          }
          else {
            auStack_80[4] = *(uint *)(in_ECX + 0x98);
            uStack_6c = uStack_6c & 0xffffff00;
            FUN_0051c320(auStack_80[4],1,aiStack_68,in_ECX + 0x90,uStack_6c,uStack_6c);
            *(uint *)(in_ECX + 0x98) = auStack_80[4] + 8;
          }
          auStack_80[3] = auStack_80[3] + 1;
        } while ((int)auStack_80[3] < (int)auStack_80[0]);
      }
      (**(code **)(*param_1 + 0x18))(auStack_80,4);
      auStack_80[3] = 0;
      if (0 < (int)auStack_80[0]) {
        do {
          aiStack_68[0] = 0;
          aiStack_68[1] = 0;
          (**(code **)(*param_1 + 0x18))(aiStack_68,8);
          iVar4 = *(int *)(in_ECX + 0xa4);
          if ((iVar4 == 0) ||
             ((uint)(*(int *)(in_ECX + 0xac) - iVar4 >> 3) <=
              (uint)(*(int *)(in_ECX + 0xa8) - iVar4 >> 3))) {
            FUN_0051cd80(*(undefined4 *)(in_ECX + 0xa8),1,aiStack_68);
          }
          else {
            auStack_80[4] = *(uint *)(in_ECX + 0xa8);
            uStack_6c = uStack_6c & 0xffffff00;
            FUN_0051c320(auStack_80[4],1,aiStack_68,in_ECX + 0xa0,uStack_6c,uStack_6c);
            *(uint *)(in_ECX + 0xa8) = auStack_80[4] + 8;
          }
          auStack_80[3] = auStack_80[3] + 1;
        } while ((int)auStack_80[3] < (int)auStack_80[0]);
      }
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,4);
    }
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x88,4);
    }
    if (0x5fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,8);
    }
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      FUN_00490350(param_1,in_ECX + 0x80);
    }
  }
  return;
}



// 0075f7b0  sr::srGameType::ctor_dtor

void sr::srGameType::ctor_dtor(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5319e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  DAT_0127905c = 0;
  iVar1 = in_ECX[0x83];
  local_4 = 0xb;
  if (iVar1 != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
    FUN_0059c6b0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  in_ECX[0x83] = 0;
  if (((&DAT_011e8cf4)[(in_ECX[0x84] & 0xffff) * 2] == in_ECX[0x84]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x84] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x84] & 0xffff) * 2] + 0x1c))(uVar3);
  }
  puVar2 = (undefined4 *)in_ECX[0x98];
  for (puVar5 = (undefined4 *)in_ECX[0x97]; puVar5 != puVar2; puVar5 = puVar5 + 1) {
    (**(code **)(*(int *)*puVar5 + 0x1c))();
  }
  puVar2 = (undefined4 *)in_ECX[0x7c];
  for (puVar5 = (undefined4 *)in_ECX[0x7b]; puVar5 != puVar2; puVar5 = puVar5 + 1) {
    (**(code **)(*(int *)*puVar5 + 0x1c))();
  }
  if ((int *)in_ECX[0xde] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xde] + 0x1c))();
  }
  local_4 = CONCAT31(local_4._1_3_,10);
  if ((((&DAT_011e8cf4)[(in_ECX[0xdf] & 0xffff) * 2] == in_ECX[0xdf]) &&
      ((&DAT_011e8cf0)[(in_ECX[0xdf] & 0xffff) * 2] != 0)) &&
     (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0xdf] & 0xffff) * 2] + 0xc)),
     LVar4 == 0)) {
    ::TestNode::vf07();
  }
  if ((in_ECX[0xc9] != 0) && (LVar4 = InterlockedDecrement((LONG *)(in_ECX[0xc9] + -4)), LVar4 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xc9] + -4,DAT_011e86d8);
  }
  if ((in_ECX[200] != 0) && (LVar4 = InterlockedDecrement((LONG *)(in_ECX[200] + -4)), LVar4 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[200] + -4,DAT_011e86d8);
  }
  local_4._0_1_ = 7;
  _eh_vector_destructor_iterator_(in_ECX + 0xc6,4,2,thunk_FUN_004020f0);
  local_4._0_1_ = 6;
  _eh_vector_destructor_iterator_(in_ECX + 0xc4,4,2,thunk_FUN_004020f0);
  local_4._0_1_ = 5;
  _eh_vector_destructor_iterator_(in_ECX + 0xc2,4,2,thunk_FUN_004020f0);
  local_4._0_1_ = 4;
  _eh_vector_destructor_iterator_(in_ECX + 0xc0,4,2,thunk_FUN_004020f0);
  local_4._0_1_ = 3;
  _eh_vector_destructor_iterator_(in_ECX + 0xbe,4,2,thunk_FUN_004020f0);
  local_4 = CONCAT31(local_4._1_3_,2);
  _eh_vector_destructor_iterator_(in_ECX + 0xbc,4,2,thunk_FUN_004020f0);
  if (in_ECX[0x97] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x97],DAT_011e86d8);
  }
  in_ECX[0x97] = 0;
  in_ECX[0x98] = 0;
  in_ECX[0x99] = 0;
  if (in_ECX[0x7b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x7b],DAT_011e86d8);
  }
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x7d] = 0;
  local_4 = 0xffffffff;
  gaia::gaiaGameType::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0075fa90  sr::srGameType::vf00

void sr::srGameType::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0075fac0  sr::srGameType::vfA4

/* WARNING: Removing unreachable block (ram,0x0075fc70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::srGameType::vfA4(int *param_1)

{
  LONG *lpAddend;
  double dVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  LONG LVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *in_ECX;
  float10 fVar13;
  double dVar14;
  undefined1 auStack_182 [2];
  float local_180;
  int *piStack_17c;
  int iStack_178;
  int *piStack_170;
  double dStack_16c;
  int local_164;
  undefined **ppuStack_15c;
  undefined1 uStack_158;
  int iStack_114;
  int iStack_110;
  undefined **ppuStack_10c;
  undefined1 uStack_108;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_b8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e531d6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(char *)((int)in_ECX + 0x38d) != '\0') || ((char)in_ECX[0xe3] != '\0')) {
    iVar5 = in_ECX[0x2a];
    local_180 = 0.0;
    if ((iVar5 == 7) || ((iVar5 == 3 || (iVar5 == 9)))) {
      fVar13 = (float10)(**(code **)(*in_ECX + 0x130))(DAT_01106d90 ^ (uint)(auStack_182 + -0x12));
      local_180 = (float)fVar13;
    }
    else if (iVar5 == 1) {
      AK::SoundEngine::RenderAudio_dup();
      uStack_4 = 0;
      if (DAT_0193e588 == 7) {
        dVar1 = *(double *)(DAT_0193f658 + 3000);
        fVar13 = (float10)(**(code **)(*in_ECX + 300))();
        dVar14 = 15.0;
        dStack_16c = (double)(fVar13 - (float10)dVar1);
        if (in_ECX[0x32] == 0) {
          dVar14 = 30.0;
        }
        local_180 = (float)(dVar14 - dStack_16c);
        if (local_180 < 0.0) {
          local_180 = 0.0;
        }
      }
      uStack_4 = 0xffffffff;
      FUN_00631560();
    }
    param_1[0xf] = (int)local_180;
    *(bool *)(param_1 + 0x11) = in_ECX[0x2a] == 9;
    _DAT_011b63fc = 0;
    param_1[0xe] = 0;
    local_180 = 0.0;
    local_164 = -1;
    iVar5 = (**(code **)(*in_ECX + 0xd0))();
    if (0 < iVar5) {
      piStack_170 = param_1 + 10;
      piVar2 = param_1;
      do {
        piStack_17c = piVar2 + 4;
        iVar5 = FUN_004e70e0(local_180);
        iVar5 = *(int *)(iVar5 + 0x54);
        piStack_170[1] = iVar5;
        uVar6 = FUN_004ea990();
        std::bad_alloc::ctor_dtor(uVar6);
        iVar12 = piVar2[3];
        if (iVar12 != *piStack_17c) {
          FUN_00420280(iVar12,*piStack_17c,piVar2 + 2,dStack_16c._0_4_);
          *piStack_17c = iVar12;
        }
        if (local_164 < iVar5) {
          param_1[0xe] = (int)local_180;
          local_164 = iVar5;
        }
        uVar7 = FUN_004808c0();
        dStack_16c = (double)(ulonglong)uVar7;
        iStack_178 = 0;
        if (0 < (int)uVar7) {
          do {
            piVar8 = (int *)FUN_00480a20(iStack_178);
            if (*(char *)((int)piVar8 + 0x21a) == '\0') {
              ppuStack_15c = Adept::PlayerIdentifier::vftable;
              uStack_c4 = 0;
              uStack_c0 = 0x80000000;
              uStack_108 = 0;
              ppuStack_10c = Netlib::UserIdentifier::vftable;
              iStack_b8 = 0;
              if (piVar8 == (int *)0xfffffff0) {
                piVar10 = (int *)0x0;
              }
              else {
                piVar10 = piVar8 + 0x16;
              }
              iStack_114 = *piVar10;
              iStack_110 = piVar10[1];
              uStack_158 = 0;
              uStack_4 = 1;
              FUN_007165e0(&ppuStack_15c);
              uStack_4 = 0xffffffff;
              if (iStack_b8 != 0) {
                lpAddend = (LONG *)(iStack_b8 + -4);
                LVar9 = InterlockedDecrement(lpAddend);
                if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(lpAddend,DAT_011e86d8);
                }
              }
              iVar5 = 0;
              if (piVar2[3] != 0) {
                iVar5 = (*piStack_17c - piVar2[3]) / 0x150;
              }
              iVar5 = iVar5 * 0x150 + -0x150 + piVar2[3];
              *(undefined1 *)(iVar5 + 0x14c) = 0;
              *(float *)(iVar5 + 0xac) = local_180;
              cVar3 = FUN_00488ca0(DAT_0195a12c);
              *(char *)(iVar5 + 0xa0) = cVar3;
              if (cVar3 == '\0') {
                if (piVar8 == (int *)0xffffffa0) {
                  piVar10 = (int *)0x0;
                }
                else {
                  piVar10 = piVar8 + 0x2a;
                }
                *(int *)(iVar5 + 0x98) = *piVar10;
                *(int *)(iVar5 + 0x9c) = piVar10[1];
                *(undefined1 *)(iVar5 + 0x54) = 0;
              }
              *(bool *)(iVar5 + 0xb0) =
                   *(double *)(DAT_0126deec + 0x30) - *(double *)(piVar8 + 0x48) < 1.0;
              cVar3 = (**(code **)(*piVar8 + 0x4c))();
              if (cVar3 == '\0') {
                *(undefined1 *)(iVar5 + 0x149) = 0;
              }
              else {
                *(undefined1 *)(iVar5 + 0x149) = 1;
                param_1[0x10] = (int)local_180;
              }
              *(undefined1 *)(iVar5 + 0x14a) = *(undefined1 *)((int)piVar8 + 0x21a);
              std::bad_alloc::ctor_dtor(piVar8[0x89]);
              uVar4 = FUN_0077e2a0();
              *(undefined1 *)(iVar5 + 0x148) = uVar4;
              uVar4 = (**(code **)(*piVar8 + 0xf8))();
              *(undefined1 *)(iVar5 + 0x14b) = uVar4;
              piVar11 = (int *)(**(code **)(*piVar8 + 0xc0))();
              for (piVar10 = (int *)in_ECX[0x97]; piVar10 != (int *)in_ECX[0x98];
                  piVar10 = piVar10 + 1) {
                iVar12 = *piVar10;
                if (((*piVar11 == *(int *)(iVar12 + 0x10)) &&
                    (piVar11[1] == *(int *)(iVar12 + 0x14))) ||
                   ((*piVar11 == *(int *)(iVar12 + 0x18) && (piVar11[1] == *(int *)(iVar12 + 0x1c)))
                   )) {
                  if (iVar12 != 0) {
                    *(undefined4 *)(iVar5 + 0xa8) = *(undefined4 *)(iVar12 + 0x84);
                    goto LAB_0075ff07;
                  }
                  break;
                }
              }
              *(undefined4 *)(iVar5 + 0xa8) = 0;
LAB_0075ff07:
              uVar6 = FUN_0077bfb0(0);
              *(undefined4 *)(iVar5 + 0xb4) = uVar6;
              uVar6 = FUN_0077bfb0(1);
              *(undefined4 *)(iVar5 + 0xb8) = uVar6;
              uVar6 = FUN_0077bfb0(2);
              *(undefined4 *)(iVar5 + 0xbc) = uVar6;
              uVar6 = FUN_0077bfb0(3);
              *(undefined4 *)(iVar5 + 0xc0) = uVar6;
              uVar6 = FUN_0077bfb0(4);
              *(undefined4 *)(iVar5 + 0xc4) = uVar6;
              uVar6 = FUN_0077bfb0(5);
              *(undefined4 *)(iVar5 + 200) = uVar6;
              uVar6 = FUN_0077bfb0(6);
              *(undefined4 *)(iVar5 + 0xcc) = uVar6;
              uVar6 = FUN_0077bfb0(7);
              *(undefined4 *)(iVar5 + 0xd0) = uVar6;
              uVar6 = FUN_0077bfb0(8);
              *(undefined4 *)(iVar5 + 0xd4) = uVar6;
              uVar6 = FUN_0077bfb0(9);
              *(undefined4 *)(iVar5 + 0xd8) = uVar6;
              uVar6 = FUN_0077bfb0(10);
              *(undefined4 *)(iVar5 + 0xdc) = uVar6;
              uVar6 = FUN_0077bfb0(0xb);
              *(undefined4 *)(iVar5 + 0xe0) = uVar6;
              uVar6 = FUN_0077bfb0(0xc);
              *(undefined4 *)(iVar5 + 0xe4) = uVar6;
              uVar6 = FUN_0077bfb0(0xd);
              *(undefined4 *)(iVar5 + 0xe8) = uVar6;
              uVar6 = FUN_0077bfb0(0xe);
              *(undefined4 *)(iVar5 + 0xec) = uVar6;
              uVar6 = FUN_0077bfb0(0xf);
              *(undefined4 *)(iVar5 + 0xf0) = uVar6;
              *(int *)(iVar5 + 0x140) = piVar8[0x13e];
              *(int *)(iVar5 + 0xf4) = piVar8[0x118];
              *(int *)(iVar5 + 0xf8) = piVar8[0x11c];
              *(int *)(iVar5 + 0xfc) = piVar8[0x11b];
              *(int *)(iVar5 + 0x100) = piVar8[0x11a];
              *(int *)(iVar5 + 0x108) = piVar8[0x11e];
              *(int *)(iVar5 + 0x10c) = piVar8[0x11f];
              if (piVar8[0x11e] < 1) {
                iVar12 = 0;
              }
              else {
                iVar12 = (int)(((float)piVar8[0x11f] * 100.0) / (float)piVar8[0x11e]);
              }
              *(int *)(iVar5 + 0x104) = iVar12;
              *(float *)(iVar5 + 0x110) = (float)piVar8[0x140];
              *(int *)(iVar5 + 0x114) = piVar8[0x141];
              *(float *)(iVar5 + 0x118) = (float)piVar8[0x143] / 100.0 + (float)piVar8[0x142];
              *(int *)(iVar5 + 0x11c) = piVar8[0x144];
              *(int *)(iVar5 + 0x120) = piVar8[0x145];
              *(float *)(iVar5 + 0x124) = (float)piVar8[0x146];
              *(int *)(iVar5 + 300) = piVar8[0x14a] + piVar8[0x148];
              *(int *)(iVar5 + 0x128) = piVar8[0x149] + piVar8[0x147];
              *(int *)(iVar5 + 0x130) = piVar8[0x14c] + piVar8[0x14b];
              *(float *)(iVar5 + 0x134) = (float)piVar8[0x14d] / 100.0;
              *(int *)(iVar5 + 0x138) = piVar8[0x14f];
              *(int *)(iVar5 + 0x13c) = piVar8[0x150];
              *(float *)(iVar5 + 0x144) = (float)piVar8[0x151];
            }
            iStack_178 = iStack_178 + 1;
          } while (iStack_178 < (int)uVar7);
        }
        piStack_170 = piStack_170 + 2;
        local_180 = (float)((int)local_180 + 1);
        iVar5 = (**(code **)(*in_ECX + 0xd0))();
        if (iVar5 <= (int)local_180) {
          ExceptionList = local_c;
          return;
        }
        piVar2 = piStack_17c;
      } while( true );
    }
  }
  ExceptionList = local_c;
  return;
}



// 00760240  MSVCR80.DLL::free
// (thunk/external - skipped)

// 00760250  sr::SrPartyDataPipeFactory::vf00

undefined4 sr::SrPartyDataPipeFactory::vf00(void)

{
  return 0;
}



// 00760260  sr::SrGameDataPipe::vf07

void sr::SrGameDataPipe::vf07(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Netlib::GameDataPipe::vf07(param_1,param_2);
  *(undefined4 *)(in_ECX + 0x10) = param_1;
  return;
}



// 00760280  sr::SrGameDataPipe::vf08

void sr::SrGameDataPipe::vf08(void)

{
  int in_ECX;
  
  Netlib::GameDataPipe::vf08();
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 00760360  sr::SrGameDataPipe::ctor_dtor

void sr::SrGameDataPipe::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Netlib::GameDataPipe::ctor_dtor();
  *in_ECX = vftable;
  in_ECX[4] = 0;
  return;
}



// 00760390  sr::SrGameDataPipe::vf04

void sr::SrGameDataPipe::vf04(void)

{
  return;
}



// 007603b0  MSVCR80.DLL::free
// (thunk/external - skipped)

// 007603e0  sr::SrGameDataPipeFactory::vf00

undefined4 * sr::SrGameDataPipeFactory::vf00(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5320b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  puVar2 = malloc(0x14);
  local_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = local_c;
    return (undefined4 *)0x0;
  }
  Netlib::GameDataPipe::ctor_dtor(uVar1);
  *puVar2 = SrGameDataPipe::vftable;
  puVar2[4] = 0;
  ExceptionList = local_c;
  return puVar2;
}



// 00760460  sr::SrGameDataPipe::vf06

void sr::SrGameDataPipe::vf06(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    *in_ECX = vftable;
    free(in_ECX);
  }
  return;
}



// 00760480  sr::SrGameDataPipe::vf01

void sr::SrGameDataPipe::vf01(int param_1)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 9;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -9;
  return;
}



// 00760490  sr::SrVoiceDataPipe::ctor_dtor

void sr::SrVoiceDataPipe::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Netlib::VoiceDataPipe::ctor_dtor();
  *in_ECX = vftable;
  in_ECX[9] = 0x80000000;
  memset(in_ECX + 0xc,0,0x100);
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  return;
}



// 007604e0  sr::SrVoiceDataPipe::vf09

void sr::SrVoiceDataPipe::vf09(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 00760500  sr::SrVoiceDataPipe::vf00

void sr::SrVoiceDataPipe::vf00(byte param_1)

{
  void *in_ECX;
  
  Netlib::VoiceDataPipe::ctor_dtor();
  if ((param_1 & 1) != 0) {
    free(in_ECX);
  }
  return;
}



// 00760520  sr::SrVoiceDataPipe::vf03

void sr::SrVoiceDataPipe::vf03(int param_1)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  return;
}



// 00760530  sr::SrVoiceDataPipe::vf04

void sr::SrVoiceDataPipe::vf04(int param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_8;
  
  uVar4 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  uVar3 = 0;
  uVar1 = 0;
  local_8 = 0;
  if (0xb < uVar4) {
    uVar1 = 0xc;
    if (*(int *)(in_ECX + 0xc) != 0) {
      uVar5 = *(uint *)(in_ECX + 8);
      do {
        uVar2 = *(int *)((uVar5 & 0x1f) * 0x54 + 8 + *(int *)(in_ECX + 4)) * 8 + 0x2c + uVar1;
        if (uVar4 < uVar2) break;
        local_8 = local_8 + 1;
        uVar3 = uVar3 + 1;
        uVar5 = uVar5 + 1;
        uVar1 = uVar2;
      } while (uVar3 < *(uint *)(in_ECX + 0xc));
      if (local_8 != 0) goto LAB_007605a0;
    }
    uVar1 = uVar1 - 0xc;
  }
LAB_007605a0:
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + uVar1;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar1;
  *(int *)(in_ECX + 0x24) = local_8;
  *(uint *)(in_ECX + 0x28) = uVar1;
  return;
}



// 007605c0  sr::SrVoiceDataPipe::vf06

void sr::SrVoiceDataPipe::vf06(undefined4 param_1,undefined4 param_2,int param_3)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + -1;
  *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
  iVar2 = *(int *)(in_ECX + 0x28);
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) - iVar2;
  *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + iVar2;
  param_3 = CONCAT31(param_3._1_3_,*(int *)(in_ECX + 0x24) == 0);
  FUN_0065cc60(&param_3);
  if ((char)param_3 == '\0') {
    FUN_0062eb40((int *)(in_ECX + 0x24));
    uVar1 = 0;
    if (*(int *)(in_ECX + 0x24) != 0) {
      do {
        iVar2 = (*(int *)(in_ECX + 8) + uVar1 & 0x1f) * 0x54;
        FUN_0065d250(*(int *)(in_ECX + 4) + iVar2);
        FUN_0062f950(*(int *)(in_ECX + 4) + 0xc + iVar2);
        FUN_0062eb60(*(int *)(in_ECX + 4) + 8 + iVar2);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(in_ECX + 0x24));
    }
  }
  return;
}



// 00760660  sr::SrVoiceDataPipe::vf05

int sr::SrVoiceDataPipe::vf05(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(in_ECX + 0x24);
  iVar1 = 0;
  if (iVar3 == 0) {
    return iVar1;
  }
  uVar2 = *(uint *)(in_ECX + 8);
  do {
    uVar4 = uVar2 & 0x1f;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + -1;
    iVar1 = iVar1 + *(int *)(uVar4 * 0x54 + 8 + *(int *)(in_ECX + 4)) * 8;
  } while (iVar3 != 0);
  return iVar1;
}



// 007606b0  sr::SrGameDataPipeFactory::vf01

undefined4 sr::SrGameDataPipeFactory::vf01(void)

{
  uint uVar1;
  undefined4 uVar2;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5323b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = malloc(0x150);
  local_4 = 0;
  if (local_10 == (void *)0x0) {
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = SrVoiceDataPipe::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return uVar2;
}



// 00760720  sr::SrPartyDataPipeFactory::vf01

undefined4 sr::SrPartyDataPipeFactory::vf01(void)

{
  uint uVar1;
  undefined4 uVar2;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5326b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_10;
  ExceptionList = &local_c;
  local_10 = malloc(0x150);
  local_4 = 0;
  if (local_10 == (void *)0x0) {
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = SrVoiceDataPipe::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return uVar2;
}



// 00760790  sr::SrGameDataPipe::vf05

void sr::SrGameDataPipe::vf05(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  
  if ((*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ce0) ||
     (*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ca0)) {
    piVar3 = (int *)FUN_00680cd0();
    if ((*piVar3 == 3) && (*(int *)(in_ECX + 0x10) != 0)) {
      cVar2 = FUN_0063d190();
      if (cVar2 == '\0') {
        if (*(char *)(*(int *)(in_ECX + 0x10) + 0x1b1) != '\0') {
          FUN_00861a00(param_1);
        }
      }
      else {
        uVar1 = *(uint *)(*(int *)(in_ECX + 0x10) + 0xb28);
        if ((((uVar1 >> 4 & 1) != 0) && (*(char *)(*(int *)(in_ECX + 0x10) + 0x1b0) == '\0')) &&
           ((uVar1 >> 3 & 1) != 0)) {
          FUN_00861a00(param_1);
          return;
        }
      }
    }
  }
  return;
}



// 00760840  sr::SrGameDataPipe::vf00

int * sr::SrGameDataPipe::vf00(void)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  undefined3 uVar4;
  int in_ECX;
  
  piVar3 = *(int **)(DAT_01277b7c + 0xd4);
  if (((piVar3 == (int *)&DAT_01942ce0) || (piVar3 == (int *)&DAT_01942ca0)) &&
     (piVar3 = (int *)FUN_00680cd0(), *piVar3 == 3)) {
    cVar2 = FUN_0063d190();
    piVar3 = *(int **)(in_ECX + 0x10);
    uVar4 = (undefined3)((uint)piVar3 >> 8);
    if (cVar2 == '\0') {
      pcVar1 = (char *)((int)piVar3 + 0x1b1);
      piVar3 = (int *)CONCAT31(uVar4,1);
      if (*pcVar1 != '\0') {
        return piVar3;
      }
    }
    else if (((((uint)piVar3[0x2ca] >> 4 & 1) != 0) && ((char)piVar3[0x6c] == '\0')) &&
            (((uint)piVar3[0x2ca] >> 3 & 1) != 0)) {
      return (int *)CONCAT31(uVar4,1);
    }
  }
  return (int *)((uint)piVar3 & 0xffffff00);
}



// 007608c0  sr::SrGameDataPipe::vf02

void sr::SrGameDataPipe::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e532ac;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  local_10 = *(undefined4 *)(param_3 + 0x14);
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + -9;
  *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 9;
  param_3._0_1_ = 1;
  FUN_0065cc60(&param_3);
  local_14 = *(undefined4 *)(iVar2 + 0x14);
  param_3._0_1_ = '\0';
  local_1c = 0;
  FUN_0062ebd0(&local_1c);
  local_18 = *(int *)(iVar2 + 0x14);
  if ((*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ce0) ||
     (*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ca0)) {
    piVar5 = (int *)FUN_00680cd0(uVar4);
    if (*piVar5 == 3) {
      cVar3 = FUN_0063d190();
      iVar6 = *(int *)(in_ECX + 0x10);
      if (cVar3 == '\0') {
        if (*(char *)(iVar6 + 0x1b1) == '\0') goto LAB_00760a9d;
        iVar6 = FUN_0085b5a0();
        if (iVar6 == 0) goto LAB_00760a9d;
        iVar6 = 0;
        uVar9 = 1;
      }
      else {
        if ((((*(uint *)(iVar6 + 0xb28) >> 4 & 1) == 0) || (*(char *)(iVar6 + 0x1b0) != '\0')) ||
           ((*(uint *)(iVar6 + 0xb28) >> 3 & 1) == 0)) goto LAB_00760a9d;
        iVar6 = FUN_0085b5a0();
        if (iVar6 == 0) goto LAB_00760a9d;
        iVar7 = FUN_0085b5a0();
        iVar6 = *(int *)(in_ECX + 0x10);
        iVar1 = *(int *)(iVar7 + 0x6c + *(int *)(iVar6 + 0xdc) * 4);
        if ((iVar1 == 0) || ((*(char *)(iVar1 + 8) == '\0' && (*(char *)(iVar1 + 9) == '\0')))) {
          puVar8 = DAT_01954114;
          if (DAT_01954114 == (undefined *)0x0) {
            FUN_00471d60();
            if (DAT_01954114 == (undefined *)0x0) {
              if ((DAT_01954110 & 1) == 0) {
                DAT_01954110 = DAT_01954110 | 1;
                local_4 = 0;
                FUN_00473140(3,"srGameDataPipe");
                local_4 = 0xffffffff;
              }
              DAT_01954114 = &DAT_01954104;
            }
            puVar8 = DAT_01954114;
            FUN_00471d80();
          }
          cVar3 = FUN_0043e760();
          if (cVar3 != '\0') {
            FUN_00472900(puVar8,
                         "Can\'t send net update packet with the encode packet still queued : %d",
                         *(undefined4 *)(iVar7 + 0x14));
          }
          goto LAB_00760a9d;
        }
        uVar9 = 0;
      }
      param_3._0_1_ = FUN_00861760(iVar2,uVar9,iVar6);
    }
  }
LAB_00760a9d:
  if (*(char *)(iVar2 + 0x31) == '\0') {
    iVar6 = *(int *)(iVar2 + 0x14);
    local_1c = iVar6 - local_18;
    *(undefined4 *)(iVar2 + 0x14) = local_14;
    FUN_0062ebd0(&local_1c);
    *(int *)(iVar2 + 0x14) = iVar6;
  }
  else {
    param_3._0_1_ = '\0';
    piVar5 = DAT_01954100;
    if (DAT_01954100 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01954100 == (int *)0x0) {
        if ((DAT_01954110 & 2) == 0) {
          DAT_01954110 = DAT_01954110 | 2;
          local_4 = 1;
          FUN_00473140(3,"srGameDataPipe");
          local_4 = 0xffffffff;
        }
        DAT_01954100 = &DAT_019540f4;
      }
      piVar5 = DAT_01954100;
      FUN_00471d80();
    }
    iVar2 = *piVar5;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
      FUN_00472900(piVar5,"overrun encountered");
    }
  }
  if ((char)param_3 == '\0') {
    FUN_0065dfc0(local_10);
    FUN_0065cc60(&param_3);
  }
  ExceptionList = local_c;
  return;
}



// 00760b90  sr::SrGameDataPipe::vf03

void sr::SrGameDataPipe::vf03(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  uint3 in_ECX;
  int iVar5;
  undefined4 uStack_4;
  
  iVar2 = param_3;
  uStack_4 = (uint)in_ECX;
  FUN_0065cca0((int)&uStack_4 + 3);
  if (uStack_4._3_1_ == '\0') {
    return;
  }
  param_3 = 0;
  FUN_0062ee90(&param_3);
  iVar1 = *(int *)(iVar2 + 0x14);
  if (DAT_0193e588 == 7) {
    cVar3 = FUN_0063d190();
    if (cVar3 == '\0') {
      if ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) == 0) goto LAB_00760c2a;
      iVar5 = DAT_0193f658;
    }
    else {
      piVar4 = (int *)FUN_00680cd0();
      if (*piVar4 != 3) goto LAB_00760c2a;
      iVar5 = 0;
    }
    FUN_008617f0(0x3d,iVar2,0,iVar5);
  }
LAB_00760c2a:
  FUN_0065d210(iVar1 + param_3 & 0x3fff);
  return;
}



// 00760c50  sr::SrVoiceDataPipe::vf07

void sr::SrVoiceDataPipe::vf07(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int local_8;
  undefined4 local_4;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x24) != 0) {
    local_8 = 0;
    do {
      uVar2 = *(int *)(in_ECX + 8) + uVar3 & 0x1f;
      iVar1 = *(int *)(uVar2 * 0x54 + 8 + *(int *)(in_ECX + 4));
      iVar4 = uVar2 * 100;
      local_4 = 0;
      FUN_006719b0(*(int *)(in_ECX + 0x10) + iVar4,iVar1,&local_4);
      w_memmove(*(int *)(in_ECX + 0x10) + iVar4,iVar1);
      local_8 = local_8 + iVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0x24));
    *(undefined2 *)(param_3 + 0x178) = (undefined2)local_8;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 0x24);
    *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x24) & 0x1f;
  }
  return;
}



// 00760cf0  sr::SrVoiceDataPipe::vf08

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::SrVoiceDataPipe::vf08(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iStack_17ec;
  int local_17e8;
  char local_17e1;
  uint local_17e0;
  int local_17dc;
  uint local_17d8;
  uint local_17d4;
  int local_17d0;
  double *local_17cc;
  uint local_17c8;
  int local_17c4;
  uint local_17c0;
  undefined4 local_17bc;
  double dStack_17b8;
  undefined **local_17b0;
  undefined1 local_17ac;
  uint local_176c;
  undefined **local_1768;
  undefined1 local_1764;
  uint local_1724;
  uint local_1720 [2];
  int local_1718;
  undefined1 local_1714 [4];
  undefined1 local_1710 [2668];
  undefined1 auStack_ca4 [4];
  undefined1 local_ca0 [3204];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int *piStack_c;
  
  piStack_c = (int *)0xffffffff;
  puStack_10 = &LAB_00e532fa;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&iStack_17ec;
  ExceptionList = &local_14;
  local_17d4 = 0x80000000;
  iVar4 = 0x1f;
  puVar2 = local_1710;
  do {
    *(undefined4 *)(puVar2 + -0x10) = 0;
    *(undefined4 *)(puVar2 + -0xc) = 0;
    *(undefined4 *)(puVar2 + -8) = 0;
    *(undefined4 *)(puVar2 + 0x40) = 0x80000000;
    *puVar2 = 0;
    *(undefined ***)(puVar2 + -4) = Netlib::UserIndex::vftable;
    puVar2 = puVar2 + 0x54;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  FUN_0065cca0(&local_17e1);
  if (local_17e1 == '\0') {
    FUN_0062ed70(&local_17d4);
    local_17e8 = 0;
    local_17d8 = 0;
    if (local_17d4 != 0) {
      piVar6 = &local_1718;
      do {
        FUN_0065d2a0(piVar6 + -2);
        FUN_0062f970(piVar6 + 1);
        FUN_0062edb0(piVar6);
        local_17e8 = local_17e8 + *piVar6;
        local_17d8 = local_17d8 + 1;
        piVar6 = piVar6 + 0x15;
      } while (local_17d8 < local_17d4);
    }
    iVar4 = local_17e8;
    FUN_0065ce30(*(int *)(param_3 + 0x18) + local_17e8 * -8);
    *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 7U & 0xfffffff8;
    w_memmove(local_ca0,iVar4);
    local_17d0 = *(int *)(*(int *)(local_17dc + 0x20) + 0x44);
    if (*(int *)(local_17d0 + 0x68) == 7) {
      local_17e8 = 0;
      local_17d8 = 0;
      if (local_17d4 != 0) {
        local_17c0 = 1 << ((byte)*(undefined4 *)(local_17d0 + 0xdfc) & 0x1f);
        local_17c4 = 0;
        do {
          uVar7 = local_17c0;
          iVar4 = local_17c4;
          puVar2 = local_ca0 + local_17e8;
          local_17bc = 0;
          FUN_006719b0(puVar2,*(undefined4 *)((int)local_1720 + local_17c4 + 8),&local_17bc);
          if ((*(uint *)((int)local_1720 + iVar4) & uVar7) != 0) {
            if (DAT_01278d08 != 0) {
              Netlib::UserIdentifier::ctor_dtor
                        (local_1714 + iVar4,puVar2,*(undefined4 *)((int)local_1720 + iVar4 + 8));
            }
            *(uint *)((int)local_1720 + iVar4) = *(uint *)((int)local_1720 + iVar4) & ~uVar7;
          }
          local_17c8 = *(uint *)(*(int *)(local_17d0 + 0xe00) + 0x1c0);
          local_17cc = (double *)(local_17dc + 0x30);
          local_17e0 = 0;
          do {
            uVar7 = local_17e0;
            uVar5 = 1 << ((byte)local_17e0 & 0x1f);
            if ((*(uint *)((int)local_1720 + iVar4) & uVar5) != 0) {
              local_1768 = Netlib::DyconetConnectionIndex::vftable;
              local_17ac = 0;
              local_17b0 = Netlib::DyconetConnectionIndex::vftable;
              local_1764 = 0;
              local_176c = local_17e0;
              local_1724 = local_17e0;
              if ((local_17c8 & uVar5) == 0) {
                dStack_17b8 = *(double *)(DAT_0126deec + 0x30);
                if (5.0 < dStack_17b8 - *local_17cc) {
                  cVar1 = FUN_00641a60(&local_1768);
                  if (cVar1 == '\0') {
                    piVar6 = DAT_01954124;
                    if (DAT_01954124 == (int *)0x0) {
                      FUN_00471d60();
                      if (DAT_01954124 == (int *)0x0) {
                        if ((DAT_01954144 & 4) == 0) {
                          DAT_01954144 = DAT_01954144 | 4;
                          piStack_c = (int *)0x2;
                          FUN_00473140(1,"voice");
                          piStack_c = (int *)0xffffffff;
                        }
                        DAT_01954124 = &DAT_01954118;
                      }
                      piVar6 = DAT_01954124;
                      FUN_00471d80();
                    }
                    iVar3 = *piVar6;
                    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
                        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar6[1]))
                    {
                      iVar3 = *(int *)(local_17dc + 0x20);
                      if (*(char *)(iVar3 + 0x4c) == '\0') {
                        (*(code *)**(undefined4 **)(iVar3 + 0x48))();
                      }
                      FUN_00472900(piVar6,
                                   "Voice> Repeater for Client #%u [%s]: no connectivity [0x%0x] to Client #%u [not part of Dyconet!]"
                                   ,*(undefined4 *)(*(int *)(local_17dc + 0x20) + 0xdc),iVar3 + 0x4c
                                   ,local_17c8,local_17e0);
                      goto LAB_00761207;
                    }
                  }
                  else {
                    piVar6 = DAT_01954134;
                    if (DAT_01954134 == (int *)0x0) {
                      FUN_00471d60();
                      if (DAT_01954134 == (int *)0x0) {
                        if ((DAT_01954144 & 2) == 0) {
                          DAT_01954144 = DAT_01954144 | 2;
                          piStack_c = (int *)0x1;
                          FUN_00473140(1,"voice");
                          piStack_c = (int *)0xffffffff;
                        }
                        DAT_01954134 = &DAT_01954128;
                      }
                      piVar6 = DAT_01954134;
                      FUN_00471d80();
                    }
                    iVar3 = *piVar6;
                    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
                        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar6[1]))
                    {
                      iVar4 = FUN_00641a70(&local_1768);
                      if (*(char *)(iVar4 + 0x4c) == '\0') {
                        (*(code *)**(undefined4 **)(iVar4 + 0x48))();
                      }
                      iVar3 = *(int *)(local_17dc + 0x20);
                      if (*(char *)(iVar3 + 0x4c) == '\0') {
                        (*(code *)**(undefined4 **)(iVar3 + 0x48))();
                      }
                      FUN_00472900(piVar6,
                                   "Voice> Repeater for Client #%u [%s]: no connectivity [0x%0x] to Client #%u [%s]"
                                   ,*(undefined4 *)(*(int *)(local_17dc + 0x20) + 0xdc),iVar3 + 0x4c
                                   ,local_17c8,local_17e0,iVar4 + 0x4c);
                      iVar4 = local_17c4;
                    }
LAB_00761207:
                    uVar7 = local_17e0;
                  }
                  *local_17cc = dStack_17b8;
                }
              }
              else {
                cVar1 = FUN_00641a60(&local_1768);
                if (cVar1 == '\0') {
                  piVar6 = DAT_01954148;
                  if (DAT_01954148 == (int *)0x0) {
                    FUN_00471d60();
                    if (DAT_01954148 == (int *)0x0) {
                      if ((DAT_01954144 & 1) == 0) {
                        DAT_01954144 = DAT_01954144 | 1;
                        piStack_c = DAT_01954148;
                        FUN_00473140(2,"voice");
                        piStack_c = (int *)0xffffffff;
                      }
                      DAT_01954148 = &DAT_01954138;
                    }
                    piVar6 = DAT_01954148;
                    FUN_00471d80();
                  }
                  iVar3 = *piVar6;
                  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
                      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar6[1])) {
                    FUN_00472900(piVar6,
                                 "Voice> Repeater should have connectivity to Client #%u, but the dyconet says it\'s not available, dropping voice data"
                                 ,uVar7);
                  }
                }
                else {
                  iVar3 = FUN_00641a70(&local_1768);
                  (**(code **)(**(int **)(iVar3 + 0xb10) + 4))
                            (uVar5,(int)local_1720 + iVar4 + 8,auStack_ca4 + iStack_17ec,
                             *(undefined4 *)((int)local_1720 + iVar4 + 4));
                }
              }
            }
            local_17cc = local_17cc + 1;
            local_17e0 = uVar7 + 1;
          } while (local_17e0 < 0x20);
          local_17e8 = local_17e8 + *(int *)((int)local_1720 + iVar4 + 8);
          local_17d8 = local_17d8 + 1;
          local_17c4 = iVar4 + 0x54;
        } while (local_17d8 < local_17d4);
      }
    }
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&iStack_17ec);
  return;
}



// 00761290  FUN_00761290

void FUN_00761290(void)

{
  if (DAT_0195414c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195414c)(1);
  }
  DAT_0195414c = (undefined4 *)0x0;
  return;
}



// 007612c0  sr::srGameTypeDeathMatch::ctor_dtor

void sr::srGameTypeDeathMatch::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e53338;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  FUN_004eaa00(uVar1);
  local_4 = 0xffffffff;
  srGameType::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00761330  sr::srGameTypeDeathMatch::vf97

int sr::srGameTypeDeathMatch::vf97(void)

{
  int in_ECX;
  
  return in_ECX + 0x478;
}



// 00761340  sr::srGameTypeDeathMatch::vf99

undefined4 sr::srGameTypeDeathMatch::vf99(void)

{
  return 1;
}



// 00761350  sr::srGameTypeDeathMatch::vf29

bool sr::srGameTypeDeathMatch::vf29(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x68))(param_1);
  return cVar1 == '\0';
}



// 00761370  sr::srGameTypeDeathMatch::vf35

undefined1 sr::srGameTypeDeathMatch::vf35(void)

{
  return 0;
}



// 00761380  sr::srGameTypeDeathMatch::vf9E

undefined4 sr::srGameTypeDeathMatch::vf9E(void)

{
  return 0;
}



// 00761390  Adept::GameTypeRounds::vf4F
// (thunk/external - skipped)

// 00761440  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53369;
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



// 00761680  FUN_00761680

void FUN_00761680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  std::bad_alloc::ctor_dtor
            (param_1,param_2,param_3,param_4,param_5,param_5,param_5,param_5,0xbff0000000000000,0,
             0xbff0000000000000,0xbff0000000000000,1,1);
  return;
}



// 007616f0  FUN_007616f0

bool FUN_007616f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_008ff880(param_1);
  return iVar1 != 0;
}



// 00761720  sr::srGameTypeDeathMatch::vf00

void sr::srGameTypeDeathMatch::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00761750  sr::srGameTypeDeathMatch::vf58

void sr::srGameTypeDeathMatch::vf58(void)

{
  int in_ECX;
  
  srGameType::vf58();
  *(undefined1 *)(in_ECX + 0x415) = 1;
  *(undefined1 *)(in_ECX + 0x401) = 1;
  *(undefined1 *)(in_ECX + 0x414) = 0;
  *(undefined1 *)(in_ECX + 0x417) = 0;
  *(undefined1 *)(in_ECX + 0x400) = 1;
  *(undefined1 *)(in_ECX + 0x406) = 0;
  *(undefined1 *)(in_ECX + 0x408) = 0;
  *(undefined4 *)(in_ECX + 0x470) = 0;
  *(undefined4 *)(in_ECX + 0x474) = 0x80000000;
  return;
}



// 007617a0  FUN_007617a0

void FUN_007617a0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_004e70e0(iVar4);
      iVar2 = FUN_004808c0();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)FUN_00480a20(iVar5);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x14c))();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00761820  sr::srGameTypeDeathMatch::vf1C

void sr::srGameTypeDeathMatch::vf1C(int *param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 != '\0') {
    cVar1 = FUN_00488ca0(DAT_01957a30);
    if (((cVar1 != '\0') && (*(char *)((int)in_ECX + 0x29a) != '\0')) || ((char)in_ECX[0xb] != '\0')
       ) {
      (**(code **)(*param_1 + 0x14c))();
      *(undefined1 *)((int)param_1 + 0x239) = 1;
      return;
    }
    if ((0 < in_ECX[0xb0]) && (param_1[0x4a] == in_ECX[0xb1])) {
      (**(code **)(*param_1 + 0x14c))();
      FUN_007505d0(in_ECX[0xb0] + -1,in_ECX[0xb1]);
    }
    *(undefined1 *)((int)param_1 + 0x239) = 1;
  }
  return;
}



// 007618c0  sr::srGameTypeDeathMatch::vf1A

undefined4 sr::srGameTypeDeathMatch::vf1A(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 extraout_ST0;
  
  if (param_1 != 0) {
    cVar1 = FUN_00488ca0(DAT_01957a30);
    if (((cVar1 != '\0') && (*(char *)((int)in_ECX + 0x29a) != '\0')) &&
       (iVar2 = FUN_0075b080(param_1 + 0x128), iVar2 != 0)) {
      return 1;
    }
    if (((0 < in_ECX[0xb0]) && (cVar1 = (**(code **)(*in_ECX + 0x1a8))(), cVar1 != '\0')) &&
       ((*(int *)(param_1 + 0x128) == in_ECX[0xb1] && (FUN_0051da50(), (float10)5.0 < extraout_ST0))
       )) {
      return 1;
    }
  }
  uVar3 = Adept::GameType::vf1A(param_1);
  return uVar3;
}



// 00761950  sr::srGameTypeDeathMatch::vf37

void sr::srGameTypeDeathMatch::vf37(int *param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00488ca0(DAT_019541c4);
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x144))(in_ECX + 0x398,0,0,0,param_2);
  }
  return;
}



// 00761a60  FUN_00761a60

void FUN_00761a60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00761a80  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101ddc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00761ba0  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e533a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_1);
  *in_ECX = sr::srGameTypeDeathMatch::vftable;
  in_ECX[0xe6] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0xea] = 0;
  in_ECX[0xeb] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xed] = 0;
  in_ECX[0xee] = 0;
  in_ECX[0xef] = 0;
  in_ECX[0xf0] = 0;
  in_ECX[0xf1] = 0;
  in_ECX[0xf2] = 0;
  in_ECX[0xf3] = 0;
  local_4 = 0;
  in_ECX[0xf4] = 0;
  in_ECX[0xf5] = 0;
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = 0;
  FUN_004ea950(0);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  in_ECX[0x11c] = 0;
  in_ECX[0x11d] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x10b) = 0;
  in_ECX[0x10a] = vftable;
  in_ECX[0x11e] = 0;
  in_ECX[0x120] = 0;
  in_ECX[0x121] = 0;
  in_ECX[0xe8] = DAT_01277b08;
  in_ECX[0xe9] = DAT_01277b0c;
  in_ECX[0xea] = DAT_01277b08;
  in_ECX[0xeb] = DAT_01277b0c;
  in_ECX[0xec] = DAT_01277b08;
  in_ECX[0xed] = DAT_01277b0c;
  in_ECX[0xee] = DAT_01277b08;
  in_ECX[0xef] = DAT_01277b0c;
  in_ECX[0xf0] = DAT_01277b08;
  in_ECX[0xf1] = DAT_01277b0c;
  in_ECX[0xf2] = DAT_01277b08;
  in_ECX[0xf3] = DAT_01277b0c;
  in_ECX[0xf4] = DAT_01277b08;
  in_ECX[0xf5] = DAT_01277b0c;
  in_ECX[0xf6] = DAT_01277b08;
  in_ECX[0xf7] = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0xf8) = 0;
  in_ECX[0x120] = DAT_01277b08;
  in_ECX[0x121] = DAT_01277b0c;
  in_ECX[0xfa] = 0x41700000;
  *(undefined8 *)(in_ECX + 0xfc) = 0;
  *(undefined1 *)(in_ECX + 0x100) = 0;
  *(undefined1 *)(in_ECX + 0xfe) = 0;
  ExceptionList = local_c;
  return;
}



// 00761de0  sr::srGameTypeDeathMatch::vf01

void sr::srGameTypeDeathMatch::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_0195414c);
  srGameType::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x398,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3a0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3a8,8);
    if (0x14fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3e0,1);
      FUN_004eaa20(param_1,in_ECX + 0x3e4);
    }
    if (0x1afffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3b0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3b8,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c8,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3d0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3d8,8);
    }
    FUN_004ea9b0(in_ECX + 0x1c);
    if (0x21fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 1000,4);
    }
  }
  return;
}



// 00761f30  sr::srGameTypeDeathMatch::vf02

void sr::srGameTypeDeathMatch::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  srGameType::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x398,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3e0,1);
    FUN_004eaa50(param_1,in_ECX + 0x3e4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3b0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3b8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3d0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3d8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 1000,4);
  }
  return;
}



// 00762030  sr::srGameTypeDeathMatch::vf4D

int sr::srGameTypeDeathMatch::vf4D(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x478);
  uVar4 = *(uint *)(in_ECX + 0x478) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar4 * 2] == *piVar1) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) ||
     (*(char *)(in_ECX + 0x3e0) == '\0')) {
    iVar5 = srGameType::vf4D();
    return iVar5;
  }
  iVar5 = FUN_0071eb40();
  if (iVar5 == 0) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = *(int *)(iVar5 + 4);
  }
  iVar6 = FUN_0071eb40();
  iVar5 = 0;
  if (iVar6 != 0) {
    iVar6 = FUN_004ce200();
    uVar2 = *(undefined4 *)(iVar6 + 0xb8);
    uVar3 = *(undefined4 *)(iVar6 + 0xbc);
    iVar5 = iVar6 + 0xb4;
    *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(iVar6 + 0xb4);
    *(undefined4 *)(in_ECX + 0x41c) = uVar2;
    *(undefined4 *)(in_ECX + 0x420) = uVar3;
  }
  return iVar5;
}



// 00762100  sr::srGameTypeDeathMatch::vf9B

void sr::srGameTypeDeathMatch::vf9B(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x478) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x478)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0076214e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// 00762160  FUN_00762160

void FUN_00762160(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x480) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x484) = *(undefined4 *)(param_1 + 0x24);
  }
  uVar1 = *(uint *)(in_ECX + 0x478) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x478)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    if (param_1 == 0) goto LAB_00762215;
    *(undefined1 *)(in_ECX + 0x401) = 1;
    *(undefined1 *)(in_ECX + 0x415) = 1;
    iVar2 = FUN_004ce200();
    *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(in_ECX + 0x420) = *(undefined4 *)(iVar2 + 0xbc);
  }
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x478) = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_00762215:
  *(undefined4 *)(in_ECX + 0x478) = 0;
  return;
}



// 00762230  sr::srGameTypeDeathMatch::vf9C

uint sr::srGameTypeDeathMatch::vf9C(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x478) & 0xffff;
  uVar2 = (&DAT_011e8cf4)[uVar1 * 2];
  if (((uVar2 == *(uint *)(in_ECX + 0x478)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) &&
     (uVar2 = FUN_0088e160(), (char)uVar2 != '\0')) {
    FUN_0071ea70();
    iVar3 = FUN_0071eac0();
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = FUN_004eaf00();
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}



// 007622b0  FUN_007622b0

void FUN_007622b0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int *in_ECX;
  int iVar8;
  int iStack_20;
  
  iVar3 = (**(code **)(*in_ECX + 0xd0))();
  iStack_20 = 0;
  if (0 < iVar3) {
    do {
      FUN_004e70e0(iStack_20);
      iVar4 = FUN_004808c0();
      iVar8 = 0;
      if (0 < iVar4) {
        do {
          piVar5 = (int *)FUN_00480a20(iVar8);
          if (((piVar5 != (int *)0x0) &&
              (iVar1 = (&DAT_011e8cf0)[(piVar5[0x47] & 0xffffU) * 2],
              (&DAT_011e8cf4)[(piVar5[0x47] & 0xffffU) * 2] == piVar5[0x47])) && (iVar1 != 0)) {
            uVar6 = *(uint *)(iVar1 + 0x1c) & 0xffff;
            uVar7 = (&DAT_011e8cf0)[uVar6 * 2];
            if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(iVar1 + 0x1c)) {
              uVar7 = 0;
            }
            cVar2 = FUN_008dc880(uVar7);
            if ((cVar2 != '\0') || (cVar2 = (**(code **)(*in_ECX + 0x68))(piVar5), cVar2 == '\0')) {
              (**(code **)(*piVar5 + 0x148))(param_1);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
      }
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < iVar3);
  }
  return;
}



// 00762400  sr::srGameTypeDeathMatch::vfA5

uint sr::srGameTypeDeathMatch::vfA5(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x478) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar2 == *(uint *)(in_ECX + 0x478)) && (uVar2 = 0, iVar1 != 0)) {
    return CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(iVar1 + 4));
  }
  return uVar2 & 0xffff0000;
}



// 00762460  sr::srGameTypeDeathMatch::vfA6

void sr::srGameTypeDeathMatch::vfA6(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x5b) == '\0') && ((short)param_1 != 0)) {
    iVar1 = FUN_0048e550(param_1);
    if (iVar1 != 0) {
      FUN_00762160(iVar1);
    }
  }
  return;
}



// 007624a0  sr::srGameTypeDeathMatch::vf98

undefined4 sr::srGameTypeDeathMatch::vf98(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x478) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x478)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
      ) && (cVar1 = FUN_0088e160(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// 00762570  w_memmove_s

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



// 00762630  sr::srGameTypeDeathMatch::vf14

void sr::srGameTypeDeathMatch::vf14(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  srGameType::vf14();
  if ((((char)in_ECX[0x17] != '\0') && ((char)in_ECX[0x16] != '\0')) &&
     (*(char *)((int)in_ECX + 0x5b) != '\0')) {
    iVar2 = FUN_0071eb40();
    if (((char)in_ECX[0xfe] != '\0') && (iVar2 != 0)) {
      (**(code **)(*in_ECX + 0x268))(iVar2);
    }
    cVar1 = (**(code **)(*in_ECX + 0x1a8))();
    if ((cVar1 != '\0') && (iVar2 != 0)) {
      cVar1 = FUN_0088e160();
      if ((cVar1 == '\0') &&
         (((char)in_ECX[0x100] == '\0' &&
          ((double)(float)in_ECX[0xfa] <=
           *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xfc))))) {
        (**(code **)(*in_ECX + 0x268))(iVar2);
      }
    }
    cVar1 = (**(code **)(*in_ECX + 0x1a8))();
    if ((cVar1 != '\0') || (in_ECX[0x2a] == 5)) {
      FUN_007622b0(0);
    }
  }
  return;
}



// 00762700  sr::srGameTypeDeathMatch::vf5A

void sr::srGameTypeDeathMatch::vf5A(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined4 local_14;
  undefined4 uStack_10;
  
  srGameType::vf5A();
  FUN_004e8df0(0xff);
  *(undefined4 *)(in_ECX + 0x410) = local_14;
  uVar2 = *(uint *)(in_ECX + 0x478) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x478)) {
    piVar6 = (int *)0x0;
  }
  if ((*(char *)(in_ECX + 0x5b) != '\0') && (piVar6 != (int *)0x0)) {
    iVar4 = *piVar6;
    uVar3 = FUN_004e8df0(0xff);
    (**(code **)(iVar4 + 0xf0))(uVar3);
    cVar1 = FUN_0088e160();
    if (cVar1 != '\0') {
      FUN_0071ea70();
      iVar4 = FUN_0071eac0();
      if ((iVar4 != 0) && (piVar5 = (int *)FUN_0071ea70(), piVar5 != (int *)0x0)) {
        *(int *)(in_ECX + 0x410) = piVar5[0x20];
        (**(code **)(*piVar5 + 0x27c))(piVar6);
        FUN_004e8df0(0xff);
        *(undefined4 *)(in_ECX + 0x3fc) = uStack_10;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x478) = 0;
  return;
}



// 00762830  sr::srGameTypeDeathMatch::vf9A

void sr::srGameTypeDeathMatch::vf9A(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar2 = FUN_0088e160();
  if (cVar2 == '\0') {
    pcVar1 = *(code **)(*in_ECX + 0x100);
    *(undefined1 *)(in_ECX + 0xfe) = 0;
    iVar4 = (*pcVar1)();
    uStack_40 = 0x3f800000;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0x3f800000;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0x3f800000;
    uStack_1c = *(undefined4 *)(iVar4 + 0x208);
    uStack_18 = *(undefined4 *)(iVar4 + 0x20c);
    uStack_14 = *(undefined4 *)(iVar4 + 0x210);
    (**(code **)(*param_1 + 0x94))(&uStack_40,0);
    *(undefined8 *)(in_ECX + 0xfc) = *(undefined8 *)(DAT_0126deec + 0x30);
    return;
  }
  piVar3 = (int *)FUN_0071ea70();
  (**(code **)(*piVar3 + 0x27c))(param_1);
  *(undefined1 *)(in_ECX + 0xfe) = 1;
  return;
}



// 00762920  sr::srGameTypeDeathMatch::vf6C

undefined4 sr::srGameTypeDeathMatch::vf6C(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iStack_f4;
  int iStack_f0;
  undefined4 local_ec;
  int local_e8 [57];
  
  local_ec = srGameType::vf6C();
  iVar6 = 0;
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_e8[2] = 0;
  local_e8[3] = 0;
  local_e8[4] = 0;
  local_e8[5] = 0;
  iStack_f0 = (**(code **)(*in_ECX + 0xd0))();
  iVar3 = 0;
  if (0 < iStack_f0) {
    do {
      uVar2 = FUN_004e70e0(iVar6);
      iVar3 = FUN_0075af70(uVar2);
      local_e8[iVar6] = local_e8[iVar6] + iVar3;
      iVar3 = FUN_0075b1a0(uVar2);
      local_e8[iVar6 + 2] = local_e8[iVar6 + 2] + iVar3;
      iVar3 = FUN_0075aee0(uVar2);
      local_e8[iVar6 + 4] = local_e8[iVar6 + 4] + iVar3;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStack_f0);
    iVar3 = local_e8[1];
  }
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if ((cVar1 != '\0') && (iVar3 + local_e8[0] == 0)) {
    (**(code **)(*in_ECX + 0x1a0))();
  }
  FUN_004e8df0(0xff);
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 != '\0') {
    return local_ec;
  }
  iStack_f4 = in_ECX[0xaf];
  local_ec = 0;
  if ((*(char *)((int)in_ECX + 0x29a) != '\0') || ((char)in_ECX[0xb] != '\0')) {
    FUN_004e8df0(0);
    iStack_f4 = iStack_f0;
    local_ec = 1;
  }
  if (iStack_f4 == 0xff) {
    iVar6 = in_ECX[0x104];
    if (iVar6 != 0xff) {
      local_ec = 2;
      iStack_f4 = iVar6;
      if (iVar6 == 0) {
        (**(code **)(*in_ECX + 0x248))(&iStack_f4,in_ECX[0x62],0,0x13,0x13);
      }
      else {
        (**(code **)(*in_ECX + 0x248))(&iStack_f4,0,in_ECX[0x61],0x11,0x11);
      }
      if (iStack_f4 != 0xff) goto LAB_00762b87;
    }
    if (local_e8[3] - iVar3 < local_e8[2] - local_e8[0]) {
      FUN_004e8df0(1);
      iVar3 = in_ECX[0x62];
      uVar7 = 0x13;
      uVar2 = 0x13;
      iVar6 = 0;
LAB_00762b00:
      local_ec = 1;
      iStack_f4 = iStack_f0;
      (**(code **)(*in_ECX + 0x248))(&iStack_f4,iVar3,iVar6,uVar2,uVar7);
      if (iStack_f4 != 0xff) goto LAB_00762b87;
    }
    else if (local_e8[2] - local_e8[0] < local_e8[3] - iVar3) {
      FUN_004e8df0(0);
      uVar7 = 0x11;
      iVar6 = in_ECX[0x61];
      uVar2 = 0x11;
      iVar3 = 0;
      goto LAB_00762b00;
    }
    local_ec = 3;
    if (local_e8[4] < local_e8[5]) {
      FUN_004e8df0(1);
      uVar7 = 0x13;
      uVar2 = 0x13;
      iVar3 = in_ECX[0x62];
      iVar6 = 0;
    }
    else {
      if (local_e8[5] < local_e8[4]) {
        FUN_004e8df0(0);
      }
      else {
        uVar4 = FUN_00487f60();
        uVar4 = uVar4 & 0x80000001;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
        }
        FUN_004e8df0(uVar4);
        iStack_f4 = iStack_f0;
        if (iStack_f0 == 0) {
          (**(code **)(*in_ECX + 0x248))(&iStack_f4,in_ECX[0x62],0,0x13,0x13);
          goto LAB_00762b87;
        }
      }
      iVar6 = in_ECX[0x61];
      uVar7 = 0x11;
      uVar2 = 0x11;
      iVar3 = 0;
    }
    iStack_f4 = iStack_f0;
    (**(code **)(*in_ECX + 0x248))(&iStack_f4,iVar3,iVar6,uVar2,uVar7);
  }
LAB_00762b87:
  FUN_007505f0(local_ec,iStack_f4);
  switch(local_ec) {
  case 0:
    piVar5 = in_ECX + iStack_f4 * 2 + 0xe8;
    if ((in_ECX[iStack_f4 * 2 + 0xe8] == DAT_01277b08) && (piVar5[1] == DAT_01277b0c)) {
      return local_ec;
    }
    local_e8[0x1f] = 0;
    local_e8[0x20] = 0;
    local_e8[0x21] = 0;
    local_e8[0x23] = 0;
    local_e8[0x24] = 0;
    local_e8[0x25] = 0;
    piVar8 = local_e8 + 0x1e;
    local_e8[0x1e] = 0x3f800000;
    local_e8[0x22] = 0x3f800000;
    local_e8[0x26] = 0x3f800000;
    local_e8[0x27] = 0;
    local_e8[0x28] = 0;
    local_e8[0x29] = 0;
    break;
  case 1:
    piVar5 = in_ECX + iStack_f4 * 2 + 0xec;
    if ((in_ECX[iStack_f4 * 2 + 0xec] == DAT_01277b08) && (piVar5[1] == DAT_01277b0c)) {
      return local_ec;
    }
    local_e8[7] = 0;
    local_e8[8] = 0;
    local_e8[9] = 0;
    local_e8[0xb] = 0;
    local_e8[0xc] = 0;
    local_e8[0xd] = 0;
    local_e8[6] = 0x3f800000;
    local_e8[10] = 0x3f800000;
    local_e8[0xe] = 0x3f800000;
    local_e8[0xf] = 0;
    local_e8[0x10] = 0;
    local_e8[0x11] = 0;
    piVar8 = local_e8 + 6;
    break;
  case 2:
    piVar5 = in_ECX + iStack_f4 * 2 + 0xf0;
    if ((in_ECX[iStack_f4 * 2 + 0xf0] == DAT_01277b08) && (piVar5[1] == DAT_01277b0c)) {
      return local_ec;
    }
    local_e8[0x13] = 0;
    local_e8[0x14] = 0;
    local_e8[0x15] = 0;
    local_e8[0x17] = 0;
    local_e8[0x18] = 0;
    local_e8[0x19] = 0;
    local_e8[0x12] = 0x3f800000;
    local_e8[0x16] = 0x3f800000;
    local_e8[0x1a] = 0x3f800000;
    local_e8[0x1b] = 0;
    local_e8[0x1c] = 0;
    local_e8[0x1d] = 0;
    piVar8 = local_e8 + 0x12;
    break;
  case 3:
    piVar5 = in_ECX + iStack_f4 * 2 + 0xf4;
    if ((in_ECX[iStack_f4 * 2 + 0xf4] == DAT_01277b08) && (piVar5[1] == DAT_01277b0c)) {
      return local_ec;
    }
    local_e8[0x2b] = 0;
    local_e8[0x2c] = 0;
    local_e8[0x2d] = 0;
    local_e8[0x2f] = 0;
    local_e8[0x30] = 0;
    local_e8[0x31] = 0;
    local_e8[0x2a] = 0x3f800000;
    local_e8[0x2e] = 0x3f800000;
    local_e8[0x32] = 0x3f800000;
    local_e8[0x33] = 0;
    local_e8[0x34] = 0;
    local_e8[0x35] = 0;
    piVar8 = local_e8 + 0x2a;
    break;
  default:
    goto LAB_00762e9b;
  }
  (**(code **)(*in_ECX + 600))(*piVar5,piVar5[1],piVar8);
LAB_00762e9b:
  return local_ec;
}



// 00762ec0  FUN_00762ec0

undefined4 FUN_00762ec0(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar1 = FUN_00488ca0(DAT_0195414c);
  if (cVar1 != '\0') {
    cVar1 = FUN_00488ca0(DAT_01959d38);
    if (cVar1 != '\0') {
      FUN_00762160(param_2);
      iVar2 = (**(code **)(*param_3 + 0x100))();
      uStack_40 = 0x3f800000;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0x3f800000;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0x3f800000;
      uStack_1c = *(undefined4 *)(iVar2 + 0x208);
      uStack_18 = *(undefined4 *)(iVar2 + 0x20c);
      uStack_14 = *(undefined4 *)(iVar2 + 0x210);
      (**(code **)(*param_2 + 0x90))(&uStack_40);
      (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
    }
  }
  return 1;
}



// 00763000  FUN_00763000

void FUN_00763000(void)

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



// 00763090  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e533f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101ddc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::srGameTypeDeathMatch");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195414c = ctor_dtor(local_24,DAT_01953fdc,0x11,0x208,0x26,&DAT_00f486a0,&LAB_00762600,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007631a0  FUN_007631a0

void FUN_007631a0(void)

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



// 00763200  w_memmove_s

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



// 00763240  FUN_00763240

undefined4 * FUN_00763240(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00763270  FUN_00763270

void FUN_00763270(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00763240(uVar2,param_2,&param_3);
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
        FUN_00466680(iVar5,DAT_011e86d8);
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
      FUN_00763240(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00761a60(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00761a60(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00763430  FUN_00763430

void FUN_00763430(int *param_1,int param_2,undefined4 param_3)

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
  FUN_00763270(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 007634d0  FUN_007634d0

void FUN_007634d0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  LONG LVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  undefined1 auStack_72 [6];
  int iStack_6c;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  int iStack_14;
  
  iStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e53420;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 0x100))(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
  cVar1 = FUN_00488ca0(DAT_01959e0c);
  if (cVar1 != '\0') {
    iStack_54 = FUN_0071eb40();
    piVar8 = (int *)0x0;
    if (iStack_54 != 0) {
      piStack_3c = (int *)0x0;
      piStack_38 = (int *)0x0;
      iStack_34 = 0;
      iStack_14 = 0;
      iStack_60 = (**(code **)(*in_ECX + 0xd0))();
      piStack_68 = (int *)0x0;
      if (0 < iStack_60) {
        do {
          iStack_5c = FUN_004e70e0(piStack_68);
          iStack_5c = iStack_5c + 0x1c;
          iStack_50 = FUN_004808c0();
          iStack_64 = 0;
          if (0 < iStack_50) {
            do {
              piVar2 = (int *)FUN_00480a20(iStack_64);
              piStack_58 = piVar2;
              if ((piVar8 == (int *)0x0) ||
                 ((uint)(iStack_34 - (int)piVar8 >> 2) <= (uint)((int)piStack_38 - (int)piVar8 >> 2)
                 )) {
                FUN_00763270();
                piVar8 = piStack_3c;
              }
              else {
                *piStack_38 = (int)piVar2;
                piStack_38 = piStack_38 + 1;
              }
              if (piVar2 != (int *)0x0) {
                cVar1 = (**(code **)(*piVar2 + 0x80))();
                if (cVar1 != '\0') {
                  iVar4 = piVar2[0x159];
                  iVar3 = FUN_007c5550();
                  if ((iVar3 != 0) && (iVar4 = FUN_008ff880(iVar4), iVar4 == 0)) {
                    uVar5 = FUN_004ea990();
                    FUN_00467320(uVar5);
                    uStack_30 = 0x3f800000;
                    uStack_2c = 0x3f800000;
                    uStack_28 = 0x3f800000;
                    iStack_14._0_1_ = 1;
                    uStack_24 = 0x3f4ccccd;
                    if ((DAT_01277a04 & 1) == 0) {
                      DAT_01277a04 = DAT_01277a04 | 1;
                      DAT_012779f8 = 0;
                      DAT_012779fc = 0;
                      DAT_01277a00 = 0;
                    }
                    uVar5 = std::bad_alloc::ctor_dtor
                                      (iStack_54,&iStack_6c,&DAT_012779f8,2,&uStack_30,&uStack_30,
                                       &uStack_30,&uStack_30,0xbff0000000000000,0,0xbff0000000000000
                                       ,0xbff0000000000000,1,1);
                    iStack_14 = (uint)iStack_14._1_3_ << 8;
                    if ((iStack_6c != 0) &&
                       (LVar6 = InterlockedDecrement((LONG *)(iStack_6c + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                      FUN_00466680(iStack_6c + -4,DAT_011e86d8);
                    }
                    iVar4 = FUN_008ff880(uVar5);
                    *(undefined1 *)(iVar4 + 0x94) = 1;
                    FUN_007c7630(0,uVar5);
                  }
                  piVar8 = piStack_3c;
                }
              }
              iStack_64 = iStack_64 + 1;
            } while (iStack_64 < iStack_50);
          }
          piStack_68 = (int *)((int)piStack_68 + 1);
        } while ((int)piStack_68 < iStack_60);
      }
      iVar4 = iStack_60;
      iStack_54 = FUN_004e70e0(1);
      iStack_64 = 0;
      if (0 < iVar4) {
        do {
          iStack_50 = FUN_004e70e0(iStack_64);
          iStack_50 = iStack_50 + 0x1c;
          iStack_4c = FUN_004808c0();
          iStack_5c = 0;
          if (0 < iStack_4c) {
            do {
              piStack_68 = (int *)FUN_00480a20(iStack_5c);
              if (piStack_68 != (int *)0x0) {
                cVar1 = (**(code **)(*piStack_68 + 0x80))();
                if (cVar1 != '\0') {
                  iVar4 = FUN_007c5550();
                  if ((iVar4 != 0) && (piVar8 != piStack_38)) {
                    do {
                      if ((int *)*piVar8 != piStack_68) {
                        cVar1 = FUN_004e9f90(piStack_68 + 0x4a);
                        if (cVar1 == '\0') {
                          uVar7 = *(uint *)(*piVar8 + 0x11c) & 0xffff;
                          iVar4 = (&DAT_011e8cf0)[uVar7 * 2];
                          iStack_44 = (&DAT_011e8cf4)[uVar7 * 2];
                          iStack_48 = iVar4;
                          if ((iStack_44 == *(int *)(*piVar8 + 0x11c)) && (iVar4 != 0)) {
                            iVar3 = FUN_008ffb40(iVar4);
                            if (iVar3 == 0) {
                              FUN_004e7010(*piVar8 + 0x128);
                              if ((DAT_01277a04 & 1) == 0) {
                                DAT_01277a04 = DAT_01277a04 | 1;
                                DAT_012779f8 = 0;
                                DAT_012779fc = 0;
                                DAT_01277a00 = 0;
                              }
                              iVar3 = iStack_54 + 0x40;
                              iVar3 = std::bad_alloc::ctor_dtor
                                                (iVar4,*piVar8 + 0x224,&DAT_012779f8,0x14,iVar3,
                                                 iVar3,iVar3,iVar3,0xbff0000000000000,0,
                                                 0xbff0000000000000,0xbff0000000000000,1,1);
                              iVar4 = FUN_008ff880(iVar3);
                              *(undefined1 *)(iVar4 + 0x94) = 1;
                            }
                            FUN_007c7630(0xffffffff,iVar3);
                          }
                        }
                      }
                      piVar8 = piVar8 + 1;
                    } while (piVar8 != piStack_38);
                    piVar8 = piStack_3c;
                  }
                }
              }
              iStack_5c = iStack_5c + 1;
            } while (iStack_5c < iStack_4c);
          }
          iStack_64 = iStack_64 + 1;
        } while (iStack_64 < iStack_60);
      }
      if (piVar8 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar8,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007639a0  sr::srGameTypeDeathMatch::vf4E

void sr::srGameTypeDeathMatch::vf4E(void)

{
  int in_ECX;
  
  srGameType::vf4E();
  FUN_007634d0();
  *(undefined1 *)(in_ECX + 0x407) = 0;
  return;
}



// 007639c0  sr::srGameTypeDeathMatch::vf56

void sr::srGameTypeDeathMatch::vf56(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  undefined1 auStack_72 [2];
  int iStack_70;
  int local_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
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
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e53459;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  srGameType::vf56(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
  *(undefined1 *)((int)in_ECX + 0x403) = 0;
  *(undefined1 *)(in_ECX + 0x101) = 0;
  *(undefined1 *)((int)in_ECX + 0x405) = 0;
  FUN_004e8df0(0xfe);
  in_ECX[0x103] = local_6c;
  *(undefined1 *)(in_ECX + 0x100) = 0;
  in_ECX[0xfc] = -0x20000000;
  in_ECX[0xfd] = 0x416312cf;
  if (*(char *)((int)in_ECX + 0x5b) != '\0') {
    if ((char)in_ECX[0xf8] != '\0') {
      iVar1 = (**(code **)(*in_ECX + 0x100))();
      uStack_50 = 0x3f800000;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0x3f800000;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0x3f800000;
      uStack_2c = *(undefined4 *)(iVar1 + 0x208);
      uStack_28 = *(undefined4 *)(iVar1 + 0x20c);
      uStack_24 = *(undefined4 *)(iVar1 + 0x210);
      iVar2 = std::bad_alloc::ctor_dtor(0x70);
      uStack_14 = 0;
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)OrderFormWeapon::ctor_dtor
                                  (iVar1 + 0x200,1,0,&uStack_50,0,in_ECX,FUN_00762ec0);
      }
      uStack_14 = 0xffffffff;
      (**(code **)(*piVar3 + 8))();
    }
    FUN_007617a0();
  }
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iStack_70 = 0;
  if (0 < iVar1) {
    do {
      FUN_004e70e0(iStack_70);
      iVar2 = FUN_004808c0();
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          iVar4 = FUN_00480a20(iVar5);
          if (iVar4 != 0) {
            FUN_00782710();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iStack_70 = iStack_70 + 1;
    } while (iStack_70 < iVar1);
  }
  FUN_007634d0();
  (**(code **)(*in_ECX + 100))(&uStack_60);
  piVar3 = DAT_01954160;
  if (DAT_01954160 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01954160 == (int *)0x0) {
      if ((DAT_0195415c & 1) == 0) {
        DAT_0195415c = DAT_0195415c | 1;
        puStack_18 = (undefined1 *)0x1;
        FUN_00473140(1,"srm:roundstart");
        puStack_18 = (undefined1 *)0xffffffff;
      }
      DAT_01954160 = &DAT_01954150;
    }
    piVar3 = DAT_01954160;
    FUN_00471d80();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"%0I64x%0I64x,%d",iVar1,uStack_60,uStack_5c,uStack_58,in_ECX[0x32]);
  }
  ExceptionList = pvStack_20;
  return;
}



// 00763c50  sr::srGameTypeDeathMatch::vf13

void sr::srGameTypeDeathMatch::vf13(void)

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
  char cVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *in_ECX;
  float10 fVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined1 auStack_aa [14];
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  int *piStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined **ppuStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e534d2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_aa + -0x12));
  uStack_4 = 0;
  srGameType::vf13();
  piVar13 = in_ECX + 0x11e;
  if (((&DAT_011e8cf4)[(in_ECX[0x11e] & 0xffffU) * 2] != *piVar13) ||
     ((&DAT_011e8cf0)[(in_ECX[0x11e] & 0xffffU) * 2] == 0)) {
    iVar11 = FUN_0071eb40();
    if (iVar11 == 0) {
      *piVar13 = 0;
    }
    else {
      *piVar13 = *(int *)(iVar11 + 4);
    }
    iVar11 = FUN_0071eb40();
    if (iVar11 != 0) {
      iVar12 = FUN_004ce200();
      iVar11 = *(int *)(iVar12 + 0xb8);
      iVar15 = *(int *)(iVar12 + 0xbc);
      in_ECX[0x106] = *(int *)(iVar12 + 0xb4);
      in_ECX[0x107] = iVar11;
      in_ECX[0x108] = iVar15;
    }
  }
  if (((char)in_ECX[0xf8] == '\0') || ((in_ECX[0x2a] != 3 && (in_ECX[0x2a] != 4))))
  goto LAB_00764437;
  FUN_007634d0();
  piVar13 = (int *)(**(code **)(*in_ECX + 0x100))();
  fVar16 = (float10)FUN_0051da50();
  if (fVar16 < (float10)2.0) {
    *(undefined1 *)((int)in_ECX + 0x407) = 0;
  }
  piVar14 = (int *)FUN_0071eb40();
  piStack_84 = piVar14;
  if (*(char *)((int)in_ECX + 0x5b) == '\0') {
LAB_00763ec7:
    if (piVar14 == (int *)0x0) goto LAB_0076441f;
    cVar10 = FUN_0088e160();
    if (cVar10 == '\0') {
      FUN_004e8df0();
      in_ECX[0xff] = iStack_9c;
      in_ECX[0x11c] = 0;
      in_ECX[0x11d] = -0x80000000;
    }
    else {
      *(undefined8 *)(in_ECX + 0xfc) = *(undefined8 *)(DAT_0126deec + 0x30);
      FUN_0071ea70();
      iVar11 = FUN_0071eac0();
      if (iVar11 != 0) {
        in_ECX[0xff] = *(int *)(iVar11 + 0x128);
      }
    }
    if (*(char *)((int)in_ECX + 0x407) == '\0') {
      *(undefined1 *)((int)in_ECX + 0x415) = 1;
      *(undefined1 *)((int)in_ECX + 0x401) = 1;
      *(undefined1 *)(in_ECX + 0x105) = 0;
      *(undefined1 *)((int)in_ECX + 0x417) = 0;
      *(undefined1 *)(in_ECX + 0x100) = 1;
      *(undefined1 *)((int)in_ECX + 0x406) = 0;
      *(undefined1 *)(in_ECX + 0x102) = 0;
    }
    else {
      iVar11 = FUN_004ce200();
      fVar1 = *(float *)(iVar11 + 0xb4);
      fVar2 = *(float *)(iVar11 + 0xb8);
      fVar3 = (float)piVar13[0x82];
      fVar4 = *(float *)(iVar11 + 0xbc);
      fVar5 = (float)piVar13[0x83];
      fVar6 = (float)piVar13[0x84];
      fVar7 = (float)in_ECX[0x106];
      fVar8 = (float)in_ECX[0x107];
      fVar9 = (float)in_ECX[0x108];
      in_ECX[0x107] = (int)fVar2;
      in_ECX[0x106] = (int)fVar1;
      in_ECX[0x108] = (int)fVar4;
      cVar10 = *(char *)((int)in_ECX + 0x401);
      fVar3 = (fVar3 - fVar1) * (fVar3 - fVar1) + (fVar5 - fVar2) * (fVar5 - fVar2) +
              (fVar6 - fVar4) * (fVar6 - fVar4);
      *(char *)((int)in_ECX + 0x415) = cVar10;
      if (1.0 <= fVar3) {
        *(undefined1 *)((int)in_ECX + 0x401) = 0;
      }
      else {
        *(undefined1 *)((int)in_ECX + 0x401) = 1;
      }
      if (((*(char *)((int)in_ECX + 0x401) != '\0') && (cVar10 == '\0')) &&
         (cVar10 = FUN_0088e160(), cVar10 == '\0')) {
        *(undefined1 *)((int)in_ECX + 0x407) = 0;
        *(undefined1 *)((int)in_ECX + 0x416) = 1;
        *(undefined1 *)(in_ECX + 0x105) = 0;
        *(undefined1 *)((int)in_ECX + 0x417) = 0;
        *(undefined1 *)(in_ECX + 0x100) = 1;
        *(undefined1 *)((int)in_ECX + 0x406) = 0;
        *(undefined1 *)((int)in_ECX + 0x402) = 1;
        FUN_00467320();
        uStack_4._0_1_ = 1;
        FUN_004e8df0();
        uVar18 = CONCAT44(auStack_94,auStack_78);
        uVar17 = 0x49;
        FUN_008a3160(0x49,auStack_78,auStack_94);
        FUN_008aa390(uVar17,uVar18);
        uStack_4 = (uint)uStack_4._1_3_ << 8;
        thunk_FUN_004020f0();
      }
      if ((fVar7 - fVar1) * (fVar7 - fVar1) + (fVar8 - fVar2) * (fVar8 - fVar2) +
          (fVar9 - fVar4) * (fVar9 - fVar4) < 100.0) {
        if (fVar3 <= 9.0) {
          *(undefined1 *)(in_ECX + 0x100) = 1;
        }
        else {
          *(undefined1 *)(in_ECX + 0x100) = 0;
        }
      }
      if (*(char *)((int)in_ECX + 0x417) != '\0') {
        *(undefined1 *)(in_ECX + 0x100) = 0;
      }
      if ((char)in_ECX[0x100] == '\0') {
        *(undefined1 *)((int)in_ECX + 0x417) = 1;
      }
    }
    cVar10 = FUN_0088e160();
    if (cVar10 == '\0') {
      if (*(char *)((int)in_ECX + 0x407) == '\0') {
        (**(code **)(*piVar13 + 0x68))();
      }
      else {
        (**(code **)(*piVar13 + 0x68))();
        *(undefined1 *)((int)in_ECX + 0x406) = 0;
        if ((char)in_ECX[0x102] == '\0') {
          piVar13 = in_ECX + 0xff;
          if (in_ECX[0xff] == 0) {
            FUN_00467320();
            uVar18 = CONCAT44(auStack_8c,piVar13);
            uVar17 = 0x67;
            uStack_4 = CONCAT31(uStack_4._1_3_,6);
            FUN_008a3160(0x67,piVar13,auStack_8c);
            FUN_008aa390(uVar17,uVar18);
          }
          else {
            FUN_00467320();
            uVar18 = CONCAT44(auStack_98,piVar13);
            uVar17 = 0x68;
            uStack_4 = CONCAT31(uStack_4._1_3_,7);
            FUN_008a3160(0x68,piVar13,auStack_98);
            FUN_008aa390(uVar17,uVar18);
          }
          uStack_4 = uStack_4 & 0xffffff00;
          thunk_FUN_004020f0();
          *(undefined1 *)(in_ECX + 0x102) = 1;
          *(undefined1 *)(in_ECX + 0x101) = 1;
        }
      }
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x407) = 1;
      FUN_0071ea70();
      iVar11 = FUN_0071eac0();
      if ((iVar11 != 0) &&
         (*(undefined1 *)(in_ECX + 0x102) = 0, *(char *)((int)in_ECX + 0x406) == '\0')) {
        iVar15 = iVar11 + 0x128;
        if (*(int *)(iVar11 + 0x128) == 0) {
          if ((char)in_ECX[0x100] == '\0') {
            FUN_00467320();
            uVar18 = CONCAT44(auStack_7c,iVar15);
            uVar17 = 99;
            uStack_4 = CONCAT31(uStack_4._1_3_,3);
            FUN_008a3160(99,iVar15,auStack_7c);
            FUN_008aa390(uVar17,uVar18);
          }
          else {
            FUN_00467320();
            uVar18 = CONCAT44(auStack_90,iVar15);
            uVar17 = 0x65;
            uStack_4 = CONCAT31(uStack_4._1_3_,2);
            FUN_008a3160(0x65,iVar15,auStack_90);
            FUN_008aa390(uVar17,uVar18);
          }
        }
        else if ((char)in_ECX[0x100] == '\0') {
          FUN_00467320();
          uVar18 = CONCAT44(auStack_80,iVar15);
          uVar17 = 100;
          uStack_4 = CONCAT31(uStack_4._1_3_,5);
          FUN_008a3160(100,iVar15,auStack_80);
          FUN_008aa390(uVar17,uVar18);
        }
        else {
          FUN_00467320();
          uVar18 = CONCAT44(auStack_88,iVar15);
          uVar17 = 0x66;
          uStack_4 = CONCAT31(uStack_4._1_3_,4);
          FUN_008a3160(0x66,iVar15,auStack_88);
          FUN_008aa390(uVar17,uVar18);
        }
        uStack_4 = uStack_4 & 0xffffff00;
        thunk_FUN_004020f0();
        *(undefined1 *)((int)in_ECX + 0x403) = 1;
        *(undefined1 *)((int)in_ECX + 0x406) = 1;
      }
    }
    cVar10 = FUN_0088e160();
    if (cVar10 == '\0') {
      FUN_004e8df0();
      in_ECX[0x103] = iStack_74;
      goto LAB_00764437;
    }
    FUN_0071ea70();
    iVar11 = FUN_0071eac0();
    if (iVar11 == 0) {
      FUN_004e8df0();
      in_ECX[0x103] = iStack_68;
      goto LAB_00764437;
    }
    FUN_004e8df0();
  }
  else {
    if (piVar14 != (int *)0x0) {
      iVar11 = *piVar14;
      FUN_004e8df0();
      (**(code **)(iVar11 + 0xf0))();
      cVar10 = FUN_0088e160();
      if (cVar10 == '\0') {
        FUN_004e8df0();
        in_ECX[0xff] = iStack_70;
        in_ECX[0x11c] = 0;
        in_ECX[0x11d] = -0x80000000;
      }
      else {
        *(undefined8 *)(in_ECX + 0xfc) = *(undefined8 *)(DAT_0126deec + 0x30);
        FUN_0071ea70();
        iVar11 = FUN_0071eac0();
        iVar15 = FUN_0071ea70();
        *(undefined1 *)(iVar15 + 3000) = 0;
        if (iVar11 != 0) {
          Adept::PlayerIdentifier::ctor_dtor(*(undefined8 *)(DAT_0126deec + 0x40));
          if (((char)in_ECX[0x100] != '\0') && (*(char *)((int)in_ECX + 0x405) == '\0')) {
            uStack_14 = 0;
            uStack_10 = 0x80000000;
            uStack_58 = 0;
            ppuStack_5c = Adept::PlayerIdentifier::vftable;
            FUN_00754af0(iVar11 + 0x10,in_ECX[0x5b],0,1,0xb,&ppuStack_5c,0,1);
            *(undefined1 *)((int)in_ECX + 0x405) = 1;
            FUN_00412680();
          }
          in_ECX[0xff] = *(int *)(iVar11 + 0x128);
        }
        piVar14 = piStack_84;
      }
      goto LAB_00763ec7;
    }
LAB_0076441f:
    FUN_004e8df0();
    iStack_64 = iStack_6c;
  }
  in_ECX[0x103] = iStack_64;
LAB_00764437:
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 00764470  FUN_00764470

void FUN_00764470(void)

{
  if (DAT_01954164 != (undefined4 *)0x0) {
    (**(code **)*DAT_01954164)(1);
  }
  DAT_01954164 = (undefined4 *)0x0;
  return;
}



// 007644a0  sr::srGameTypeExtraction::vfA2

undefined4 sr::srGameTypeExtraction::vfA2(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x428);
}



// 00764580  sr::srGameTypeExtraction::vf58

void sr::srGameTypeExtraction::vf58(void)

{
  int in_ECX;
  
  srGameType::vf58();
  *(undefined1 *)(in_ECX + 0x44a) = 1;
  *(undefined1 *)(in_ECX + 0x40d) = 1;
  *(undefined1 *)(in_ECX + 0x449) = 0;
  *(undefined1 *)(in_ECX + 0x44c) = 0;
  *(undefined1 *)(in_ECX + 0x40c) = 1;
  *(undefined1 *)(in_ECX + 0x43f) = 0;
  *(undefined1 *)(in_ECX + 0x440) = 0;
  *(undefined4 *)(in_ECX + 0x4a8) = 0;
  *(undefined4 *)(in_ECX + 0x4ac) = 0x80000000;
  return;
}



// 007645d0  sr::srGameTypeExtraction::vf51

void sr::srGameTypeExtraction::vf51(void)

{
  int *piVar1;
  int *in_ECX;
  int iStack_4;
  
  Adept::GameTypeRounds::vf51();
  piVar1 = (int *)(**(code **)(*in_ECX + 0x100))();
  iStack_4 = in_ECX[0xb2];
  (**(code **)(*piVar1 + 0x70))(&iStack_4);
  return;
}



// 00764600  sr::srGameTypeExtraction::vf1A

undefined4 sr::srGameTypeExtraction::vf1A(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 extraout_ST0;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0xf8))();
    if (cVar1 != '\0') {
      return 0;
    }
    if ((char)param_1[0x8e] != '\0') {
      return 1;
    }
    cVar1 = FUN_00488ca0(DAT_01957a30);
    if (((cVar1 != '\0') && (*(char *)((int)in_ECX + 0x29a) != '\0')) &&
       (iVar2 = FUN_0075b080(param_1 + 0x4a), iVar2 != 0)) {
      return 1;
    }
    if (((0 < in_ECX[0xb0]) && (cVar1 = (**(code **)(*in_ECX + 0x1a8))(), cVar1 != '\0')) &&
       ((param_1[0x4a] == in_ECX[0xb1] &&
        ((FUN_0051da50(), (float10)5.0 < extraout_ST0 && (param_1[0x8d] == 0)))))) {
      return 1;
    }
  }
  uVar3 = Adept::GameType::vf1A(param_1);
  return uVar3;
}



// 007646c0  sr::srGameTypeExtraction::vf1E

void sr::srGameTypeExtraction::vf1E(int param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (((cVar1 != '\0') && (0 < in_ECX[0xb0])) && (*(int *)(param_1 + 0x128) == in_ECX[0xb1])) {
    *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + 1;
    *(undefined1 *)(param_1 + 0x238) = 1;
    FUN_007505d0(in_ECX[0xb0] + -1,in_ECX[0xb1]);
  }
  return;
}



// 00764720  sr::srGameTypeExtraction::vf1C

void sr::srGameTypeExtraction::vf1C(int *param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 != '\0') {
    cVar1 = FUN_00488ca0(DAT_01957a30);
    if ((((cVar1 != '\0') && (*(char *)((int)in_ECX + 0x29a) != '\0')) ||
        ((char)in_ECX[0xb] != '\0')) || ((char)param_1[0x8e] != '\0')) {
      (**(code **)(*param_1 + 0x14c))();
    }
    *(undefined1 *)((int)param_1 + 0x239) = 1;
  }
  return;
}



// 00764780  sr::srGameTypeExtraction::vf38

undefined4 sr::srGameTypeExtraction::vf38(int *param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x418) == *param_1) && (*(int *)(in_ECX + 0x41c) == param_1[1])) {
    return 0;
  }
  return 1;
}



// 007647b0  sr::srGameTypeExtraction::vf9E

undefined4 sr::srGameTypeExtraction::vf9E(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x100))();
  if (*param_1 == 0) {
    return *(undefined4 *)(iVar1 + 0x280);
  }
  return *(undefined4 *)(iVar1 + 0x284);
}



// 007647e0  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53532;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_1);
  *in_ECX = sr::srGameTypeExtraction::vftable;
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0xea] = 0;
  in_ECX[0xeb] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xed] = 0;
  in_ECX[0xee] = 0;
  in_ECX[0xef] = 0;
  in_ECX[0xf0] = 0;
  in_ECX[0xf1] = 0;
  in_ECX[0xf2] = 0;
  in_ECX[0xf3] = 0;
  in_ECX[0xf4] = 0;
  in_ECX[0xf5] = 0;
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = 0;
  local_4 = 0;
  in_ECX[0xf8] = 0;
  in_ECX[0xf9] = 0;
  in_ECX[0xfa] = 0;
  in_ECX[0xfb] = 0;
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  in_ECX[0x104] = 0;
  in_ECX[0x106] = 0;
  in_ECX[0x107] = 0;
  FUN_004ea950(0);
  local_4._0_1_ = 1;
  FUN_004ea950(0);
  local_4._0_1_ = 2;
  FUN_004ea950(0);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_004ea950(0);
  in_ECX[0x12a] = 0;
  in_ECX[299] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x119) = 0;
  in_ECX[0x118] = vftable;
  in_ECX[0xe6] = 0;
  *(undefined8 *)(in_ECX + 0x108) = 0;
  in_ECX[0x10a] = 0xff;
  in_ECX[0xe8] = DAT_01277b08;
  in_ECX[0xe9] = DAT_01277b0c;
  in_ECX[0xea] = DAT_01277b08;
  in_ECX[0xeb] = DAT_01277b0c;
  in_ECX[0xec] = DAT_01277b08;
  in_ECX[0xed] = DAT_01277b0c;
  in_ECX[0xee] = DAT_01277b08;
  in_ECX[0xef] = DAT_01277b0c;
  in_ECX[0xf0] = DAT_01277b08;
  in_ECX[0xf1] = DAT_01277b0c;
  in_ECX[0xf2] = DAT_01277b08;
  in_ECX[0xf3] = DAT_01277b0c;
  in_ECX[0xf4] = DAT_01277b08;
  in_ECX[0xf5] = DAT_01277b0c;
  in_ECX[0xf6] = DAT_01277b08;
  in_ECX[0xf7] = DAT_01277b0c;
  in_ECX[0xf8] = DAT_01277b08;
  in_ECX[0xf9] = DAT_01277b0c;
  in_ECX[0xfa] = DAT_01277b08;
  in_ECX[0xfb] = DAT_01277b0c;
  *(undefined8 *)(in_ECX + 0xfc) = 0;
  *(undefined1 *)(in_ECX + 0xfe) = 0;
  *(undefined1 *)(in_ECX + 0x103) = 0;
  *(undefined1 *)(in_ECX + 0x100) = 0;
  in_ECX[0x106] = DAT_01277b08;
  in_ECX[0x107] = DAT_01277b0c;
  ExceptionList = local_c;
  return;
}



// 00764a90  sr::srGameTypeExtraction::vf29

bool sr::srGameTypeExtraction::vf29(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x68))(param_1);
  return cVar1 == '\0';
}



// 00764ab0  sr::srGameTypeExtraction::vf35

undefined1 sr::srGameTypeExtraction::vf35(void)

{
  return 0;
}



// 00764ac0  sr::srGameTypeExtraction::vf97

int sr::srGameTypeExtraction::vf97(void)

{
  int in_ECX;
  
  return in_ECX + 0x410;
}



// 00764ad0  sr::srGameTypeExtraction::vf99

undefined4 sr::srGameTypeExtraction::vf99(void)

{
  return 1;
}



// 00764ae0  sr::srGameTypeExtraction::vf9D

undefined1 sr::srGameTypeExtraction::vf9D(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x40c);
}



// 00764af0  sr::srGameTypeExtraction::vf85

undefined4 sr::srGameTypeExtraction::vf85(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x170);
}



// 00764b00  sr::srGameTypeExtraction::vfA1

undefined4 sr::srGameTypeExtraction::vfA1(void)

{
  int in_ECX;
  
  if (*(double *)(DAT_0126deec + 0x30) <= *(double *)(in_ECX + 0x420) &&
      *(double *)(in_ECX + 0x420) != *(double *)(DAT_0126deec + 0x30)) {
    return 1;
  }
  return 0;
}



// 00764b20  sr::srGameTypeExtraction::ctor_dtor

void sr::srGameTypeExtraction::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e53590;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 4;
  if (((&DAT_011e8cf4)[(in_ECX[0x104] & 0xffff) * 2] == in_ECX[0x104]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x104] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x104] & 0xffff) * 2] + 0x54))(uVar1);
  }
  local_4._0_1_ = 3;
  FUN_004eaa00();
  local_4._0_1_ = 2;
  FUN_004eaa00();
  local_4._0_1_ = 1;
  FUN_004eaa00();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004eaa00();
  local_4 = 0xffffffff;
  srGameType::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00764c10  sr::srGameTypeExtraction::vf01

void sr::srGameTypeExtraction::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int in_ECX;
  int *piVar4;
  int aiStack_50 [3];
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  uint *puStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_6 [2];
  undefined1 auStack_4 [4];
  
  iVar1 = param_3;
  puVar3 = param_2;
  uStack_1c = param_3;
  puStack_20 = (undefined4 *)DAT_01954164;
  puStack_24 = param_2;
  puStack_28 = (undefined4 *)0x764c32;
  puStack_20 = (undefined4 *)FUN_0048dec0();
  piVar2 = param_1;
  puStack_24 = (uint *)param_1;
  puStack_28 = (undefined4 *)0x764c3f;
  srGameType::vf01();
  if (0 < *(int *)(iVar1 + 0xc)) {
    return;
  }
  if ((*puVar3 & 0xfff00000) < 0x300000) {
    uStack_1c = 4;
    puStack_20 = &param_3;
    puStack_24 = (uint *)0x764c69;
    (**(code **)(*piVar2 + 0x18))();
    puStack_24 = (uint *)0x4;
    puStack_28 = &param_1;
    uStack_2c = 0x764c79;
    (**(code **)(*piVar2 + 0x18))();
    uStack_2c = 4;
    puStack_30 = auStack_4;
    uStack_34 = 0x764c89;
    (**(code **)(*piVar2 + 0x18))();
    uStack_34 = 4;
    puStack_38 = auStack_6 + -6;
    uStack_3c = 0x764c99;
    (**(code **)(*piVar2 + 0x18))();
  }
  uStack_1c = 4;
  puStack_20 = (undefined4 *)(in_ECX + 0x444);
  puStack_24 = (uint *)0x764cab;
  (**(code **)(*piVar2 + 0x18))();
  puStack_24 = (uint *)0x4;
  puStack_28 = (undefined4 *)(in_ECX + 0x398);
  uStack_2c = 0x764cbd;
  (**(code **)(*piVar2 + 0x18))();
  if ((undefined *)(*puVar3 & 0xfff00000) < &DAT_00d00000) {
    uStack_2c = 8;
    puStack_30 = auStack_6 + -0x12;
    uStack_34 = 0x764ce5;
    (**(code **)(*piVar2 + 0x18))();
  }
  uStack_2c = 8;
  if ((*puVar3 & 0xfff00000) < 0x1d00000) {
    puStack_30 = (undefined1 *)(in_ECX + 0x3a0);
    uStack_34 = 0x764d9b;
    (**(code **)(*piVar2 + 0x18))();
    uStack_34 = 8;
    puStack_38 = (undefined1 *)(in_ECX + 0x3a8);
    uStack_3c = 0x764dad;
    (**(code **)(*piVar2 + 0x18))();
    uStack_3c = 8;
    iStack_40 = in_ECX + 0x3b0;
    uStack_44 = 0x764dbf;
    (**(code **)(*piVar2 + 0x18))();
    uStack_44 = 8;
    aiStack_50[2] = in_ECX + 0x3b8;
    aiStack_50[1] = 0x764dd1;
    (**(code **)(*piVar2 + 0x18))();
    aiStack_50[0] = 0;
    aiStack_50[1] = 0;
    piVar4 = aiStack_50;
  }
  else {
    puStack_30 = (undefined1 *)(in_ECX + 0x3a0);
    uStack_34 = 0x764d09;
    (**(code **)(*piVar2 + 0x18))();
    uStack_34 = 8;
    puStack_38 = (undefined1 *)(in_ECX + 0x3a8);
    uStack_3c = 0x764d1b;
    (**(code **)(*piVar2 + 0x18))();
    uStack_3c = 8;
    iStack_40 = in_ECX + 0x3b0;
    uStack_44 = 0x764d2d;
    (**(code **)(*piVar2 + 0x18))();
    uStack_44 = 8;
    aiStack_50[2] = in_ECX + 0x3b8;
    aiStack_50[1] = 0x764d3f;
    (**(code **)(*piVar2 + 0x18))();
    aiStack_50[1] = 8;
    aiStack_50[0] = in_ECX + 0x3c0;
    (**(code **)(*piVar2 + 0x18))();
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x3c8,8);
    if ((*puVar3 & 0xfff00000) < 0x2200000) goto LAB_00764de9;
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x3d0,8);
    piVar4 = (int *)(in_ECX + 0x3d8);
  }
  (**(code **)(*piVar2 + 0x18))(piVar4,8);
LAB_00764de9:
  if (0x24fffff < (*puVar3 & 0xfff00000)) {
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x3e0,8);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 1000,8);
  }
  if (&UNK_00dfffff < (undefined *)(*puVar3 & 0xfff00000)) {
    FUN_004eaa20(piVar2,in_ECX + 0x42c);
    FUN_004eaa20(piVar2,in_ECX + 0x430);
    FUN_004eaa20(piVar2,in_ECX + 0x434);
    FUN_004eaa20(piVar2,in_ECX + 0x438);
  }
  iVar1 = in_ECX + 0x1c;
  FUN_004ea9b0(iVar1);
  FUN_004ea9b0(iVar1);
  FUN_004ea9b0(iVar1);
  FUN_004ea9b0(iVar1);
  return;
}



// 00764ea0  sr::srGameTypeExtraction::vf02

void sr::srGameTypeExtraction::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  srGameType::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x444,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x398,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3b0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3b8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3d0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3d8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3e0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 1000,8);
    FUN_004eaa50(param_1,in_ECX + 0x42c);
    FUN_004eaa50(param_1,in_ECX + 0x430);
    FUN_004eaa50(param_1,in_ECX + 0x434);
    FUN_004eaa50(param_1,in_ECX + 0x438);
  }
  return;
}



// 00764fe0  sr::srGameTypeExtraction::vf9B

void sr::srGameTypeExtraction::vf9B(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x410) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x410)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0076502e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// 00765040  sr::srGameTypeExtraction::vf14

void sr::srGameTypeExtraction::vf14(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  srGameType::vf14();
  if ((char)in_ECX[0x17] != '\0') {
    (**(code **)(*in_ECX + 0x100))();
    if (((char)in_ECX[0x16] != '\0') && (*(char *)((int)in_ECX + 0x5b) != '\0')) {
      iVar2 = FUN_0071eb40();
      if (((char)in_ECX[0x100] != '\0') && (iVar2 != 0)) {
        (**(code **)(*in_ECX + 0x268))(iVar2);
      }
      cVar1 = (**(code **)(*in_ECX + 0x1a8))();
      if ((cVar1 != '\0') && (iVar2 != 0)) {
        cVar1 = FUN_0088e160();
        if ((cVar1 == '\0') &&
           (((char)in_ECX[0x103] == '\0' &&
            ((double)(float)in_ECX[0xe6] <=
             *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xfc))))) {
          (**(code **)(*in_ECX + 0x268))(iVar2);
        }
      }
      cVar1 = (**(code **)(*in_ECX + 0x1a8))();
      if ((cVar1 != '\0') || (in_ECX[0x2a] == 5)) {
        FUN_00752ea0(0);
      }
    }
  }
  return;
}



// 00765120  sr::srGameTypeExtraction::vf98

undefined4 sr::srGameTypeExtraction::vf98(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x410) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x410)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
      ) && (cVar1 = FUN_0088e160(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// 00765180  FUN_00765180

void FUN_00765180(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  LONG LVar8;
  int *in_ECX;
  undefined1 auStack_d2 [14];
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int aiStack_9c [2];
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e535dc;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 0x100))(DAT_01106d90 ^ (uint)(auStack_d2 + -0xe));
  iStack_a8 = (&DAT_011e8cf0)[(in_ECX[0x104] & 0xffffU) * 2];
  iStack_a4 = (&DAT_011e8cf4)[(in_ECX[0x104] & 0xffffU) * 2];
  if (iStack_a4 == in_ECX[0x104]) {
    iStack_b0 = iStack_a8;
  }
  else {
    iStack_b0 = 0;
  }
  iStack_a8 = (**(code **)(*in_ECX + 0xd0))();
  iStack_b8 = 0;
  if (0 < iStack_a8) {
    do {
      iVar2 = FUN_004e70e0(iStack_b8);
      piVar3 = (int *)(**(code **)(*in_ECX + 0x278))((int *)(iVar2 + 0x2c));
      FUN_004e8df0(1 - *(int *)(iVar2 + 0x2c));
      (**(code **)(*in_ECX + 0x278))(aiStack_9c);
      puVar4 = (undefined4 *)FUN_0059e740(auStack_38);
      uStack_44 = *puVar4;
      uStack_40 = puVar4[1];
      uStack_3c = puVar4[2];
      puVar4 = (undefined4 *)FUN_0059e740(auStack_2c);
      uStack_50 = *puVar4;
      uStack_4c = puVar4[1];
      aiStack_9c[0] = iVar2 + 0x1c;
      uStack_48 = puVar4[2];
      iStack_94 = FUN_004808c0();
      iStack_c4 = 0;
      if (0 < iStack_94) {
        do {
          piVar5 = (int *)FUN_00480a20(iStack_c4);
          if ((piVar5 != (int *)0x0) && (cVar1 = (**(code **)(*piVar5 + 0x80))(), cVar1 != '\0')) {
            iVar2 = piVar5[0x159];
            iVar6 = FUN_007c5550();
            if ((iVar6 != 0) &&
               ((iVar6 = FUN_008ff880(iVar2), iVar2 = iStack_b0, iVar6 == 0 && (iStack_b0 != 0)))) {
              uVar7 = FUN_004ea990();
              FUN_00467320(uVar7);
              uStack_80 = 0x3f800000;
              uStack_7c = 0x3f800000;
              uStack_78 = 0x3f800000;
              uStack_14 = 0;
              uStack_74 = 0x3f4ccccd;
              if ((DAT_01277a04 & 1) == 0) {
                DAT_01277a04 = DAT_01277a04 | 1;
                DAT_012779f8 = 0;
                DAT_012779fc = 0;
                DAT_01277a00 = 0;
              }
              uVar7 = std::bad_alloc::ctor_dtor
                                (iVar2,&iStack_ac,&DAT_012779f8,7,&uStack_80,&uStack_80,&uStack_80,
                                 &uStack_80,0xbff0000000000000,0,0xbff0000000000000,
                                 0xbff0000000000000,1,1);
              uStack_14 = 0xffffffff;
              if ((iStack_ac != 0) &&
                 (LVar8 = InterlockedDecrement((LONG *)(iStack_ac + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(iStack_ac + -4,DAT_011e86d8);
              }
              iVar2 = FUN_008ff880(uVar7);
              *(undefined1 *)(iVar2 + 0x94) = 1;
              FUN_007c7630(0,uVar7);
            }
            iVar2 = piVar5[0x15c];
            iVar6 = FUN_007c5550();
            if (((iVar6 != 0) && (iVar6 = FUN_008ff880(iVar2), iVar2 = iStack_b0, iVar6 == 0)) &&
               (iStack_b0 != 0)) {
              uVar7 = FUN_004ea990();
              FUN_00467320(uVar7);
              uStack_90 = 0x3f800000;
              uStack_8c = 0x3f800000;
              uStack_88 = 0x3f800000;
              uStack_14 = 1;
              uStack_84 = 0x3f4ccccd;
              if ((DAT_01277a04 & 1) == 0) {
                DAT_01277a04 = DAT_01277a04 | 1;
                DAT_012779f8 = 0;
                DAT_012779fc = 0;
                DAT_01277a00 = 0;
              }
              uVar7 = std::bad_alloc::ctor_dtor
                                (iVar2,&iStack_b4,&DAT_012779f8,7,&uStack_90,&uStack_90,&uStack_90,
                                 &uStack_90,0xbff0000000000000,0,0xbff0000000000000,
                                 0xbff0000000000000,1,1);
              uStack_14 = 0xffffffff;
              if ((iStack_b4 != 0) &&
                 (LVar8 = InterlockedDecrement((LONG *)(iStack_b4 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(iStack_b4 + -4,DAT_011e86d8);
              }
              iVar2 = FUN_008ff880(uVar7);
              *(undefined1 *)(iVar2 + 0x94) = 1;
              FUN_007c7630(3,uVar7);
            }
            iVar2 = piVar5[0x15a];
            iVar6 = FUN_007c5550();
            if ((iVar6 != 0) && (iVar2 = FUN_008ff880(iVar2), iVar2 == 0)) {
              uVar7 = FUN_004ea990();
              FUN_00467320(uVar7);
              uStack_14 = 2;
              if ((DAT_01942bf0 & 1) == 0) {
                DAT_01942bf0 = DAT_01942bf0 | 1;
                DAT_01942be0 = 0;
                DAT_01942be4 = 0;
                DAT_01942be8 = 0;
                DAT_01942bec = 0;
              }
              uStack_60 = 0x3f800000;
              uStack_5c = 0x3f800000;
              uStack_58 = 0x3f800000;
              uStack_54 = 0x3f4ccccd;
              uVar7 = std::bad_alloc::ctor_dtor
                                (0,&iStack_c0,&uStack_44,8,&uStack_60,&uStack_60,&uStack_60,
                                 &DAT_01942be0,0xbff0000000000000,0,0x412e847e00000000,
                                 0x3fe0000000000000,1,1);
              uStack_14 = 0xffffffff;
              if ((iStack_c0 != 0) &&
                 (LVar8 = InterlockedDecrement((LONG *)(iStack_c0 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(iStack_c0 + -4,DAT_011e86d8);
              }
              iVar2 = FUN_008ff880(uVar7);
              *(undefined1 *)(iVar2 + 0x94) = 1;
              FUN_007c7630(1,uVar7);
            }
            iVar2 = piVar5[0x15b];
            iVar6 = FUN_007c5550();
            if ((iVar6 != 0) && (iVar2 = FUN_008ff880(iVar2), iVar2 == 0)) {
              uVar7 = FUN_004ea990();
              FUN_00467320(uVar7);
              uStack_14 = 3;
              if ((DAT_01942bf0 & 1) == 0) {
                DAT_01942bf0 = DAT_01942bf0 | 1;
                DAT_01942be0 = 0;
                DAT_01942be4 = 0;
                DAT_01942be8 = 0;
                DAT_01942bec = 0;
              }
              uStack_70 = 0x3f800000;
              uStack_6c = 0x3f800000;
              uStack_68 = 0x3f800000;
              uStack_64 = 0x3f4ccccd;
              uVar7 = std::bad_alloc::ctor_dtor
                                (0,&iStack_bc,&uStack_50,8,&uStack_70,&uStack_70,&uStack_70,
                                 &DAT_01942be0,0xbff0000000000000,0,0x412e847e00000000,
                                 0x3fe0000000000000,1,1);
              uStack_14 = 0xffffffff;
              if ((iStack_bc != 0) &&
                 (LVar8 = InterlockedDecrement((LONG *)(iStack_bc + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(iStack_bc + -4,DAT_011e86d8);
              }
              iVar2 = FUN_008ff880(uVar7);
              *(undefined1 *)(iVar2 + 0x94) = 1;
              FUN_007c7630(2,uVar7);
            }
            in_ECX = piVar3;
          }
          iStack_c4 = iStack_c4 + 1;
        } while (iStack_c4 < iStack_94);
      }
      iStack_b8 = iStack_b8 + 1;
    } while (iStack_b8 < iStack_a8);
  }
  ExceptionList = local_1c;
  return;
}



// 007658a0  sr::srGameTypeExtraction::vf4E

void sr::srGameTypeExtraction::vf4E(void)

{
  int in_ECX;
  
  srGameType::vf4E();
  FUN_00765180();
  *(undefined1 *)(in_ECX + 0x441) = 0;
  return;
}



// 007658c0  sr::srGameTypeExtraction::vf4D

int sr::srGameTypeExtraction::vf4D(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x410);
  uVar4 = *(uint *)(in_ECX + 0x410) & 0xffff;
  if (((&DAT_011e8cf4)[uVar4 * 2] == *piVar1) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
    iVar5 = srGameType::vf4D();
    return iVar5;
  }
  iVar5 = FUN_0071eb40();
  if (iVar5 == 0) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = *(int *)(iVar5 + 4);
  }
  iVar6 = FUN_0071eb40();
  iVar5 = 0;
  if (iVar6 != 0) {
    iVar6 = FUN_004ce200();
    uVar2 = *(undefined4 *)(iVar6 + 0xb8);
    uVar3 = *(undefined4 *)(iVar6 + 0xbc);
    iVar5 = iVar6 + 0xb4;
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(iVar6 + 0xb4);
    *(undefined4 *)(in_ECX + 0x454) = uVar2;
    *(undefined4 *)(in_ECX + 0x458) = uVar3;
  }
  return iVar5;
}



// 00765990  FUN_00765990

void FUN_00765990(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)(param_1 + 0x24);
  }
  uVar1 = *(uint *)(in_ECX + 0x410) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x410)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    if (param_1 == 0) goto LAB_00765a45;
    *(undefined1 *)(in_ECX + 0x40d) = 1;
    *(undefined1 *)(in_ECX + 0x44a) = 1;
    iVar2 = FUN_004ce200();
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(in_ECX + 0x454) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(in_ECX + 0x458) = *(undefined4 *)(iVar2 + 0xbc);
  }
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x410) = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_00765a45:
  *(undefined4 *)(in_ECX + 0x410) = 0;
  return;
}



// 00765a60  sr::srGameTypeExtraction::vf87

bool sr::srGameTypeExtraction::vf87(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x410) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x410)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
      ) && (cVar1 = FUN_0088e160(), cVar1 != '\0')) {
    iVar3 = FUN_0071ea70();
    return iVar3 == param_1;
  }
  return false;
}



// 00765ae0  sr::srGameTypeExtraction::vf9C

uint sr::srGameTypeExtraction::vf9C(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x410) & 0xffff;
  uVar2 = (&DAT_011e8cf4)[uVar1 * 2];
  if (((uVar2 == *(uint *)(in_ECX + 0x410)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) &&
     (uVar2 = FUN_0088e160(), (char)uVar2 != '\0')) {
    FUN_0071ea70();
    iVar3 = FUN_0071eac0();
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = FUN_004eaf00();
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}



// 00765b90  sr::srGameTypeExtraction::vf00

void sr::srGameTypeExtraction::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00765bc0  sr::srGameTypeExtraction::vf9A

void sr::srGameTypeExtraction::vf9A(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar2 = FUN_0088e160();
  if (cVar2 == '\0') {
    pcVar1 = *(code **)(*in_ECX + 0x100);
    *(undefined1 *)(in_ECX + 0x100) = 0;
    iVar4 = (*pcVar1)();
    uStack_40 = 0x3f800000;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0x3f800000;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0x3f800000;
    uStack_1c = *(undefined4 *)(iVar4 + 0x28c);
    uStack_18 = *(undefined4 *)(iVar4 + 0x290);
    uStack_14 = *(undefined4 *)(iVar4 + 0x294);
    (**(code **)(*param_1 + 0x94))(&uStack_40,0);
    *(undefined8 *)(in_ECX + 0xfc) = *(undefined8 *)(DAT_0126deec + 0x30);
    return;
  }
  piVar3 = (int *)FUN_0071ea70();
  (**(code **)(*piVar3 + 0x27c))(param_1);
  *(undefined1 *)(in_ECX + 0x100) = 1;
  return;
}



// 00765cb0  sr::srGameTypeExtraction::vf13

void sr::srGameTypeExtraction::vf13(void)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  char cVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  code *pcVar16;
  int *in_ECX;
  float10 fVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined1 auStack_fe [2];
  int *piStack_fc;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined **ppuStack_ac;
  undefined1 uStack_a8;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined **ppuStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53658;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_fe + -0x12));
  uStack_4 = 0;
  srGameType::vf13();
  puVar1 = (uint *)(in_ECX + 0x104);
  if (((&DAT_011e8cf4)[(in_ECX[0x104] & 0xffffU) * 2] != *puVar1) ||
     ((&DAT_011e8cf0)[(in_ECX[0x104] & 0xffffU) * 2] == 0)) {
    iVar11 = FUN_0071eb40();
    if (iVar11 == 0) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = *(uint *)(iVar11 + 4);
    }
    iVar11 = FUN_0071eb40();
    if (iVar11 != 0) {
      iVar12 = FUN_004ce200();
      iVar11 = *(int *)(iVar12 + 0xb8);
      iVar14 = *(int *)(iVar12 + 0xbc);
      in_ECX[0x114] = *(int *)(iVar12 + 0xb4);
      in_ECX[0x115] = iVar11;
      in_ECX[0x116] = iVar14;
    }
  }
  if ((in_ECX[0x2a] != 3) && (in_ECX[0x2a] != 4)) goto LAB_007666a0;
  FUN_00765180();
  piVar13 = (int *)(**(code **)(*in_ECX + 0x100))();
  fVar17 = (float10)FUN_0051da50();
  if (fVar17 < (float10)2.0) {
    *(undefined1 *)((int)in_ECX + 0x441) = 0;
  }
  piStack_fc = (int *)(&DAT_011e8cf0)[(*puVar1 & 0xffff) * 2];
  piVar8 = (int *)(&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2];
  if (piVar8 != (int *)*puVar1) {
    piStack_fc = (int *)0x0;
  }
  if (*(char *)((int)in_ECX + 0x5b) == '\0') {
LAB_007660be:
    if (piStack_fc == (int *)0x0) goto LAB_0076666d;
    cVar9 = FUN_0088e160();
    if (cVar9 == '\0') {
      FUN_004e8df0();
      in_ECX[0x101] = iStack_ec;
      in_ECX[0x12a] = 0;
      in_ECX[299] = -0x80000000;
    }
    else {
      *(undefined8 *)(in_ECX + 0xfc) = *(undefined8 *)(DAT_0126deec + 0x30);
      FUN_0071ea70();
      iVar11 = FUN_0071eac0();
      if (iVar11 != 0) {
        in_ECX[0x101] = *(int *)(iVar11 + 0x128);
      }
    }
    if (*(char *)((int)in_ECX + 0x441) == '\0') {
      *(undefined1 *)((int)in_ECX + 0x44a) = 1;
      *(undefined1 *)((int)in_ECX + 0x40d) = 1;
      *(undefined1 *)((int)in_ECX + 0x449) = 0;
      *(undefined1 *)(in_ECX + 0x113) = 0;
      *(undefined1 *)(in_ECX + 0x103) = 1;
      *(undefined1 *)((int)in_ECX + 0x43f) = 0;
      *(undefined1 *)(in_ECX + 0x110) = 0;
    }
    else {
      iVar11 = FUN_004ce200();
      fVar2 = *(float *)(iVar11 + 0xb4);
      fVar3 = *(float *)(iVar11 + 0xb8);
      fVar4 = (float)piVar13[0xa3];
      fVar5 = *(float *)(iVar11 + 0xbc);
      fVar6 = (float)piVar13[0xa4];
      fVar7 = (float)piVar13[0xa5];
      fStack_bc = (float)in_ECX[0x114] - fVar2;
      fStack_b8 = (float)in_ECX[0x115] - fVar3;
      fStack_b4 = (float)in_ECX[0x116];
      in_ECX[0x115] = (int)fVar3;
      in_ECX[0x114] = (int)fVar2;
      in_ECX[0x116] = (int)fVar5;
      cVar9 = *(char *)((int)in_ECX + 0x40d);
      fVar2 = (fVar4 - fVar2) * (fVar4 - fVar2) + (fVar6 - fVar3) * (fVar6 - fVar3) +
              (fVar7 - fVar5) * (fVar7 - fVar5);
      fStack_b4 = fStack_b4 - fVar5;
      *(char *)((int)in_ECX + 0x44a) = cVar9;
      if (1.0 <= fVar2) {
        *(undefined1 *)((int)in_ECX + 0x40d) = 0;
      }
      else {
        *(undefined1 *)((int)in_ECX + 0x40d) = 1;
      }
      if (((*(char *)((int)in_ECX + 0x40d) != '\0') && (cVar9 == '\0')) &&
         (cVar9 = FUN_0088e160(), cVar9 == '\0')) {
        *(undefined1 *)((int)in_ECX + 0x441) = 0;
        *(undefined1 *)((int)in_ECX + 1099) = 1;
        *(undefined1 *)((int)in_ECX + 0x449) = 0;
        *(undefined1 *)(in_ECX + 0x113) = 0;
        *(undefined1 *)(in_ECX + 0x103) = 1;
        *(undefined1 *)((int)in_ECX + 0x43f) = 0;
        *(undefined1 *)((int)in_ECX + 0x43d) = 1;
        FUN_00467320();
        uStack_4._0_1_ = 1;
        FUN_004e8df0();
        uVar19 = CONCAT44(auStack_c4,auStack_c0);
        uVar18 = 0x49;
        FUN_008a3160(0x49,auStack_c0,auStack_c4);
        FUN_008aa390(uVar18,uVar19);
        uStack_4 = (uint)uStack_4._1_3_ << 8;
        thunk_FUN_004020f0();
      }
      if (fStack_bc * fStack_bc + fStack_b8 * fStack_b8 + fStack_b4 * fStack_b4 < 100.0) {
        iVar11 = *(int *)(piVar13[0xa2] + 0x88);
        if ((iVar11 == 0) || (*(int *)(piVar13[0xa2] + 0x8c) - iVar11 >> 2 == 0)) {
          if (fVar2 <= 9.0) {
            *(undefined1 *)(in_ECX + 0x103) = 1;
          }
          else {
            *(undefined1 *)(in_ECX + 0x103) = 0;
          }
        }
        else {
          iVar11 = FUN_004ce200();
          uVar10 = FUN_0059fd60(iVar11 + 0xb4,0);
          *(undefined1 *)(in_ECX + 0x103) = uVar10;
        }
      }
      if ((char)in_ECX[0x113] != '\0') {
        *(undefined1 *)(in_ECX + 0x103) = 0;
      }
      if ((char)in_ECX[0x103] == '\0') {
        *(undefined1 *)(in_ECX + 0x113) = 1;
      }
    }
    cVar9 = FUN_0088e160();
    if (cVar9 == '\0') {
      if (*(char *)((int)in_ECX + 0x441) == '\0') {
        (**(code **)(*piVar13 + 0x68))();
      }
      else {
        (**(code **)(*piVar13 + 0x68))();
        *(undefined1 *)((int)in_ECX + 0x43f) = 0;
        if ((char)in_ECX[0x110] == '\0') {
          piVar13 = in_ECX + 0x101;
          if (in_ECX[0x101] == 0) {
            FUN_00467320();
            uVar19 = CONCAT44(auStack_d4,piVar13);
            uVar18 = 0x67;
            uStack_4 = CONCAT31(uStack_4._1_3_,6);
            FUN_008a3160(0x67,piVar13,auStack_d4);
            FUN_008aa390(uVar18,uVar19);
          }
          else {
            FUN_00467320();
            uVar19 = CONCAT44(auStack_e0,piVar13);
            uVar18 = 0x68;
            uStack_4 = CONCAT31(uStack_4._1_3_,7);
            FUN_008a3160(0x68,piVar13,auStack_e0);
            FUN_008aa390(uVar18,uVar19);
          }
          uStack_4 = uStack_4 & 0xffffff00;
          thunk_FUN_004020f0();
          *(undefined1 *)(in_ECX + 0x110) = 1;
          *(undefined1 *)((int)in_ECX + 0x43e) = 1;
        }
      }
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x441) = 1;
      FUN_0071ea70();
      iVar11 = FUN_0071eac0();
      if (iVar11 != 0) {
        piVar13 = (int *)(iVar11 + 0x128);
        (**(code **)(*in_ECX + 0x278))();
        iVar11 = FUN_004ce200();
        cVar9 = FUN_0059fd60(iVar11 + 0xb4,0);
        iVar11 = *piVar8;
        if (cVar9 == '\0') {
          pcVar16 = *(code **)(iVar11 + 0x6c);
        }
        else {
          pcVar16 = *(code **)(iVar11 + 0x70);
        }
        (*pcVar16)(piVar13);
        *(undefined1 *)(in_ECX + 0x110) = 0;
        if (*(char *)((int)in_ECX + 0x43f) == '\0') {
          if (*piVar13 == 0) {
            if ((char)in_ECX[0x103] == '\0') {
              FUN_00467320();
              uVar19 = CONCAT44(auStack_d0,piVar13);
              uVar18 = 99;
              uStack_4 = CONCAT31(uStack_4._1_3_,3);
              FUN_008a3160(99,piVar13,auStack_d0);
              FUN_008aa390(uVar18,uVar19);
            }
            else {
              FUN_00467320();
              uVar19 = CONCAT44(auStack_c8,piVar13);
              uVar18 = 0x65;
              uStack_4 = CONCAT31(uStack_4._1_3_,2);
              FUN_008a3160(0x65,piVar13,auStack_c8);
              FUN_008aa390(uVar18,uVar19);
            }
          }
          else if ((char)in_ECX[0x103] == '\0') {
            FUN_00467320();
            uVar19 = CONCAT44(auStack_cc,piVar13);
            uVar18 = 100;
            uStack_4 = CONCAT31(uStack_4._1_3_,5);
            FUN_008a3160(100,piVar13,auStack_cc);
            FUN_008aa390(uVar18,uVar19);
          }
          else {
            FUN_00467320();
            uVar19 = CONCAT44(auStack_d8,piVar13);
            uVar18 = 0x66;
            uStack_4 = CONCAT31(uStack_4._1_3_,4);
            FUN_008a3160(0x66,piVar13,auStack_d8);
            FUN_008aa390(uVar18,uVar19);
          }
          uStack_4 = uStack_4 & 0xffffff00;
          thunk_FUN_004020f0();
          *(undefined1 *)(in_ECX + 0x10f) = 1;
          *(undefined1 *)((int)in_ECX + 0x43f) = 1;
        }
      }
    }
    cVar9 = FUN_0088e160();
    if (cVar9 == '\0') goto LAB_0076666d;
    FUN_0071ea70();
    iVar11 = FUN_0071eac0();
    if (iVar11 == 0) goto LAB_0076666d;
    in_ECX[0x10a] = *(int *)(iVar11 + 0x128);
  }
  else {
    if (piStack_fc != (int *)0x0) {
      iVar11 = *piStack_fc;
      FUN_004e8df0();
      (**(code **)(iVar11 + 0xf0))();
      cVar9 = FUN_0088e160();
      if (cVar9 == '\0') {
        FUN_004e8df0();
        in_ECX[0x101] = iStack_e8;
        in_ECX[0x12a] = 0;
        in_ECX[299] = -0x80000000;
      }
      else {
        *(undefined8 *)(in_ECX + 0xfc) = *(undefined8 *)(DAT_0126deec + 0x30);
        iVar11 = FUN_0071ea70();
        iStack_dc = iVar11;
        iVar14 = FUN_0071eac0();
        *(undefined1 *)(iVar11 + 3000) = 0;
        if (iVar14 != 0) {
          Adept::PlayerIdentifier::ctor_dtor(*(undefined8 *)(DAT_0126deec + 0x40));
          if (((char)in_ECX[0x103] != '\0') && ((char)in_ECX[0x112] == '\0')) {
            uStack_64 = 0;
            uStack_60 = 0x80000000;
            uStack_a8 = 0;
            ppuStack_ac = Adept::PlayerIdentifier::vftable;
            FUN_00754af0(iVar14 + 0x10,in_ECX[0x5b],0,1,0xb,&ppuStack_ac,0,1);
            *(undefined1 *)(in_ECX + 0x112) = 1;
            FUN_00412680();
          }
          in_ECX[0x101] = *(int *)(iVar14 + 0x128);
          (**(code **)(*in_ECX + 0x278))();
          iVar11 = FUN_004ce200();
          cVar9 = FUN_0059fd60(iVar11 + 0xb4,0);
          if (cVar9 != '\0') {
            *(undefined1 *)(in_ECX + 0xfe) = 1;
            FUN_004e8df0();
            in_ECX[0xff] = iStack_e4;
            cVar9 = FUN_004eaf00();
            if (cVar9 != '\0') {
              FUN_00780610(0,0x1d,0);
            }
            if ((*(char *)(iStack_dc + 0x2d8) != '\0') && (*(char *)(iStack_dc + 0x988) != '\0')) {
              FUN_00780610(0,0x24,0);
            }
            iVar11 = FUN_004f1460();
            if (((iVar11 != 0) && (cVar9 = FUN_005c05c0(0,0x41a00000,4), cVar9 != '\0')) &&
               (cVar9 = (**(code **)(**(int **)(iVar11 + 0x180) + 0xc))(), cVar9 == '\0')) {
              FUN_00780610(0,0x1e,0);
            }
            piVar15 = (int *)FUN_0071ea70();
            if (piVar15 != (int *)0x0) {
              (**(code **)(*piVar15 + 0x27c))();
              iVar11 = *piStack_fc;
              uVar18 = FUN_004e8df0(0xff);
              (**(code **)(iVar11 + 0xf0))(uVar18);
            }
            uStack_14 = 0;
            uStack_10 = 0x80000000;
            uStack_58 = 0;
            ppuStack_5c = Adept::PlayerIdentifier::vftable;
            FUN_00754af0(iVar14 + 0x10,in_ECX[0x6a],0,1,0x17,&ppuStack_5c,0,1);
          }
        }
      }
      goto LAB_007660be;
    }
LAB_0076666d:
    in_ECX[0x10a] = 0xff;
  }
  if ((piStack_fc != (int *)0x0) && (cVar9 = FUN_0088e160(), cVar9 == '\0')) {
    *(double *)(in_ECX + 0x108) = *(double *)(DAT_0126deec + 0x30) + 1.0;
  }
LAB_007666a0:
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 007666d0  FUN_007666d0

undefined4 FUN_007666d0(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar1 = FUN_00488ca0(DAT_01954164);
  if (cVar1 != '\0') {
    cVar1 = FUN_00488ca0(DAT_01959d38);
    if (cVar1 != '\0') {
      FUN_00765990(param_2);
      iVar2 = (**(code **)(*param_3 + 0x100))();
      uStack_40 = 0x3f800000;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0x3f800000;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0x3f800000;
      uStack_1c = *(undefined4 *)(iVar2 + 0x28c);
      uStack_18 = *(undefined4 *)(iVar2 + 0x290);
      uStack_14 = *(undefined4 *)(iVar2 + 0x294);
      (**(code **)(*param_2 + 0x90))(&uStack_40);
      (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
    }
  }
  return 1;
}



// 007667c0  sr::srGameTypeExtraction::vf5A

void sr::srGameTypeExtraction::vf5A(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined4 local_14;
  undefined4 uStack_10;
  
  srGameType::vf5A();
  uVar2 = *(uint *)(in_ECX + 0x410) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x410)) {
    piVar6 = (int *)0x0;
  }
  FUN_004e8df0(0xff);
  *(undefined4 *)(in_ECX + 0x408) = local_14;
  if ((*(char *)(in_ECX + 0x5b) != '\0') && (piVar6 != (int *)0x0)) {
    iVar4 = *piVar6;
    uVar3 = FUN_004e8df0(0xff);
    (**(code **)(iVar4 + 0xf0))(uVar3);
    cVar1 = FUN_0088e160();
    if (cVar1 != '\0') {
      FUN_0071ea70();
      iVar4 = FUN_0071eac0();
      if ((iVar4 != 0) && (piVar5 = (int *)FUN_0071ea70(), piVar5 != (int *)0x0)) {
        *(int *)(in_ECX + 0x408) = piVar5[0x20];
        (**(code **)(*piVar5 + 0x27c))(piVar6);
        FUN_004e8df0(0xff);
        *(undefined4 *)(in_ECX + 0x404) = uStack_10;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x410) = 0;
  return;
}



// 007668f0  sr::srGameTypeExtraction::vf6C

undefined4 sr::srGameTypeExtraction::vf6C(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *in_ECX;
  int iVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uStack_160;
  int local_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int aiStack_148 [8];
  int iStack_128;
  int iStack_124;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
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
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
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
  
  FUN_004e8df0(0xff);
  fVar10 = (float10)(**(code **)(*in_ECX + 0x130))();
  if (fVar10 <= (float10)0) {
    *(undefined1 *)(in_ECX + 0xfe) = 0;
    FUN_004e8df0(0xff);
    local_158 = iStack_11c;
    (**(code **)(*in_ECX + 0x1a0))();
  }
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 != '\0') {
    iVar9 = 0;
    iStack_154 = 0;
    iVar2 = (**(code **)(*in_ECX + 0xd0))();
    if (0 < iVar2) {
      do {
        uVar3 = FUN_004e70e0(iVar9);
        iVar4 = FUN_0075af70(uVar3);
        iStack_154 = iStack_154 + iVar4;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar2);
      if (iStack_154 != 0) goto LAB_007669bf;
    }
    *(undefined1 *)(in_ECX + 0xfe) = 0;
    FUN_004e8df0(0xff);
    local_158 = iStack_114;
    (**(code **)(*in_ECX + 0x1a0))();
  }
LAB_007669bf:
  iStack_154 = srGameType::vf6C();
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if ((cVar1 != '\0') && ((char)in_ECX[0xfe] != '\0')) {
    iStack_150 = in_ECX[0x69];
    (**(code **)(*in_ECX + 0x130))();
    iVar4 = FUN_009899c0();
    iVar2 = in_ECX[0x67];
    iVar9 = iVar4 * in_ECX[0x6b];
    if (in_ECX[0x6c] < iVar4 * in_ECX[0x6b]) {
      iVar9 = in_ECX[0x6c];
    }
    iVar4 = iVar9 % iVar2;
    if ((float)iVar2 * 0.5 <= (float)iVar4) {
      iVar4 = iVar2 - iVar4;
    }
    else {
      iVar4 = -iVar4;
    }
    iVar9 = iVar9 + iVar4;
    local_158 = in_ECX[0xff];
    (**(code **)(*in_ECX + 0x248))(in_ECX + 0xff,iStack_150,0,0x12,0x12);
    (**(code **)(*in_ECX + 0x130))();
    uVar3 = FUN_009899c0();
    uVar11 = 0x18;
    uVar5 = FUN_004e7010(in_ECX + 0xff);
    Adept::PlayerIdentifier::ctor_dtor(uVar5,iVar9,uVar11,uVar3);
    (**(code **)(*in_ECX + 0x1a0))();
  }
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 != '\0') {
    return iStack_154;
  }
  iVar2 = 0;
  if ((char)in_ECX[0xfe] == '\0') {
    local_158 = in_ECX[0xaf];
    iStack_154 = 0;
    piVar6 = (int *)FUN_004e8df0(0xff);
  }
  else {
    iStack_154 = 2;
    piVar6 = &local_158;
  }
  Adept::PlayerIdentifier::ctor_dtor(piVar6);
  if (local_158 == 0xff) {
    aiStack_148[4] = 0;
    aiStack_148[5] = 0;
    aiStack_148[0] = 0;
    aiStack_148[1] = 0;
    aiStack_148[2] = 0;
    aiStack_148[3] = 0;
    iStack_14c = (**(code **)(*in_ECX + 0xd0))();
    if (0 < iStack_14c) {
      do {
        uVar3 = FUN_004e70e0(iVar2);
        iStack_150 = FUN_0075aee0(uVar3);
        iStack_150 = iStack_150 + aiStack_148[iVar2 + 2];
        iVar9 = FUN_0075af70(uVar3);
        aiStack_148[iVar2 + 4] = aiStack_148[iVar2 + 4] + iVar9;
        iVar9 = FUN_0075b1a0(uVar3);
        aiStack_148[iVar2] = aiStack_148[iVar2] + iVar9;
        iVar9 = FUN_0075aee0(uVar3);
        iVar4 = iVar2 + 1;
        aiStack_148[iVar2 + 2] = iVar9 + iStack_150;
        iVar2 = iVar4;
      } while (iVar4 < iStack_14c);
    }
    iStack_128 = (&DAT_011e8cf0)[(in_ECX[0x104] & 0xffffU) * 2];
    iStack_124 = (&DAT_011e8cf4)[(in_ECX[0x104] & 0xffffU) * 2];
    if (((iStack_124 == in_ECX[0x104]) && (iStack_128 != 0)) &&
       (iVar2 = in_ECX[0x102], iVar2 != 0xff)) {
      iStack_154 = 4;
      local_158 = iVar2;
      if (iVar2 == 0) {
        (**(code **)(*in_ECX + 0x248))(&local_158,in_ECX[0x62],0,0x13,0x13);
      }
      else {
        (**(code **)(*in_ECX + 0x248))(&local_158,0,in_ECX[0x61],0x11,0x11);
      }
    }
    if (local_158 == 0xff) {
      if (aiStack_148[1] - aiStack_148[5] < aiStack_148[0] - aiStack_148[4]) {
        FUN_004e8df0(1);
        iVar2 = in_ECX[0x62];
        uVar5 = 0x13;
        uVar3 = 0x13;
        iVar9 = 0;
        local_158 = iStack_14c;
LAB_00766c8e:
        iStack_154 = 1;
        (**(code **)(*in_ECX + 0x248))(&local_158,iVar2,iVar9,uVar3,uVar5);
        if (local_158 != 0xff) goto LAB_00766d16;
      }
      else if (aiStack_148[0] - aiStack_148[4] < aiStack_148[1] - aiStack_148[5]) {
        FUN_004e8df0(0);
        uVar5 = 0x11;
        local_158 = iStack_150;
        iVar9 = in_ECX[0x61];
        uVar3 = 0x11;
        iVar2 = 0;
        goto LAB_00766c8e;
      }
      iStack_154 = 3;
      if (aiStack_148[2] < aiStack_148[3]) {
        FUN_004e8df0(1);
        uVar5 = 0x13;
        uVar3 = 0x13;
        local_158 = iStack_118;
        iVar2 = in_ECX[0x62];
        iVar9 = 0;
      }
      else {
        if (aiStack_148[3] < aiStack_148[2]) {
          FUN_004e8df0(0);
          local_158 = aiStack_148[7];
        }
        else {
          uVar7 = FUN_00487f60();
          uVar7 = uVar7 & 0x80000001;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
          }
          FUN_004e8df0(uVar7);
          local_158 = aiStack_148[6];
          if (aiStack_148[6] == 0) {
            (**(code **)(*in_ECX + 0x248))(&local_158,in_ECX[0x62],0,0x13,0x13);
            goto LAB_00766d16;
          }
        }
        iVar9 = in_ECX[0x61];
        uVar5 = 0x11;
        uVar3 = 0x11;
        iVar2 = 0;
      }
      (**(code **)(*in_ECX + 0x248))(&local_158,iVar2,iVar9,uVar3,uVar5);
    }
  }
LAB_00766d16:
  iVar9 = iStack_154;
  iVar2 = local_158;
  FUN_007505f0(iStack_154,local_158);
  switch(iVar9) {
  case 0:
    iVar9 = in_ECX[iVar2 * 2 + 0xec];
    iVar2 = in_ECX[iVar2 * 2 + 0xed];
    if ((iVar9 == DAT_01277b08) && (iVar2 == DAT_01277b0c)) {
      return iStack_154;
    }
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_110 = 0x3f800000;
    uStack_100 = 0x3f800000;
    uStack_f0 = 0x3f800000;
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    puVar8 = &uStack_110;
    break;
  case 1:
    iVar9 = in_ECX[iVar2 * 2 + 0xf8];
    iVar2 = in_ECX[iVar2 * 2 + 0xf9];
    if ((iVar9 == DAT_01277b08) && (iVar2 == DAT_01277b0c)) {
      return iStack_154;
    }
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_50 = 0x3f800000;
    uStack_40 = 0x3f800000;
    uStack_30 = 0x3f800000;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    puVar8 = &uStack_50;
    goto LAB_00766eba;
  case 2:
    iVar9 = in_ECX[iVar2 * 2 + 0xe8];
    iVar2 = in_ECX[iVar2 * 2 + 0xe9];
    if ((iVar9 == DAT_01277b08) && (iVar2 == DAT_01277b0c)) {
      return iStack_154;
    }
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_80 = 0x3f800000;
    uStack_70 = 0x3f800000;
    uStack_60 = 0x3f800000;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    puVar8 = &uStack_80;
    break;
  case 3:
    iVar9 = in_ECX[iVar2 * 2 + 0xf0];
    iVar2 = in_ECX[iVar2 * 2 + 0xf1];
    if ((iVar9 == DAT_01277b08) && (iVar2 == DAT_01277b0c)) {
      return iStack_154;
    }
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_e0 = 0x3f800000;
    uStack_d0 = 0x3f800000;
    uStack_c0 = 0x3f800000;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    puVar8 = &uStack_e0;
LAB_00766eba:
    (**(code **)(*in_ECX + 600))(iVar9,iVar2,puVar8);
    return uStack_160;
  case 4:
    iVar9 = in_ECX[iVar2 * 2 + 0xf4];
    iVar2 = in_ECX[iVar2 * 2 + 0xf5];
    if ((iVar9 == DAT_01277b08) && (iVar2 == DAT_01277b0c)) {
      return iStack_154;
    }
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_b0 = 0x3f800000;
    uStack_a0 = 0x3f800000;
    uStack_90 = 0x3f800000;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    puVar8 = &uStack_b0;
    break;
  default:
    goto LAB_007670f5;
  }
  (**(code **)(*in_ECX + 600))(iVar9,iVar2,puVar8);
LAB_007670f5:
  return iStack_154;
}



// 00767120  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e536a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101e08,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::srGameTypeExtraction");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01954164 = ctor_dtor(local_24,DAT_01953fdc,0x11,0x219,0x29,&DAT_00f48990,&LAB_00765b60,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00767220  sr::srGameTypeExtraction::vf56

void sr::srGameTypeExtraction::vf56(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  int iStack_30;
  undefined **appuStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e536d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  srGameType::vf56();
  if (*(char *)((int)in_ECX + 0x5b) != '\0') {
    iVar2 = (**(code **)(*in_ECX + 0x100))();
    iVar3 = FUN_004665d0(0x70);
    if (iVar3 == 0) {
      std::exception::exception((exception *)appuStack_28,&PTR_s_bad_allocation_01101e08,1);
      appuStack_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_28,(ThrowInfo *)&DAT_01050758);
    }
    uStack_4 = 0;
    piVar4 = (int *)OrderFormWeapon::ctor_dtor(iVar2 + 0x278,1,0,0,0,in_ECX);
    uStack_4 = 0xffffffff;
    (**(code **)(*piVar4 + 8))();
    FUN_00752f20();
  }
  pcVar1 = *(code **)(*in_ECX + 0xd0);
  *(undefined1 *)(in_ECX + 0xfe) = 0;
  *(undefined1 *)(in_ECX + 0x103) = 0;
  in_ECX[0xfc] = -0x20000000;
  in_ECX[0xfd] = 0x416312cf;
  *(undefined1 *)(in_ECX + 0x112) = 0;
  iVar2 = (*pcVar1)();
  iStack_30 = 0;
  if (0 < iVar2) {
    do {
      FUN_004e70e0();
      iVar3 = FUN_004808c0();
      iVar7 = 0;
      if (0 < iVar3) {
        do {
          iVar5 = FUN_00480a20();
          if (iVar5 != 0) {
            FUN_00782710();
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar3);
      }
      iStack_30 = iStack_30 + 1;
    } while (iStack_30 < iVar2);
  }
  if ((*(char *)((int)in_ECX + 0x5b) != '\0') && (0 < in_ECX[0x32])) {
    if (in_ECX[0xa3] == 0) {
      (**(code **)(*in_ECX + 0x234))(0);
    }
    iVar2 = FUN_004e7200();
    if (iVar2 == 0) {
LAB_0076747d:
      FUN_004e8df0(0xff);
      iVar2 = 0;
LAB_00767490:
      FUN_007505d0(iVar2);
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x54);
      iVar7 = (**(code **)(*in_ECX + 0xd0))();
      iVar5 = 0;
      if (0 < iVar7) {
        do {
          iVar6 = FUN_004e70e0();
          if (*(int *)(iVar6 + 0x54) < iVar3) {
            if ((char)in_ECX[0x9c] == '\0') {
              iVar2 = *(int *)(iVar6 + 0x54);
            }
            else {
              iVar3 = *(int *)(iVar2 + 0x58);
              iVar2 = *(int *)(iVar6 + 0x58);
            }
            iVar2 = (iVar3 - iVar2) / 2;
            if (in_ECX[0xa3] != 0) {
              (**(code **)(*in_ECX + 0x234))(iVar2);
            }
            if (iVar2 < 1) goto LAB_0076747d;
            iVar2 = iVar2 + -1;
            if (4 < iVar2) {
              iVar2 = 4;
            }
            iVar3 = FUN_0075b1a0();
            iVar2 = (int)((float)iVar3 * (float)in_ECX[iVar2 + 0x9d]);
            iVar3 = FUN_0075b1a0();
            if (iVar3 < iVar2) {
              iVar2 = FUN_0075b1a0();
            }
            goto LAB_00767490;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
      }
    }
  }
  (**(code **)(*in_ECX + 100))();
  piVar4 = DAT_01954178;
  if (DAT_01954178 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01954178 == (int *)0x0) {
      if ((DAT_01954174 & 1) == 0) {
        DAT_01954174 = DAT_01954174 | 1;
        puStack_8 = (undefined1 *)0x1;
        FUN_00473140(1,"srm:roundstart");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_01954178 = &DAT_01954168;
    }
    piVar4 = DAT_01954178;
    FUN_00471d80();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    FUN_00472900(piVar4,"%0I64x%0I64x,%d",uStack_20,uStack_1c,uStack_18,uStack_14,in_ECX[0x32]);
  }
  ExceptionList = pvStack_10;
  return;
}



// 00767560  FUN_00767560

void FUN_00767560(void)

{
  if (DAT_0195417c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195417c)(1);
  }
  DAT_0195417c = (undefined4 *)0x0;
  return;
}



// 007675c0  sr::srGameTypeCTF::vf58

void sr::srGameTypeCTF::vf58(void)

{
  int in_ECX;
  
  srGameType::vf58();
  *(undefined1 *)(in_ECX + 0x426) = 1;
  *(undefined1 *)(in_ECX + 0x3f2) = 1;
  *(undefined1 *)(in_ECX + 0x425) = 0;
  *(undefined1 *)(in_ECX + 0x428) = 0;
  *(undefined1 *)(in_ECX + 0x3f1) = 1;
  *(undefined1 *)(in_ECX + 0x403) = 0;
  *(undefined1 *)(in_ECX + 0x404) = 0;
  *(undefined4 *)(in_ECX + 0x490) = 0;
  *(undefined4 *)(in_ECX + 0x494) = 0x80000000;
  return;
}



// 00767610  sr::srGameTypeCTF::vf51

void sr::srGameTypeCTF::vf51(void)

{
  int *piVar1;
  int *in_ECX;
  int iStack_4;
  
  Adept::GameTypeRounds::vf51();
  piVar1 = (int *)(**(code **)(*in_ECX + 0x100))();
  iStack_4 = in_ECX[0xb2];
  (**(code **)(*piVar1 + 0x70))(&iStack_4);
  return;
}



// 00767640  sr::srGameTypeCTF::vf1A

undefined4 sr::srGameTypeCTF::vf1A(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 extraout_ST0;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0xf8))();
    if (cVar1 != '\0') {
      return 0;
    }
    if ((char)param_1[0x8e] != '\0') {
      return 1;
    }
    cVar1 = FUN_00488ca0(DAT_01957a30);
    if (((cVar1 != '\0') && (*(char *)((int)in_ECX + 0x29a) != '\0')) &&
       (iVar2 = FUN_0075b080(param_1 + 0x4a), iVar2 != 0)) {
      return 1;
    }
    if (((0 < in_ECX[0xb0]) && (cVar1 = (**(code **)(*in_ECX + 0x1a8))(), cVar1 != '\0')) &&
       ((param_1[0x4a] == in_ECX[0xb1] &&
        ((FUN_0051da50(), (float10)5.0 < extraout_ST0 && (param_1[0x8d] == 0)))))) {
      return 1;
    }
  }
  uVar3 = Adept::GameType::vf1A(param_1);
  return uVar3;
}



// 00767700  sr::srGameTypeCTF::vf1E

void sr::srGameTypeCTF::vf1E(int param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (((cVar1 != '\0') && (0 < in_ECX[0xb0])) && (*(int *)(param_1 + 0x128) == in_ECX[0xb1])) {
    *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + 1;
    *(undefined1 *)(param_1 + 0x238) = 1;
    FUN_007505d0(in_ECX[0xb0] + -1,in_ECX[0xb1]);
  }
  return;
}



// 00767760  sr::srGameTypeCTF::vf1C

void sr::srGameTypeCTF::vf1C(int *param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 != '\0') {
    cVar1 = FUN_00488ca0(DAT_01957a30);
    if ((((cVar1 != '\0') && (*(char *)((int)in_ECX + 0x29a) != '\0')) ||
        ((char)in_ECX[0xb] != '\0')) || ((char)param_1[0x8e] != '\0')) {
      (**(code **)(*param_1 + 0x14c))();
    }
    *(undefined1 *)((int)param_1 + 0x239) = 1;
  }
  return;
}



// 007677c0  sr::srGameTypeCTF::vf38

undefined4 sr::srGameTypeCTF::vf38(int *param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x410) == *param_1) && (*(int *)(in_ECX + 0x414) == param_1[1])) {
    return 0;
  }
  return 1;
}



// 007677f0  sr::srGameTypeCTF::vf32

undefined4 * sr::srGameTypeCTF::vf32(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar2 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_004e70e0(iVar4);
      cVar1 = FUN_004e9f30(in_ECX + 0xe7);
      if (cVar1 != '\0') {
        *param_1 = *(undefined4 *)(iVar3 + 0x2c);
        return param_1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_004e8df0(0xff);
  return param_1;
}



// 00767860  sr::srGameTypeCTF::vf9E

undefined4 sr::srGameTypeCTF::vf9E(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x100))();
  return *(undefined4 *)(iVar1 + 0x248);
}



// 00767880  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53740;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = sr::srGameTypeCTF::vftable;
  FUN_004e8df0(0xff);
  in_ECX[0xe8] = 0;
  in_ECX[0xe9] = 0;
  in_ECX[0xea] = 0;
  in_ECX[0xeb] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xed] = 0;
  in_ECX[0xee] = 0;
  in_ECX[0xef] = 0;
  in_ECX[0xf0] = 0;
  in_ECX[0xf1] = 0;
  in_ECX[0xf2] = 0;
  in_ECX[0xf3] = 0;
  FUN_004ea950(0);
  local_4._0_1_ = 1;
  FUN_004ea950(0);
  local_4._0_1_ = 2;
  FUN_004ea950(0);
  local_4._0_1_ = 3;
  FUN_004ea950(0);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_004ea950(0);
  in_ECX[0x102] = 0;
  in_ECX[0x104] = 0;
  in_ECX[0x105] = 0;
  in_ECX[0x124] = 0;
  in_ECX[0x125] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x113) = 0;
  in_ECX[0x112] = vftable;
  *(undefined8 *)(in_ECX + 0xfe) = 0;
  *(undefined1 *)(in_ECX + 0x100) = 0;
  *(undefined1 *)((int)in_ECX + 0x401) = 0;
  *(undefined1 *)((int)in_ECX + 0x402) = 0;
  *(undefined1 *)((int)in_ECX + 0x405) = 0;
  *(undefined1 *)(in_ECX + 0x10a) = 0;
  *(undefined1 *)(in_ECX + 0xfc) = 0;
  *(undefined1 *)((int)in_ECX + 0x3f1) = 0;
  in_ECX[0xe6] = 0;
  in_ECX[0xe7] = 0xfe;
  in_ECX[0x104] = DAT_01277b08;
  in_ECX[0x105] = DAT_01277b0c;
  in_ECX[0xe8] = DAT_01277b08;
  in_ECX[0xe9] = DAT_01277b0c;
  in_ECX[0xea] = DAT_01277b08;
  in_ECX[0xeb] = DAT_01277b0c;
  in_ECX[0xf0] = DAT_01277b08;
  in_ECX[0xf1] = DAT_01277b0c;
  in_ECX[0xf2] = DAT_01277b08;
  in_ECX[0xf3] = DAT_01277b0c;
  in_ECX[0xec] = DAT_01277b08;
  in_ECX[0xed] = DAT_01277b0c;
  in_ECX[0xee] = DAT_01277b08;
  in_ECX[0xef] = DAT_01277b0c;
  *(undefined1 *)((int)in_ECX + 0x3f3) = 0;
  ExceptionList = local_c;
  return;
}



// 00767ab0  sr::srGameTypeCTF::vf29

bool sr::srGameTypeCTF::vf29(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x68))(param_1);
  return cVar1 == '\0';
}



// 00767ad0  sr::srGameTypeCTF::vf35

undefined1 sr::srGameTypeCTF::vf35(void)

{
  return 0;
}



// 00767ae0  sr::srGameTypeCTF::vf33

void sr::srGameTypeCTF::vf33(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x39c);
  return;
}



// 00767af0  sr::srGameTypeCTF::vf97

int sr::srGameTypeCTF::vf97(void)

{
  int in_ECX;
  
  return in_ECX + 0x408;
}



// 00767b00  sr::srGameTypeCTF::vf99

undefined4 sr::srGameTypeCTF::vf99(void)

{
  return 1;
}



// 00767b10  sr::srGameTypeCTF::vf9D

undefined1 sr::srGameTypeCTF::vf9D(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x3f1);
}



// 00767b20  sr::srGameTypeCTF::vf85

undefined4 sr::srGameTypeCTF::vf85(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x170);
}



// 00767b30  sr::srGameTypeCTF::vfA1

undefined4 sr::srGameTypeCTF::vfA1(void)

{
  int in_ECX;
  
  if (*(double *)(DAT_0126deec + 0x30) <= *(double *)(in_ECX + 0x3f8) &&
      *(double *)(in_ECX + 0x3f8) != *(double *)(DAT_0126deec + 0x30)) {
    return 1;
  }
  return 0;
}



// 00767b50  sr::srGameTypeCTF::ctor_dtor

void sr::srGameTypeCTF::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e537ae;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 5;
  if (((&DAT_011e8cf4)[(in_ECX[0x102] & 0xffff) * 2] == in_ECX[0x102]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x102] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x102] & 0xffff) * 2] + 0x54))(uVar1);
  }
  local_4._0_1_ = 4;
  FUN_004eaa00();
  local_4._0_1_ = 3;
  FUN_004eaa00();
  local_4._0_1_ = 2;
  FUN_004eaa00();
  local_4._0_1_ = 1;
  FUN_004eaa00();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004eaa00();
  local_4 = 0xffffffff;
  srGameType::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00767c50  sr::srGameTypeCTF::vf01

void sr::srGameTypeCTF::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_0195417c);
  srGameType::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x418,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x41c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x420,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3d0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x398,4);
    FUN_004e9230(param_1,in_ECX + 0x39c);
    if ((*param_2 & 0xfff00000) < 0x1d00000) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3a0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c0,8);
      iVar2 = in_ECX + 0x3c8;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3a0);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3a8,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c0,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c8,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3b0,8);
      iVar2 = in_ECX + 0x3b8;
    }
    (**(code **)(*param_1 + 0x18))(iVar2,8);
    FUN_004eaa20(param_1,in_ECX + 0x3d4);
    FUN_004eaa20(param_1,in_ECX + 0x3d8);
    FUN_004eaa20(param_1,in_ECX + 0x3dc);
    FUN_004eaa20(param_1,in_ECX + 0x3e0);
    FUN_004eaa20(param_1,in_ECX + 0x3e4);
    iVar2 = in_ECX + 0x1c;
    FUN_004ea9b0(iVar2);
    FUN_004ea9b0(iVar2);
    FUN_004ea9b0(iVar2);
    FUN_004ea9b0(iVar2);
    FUN_004ea9b0(iVar2);
  }
  return;
}



// 00767e20  sr::srGameTypeCTF::vf02

void sr::srGameTypeCTF::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  srGameType::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x418,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x41c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x420,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3d0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x398,4);
    FUN_004e9260(param_1,in_ECX + 0x39c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3b0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3b8,8);
    FUN_004eaa50(param_1,in_ECX + 0x3d4);
    FUN_004eaa50(param_1,in_ECX + 0x3d8);
    FUN_004eaa50(param_1,in_ECX + 0x3dc);
    FUN_004eaa50(param_1,in_ECX + 0x3e0);
    FUN_004eaa50(param_1,in_ECX + 0x3e4);
  }
  return;
}



// 00767f60  sr::srGameTypeCTF::vf9B

void sr::srGameTypeCTF::vf9B(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x408) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x408)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00767fae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// 00767fc0  sr::srGameTypeCTF::vf14

void sr::srGameTypeCTF::vf14(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  srGameType::vf14();
  if ((char)in_ECX[0x17] != '\0') {
    (**(code **)(*in_ECX + 0x100))();
    if (((char)in_ECX[0x16] != '\0') && (*(char *)((int)in_ECX + 0x5b) != '\0')) {
      iVar2 = FUN_0071eb40();
      if ((*(char *)((int)in_ECX + 0x3f3) != '\0') && (iVar2 != 0)) {
        (**(code **)(*in_ECX + 0x268))(iVar2);
      }
      cVar1 = (**(code **)(*in_ECX + 0x1a8))();
      if ((((cVar1 != '\0') && (iVar2 != 0)) && (cVar1 = FUN_0088e160(), cVar1 == '\0')) &&
         ((*(char *)((int)in_ECX + 0x3f1) == '\0' &&
          ((double)(float)in_ECX[0xe6] <=
           *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xfa))))) {
        (**(code **)(*in_ECX + 0x268))(iVar2);
      }
    }
    cVar1 = (**(code **)(*in_ECX + 0x1a8))();
    if ((cVar1 != '\0') || (in_ECX[0x2a] == 5)) {
      FUN_00752ea0(0);
    }
  }
  return;
}



// 007680a0  sr::srGameTypeCTF::vf98

undefined4 sr::srGameTypeCTF::vf98(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x408) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x408)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
      ) && (cVar1 = FUN_0088e160(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// 00768100  FUN_00768100

void FUN_00768100(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  LONG LVar7;
  int *in_ECX;
  undefined1 auStack_a2 [14];
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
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
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e537eb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 0x100))(DAT_01106d90 ^ (uint)(auStack_a2 + -0xe));
  iStack_70 = (&DAT_011e8cf0)[(in_ECX[0x102] & 0xffffU) * 2];
  iStack_6c = (&DAT_011e8cf4)[(in_ECX[0x102] & 0xffffU) * 2];
  if ((iStack_6c == in_ECX[0x102]) && (iStack_70 != 0)) {
    puVar2 = (undefined4 *)FUN_0059e740(auStack_5c);
    uStack_68 = *puVar2;
    uStack_64 = puVar2[1];
    uStack_60 = puVar2[2];
    iStack_78 = (**(code **)(*in_ECX + 0xd0))();
    iStack_88 = 0;
    if (0 < iStack_78) {
      do {
        iStack_7c = FUN_004e70e0(iStack_88);
        iStack_7c = iStack_7c + 0x1c;
        iStack_80 = FUN_004808c0();
        (**(code **)(*in_ECX + 200))(auStack_74);
        iStack_84 = 0;
        if (0 < iStack_80) {
          do {
            piVar3 = (int *)FUN_00480a20(iStack_84);
            if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0'))
            {
              iVar5 = piVar3[0x159];
              iVar4 = FUN_007c5550();
              if ((iVar4 != 0) && (iVar5 = FUN_008ff880(iVar5), iVar5 == 0)) {
                uVar6 = FUN_004ea990();
                FUN_00467320(uVar6);
                uStack_50 = 0x3f800000;
                uStack_4c = 0x3f800000;
                uStack_48 = 0x3f800000;
                uStack_14 = 0;
                uStack_44 = 0x3f4ccccd;
                if ((DAT_01277a04 & 1) == 0) {
                  DAT_01277a04 = DAT_01277a04 | 1;
                  DAT_012779f8 = 0;
                  DAT_012779fc = 0;
                  DAT_01277a00 = 0;
                }
                uVar6 = std::bad_alloc::ctor_dtor
                                  (iStack_70,&iStack_94,&DAT_012779f8,2,&uStack_50,&uStack_50,
                                   &uStack_50,&uStack_50,0xbff0000000000000,0,0xbff0000000000000,
                                   0xbff0000000000000,1,1);
                uStack_14 = 0xffffffff;
                if ((iStack_94 != 0) &&
                   (LVar7 = InterlockedDecrement((LONG *)(iStack_94 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(iStack_94 + -4,DAT_011e86d8);
                }
                iVar5 = FUN_008ff880(uVar6);
                *(undefined1 *)(iVar5 + 0x94) = 1;
                FUN_007c7630(0,uVar6);
              }
              iVar5 = piVar3[0x15b];
              iVar4 = FUN_007c5550();
              if ((iVar4 != 0) && (iVar5 = FUN_008ff880(iVar5), iVar5 == 0)) {
                uVar6 = FUN_004ea990();
                FUN_00467320(uVar6);
                uStack_40 = 0x3f800000;
                uStack_3c = 0x3f800000;
                uStack_38 = 0x3f800000;
                uStack_14 = 1;
                uStack_34 = 0x3f4ccccd;
                if ((DAT_01277a04 & 1) == 0) {
                  DAT_01277a04 = DAT_01277a04 | 1;
                  DAT_012779f8 = 0;
                  DAT_012779fc = 0;
                  DAT_01277a00 = 0;
                }
                uVar6 = std::bad_alloc::ctor_dtor
                                  (iStack_70,&iStack_90,&DAT_012779f8,2,&uStack_40,&uStack_40,
                                   &uStack_40,&uStack_40,0xbff0000000000000,0,0xbff0000000000000,
                                   0xbff0000000000000,1,1);
                uStack_14 = 0xffffffff;
                if ((iStack_90 != 0) &&
                   (LVar7 = InterlockedDecrement((LONG *)(iStack_90 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(iStack_90 + -4,DAT_011e86d8);
                }
                iVar5 = FUN_008ff880(uVar6);
                *(undefined1 *)(iVar5 + 0x94) = 1;
                FUN_007c7630(2,uVar6);
              }
              iVar5 = piVar3[0x15a];
              iVar4 = FUN_007c5550();
              if ((iVar4 != 0) && (iVar5 = FUN_008ff880(iVar5), iVar5 == 0)) {
                uVar6 = FUN_004ea990();
                FUN_00467320(uVar6);
                uStack_14 = 2;
                if ((DAT_01942bf0 & 1) == 0) {
                  DAT_01942bf0 = DAT_01942bf0 | 1;
                  DAT_01942be0 = 0;
                  DAT_01942be4 = 0;
                  DAT_01942be8 = 0;
                  DAT_01942bec = 0;
                }
                uStack_30 = 0x3f800000;
                uStack_2c = 0x3f800000;
                uStack_28 = 0x3f800000;
                uStack_24 = 0x3f4ccccd;
                uVar6 = std::bad_alloc::ctor_dtor
                                  (0,&iStack_8c,&uStack_68,8,&uStack_30,&uStack_30,&uStack_30,
                                   &DAT_01942be0,0xbff0000000000000,0,0x412e847e00000000,
                                   0x3fe0000000000000,1,1);
                uStack_14 = 0xffffffff;
                if ((iStack_8c != 0) &&
                   (LVar7 = InterlockedDecrement((LONG *)(iStack_8c + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(iStack_8c + -4,DAT_011e86d8);
                }
                iVar5 = FUN_008ff880(uVar6);
                *(undefined1 *)(iVar5 + 0x94) = 1;
                FUN_007c7630(1,uVar6);
              }
            }
            iStack_84 = iStack_84 + 1;
          } while (iStack_84 < iStack_80);
        }
        iStack_88 = iStack_88 + 1;
      } while (iStack_88 < iStack_78);
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00768690  sr::srGameTypeCTF::vf4E

void sr::srGameTypeCTF::vf4E(void)

{
  int in_ECX;
  
  srGameType::vf4E();
  FUN_00768100();
  *(undefined1 *)(in_ECX + 0x405) = 0;
  return;
}



// 007686b0  sr::srGameTypeCTF::vf4D

int sr::srGameTypeCTF::vf4D(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x408);
  uVar4 = *(uint *)(in_ECX + 0x408) & 0xffff;
  if (((&DAT_011e8cf4)[uVar4 * 2] == *piVar1) && ((&DAT_011e8cf0)[uVar4 * 2] != 0)) {
    iVar5 = srGameType::vf4D();
    return iVar5;
  }
  iVar5 = FUN_0071eb40();
  if (iVar5 == 0) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = *(int *)(iVar5 + 4);
  }
  iVar6 = FUN_0071eb40();
  iVar5 = 0;
  if (iVar6 != 0) {
    iVar6 = FUN_004ce200();
    uVar2 = *(undefined4 *)(iVar6 + 0xb8);
    uVar3 = *(undefined4 *)(iVar6 + 0xbc);
    iVar5 = iVar6 + 0xb4;
    *(undefined4 *)(in_ECX + 0x430) = *(undefined4 *)(iVar6 + 0xb4);
    *(undefined4 *)(in_ECX + 0x434) = uVar2;
    *(undefined4 *)(in_ECX + 0x438) = uVar3;
  }
  return iVar5;
}



// 00768780  sr::srGameTypeCTF::vf9F

undefined4 sr::srGameTypeCTF::vf9F(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (0.0 < *(double *)(in_ECX + 0x98)) {
    if (*(char *)(in_ECX + 0x3f1) == '\0') {
      return 1;
    }
    iVar2 = FUN_0071eb40();
    if ((iVar2 != 0) && (cVar1 = FUN_0088e160(), cVar1 != '\0')) {
      return 1;
    }
  }
  return 0;
}



// 007687c0  FUN_007687c0

void FUN_007687c0(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x408) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x408)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    if (param_1 == 0) goto LAB_00768876;
    iVar2 = FUN_004ce200();
    if (iVar2 == 0) {
      return;
    }
    *(undefined1 *)(in_ECX + 0x3f2) = 1;
    *(undefined1 *)(in_ECX + 0x426) = 1;
    *(undefined4 *)(in_ECX + 0x430) = *(undefined4 *)(iVar2 + 0xb4);
    *(undefined4 *)(in_ECX + 0x434) = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 *)(in_ECX + 0x438) = *(undefined4 *)(iVar2 + 0xbc);
  }
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x410) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(in_ECX + 0x414) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(in_ECX + 0x408) = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_00768876:
  *(undefined4 *)(in_ECX + 0x408) = 0;
  return;
}



// 00768890  sr::srGameTypeCTF::vf9C

uint sr::srGameTypeCTF::vf9C(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x408) & 0xffff;
  uVar2 = (&DAT_011e8cf4)[uVar1 * 2];
  if (((uVar2 == *(uint *)(in_ECX + 0x408)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) &&
     (uVar2 = FUN_0088e160(), (char)uVar2 != '\0')) {
    FUN_0071ea70();
    iVar3 = FUN_0071eac0();
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = FUN_004eaf00();
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}



// 00768910  sr::srGameTypeCTF::vf87

bool sr::srGameTypeCTF::vf87(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x408) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x408)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
      ) && (cVar1 = FUN_0088e160(), cVar1 != '\0')) {
    iVar3 = FUN_0071ea70();
    return iVar3 == param_1;
  }
  return false;
}



// 007689c0  sr::srGameTypeCTF::vf00

void sr::srGameTypeCTF::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007689f0  sr::srGameTypeCTF::vf9A

void sr::srGameTypeCTF::vf9A(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar2 = FUN_0088e160();
  if (cVar2 == '\0') {
    pcVar1 = *(code **)(*in_ECX + 0x100);
    *(undefined1 *)((int)in_ECX + 0x3f3) = 0;
    iVar4 = (*pcVar1)();
    uStack_1c = *(undefined4 *)(iVar4 + 0x250);
    uStack_18 = *(undefined4 *)(iVar4 + 0x254);
    uStack_14 = *(undefined4 *)(iVar4 + 600);
    uStack_40 = 0x3f800000;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0x3f800000;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0x3f800000;
    (**(code **)(*param_1 + 0x94))(&uStack_40,0);
    *(undefined8 *)(in_ECX + 0xfa) = *(undefined8 *)(DAT_0126deec + 0x30);
    return;
  }
  piVar3 = (int *)FUN_0071ea70();
  (**(code **)(*piVar3 + 0x27c))(param_1);
  *(undefined1 *)((int)in_ECX + 0x3f3) = 1;
  return;
}



// 00768af0  FUN_00768af0

undefined4 FUN_00768af0(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar1 = FUN_00488ca0(DAT_0195417c);
  if (cVar1 != '\0') {
    cVar1 = FUN_00488ca0(DAT_01959d38);
    if (cVar1 != '\0') {
      FUN_007687c0(param_2);
      iVar2 = (**(code **)(*param_3 + 0x100))();
      uStack_40 = 0x3f800000;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0x3f800000;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0x3f800000;
      uStack_1c = *(undefined4 *)(iVar2 + 0x250);
      uStack_18 = *(undefined4 *)(iVar2 + 0x254);
      uStack_14 = *(undefined4 *)(iVar2 + 600);
      (**(code **)(*param_2 + 0x90))(&uStack_40);
      (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
    }
  }
  return 1;
}



// 00768be0  sr::srGameTypeCTF::vf5A

void sr::srGameTypeCTF::vf5A(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  
  srGameType::vf5A();
  uVar2 = *(uint *)(in_ECX + 0x408) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x408)) {
    piVar6 = (int *)0x0;
  }
  if ((*(char *)(in_ECX + 0x5b) != '\0') && (piVar6 != (int *)0x0)) {
    iVar4 = *piVar6;
    uVar3 = FUN_004e8df0(0xff);
    (**(code **)(iVar4 + 0xf0))(uVar3);
    cVar1 = FUN_0088e160();
    if (cVar1 != '\0') {
      FUN_0071ea70();
      iVar4 = FUN_0071eac0();
      if ((iVar4 != 0) && (piVar5 = (int *)FUN_0071ea70(), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x27c))(piVar6);
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x408) = 0;
  return;
}



// 00768cd0  sr::srGameTypeCTF::vf6C

int sr::srGameTypeCTF::vf6C(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 auStack_b0 [4];
  int iStack_ac;
  int local_a8;
  int local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_a4 = srGameType::vf6C();
  FUN_004e8df0(0xff);
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 != '\0') {
    iVar6 = 0;
    iStack_ac = 0;
    iVar2 = (**(code **)(*in_ECX + 0xd0))();
    if (0 < iVar2) {
      do {
        uVar3 = FUN_004e70e0(iVar6);
        iVar4 = FUN_0075af70(uVar3);
        iStack_ac = iStack_ac + iVar4;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
      if (iStack_ac != 0) goto LAB_00768e1b;
    }
    iVar2 = in_ECX[0x65];
    local_a4 = 0;
    (**(code **)(*in_ECX + 0x130))();
    iVar4 = FUN_009899c0();
    iVar6 = iVar4 * in_ECX[99];
    if (in_ECX[100] < iVar4 * in_ECX[99]) {
      iVar6 = in_ECX[100];
    }
    iVar4 = iVar6 % in_ECX[0x67];
    if ((float)in_ECX[0x67] * 0.5 <= (float)iVar4) {
      iVar4 = in_ECX[0x67] - iVar4;
    }
    else {
      iVar4 = -iVar4;
    }
    iVar6 = iVar6 + iVar4;
    (**(code **)(*in_ECX + 0x130))();
    uVar3 = FUN_009899c0();
    uVar8 = 0x15;
    piVar5 = &iStack_ac;
    uVar3 = (**(code **)(*in_ECX + 200))(piVar5,iVar6,0x15,uVar3);
    uVar3 = FUN_004e7010(uVar3);
    Adept::PlayerIdentifier::ctor_dtor(uVar3,piVar5,iVar6,uVar8);
    iVar6 = *in_ECX;
    uVar3 = (**(code **)(iVar6 + 200))(auStack_b0,iVar2,0,0x14,0x14);
    (**(code **)(iVar6 + 0x248))(uVar3);
    (**(code **)(*in_ECX + 0x1a0))();
  }
LAB_00768e1b:
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if ((cVar1 != '\0') && ((char)in_ECX[0xfc] != '\0')) {
    iStack_ac = in_ECX[0x69];
    local_a4 = 2;
    (**(code **)(*in_ECX + 0x130))();
    iVar6 = FUN_009899c0();
    iVar2 = iVar6 * in_ECX[0x6b];
    if (in_ECX[0x6c] < iVar6 * in_ECX[0x6b]) {
      iVar2 = in_ECX[0x6c];
    }
    iVar6 = iVar2 % in_ECX[0x67];
    if ((float)in_ECX[0x67] * 0.5 <= (float)iVar6) {
      iVar6 = in_ECX[0x67] - iVar6;
    }
    else {
      iVar6 = -iVar6;
    }
    iVar2 = iVar2 + iVar6;
    (**(code **)(*in_ECX + 0x248))(in_ECX + 0xe7,iStack_ac,0,0x12,0x12);
    (**(code **)(*in_ECX + 0x130))();
    uVar3 = FUN_009899c0();
    uVar7 = 0x18;
    uVar8 = FUN_004e7010(in_ECX + 0xe7);
    Adept::PlayerIdentifier::ctor_dtor(uVar8,iVar2,uVar7,uVar3);
    (**(code **)(*in_ECX + 0x1a0))();
  }
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 != '\0') {
    return local_a4;
  }
  local_a8 = in_ECX[0xaf];
  if ((char)in_ECX[0xfc] == '\0') {
    piVar5 = (int *)FUN_004e8df0(0xff);
  }
  else {
    piVar5 = in_ECX + 0xe7;
  }
  Adept::PlayerIdentifier::ctor_dtor(piVar5);
  iStack_ac = (**(code **)(*in_ECX + 0xd0))();
  iVar2 = 0;
  if (0 < iStack_ac) {
    do {
      iVar6 = FUN_004e70e0(iVar2);
      if ((char)in_ECX[0xfc] == '\0') {
        if (in_ECX[0xaf] == 0xff) {
          cVar1 = FUN_004e9f30(in_ECX + 0xe7);
          if (cVar1 != '\0') {
            local_a8 = *(int *)(iVar6 + 0x2c);
          }
        }
      }
      else {
        cVar1 = FUN_004e9f90(in_ECX + 0xe7);
        if (cVar1 != '\0') {
          local_a8 = *(int *)(iVar6 + 0x2c);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_ac);
  }
  iVar2 = local_a4;
  FUN_007505f0(local_a4,local_a8);
  if (iVar2 == 0) {
    puVar9 = &uStack_40;
    iVar6 = in_ECX[local_a8 * 2 + 0xf0];
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_40 = 0x3f800000;
    uStack_30 = 0x3f800000;
    uStack_20 = 0x3f800000;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iVar4 = in_ECX[local_a8 * 2 + 0xf1];
  }
  else if (iVar2 == 2) {
    puVar9 = &uStack_70;
    iVar6 = in_ECX[local_a8 * 2 + 0xe8];
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_70 = 0x3f800000;
    uStack_60 = 0x3f800000;
    uStack_50 = 0x3f800000;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    iVar4 = in_ECX[local_a8 * 2 + 0xe9];
  }
  else {
    if (iVar2 != 4) {
      return iVar2;
    }
    iVar6 = in_ECX[local_a8 * 2 + 0xec];
    puVar9 = &uStack_a0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_a0 = 0x3f800000;
    uStack_90 = 0x3f800000;
    uStack_80 = 0x3f800000;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    iVar4 = in_ECX[local_a8 * 2 + 0xed];
  }
  (**(code **)(*in_ECX + 600))(iVar6,iVar4,puVar9);
  return iVar2;
}



// 007691b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53834;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101e34,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::srGameTypeCTF");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195417c = ctor_dtor(local_24,DAT_01953fdc,0x11,0x9f,0x27,&DAT_00f48c74,&LAB_00768990,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007692b0  sr::srGameTypeCTF::vf56

void sr::srGameTypeCTF::vf56(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  int iStack_78;
  undefined **appuStack_6c [2];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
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
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e53869;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  srGameType::vf56();
  *(undefined1 *)(in_ECX + 0x100) = 0;
  *(undefined1 *)((int)in_ECX + 0x401) = 0;
  *(undefined1 *)((int)in_ECX + 0x402) = 0;
  *(undefined1 *)(in_ECX + 0x109) = 0;
  *(undefined1 *)((int)in_ECX + 0x425) = 0;
  in_ECX[0x10b] = 0;
  in_ECX[0x110] = 0;
  in_ECX[0x111] = 0;
  *(undefined1 *)((int)in_ECX + 0x405) = 0;
  if (*(char *)((int)in_ECX + 0x5b) != '\0') {
    iVar2 = (**(code **)(*in_ECX + 0x100))();
    *(undefined4 *)(DAT_01279074 + 0x158) = 0;
    uStack_50 = 0x3f800000;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0x3f800000;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0x3f800000;
    uStack_2c = *(undefined4 *)(iVar2 + 0x250);
    uStack_28 = *(undefined4 *)(iVar2 + 0x254);
    uStack_24 = *(undefined4 *)(iVar2 + 600);
    iVar3 = FUN_004665d0(0x70);
    if (iVar3 == 0) {
      std::exception::exception((exception *)appuStack_6c,&PTR_s_bad_allocation_01101e34,1);
      appuStack_6c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_6c,(ThrowInfo *)&DAT_01050758);
    }
    uStack_14 = 0;
    piVar4 = (int *)OrderFormWeapon::ctor_dtor(iVar2 + 0x240,1,0,&uStack_50,0,in_ECX);
    uStack_14 = 0xffffffff;
    (**(code **)(*piVar4 + 8))();
    FUN_00752f20();
  }
  pcVar1 = *(code **)(*in_ECX + 0xd0);
  *(undefined1 *)(in_ECX + 0xfc) = 0;
  *(undefined1 *)((int)in_ECX + 0x3f1) = 0;
  in_ECX[0xfa] = -0x20000000;
  in_ECX[0xfb] = 0x416312cf;
  iVar2 = (*pcVar1)();
  iStack_78 = 0;
  if (0 < iVar2) {
    do {
      FUN_004e70e0();
      iVar3 = FUN_004808c0();
      iVar7 = 0;
      if (0 < iVar3) {
        do {
          iVar5 = FUN_00480a20();
          if (iVar5 != 0) {
            FUN_00782710();
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar3);
      }
      iStack_78 = iStack_78 + 1;
    } while (iStack_78 < iVar2);
  }
  if ((*(char *)((int)in_ECX + 0x5b) != '\0') && (0 < in_ECX[0x32])) {
    if (in_ECX[0xa3] == 0) {
      (**(code **)(*in_ECX + 0x234))(0);
    }
    iVar2 = FUN_004e7200();
    if (iVar2 == 0) {
LAB_007695bf:
      FUN_004e8df0(0xff);
      iVar2 = 0;
LAB_007695d2:
      FUN_007505d0(iVar2);
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x54);
      iVar7 = (**(code **)(*in_ECX + 0xd0))();
      iVar5 = 0;
      if (0 < iVar7) {
        do {
          iVar6 = FUN_004e70e0();
          if (*(int *)(iVar6 + 0x54) < iVar3) {
            if ((char)in_ECX[0x9c] == '\0') {
              iVar3 = iVar3 - *(int *)(iVar6 + 0x54);
            }
            else {
              iVar3 = *(int *)(iVar2 + 0x58) - *(int *)(iVar6 + 0x58);
            }
            if (in_ECX[0xa3] != 0) {
              (**(code **)(*in_ECX + 0x234))(iVar3);
            }
            if (iVar3 < 1) goto LAB_007695bf;
            iVar3 = iVar3 + -1;
            if (4 < iVar3) {
              iVar3 = 4;
            }
            iVar2 = FUN_0075b1a0();
            iVar2 = (int)((float)iVar2 * (float)in_ECX[iVar3 + 0x9d]);
            iVar3 = FUN_0075b1a0();
            if (iVar3 < iVar2) {
              iVar2 = FUN_0075b1a0();
            }
            goto LAB_007695d2;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
      }
    }
  }
  FUN_00768100();
  (**(code **)(*in_ECX + 100))();
  piVar4 = DAT_01954190;
  if (DAT_01954190 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01954190 == (int *)0x0) {
      if ((DAT_0195418c & 1) == 0) {
        DAT_0195418c = DAT_0195418c | 1;
        puStack_18 = (undefined1 *)0x1;
        FUN_00473140(1,"srm:roundstart");
        puStack_18 = (undefined1 *)0xffffffff;
      }
      DAT_01954190 = &DAT_01954180;
    }
    piVar4 = DAT_01954190;
    FUN_00471d80();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    FUN_00472900(piVar4,"%0I64x%0I64x,%d",uStack_64,uStack_60,uStack_5c,uStack_58,in_ECX[0x32]);
  }
  ExceptionList = pvStack_20;
  return;
}



// 007696b0  FUN_007696b0

int FUN_007696b0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *in_ECX;
  int iStack_2c;
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  (**(code **)(*in_ECX + 200))(&local_24);
  iStack_2c = 0;
  local_24 = FUN_004e7010(auStack_28);
  local_24 = local_24 + 0x1c;
  uStack_20 = 0;
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  do {
    if (iVar3 == 0) {
      return iStack_2c;
    }
    FUN_00480d20();
    uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff;
    piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
    iStack_18 = (&DAT_011e8cf4)[uVar4 * 2];
    piStack_1c = piVar1;
    if ((iStack_18 == *(int *)(iVar3 + 0x11c)) && (piVar1 != (int *)0x0)) {
      uStack_14 = (&DAT_011e8cf0)[(piVar1[7] & 0xffffU) * 2];
      iStack_10 = (&DAT_011e8cf4)[(piVar1[7] & 0xffffU) * 2];
      if (iStack_10 == piVar1[7]) {
        uVar5 = uStack_14;
      }
      else {
        uVar5 = 0;
      }
      cVar2 = FUN_008dc7e0(uVar5);
      if ((cVar2 == '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
        if (iStack_2c != 0) {
          return 0;
        }
        iStack_2c = iVar3;
      }
    }
    iVar3 = FUN_00480de0();
  } while( true );
}



// 007697e0  sr::srGameTypeCTF::vf13

void sr::srGameTypeCTF::vf13(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *in_ECX;
  code *pcVar11;
  float10 fVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  undefined1 auStack_142 [2];
  int *piStack_140;
  int iStack_13c;
  int *piStack_138;
  int iStack_134;
  int iStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined **ppuStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined **ppuStack_ac;
  undefined1 uStack_a8;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined **ppuStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e538c7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_142 + -0x12));
  uStack_4 = 0;
  srGameType::vf13();
  piVar8 = in_ECX + 0x102;
  piStack_138 = (int *)(&DAT_011e8cf0)[(in_ECX[0x102] & 0xffffU) * 2];
  iStack_134 = (&DAT_011e8cf4)[(in_ECX[0x102] & 0xffffU) * 2];
  if ((iStack_134 != *piVar8) || (piStack_138 == (int *)0x0)) {
    iVar6 = FUN_0071eb40();
    if (iVar6 == 0) {
      *piVar8 = 0;
    }
    else {
      *piVar8 = *(int *)(iVar6 + 4);
    }
    iVar6 = FUN_0071eb40();
    if (iVar6 != 0) {
      iVar7 = FUN_004ce200();
      iVar6 = *(int *)(iVar7 + 0xb8);
      iVar9 = *(int *)(iVar7 + 0xbc);
      in_ECX[0x10c] = *(int *)(iVar7 + 0xb4);
      in_ECX[0x10d] = iVar6;
      in_ECX[0x10e] = iVar9;
    }
  }
  if ((in_ECX[0x2a] == 3) || (in_ECX[0x2a] == 4)) {
    piVar8 = (int *)(**(code **)(*in_ECX + 0x100))();
    piStack_138 = piVar8;
    FUN_00768100();
    *(undefined1 *)(in_ECX + 0x100) = 0;
    *(undefined1 *)((int)in_ECX + 0x401) = 0;
    *(undefined1 *)((int)in_ECX + 0x402) = 0;
    if ((char)in_ECX[0x16] != '\0') {
      fVar12 = (float10)FUN_0051da50();
      if ((fVar12 < (float10)2.0) && (in_ECX[0x2a] == 3)) {
        *(undefined1 *)((int)in_ECX + 0x405) = 0;
      }
      iStack_13c = FUN_0071eb40();
      if (iStack_13c != 0) {
        if (*(char *)((int)in_ECX + 0x405) == '\0') {
          *(undefined1 *)((int)in_ECX + 0x426) = 1;
          *(undefined1 *)((int)in_ECX + 0x3f2) = 1;
          *(undefined1 *)((int)in_ECX + 0x425) = 0;
          *(undefined1 *)(in_ECX + 0x10a) = 0;
          *(undefined1 *)((int)in_ECX + 0x3f1) = 1;
          *(undefined1 *)((int)in_ECX + 0x403) = 0;
          *(undefined1 *)(in_ECX + 0x101) = 0;
        }
        else {
          iVar6 = FUN_004ce200();
          fVar1 = *(float *)(iVar6 + 0xb4);
          fVar2 = *(float *)(iVar6 + 0xb8);
          fVar3 = *(float *)(iVar6 + 0xbc);
          fStack_10c = (float)piVar8[0x94] - fVar1;
          fStack_108 = (float)piVar8[0x95] - fVar2;
          fStack_104 = (float)piVar8[0x96] - fVar3;
          fStack_12c = (float)in_ECX[0x10c] - fVar1;
          fStack_128 = (float)in_ECX[0x10d] - fVar2;
          fStack_124 = (float)in_ECX[0x10e];
          in_ECX[0x10c] = (int)fVar1;
          in_ECX[0x10d] = (int)fVar2;
          in_ECX[0x10e] = (int)fVar3;
          cVar4 = *(char *)((int)in_ECX + 0x3f2);
          fStack_124 = fStack_124 - fVar3;
          *(char *)((int)in_ECX + 0x426) = cVar4;
          if (1.0 <= fStack_108 * fStack_108 + fStack_10c * fStack_10c + fStack_104 * fStack_104) {
            *(undefined1 *)((int)in_ECX + 0x3f2) = 0;
          }
          else {
            *(undefined1 *)((int)in_ECX + 0x3f2) = 1;
          }
          if (((*(char *)((int)in_ECX + 0x3f2) != '\0') && (cVar4 == '\0')) &&
             (cVar4 = FUN_0088e160(), cVar4 == '\0')) {
            *(undefined1 *)((int)in_ECX + 0x405) = 0;
            *(undefined1 *)((int)in_ECX + 0x427) = 1;
            *(undefined1 *)((int)in_ECX + 0x425) = 0;
            *(undefined1 *)(in_ECX + 0x10a) = 0;
            *(undefined1 *)((int)in_ECX + 0x3f1) = 1;
            *(undefined1 *)((int)in_ECX + 0x403) = 0;
            *(undefined1 *)((int)in_ECX + 0x401) = 1;
            FUN_00467320();
            uVar23 = CONCAT44(auStack_11c,in_ECX + 0xe7);
            uVar21 = 0x49;
            uStack_4._0_1_ = 1;
            FUN_008a3160(0x49,in_ECX + 0xe7,auStack_11c);
            FUN_008aa390(uVar21,uVar23);
            uStack_4 = (uint)uStack_4._1_3_ << 8;
            thunk_FUN_004020f0();
          }
          if (fStack_128 * fStack_128 + fStack_12c * fStack_12c + fStack_124 * fStack_124 < 100.0) {
            iVar6 = FUN_005c16d0();
            if (iVar6 == 0) {
              fVar12 = (float10)FUN_004a9020();
              if (fVar12 <= (float10)9.0) {
                *(undefined1 *)((int)in_ECX + 0x3f1) = 1;
              }
              else {
                *(undefined1 *)((int)in_ECX + 0x3f1) = 0;
              }
            }
            else {
              iVar6 = FUN_004ce200();
              uVar5 = FUN_0059fd60(iVar6 + 0xb4,0);
              *(undefined1 *)((int)in_ECX + 0x3f1) = uVar5;
            }
          }
          if ((char)in_ECX[0x10a] != '\0') {
            *(undefined1 *)((int)in_ECX + 0x3f1) = 0;
          }
          if (*(char *)((int)in_ECX + 0x3f1) == '\0') {
            *(undefined1 *)(in_ECX + 0x10a) = 1;
          }
        }
        cVar4 = FUN_0088e160();
        if (cVar4 == '\0') {
          if (*(char *)((int)in_ECX + 0x405) == '\0') {
            (**(code **)(*piVar8 + 0x68))();
          }
          else {
            (**(code **)(*piVar8 + 0x68))();
            *(undefined1 *)((int)in_ECX + 0x403) = 0;
            if ((char)in_ECX[0x101] == '\0') {
              FUN_00467320();
              uVar23 = CONCAT44(&piStack_140,in_ECX + 0xe7);
              uVar21 = 0x48;
              uStack_4._0_1_ = 4;
              FUN_008a3160(0x48,in_ECX + 0xe7,&piStack_140);
              FUN_008aa390(uVar21,uVar23);
              uStack_4 = (uint)uStack_4._1_3_ << 8;
              thunk_FUN_004020f0();
              *(undefined1 *)(in_ECX + 0x101) = 1;
              *(undefined1 *)((int)in_ECX + 0x402) = 1;
            }
          }
        }
        else {
          *(undefined1 *)((int)in_ECX + 0x405) = 1;
          FUN_0071ea70();
          iVar6 = FUN_0071eac0();
          if (iVar6 != 0) {
            piStack_140 = (int *)piVar8[0x92];
            iVar6 = FUN_004ce200();
            cVar4 = FUN_0059fd60(iVar6 + 0xb4,0);
            if (cVar4 == '\0') {
              pcVar11 = *(code **)(*piVar8 + 0x6c);
            }
            else {
              pcVar11 = *(code **)(*piVar8 + 0x70);
            }
            (*pcVar11)();
            *(undefined1 *)(in_ECX + 0x101) = 0;
            if (*(char *)((int)in_ECX + 0x403) == '\0') {
              if (*(char *)((int)in_ECX + 0x3f1) == '\0') {
                FUN_00467320();
                uVar24 = ZEXT48(&iStack_130);
                uVar22 = 0;
                uVar20 = 0;
                uVar19 = 0;
                uVar18 = 0xffffffff;
                uVar17 = 0;
                uVar16 = 0xffffffff;
                uVar15 = 0;
                uStack_4 = CONCAT31(uStack_4._1_3_,3);
                uVar21 = FUN_0071ea70(0,0xffffffff,0,0xffffffff,0,0,0,&iStack_130,0);
                uVar14 = 0x46;
                FUN_008a3160(0x46,uVar21);
                FUN_008ab490(uVar14,uVar21,uVar15,uVar16,uVar17,uVar18,uVar19,uVar20,uVar22,uVar24);
              }
              else {
                FUN_00467320();
                uVar24 = ZEXT48(auStack_120);
                uVar22 = 0;
                uVar20 = 0;
                uVar19 = 0;
                uVar18 = 0xffffffff;
                uVar17 = 0;
                uVar16 = 0xffffffff;
                uVar15 = 0;
                uStack_4 = CONCAT31(uStack_4._1_3_,2);
                uVar21 = FUN_0071ea70(0,0xffffffff,0,0xffffffff,0,0,0,auStack_120,0);
                uVar14 = 0x47;
                FUN_008a3160(0x47,uVar21);
                FUN_008ab490(uVar14,uVar21,uVar15,uVar16,uVar17,uVar18,uVar19,uVar20,uVar22,uVar24);
              }
              uStack_4 = uStack_4 & 0xffffff00;
              thunk_FUN_004020f0();
              *(undefined1 *)(in_ECX + 0x100) = 1;
              *(undefined1 *)((int)in_ECX + 0x403) = 1;
            }
          }
        }
      }
    }
    if (*(char *)((int)in_ECX + 0x3f1) != '\0') {
      *(double *)(in_ECX + 0xfe) = *(double *)(DAT_0126deec + 0x30) + 1.0;
    }
    if ((*(char *)((int)in_ECX + 0x5b) != '\0') &&
       (piVar8 = (int *)FUN_0071eb40(), piStack_140 = piVar8, piVar8 != (int *)0x0)) {
      iStack_13c = in_ECX[0xe7];
      (**(code **)(*piVar8 + 0xf0))();
      cVar4 = FUN_0088e160();
      if (cVar4 == '\0') {
        in_ECX[0x124] = 0;
        in_ECX[0x125] = -0x80000000;
        piStack_140 = (int *)FUN_007696b0();
        if ((piStack_140 != (int *)0x0) && (in_ECX[0x10b] < in_ECX[0x107])) {
          piVar10 = (int *)FUN_0071ea70();
          iVar6 = (**(code **)(*piVar8 + 0x124))();
          iStack_130 = *(int *)(iVar6 + 0x24);
          fStack_12c = *(float *)(iVar6 + 0x28);
          fStack_128 = *(float *)(iVar6 + 0x2c);
          iVar6 = (**(code **)(*piVar10 + 0x124))(0);
          fStack_118 = fStack_12c - *(float *)(iVar6 + 0x24);
          fStack_114 = fStack_128 - *(float *)(iVar6 + 0x28);
          fStack_110 = fStack_124 - *(float *)(iVar6 + 0x2c);
          fVar12 = (float10)w__CIsqrt();
          piStack_138 = (int *)(float)fVar12;
          if ((float)piStack_138 < (float)in_ECX[0x108]) {
            dVar13 = *(double *)(in_ECX + 0x110) + *(double *)(DAT_0126deec + 0x40);
            *(double *)(in_ECX + 0x110) = dVar13;
            if (1.0 < dVar13) {
              in_ECX[0x10b] = in_ECX[0x10b] + in_ECX[0x106];
              *(double *)(in_ECX + 0x110) = dVar13 - 1.0;
              uStack_14 = 0;
              uStack_10 = 0x80000000;
              uStack_58 = 0;
              ppuStack_5c = Adept::PlayerIdentifier::vftable;
              Adept::PlayerIdentifier::ctor_dtor
                        (piStack_140,in_ECX[0x106],0,0,0x1c,&ppuStack_5c,0,0);
            }
          }
        }
      }
      else {
        *(undefined8 *)(in_ECX + 0xfa) = *(undefined8 *)(DAT_0126deec + 0x30);
        iStack_130 = FUN_0071ea70();
        iVar6 = FUN_0071eac0();
        if (iVar6 != 0) {
          Adept::PlayerIdentifier::ctor_dtor(*(undefined8 *)(DAT_0126deec + 0x40));
          if ((*(char *)((int)in_ECX + 0x3f1) != '\0') && ((char)in_ECX[0x109] == '\0')) {
            uStack_64 = 0;
            uStack_60 = 0x80000000;
            uStack_a8 = 0;
            ppuStack_ac = Adept::PlayerIdentifier::vftable;
            FUN_00754af0(iVar6 + 0x10,in_ECX[0x5b],0,1,0xb,&ppuStack_ac,0,1);
            *(undefined1 *)(in_ECX + 0x109) = 1;
            FUN_00412680();
            piVar8 = piStack_140;
          }
          piStack_138 = (int *)piStack_138[0x92];
          iVar9 = FUN_004ce200();
          cVar4 = FUN_0059fd60(iVar9 + 0xb4,0);
          if (cVar4 != '\0') {
            piStack_140 = (int *)(iVar6 + 0x10);
            *(undefined1 *)(in_ECX + 0xfc) = 1;
            cVar4 = FUN_004eaf00();
            if (cVar4 != '\0') {
              FUN_00780610(0,0x1d,0);
            }
            if ((*(char *)(iStack_130 + 0x2d8) != '\0') && (*(char *)(iStack_130 + 0x988) != '\0'))
            {
              FUN_00780610(0,0x24,0);
            }
            piStack_138 = (int *)FUN_004f1460();
            if (((piStack_138 != (int *)0x0) &&
                (cVar4 = FUN_005c05c0(0,0x41a00000,4), cVar4 != '\0')) &&
               (cVar4 = (**(code **)(*(int *)piStack_138[0x60] + 0xc))(), cVar4 == '\0')) {
              FUN_00780610(0,0x1e,0);
            }
            piVar10 = (int *)FUN_0071ea70();
            if (piVar10 != (int *)0x0) {
              (**(code **)(*piVar10 + 0x27c))();
              iVar6 = *piVar8;
              uVar21 = FUN_004e8df0(0xff);
              (**(code **)(iVar6 + 0xf0))(uVar21);
            }
            uStack_b4 = 0;
            uStack_b0 = 0x80000000;
            uStack_f8 = 0;
            ppuStack_fc = Adept::PlayerIdentifier::vftable;
            FUN_00754af0(piStack_140,in_ECX[0x6a],0,1,0x17,&ppuStack_fc,0,1);
          }
        }
      }
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 0076a290  FUN_0076a290

void FUN_0076a290(void)

{
  if (DAT_01954194 != (undefined4 *)0x0) {
    (**(code **)*DAT_01954194)(1);
  }
  DAT_01954194 = (undefined4 *)0x0;
  return;
}



// 0076a2c0  FUN_0076a2c0

void FUN_0076a2c0(void)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x40) & 2) != 0) && (0.0 <= *(float *)(in_ECX + 0x3c))) {
    *(undefined1 *)(in_ECX + 0x48) = 1;
  }
  return;
}



// 0076aca0  DirectX::JoystickSwitchBinding::ctor_dtor

void DirectX::JoystickSwitchBinding::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  DeviceBinding::ctor_dtor();
  return;
}



// 0076acb0  DirectX::JoystickSwitchBinding::vf01

void DirectX::JoystickSwitchBinding::vf01(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 8))();
  return;
}



// 0076acc0  DirectX::JoystickSwitchBinding::vf00

void DirectX::JoystickSwitchBinding::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  DeviceBinding::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0076ad00  sr::JoystickActionBinding::ctor_dtor

void sr::JoystickActionBinding::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  undefined4 *in_ECX;
  
  DirectX::JoystickSwitchBinding::ctor_dtor
            (&DAT_00f0d35c,param_1,param_2,param_6,param_7,param_8,param_9,param_10);
  in_ECX[0x11] = param_5;
  *in_ECX = vftable;
  in_ECX[0x10] = param_3;
  in_ECX[0xf] = param_4;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  return;
}



// 0076ad80  sr::JoystickActionBinding::vf00

void sr::JoystickActionBinding::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = DirectX::JoystickSwitchBinding::vftable;
  DirectX::DeviceBinding::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0076adb0  FUN_0076adb0

int FUN_0076adb0(void)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  uVar3 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 == 0) {
    *(undefined1 *)(in_ECX + 0x48) = 0;
  }
  else {
    uVar2 = *(uint *)(in_ECX + 0x40);
    if ((uVar2 != 5) || (*(float *)(in_ECX + 0x3c) <= 0.0)) {
      if (((iVar1 != 2) || ((uVar2 & 1) == 0)) && ((iVar1 != 1 || ((uVar2 & 4) == 0)))) {
        if ((*(char *)(in_ECX + 0x48) != '\0') ||
           (((iVar1 != 3 || ((uVar2 & 2) == 0)) ||
            (*(float *)(in_ECX + 0x1c) < ABS(*(float *)(in_ECX + 0x3c)))))) goto LAB_0076adba;
        if (*(float *)(in_ECX + 0x3c) < 0.0) {
          *(undefined4 *)(in_ECX + 0x1c) = 0;
        }
      }
      return CONCAT31(uVar3,1);
    }
    if ((iVar1 == 1) && (*(float *)(in_ECX + 0x20) <= *(float *)(in_ECX + 0x3c))) {
      return 1;
    }
  }
LAB_0076adba:
  return (uint)uVar3 << 8;
}



// 0076ae50  FUN_0076ae50

uint FUN_0076ae50(uint param_1)

{
  uint in_EAX;
  int in_ECX;
  int iVar1;
  uint *puVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x68)) {
    puVar2 = (uint *)(*(int *)(in_ECX + 100) + 4);
    do {
      in_EAX = *puVar2;
      if ((((param_1 == in_EAX) && (in_EAX != 0x49)) && (in_EAX != 0x4a)) &&
         (in_EAX = in_EAX - 7, 0xb < in_EAX)) {
        iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x10) + iVar1 * 4) + 0xc))();
        if ((iVar1 == 3) || (iVar1 == 2)) {
          return 1;
        }
        return 0;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 2;
    } while (iVar1 < *(int *)(in_ECX + 0x68));
  }
  return in_EAX & 0xffffff00;
}



// 0076aec0  FUN_0076aec0

undefined4 FUN_0076aec0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  iVar4 = 0;
  if (0 < iVar1) {
    iVar2 = *(int *)(in_ECX + 100);
    piVar5 = (int *)(iVar2 + 4);
    do {
      if ((((*(int *)(iVar2 + iVar4 * 8) == 0xb0) ||
           (iVar3 = *(int *)(iVar2 + iVar4 * 8), iVar3 == 0xb1)) ||
          ((0x19 < iVar3 && (iVar3 < 0xaa)))) && (param_1 == *piVar5)) {
        return *(undefined4 *)(iVar2 + iVar4 * 8);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar4 < iVar1);
  }
  iVar4 = 0;
  if (0 < iVar1) {
    piVar5 = (int *)(*(int *)(in_ECX + 100) + 4);
    do {
      if (param_1 == *piVar5) {
        return *(undefined4 *)(*(int *)(in_ECX + 100) + iVar4 * 8);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar4 < iVar1);
  }
  return 0xba;
}



// 0076af90  FUN_0076af90

void FUN_0076af90(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0076b110  sr::ControllerProfile::vf0E

void sr::ControllerProfile::vf0E(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  if (DAT_01279680 != (int *)0x0) {
    (**(code **)(*DAT_01279680 + 0x48))(*(undefined4 *)(in_ECX + 0x38));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x10) + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
  }
  return;
}



// 0076b180  sr::ControllerProfile::vf12

void sr::ControllerProfile::vf12(int *param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_007c3200();
  if ((cVar1 == '\0') || (*(char *)(in_ECX + 0x40) != '\0')) {
    cVar1 = FUN_007c52e0(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
                         *(undefined1 *)(in_ECX + 0x40));
  }
  else {
    cVar1 = FUN_007c5390(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),0);
  }
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  (**(code **)(*param_1 + 0x44))(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24));
  return;
}



// 0076b240  FUN_0076b240

void FUN_0076b240(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    if (param_1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0076b297. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_01279680 + 0xc))();
      return;
    }
    iVar1 = FUN_006f8020();
    if (iVar1 != 0) {
      iVar1 = FUN_006f7fd0();
      if (iVar1 != 0) {
        iVar1 = FUN_00441f30();
        if (iVar1 != 0) {
          *(undefined4 *)(in_ECX + 0x44) = 0;
        }
      }
    }
  }
  return;
}



// 0076b2a0  sr::ControllerProfile::vf13

void sr::ControllerProfile::vf13
               (float *param_1,float *param_2,char param_3,int *param_4,float *param_5,
               float *param_6)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *param_1;
  if (-0.15 <= fVar6) {
    if (fVar6 <= 0.15) {
      *param_1 = 0.0;
    }
    else {
      *param_1 = (fVar6 - 0.15) * 1.1764706;
    }
  }
  else {
    *param_1 = (fVar6 + 0.15) * 1.1764706;
  }
  fVar6 = *param_2;
  if (-0.15 <= fVar6) {
    if (fVar6 <= 0.15) {
      *param_2 = 0.0;
    }
    else {
      *param_2 = (fVar6 - 0.15) * 1.1764706;
    }
  }
  else {
    *param_2 = (fVar6 + 0.15) * 1.1764706;
  }
  fVar6 = *param_1;
  if ((ABS(fVar6) <= 0.0001) && (ABS(*param_2) <= 0.0001)) {
    *param_2 = 0.0;
    *param_1 = 0.0;
    *param_6 = 0.0;
    *param_5 = 0.0;
    return;
  }
  fVar1 = *param_2;
  _CIatan2();
  fVar3 = (float10)_CIcos();
  fVar4 = (float10)_CIsin();
  fVar2 = ABS((float)fVar3);
  fVar7 = ABS((float)fVar4);
  fVar6 = SQRT(fVar1 * fVar1 + fVar6 * fVar6);
  if (0.0 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.0;
  }
  if (0.09 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = 0.09;
  }
  fVar6 = ((fVar6 - 0.09) / 0.90999997) * 1.0 + 0.0;
  *param_5 = fVar6;
  if (param_4 != (int *)0x0) {
    fVar5 = (float10)(**(code **)(*param_4 + 0x2c))(fVar6);
    fVar6 = (float)fVar5;
  }
  *param_6 = fVar6;
  *param_1 = fVar6 * (float)fVar3;
  *param_2 = fVar6 * (float)fVar4;
  if (param_3 != '\0') {
    if (fVar7 <= fVar2) {
      fVar7 = fVar2;
    }
    *param_1 = *param_1 * (1.0 / fVar7);
    *param_2 = *param_2 * (1.0 / fVar7);
  }
  fVar6 = *param_1;
  if (-1.0 <= fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
  }
  else {
    fVar6 = -1.0;
  }
  *param_1 = fVar6;
  fVar6 = *param_2;
  if (fVar6 < -1.0) {
    *param_2 = -1.0;
    return;
  }
  if (1.0 < fVar6) {
    fVar6 = 1.0;
  }
  *param_2 = fVar6;
  return;
}



// 0076b620  sr::ControllerProfile::vf15

void sr::ControllerProfile::vf15(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  LONG LVar6;
  int in_ECX;
  int iVar7;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar4 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e538f8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0x68);
  bVar3 = false;
  iVar7 = 0;
  if (0 < iVar1) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(in_ECX + 100) + iVar7 * 8);
      if (*(int *)(*(int *)(in_ECX + 100) + 4 + iVar7 * 8) == param_1) {
        if (bVar3) {
          param_2 = 0;
          local_4 = 0;
          FUN_00488ab0(&param_2,uVar2,uVar5);
          thunk_FUN_00402130(&DAT_00f498f4);
          thunk_FUN_00402130(param_2);
          local_4 = 0xffffffff;
          if ((param_2 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar6 == 0))
          {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_2 + -4,DAT_011e86d8);
          }
        }
        else {
          FUN_00488ab0(iVar4,uVar2,uVar5);
        }
        bVar3 = true;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
    if (bVar3) {
      ExceptionList = local_c;
      return;
    }
  }
  std::bad_alloc::ctor_dtor(L"<none>");
  ExceptionList = local_c;
  return;
}



// 0076b830  FUN_0076b830

undefined1 FUN_0076b830(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  *param_2 = 0;
  cVar1 = FUN_00429800(param_1,L"nothing");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"dpad_up");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"dpad_down");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"dpad_left");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"dpad_right");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"startmacro");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"backmacro");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"movement");
  if (cVar1 != '\0') {
    cVar1 = FUN_00429800(param_1,L"movex");
    if (cVar1 != '\0') {
      cVar1 = FUN_00429800(param_1,L"movey");
      if (cVar1 == '\0') {
        *param_2 = 8;
        return 1;
      }
      cVar1 = FUN_00429800(param_1,L"look");
      if (cVar1 != '\0') {
        cVar1 = FUN_00429800(param_1,L"lookx");
        if (cVar1 != '\0') {
          cVar1 = FUN_00429800(param_1,L"looky");
          if (cVar1 == '\0') {
            *param_2 = 10;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"shoot");
          if (cVar1 == '\0') {
            *param_2 = 0x13;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"magic");
          if (cVar1 == '\0') {
            *param_2 = 0x14;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"jump");
          if (cVar1 == '\0') {
            *param_2 = 0x15;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"switchweapons");
          if (cVar1 == '\0') {
            *param_2 = 0x16;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"dropweapon");
          if (cVar1 == '\0') {
            *param_2 = 0x44;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"melee");
          if (cVar1 == '\0') {
            *param_2 = 0x17;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"action");
          if (cVar1 == '\0') {
            *param_2 = 0x18;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"cyclemagic");
          if (cVar1 == '\0') {
            *param_2 = 0x19;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"crouch");
          if (cVar1 == '\0') {
            *param_2 = 0x1a;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"zoom");
          if (cVar1 == '\0') {
            *param_2 = 0x1b;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,&DAT_00f49734);
          if (cVar1 == '\0') {
            *param_2 = 0x1c;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,&DAT_00f4972c);
          if (cVar1 == '\0') {
            *param_2 = 0x1d;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"flycam");
          if (cVar1 == '\0') {
            *param_2 = 0x1e;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"thirdperson");
          if (cVar1 == '\0') {
            *param_2 = 0x1f;
            return 1;
          }
          cVar1 = FUN_00429800(param_1,L"invert");
          if (cVar1 != '\0') {
            cVar1 = FUN_00429800(param_1,L"invert_depricated");
            if (cVar1 != '\0') {
              cVar1 = FUN_00429800(param_1,L"debugmenu");
              if (cVar1 == '\0') {
                *param_2 = 0x21;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"hologram");
              if (cVar1 == '\0') {
                *param_2 = 0x22;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"pickup");
              if (cVar1 == '\0') {
                *param_2 = 0x23;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"cyclegrenade");
              if (cVar1 == '\0') {
                *param_2 = 0x24;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"switchDeadPlayerView");
              if (cVar1 == '\0') {
                *param_2 = 0x25;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"moveUp");
              if (cVar1 == '\0') {
                *param_2 = 0x26;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"moveRight");
              if (cVar1 == '\0') {
                *param_2 = 0x27;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"moveDown");
              if (cVar1 == '\0') {
                *param_2 = 0x28;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"moveLeft");
              if (cVar1 == '\0') {
                *param_2 = 0x29;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro0");
              if (cVar1 == '\0') {
                *param_2 = 0x2a;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro1");
              if (cVar1 == '\0') {
                *param_2 = 0x2b;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro2");
              if (cVar1 == '\0') {
                *param_2 = 0x2c;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro3");
              if (cVar1 == '\0') {
                *param_2 = 0x2d;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro4");
              if (cVar1 == '\0') {
                *param_2 = 0x2e;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro5");
              if (cVar1 == '\0') {
                *param_2 = 0x2f;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro6");
              if (cVar1 == '\0') {
                *param_2 = 0x30;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro7");
              if (cVar1 == '\0') {
                *param_2 = 0x31;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro8");
              if (cVar1 == '\0') {
                *param_2 = 0x32;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"usermacro9");
              if (cVar1 == '\0') {
                *param_2 = 0x33;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvforwardthrottle");
              if (cVar1 == '\0') {
                *param_2 = 0xb;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvreversethrottle");
              if (cVar1 == '\0') {
                *param_2 = 0xc;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvrudderleft");
              if (cVar1 == '\0') {
                *param_2 = 0xd;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvrudderright");
              if (cVar1 == '\0') {
                *param_2 = 0xe;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvstrafeleft");
              if (cVar1 == '\0') {
                *param_2 = 0xf;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvstraferight");
              if (cVar1 == '\0') {
                *param_2 = 0x10;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvjump");
              if (cVar1 == '\0') {
                *param_2 = 0x11;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvdive");
              if (cVar1 == '\0') {
                *param_2 = 0x12;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvboost1");
              if (cVar1 == '\0') {
                *param_2 = 0x34;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvboost2");
              if (cVar1 == '\0') {
                *param_2 = 0x35;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvboost3");
              if (cVar1 == '\0') {
                *param_2 = 0x36;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvlookleft");
              if (cVar1 == '\0') {
                *param_2 = 0x37;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvlookright");
              if (cVar1 == '\0') {
                *param_2 = 0x38;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvlookup");
              if (cVar1 == '\0') {
                *param_2 = 0x39;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvlookdown");
              if (cVar1 == '\0') {
                *param_2 = 0x3a;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvlookbehind");
              if (cVar1 == '\0') {
                *param_2 = 0x3b;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvchute");
              if (cVar1 == '\0') {
                *param_2 = 0x3c;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"vtvhorn");
              if (cVar1 == '\0') {
                *param_2 = 0x3d;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"cancelCinema");
              if (cVar1 == '\0') {
                *param_2 = 0x3e;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"spawnActiveObject");
              if (cVar1 == '\0') {
                *param_2 = 0x3f;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"toggle binding");
              if (cVar1 == '\0') {
                *param_2 = 0x40;
                return 1;
              }
              cVar1 = FUN_00429800(param_1,L"activate binding slot1");
              if (cVar1 != '\0') {
                cVar1 = FUN_00429800(param_1,L"activate left trigger");
                if (cVar1 != '\0') {
                  cVar1 = FUN_00429800(param_1,L"activate binding slot2");
                  if (cVar1 != '\0') {
                    cVar1 = FUN_00429800(param_1,L"activate left button");
                    if (cVar1 != '\0') {
                      cVar1 = FUN_00429800(param_1,L"activate binding slot3");
                      if (cVar1 != '\0') {
                        cVar1 = FUN_00429800(param_1,L"activate right button");
                        if (cVar1 != '\0') {
                          cVar1 = FUN_00429800(param_1,L"pushToTalk");
                          if (cVar1 == '\0') {
                            *param_2 = 0x45;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"hotSlotCycleUp");
                          if (cVar1 == '\0') {
                            *param_2 = 0x46;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"hotSlotCycleDown");
                          if (cVar1 == '\0') {
                            *param_2 = 0x47;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"hotSlotCast");
                          if (cVar1 == '\0') {
                            *param_2 = 0x48;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"mouseMoveX");
                          if (cVar1 == '\0') {
                            *param_2 = 0x49;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"mouseMoveY");
                          if (cVar1 == '\0') {
                            *param_2 = 0x4a;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"forceCrouch");
                          if (cVar1 == '\0') {
                            *param_2 = 0x4b;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"walkModifier");
                          if (cVar1 == '\0') {
                            *param_2 = 0x4c;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"keyboardPickup");
                          if (cVar1 == '\0') {
                            *param_2 = 0x4d;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"keyboardDropWeapon");
                          if (cVar1 == '\0') {
                            *param_2 = 0x4e;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"keyboard toggle binding");
                          if (cVar1 == '\0') {
                            *param_2 = 0x4f;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"dismiss menus");
                          if (cVar1 == '\0') {
                            *param_2 = 0x50;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"select menu");
                          if (cVar1 == '\0') {
                            *param_2 = 0x51;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"cancel menu");
                          if (cVar1 == '\0') {
                            *param_2 = 0x52;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"gift menu");
                          if (cVar1 == '\0') {
                            *param_2 = 0x53;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"menu up");
                          if (cVar1 == '\0') {
                            *param_2 = 0x54;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"menu down");
                          if (cVar1 == '\0') {
                            *param_2 = 0x55;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"pause");
                          if (cVar1 == '\0') {
                            *param_2 = 0x56;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"Sit Aware Update");
                          if (cVar1 == '\0') {
                            *param_2 = 0x57;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"Sit Aware Come Here");
                          if (cVar1 == '\0') {
                            *param_2 = 0x58;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"Sit Aware Go There");
                          if (cVar1 == '\0') {
                            *param_2 = 0x59;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"show scoreboard");
                          if (cVar1 == '\0') {
                            *param_2 = 0x5a;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"hide scoreboard");
                          if (cVar1 == '\0') {
                            *param_2 = 0x5b;
                            return 1;
                          }
                          cVar1 = FUN_00429800(param_1,L"purchase ammo");
                          if (cVar1 == '\0') {
                            *param_2 = 0x5c;
                            return 1;
                          }
                          return 0;
                        }
                      }
                      *param_2 = 0x43;
                      return 1;
                    }
                  }
                  *param_2 = 0x42;
                  return 1;
                }
              }
              *param_2 = 0x41;
              return 1;
            }
          }
          *param_2 = 0x20;
          return 1;
        }
      }
      *param_2 = 9;
      return 1;
    }
  }
  *param_2 = 7;
  return 1;
}



// 0076c3f0  FUN_0076c3f0

void FUN_0076c3f0(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2,4);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 4,4);
  return;
}



// 0076c420  FUN_0076c420

short * FUN_0076c420(undefined4 param_1,short *param_2,wchar_t *param_3,rsize_t param_4)

{
  void *pvVar1;
  wchar_t *_Dst;
  char cVar2;
  uint uVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  wchar_t *_Src;
  short *psVar8;
  short *psVar9;
  undefined1 auStack_52 [2];
  wchar_t *pwStack_50;
  short *local_4c;
  int *local_48;
  wchar_t *pwStack_44;
  uint uStack_40;
  int iStack_3c;
  wchar_t *local_38 [4];
  wchar_t *local_28;
  wchar_t *local_24;
  undefined *local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  wchar_t *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  _Dst = param_3;
  psVar9 = param_2;
  pvVar1 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53938;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_52 + -0x12);
  ExceptionList = &local_c;
  if (DAT_0195419c == (wchar_t *)0x0) {
    local_38[1] = L"[SIN ASIGNAR]";
    local_10 = L"[SIN ASIGNAR]";
    local_38[0] = L"[UNMAPPED]";
    local_38[2] = L"[NON MAPPÉ]";
    local_38[3] = L"[NICHT ZUGEWIESEN]";
    local_28 = L"[NON ASSOCIATO] ";
    local_24 = L"[UNMAPPED]";
    local_20 = &DAT_00f499c8;
    local_1c = &DAT_00f499b4;
    local_18 = &DAT_00f499a8;
    local_14 = &DAT_00f4999c;
    DAT_0195419c = local_38[DAT_01268cf8];
  }
  *param_3 = L'\0';
  param_3[1] = L'\0';
  param_3 = (wchar_t *)0x0;
  local_4 = 0;
  local_4c = param_2;
  if ((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x2d0)] == 0) {
    ExceptionList = pvVar1;
    return param_2;
  }
  local_48 = (int *)FUN_004ec4e0((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x2d0)] + 8);
  if (local_48 == (int *)0x0) {
    if (param_3 == (wchar_t *)0x0) {
      ExceptionList = local_c;
      return psVar9;
    }
    LVar4 = InterlockedDecrement((LONG *)((int)param_3 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)param_3 + -4,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return psVar9;
  }
  cVar2 = (**(code **)(*local_48 + 0x80))(uVar3);
  if (cVar2 == '\0') {
    if (param_3 == (wchar_t *)0x0) {
      ExceptionList = local_c;
      return psVar9;
    }
    LVar4 = InterlockedDecrement((LONG *)((int)param_3 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)param_3 + -4,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return psVar9;
  }
  iVar5 = FUN_006f8020();
  iVar6 = FUN_00441f30();
  psVar8 = psVar9;
  if (((iVar5 == 0) || (iVar6 == 0)) || (iVar5 = FUN_00712cc0(), iVar5 == 0)) goto LAB_0076cf9e;
  if (*psVar9 != 0) {
    do {
      if (*psVar8 == 0x5d) break;
      psVar8 = psVar8 + 1;
    } while (*psVar8 != 0);
    local_4c = psVar8;
  }
  *psVar8 = 0;
  std::bad_alloc::ctor_dtor(psVar9);
  *psVar8 = 0x5d;
  uStack_40 = 0xffffffff;
  iStack_3c = -1;
  FUN_008817c0(&param_3,&uStack_40);
  FUN_008d14d0(&param_3,&iStack_3c);
  if (uStack_40 == 0xffffffff) {
    if (iStack_3c != -1) goto LAB_0076c657;
    FUN_0076b830(&param_3,&param_2);
    psVar9 = param_2;
    goto LAB_0076c6b3;
  }
  if (uStack_40 < 9) {
    uVar7 = FUN_0077bdc0(uStack_40);
  }
  else {
LAB_0076c657:
    if (uStack_40 - 10 < 10) {
      uVar7 = FUN_0077bd70(uStack_40);
    }
    else {
      uVar7 = FUN_0077be40(iStack_3c);
    }
  }
  switch(uVar7) {
  case 0:
    psVar9 = (short *)0x41;
    break;
  case 1:
    psVar9 = (short *)0x42;
    break;
  case 2:
    psVar9 = (short *)0x43;
    break;
  case 0xffffffff:
    goto joined_r0x0076cf8c;
  default:
joined_r0x0076cf8c:
    if (DAT_0195419c != (wchar_t *)0x0) {
      wcscpy_s(_Dst,param_4,DAT_0195419c);
    }
LAB_0076cf9e:
    thunk_FUN_004020f0();
    ExceptionList = local_c;
    return psVar8;
  }
LAB_0076c6b3:
  pwStack_50 = (wchar_t *)0x0;
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar5 = FUN_0076aec0(psVar9);
  if (iVar5 == 0xba) {
    switch(psVar9) {
    case (short *)0x1a:
      uVar7 = 0x4b;
      break;
    default:
      goto switchD_0076c6e3_caseD_1b;
    case (short *)0x23:
      uVar7 = 0x4d;
      break;
    case (short *)0x40:
      uVar7 = 0x4f;
      break;
    case (short *)0x44:
      uVar7 = 0x4e;
    }
    iVar5 = FUN_0076aec0(uVar7);
    if (iVar5 == 0xba) {
switchD_0076c6e3_caseD_1b:
      if (DAT_0195419c != (wchar_t *)0x0) {
        wcscpy_s(_Dst,param_4,DAT_0195419c);
      }
      goto LAB_0076c724;
    }
  }
  pwStack_44 = (wchar_t *)0x0;
  local_4 = CONCAT31(local_4._1_3_,2);
  cVar2 = (**(code **)(*DAT_01279680 + 0x54))(iVar5,&pwStack_44);
  if (cVar2 != '\0') {
    _Src = pwStack_44;
    goto LAB_0076c776;
  }
  switch(iVar5) {
  case 0:
  case 1:
  case 2:
  case 3:
    *_Dst = L'\a';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 4:
  case 5:
  case 6:
  case 7:
    *_Dst = L'\f';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 8:
  case 9:
    *_Dst = L'\x05';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 10:
  case 0xb:
    *_Dst = L'\t';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0xc:
    *_Dst = L'\x01';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0xd:
    *_Dst = L'\x02';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0xe:
    *_Dst = L'\x03';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0xf:
    *_Dst = L'\x04';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x10:
    *_Dst = L'\v';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x11:
    *_Dst = L'\x06';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x12:
    *_Dst = L'\x12';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x13:
    *_Dst = L'\x13';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x14:
    *_Dst = L'\b';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x15:
    *_Dst = L'\r';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x16:
    *_Dst = L'\x0f';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x17:
    *_Dst = L'\x0e';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x18:
    *_Dst = L'\x10';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x19:
    *_Dst = L'\x11';
    thunk_FUN_004020f0();
    goto LAB_0076c724;
  case 0x1a:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x1b:
    goto LAB_0076c92b;
  case 0x1c:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x1d:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x1e:
    goto LAB_0076c92b;
  case 0x1f:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x20:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x21:
    goto LAB_0076c92b;
  case 0x22:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x23:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x24:
    goto LAB_0076c92b;
  case 0x25:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x26:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x27:
    goto LAB_0076c92b;
  case 0x28:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x29:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x2a:
    goto LAB_0076c92b;
  case 0x2b:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x2c:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x2d:
    goto LAB_0076c92b;
  case 0x2e:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x2f:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x30:
    goto LAB_0076c92b;
  case 0x31:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x32:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x33:
    goto LAB_0076c92b;
  case 0x34:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x35:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x36:
    goto LAB_0076c92b;
  case 0x37:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x38:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x39:
    goto LAB_0076c92b;
  case 0x3a:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x3b:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x3c:
    goto LAB_0076c92b;
  case 0x3d:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x3e:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x3f:
    goto LAB_0076c92b;
  case 0x40:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x41:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x42:
    goto LAB_0076c92b;
  case 0x43:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x44:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x45:
    goto LAB_0076c92b;
  case 0x46:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x47:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x48:
    goto LAB_0076c92b;
  case 0x49:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x4a:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x4b:
    goto LAB_0076c92b;
  case 0x4c:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x4d:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x4e:
    goto LAB_0076c92b;
  case 0x4f:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x50:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x51:
    goto LAB_0076c92b;
  case 0x52:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  default:
    FUN_00488ab0(&pwStack_50,iVar5);
    _Src = pwStack_50;
    break;
  case 0x54:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x55:
    goto LAB_0076c92b;
  case 0x56:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x57:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x58:
    goto LAB_0076c92b;
  case 0x59:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x5a:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x5b:
    goto LAB_0076c92b;
  case 0x5c:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x5d:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x5e:
    goto LAB_0076c92b;
  case 0x5f:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x60:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x61:
    goto LAB_0076c92b;
  case 0x62:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 99:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 100:
    goto LAB_0076c92b;
  case 0x65:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x66:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x67:
    goto LAB_0076c92b;
  case 0x68:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x69:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x6a:
    goto LAB_0076c92b;
  case 0x6b:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x6c:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x6e:
    goto LAB_0076c92b;
  case 0x6f:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x70:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x71:
    goto LAB_0076c92b;
  case 0x72:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x79:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x83:
    goto LAB_0076c92b;
  case 0x84:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x8d:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x8f:
    goto LAB_0076c92b;
  case 0x90:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x91:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x92:
    goto LAB_0076c92b;
  case 0x93:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x94:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x95:
    goto LAB_0076c92b;
  case 0x96:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x97:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0x98:
    goto LAB_0076c92b;
  case 0x99:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0x9a:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0xae:
    goto LAB_0076c92b;
  case 0xaf:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0xb0:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0xb1:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0xb2:
    goto LAB_0076c92b;
  case 0xb3:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0xb4:
    _Src = (wchar_t *)FUN_004ea990();
    goto LAB_0076c776;
  case 0xb5:
LAB_0076c92b:
    _Src = (wchar_t *)FUN_004ea990();
    if (_Src != (wchar_t *)0x0) goto LAB_0076c780;
    goto LAB_0076c78a;
  case 0xb6:
    _Src = (wchar_t *)FUN_004ea990();
    break;
  case 0xb7:
    _Src = (wchar_t *)FUN_004ea990();
LAB_0076c776:
    if (_Src != (wchar_t *)0x0) goto LAB_0076c780;
    goto LAB_0076c78a;
  }
  if (_Src != (wchar_t *)0x0) {
LAB_0076c780:
    wcscpy_s(_Dst,param_4,_Src);
  }
LAB_0076c78a:
  thunk_FUN_004020f0();
LAB_0076c724:
  thunk_FUN_004020f0();
  thunk_FUN_004020f0();
  ExceptionList = local_c;
  return local_4c;
}



// 0076d2e0  DirectX::DeviceBinding::ctor_dtor

void DirectX::DeviceBinding::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0076d320  DirectX::DeviceBinding::vf00

void DirectX::DeviceBinding::vf00(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0076d370  DirectX::DeviceBinding::ctor_dtor

void DirectX::DeviceBinding::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0076d3b0  DirectX::DeviceBinding::ctor_dtor

void DirectX::DeviceBinding::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0076d3f0  DirectX::JoystickAxisBinding::ctor_dtor

void DirectX::JoystickAxisBinding::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_ECX;
  
  DeviceAxisBinding::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  *in_ECX = vftable;
  return;
}



// 0076d440  DirectX::DeviceBinding::ctor_dtor

void DirectX::DeviceBinding::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0076d480  DirectX::JoystickAxisBinding::vf00

void DirectX::JoystickAxisBinding::vf00(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = DeviceBinding::vftable;
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0076d4d0  sr::ControllerProfile::vf0F

void sr::ControllerProfile::vf0F(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  uint3 unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar7;
  undefined4 uStack_4c;
  undefined **ppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined **appuStack_30 [3];
  undefined **appuStack_24 [3];
  void *pvStack_18;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e5398c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar2 = (**(code **)(*DAT_01279680 + 0x20))
                    (in_ECX[0xe],DAT_01106d90 ^ (uint)(appuStack_30 + -0xb));
  if (cVar2 != '\0') {
    (**(code **)(*DAT_01279680 + 0x48))(in_ECX[0xe]);
  }
  if (DAT_01279680 != (int *)0x0) {
    *(undefined1 *)(DAT_01279680 + 0x12) = 0;
  }
  if (((char)in_ECX[0x10] != '\0') && (param_1 = 4, DAT_01279680 != (int *)0x0)) {
    *(undefined1 *)(DAT_01279680 + 0x12) = 1;
  }
  FUN_00672780();
  (**(code **)(*DAT_01279680 + 8))((char)in_ECX[0x10] != '\0');
  (**(code **)(*in_ECX + 0x38))();
  if (iStack_4 == 0) {
    in_ECX[3] = 0;
  }
  else {
    in_ECX[3] = *(int *)(iStack_4 + 4);
  }
  uVar1 = in_ECX[0x1a];
  in_ECX[0xe] = param_1;
  if (uVar1 != in_ECX[5]) {
    if (0 < (int)uVar1) {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (in_ECX[4] == 0) {
        in_ECX[4] = iVar3;
        in_ECX[5] = uVar1;
        goto LAB_0076d600;
      }
      uVar7 = in_ECX[5];
      if ((int)uVar1 < in_ECX[5]) {
        uVar7 = uVar1;
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)(iVar3 + (uVar7 - 1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + uVar7 * 4);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[4],DAT_011e86d8);
  }
LAB_0076d600:
  (**(code **)(*DAT_01279680 + 0x44))(param_1);
  iVar3 = 0;
  uVar7 = uVar1;
  if (0 < (int)uVar1) {
    do {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
        uVar5 = *(undefined4 *)(in_ECX[0x19] + iVar3 * 8);
        iVar4 = *(int *)(in_ECX[0x19] + 4 + iVar3 * 8);
        FUN_00797900(uVar5,&uStack_4c,appuStack_30 + -8);
        if ((iVar4 == 0x49) || (iVar4 == 0x4a)) {
          iVar4 = FUN_004665d0(0x1c,DAT_0127968c);
          if (iVar4 == 0) {
            std::exception::exception((exception *)appuStack_30,&PTR_s_bad_allocation_01101e58,1);
            appuStack_30[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_30,(ThrowInfo *)&DAT_01050758);
          }
          uStack_10 = 0;
          ppuStack_48 = (undefined **)iVar4;
          uVar5 = DirectX::MouseAxisBinding::ctor_dtor(&DAT_00f0d35c,iStack_4,uVar5);
          *(undefined4 *)(in_ECX[4] + iVar3 * 4) = uVar5;
        }
        else if (iVar4 - 7U < 0xc) {
          if ((iVar3 + 1 < (int)(uint)unaff_EBP) &&
             (ppuStack_48 = *(undefined ***)(in_ECX[0x19] + 8 + iVar3 * 8),
             *(int *)(in_ECX[0x19] + iVar3 * 8 + 0xc) == iVar4)) {
            iStack_34 = std::bad_alloc::ctor_dtor(0x20);
            uStack_10 = 1;
            if (iStack_34 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = DirectX::JoystickAxisBinding::ctor_dtor
                                (&DAT_00f0d35c,iStack_4,uVar5,uStack_4c,uVar1,0x3f800000,ppuStack_48
                                );
            }
            uStack_10 = 0xffffffff;
            unaff_ESI = 0x1000000;
            if (iVar4 == 0) goto LAB_0076d72a;
          }
          else {
LAB_0076d72a:
            iStack_34 = std::bad_alloc::ctor_dtor(0x20);
            uStack_10 = 2;
            if (iStack_34 != 0) {
              uVar5 = DirectX::JoystickAxisBinding::ctor_dtor
                                (&DAT_00f0d35c,iStack_4,uVar5,uStack_4c,uVar1,0x3f800000,0xffffffff)
              ;
              *(undefined4 *)(in_ECX[4] + iVar3 * 4) = uVar5;
              goto LAB_0076d82d;
            }
            iVar4 = 0;
          }
          *(int *)(in_ECX[4] + iVar3 * 4) = iVar4;
        }
        else {
          FUN_00797970(iVar4,uVar5,&uStack_38,&uStack_40,&uStack_44,&uStack_3c);
          iVar6 = FUN_004665d0(0x4c,DAT_0127968c);
          if (iVar6 == 0) {
            std::exception::exception((exception *)appuStack_24,&PTR_s_bad_allocation_01101e58,1);
            appuStack_24[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_24,(ThrowInfo *)&DAT_01050758);
          }
          uStack_10 = 3;
          iStack_34 = iVar6;
          uVar5 = JoystickActionBinding::ctor_dtor
                            (iStack_4,uVar5,uStack_38,uStack_3c,iVar4,uStack_4c,uVar1,0x3f800000,
                             uStack_40,uStack_44);
          *(undefined4 *)(in_ECX[4] + iVar3 * 4) = uVar5;
        }
LAB_0076d82d:
        uStack_10 = 0xffffffff;
        uVar7 = (uint)unaff_EBP;
      }
      else {
        unaff_ESI = 0;
        *(undefined4 *)(in_ECX[4] + iVar3 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar7);
  }
  ExceptionList = pvStack_18;
  return;
}



// 0076d8e0  sr::ControllerProfile::vf11

void sr::ControllerProfile::vf11(int *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int in_ECX;
  float10 fVar8;
  float local_20;
  float local_1c;
  undefined8 local_14;
  float local_c;
  float local_8;
  float local_4;
  
  if (((*(char *)(in_ECX + 0x40) != '\0') && (iVar5 = FUN_006f7fd0(), iVar5 != 0)) &&
     (iVar6 = FUN_0071ea70(), iVar6 != 0)) {
    local_1c = *(float *)(in_ECX + 0x18);
    local_20 = *(float *)(in_ECX + 0x1c);
    bVar3 = false;
    if ((*(float *)(in_ECX + 0x28) == *(float *)(in_ECX + 0x30)) &&
       (*(float *)(in_ECX + 0x2c) == *(float *)(in_ECX + 0x34))) {
      bVar3 = true;
    }
    *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x2c);
    if (((0 < *(int *)(iVar5 + 0x108)) && (iVar5 = FUN_004dbae0(), iVar5 != 0)) &&
       (iVar5 = FUN_00441f30(), iVar5 != 0)) {
      iVar5 = FUN_0078cc10();
      fVar1 = *(float *)(iVar5 + 0x188);
      fVar2 = *(float *)(iVar5 + 0x10);
      FUN_0090e640(&local_14);
      local_c = *(float *)(in_ECX + 0x28) - (float)local_14;
      local_8 = *(float *)(in_ECX + 0x2c) - local_14._4_4_;
      local_4 = 0.0;
      FUN_0090e1e0(!bVar3);
      local_14 = (double)(fVar1 * fVar2);
      fVar8 = (float10)FUN_004a9020();
      if ((float10)local_14 * (float10)local_14 < fVar8) {
        local_20 = 1.0 / SQRT(local_c * local_c + local_8 * local_8 + local_4 * local_4);
        local_1c = local_20 * local_c;
        local_20 = local_20 * local_8;
      }
      else {
        local_1c = 0.0;
        local_20 = 0.0;
      }
    }
    if (*(float *)(in_ECX + 0x44) <= 0.15 && *(float *)(in_ECX + 0x44) != 0.15) {
      local_1c = 0.0;
      local_20 = 0.0;
    }
    cVar4 = FUN_007c5390(local_1c,local_20,1);
    if (cVar4 != '\0') {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
  }
  if (*(char *)(in_ECX + 0x40) == '\0') {
    iVar5 = FUN_006f7fd0();
    if (((iVar5 != 0) && (cVar4 = FUN_007c3200(), cVar4 != '\0')) &&
       (cVar4 = FUN_007c52e0(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),0),
       cVar4 != '\0')) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    pcVar7 = *(code **)(*param_1 + 0x3c);
  }
  else {
    pcVar7 = *(code **)(*param_1 + 0x40);
  }
  (*pcVar7)(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c));
  return;
}



// 0076dbc0  sr::ControllerProfile::vf01

void sr::ControllerProfile::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  int in_ECX;
  
  iVar6 = param_3;
  uVar4 = FUN_0048dec0(param_2,DAT_01954194);
  FUN_0046d8a0(param_1,uVar4,iVar6);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(in_ECX + 0x58);
    if ((*param_2 & 0xfff00000) < 0x200000) {
      if (*(int *)(in_ECX + 0x5c) != 0xb) {
        pvVar5 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*piVar1 != 0) {
          iVar6 = *(int *)(in_ECX + 0x5c);
          if (iVar6 < 0xc) {
            if (iVar6 == 0) goto LAB_0076dc8b;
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
LAB_0076dc8b:
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *piVar1 = (int)pvVar5;
        *(undefined4 *)(in_ECX + 0x5c) = 0xb;
      }
      (**(code **)(*param_1 + 0x18))(*piVar1,8);
    }
    else {
      FUN_004e6750(param_1,piVar1);
    }
    FUN_004eaa20(param_1,in_ECX + 0x60);
    FUN_00740550(param_1,in_ECX + 100);
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,1);
    }
    FUN_004ea9b0(piVar1);
  }
  return;
}



// 0076dd00  sr::ControllerProfile::vf02

void sr::ControllerProfile::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_004e7530(param_1,in_ECX + 0x58);
    FUN_004eaa50(param_1,in_ECX + 0x60);
    FUN_00740620(param_1,in_ECX + 100);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,1);
  }
  return;
}



// 0076dd50  FUN_0076dd50

void FUN_0076dd50(int *param_1,undefined1 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 100);
  if (piVar1 == param_1) {
    *(undefined1 *)(in_ECX + 0x40) = param_2;
    return;
  }
  uVar2 = param_1[1];
  if ((int)uVar2 < 1) {
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar1,DAT_011e86d8);
    }
    *(undefined1 *)(in_ECX + 0x40) = param_2;
    return;
  }
  iVar3 = *param_1;
  if (uVar2 != *(uint *)(in_ECX + 0x68)) {
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*piVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0x68) = uVar2;
    iVar5 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
    *piVar1 = iVar5;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x68) < 1) {
    *(undefined1 *)(in_ECX + 0x40) = param_2;
    return;
  }
  do {
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar5 * 8);
    *(undefined4 *)(iVar4 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
    iVar5 = iVar5 + 1;
  } while (iVar5 < *(int *)(in_ECX + 0x68));
  *(undefined1 *)(in_ECX + 0x40) = param_2;
  return;
}



// 0076de70  sr::ControllerProfile::ctor_dtor

void sr::ControllerProfile::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e539d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  local_4 = 3;
  FUN_004ea950(0);
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0x3f933333;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_c;
  return;
}



// 0076df40  sr::ControllerProfile::vf14

undefined1 sr::ControllerProfile::vf14(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x40);
}



// 0076df50  sr::ControllerProfile::ctor_dtor

void sr::ControllerProfile::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e53a3f;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 5;
  vf0E(uVar1);
  if (in_ECX[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x19],DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_004eaa00();
  if (in_ECX[0x16] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x16],DAT_011e86d8);
  }
  if (in_ECX[0x13] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x13],DAT_011e86d8);
  }
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  if (in_ECX[4] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[4],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// 0076e020  FUN_0076e020

void FUN_0076e020(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 0x50);
  piVar3 = *(int **)(in_ECX + 0x4c);
  if (piVar3 != piVar1) {
    while (*piVar3 != param_1) {
      piVar3 = piVar3 + 1;
      if (piVar3 == piVar1) {
        return;
      }
    }
    piVar2 = piVar3 + 1;
    if (piVar2 != piVar1) {
      iVar4 = (int)piVar3 - (int)piVar2;
      do {
        *(int *)(iVar4 + (int)piVar2) = *piVar2;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
    }
    *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -4;
  }
  return;
}



// 0076e070  sr::ControllerProfile::vf10

void sr::ControllerProfile::vf10(int *param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  bool bVar5;
  undefined **ppuVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *in_ECX;
  float10 fVar11;
  undefined1 auStack_4a [2];
  int local_48;
  undefined4 uStack_44;
  int local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [16];
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  local_38[0] = in_ECX[0x1a];
  local_10 = 0x12;
  local_c = 0;
  local_8 = 0;
  local_14 = Adept::ReceiverDataMessageOf<int>::vftable;
  local_4 = 0.0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  bVar5 = false;
  local_48 = 0;
  if (0 < local_38[0]) {
    do {
      if (bVar5) {
        bVar5 = false;
      }
      else {
        iVar2 = *(int *)(in_ECX[0x19] + 4 + local_48 * 8);
        if ((iVar2 == 0x49) || (iVar2 == 0x4a)) {
          piVar1 = *(int **)(in_ECX[4] + local_48 * 4);
          if (iVar2 == 0x49) {
            fVar11 = (float10)(**(code **)(*piVar1 + 8))();
            in_ECX[10] = (int)((float)fVar11 + (float)in_ECX[10]);
          }
          else if (iVar2 == 0x4a) {
            fVar11 = (float10)(**(code **)(*piVar1 + 8))();
            in_ECX[0xb] = (int)((float)in_ECX[0xb] + (float)fVar11);
          }
        }
        else {
          piVar1 = *(int **)(in_ECX[4] + local_48 * 4);
          if (iVar2 - 7U < 0xc) {
            switch(iVar2) {
            case 7:
              fVar11 = (float10)(**(code **)(*piVar1 + 4))(0,0x3f800000);
              in_ECX[8] = (int)((float)fVar11 + (float)in_ECX[8]);
              break;
            case 8:
              fVar11 = (float10)(**(code **)(*piVar1 + 4))(0,0x3f800000);
              in_ECX[9] = (int)((float)in_ECX[9] + (float)fVar11);
              break;
            case 9:
              fVar11 = (float10)(**(code **)(*piVar1 + 4))(0,0x3f800000);
              in_ECX[6] = (int)((float)fVar11 + (float)in_ECX[6]);
              break;
            case 10:
              fVar11 = (float10)(**(code **)(*piVar1 + 4))(0,0x3f800000);
              in_ECX[7] = (int)((float)in_ECX[7] + (float)fVar11);
            }
            if (piVar1[7] != -1) {
              bVar5 = true;
            }
          }
          else {
            bVar3 = true;
            for (piVar8 = (int *)in_ECX[0x13]; piVar8 != (int *)in_ECX[0x14]; piVar8 = piVar8 + 1) {
              if (*piVar8 == piVar1[3]) {
                bVar3 = false;
                iVar9 = (**(code **)(*piVar1 + 0xc))();
                if (iVar9 == 0) {
                  FUN_0076e020(piVar1[3]);
                }
                break;
              }
            }
            cVar7 = FUN_0076adb0();
            if (((cVar7 != '\0') && (bVar3)) && (param_2 != '\0')) {
              iVar9 = (**(code **)(*piVar1 + 0xc))();
              uStack_44 = 0;
              if ((0xaf < piVar1[3]) && (piVar1[3] < 0xb8)) {
                uStack_44 = 1;
              }
              cVar7 = (**(code **)(*param_1 + 0x48))(iVar2,0,0,iVar9,0,uStack_44);
              if (((cVar7 != '\0') && ((*(byte *)(piVar1 + 0x10) & 2) != 0)) &&
                 (0.0 <= (float)piVar1[0xf])) {
                *(undefined1 *)(piVar1 + 0x12) = 1;
              }
              if (iVar9 == 2) {
                local_4 = (float)piVar1[3];
                FUN_004efe20(&local_14,DAT_01279268);
              }
            }
          }
        }
      }
      local_48 = local_48 + 1;
    } while (local_48 < local_38[0]);
  }
  local_2c = 0;
  local_30 = 0;
  if ((char)in_ECX[0x10] == '\0') {
    (**(code **)(*in_ECX + 0x4c))(in_ECX + 6,in_ECX + 7,1,param_3,&local_2c,&local_30);
  }
  (**(code **)(*in_ECX + 0x4c))(in_ECX + 8,in_ECX + 9,0,param_4,local_24,local_28);
  ppuVar6 = local_14;
  if ((char)local_10 != '\0') {
    (**(code **)(*in_ECX + 0x44))(local_14);
    (**(code **)(*in_ECX + 0x48))(ppuVar6);
  }
  if ((float)in_ECX[0x11] < 0.15) {
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    fVar4 = (float)in_ECX[0x11] + local_4;
    in_ECX[0x11] = (int)fVar4;
    if (0.15 <= fVar4) {
      (**(code **)(*DAT_01279680 + 0xc))(1);
    }
    iVar2 = (&DAT_011e8cf0)[((uint)ppuVar6[4] & 0xffff) * 2];
    if (((((undefined *)(&DAT_011e8cf4)[((uint)ppuVar6[4] & 0xffff) * 2] == ppuVar6[4]) &&
         (iVar2 != 0)) &&
        (uVar10 = *(uint *)(iVar2 + 0x690) & 0xffff,
        (&DAT_011e8cf4)[uVar10 * 2] == *(int *)(iVar2 + 0x690))) &&
       ((&DAT_011e8cf0)[uVar10 * 2] != 0)) {
      FUN_0078cc10();
      FUN_0090e640(auStack_4a + -0xe);
      local_30 = 0;
      (**(code **)(*DAT_01279680 + 0x10))(local_38);
    }
  }
  return;
}



// 0076e4f0  FUN_0076e4f0

undefined4 FUN_0076e4f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x6c,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::ControllerProfile::ctor_dtor(DAT_01954194);
  return uVar2;
}



// 0076e520  sr::ControllerProfile::vf00

void sr::ControllerProfile::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0076e580  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e53a84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101e58,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::ControllerProfile");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x89,2,&DAT_00f48f3c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = FUN_0076e4f0;
  DAT_01954194 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0076e680  FUN_0076e680

void FUN_0076e680(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x4c);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x50)) {
      FUN_00464bb0(&param_1);
      return;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return;
}



// 0076e700  sr::SightCasterHitCollector::vf01

void sr::SightCasterHitCollector::vf01(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkRayHitCollector::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0076e730  sr::SightCasterHitCollector::vf00

void sr::SightCasterHitCollector::vf00(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = param_1;
  uVar3 = *param_1;
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)param_1[3];
  }
  FUN_0062e6d0(&param_1,uVar3,param_1[1]);
  uVar2 = (uint)param_1 >> 2 & 0xffff;
  if (((uVar2 != 0x25) && (uVar2 != 0x26)) && (uVar2 != 0xd)) {
    hkClosestRayHitCollector::vf00(puVar1,param_2);
  }
  return;
}



// 0076e790  sr::SightCasterHitCollector::ctor_dtor

void sr::SightCasterHitCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  Havok::BaseRayCaster::ctor_dtor(1,param_1,param_2,param_3);
  *in_ECX = SightCaster::vftable;
  in_ECX[0x2c] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x1d] = 0xffffffff;
  in_ECX[0x20] = 0xffffffff;
  in_ECX[0x15] = 0x3f800000;
  in_ECX[0x14] = vftable;
  in_ECX[0x30] = in_ECX;
  return;
}



// 0076e7f0  sr::SightCaster::vf04

int sr::SightCaster::vf04(void)

{
  int in_ECX;
  
  return in_ECX + 0x50;
}



// 0076e800  sr::SightCaster::vf01

void sr::SightCaster::vf01(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x54) = 0x3f800000;
  return;
}



// 0076e830  sr::SightCaster::vf02

bool sr::SightCaster::vf02(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xb0) != 0;
}



// 0076e840  hkRayHitCollector::ctor_dtor

void hkRayHitCollector::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = sr::SightCaster::vftable;
  in_ECX[0x14] = vftable;
  Havok::BaseRayCaster::ctor_dtor();
  return;
}



// 0076e860  FUN_0076e860

float10 FUN_0076e860(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)((float)fVar1 * *(float *)(in_ECX + 0x70));
}



// 0076e920  sr::SightCaster::vf03

void sr::SightCaster::vf03(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(in_ECX + 0x70);
  fVar2 = 1.0 - fVar1;
  local_20 = *(float *)(in_ECX + 0x20) * fVar1 + fVar2 * *(float *)(in_ECX + 0x10);
  local_1c = *(float *)(in_ECX + 0x14) * fVar2 + *(float *)(in_ECX + 0x24) * fVar1;
  local_18 = *(float *)(in_ECX + 0x18) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1;
  local_14 = *(float *)(in_ECX + 0x1c) * fVar2 + *(float *)(in_ECX + 0x2c) * fVar1;
  FUN_00609fb0(param_1,&local_20);
  return;
}



// 0076eb60  FUN_0076eb60

void FUN_0076eb60(void)

{
  int in_ECX;
  
  FUN_00611d40(*(undefined4 *)(in_ECX + 0xb0));
  return;
}



// 0076eb80  sr::SightCaster::vf00

void sr::SightCaster::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[0x14] = hkRayHitCollector::vftable;
  Havok::BaseRayCaster::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0076ec00  FUN_0076ec00

float10 FUN_0076ec00(void)

{
  return (float10)0;
}



// 0076ec10  FUN_0076ec10

void FUN_0076ec10(void)

{
  return;
}



// 0076ec20  FUN_0076ec20

void FUN_0076ec20(void)

{
  return;
}



// 0076ec50  FUN_0076ec50

byte FUN_0076ec50(undefined4 *param_1)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  bool bVar5;
  
  pwVar4 = L"%flag%";
  pwVar3 = (wchar_t *)*param_1;
  do {
    wVar1 = *pwVar3;
    bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_0076ec86:
      iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0076ec8b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar3[1];
    bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_0076ec86;
    pwVar3 = pwVar3 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_0076ec8b:
  if (iVar2 == 0) {
    return 1;
  }
  pwVar3 = wcsstr((wchar_t *)*param_1,L"players:tree");
  if (pwVar3 != (wchar_t *)0x0) {
    return 2;
  }
  pwVar3 = wcsstr((wchar_t *)*param_1,L"players:strangle");
  if (pwVar3 != (wchar_t *)0x0) {
    return 3;
  }
  pwVar3 = wcsstr((wchar_t *)*param_1,L"players:minion");
  if (pwVar3 == (wchar_t *)0x0) {
    pwVar3 = wcsstr((wchar_t *)*param_1,L"players:amgrenade");
    return -(pwVar3 != (wchar_t *)0x0) & 5;
  }
  return 4;
}



// 0076ed00  FUN_0076ed00

int FUN_0076ed00(undefined4 param_1,int param_2,undefined4 *param_3)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *_Str;
  bool bVar5;
  
  if (param_2 == 1) {
    _Str = (wchar_t *)*param_3;
    pwVar4 = L"all";
    pwVar2 = _Str;
    do {
      wVar1 = *pwVar2;
      bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
      if (wVar1 != *pwVar4) goto LAB_0076ed7d;
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
      if (wVar1 != pwVar4[1]) goto LAB_0076ed7d;
      pwVar2 = pwVar2 + 2;
      pwVar4 = pwVar4 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
  }
  else {
    if ((param_2 < 2) || (5 < param_2)) {
      return 0;
    }
    _Str = (wchar_t *)*param_3;
    pwVar4 = L"all";
    pwVar2 = _Str;
    do {
      wVar1 = *pwVar2;
      bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
      if (wVar1 != *pwVar4) goto LAB_0076ed7d;
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
      if (wVar1 != pwVar4[1]) goto LAB_0076ed7d;
      pwVar2 = pwVar2 + 2;
      pwVar4 = pwVar4 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
  }
LAB_0076ed82:
  if (iVar3 == 0) {
    return -1;
  }
  iVar3 = _wtoi(_Str);
  return iVar3;
LAB_0076ed7d:
  iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  goto LAB_0076ed82;
}



// 0076eda0  FUN_0076eda0

void FUN_0076eda0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  iVar8 = param_2;
  piVar1 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53b40;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2c + -0x3c);
  ExceptionList = &local_c;
  switch(param_1) {
  case 1:
    iVar9 = (**(code **)(*DAT_0127905c + 0x264))();
    if (iVar8 == -1) {
      iVar8 = 0;
      if (iVar9 < 1) {
        ExceptionList = local_c;
        return;
      }
      do {
        (**(code **)(*piVar1 + 0x25c))(iVar8);
        iVar7 = FUN_0071eb40();
        if (iVar7 != 0) {
          FUN_004ed170(iVar7);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
      ExceptionList = local_c;
      return;
    }
    if (iVar9 <= iVar8) {
      ExceptionList = local_c;
      return;
    }
    (**(code **)(*piVar1 + 0x25c))(iVar8);
    iVar8 = FUN_0071eb40();
    if (iVar8 == 0) {
      ExceptionList = local_c;
      return;
    }
    FUN_004ed170(iVar8);
    ExceptionList = local_c;
    return;
  case 2:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar3);
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    uStack_4 = 0;
    FUN_005ce2d0(auStack_2c,0,1);
    iStack_34 = FUN_004808c0();
    uStack_58 = 0;
    if (0 < iStack_34) {
      do {
        uVar5 = FUN_00480a20(uStack_58);
        iVar8 = param_2;
        if (param_2 == -1) {
          iVar8 = DAT_0127905c[0x53];
          iVar9 = 0;
          if (0 < iVar8) {
            do {
              param_1 = 0;
              uStack_4._0_1_ = 1;
              FUN_00467320(L"tree");
              uStack_4._0_1_ = 2;
              FUN_005c7fe0(&param_1,&iStack_54,uVar5,iVar9);
              uStack_4 = CONCAT31(uStack_4._1_3_,1);
              if ((iStack_54 != 0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(iStack_54 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(iStack_54 + -4,DAT_011e86d8);
              }
              iVar7 = FUN_004b7160(&param_1,0);
              if ((iVar7 != 0) && (cVar2 = FUN_00488ca0(DAT_01279618), cVar2 != '\0')) {
                FUN_004ed170(iVar7);
              }
              uStack_4 = uStack_4 & 0xffffff00;
              if ((param_1 != 0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(param_1 + -4,DAT_011e86d8);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
          }
        }
        else {
          param_1 = 0;
          uStack_4._0_1_ = 3;
          FUN_00467320(L"tree");
          uStack_4._0_1_ = 4;
          FUN_005c7fe0(&param_1,&iStack_50,uVar5,iVar8);
          uStack_4 = CONCAT31(uStack_4._1_3_,3);
          if ((iStack_50 != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(iStack_50 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iStack_50 + -4,DAT_011e86d8);
          }
          iVar8 = FUN_004b7160(&param_1,0);
          if ((iVar8 != 0) && (cVar2 = FUN_00488ca0(DAT_01279618), cVar2 != '\0')) {
            FUN_004ed170(iVar8);
          }
          uStack_4 = uStack_4 & 0xffffff00;
          if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0))
          {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -4,DAT_011e86d8);
          }
        }
        uStack_58 = uStack_58 + 1;
      } while (uStack_58 < iStack_34);
    }
    break;
  case 3:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar3);
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    uStack_4 = 5;
    FUN_005ce2d0(auStack_2c,0,1);
    iStack_34 = FUN_004808c0();
    uStack_58 = 0;
    if (0 < iStack_34) {
      do {
        iVar8 = param_2;
        iVar9 = 0;
        uVar5 = FUN_00480a20(uStack_58);
        if (iVar8 == -1) {
          iVar8 = DAT_0127905c[0x53];
          if (0 < iVar8) {
            do {
              param_1 = 0;
              uStack_4._0_1_ = 6;
              FUN_00467320(L"strangle");
              uStack_4._0_1_ = 7;
              FUN_005c7fe0(&param_1,&iStack_4c,uVar5,iVar9);
              uStack_4 = CONCAT31(uStack_4._1_3_,6);
              if ((iStack_4c != 0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(iStack_4c + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(iStack_4c + -4,DAT_011e86d8);
              }
              iVar7 = FUN_004b7160(&param_1,0);
              if ((iVar7 != 0) && (cVar2 = FUN_00488ca0(DAT_01279618), cVar2 != '\0')) {
                FUN_004ed170(iVar7);
              }
              uStack_4 = CONCAT31(uStack_4._1_3_,5);
              if ((param_1 != 0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(param_1 + -4,DAT_011e86d8);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
          }
        }
        else {
          param_1 = 0;
          uStack_4._0_1_ = 8;
          FUN_00467320(L"strangle");
          uStack_4._0_1_ = 9;
          FUN_005c7fe0(&param_1,&iStack_48,uVar5,iVar8);
          uStack_4 = CONCAT31(uStack_4._1_3_,8);
          if ((iStack_48 != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(iStack_48 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iStack_48 + -4,DAT_011e86d8);
          }
          iVar8 = FUN_004b7160(&param_1,0);
          if ((iVar8 != 0) && (cVar2 = FUN_00488ca0(DAT_01279618), cVar2 != '\0')) {
            FUN_004ed170(iVar8);
          }
          uStack_4 = CONCAT31(uStack_4._1_3_,5);
          if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0))
          {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -4,DAT_011e86d8);
          }
        }
        uStack_58 = uStack_58 + 1;
      } while (uStack_58 < iStack_34);
    }
    break;
  case 4:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar3);
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    uStack_4 = 10;
    FUN_005ce2d0(auStack_2c,0,1);
    iStack_34 = FUN_004808c0();
    uStack_58 = 0;
    if (0 < iStack_34) {
      do {
        iVar8 = param_2;
        iVar9 = 0;
        uVar5 = FUN_00480a20(uStack_58);
        if (iVar8 == -1) {
          iVar8 = DAT_0127905c[0x53];
          if (0 < iVar8) {
            do {
              param_1 = 0;
              uStack_4._0_1_ = 0xb;
              FUN_00467320(L"minion");
              uStack_4._0_1_ = 0xc;
              FUN_005c7fe0(&param_1,&iStack_44,uVar5,iVar9);
              uStack_4 = CONCAT31(uStack_4._1_3_,0xb);
              if ((iStack_44 != 0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(iStack_44 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(iStack_44 + -4,DAT_011e86d8);
              }
              iVar7 = FUN_004b7160(&param_1,0);
              if (((iVar7 != 0) && (cVar2 = FUN_00488ca0(DAT_019541bc), cVar2 != '\0')) &&
                 (cVar2 = FUN_005bfb10(), cVar2 != '\0')) {
                uVar4 = FUN_004dbf00();
                FUN_004ed170(uVar4);
              }
              uStack_4 = CONCAT31(uStack_4._1_3_,10);
              if ((param_1 != 0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(param_1 + -4,DAT_011e86d8);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
          }
        }
        else {
          param_1 = 0;
          uStack_4._0_1_ = 0xd;
          FUN_00467320(L"minion");
          uStack_4._0_1_ = 0xe;
          FUN_005c7fe0(&param_1,&iStack_40,uVar5,iVar8);
          uStack_4 = CONCAT31(uStack_4._1_3_,0xd);
          if ((iStack_40 != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(iStack_40 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iStack_40 + -4,DAT_011e86d8);
          }
          iVar8 = FUN_004b7160(&param_1,0);
          if (((iVar8 != 0) && (cVar2 = FUN_00488ca0(DAT_019541bc), cVar2 != '\0')) &&
             (cVar2 = FUN_005bfb10(), cVar2 != '\0')) {
            uVar5 = FUN_004dbf00();
            FUN_004ed170(uVar5);
          }
          uStack_4 = CONCAT31(uStack_4._1_3_,10);
          if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0))
          {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -4,DAT_011e86d8);
          }
        }
        uStack_58 = uStack_58 + 1;
      } while (uStack_58 < iStack_34);
    }
    break;
  case 5:
    uStack_18 = std::bad_alloc::ctor_dtor(uVar3);
    uStack_14 = 0;
    uStack_10 = 0xffffffff;
    uStack_4 = 0xf;
    FUN_005ce2d0(auStack_1c,0,1);
    iStack_30 = FUN_004808c0();
    iStack_34 = 0;
    if (0 < iStack_30) {
      do {
        iVar8 = param_2;
        iVar9 = 0;
        uVar5 = FUN_00480a20(iStack_34);
        if (iVar8 == -1) {
          iVar8 = DAT_0127905c[0x53];
          if (0 < iVar8) {
            do {
              param_1 = 0;
              uStack_4._0_1_ = 0x10;
              FUN_00467320(L"amgrenade");
              uStack_4._0_1_ = 0x11;
              FUN_005c7fe0(&param_1,&iStack_3c,uVar5,iVar9);
              uStack_4 = CONCAT31(uStack_4._1_3_,0x10);
              if ((iStack_3c != 0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(iStack_3c + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(iStack_3c + -4,DAT_011e86d8);
              }
              iVar7 = FUN_004b7160(&param_1,0);
              if ((iVar7 != 0) && (cVar2 = FUN_00488ca0(DAT_01279618), cVar2 != '\0')) {
                FUN_004ed170(iVar7);
              }
              uStack_4 = CONCAT31(uStack_4._1_3_,0xf);
              if ((param_1 != 0) &&
                 (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(param_1 + -4,DAT_011e86d8);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
          }
        }
        else {
          uStack_58 = 0;
          uStack_4._0_1_ = 0x12;
          FUN_00467320(L"amgrenade");
          uStack_4._0_1_ = 0x13;
          FUN_005c7fe0(&uStack_58,&iStack_38,uVar5,iVar8);
          uStack_4 = CONCAT31(uStack_4._1_3_,0x12);
          if ((iStack_38 != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(iStack_38 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iStack_38 + -4,DAT_011e86d8);
          }
          iVar8 = FUN_004b7160(&uStack_58,0);
          if ((iVar8 != 0) && (cVar2 = FUN_00488ca0(DAT_01279618), cVar2 != '\0')) {
            FUN_004ed170(iVar8);
          }
          uStack_4 = CONCAT31(uStack_4._1_3_,0xf);
          if ((uStack_58 != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(uStack_58 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(uStack_58 + -4,DAT_011e86d8);
          }
        }
        iStack_34 = iStack_34 + 1;
      } while (iStack_34 < iStack_30);
    }
    break;
  default:
    goto LAB_0076f7d0;
  }
  uStack_4 = 0xffffffff;
  FUN_00480fc0();
LAB_0076f7d0:
  ExceptionList = local_c;
  return;
}



// 0076f800  FUN_0076f800

int FUN_0076f800(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53ba0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2c + -0x14);
  ExceptionList = &local_c;
  switch(param_1) {
  case 1:
    if (param_2 == -1) {
      (**(code **)(*DAT_0127905c + 0x25c))(0);
      iVar2 = FUN_0071eb40();
      ExceptionList = pvStack_10;
      return iVar2;
    }
    (**(code **)(*DAT_0127905c + 0x25c))(param_2);
    iVar2 = FUN_0071eb40();
    ExceptionList = pvStack_10;
    return iVar2;
  case 2:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar1);
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    iStack_4 = 0;
    FUN_005ce2d0(auStack_2c,0,1);
    uStack_30 = FUN_004808c0();
    iVar2 = param_2;
    iVar7 = 0;
    if (0 < uStack_30) {
      do {
        piVar3 = (int *)FUN_00480a20(iVar7);
        param_1 = 0;
        iStack_4._0_1_ = 1;
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))();
        FUN_00412400(&param_1,L"%s:tree%d",*puVar4,iVar2);
        iVar5 = FUN_004b7160(&param_1,0);
        if (iVar5 != 0) {
LAB_0076f96d:
          if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0))
          {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -4,DAT_011e86d8);
          }
LAB_0076f997:
          iStack_4 = 0xffffffff;
          FUN_00480fc0();
          ExceptionList = local_c;
          return iVar5;
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -4,DAT_011e86d8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < uStack_30);
    }
    break;
  case 3:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar1);
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    iStack_4 = 2;
    FUN_005ce2d0(auStack_2c,0,1);
    uStack_30 = FUN_004808c0();
    iVar2 = param_2;
    iVar7 = 0;
    if (0 < uStack_30) {
      do {
        piVar3 = (int *)FUN_00480a20(iVar7);
        param_1 = 0;
        iStack_4._0_1_ = 3;
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))();
        FUN_00412400(&param_1,L"%s:strangle%d",*puVar4,iVar2);
        iVar5 = FUN_004b7160(&param_1,0);
        if (iVar5 != 0) goto LAB_0076f96d;
        iStack_4 = CONCAT31(iStack_4._1_3_,2);
        if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -4,DAT_011e86d8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < uStack_30);
    }
    break;
  case 4:
    uStack_28 = std::bad_alloc::ctor_dtor(uVar1);
    uStack_24 = 0;
    uStack_20 = 0xffffffff;
    iStack_4 = 4;
    FUN_005ce2d0(auStack_2c,0,1);
    uStack_30 = FUN_004808c0();
    iVar2 = param_2;
    iVar7 = 0;
    if (0 < uStack_30) {
      do {
        piVar3 = (int *)FUN_00480a20(iVar7);
        param_1 = 0;
        iStack_4._0_1_ = 5;
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))();
        FUN_00412400(&param_1,L"%s:minion%d",*puVar4,iVar2);
        iVar5 = FUN_004b7160(&param_1,0);
        if (iVar5 != 0) goto LAB_0076f96d;
        iStack_4 = CONCAT31(iStack_4._1_3_,4);
        if ((param_1 != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -4,DAT_011e86d8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < uStack_30);
    }
    break;
  case 5:
    uStack_18 = std::bad_alloc::ctor_dtor(uVar1);
    uStack_14 = 0;
    pvStack_10 = (void *)0xffffffff;
    iStack_4 = 6;
    FUN_005ce2d0(auStack_1c,0,1);
    param_1 = FUN_004808c0();
    iVar2 = param_2;
    iVar7 = 0;
    if (0 < param_1) {
      do {
        piVar3 = (int *)FUN_00480a20(iVar7);
        uStack_30 = 0;
        iStack_4._0_1_ = 7;
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))();
        FUN_00412400(&uStack_30,L"%s:amgrenade%d",*puVar4,iVar2);
        iVar5 = FUN_004b7160(&uStack_30,0);
        if (iVar5 != 0) {
          if ((uStack_30 != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(uStack_30 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(uStack_30 + -4,DAT_011e86d8);
          }
          goto LAB_0076f997;
        }
        iStack_4 = CONCAT31(iStack_4._1_3_,6);
        if ((uStack_30 != 0) && (LVar6 = InterlockedDecrement((LONG *)(uStack_30 + -4)), LVar6 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uStack_30 + -4,DAT_011e86d8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_1);
    }
    break;
  default:
    goto LAB_0076fc66;
  }
  iStack_4 = 0xffffffff;
  FUN_00480fc0();
LAB_0076fc66:
  ExceptionList = local_c;
  return 0;
}



// 0076ffd0  sr::srAI::vf05

void sr::srAI::vf05(void)

{
  gaia::MoverAI::vf05();
  std::bad_alloc::ctor_dtor(0x17,DAT_019541bc);
  std::bad_alloc::ctor_dtor(0x18,DAT_019541bc);
  return;
}



// 00770000  sr::srAI::vf83

undefined4 sr::srAI::vf83(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x1d8) + 0x1d8);
  if (((iVar1 == 2) || (iVar1 == 4)) || (iVar1 == 1)) {
    return 1;
  }
  return 0;
}



// 00770030  gaia::MoverAI::vf7A_dup

void gaia::MoverAI::vf7A_dup(void)

{
  FUN_005f4d70();
  return;
}



// 00770040  sr::srAI::vf6A

void sr::srAI::vf6A(void)

{
  return;
}



// 00770050  gaia::MoverAI::vf33
// (thunk/external - skipped)

// 00770060  FUN_00770060

undefined4 FUN_00770060(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(int *)(*(int *)(in_ECX + 0x1d8) + 0x368) != 0);
}



// 00770080  FUN_00770080

void FUN_00770080(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(*(int *)(in_ECX + 0x1d8) + 0x348) = param_1;
  return;
}



// 007700a0  gaia::MoverAI::vf7A_dup

void gaia::MoverAI::vf7A_dup(void)

{
  FUN_00952bf0();
  return;
}



// 007700b0  FUN_007700b0

undefined4 FUN_007700b0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x340);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x5e));
}



// 007700d0  FUN_007700d0

undefined4 FUN_007700d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x340);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x5d));
}



// 007700f0  sr::srAI::vf40

void sr::srAI::vf40(void)

{
  return;
}



// 00770100  gaia::MoverAI::vf2D
// (thunk/external - skipped)

// 00770110  sr::srAI::vf2A

void sr::srAI::vf2A(void)

{
  return;
}



// 00770120  FUN_00770120

undefined4 FUN_00770120(void)

{
  int in_ECX;
  
  if ((*(char *)(*(int *)(in_ECX + 0x1d8) + 0x29c) == '\0') &&
     (0 < *(int *)(*(int *)(in_ECX + 0x1d8) + 0x270))) {
    return 1;
  }
  return 0;
}



// 00770150  FUN_00770150

undefined4 FUN_00770150(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x16a));
}



// 00770160  FUN_00770160

undefined4 FUN_00770160(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  0 < *(int *)(*(int *)(in_ECX + 0x1d8) + 0x270));
}



// 00770180  sr::srAI::vf82

int sr::srAI::vf82(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x1d8) + 0x254);
  if (iVar1 == 0) {
    return in_ECX + 0x364;
  }
  return iVar1 + 0x560;
}



// 007701a0  FUN_007701a0

undefined4 FUN_007701a0(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x404));
}



// 007701c0  FUN_007701c0

float10 FUN_007701c0(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  fVar2 = *param_1;
  if (fVar2 < fVar1) {
    return (float10)0;
  }
  if (in_ECX[1] < fVar2) {
    return (float10)1;
  }
  return (float10)((fVar2 - fVar1) / (in_ECX[1] - fVar1));
}



// 00770340  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53bc9;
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



// 007704e0  w_vswprintf_s

void w_vswprintf_s(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  vswprintf_s(param_1,0x40,param_2,&param_3);
  return;
}



// 00770660  FUN_00770660

void FUN_00770660(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  in_ECX[4] = *param_1;
  in_ECX[5] = param_1[1];
  in_ECX[6] = param_1[2];
  fVar1 = *param_2 - *param_1;
  fVar2 = param_2[1] - param_1[1];
  fVar3 = param_2[2] - param_1[2];
  fVar4 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  in_ECX[3] = fVar4;
  fVar4 = 1.0 / fVar4;
  *in_ECX = fVar1 * fVar4;
  in_ECX[1] = fVar2 * fVar4;
  in_ECX[2] = fVar3 * fVar4;
  return;
}



// 00770760  FUN_00770760

float10 FUN_00770760(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float fVar4;
  
  fVar1 = in_ECX[4] - *param_1;
  fVar3 = in_ECX[5] - param_1[1];
  fVar2 = in_ECX[6] - param_1[2];
  fVar4 = (in_ECX[1] * fVar3 + *in_ECX * fVar1 + in_ECX[2] * fVar2) * 2.0;
  fVar1 = fVar4 * fVar4 -
          ((fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) - param_1[3] * param_1[3]) * 4.0;
  *param_2 = fVar1;
  if (-0.0001 <= fVar1) {
    fVar4 = fVar4 * -0.5;
    if (*param_2 < 0.0001) {
      *param_2 = 0.0;
      if (fVar4 < 0.0) {
        fVar4 = 0.0;
      }
      if (in_ECX[3] < fVar4) {
        return (float10)-1.0;
      }
      return (float10)fVar4;
    }
    fVar1 = SQRT(*param_2) * 0.5;
    *param_2 = fVar1;
    if (-0.0001 <= fVar1 + fVar4) {
      param_1 = (float *)(fVar4 - fVar1);
      if ((float)param_1 <= in_ECX[3]) {
        if ((float)param_1 < 0.0) {
          param_1 = (float *)0x0;
        }
        return (float10)(float)param_1;
      }
    }
  }
  return -(float10)1.0;
}



// 00770ab0  FUN_00770ab0

int FUN_00770ab0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = FUN_005ce750();
  if ((cVar1 != '\0') || (iVar2 = in_ECX + 0xb0, *(char *)(in_ECX + 0x444) != '\0')) {
    iVar2 = in_ECX + 0x80;
  }
  return iVar2;
}



// 00770c00  FUN_00770c00

bool FUN_00770c00(void)

{
  int *in_ECX;
  
  if (*in_ECX == 6) {
    return *(int *)(in_ECX[0x1e] + 0xa5c) == 3;
  }
  return *(int *)(in_ECX[0x1d] + 0xa5c) == 3;
}



// 00770c60  sr::srAI::vf44

void sr::srAI::vf44(undefined1 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 *puVar2;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x304);
  FUN_008a3160(uVar1);
  FUN_008a3d40(uVar1);
  puVar2 = &param_1;
  FUN_008a3160(puVar2);
  uVar1 = Connect::ParamErrorBase::ctor_dtor(puVar2);
  *(undefined4 *)(in_ECX + 0x304) = uVar1;
  return;
}



// 00770ca0  sr::srAI::vf42

uint sr::srAI::vf42(void)

{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2e6) != '\0') {
    piVar1 = (int *)FUN_004dbf00();
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 0x9c))();
      if ((char)in_EAX != '\0') goto LAB_00770cce;
    }
    *(undefined1 *)(in_ECX + 0x2e6) = 0;
  }
  if (*(char *)(DAT_01277b7c + 0x1d1) != '\0') {
    uVar2 = gaia::MoverAI::vf42();
    return uVar2;
  }
LAB_00770cce:
  return in_EAX & 0xffffff00;
}



// 00770cf0  FUN_00770cf0

void FUN_00770cf0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar1 == '\0') && (cVar1 = (**(code **)(*in_ECX + 0xdc))(), cVar1 == '\0')) &&
     (DAT_01959e38 != 0)) {
    iVar2 = FUN_004dbf00();
    if (iVar2 != 0) {
      FUN_007ab680(8,1);
    }
    FUN_008b9ea0(3,in_ECX);
  }
  return;
}



// 00770d50  sr::srAI::vf84

void sr::srAI::vf84(uint *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1d8) == 0) {
    *param_1 = (uint)param_1 & 0xfffffff0;
    return;
  }
  *param_1 = *(uint *)(*(int *)(in_ECX + 0x1d8) + 0x218);
  return;
}



// 00770d80  FUN_00770d80

void FUN_00770d80(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar1 = (**(code **)(*in_ECX + 0x1cc))();
  uStack_c = *(undefined4 *)(iVar1 + 0x24);
  uStack_8 = *(undefined4 *)(iVar1 + 0x28);
  uStack_4 = *(undefined4 *)(iVar1 + 0x2c);
  iVar1 = FUN_0058ceb0(&uStack_c,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0058ceb0(&uStack_c,0x3f800000,0);
    if (iVar1 == 0) {
      in_ECX[200] = 0;
      return;
    }
  }
  in_ECX[200] = *(int *)(iVar1 + 4);
  return;
}



// 00770e20  FUN_00770e20

uint FUN_00770e20(int param_1)

{
  uint in_EAX;
  int in_ECX;
  
  if ((1.0 <= *(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x330)) &&
     (in_EAX = *(uint *)(in_ECX + 0x1d8), *(char *)(in_EAX + 0x1e3) == '\0')) {
    if (*(char *)(in_EAX + 0x1e5) == '\0') {
      if (param_1 != 4) goto LAB_00770e77;
    }
    else if (param_1 != 4) goto LAB_00770e5c;
    if (2.0 < *(float *)(in_EAX + 0x358) || *(float *)(in_EAX + 0x358) == 2.0) {
LAB_00770e77:
      return CONCAT31((int3)(in_EAX >> 8),*(int *)(in_EAX + 0x388 + param_1 * 4) == 0);
    }
  }
LAB_00770e5c:
  return in_EAX & 0xffffff00;
}



// 00770e90  FUN_00770e90

undefined4 FUN_00770e90(void)

{
  int in_ECX;
  
  if ((*(char *)(*(int *)(in_ECX + 0x1d8) + 0x1e5) == '\0') &&
     (1.0 < *(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x338))) {
    return 1;
  }
  return 0;
}



// 00770ed0  FUN_00770ed0

undefined4 FUN_00770ed0(undefined4 param_1)

{
  int in_ECX;
  
  if ((*(char *)(*(int *)(in_ECX + 0x1d8) + 0x1e5) == '\0') &&
     (1.0 < *(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x338))) {
    FUN_00952bd0(param_1);
    *(undefined8 *)(in_ECX + 0x338) = *(undefined8 *)(in_ECX + 0x30);
    return 1;
  }
  return 0;
}



// 00770f20  sr::srAI::vfA2

void sr::srAI::vfA2(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_005c7b50(DAT_01959574);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x40) = *param_1;
    *(undefined4 *)(iVar1 + 0x44) = param_1[1];
    *(undefined4 *)(iVar1 + 0x48) = param_1[2];
  }
  return;
}



// 00770f80  FUN_00770f80

void FUN_00770f80(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x340) + 0x1c))();
  *(undefined4 *)(in_ECX + 0x340) = 0;
  *(undefined4 *)(in_ECX + 0x358) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0x35c) = DAT_01277b0c;
  return;
}



// 00770fc0  sr::srAI::vf8F

void sr::srAI::vf8F(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53bfb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x520,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101ff8,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  srThreat::ctor_dtor(in_ECX,param_1,param_2,param_3,param_4);
  ExceptionList = local_c;
  return;
}



// 00771060  sr::srAI::vf8E

void sr::srAI::vf8E(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53c2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x520,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101ff8,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  srThreat::ctor_dtor(in_ECX,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 00771100  sr::srAI::vf85

void sr::srAI::vf85(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0x470,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101ff8,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = srAIEntity::ctor_dtor(in_ECX);
  *(undefined4 *)(in_ECX + 0x1d8) = uVar2;
  return;
}



// 00771160  sr::srAI::vf7F

void sr::srAI::vf7F(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53c5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x78,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101ff8,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = srAIStimulus::ctor_dtor(in_ECX);
  *(undefined4 *)(in_ECX + 0x180) = uVar2;
  ExceptionList = local_c;
  return;
}



// 007711f0  sr::srAI::vf80

void sr::srAI::vf80(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53c8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x2c,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101ff8,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = srAIEmotion::ctor_dtor(in_ECX);
  *(undefined4 *)(in_ECX + 0x184) = uVar2;
  ExceptionList = local_c;
  return;
}



// 00771280  sr::srAI::vf4C

void sr::srAI::vf4C(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53cbb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x18,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101ff8,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = srAIBlackboard::ctor_dtor(in_ECX);
  *(undefined4 *)(in_ECX + 0x88) = uVar2;
  ExceptionList = local_c;
  return;
}



// 00771310  FUN_00771310

void FUN_00771310(void)

{
  int in_ECX;
  
  *(undefined1 *)(*(int *)(in_ECX + 0xec) + 0x54) = 1;
  return;
}



// 00771320  sr::srAI::vf6B

void sr::srAI::vf6B(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00488ca0(DAT_01959564);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x324) = param_1;
  }
  gaia::Encounter::vf6B(param_1);
  return;
}



// 00771350  sr::srAI::vf6C

void sr::srAI::vf6C(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00488ca0(DAT_01959564);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x324) = 0;
  }
  gaia::Encounter::vf6C(param_1);
  return;
}



// 00771390  FUN_00771390

char FUN_00771390(char param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uVar3;
  float *pfVar4;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_005bdcd0();
  cVar1 = FUN_005f0500();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*in_ECX + 0x1cc))();
    fStack_18 = *(float *)(iVar2 + 0x24);
    fStack_10 = *(float *)(iVar2 + 0x2c);
    pfVar4 = &fStack_c;
    fStack_14 = *(float *)(iVar2 + 0x28) - *(float *)(in_ECX[0x76] + 0x14c);
    FUN_005bdcd0(pfVar4);
    FUN_005f0530(pfVar4);
    if (param_1 == '\0') {
      uVar3 = 0x40800000;
    }
    else {
      uVar3 = 0x40000000;
    }
    iVar2 = FUN_005bdcd0();
    cVar1 = FUN_00594d20(&fStack_18,*(undefined4 *)(in_ECX[0x76] + 0x178),
                         *(undefined4 *)(iVar2 + 100),uVar3);
    if (cVar1 != '\0') {
      fStack_18 = fStack_18 - fStack_c;
      fStack_14 = fStack_14 - fStack_8;
      fStack_10 = fStack_10 - fStack_4;
      if (25.0 < fStack_14 * fStack_14 + fStack_18 * fStack_18 + fStack_10 * fStack_10) {
        return '\x01';
      }
      if ((param_1 == '\0') ||
         (4.0 <= fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10)) {
        return param_1;
      }
    }
  }
  return '\0';
}



// 00771570  sr::srAI::vf9E

float10 sr::srAI::vf9E(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  float local_4;
  
  local_4 = 1.0;
  cVar2 = FUN_005ce750();
  if ((cVar2 != '\0') || (iVar3 = param_1 + 0x200, *(char *)(param_1 + 0x444) != '\0')) {
    iVar3 = param_1 + 0x170;
  }
  fVar1 = *(float *)(iVar3 + 0xc);
  if (fVar1 <= *(float *)(in_ECX + 0x1fc) * *(float *)(in_ECX + 0x1fc)) {
    if (fVar1 <= *(float *)(in_ECX + 0x204) * *(float *)(in_ECX + 0x204)) {
      if (*(float *)(in_ECX + 0x20c) * *(float *)(in_ECX + 0x20c) < fVar1) {
        local_4 = *(float *)(in_ECX + 0x210);
      }
    }
    else {
      local_4 = *(float *)(in_ECX + 0x208);
    }
  }
  else {
    local_4 = *(float *)(in_ECX + 0x200);
  }
  if (*(int *)(*(int *)(in_ECX + 0x184) + 8) == 1) {
    local_4 = *(float *)(in_ECX + 0x214) * local_4;
  }
  switch(*(undefined4 *)(param_1 + 0x46c)) {
  case 1:
  case 2:
  case 3:
    return (float10)(*(float *)(in_ECX + 0x470) * local_4);
  case 4:
    return (float10)(*(float *)(in_ECX + 500) * local_4);
  case 5:
    return (float10)(*(float *)(in_ECX + 0x1f8) * local_4);
  default:
    return (float10)(*(float *)(in_ECX + 0x1f0) * local_4);
  case 7:
    return (float10)(*(float *)(in_ECX + 0x474) * local_4);
  case 8:
    return (float10)(*(float *)(in_ECX + 0x478) * local_4);
  }
}



// 00771720  sr::srAI::vf59

float10 sr::srAI::vf59(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  
  switch(param_1) {
  case 0xd:
    return (float10)(*(int *)(in_ECX[0x76] + 0x270) + *(int *)(in_ECX[0x76] + 0x260));
  case 0xe:
    return (float10)(*(int *)(in_ECX[0x76] + 0x270) + *(int *)(in_ECX[0x76] + 0x260));
  case 0xf:
    return (float10)*(float *)(in_ECX[0x76] + 0x358);
  case 0x10:
    return (float10)*(float *)(in_ECX[0x76] + 0x3bc);
  case 0x11:
    return (float10)*(float *)(in_ECX[0x76] + 0x3c0);
  case 0x12:
    return (float10)*(float *)(in_ECX[0x76] + 0x3ac);
  case 0x13:
    return (float10)*(float *)(in_ECX[0x76] + 0x3c4);
  case 0x14:
    return (float10)*(float *)(in_ECX[0x76] + 0x3b4);
  case 0x15:
    return (float10)*(float *)(in_ECX[0x76] + 0x3b0);
  case 0x16:
    return (float10)*(float *)(in_ECX[0x76] + 0x3b8);
  case 0x17:
    return (float10)*(float *)(in_ECX[0x76] + 0x25c);
  case 0x18:
    fVar4 = (float10)FUN_005f5f20();
    return fVar4;
  case 0x19:
    fVar4 = (float10)(**(code **)(*(int *)in_ECX[0x60] + 0x20))();
    return fVar4;
  case 0x1a:
    iVar3 = (**(code **)(*(int *)in_ECX[0x60] + 0x24))();
    return (float10)iVar3;
  case 0x1b:
    bVar1 = (**(code **)(*(int *)in_ECX[0x60] + 0x34))();
    return (float10)bVar1;
  case 0x1c:
    return (float10)*(float *)(in_ECX[0x76] + 0x1ec);
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    return (float10)0;
  case 0x24:
    return (float10)in_ECX[0xca];
  case 0x25:
    break;
  case 0x26:
    return (float10)*(byte *)(in_ECX[0x76] + 0x1e9);
  case 0x27:
    cVar2 = (**(code **)(*in_ECX + 0x28c))(0);
    return (float10)(cVar2 == '\0');
  case 0x28:
    return (float10)*(byte *)(in_ECX[0x76] + 0x1e3);
  case 0x29:
    return (float10)*(int *)(in_ECX[0x76] + 0x338);
  case 0x2a:
    return (float10)*(int *)(in_ECX[0x76] + 0x330);
  default:
    fVar4 = (float10)gaia::Encounter::vf59();
    return fVar4;
  }
  if ((*(char *)(in_ECX[0x76] + 0x404) == '\0') || (param_1 = 1, (short)in_ECX[0x113] == 0)) {
    param_1 = 0;
  }
  return (float10)param_1;
}



// 00771990  sr::srAI::vf5A

void sr::srAI::vf5A(undefined4 param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  
  switch(param_1) {
  case 0xd:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x31c) = 1;
    *(undefined4 *)(iVar1 + 0x328) = 0;
    *(int *)(iVar1 + 0x32c) = (int)param_2;
    return;
  case 0xe:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x31c) = 1;
    *(undefined4 *)(iVar1 + 0x328) = 1;
    *(int *)(iVar1 + 0x32c) = (int)param_2;
    return;
  case 0xf:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x361) = 1;
    *(float *)(iVar1 + 0x35c) = param_2;
    return;
  case 0x10:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x3f8) = 1;
    *(float *)(iVar1 + 0x3e0) = param_2;
    return;
  case 0x11:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x3f9) = 1;
    *(float *)(iVar1 + 0x3e4) = param_2;
    return;
  case 0x12:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x3f4) = 1;
    *(float *)(iVar1 + 0x3d0) = param_2;
    return;
  case 0x13:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x3fa) = 1;
    *(float *)(iVar1 + 1000) = param_2;
    return;
  case 0x14:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x3f6) = 1;
    *(float *)(iVar1 + 0x3d8) = param_2;
    return;
  case 0x15:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x3f5) = 1;
    *(float *)(iVar1 + 0x3d4) = param_2;
    return;
  case 0x16:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x3f7) = 1;
    *(float *)(iVar1 + 0x3dc) = param_2;
    break;
  case 0x18:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x194) = 1;
    *(float *)(iVar1 + 0x18c) = param_2;
    return;
  case 0x29:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x31c) = 1;
    *(undefined4 *)(iVar1 + 0x328) = 2;
    *(int *)(iVar1 + 0x32c) = (int)param_2;
    return;
  case 0x2a:
    iVar1 = *(int *)(in_ECX + 0x1d8);
    *(undefined1 *)(iVar1 + 0x31c) = 1;
    *(undefined4 *)(iVar1 + 0x328) = 3;
    *(int *)(iVar1 + 0x32c) = (int)param_2;
    return;
  }
  return;
}



// 00771bb0  sr::srAI::vf7E

int * sr::srAI::vf7E(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *in_ECX;
  
  cVar2 = (**(code **)(*in_ECX + 0xe0))();
  if (((cVar2 == '\0') || (iVar1 = in_ECX[0xd0], iVar1 == 0)) ||
     ((piVar3 = (int *)(iVar1 + 0x68), *(int *)(iVar1 + 0x68) == DAT_01277b08 &&
      (*(int *)(iVar1 + 0x6c) == DAT_01277b0c)))) {
    piVar3 = in_ECX + 0x5e;
  }
  return piVar3;
}



// 00771c20  FUN_00771c20

void FUN_00771c20(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 00771c50  FUN_00771c50

undefined4 FUN_00771c50(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00771cb0  FUN_00771cb0

void FUN_00771cb0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 00771cf0  FUN_00771cf0

undefined4 FUN_00771cf0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00771d70  FUN_00771d70

undefined4 FUN_00771d70(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00771df0  FUN_00771df0

undefined4 FUN_00771df0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00771e70  FUN_00771e70

undefined4 FUN_00771e70(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00771fe0  FUN_00771fe0

void FUN_00771fe0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00772000  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101ff8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 007721b0  sr::srAI::vf04

void sr::srAI::vf04(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  *(undefined8 *)(in_ECX + 0x308) = 0xc024000000000000;
  *(undefined4 *)(in_ECX + 0x314) = 0;
  *(undefined8 *)(in_ECX + 0x380) = 0;
  *(undefined8 *)(in_ECX + 0x318) = 0;
  gaia::MoverAI::vf04();
  uVar2 = *(undefined4 *)(in_ECX + 0x304);
  FUN_008a3160(uVar2);
  FUN_008a3d40(uVar2);
  *(undefined4 *)(in_ECX + 0x304) = 0xffffffff;
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
  }
  FUN_004f0300();
  *(undefined4 *)(in_ECX + 0x324) = 0;
  return;
}



// 00772260  sr::srAI::vf02

void sr::srAI::vf02(int *param_1,int param_2)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_retaddr;
  int aiStack_28 [2];
  
  gaia::MoverAI::vf02();
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = 0;
    if (0 < unaff_retaddr) {
      do {
        aiStack_28[1] = 0x7722d5;
        (**(code **)(*param_1 + 0x1c))();
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_retaddr);
    }
    aiStack_28[1] = 0x77230d;
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = 0;
    if (0 < unaff_EBP) {
      do {
        aiStack_28[0] = *(int *)(in_ECX + 0x3ec) + iVar2 * 8;
        aiStack_28[1] = 8;
        (**(code **)(*param_1 + 0x1c))();
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBP);
    }
    aiStack_28[1] = 8;
    aiStack_28[0] = in_ECX + 0x410;
    (**(code **)(*param_1 + 0x1c))();
    iVar2 = in_ECX + 0x418;
    (**(code **)(*param_1 + 0x1c))(iVar2,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x440,8);
    (**(code **)(*param_1 + 0x1c))(aiStack_28 + 2,4);
    iVar3 = 0;
    if (0 < aiStack_28[0]) {
      do {
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x42c) + iVar3 * 8,8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < aiStack_28[0]);
    }
    FUN_004904b0(param_1,in_ECX + 0x438);
    if (*(int *)(in_ECX + 0x348) == 0) {
      aiStack_28[0] = 0;
    }
    else {
      aiStack_28[0] = *(int *)(in_ECX + 0x34c) - *(int *)(in_ECX + 0x348) >> 3;
    }
    (**(code **)(*param_1 + 0x1c))(aiStack_28,4);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x348) + iVar3 * 8,8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x304,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x308,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x470,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x474,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x478,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x488,4);
    FUN_0048fa40(param_1,in_ECX + 0x3b0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3b8,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c8,4);
    FUN_0048fa40(param_1,in_ECX + 0x3cc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3d4,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3e4,4);
    FUN_0048fa40(param_1,in_ECX + 0x36c);
    FUN_0048fa40(param_1,(float *)(in_ECX + 0x390));
    fVar1 = *(float *)(in_ECX + 0x390);
    *(float *)(in_ECX + 0x398) = fVar1 * fVar1;
    *(float *)(in_ECX + 0x39c) = *(float *)(in_ECX + 0x394) * *(float *)(in_ECX + 0x394);
    FUN_0048fa40(param_1,in_ECX + 0x374);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x47c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x480,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x484,4);
  }
  return;
}



// 007725b0  sr::srAI::vf36

void sr::srAI::vf36(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x48c) = 0;
  *(undefined4 *)(in_ECX + 0x490) = 0;
  gaia::MoverAI::vf36();
  return;
}



// 007725d0  sr::srAI::vf9D

undefined4 sr::srAI::vf9D(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  int *unaff_EDI;
  float10 extraout_ST0;
  float fVar5;
  float fStack_10;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  if (((*(char *)(in_ECX[0x76] + 0x44a) != '\0') || (*(char *)(in_ECX[0x76] + 0x323) != '\0')) ||
     ((iVar2 = (**(code **)(*in_ECX + 600))(), iVar2 != 0 &&
      ((*(char *)(iVar2 + 0x446) != '\0' || (*(int *)(iVar2 + 0x46c) == 6)))))) {
    return 1;
  }
  (**(code **)(*in_ECX + 0x25c))(&fStack_10);
  piVar3 = (int *)(**(code **)(*in_ECX + 0x264))(auStack_8);
  if (unaff_EDI != (int *)*piVar3) {
    do {
      iVar2 = *unaff_EDI;
      uVar4 = (**(code **)(*in_ECX + 0x154))();
      cVar1 = FUN_004e9f90(uVar4);
      if ((((cVar1 != '\0') && (*(char *)(iVar2 + 0x446) == '\0')) &&
          (*(char *)(iVar2 + 0x148) != '\0')) && (cVar1 = FUN_005ce760(), cVar1 != '\0')) {
        iVar2 = FUN_005bd860();
        if (*(char *)(iVar2 + 0x1e) == '\0') {
          fVar5 = SQRT(*(float *)(iVar2 + 0xc));
          *(float *)(iVar2 + 8) = fVar5;
          *(undefined1 *)(iVar2 + 0x1e) = 1;
        }
        else {
          fVar5 = *(float *)(iVar2 + 8);
        }
        fVar5 = fVar5 / 5.0 + 1.0;
        if (fVar5 <= 1.0) {
          fVar5 = 1.0;
        }
        FUN_005bd860();
        FUN_005f91a0();
        fStack_10 = 0.7853982 / fVar5;
        if ((float)ABS(extraout_ST0) < fStack_10) {
          return 0;
        }
      }
      unaff_EDI = unaff_EDI + 1;
      piVar3 = (int *)(**(code **)(*in_ECX + 0x264))(auStack_c);
    } while (unaff_EDI != (int *)*piVar3);
  }
  return 1;
}



// 00772760  FUN_00772760

void FUN_00772760(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar1 == '\0') && (cVar1 = (**(code **)(*in_ECX + 0xdc))(), cVar1 == '\0')) &&
     (DAT_01959e38 != 0)) {
    uVar2 = (**(code **)(*in_ECX + 0x154))();
    iVar3 = FUN_0075b210(uVar2);
    if (iVar3 != 1) {
      iVar3 = FUN_004dbf00();
      if (iVar3 != 0) {
        FUN_007ab680(7,1);
      }
      FUN_008b9ea0(param_1,in_ECX);
      in_ECX[0xca] = param_1;
    }
  }
  return;
}



// 007727f0  FUN_007727f0

void FUN_007727f0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar1 == '\0') && (cVar1 = (**(code **)(*in_ECX + 0xdc))(), cVar1 == '\0')) &&
     (DAT_01959e38 != 0)) {
    iVar2 = FUN_004dbf00();
    if (iVar2 != 0) {
      FUN_007ab680(9,1);
      (**(code **)(*DAT_0127905c + 0x100))();
      uVar3 = FUN_0058cdf0(param_1,0);
      *(undefined4 *)(iVar2 + 0xb8c) = uVar3;
    }
    FUN_008b9ea0(3,in_ECX);
  }
  return;
}



// 00772870  FUN_00772870

void FUN_00772870(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  undefined4 uVar5;
  
  cVar2 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar2 == '\0') &&
      (cVar2 = (**(code **)(*in_ECX + 0xdc))(), piVar1 = DAT_0127905c, cVar2 == '\0')) &&
     (DAT_01959e38 != 0)) {
    uVar3 = (**(code **)(*in_ECX + 0x154))();
    iVar4 = FUN_0075b210(uVar3);
    if (iVar4 != 1) {
      iVar4 = FUN_004dbf00();
      if (iVar4 != 0) {
        FUN_007ab680(9,1);
      }
      FUN_008b9ea0(param_1,in_ECX);
      in_ECX[0xca] = param_1;
      if (iVar4 != 0) {
        (**(code **)(*piVar1 + 0x100))();
        uVar5 = 0;
        uVar3 = FUN_0058c480(0);
        uVar3 = FUN_0058cdf0(uVar3,uVar5);
        *(undefined4 *)(iVar4 + 0xb8c) = uVar3;
      }
    }
  }
  return;
}



// 00772940  sr::srAI::vf8B

float10 sr::srAI::vf8B(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0xb;
  cVar1 = FUN_00952b20(&local_4);
  if (((cVar1 == '\0') &&
      ((((*(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x330) < 1.0 ||
         (iVar2 = *(int *)(in_ECX + 0x1d8), *(char *)(iVar2 + 0x1e3) != '\0')) ||
        (*(float *)(iVar2 + 0x358) <= 2.0 && *(float *)(iVar2 + 0x358) != 2.0)) ||
       (*(int *)(iVar2 + 0x398) != 0)))) && (*(char *)(*(int *)(in_ECX + 0x1d8) + 0x404) == '\0')) {
    iVar2 = FUN_005be950(*(undefined4 *)(*(int *)(in_ECX + 0x1d8) + 0x178));
    return (float10)*(float *)(iVar2 + 0x28);
  }
  return (float10)999.0;
}



// 007729f0  FUN_007729f0

undefined4 FUN_007729f0(char param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  char cVar3;
  int in_ECX;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pfVar2 = param_2;
  if (((*(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x330) < 1.0) ||
      (iVar1 = *(int *)(in_ECX + 0x1d8), *(char *)(iVar1 + 0x1e3) != '\0')) ||
     (*(char *)(iVar1 + 0x1e5) != '\0')) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x38c) != 0) {
    return 0;
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if ((((*param_2 != DAT_01279cdc) || (param_2[1] != DAT_01279ce0)) || (param_2[2] != DAT_01279ce4))
     && ((iVar1 = *(int *)(in_ECX + 0x1d8), *(char *)(iVar1 + 0x173) == '\0' &&
         (*(char *)(iVar1 + 0x180) == '\0')))) {
    param_2 = (float *)*param_2;
    FUN_00598270(iVar1 + 0x100);
    local_24 = (float)param_2 - *(float *)(iVar1 + 0x94);
    local_20 = pfVar2[1] - *(float *)(iVar1 + 0x98);
    local_1c = pfVar2[2] - *(float *)(iVar1 + 0x9c);
    FUN_00598270(&local_24);
    if ((local_10 < 3.0) && (*(char *)(iVar1 + 0x17c) == '\0')) {
      return 0;
    }
    if (local_14 != 0.0) {
      param_2 = (float *)local_8;
      local_28 = local_14;
      cVar3 = FUN_00bc21c0(&local_28,&param_2,0x3f060a92);
      if (cVar3 == '\0') {
        return 0;
      }
    }
    if (local_18 != 0.0) {
      param_2 = (float *)local_c;
      local_28 = local_18;
      cVar3 = FUN_00bc21c0(&local_28,&param_2,0x3f490fdb);
      if (cVar3 == '\0') {
        return 0;
      }
    }
  }
  if ((param_1 == '\0') &&
     (*(double *)(in_ECX + 0x30) <= *(double *)(in_ECX + 0x380) &&
      *(double *)(in_ECX + 0x380) != *(double *)(in_ECX + 0x30))) {
    return 0;
  }
  return 1;
}



// 00772c40  FUN_00772c40

undefined4 FUN_00772c40(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((((1.0 <= *(double *)(in_ECX + 0x30) - *(double *)(in_ECX + 0x330)) &&
       (iVar1 = *(int *)(in_ECX + 0x1d8), *(char *)(iVar1 + 0x1e3) == '\0')) &&
      (*(char *)(iVar1 + 0x1e5) == '\0')) && (*(int *)(iVar1 + 0x38c) == 0)) {
    FUN_00952f50(param_1);
    *(undefined8 *)(in_ECX + 0x330) = *(undefined8 *)(in_ECX + 0x30);
    return 1;
  }
  return 0;
}



// 00772cb0  FUN_00772cb0

undefined1 FUN_00772cb0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_00770e20(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00952bb0(param_1);
  *(undefined8 *)(in_ECX + 0x330) = *(undefined8 *)(in_ECX + 0x30);
  return 1;
}



// 00772cf0  FUN_00772cf0

void FUN_00772cf0(void)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  undefined4 uStack_10;
  
  iVar5 = in_ECX[0x76];
  piVar3 = (int *)(**(code **)(*in_ECX + 0x24c))(0);
  if ((((unaff_retaddr != (int *)0x0) && ((char)unaff_retaddr[0x134] != '\0')) &&
      (*(char *)((int)unaff_retaddr + 0x492) != '\0')) && (unaff_retaddr != piVar3)) {
    uVar4 = (**(code **)(*in_ECX + 0x154))();
    cVar2 = FUN_004e9f30(uVar4);
    if (cVar2 != '\0') {
      FUN_005ce750();
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))();
    if (2 < *(int *)(iVar5 + 0x1d8)) {
      return;
    }
    cVar2 = (**(code **)(*(int *)in_ECX[0x60] + 0xc))(0x40000000);
    if (cVar2 != '\0') {
      return;
    }
    if (*(char *)((int)piVar3 + 0x492) == '\0') {
      return;
    }
    if (*(char *)((int)piVar3 + 0x493) == '\0') {
      if (*(char *)((int)piVar3 + 0x4d5) != '\0') {
        uVar4 = (**(code **)(*in_ECX + 0x154))();
        cVar2 = FUN_004e9f90(uVar4);
        if (cVar2 != '\0') goto LAB_00772e27;
      }
      if (*(char *)((int)piVar3 + 0x493) == '\0') {
        cVar2 = (**(code **)(*piVar3 + 0x10))();
        if (cVar2 != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar2 = FUN_004e9f30(uVar4);
          if (cVar2 != '\0') goto LAB_00772e27;
        }
        if ((*(char *)((int)piVar3 + 0x493) == '\0') && (*(char *)((int)piVar3 + 0x4d2) != '\0')) {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar2 = FUN_004e9f30(uVar4);
          if (cVar2 != '\0') {
LAB_00772e27:
            *(undefined1 *)((int)piVar3 + 0x493) = 1;
            return;
          }
        }
      }
    }
    if (*(int *)(in_ECX[0x61] + 0xc) < 2) {
      if (*(char *)((int)piVar3 + 0x493) == '\0') {
        *(undefined1 *)((int)piVar3 + 0x493) = 1;
        if ((char)piVar3[0x135] != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar2 = FUN_004e9f30(uVar4);
          if ((cVar2 != '\0') && (cVar2 = FUN_005ce750(), cVar2 != '\0')) {
            uVar1 = *(undefined8 *)(in_ECX + 0xc);
            (**(code **)(*in_ECX + 0x198))();
            iVar5 = FUN_005988c0();
            uStack_10 = (undefined4)*(undefined8 *)(iVar5 + 0x1e0);
            iVar5 = FUN_005bd860();
            if ((144.0 < *(float *)(iVar5 + 0xc)) &&
               ((cVar2 = (**(code **)(*(int *)in_ECX[0x60] + 0x58))(in_ECX[0x11f]), cVar2 == '\0' &&
                ((double)(float)in_ECX[0x120] <
                 (double)CONCAT44((int)uVar1,unaff_ESI) -
                 (double)CONCAT44(uStack_10,(int)((ulonglong)uVar1 >> 0x20)))))) {
              uVar1 = *(undefined8 *)(in_ECX + 0xc);
              (**(code **)(*in_ECX + 0x198))();
              iVar5 = FUN_005988c0();
              *(undefined8 *)(iVar5 + 0x1e0) = uVar1;
              if (*(int *)(in_ECX[0x61] + 0xc) == 4) {
                FUN_00952c10(0x18,0,1,0x3f800000,0x3f800000);
                return;
              }
              FUN_00952c10(0x18,3,1,0x3f800000,0x3f800000);
              return;
            }
          }
        }
      }
      else if ((char)piVar3[0x135] != '\0') {
        uVar4 = (**(code **)(*in_ECX + 0x154))();
        cVar2 = FUN_004e9f30(uVar4);
        if (cVar2 != '\0') {
          FUN_005ce750();
          return;
        }
      }
    }
    else if ((*(char *)((int)piVar3 + 0x493) == '\0') &&
            (*(undefined1 *)((int)piVar3 + 0x493) = 1, (char)piVar3[0x135] != '\0')) {
      uVar4 = (**(code **)(*in_ECX + 0x154))();
      cVar2 = FUN_004e9f30(uVar4);
      if ((cVar2 != '\0') &&
         ((cVar2 = FUN_005ce750(), cVar2 != '\0' && ((char)piVar3[0x134] != '\0')))) {
        uVar4 = DAT_01959564;
        FUN_005bf2d0(DAT_01959564);
        FUN_005c7b50(uVar4);
      }
    }
  }
  return;
}



// 00773040  FUN_00773040

int FUN_00773040(char param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  int local_4;
  
  piVar1 = (int *)in_ECX[0x8c];
  piVar4 = (int *)in_ECX[0x8b];
  local_4 = 0;
  iVar3 = 0;
  if (piVar4 != piVar1) {
    do {
      iVar3 = *piVar4;
      if (((*(char *)(iVar3 + 0x4d4) != '\0') && (*(int *)(iVar3 + 0x468) < 3)) &&
         ((param_1 == '\0' || (cVar2 = FUN_005ce760(), cVar2 != '\0')))) {
        if (param_2 != '\0') {
          iVar3 = iVar3 + 0x144;
          (**(code **)(*in_ECX + 0x154))(iVar3);
          cVar2 = FUN_004e9f30(iVar3);
          if (cVar2 == '\0') goto LAB_007730b1;
        }
        local_4 = local_4 + 1;
      }
LAB_007730b1:
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar1);
    iVar3 = local_4;
  }
  return iVar3;
}



// 007730d0  sr::srAI::vf49

float10 sr::srAI::vf49(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2e0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x2e0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return (float10)*(double *)((&DAT_011e8cf0)[uVar1 * 2] + 0x200);
  }
  return (float10)0;
}



// 00773130  sr::srAI::vf4A

uint sr::srAI::vf4A(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2e0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x2e0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00773188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0xd8))();
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// 00773190  sr::srAI::vf4B

void sr::srAI::vf4B(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2e0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x2e0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007731e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0xdc))();
    return;
  }
  return;
}



// 007731f0  sr::srAI::vf90

void sr::srAI::vf90(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 in_ECX;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53ceb;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  cVar1 = FUN_00488ca0(DAT_019579e8);
  if (cVar1 != '\0') {
    iVar3 = FUN_004f1460(uVar2);
    if (iVar3 == 0) {
      ExceptionList = local_c;
      return;
    }
  }
  iVar3 = FUN_004665d0(0x520,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_01101ff8,1);
    local_18 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  srThreat::ctor_dtor(in_ECX,param_1);
  ExceptionList = local_c;
  return;
}



// 007732c0  sr::srAI::vf8C

bool sr::srAI::vf8C(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x2e0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x2e0)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    cVar1 = FUN_00488ca0(DAT_01957a30);
    return cVar1 != '\0';
  }
  return false;
}



// 00773330  sr::srAI::vf3C

undefined4 sr::srAI::vf3C(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (cVar1 != '\0') {
    return 1;
  }
  cVar1 = (**(code **)(*in_ECX + 0xdc))();
  if (cVar1 != '\0') {
    if (((char)in_ECX[0x2b] == '\0') && (*(char *)((int)in_ECX + 0xad) == '\0')) {
      return 1;
    }
    return 0;
  }
  iVar2 = FUN_00771e70();
  if (iVar2 != 0) {
    return 0;
  }
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*in_ECX + 0x24c))(1);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*in_ECX + 0x154))();
      cVar1 = FUN_004e9f30(uVar3);
      if ((cVar1 != '\0') && (*(int *)(iVar2 + 0x468) < 3)) {
        return 0;
      }
    }
  }
  if (((char)in_ECX[0x2b] == '\0') && (*(char *)((int)in_ECX + 0xad) == '\0')) {
    return 1;
  }
  return 0;
}



// 00773400  sr::srAI::vf2B

void sr::srAI::vf2B(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  float afStack_c [3];
  
  cVar1 = FUN_005bfb10();
  if (cVar1 != '\0') {
    afStack_c[1] = 0.0;
    iVar2 = FUN_0048e550(*(undefined2 *)(param_1 + 0x10));
    if ((((iVar2 != 0) && (iVar2 = FUN_004f1460(), iVar2 != 0)) &&
        (cVar1 = FUN_00488ca0(DAT_01279d84), cVar1 != '\0')) &&
       (((iVar2 = FUN_005c0a20(iVar2,0), iVar2 != 0 && (cVar1 = FUN_005ce750(), cVar1 != '\0')) &&
        ((**(code **)(**(int **)(in_ECX + 0x180) + 0x70))(*(undefined4 *)(param_1 + 0x14),iVar2),
        *(int *)(param_1 + 0x14) == 1)))) {
      fVar4 = 0.0;
      afStack_c[2] = 0.0;
      iVar2 = FUN_005bd860();
      if (*(float *)(in_ECX + 0x3c8) * *(float *)(in_ECX + 0x3c8) < *(float *)(iVar2 + 0xc)) {
        afStack_c[0] = (float)*(double *)(in_ECX + 0x30);
        cVar1 = FUN_00bc24f0(afStack_c,0x3f800000);
        if (cVar1 != '\0') {
          fVar3 = (float10)FUN_004b2600(*(undefined4 *)(in_ECX + 0x3b0),
                                        *(undefined4 *)(in_ECX + 0x3b4));
          fVar4 = (float)fVar3;
        }
      }
      iVar2 = FUN_005bd860();
      if (*(float *)(iVar2 + 0xc) < *(float *)(in_ECX + 0x3e4) * *(float *)(in_ECX + 0x3e4)) {
        afStack_c[0] = (float)*(double *)(in_ECX + 0x30);
        cVar1 = FUN_00bc24f0(afStack_c,0x3f800000);
        if (cVar1 != '\0') {
          fVar3 = (float10)FUN_004b2600(*(undefined4 *)(in_ECX + 0x3cc),
                                        *(undefined4 *)(in_ECX + 0x3d0));
          afStack_c[2] = (float)fVar3;
        }
      }
      FUN_009575c0(fVar4,afStack_c[2]);
    }
  }
  return;
}



// 007735b0  sr::srAI::vf2C

void sr::srAI::vf2C(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = FUN_005bfb10();
  if ((((cVar1 != '\0') && (iVar2 = FUN_0048e550(*(undefined2 *)(param_1 + 0x10)), iVar2 != 0)) &&
      (iVar2 = FUN_004f1460(), iVar2 != 0)) &&
     (((cVar1 = FUN_00488ca0(DAT_01279d84), cVar1 != '\0' &&
       (iVar2 = FUN_005c0a20(iVar2,0), iVar2 != 0)) && (cVar1 = FUN_005ce750(), cVar1 != '\0')))) {
    (**(code **)(**(int **)(in_ECX + 0x180) + 0x74))(*(undefined4 *)(param_1 + 0x14),iVar2);
  }
  return;
}



// 00773640  FUN_00773640

undefined4 FUN_00773640(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x4a4) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x4a4)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),(&DAT_011e8cf0)[uVar1 * 2] != 0);
  }
  return 0;
}



// 007736a0  FUN_007736a0

void FUN_007736a0(int param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x4a4) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x4a4)) {
    iVar2 = 0;
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x4a4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x4a4) = *(undefined4 *)(param_1 + 4);
  }
  if ((iVar2 != 0) && (param_1 != 0)) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0x10))();
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xd8))();
  }
  return;
}



// 00773730  sr::srAI::vf31

void sr::srAI::vf31(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *in_ECX;
  
  gaia::MoverAI::vf31();
  FUN_00770d80();
  iVar2 = (**(code **)(*in_ECX + 600))();
  if ((iVar2 != 0) && (0.8 < *(float *)(iVar2 + 0x460))) {
    *(undefined1 *)(in_ECX + 0x56) = 1;
    return;
  }
  puVar3 = (uint *)(**(code **)(*in_ECX + 0x27c))();
  if (((&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2] == *puVar3) &&
     ((&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2] != 0)) {
    (**(code **)(*in_ECX + 0x27c))();
    piVar4 = (int *)FUN_00771d70();
    cVar1 = (**(code **)(*piVar4 + 0x200))();
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x56) = 1;
    }
  }
  return;
}



// 007737f0  FUN_007737f0

undefined4 FUN_007737f0(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  uint *puVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *in_ECX;
  int iVar11;
  float10 fVar12;
  float fVar13;
  char cStack_71;
  int iStack_70;
  float fStack_6c;
  char *pcStack_68;
  float fStack_64;
  float *pfStack_60;
  int *piStack_5c;
  int iStack_58;
  uint uStack_54;
  float afStack_50 [2];
  int aiStack_48 [2];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  bVar4 = false;
  puVar6 = (uint *)(**(code **)(*in_ECX + 0x284))();
  iStack_58 = (&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
  uStack_54 = (&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2];
  if (uStack_54 == *puVar6) {
    iVar8 = iStack_58;
  }
  else {
    iVar8 = 0;
  }
  iStack_70 = 0;
  cStack_71 = '\0';
  if (*(int *)(DAT_0127905c + 0xa8) != 2) {
    if ((((iVar8 == 0) || (in_ECX[0x3b] == 0)) || (*(int *)(iVar8 + 0x388) != 4)) ||
       (cVar5 = FUN_00488ca0(DAT_019595c4), cVar5 == '\0')) {
      iStack_70 = (**(code **)(*in_ECX + 0x254))(1);
      if (iStack_70 == 0) {
        return 0;
      }
      if (*(char *)(iStack_70 + 0x2ae) == '\0') {
        fStack_6c = SQRT(*(float *)(iStack_70 + 0x29c));
        *(float *)(iStack_70 + 0x298) = fStack_6c;
        *(undefined1 *)(iStack_70 + 0x2ae) = 1;
      }
      else {
        fStack_6c = *(float *)(iStack_70 + 0x298);
      }
      cStack_71 = FUN_005c0470(iStack_70,0x41000000,1);
    }
    else {
      bVar4 = true;
      pfVar7 = (float *)FUN_0084b010(in_ECX,in_ECX[0x3b] + 0x48);
      iVar8 = (**(code **)(*in_ECX + 0x1cc))();
      fStack_40 = *pfVar7 - *(float *)(iVar8 + 0x24);
      fStack_3c = pfVar7[1] - *(float *)(iVar8 + 0x28);
      fStack_38 = pfVar7[2] - *(float *)(iVar8 + 0x2c);
      fVar12 = (float10)w__CIsqrt();
      fStack_6c = (float)fVar12;
    }
    if (((*(double *)(in_ECX + 0x108) + 1.0 < *(double *)(in_ECX + 0xc) ||
          *(double *)(in_ECX + 0x108) + 1.0 == *(double *)(in_ECX + 0xc)) &&
        (iVar8 = in_ECX[0x76], *(int *)(iVar8 + 600) != 0)) && (*(char *)(iVar8 + 0x29f) == '\0')) {
      piVar1 = (int *)(iVar8 + 0x254);
      if ((*(int *)(iVar8 + 0x254) != 0) && (*(char *)(*(int *)(iVar8 + 0x254) + 0x4d0) == '\0')) {
        _vector_constructor_iterator_(&uStack_18,8,2,(_func_void_ptr_void_ptr *)&LAB_004b25a0);
        _vector_constructor_iterator_(&fStack_28,8,2,(_func_void_ptr_void_ptr *)&LAB_004b25a0);
        fStack_28 = *(float *)(*piVar1 + 0x560);
        uStack_24 = *(undefined4 *)(*piVar1 + 0x564);
        uStack_20 = *(undefined4 *)(*(int *)(iVar8 + 600) + 0x560);
        uStack_1c = *(undefined4 *)(*(int *)(iVar8 + 600) + 0x564);
        uStack_18 = *(undefined4 *)(iVar8 + 0x280);
        uStack_14 = *(undefined4 *)(iVar8 + 0x284);
        uStack_54 = *(undefined4 *)(iVar8 + 0x28c);
        uStack_10 = *(undefined4 *)(iVar8 + 0x288);
        uStack_c = uStack_54;
        aiStack_48[0] = *(int *)(*piVar1 + 0x4c8);
        aiStack_48[1] = *(undefined4 *)(*(int *)(iVar8 + 600) + 0x4c8);
        pcStack_68 = (char *)(iVar8 + 0x321);
        pfStack_60 = &fStack_28;
        afStack_50[1] = 0.0;
        afStack_50[0] = 0.0;
        iVar11 = 0;
        iStack_58 = 2;
        piStack_5c = piVar1;
        do {
          if (pcStack_68[-0x85] == '\0') {
            fVar2 = pfStack_60[1];
            if ((fStack_6c <= fVar2) && (fVar3 = *pfStack_60, fVar3 <= fStack_6c)) {
              fVar13 = *(float *)((int)afStack_50 + iVar11) + 1000.0;
              *(float *)((int)afStack_50 + iVar11) = fVar13;
              fVar2 = (fStack_6c - fVar3) / (fVar2 - fVar3);
              if ((fVar2 < 0.0) || (1.0 < fVar2)) {
                if (0.0 <= fVar2) {
                  fVar13 = fVar13 + 500.0;
                }
                else {
                  fVar13 = fVar13 + 750.0;
                }
              }
              else {
                fVar13 = fVar13 + 1000.0;
                *(float *)((int)afStack_50 + iVar11) = fVar13;
                if (0.5 <= fVar2) {
                  fVar13 = (fVar2 - 0.5) * 1000.0 + fVar13;
                }
                else {
                  fVar13 = (0.5 - fVar2) * 1000.0 + fVar13;
                }
              }
              *(float *)((int)afStack_50 + iVar11) = fVar13;
            }
            iVar10 = *piStack_5c;
            if (iVar10 == 0) {
              *(undefined4 *)((int)afStack_50 + iVar11) = 0;
LAB_00773df4:
              if (iStack_70 != 0) goto LAB_00773ee5;
            }
            else {
              fStack_64 = (float)(piStack_5c[7] + piStack_5c[3]) / (float)piStack_5c[5];
              fVar12 = (float10)FUN_007701c0(&fStack_64);
              *(float *)((int)afStack_50 + iVar11) =
                   (float)(fVar12 * (float10)1000.0 + (float10)*(float *)((int)afStack_50 + iVar11))
              ;
              if (fStack_64 == 0.0) {
                *(undefined4 *)((int)afStack_50 + iVar11) = 0;
              }
              fVar2 = *(float *)(iVar10 + 0x54c) * *(float *)((int)afStack_50 + iVar11);
              *(float *)((int)afStack_50 + iVar11) = fVar2;
              if (cStack_71 != '\0') {
LAB_00773dcd:
                if ((*(byte *)(iVar10 + 0x548) & 0x10) != 0) {
                  *(float *)((int)afStack_50 + iVar11) = fVar2 / 10.0;
                }
                goto LAB_00773df4;
              }
              if (iStack_70 != 0) {
                if (*(char *)(iStack_70 + 0x446) == '\0') goto LAB_00773df4;
                goto LAB_00773dcd;
              }
            }
            if (*(int *)(in_ECX[0x76] + 0x178) != 1) {
              FUN_005bdcd0();
              cVar5 = FUN_005f0500();
              if (cVar5 != '\0') {
                iVar10 = (**(code **)(*in_ECX + 0x1cc))();
                FUN_005bdcd0();
                iVar9 = FUN_005eff70();
                fStack_34 = *(float *)(iVar9 + 0x14) - *(float *)(iVar10 + 0x24);
                fStack_30 = *(float *)(iVar9 + 0x18) - *(float *)(iVar10 + 0x28);
                fStack_2c = *(float *)(iVar9 + 0x1c) - *(float *)(iVar10 + 0x2c);
                fVar12 = (float10)FUN_004a9020();
                if ((float10)400.0 < fVar12) {
                  *(float *)((int)afStack_50 + iVar11) =
                       *(float *)((int)afStack_50 + iVar11) /
                       (float)(*(int *)((int)aiStack_48 + iVar11) + 1);
                }
              }
            }
          }
          else {
            if (5.0 <= fStack_6c) {
              if (10.0 <= fStack_6c) {
                fVar2 = *(float *)((int)afStack_50 + iVar11) + 1000.0;
              }
              else {
                fVar2 = ((10.0 - (fStack_6c - 10.0)) / 10.0) * 1000.0 + 1000.0 +
                        *(float *)((int)afStack_50 + iVar11);
              }
            }
            else {
              fVar2 = *(float *)((int)afStack_50 + iVar11) + 3000.0;
            }
            *(float *)((int)afStack_50 + iVar11) = fVar2;
            *(float *)((int)afStack_50 + iVar11) = fVar2 + 500.0;
            if (!bVar4) {
              if (((*(char *)(iStack_70 + 0x440) != '\0') && (*(char *)(iStack_70 + 0x4d4) != '\0'))
                 && (10.0 < fStack_6c)) {
                *(float *)((int)afStack_50 + iVar11) = (fVar2 + 500.0) / 10.0;
              }
              if ((*(int *)(iStack_70 + 0x46c) == 8) || (*(int *)(iStack_70 + 0x46c) == 9)) {
                *(float *)((int)afStack_50 + iVar11) = *(float *)((int)afStack_50 + iVar11) / 10.0;
              }
            }
            *(float *)((int)afStack_50 + iVar11) =
                 *(float *)(*piStack_5c + 0x54c) * *(float *)((int)afStack_50 + iVar11);
          }
LAB_00773ee5:
          if (((*pcStack_68 != '\0') &&
              ((double)(*(float *)(iVar8 + 0x298) == 0.0) + 0.5 < *(double *)(in_ECX + 0xc))) &&
             ((iStack_70 != 0 &&
              ((*(char *)(iStack_70 + 0x446) == '\0' &&
               (iVar10 = FUN_005bd860(), *(float *)(iVar10 + 0xc) < 225.0)))))) {
            *(float *)((int)afStack_50 + iVar11) = *(float *)((int)afStack_50 + iVar11) * 0.5;
          }
          pcStack_68 = pcStack_68 + 1;
          pfStack_60 = pfStack_60 + 2;
          piStack_5c = piStack_5c + 1;
          iVar11 = iVar11 + 4;
          iStack_58 = iStack_58 + -1;
        } while (iStack_58 != 0);
        if (*(double *)(in_ECX + 0xc) - *(double *)(in_ECX + 0x108) < 9.0) {
          afStack_50[0] =
               (float)(10 - (int)(*(double *)(in_ECX + 0xc) - *(double *)(in_ECX + 0x108))) *
               afStack_50[0];
        }
        if (afStack_50[0] < afStack_50[1] * 0.9) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// 00774010  sr::srAI::vf21

void sr::srAI::vf21(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_005bfb10();
  if (cVar1 != '\0') {
    gaia::MoverAI::vf21(param_1);
    iVar2 = FUN_004dbf00();
    if (iVar2 != 0) {
      iVar2 = FUN_004f1460();
      if (iVar2 != 0) {
        iVar2 = FUN_005c0a20(iVar2,1);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0x4dd) = 0;
          *(undefined1 *)(iVar2 + 0x4de) = 0;
        }
      }
    }
  }
  return;
}



// 00774070  sr::srAI::vf2E

void sr::srAI::vf2E(int param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_ECX;
  
  cVar2 = FUN_005bfb10();
  if (cVar2 == '\0') {
    return;
  }
  if (*(char *)((int)in_ECX + 0xae) != '\0') {
    return;
  }
  if (*(short *)(param_1 + 0x10) == 0) {
    return;
  }
  iVar3 = FUN_0048e550(*(short *)(param_1 + 0x10));
  if (iVar3 == 0) {
    return;
  }
  piVar4 = (int *)FUN_004f1460();
  if (piVar4 == (int *)0x0) {
    return;
  }
  cVar2 = FUN_00488ca0(DAT_01279d84);
  if (cVar2 == '\0') {
    return;
  }
  uVar5 = (**(code **)(*in_ECX + 0x154))();
  (**(code **)(*piVar4 + 0x154))(uVar5);
  iVar6 = FUN_004ea140(uVar5);
  if (iVar6 != 1) {
    return;
  }
  piVar4 = (int *)FUN_005c0a20(piVar4,0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_005c50f0(iVar3,0,0);
    if (piVar4 == (int *)0x0) goto LAB_0077416f;
    pcVar1 = *(code **)(*piVar4 + 0x18);
    *(undefined1 *)((int)piVar4 + 0x4ce) = 1;
    (*pcVar1)(0);
  }
  if ((*(char *)((int)piVar4 + 0x4dd) == '\0') && (*(char *)((int)piVar4 + 0x4de) == '\0')) {
    *(undefined1 *)((int)piVar4 + 0x492) = 1;
    FUN_005d1740();
  }
LAB_0077416f:
  (**(code **)(*(int *)in_ECX[0x61] + 0x10))(0xe,piVar4);
  return;
}



// 00774190  FUN_00774190

uint FUN_00774190(void)

{
  float fVar1;
  uint3 uVar2;
  uint in_EAX;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x22c);
  if (piVar3 != *(int **)(in_ECX + 0x230)) {
    do {
      in_EAX = (**(code **)(*(int *)*piVar3 + 0x10))();
      if ((char)in_EAX != '\0') {
        fVar1 = *(float *)(*piVar3 + 0x460);
        uVar2 = CONCAT21((short)((uint)*piVar3 >> 0x10),
                         (fVar1 == 1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 1.0);
        in_EAX = (uint)uVar2 << 8;
        if (fVar1 == 1.0) {
          return CONCAT31(uVar2,1);
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x230));
  }
  return in_EAX & 0xffffff00;
}



// 007741e0  sr::srAI::vf58

undefined4 sr::srAI::vf58(int *param_1,undefined4 *param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  wchar_t *_Str1;
  
  iVar3 = wcsncmp((wchar_t *)*param_1,L"ammo",4);
  if (iVar3 == 0) {
    *param_2 = 0xd;
    sVar4 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    if ((4 < sVar4) && (*(short *)(*param_1 + 8) == 0x31)) {
      *param_2 = 0xe;
    }
    sVar4 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    if ((4 < sVar4) && (*(short *)(*param_1 + 8) == 0x32)) {
      *param_2 = 0x29;
    }
    sVar4 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    if ((4 < sVar4) && (*(short *)(*param_1 + 8) == 0x33)) {
      *param_2 = 0x2a;
    }
    return 0;
  }
  iVar3 = wcsncmp((wchar_t *)*param_1,L"essence",7);
  if (iVar3 == 0) {
    *param_2 = 0xf;
    return 0;
  }
  iVar3 = wcsncmp((wchar_t *)*param_1,L"spelltimer",10);
  if (iVar3 == 0) {
    _Str1 = (wchar_t *)(*param_1 + 0x14);
    iVar3 = wcsncmp(_Str1,L"ghost",5);
    if (iVar3 == 0) {
      *param_2 = 0x10;
      return 0;
    }
    iVar3 = wcsncmp(_Str1,L"gust",4);
    if (iVar3 == 0) {
      *param_2 = 0x11;
      return 0;
    }
    iVar3 = wcsncmp(_Str1,L"minion",6);
    if (iVar3 == 0) {
      *param_2 = 0x12;
      return 0;
    }
    iVar3 = wcsncmp(_Str1,L"resurrect",9);
    if (iVar3 == 0) {
      *param_2 = 0x13;
      return 0;
    }
    iVar3 = wcsncmp(_Str1,L"teleport",8);
    if (iVar3 == 0) {
      *param_2 = 0x15;
      return 0;
    }
    iVar3 = wcsncmp(_Str1,L"tree",4);
    if (iVar3 == 0) {
      *param_2 = 0x14;
      return 0;
    }
    iVar3 = wcsncmp(_Str1,L"strangle",8);
    if (iVar3 == 0) {
      *param_2 = 0x16;
    }
    return 0;
  }
  iVar3 = wcsncmp((wchar_t *)*param_1,L"weaponaccuracy",0xe);
  if (iVar3 == 0) {
    *param_2 = 0x17;
    return 0;
  }
  iVar3 = wcsncmp((wchar_t *)*param_1,L"vitality",8);
  if (iVar3 == 0) {
    *param_2 = 0x18;
    return 0;
  }
  cVar2 = FUN_00429800(param_1,L"damagetaken");
  if (cVar2 == '\0') {
    *param_2 = 0x19;
    return 0;
  }
  cVar2 = FUN_00429800(param_1,L"damagetype");
  if (cVar2 == '\0') {
    *param_2 = 0x1a;
    return 0;
  }
  cVar2 = FUN_00429800(param_1,L"clearedbody");
  if (cVar2 == '\0') {
    *param_2 = 0x1b;
    return 0;
  }
  cVar2 = FUN_00429800(param_1,L"harden");
  if (cVar2 == '\0') {
    *param_2 = 0x1c;
    return 0;
  }
  iVar3 = wcsncmp((wchar_t *)*param_1,L"chapter",7);
  if (iVar3 != 0) {
    cVar2 = FUN_00429800(param_1,L"sitaware");
    if (cVar2 == '\0') {
      *param_2 = 0x24;
      return 0;
    }
    cVar2 = FUN_00429800(param_1,L"attackminion");
    if (cVar2 == '\0') {
      *param_2 = 0x25;
      return 0;
    }
    cVar2 = FUN_00429800(param_1,L"pippingout");
    if (cVar2 == '\0') {
      *param_2 = 0x26;
      return 0;
    }
    cVar2 = FUN_00429800(param_1,L"unaware");
    if (cVar2 == '\0') {
      *param_2 = 0x27;
      return 0;
    }
    cVar2 = FUN_00429800(param_1,L"hasflag");
    if (cVar2 == '\0') {
      *param_2 = 0x28;
      return 0;
    }
    uVar5 = gaia::Encounter::vf58(param_1,param_2);
    return uVar5;
  }
  sVar1 = *(short *)(*param_1 + 0xe);
  if (sVar1 == 0x31) {
    *param_2 = 0x1d;
    return 0;
  }
  if (sVar1 == 0x32) {
    *param_2 = 0x1e;
    return 0;
  }
  if (sVar1 == 0x33) {
    *param_2 = 0x1f;
    return 0;
  }
  if (sVar1 == 0x34) {
    *param_2 = 0x20;
    return 0;
  }
  if (sVar1 == 0x35) {
    *param_2 = 0x21;
    return 0;
  }
  if (sVar1 == 0x36) {
    *param_2 = 0x22;
    return 0;
  }
  if (sVar1 == 0x37) {
    *param_2 = 0x23;
  }
  return 0;
}



// 00774610  sr::srAI::vf68

void sr::srAI::vf68(int param_1)

{
  char cVar1;
  uint *puVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  gaia::MoverAI::vf68(param_1);
  puVar2 = (uint *)(**(code **)(*in_ECX + 0x194))();
  param_1 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    param_1 = 0;
  }
  puVar2 = (uint *)(**(code **)(*in_ECX + 0x198))();
  iVar4 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    iVar4 = 0;
  }
  puVar2 = (uint *)(**(code **)(*in_ECX + 0x19c))();
  iVar3 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    iVar3 = 0;
  }
  in_ECX[0xbe] = 0;
  in_ECX[0xbf] = 0;
  in_ECX[0xc0] = 0;
  if ((param_1 != 0) && (cVar1 = FUN_00488ca0(DAT_019596fc), cVar1 != '\0')) {
    in_ECX[0xbe] = *(int *)(param_1 + 4);
  }
  if ((iVar4 != 0) && (cVar1 = FUN_00488ca0(DAT_01959700), cVar1 != '\0')) {
    in_ECX[0xbf] = *(int *)(iVar4 + 4);
  }
  if ((iVar3 != 0) && (cVar1 = FUN_00488ca0(DAT_01959704), cVar1 != '\0')) {
    in_ECX[0xc0] = *(int *)(iVar3 + 4);
  }
  return;
}



// 00774780  FUN_00774780

float10 FUN_00774780(undefined4 param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  uint uVar1;
  float10 fVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x300) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x300)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    fVar2 = (float10)FUN_00849bb0(in_ECX,param_1,param_2,param_3);
    return fVar2;
  }
  return (float10)param_2;
}



// 00774800  sr::srAI::vf57

float10 sr::srAI::vf57(void)

{
  uint uVar1;
  int in_ECX;
  float10 fVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x300) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x300)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00774851. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar2 = (float10)(**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x15c))();
    return fVar2;
  }
  return (float10)0;
}



// 00774860  FUN_00774860

void FUN_00774860(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_ECX + 0x300) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x300)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_00849320(in_ECX,param_1,param_2);
  }
  return;
}



// 007748d0  FUN_007748d0

undefined1 FUN_007748d0(float *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined1 uVar4;
  undefined4 unaff_retaddr;
  float fStack_20;
  undefined1 auStack_1c [4];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  float fStack_4;
  
  uVar4 = 0;
  if ((float)in_ECX[0x6c] < 0.1) {
    return 0;
  }
  iVar2 = (**(code **)(*in_ECX + 0x1cc))();
  fStack_18 = *param_1 - *(float *)(iVar2 + 0x24);
  fStack_14 = param_1[1] - *(float *)(iVar2 + 0x28);
  fStack_10 = param_1[2] - *(float *)(iVar2 + 0x2c);
  FUN_00598270(&fStack_18);
  fStack_4 = SQRT(fStack_14 * fStack_14 + fStack_18 * fStack_18 + fStack_10 * fStack_10);
  param_1 = (float *)uStack_8;
  fStack_20 = *(float *)(in_ECX[0x76] + 0x154);
  FUN_00bc22f0(auStack_1c,&fStack_20,&param_1);
  param_1 = (float *)(fStack_4 / (float)in_ECX[0x6c]);
  (**(code **)(*in_ECX + 0x1e8))(auStack_c);
  uVar3 = 2;
  if (param_1 == (float *)0x6) {
    uVar3 = 1;
  }
  fVar1 = (float)in_ECX[0x69];
  if (ABS(ABS(fStack_20) - 0.0) <= fVar1) {
    if (*(char *)((int)in_ECX + 0x19d) == '\0') {
      FUN_00952c10(0x10,param_1,uVar3,unaff_retaddr,0x3f800000);
      return 1;
    }
    FUN_00952c10(0x15,param_1,uVar3,unaff_retaddr,0x3f800000);
    return 1;
  }
  if (fVar1 < ABS(fStack_20 - (float)in_ECX[0x68])) {
    if (ABS(fStack_20 - (-0.0 - (float)in_ECX[0x68])) <= fVar1) {
      uVar4 = 1;
      if (*(char *)((int)in_ECX + 0x19d) != '\0') {
        FUN_00952c10(0x16,param_1,uVar3,unaff_retaddr,0x3f800000);
        return 1;
      }
      FUN_00952c10(0x11,param_1,uVar3,unaff_retaddr,0x3f800000);
    }
    return uVar4;
  }
  if (*(char *)((int)in_ECX + 0x19d) == '\0') {
    FUN_00952c10(0x12,param_1,uVar3,unaff_retaddr,0x3f800000);
    return 1;
  }
  FUN_00952c10(0x17,param_1,uVar3,unaff_retaddr,0x3f800000);
  return 1;
}



// 00774bb0  FUN_00774bb0

undefined4 FUN_00774bb0(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  bool bVar5;
  int local_9c;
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
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int local_34;
  float local_20;
  float local_14;
  float local_8;
  
  if (0.1 <= *(float *)(in_ECX + 0x1b4)) {
    iVar2 = *(int *)(in_ECX + 0x1d8);
    uVar4 = FUN_00487f60();
    uVar4 = uVar4 & 0x80000001;
    bVar5 = uVar4 == 0;
    if ((int)uVar4 < 0) {
      bVar5 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
    }
    local_9c = 0;
    do {
      fVar1 = *(float *)(*(int *)(in_ECX + 0x1d8) + 0x154);
      bVar5 = !bVar5;
      local_9c = local_9c + 1;
      if (bVar5) {
        local_64 = fVar1 + *(float *)(in_ECX + 0x1a8);
        local_60 = *(undefined4 *)(in_ECX + 0x1b4);
        local_68 = 0;
        local_14 = local_64;
        FUN_005d9200(&local_68);
        local_8c = *(float *)(iVar2 + 0x94);
        local_84 = *(float *)(iVar2 + 0x9c);
        local_88 = *(float *)(iVar2 + 0x98) - *(float *)(iVar2 + 0x14c);
        local_80 = local_50 + local_8c;
        local_7c = local_4c + local_88;
        local_78 = local_48 + local_84;
        FUN_005e6e40();
        FUN_00594c20(&local_80,*(undefined4 *)(iVar2 + 0x178),local_38,1,0);
        if ((local_34 != -1) && (ABS(local_20 - local_88) <= 1.0)) {
          cVar3 = FUN_00595b40(&local_8c,&local_80,*(undefined4 *)(iVar2 + 0x178),0);
          if (cVar3 != '\0') {
            cVar3 = FUN_00594d20(&local_8c,*(undefined4 *)(iVar2 + 0x178),local_14,
                                 *(undefined4 *)(in_ECX + 0x1b4));
            if (cVar3 != '\0') {
              if (*(char *)(in_ECX + 0x19d) == '\0') {
                FUN_00952c10(0xf,0,2,0x3f800000,0x3f800000);
                return 1;
              }
              FUN_00952c10(0x14,0,2,0x3f800000,0x3f800000);
              return 1;
            }
          }
        }
      }
      else {
        local_90 = *(float *)(iVar2 + 0x9c);
        local_40 = fVar1 - *(float *)(in_ECX + 0x1a8);
        local_98 = *(float *)(iVar2 + 0x94);
        local_94 = *(float *)(iVar2 + 0x98) - *(float *)(iVar2 + 0x14c);
        local_3c = *(undefined4 *)(in_ECX + 0x1b4);
        local_44 = 0;
        local_8 = local_40;
        FUN_005d9200(&local_44);
        local_74 = local_5c + local_98;
        local_70 = local_58 + local_94;
        local_6c = local_54 + local_90;
        FUN_005e6e40();
        FUN_00594c20(&local_74,*(undefined4 *)(iVar2 + 0x178),local_38,1,0);
        if ((local_34 != -1) && (ABS(local_20 - local_94) <= 1.0)) {
          cVar3 = FUN_00595b40(&local_98,&local_74,*(undefined4 *)(iVar2 + 0x178),0);
          if (cVar3 != '\0') {
            cVar3 = FUN_00594d20(&local_98,*(undefined4 *)(iVar2 + 0x178),local_8,
                                 *(undefined4 *)(in_ECX + 0x1b4));
            if (cVar3 != '\0') {
              if (*(char *)(in_ECX + 0x19d) == '\0') {
                FUN_00952c10(0xe,0,2,0x3f800000,0x3f800000);
                return 1;
              }
              FUN_00952c10(0x13,0,2,0x3f800000,0x3f800000);
              return 1;
            }
          }
        }
      }
    } while (local_9c != 2);
  }
  return 0;
}



// 00775040  FUN_00775040

void FUN_00775040(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x44c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x44c) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x450) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = *(uint *)(param_1 + 0x84) & 0xffff;
  piVar3 = (int *)0x0;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(param_1 + 0x84)) {
    piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  }
  FUN_005c0860(piVar3);
  iVar2 = (**(code **)(*piVar3 + 0x1cc))();
  *(undefined4 *)(in_ECX + 0x454) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(in_ECX + 0x458) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(in_ECX + 0x45c) = *(undefined4 *)(iVar2 + 0x2c);
  return;
}



// 00775100  FUN_00775100

void FUN_00775100(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x44c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
      ) || (iVar2 = FUN_0071eac0(), iVar2 == 0)) {
    return;
  }
  FUN_0071ea70();
  return;
}



// 00775170  sr::srAI::vf81

undefined4 sr::srAI::vf81(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  piVar1 = DAT_0127905c;
  iVar3 = (**(code **)(*DAT_0127905c + 0x264))();
  if (0 < iVar3) {
    (**(code **)(*piVar1 + 0x25c))(0);
    iVar3 = FUN_0071eb40();
    if (iVar3 != 0) {
      cVar2 = FUN_0088e160();
      if (cVar2 != '\0') {
        uVar4 = (**(code **)(*in_ECX + 0x154))();
        cVar2 = FUN_004e9f30(uVar4);
        if (cVar2 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}



// 00775290  FUN_00775290

void FUN_00775290(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3 = param_3 + 2;
  }
  return;
}



// 007752c0  w_memmove_s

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



// 00775350  sr::srAI::vf79

void sr::srAI::vf79(float *param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int in_ECX;
  float local_c;
  float local_8;
  float local_4;
  
  fVar3 = SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  if (*(char *)(*(int *)(in_ECX + 0x1d8) + 0x3fe) != '\0') {
    cVar4 = FUN_007729f0(1,(float *)(in_ECX + 0x3a4));
    if (cVar4 == '\0') {
      iVar2 = *(int *)(in_ECX + 0x1d8);
      fVar1 = *(float *)(in_ECX + 0x3a4);
      local_c = (((*(float *)(iVar2 + 0x40) * fVar1 +
                   *(float *)(iVar2 + 0x44) * *(float *)(in_ECX + 0x3a8) +
                  *(float *)(iVar2 + 0x48) * *(float *)(in_ECX + 0x3ac)) -
                 *(float *)(iVar2 + 0x40) * *(float *)(iVar2 + 100)) -
                *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x68)) -
                *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x6c);
      local_4 = (((*(float *)(iVar2 + 0x58) * fVar1 +
                   *(float *)(iVar2 + 0x5c) * *(float *)(in_ECX + 0x3a8) +
                  *(float *)(iVar2 + 0x60) * *(float *)(in_ECX + 0x3ac)) -
                 *(float *)(iVar2 + 0x58) * *(float *)(iVar2 + 100)) -
                *(float *)(iVar2 + 0x5c) * *(float *)(iVar2 + 0x68)) -
                *(float *)(iVar2 + 0x60) * *(float *)(iVar2 + 0x6c);
      local_8 = 0.0;
      fVar1 = local_c * local_c + 0.0 + local_4 * local_4;
      if (0.01 < fVar1) {
        fVar1 = 1.0 / SQRT(fVar1);
        local_c = fVar1 * local_c * fVar3;
        local_8 = fVar1 * 0.0 * fVar3;
        local_4 = local_4 * fVar1 * fVar3;
        FUN_005f4cc0(&local_c);
        return;
      }
    }
  }
  FUN_005f4cc0(param_1);
  return;
}



// 00775660  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int *in_ECX;
  undefined1 auStack_4e [6];
  float local_48;
  float local_44;
  float local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53d18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar7 = FUN_005f0500(DAT_01106d90 ^ (uint)(auStack_4e + -0xe));
  if (((cVar7 != '\0') || (cVar7 = FUN_00958f70(), cVar7 != '\0')) &&
     (*(char *)(in_ECX[0x76] + 0x16c) == '\0')) {
    FUN_005d9200(in_ECX[0x74] + 0x60);
    fVar6 = SQRT(local_48 * local_48 + local_44 * local_44 + local_40 * local_40);
    if (0.0001 < ABS(fVar6 - 0.0)) {
      iVar8 = in_ECX[0x76];
      fVar1 = *(float *)(iVar8 + 0x14c);
      fVar6 = 3.0 / fVar6;
      fVar2 = *(float *)(iVar8 + 0x98);
      fVar3 = *(float *)(iVar8 + 0x9c);
      fVar4 = *(float *)(iVar8 + 0x94);
      FUN_004e8df0(0xfe);
      iVar8 = *(int *)(in_ECX[0x76] + 0x178);
      if (((iVar8 == 1) || (iVar8 == 4)) || (iVar8 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      uVar9 = *(undefined4 *)(iVar8 * 0x5c + 0x4c + **(int **)(DAT_01279d80 + 0x3c0));
      local_30 = vftable;
      FUN_004e8df0(0xff);
      local_18 = 6;
      local_2c = 0;
      local_14 = 0;
      iVar8 = *(int *)(DAT_01279d80 + 0x1e8);
      iVar5 = *(int *)(DAT_01279d80 + 0x1ec);
      local_4 = 0;
      local_1c = uVar9;
      local_28 = fVar4 + fVar6 * local_48;
      local_24 = local_44 * fVar6 + (fVar2 - fVar1);
      local_20 = fVar3 + local_40 * fVar6;
      for (; iVar8 != iVar5; iVar8 = iVar8 + 0x24) {
        cVar7 = FUN_005e7230(iVar8);
        if (cVar7 != '\0') {
          uVar9 = (**(code **)(*in_ECX + 0x154))();
          cVar7 = FUN_004e9f30(uVar9);
          if ((cVar7 != '\0') || (*(char *)((int)in_ECX + 0x1cd) != '\0')) {
            cVar7 = FUN_00958f70();
            if (cVar7 == '\0') {
              uVar9 = 0x42c80000;
            }
            else {
              uVar9 = 0x43960000;
            }
            puVar10 = *(undefined4 **)(iVar8 + 4);
            if (puVar10 == (undefined4 *)0x0) {
              puVar10 = (undefined4 *)(iVar8 + 8);
            }
            uStack_3c = *puVar10;
            uStack_38 = puVar10[1];
            uStack_34 = puVar10[2];
            iVar11 = FUN_005c51f0(&uStack_3c,uVar9,0x40400000);
            if (iVar11 != 0) {
              *(undefined1 *)(iVar11 + 0x492) = 1;
              FUN_005d1740();
            }
          }
        }
      }
      local_4 = 0xffffffff;
      ctor_dtor();
    }
  }
  ExceptionList = local_c;
  return;
}



// 007759d0  FUN_007759d0

undefined4 FUN_007759d0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  float10 fVar8;
  int iVar9;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  double dStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pfVar4 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e53d48;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  cVar5 = FUN_007729f0(param_3,param_1);
  if (cVar5 != '\0') {
    iVar7 = (**(code **)(*in_ECX + 0x1cc))(uVar6);
    fVar1 = *pfVar4 - *(float *)(iVar7 + 0x24);
    fVar2 = pfVar4[1] - (*(float *)(iVar7 + 0x28) - *(float *)(in_ECX[0x76] + 0x14c));
    fVar3 = pfVar4[2] - *(float *)(iVar7 + 0x2c);
    fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
    if (((float)in_ECX[0xe6] <= fVar1) && (fVar1 <= (float)in_ECX[0xe7])) {
      cVar5 = FUN_00772c40(pfVar4);
      if (cVar5 != '\0') {
        *(undefined8 *)(in_ECX + 0xe2) = *(undefined8 *)(in_ECX + 0xc);
        in_ECX[0xe9] = (int)*pfVar4;
        in_ECX[0xea] = (int)pfVar4[1];
        in_ECX[0xeb] = (int)pfVar4[2];
        dStack_14 = *(double *)(in_ECX + 0xc);
        if (*(int *)(in_ECX[0x61] + 8) == 4) {
          iVar7 = in_ECX[0xde];
          iVar9 = in_ECX[0xdd];
        }
        else {
          iVar7 = in_ECX[0xdc];
          iVar9 = in_ECX[0xdb];
        }
        fVar8 = (float10)FUN_004b2600(iVar9,iVar7);
        *(double *)(in_ECX + 0xe0) = (double)(fVar8 + (float10)dStack_14);
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_4 = 0;
        param_1 = (float *)0x3dcccccd;
        FUN_00954790(&uStack_1c,&param_1);
        if (uStack_1c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(uStack_1c,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return 1;
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00775bd0  FUN_00775bd0

void FUN_00775bd0(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  int *piVar4;
  
  piVar1 = *(int **)(in_ECX + 0x230);
  for (piVar4 = *(int **)(in_ECX + 0x22c); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    piVar2 = (int *)*piVar4;
    cVar3 = (**(code **)(*piVar2 + 0x24))();
    if ((cVar3 != '\0') && (piVar2[0x11b] == 5)) {
      FUN_005ce6a0();
    }
  }
  piVar1 = *(int **)(in_ECX + 0x240);
  for (piVar4 = *(int **)(in_ECX + 0x23c); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    piVar2 = (int *)*piVar4;
    cVar3 = (**(code **)(*piVar2 + 0x24))();
    if ((cVar3 != '\0') && (piVar2[0x11b] == 5)) {
      FUN_005ce6a0();
    }
  }
  return;
}



// 00775c50  sr::srAI::vf32

undefined1 sr::srAI::vf32(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  undefined4 uStack_4;
  
  uVar1 = gaia::MoverAI::vf32();
  if ((*(int *)(in_ECX[0x61] + 8) == 4) &&
     (1.0 < *(double *)(in_ECX + 0xc) - *(double *)(in_ECX + 0xc6))) {
    *(double *)(in_ECX + 0xc6) = *(double *)(in_ECX + 0xc);
  }
  cVar2 = (**(code **)(*in_ECX + 0xdc))();
  if (cVar2 == '\0') {
    iVar3 = FUN_007737f0();
    if (iVar3 != 0) {
      *(undefined1 *)(in_ECX[0x76] + 0x29e) = 1;
      *(undefined8 *)(in_ECX + 0x108) = *(undefined8 *)(in_ECX + 0xc);
    }
    uStack_4 = 0xe;
    cVar2 = FUN_00952b20(&uStack_4);
    if (cVar2 != '\0') {
      iVar3 = (**(code **)(*in_ECX + 0x254))(1);
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x4d4) != '\0')) {
        cVar2 = FUN_005ce750();
        if ((cVar2 == '\0') && (*(float *)(iVar3 + 0x460) <= 0.2)) {
          cVar2 = FUN_00770e90(0xe);
          if (cVar2 != '\0') {
            FUN_00770ed0(0xe);
          }
        }
      }
      return uVar1;
    }
  }
  return uVar1;
}



// 00775df0  FUN_00775df0

void FUN_00775df0(void)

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



// 00775e80  FUN_00775e80

undefined4 FUN_00775e80(undefined4 *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *in_ECX;
  float10 fVar11;
  float10 extraout_ST0;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *puVar15;
  float *pfVar16;
  undefined1 *puVar17;
  float *pfVar18;
  undefined1 auStack_262 [2];
  float local_260;
  float local_25c;
  float local_258;
  int local_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  float afStack_1c8 [5];
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float afStack_1a8 [3];
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float afStack_154 [4];
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  float afStack_118 [3];
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 local_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 local_bc [4];
  int local_b8;
  int iStack_b4;
  int iStack_b0;
  byte bStack_ac;
  undefined1 auStack_9c [8];
  undefined4 uStack_94;
  float fStack_88;
  float fStack_7c;
  undefined4 uStack_70;
  undefined1 auStack_68 [40];
  undefined1 auStack_40 [28];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e53d86;
  local_1c = ExceptionList;
  iVar7 = in_ECX[0x76];
  if (iVar7 == 0) {
    return 0;
  }
  if ((char)in_ECX[0x73] == '\0') {
    return 0;
  }
  local_260 = *(float *)(iVar7 + 0x94);
  local_258 = *(float *)(iVar7 + 0x9c);
  local_25c = *(float *)(iVar7 + 0x98) - *(float *)(iVar7 + 0x14c);
  ExceptionList = &local_1c;
  local_254 = iVar7;
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_262 + -0xe));
  FUN_005dc540(&local_260,local_bc,*(undefined4 *)(in_ECX[0x76] + 0x178));
  if (local_b8 == -1) {
LAB_007778d8:
    if ((char)in_ECX[0x73] == '\0') {
      ExceptionList = local_1c;
      return 0;
    }
    iVar7 = (**(code **)(*in_ECX + 0x24c))(1);
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0x46c) == 6)) {
      ExceptionList = local_1c;
      return 0;
    }
    if ((float)in_ECX[0x118] + 2.0 < (float)*(double *)(in_ECX + 0xc)) {
      uVar9 = FUN_00487f60();
      uVar9 = uVar9 & 0x80000003;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
      }
      uVar10 = FUN_00487f60();
      uVar10 = uVar10 & 0x80000003;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
      }
      in_ECX[0x119] = (int)(float)(int)(uVar10 - 2);
      in_ECX[0x11a] = 0x3e99999a;
      in_ECX[0x11b] = (int)(float)(int)(uVar9 - 2);
      (**(code **)(*in_ECX + 0x1e4))(in_ECX + 0x119);
      in_ECX[0x118] = (int)(float)*(double *)(in_ECX + 0xc);
      ExceptionList = local_1c;
      return 0;
    }
    (**(code **)(*in_ECX + 0x1e4))(in_ECX + 0x119);
    if ((float)*(double *)(in_ECX + 0xc) <= (float)in_ECX[0x118] + 1.8) {
      ExceptionList = local_1c;
      return 0;
    }
    fVar12 = (float)in_ECX[0x11a];
    fVar13 = (float)in_ECX[0x119];
    fVar14 = (float)in_ECX[0x11b];
    fVar1 = 1.0 / SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14);
    afStack_154[3] = fVar1 * fVar13 * 5.0;
    fStack_144 = fVar1 * fVar12 * 5.0;
    fStack_140 = fVar1 * fVar14 * 5.0;
    FUN_005f4d70(afStack_154 + 3);
    ExceptionList = local_1c;
    return 0;
  }
  FUN_005bdcd0();
  cVar2 = FUN_005f03c0();
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(*in_ECX + 0x210))(local_d0);
    cVar2 = FUN_00594be0(auStack_c0,0xff3,uVar3);
    if (cVar2 == '\0') goto LAB_007778d8;
  }
  FUN_005bdcd0();
  cVar2 = FUN_00770c00();
  if (cVar2 != '\0') {
    piVar4 = (int *)FUN_005bdcd0();
    if (*piVar4 == 6) {
      iVar5 = piVar4[0x1e];
    }
    else {
      iVar5 = piVar4[0x1d];
    }
    if ((*(int *)(iVar5 + 0xa68) < 3) && (*(char *)(in_ECX[0x76] + 0x17c) == '\0'))
    goto LAB_007778d8;
  }
  if ((*(char *)(iVar7 + 0x17c) == '\0') && (*(char *)(iVar7 + 0x1e5) != '\0')) {
    if ((char)in_ECX[0xfe] == '\0') {
      cVar2 = (**(code **)(*(int *)in_ECX[0x60] + 0xc))(0x40800000);
      if ((cVar2 != '\0') ||
         ((iVar5 = (**(code **)(*in_ECX + 600))(), iVar5 != 0 && (0.85 <= *(float *)(iVar5 + 0x460))
          ))) goto LAB_00776065;
    }
    else {
      *(undefined1 *)(in_ECX + 0xfe) = 0;
    }
    *(undefined4 *)(in_ECX[0x76] + 0x348) = 4;
  }
LAB_00776065:
  if ((((int *)in_ECX[0x61])[3] == 2) || (*(char *)(iVar7 + 0x173) != '\0')) {
    (**(code **)(*(int *)in_ECX[0x61] + 0xc))(3);
  }
  if ((-12.0 < *(float *)(in_ECX[0x76] + 0x104) || *(float *)(in_ECX[0x76] + 0x104) == -12.0) ||
     (*(char *)(iVar7 + 0x1e5) != '\0')) {
LAB_00776289:
    iVar5 = in_ECX[0x76];
    if ((((-12.0 < *(float *)(iVar5 + 0x104) || *(float *)(iVar5 + 0x104) == -12.0) ||
         (*(char *)(iVar7 + 0x1e5) != '\0')) ||
        (*(double *)(in_ECX + 0xc) - *(double *)(in_ECX + 0xcc) < 1.0)) ||
       (((*(char *)(iVar5 + 0x1e3) != '\0' || (*(float *)(iVar5 + 0x358) < 2.0)) ||
        (*(int *)(iVar5 + 0x398) != 0)))) {
      if ((*(char *)(iVar5 + 0x1e2) != '\0') &&
         (cVar2 = (**(code **)(*(int *)in_ECX[0x60] + 0xc))(0x40200000), cVar2 != '\0')) {
        FUN_00952bf0(0xb);
        FUN_005bdcd0();
        FUN_005eff40();
        ExceptionList = local_1c;
        return 1;
      }
    }
    else {
      FUN_00772cb0(4);
      *(undefined1 *)(in_ECX + 0xfe) = 1;
    }
  }
  else {
    uStack_1ec = 0xb;
    cVar2 = FUN_00952b20(&uStack_1ec);
    if (cVar2 == '\0') goto LAB_00776289;
    FUN_00770ed0(0xb);
  }
  if (*(char *)(iVar7 + 0x1e0) != '\0') {
    cVar2 = FUN_005f0500();
    if (cVar2 == '\0') {
      ExceptionList = local_1c;
      return 0;
    }
    puVar8 = (uint *)FUN_005f0700(auStack_9c);
    if ((*puVar8 >> 1 & 1) == 0) {
      ExceptionList = local_1c;
      return 0;
    }
    iVar7 = in_ECX[0x76];
    fStack_23c = *(float *)(iVar7 + 0x94);
    fStack_238 = *(float *)(iVar7 + 0x98);
    fStack_234 = *(float *)(iVar7 + 0x9c);
    FUN_005f0530(&fStack_19c);
    fStack_10c = fStack_19c - fStack_23c;
    fStack_108 = fStack_198 - fStack_238;
    fStack_104 = fStack_194 - fStack_234;
    FUN_004a9020();
    if ((float10)16.0 <= extraout_ST0) {
      ExceptionList = local_1c;
      return 0;
    }
    if (fStack_238 - fStack_198 <= 2.0) {
      ExceptionList = local_1c;
      return 0;
    }
    uStack_1e4 = 0;
    uStack_1e0 = 0;
    uStack_14 = 1;
    afStack_1c8[2] = 0.1;
    FUN_00954790(&uStack_1e4,afStack_1c8 + 2);
    FUN_004dc090();
    ExceptionList = local_1c;
    return 0;
  }
  uStack_244 = 0;
  uStack_240 = 0;
  uStack_14 = 0;
  cVar2 = FUN_005f0500();
  if (cVar2 == '\0') {
    if ((*(char *)(iVar7 + 0x17c) == '\0') &&
       (iVar7 = **(int **)(DAT_01279d80 + 0x3c0),
       iVar5 = FUN_00595210(local_b8,*(undefined4 *)(in_ECX[0x76] + 0x178)),
       (1 << (bStack_ac & 0x1f) &
       (uint)*(ushort *)
              (*(short *)(*(int *)(iVar5 + 0x20) + iStack_b4 * 2) * 900 + *(int *)(iVar7 + 0x18) + 2
              + iStack_b0 * 0x38)) == 0)) {
      uStack_124 = 0;
      uStack_120 = 0;
      uStack_11c = 0x3f800000;
      (**(code **)(*in_ECX + 0x1e4))(&uStack_124);
      goto LAB_00776400;
    }
    goto LAB_00776d4d;
  }
  FUN_005f0530(&fStack_250);
  FUN_005f05f0(auStack_68);
  fStack_230 = local_260;
  fStack_22c = local_25c;
  fStack_228 = local_258;
  fStack_23c = fStack_250;
  fStack_238 = fStack_24c;
  fStack_234 = fStack_248;
  FUN_005ea290(&local_260,&fStack_250);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uStack_1dc;
    param_1[1] = uStack_1d8;
    param_1[2] = uStack_1d4;
  }
  iVar5 = in_ECX[0x76];
  if ((((*(char *)(iVar5 + 0x1e2) != '\0') && (ABS(local_260 - fStack_250) < 1.0)) &&
      (ABS(local_258 - fStack_248) < 1.0)) && (local_25c - fStack_24c < 5.0)) {
    FUN_00952bf0(0xb);
    FUN_005bdcd0();
    FUN_005f07b0();
    goto LAB_00776266;
  }
  cVar2 = *(char *)(iVar7 + 0x17e);
  if (cVar2 == '\0') goto LAB_007765f1;
  if ((*(char *)(in_ECX[0x74] + 0x6d) == '\0') &&
     ((*(float *)(iVar7 + 0x210) < ABS(*(float *)(iVar7 + 0x20c)) ||
      (*(float *)(iVar7 + 0x210) < ABS(*(float *)(iVar7 + 0x214)))))) {
    pfVar18 = afStack_154;
    afStack_154[0] = 0.0;
    afStack_154[1] = 0.3;
    afStack_154[2] = 0.0;
LAB_007763fb:
    FUN_005f4d70(pfVar18);
    goto LAB_00776400;
  }
  if (cVar2 == '\0') {
LAB_007765f1:
    puVar17 = auStack_40;
    FUN_005bdcd0(puVar17);
    uVar3 = FUN_005f16e0(puVar17);
    iVar5 = FUN_00596180(uVar3);
    if ((iVar5 == 0xff1) &&
       (iVar5 = FUN_005bdcd0(), *(float *)(iVar5 + 0x68) <= 6.0 && *(float *)(iVar5 + 0x68) != 6.0))
    {
      (**(code **)(*in_ECX + 0x1e8))(&uStack_1dc);
    }
  }
  else {
    if ((*(float *)(iVar7 + 0x210) < ABS(*(float *)(iVar7 + 0x20c))) ||
       (*(float *)(iVar7 + 0x210) < ABS(*(float *)(iVar7 + 0x214)))) {
      fVar12 = *(float *)(iVar7 + 0x20c);
      fVar13 = *(float *)(iVar7 + 0x210);
      fVar14 = *(float *)(iVar7 + 0x214);
      if (local_25c < fStack_24c) {
        fVar12 = fVar12 * -1.0;
        fVar13 = fVar13 * -1.0;
        fVar14 = fVar14 * -1.0;
      }
      fStack_1f8 = *(float *)(iVar5 + 0x74) * fVar13 + fVar12 * *(float *)(iVar5 + 0x70) +
                   *(float *)(iVar5 + 0x78) * fVar14;
      fStack_1f4 = *(float *)(iVar5 + 0x7c) * fVar12 + *(float *)(iVar5 + 0x80) * fVar13 +
                   *(float *)(iVar5 + 0x84) * fVar14;
      fStack_1f0 = *(float *)(iVar5 + 0x88) * fVar12 + *(float *)(iVar5 + 0x8c) * fVar13 +
                   *(float *)(iVar5 + 0x90) * fVar14;
      (**(code **)(*in_ECX + 0x1e4))(&fStack_1f8);
      (**(code **)(*in_ECX + 0x1e8))(&uStack_1e0);
      FUN_004dc090();
      ExceptionList = pvStack_24;
      return 1;
    }
    if (cVar2 == '\0') goto LAB_007765f1;
  }
  pbVar6 = (byte *)FUN_005f0700(auStack_e0);
  if (((*pbVar6 & 1) != 0) && (*(char *)(iVar7 + 0x17c) == '\0')) {
    fVar11 = (float10)(**(code **)(*in_ECX + 0x22c))();
    fStack_224 = (float)fVar11;
    cVar2 = FUN_005949b0(&local_260,&fStack_250,*(undefined4 *)(in_ECX[0x76] + 0x178),&fStack_224,0)
    ;
    if (cVar2 != '\0') {
LAB_00776266:
      FUN_004dc090();
      ExceptionList = local_1c;
      return 1;
    }
  }
  pbVar6 = (byte *)FUN_005f0700(auStack_c8);
  if ((((*pbVar6 & 1) != 0) && (*(char *)(iVar7 + 0x17d) != '\0')) &&
     (*(char *)(iVar7 + 0x17c) == '\0')) {
    FUN_005f07b0();
  }
  pbVar6 = (byte *)FUN_005f0700(auStack_c0);
  if (((*pbVar6 & 1) != 0) && (*(char *)(iVar7 + 0x17c) == '\0')) {
    if (*(char *)(iVar7 + 0x180) == '\0') {
      iVar7 = FUN_005be950(*(undefined4 *)(in_ECX[0x76] + 0x178));
      fStack_224 = (float)(iVar7 + 0x38);
      pfVar18 = &fStack_23c;
      pfVar16 = &fStack_230;
      puVar15 = &uStack_244;
      fVar11 = (float10)(**(code **)(*in_ECX + 0x22c))(puVar15,pfVar16,pfVar18);
      cVar2 = FUN_00594870(&local_260,&fStack_250,*(undefined4 *)(in_ECX[0x76] + 0x178),fStack_224,
                           iVar7 + 0x40,(float)fVar11,puVar15,pfVar16,pfVar18);
      if (cVar2 == '\0') goto LAB_00776af1;
      iVar7 = local_254;
    }
    fStack_200 = local_25c / 10.0 - fStack_22c / 10.0;
    fStack_1f8 = local_260;
    fStack_204 = local_260 - fStack_230;
    fStack_1fc = local_258 - fStack_228;
    fStack_1f0 = local_258;
    fVar11 = (float10)FUN_004a9020();
    if ((fVar11 < (float10)1) || (*(char *)(iVar7 + 0x180) != '\0')) {
      uStack_1b4 = *(undefined4 *)(in_ECX[0x76] + 0x100);
      fStack_204 = fStack_23c;
      afStack_118[0] = fStack_23c - local_260;
      uStack_1ac = *(undefined4 *)(in_ECX[0x76] + 0x108);
      uStack_1b0 = 0;
      fStack_1fc = fStack_234;
      fStack_224 = 0.0;
      afStack_118[1] = 0.0;
      afStack_118[2] = fStack_234 - local_258;
      FUN_00598270(afStack_118);
      FUN_00598270(&uStack_1b4);
      if (*(char *)(iVar7 + 0x180) != '\0') {
LAB_007769de:
        fVar12 = fStack_23c - local_260;
        fVar13 = fStack_238 - local_25c;
        fVar14 = fStack_234 - local_258;
        fVar1 = 1.0 / SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14);
        fStack_130 = fVar12 * fVar1 * 6.0;
        fStack_12c = fVar1 * fVar13 * 6.0;
        fStack_128 = fVar1 * fVar14 * 6.0;
        pfVar18 = &fStack_130;
        goto LAB_007763fb;
      }
      uStack_1d0 = uStack_94;
      fStack_210 = fStack_88;
      cVar2 = FUN_00bc21c0(&fStack_210,&uStack_1d0,0x3ec90fdb);
      if (cVar2 != '\0') {
        fStack_184 = fStack_1f8 - fStack_204;
        fStack_180 = fStack_224;
        fStack_17c = fStack_1f0 - fStack_1fc;
        fVar11 = (float10)FUN_004a9020();
        fStack_210 = (float)fVar11;
        fVar11 = (float10)FUN_004a9020();
        if ((float10)fStack_210 < fVar11 + fVar11 + (float10)4.0) goto LAB_007769de;
      }
    }
  }
LAB_00776af1:
  puVar8 = (uint *)FUN_005f0700(auStack_cc);
  if ((((*puVar8 >> 1 & 1) != 0) && (*(char *)(in_ECX[0x76] + 0x1e2) == '\0')) &&
     (cVar2 = (**(code **)(*(int *)in_ECX[0x60] + 0xc))(0x3fc00000), cVar2 == '\0')) {
    uStack_1e8 = 0xb;
    cVar2 = FUN_00952b20(&uStack_1e8);
    if (cVar2 != '\0') {
      uVar3 = *(undefined4 *)(in_ECX[0x76] + 0x178);
      iVar7 = FUN_005be950(uVar3);
      cVar2 = FUN_00594920(&local_260,&fStack_250,uVar3,iVar7 + 0x44,iVar7 + 0x4c,&uStack_244);
      if ((cVar2 != '\0') && (*(char *)(local_254 + 0x17c) == '\0')) {
        iVar7 = in_ECX[0x76];
        uStack_190 = *(undefined4 *)(iVar7 + 0x100);
        uStack_188 = *(undefined4 *)(iVar7 + 0x108);
        uStack_18c = 0;
        afStack_1a8[0] = fStack_250 - local_260;
        afStack_1a8[1] = 0.0;
        afStack_1a8[2] = fStack_248 - local_258;
        FUN_00598270(afStack_1a8);
        FUN_00598270(&uStack_190);
        if (*(char *)(iVar7 + 0x180) != '\0') {
LAB_00776cfa:
          FUN_00770ed0(0xb);
LAB_00776400:
          FUN_004dc090();
          ExceptionList = local_1c;
          return 1;
        }
        uStack_1cc = uStack_70;
        fStack_214 = fStack_7c;
        cVar2 = FUN_00bc21c0(&fStack_214,&uStack_1cc,0x3f490fdb);
        if (cVar2 != '\0') {
          fVar11 = (float10)FUN_004a9020();
          fStack_214 = (float)fVar11;
          fVar11 = (float10)FUN_004a9020();
          if ((float10)fStack_214 < fVar11 * (float10)15.0 + (float10)16.0) goto LAB_00776cfa;
        }
      }
    }
  }
  puVar8 = (uint *)FUN_005f0700(auStack_dc);
  if (((*puVar8 >> 2 & 1) != 0) &&
     (puVar8 = (uint *)(**(code **)(*in_ECX + 0x210))(auStack_d4), (*puVar8 >> 2 & 1) == 0)) {
    FUN_005eff40();
    goto LAB_00776d4d;
  }
  puVar8 = (uint *)FUN_005f0700(auStack_e4);
  if (((((*puVar8 >> 2 & 1) == 0) &&
       (puVar8 = (uint *)(**(code **)(*in_ECX + 0x210))(auStack_c4), (*puVar8 >> 2 & 1) != 0)) &&
      (6.0 <= *(float *)(in_ECX[0x76] + 0x358))) && (*(char *)(in_ECX[0x76] + 0x1e8) == '\0')) {
    FUN_005f1740(0);
  }
  iVar7 = FUN_005be950(*(undefined4 *)(in_ECX[0x76] + 0x178));
  uStack_20c = *(undefined4 *)(iVar7 + 0x54);
  fStack_208 = *(float *)(iVar7 + 0x58) + 1.0;
  puVar8 = (uint *)FUN_005f0700(auStack_d8);
  if ((*puVar8 >> 2 & 1) != 0) {
    afStack_1c8[1] = 1.4013e-45;
    cVar2 = FUN_00952b20(afStack_1c8 + 1);
    if (cVar2 != '\0') {
      uVar3 = *(undefined4 *)(in_ECX[0x76] + 0x178);
      iVar7 = FUN_005be950(uVar3);
      cVar2 = FUN_00594a40(&local_260,&fStack_250,uVar3,&uStack_20c,iVar7 + 0x40,&fStack_230,
                           &fStack_23c);
      if (cVar2 == '\0') {
        uVar3 = *(undefined4 *)(in_ECX[0x76] + 0x178);
        iVar7 = FUN_005be950(uVar3);
        cVar2 = FUN_00594a40(&local_260,auStack_68,uVar3,&uStack_20c,iVar7 + 0x40,&fStack_230,
                             &fStack_23c);
        if (cVar2 == '\0') goto LAB_007773e8;
      }
      iVar7 = local_254;
      if (((*(double *)(in_ECX + 0xc) - *(double *)(in_ECX + 0xcc) < 1.0) ||
          (iVar5 = in_ECX[0x76], *(char *)(iVar5 + 0x1e3) != '\0')) ||
         ((*(char *)(iVar5 + 0x1e5) != '\0' || (*(int *)(iVar5 + 0x38c) != 0)))) {
        iVar7 = *in_ECX;
        uVar3 = FUN_004a8ec0();
        (**(code **)(iVar7 + 0x1e4))(uVar3);
      }
      else {
        fStack_174 = fStack_22c / 10.0 - local_25c / 10.0;
        fStack_178 = fStack_230 - local_260;
        fStack_170 = fStack_228 - local_258;
        fVar11 = (float10)FUN_004a9020();
        if ((float10)1 <= fVar11) {
          fStack_220 = (((fStack_230 * *(float *)(iVar5 + 0x40) +
                          fStack_22c * *(float *)(iVar5 + 0x44) +
                         *(float *)(iVar5 + 0x48) * fStack_228) -
                        *(float *)(iVar5 + 100) * *(float *)(iVar5 + 0x40)) -
                       *(float *)(iVar5 + 0x44) * *(float *)(iVar5 + 0x68)) -
                       *(float *)(iVar5 + 0x6c) * *(float *)(iVar5 + 0x48);
          fStack_21c = (((fStack_230 * *(float *)(iVar5 + 0x4c) +
                          fStack_22c * *(float *)(iVar5 + 0x50) +
                         *(float *)(iVar5 + 0x54) * fStack_228) -
                        *(float *)(iVar5 + 100) * *(float *)(iVar5 + 0x4c)) -
                       *(float *)(iVar5 + 0x50) * *(float *)(iVar5 + 0x68)) -
                       *(float *)(iVar5 + 0x6c) * *(float *)(iVar5 + 0x54);
          fVar12 = (((fStack_230 * *(float *)(iVar5 + 0x58) + fStack_22c * *(float *)(iVar5 + 0x5c)
                     + *(float *)(iVar5 + 0x60) * fStack_228) -
                    *(float *)(iVar5 + 100) * *(float *)(iVar5 + 0x58)) -
                   *(float *)(iVar5 + 0x5c) * *(float *)(iVar5 + 0x68)) -
                   *(float *)(iVar5 + 0x6c) * *(float *)(iVar5 + 0x60);
          fStack_218 = 1.0 / SQRT(fStack_21c * fStack_21c + fStack_220 * fStack_220 +
                                  fVar12 * fVar12);
          fStack_220 = fStack_218 * fStack_220;
          fStack_21c = fStack_218 * fStack_21c;
          fStack_218 = fStack_218 * fVar12;
          FUN_005f4cc0(&fStack_220);
        }
        else {
          if (*(char *)(iVar7 + 0x17c) == '\0') {
            iVar7 = FUN_005be950(*(undefined4 *)(iVar5 + 0x178));
            if (fStack_238 - fStack_22c <= *(float *)(iVar7 + 0x40)) {
              if (*(float *)(iVar7 + 0x40) * 0.5 < local_25c - fStack_24c) {
                (**(code **)(*(int *)in_ECX[0x61] + 0xc))(2);
              }
            }
            else {
              fVar12 = fStack_250 - local_260;
              fVar13 = fStack_24c - local_25c;
              fVar14 = fStack_248 - local_258;
              fVar1 = 1.0 / SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14);
              fStack_16c = fVar12 * fVar1 * 5.0;
              fStack_168 = fVar1 * fVar13 * 5.0;
              fStack_164 = fVar1 * fVar14 * 5.0;
              FUN_005f4d70(&fStack_16c);
            }
          }
          cVar2 = FUN_007759d0(&fStack_23c,0,1);
          if (cVar2 != '\0') {
            FUN_005f07b0();
            if (((int *)in_ECX[0x61])[3] == 2) {
              (**(code **)(*(int *)in_ECX[0x61] + 0xc))(3);
            }
          }
        }
      }
    }
  }
LAB_007773e8:
  if (*(char *)(local_254 + 0x17c) == '\0') {
    FUN_005bbca0(DAT_01279d80 + 0x1bc);
    piVar4 = (int *)FUN_00480de0();
    if (piVar4 != (int *)0x0) {
      do {
        FUN_00480d20();
        iVar7 = *piVar4;
        uVar3 = FUN_004ce200();
        iVar7 = (**(code **)(iVar7 + 0x124))(uVar3);
        fStack_220 = *(float *)(iVar7 + 0x24);
        fStack_21c = *(float *)(iVar7 + 0x28);
        fStack_218 = *(float *)(iVar7 + 0x2c);
        fStack_160 = fStack_220 - local_260;
        fStack_15c = fStack_21c - local_25c;
        fStack_158 = fStack_218 - local_258;
        fVar11 = (float10)FUN_004a9020();
        if (fVar11 < (float10)9.0) {
          FUN_00770660(&local_260,&fStack_250);
          fStack_100 = fStack_220;
          fStack_fc = fStack_21c;
          fStack_f8 = fStack_218;
          uStack_f4 = 0x40400000;
          FUN_00770760(&fStack_100,afStack_1c8);
          if (0.0 < afStack_1c8[0]) {
            fStack_250 = fStack_250 - local_260;
            fStack_24c = fStack_24c - local_25c;
            fStack_248 = fStack_248 - local_258;
            fVar12 = 1.0 / SQRT(fStack_24c * fStack_24c + fStack_250 * fStack_250 +
                                fStack_248 * fStack_248);
            fStack_13c = fStack_250 * fVar12 * 6.0;
            fStack_138 = fVar12 * fStack_24c * 6.0;
            pfVar18 = &fStack_13c;
            fStack_134 = fVar12 * fStack_248 * 6.0;
            goto LAB_007763fb;
          }
        }
        piVar4 = (int *)FUN_00480de0();
        if (piVar4 == (int *)0x0) {
          FUN_004dc090();
          ExceptionList = local_1c;
          return 0;
        }
      } while( true );
    }
  }
LAB_00776d4d:
  FUN_004dc090();
  ExceptionList = local_1c;
  return 0;
}



// 00777ae0  FUN_00777ae0

undefined4 FUN_00777ae0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar2 = (**(code **)(*in_ECX + 0x1cc))();
  uStack_14 = *(undefined4 *)(iVar2 + 0x24);
  uStack_10 = *(undefined4 *)(iVar2 + 0x28);
  uStack_c = *(undefined4 *)(iVar2 + 0x2c);
  FUN_00480c70();
  iVar2 = FUN_00480de0();
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00480d20();
    cVar1 = FUN_0059fd60(&uStack_14,0x3f000000);
    if (cVar1 != '\0') break;
    iVar2 = FUN_00480de0();
  }
  return 1;
}



// 00777b90  sr::srAI::vfA3

undefined1 sr::srAI::vfA3(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019541a0);
  if (param_1 == 0) {
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    while (piVar3 != (int *)0x0) {
      FUN_00480d20();
      cVar1 = (**(code **)(*piVar3 + 0x80))();
      if (((cVar1 != '\0') && (cVar1 = FUN_00488ca0(DAT_019541c4), cVar1 != '\0')) &&
         (cVar1 = FUN_0077e230(), cVar1 != '\0')) {
        param_1 = FUN_0071ea70();
        goto LAB_00777c33;
      }
      piVar3 = (int *)FUN_00480de0();
    }
  }
  else {
LAB_00777c33:
    uVar2 = FUN_00480840(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019541a0);
  return uVar2;
}



// 00777c60  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(int *param_1)

{
  int iVar1;
  undefined1 local_6660 [2];
  undefined1 auStack_665e [54];
  undefined **local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53dc6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6660;
  ExceptionList = &local_c;
  if ((*param_1 != DAT_01277b08) || (param_1[1] != DAT_01277b0c)) {
    ctor_dtor(DAT_01106d90 ^ (uint)(local_6660 + -8));
    local_4 = 0;
    IO::Resource::ctor_dtor(param_1,1,1);
    local_4 = CONCAT31(local_4._1_3_,1);
    iVar1 = FUN_0046dfc0(local_6660,&local_6628,4,DAT_01959de4);
    if (local_661c < 1) {
      *(int *)(iVar1 + 0x10) = *param_1;
      *(int *)(iVar1 + 0x14) = param_1[1];
    }
    else {
      FUN_0048e5a0();
    }
    local_4 = local_4 & 0xffffff00;
    IO::Stream::ctor_dtor();
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (local_6624,4,*(int *)((int)local_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6660);
  return;
}



// 00777da0  sr::srAI::vf3E

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::srAI::vf3E(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 local_6668;
  int local_6664;
  undefined1 local_6660 [56];
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53e16;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6668;
  ExceptionList = &local_c;
  gaia::MoverAI::vf3E(DAT_01106d90 ^ (uint)(local_6660 + -0x18));
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x1d8) + 0x10) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  local_6664 = (&DAT_011e8cf4)[uVar3 * 2];
  local_6668 = iVar1;
  if (((local_6664 == *(int *)(*(int *)(in_ECX + 0x1d8) + 0x10)) && (iVar1 != 0)) &&
     ((*(int *)(in_ECX + 0x440) != DAT_01277b08 || (*(int *)(in_ECX + 0x444) != DAT_01277b0c)))) {
    Connect::ParamErrorBase::ctor_dtor();
    local_4 = 0;
    IO::Resource::ctor_dtor(in_ECX + 0x440,1,1);
    local_4._0_1_ = 1;
    iVar2 = FUN_0046dfc0(local_6660,&local_6628,4,DAT_01959e9c);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0xe08) = 0;
      *(undefined4 *)(in_ECX + 0x448) = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0xe08) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(in_ECX + 0x448) = *(undefined4 *)(iVar2 + 4);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor();
    local_4 = 0xffffffff;
    local_6628 = Connect::ParamErrorBase::vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (local_6624,4,*(int *)((int)local_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6668);
  return;
}



// 00777f40  std::bad_alloc::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void std::bad_alloc::ctor_dtor(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined4 uVar6;
  int iStack_6670;
  undefined **appuStack_666c [3];
  undefined1 local_6660 [56];
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53e82;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&iStack_6670;
  uVar2 = DAT_01106d90 ^ (uint)(appuStack_666c + -5);
  ExceptionList = &local_c;
  cVar1 = FUN_00488ca0(DAT_019579e8);
  if (cVar1 != '\0') {
    *(undefined8 *)(in_ECX + 0x2e8) = 0;
    Connect::ParamErrorBase::ctor_dtor(uVar2);
    local_4 = 0;
    if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
      iVar4 = *(int *)(in_ECX + 0x42c);
      if (((iVar4 != 0) && (*(int *)(in_ECX + 0x430) - iVar4 >> 3 != 0)) &&
         (*(int *)(in_ECX + 0x304) == -1)) {
        FUN_008a3160(iVar4);
        uVar3 = Connect::ParamErrorBase::ctor_dtor(iVar4);
        *(undefined4 *)(in_ECX + 0x304) = uVar3;
      }
      if ((*(int *)(in_ECX + 0x440) != DAT_01277b08) || (*(int *)(in_ECX + 0x444) != DAT_01277b0c))
      {
        IO::Resource::ctor_dtor(in_ECX + 0x440,1,1);
        local_4._0_1_ = 1;
        iVar4 = FUN_0046dfc0(local_6660,&local_6628,4,DAT_01959e9c);
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0xe08) = 0;
          *(undefined4 *)(in_ECX + 0x448) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0xe08) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(in_ECX + 0x448) = *(undefined4 *)(iVar4 + 4);
        }
        local_4 = (uint)local_4._1_3_ << 8;
        IO::Stream::ctor_dtor();
      }
      if ((*(char *)(in_ECX + 0x2e4) == '\0') || (*(char *)(in_ECX + 0x2e5) != '\0')) {
        for (uVar2 = 0;
            (iVar4 = *(int *)(in_ECX + 0x3ec), iVar4 != 0 &&
            (uVar2 < (uint)(*(int *)(in_ECX + 0x3f0) - iVar4 >> 3))); uVar2 = uVar2 + 1) {
          piVar5 = (int *)thunk_FUN_0049d0f0(iVar4 + uVar2 * 8,&local_6628);
          uVar6 = 0xffffffff;
          uVar3 = (**(code **)(*piVar5 + 0x44))(0xffffffff);
          FUN_007d5ec0(uVar3,uVar6);
        }
        for (uVar2 = 0;
            (iVar4 = *(int *)(in_ECX + 0x400), iVar4 != 0 &&
            (uVar2 < (uint)(*(int *)(in_ECX + 0x404) - iVar4 >> 3))); uVar2 = uVar2 + 1) {
          piVar5 = (int *)thunk_FUN_0049d0f0(iVar4 + uVar2 * 8,&local_6628);
          uVar6 = 0xffffffff;
          uVar3 = (**(code **)(*piVar5 + 0x44))(0xffffffff);
          FUN_007d5c10(uVar3,uVar6);
        }
        if ((*(int *)(in_ECX + 0x410) != DAT_01277b08) || (*(int *)(in_ECX + 0x414) != DAT_01277b0c)
           ) {
          iStack_6670 = FUN_004665d0(0x70,DAT_011e86d8);
          if (iStack_6670 == 0) {
            std::exception::exception((exception *)appuStack_666c,&PTR_s_bad_allocation_01101ff8,1);
            appuStack_666c[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_666c,(ThrowInfo *)&DAT_01050758);
          }
          local_4._0_1_ = 2;
          piVar5 = (int *)sr::OrderFormWeapon::ctor_dtor
                                    (in_ECX + 0x410,1,0,0,0,param_1,FUN_00891e00);
          local_4 = (uint)local_4._1_3_ << 8;
          FUN_00888c90(param_1,0);
          (**(code **)(*piVar5 + 8))();
        }
        if ((*(int *)(in_ECX + 0x418) != DAT_01277b08) || (*(int *)(in_ECX + 0x41c) != DAT_01277b0c)
           ) {
          iVar4 = FUN_004665d0(0x70,DAT_011e86d8);
          if (iVar4 == 0) {
            std::exception::exception((exception *)appuStack_666c,&PTR_s_bad_allocation_01101ff8,1);
            appuStack_666c[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_666c,(ThrowInfo *)&DAT_01050758);
          }
          local_4._0_1_ = 3;
          iStack_6670 = iVar4;
          piVar5 = (int *)sr::OrderFormWeapon::ctor_dtor
                                    (in_ECX + 0x418,1,0,0,0,param_1,FUN_00891e00);
          local_4 = (uint)local_4._1_3_ << 8;
          FUN_00888c90(param_1,1);
          (**(code **)(*piVar5 + 8))();
        }
      }
    }
    local_4 = 0xffffffff;
    local_6628 = Connect::ParamErrorBase::vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (local_6624,4,*(int *)((int)local_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&iStack_6670);
  return;
}



// 007782c0  FUN_007782c0

void FUN_007782c0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 007782f0  FUN_007782f0

void FUN_007782f0(void)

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



// 00778350  w_memmove_s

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



// 00778390  sr::srAI::vf89

void sr::srAI::vf89(undefined4 param_1)

{
  char cVar1;
  
  gaia::MoverAI::vf89(param_1);
  FUN_005bdcd0();
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    FUN_00775e80(0);
    ::w_LeaveCriticalSection();
  }
  gaia::AIMap_PositionInfo::ctor_dtor();
  return;
}



// 007783e0  sr::srAI::vf8A

void sr::srAI::vf8A(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_8;
  
  iVar1 = *(int *)(in_ECX + 0x1d8);
  if (*(int *)(iVar1 + 0x1d8) < 3) {
    gaia::MoverAI::vf8A(param_1,param_2);
    FUN_005bdcd0();
    cVar2 = FUN_005d4020();
    if (cVar2 != '\0') {
      FUN_00775e80(local_18);
      ::w_LeaveCriticalSection();
    }
    gaia::AIMap_PositionInfo::ctor_dtor();
    if ((*(int *)(iVar1 + 0x1d8) == 2) && (*(char *)(iVar1 + 0x171) != '\0')) {
      local_14 = *(undefined4 *)(*(int *)(in_ECX + 0x1d0) + 100);
      FUN_005cd520(iVar1 + 0x70);
      param_2 = local_14;
      param_1 = local_8;
      pfVar3 = (float *)FUN_00bc22f0(local_20,&param_1,&param_2);
      if (2.0943952 <= *pfVar3) {
        FUN_00952c10(0x2b,4,2,0x3f800000,0x3f800000);
        return;
      }
      local_28 = local_14;
      local_24 = local_8;
      pfVar3 = (float *)FUN_00bc22f0(local_1c,&local_24,&local_28);
      if (*pfVar3 <= -2.0943952) {
        FUN_00952c10(0x2a,4,2,0x3f800000,0x3f800000);
      }
    }
  }
  return;
}



// 00778540  FUN_00778540

float10 FUN_00778540(float param_1,float param_2)

{
  int in_ECX;
  undefined1 local_c [4];
  float *local_8;
  float *local_4;
  
  if (*(int *)(in_ECX + 0x340) == 0) {
    return (float10)0;
  }
  FUN_007782c0(local_c);
  while( true ) {
    if (local_8 == local_4) {
      return (float10)0;
    }
    if ((local_8[4] == param_1) && (local_8[5] == param_2)) break;
    local_8 = local_8 + 8;
  }
  return (float10)*local_8;
}



// 007785b0  FUN_007785b0

float10 FUN_007785b0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00778540(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  return (float10)(float)fVar1;
}



// 007785e0  FUN_007785e0

undefined4 FUN_007785e0(float param_1,float param_2)

{
  int in_ECX;
  undefined1 local_c [4];
  float *local_8;
  float *local_4;
  
  if (*(int *)(in_ECX + 0x340) == 0) {
    return 0;
  }
  FUN_007782c0(local_c);
  while( true ) {
    if (local_8 == local_4) {
      return 0;
    }
    if (((local_8[4] == param_1) && (local_8[5] == param_2)) && (0.0 < *local_8)) break;
    local_8 = local_8 + 8;
  }
  return 1;
}



// 00778660  FUN_00778660

void FUN_00778660(int param_1)

{
  FUN_007785e0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  return;
}



// 007786c0  FUN_007786c0

undefined4 * FUN_007786c0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 007786f0  FUN_007786f0

void FUN_007786f0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_007786c0(uVar2,param_2,&param_3);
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
        FUN_00466680(iVar5,DAT_011e86d8);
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
      FUN_007786c0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      FUN_00771fe0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    FUN_00771fe0(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 007788b0  sr::srAI::vf8D

void sr::srAI::vf8D(void)

{
  int *piVar1;
  rsize_t rVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  iVar5 = (**(code **)(*in_ECX + 0x24c))(0);
  puVar11 = (undefined4 *)in_ECX[0x8b];
  if (puVar11 != (undefined4 *)in_ECX[0x8c]) {
    puVar10 = puVar11 + 1;
    do {
      piVar9 = (int *)*puVar11;
      cVar4 = (**(code **)(*piVar9 + 0x30))();
      if (cVar4 == '\0') {
        iVar6 = in_ECX[0x8c] - (int)puVar10 >> 2;
        if (0 < iVar6) {
          rVar2 = iVar6 * 4;
          memmove_s(puVar11,rVar2,puVar10,rVar2);
        }
        in_ECX[0x8c] = in_ECX[0x8c] + -4;
        FUN_005c5260(piVar9);
      }
      else {
        puVar11 = puVar11 + 1;
        puVar10 = puVar10 + 1;
      }
    } while (puVar11 != (undefined4 *)in_ECX[0x8c]);
  }
  puVar11 = (undefined4 *)in_ECX[0x8f];
  if (puVar11 != (undefined4 *)in_ECX[0x90]) {
    puVar10 = puVar11 + 1;
    do {
      piVar9 = (int *)*puVar11;
      cVar4 = (**(code **)(*piVar9 + 0x30))();
      if (cVar4 == '\0') {
        iVar6 = in_ECX[0x90] - (int)puVar10 >> 2;
        if (0 < iVar6) {
          rVar2 = iVar6 * 4;
          memmove_s(puVar11,rVar2,puVar10,rVar2);
        }
        in_ECX[0x90] = in_ECX[0x90] + -4;
        FUN_005c5260(piVar9);
      }
      else {
        puVar11 = puVar11 + 1;
        puVar10 = puVar10 + 1;
      }
    } while (puVar11 != (undefined4 *)in_ECX[0x90]);
  }
  gaia::MoverAI::vf8D();
  FUN_00772cf0(iVar5);
  iVar6 = (**(code **)(*in_ECX + 0x24c))(0);
  if (iVar5 != iVar6) {
    (**(code **)(*in_ECX + 0x244))();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019541a0);
  thunk_FUN_0046bd30();
  piVar3 = DAT_0127905c;
  *(undefined1 *)(in_ECX + 0x123) = 0;
  in_ECX[0x124] = 0;
  piVar1 = (int *)in_ECX[0x8c];
  for (piVar9 = (int *)in_ECX[0x8b]; piVar9 != piVar1; piVar9 = piVar9 + 1) {
    iVar5 = *piVar9;
    if (((((*(char *)(iVar5 + 0x4d4) != '\0') && (*(char *)(iVar5 + 0x492) != '\0')) &&
         (0.25 < *(float *)(iVar5 + 0x460))) &&
        ((uVar8 = *(uint *)(iVar5 + 0x1c) & 0xffff, iVar6 = (&DAT_011e8cf0)[uVar8 * 2],
         (&DAT_011e8cf4)[uVar8 * 2] == *(uint *)(iVar5 + 0x1c) && (iVar6 != 0)))) &&
       (iVar5 = FUN_004dbf00(), iVar5 != 0)) {
      iVar5 = FUN_0071eac0();
      if (((iVar5 != 0) && (cVar4 = (**(code **)(*piVar3 + 0x270))(iVar5 + 0x10), cVar4 != '\0')) &&
         (cVar4 = FUN_005ce760(), cVar4 != '\0')) {
        FUN_00771cb0(iVar6);
        *(undefined1 *)(in_ECX + 0x123) = 1;
      }
      uVar7 = FUN_004dbf00();
      FUN_004ed170(uVar7);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019541a0);
  return;
}



// 00778b10  FUN_00778b10

/* WARNING: Removing unreachable block (ram,0x00778b21) */
/* WARNING: Removing unreachable block (ram,0x00778b22) */
/* WARNING: Removing unreachable block (ram,0x00778b36) */

void FUN_00778b10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00778b40  FUN_00778b40

void FUN_00778b40(int *param_1,int param_2,undefined4 param_3)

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
  FUN_007786f0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00778b90  FUN_00778b90

void FUN_00778b90(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00778be0  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53f0c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_1);
  *in_ECX = sr::srAI::vftable;
  in_ECX[0xb6] = 0;
  in_ECX[0xb7] = 0x80000000;
  *(undefined1 *)(in_ECX + 0xa5) = 0;
  in_ECX[0xa4] = vftable;
  in_ECX[0xb8] = 0;
  in_ECX[0xbe] = 0;
  in_ECX[0xbf] = 0;
  in_ECX[0xc0] = 0;
  in_ECX[0xc4] = 0;
  in_ECX[200] = 0;
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = 0;
  in_ECX[0xd4] = 0;
  in_ECX[0xd6] = 0;
  in_ECX[0xd7] = 0;
  in_ECX[0xd9] = 0;
  in_ECX[0xda] = 0;
  in_ECX[0xdb] = 0;
  in_ECX[0xdc] = 0;
  in_ECX[0xdd] = 0;
  in_ECX[0xde] = 0;
  in_ECX[0xe4] = 0;
  in_ECX[0xe5] = 0;
  in_ECX[0xe6] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xec] = 0;
  in_ECX[0xed] = 0;
  in_ECX[0xee] = 0x3f800000;
  in_ECX[0xef] = 0;
  in_ECX[0xf0] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0xf1) = 0;
  in_ECX[0xf3] = 0;
  in_ECX[0xf4] = 0;
  in_ECX[0xf5] = 0x3f800000;
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = 0xc97423f0;
  *(undefined1 *)(in_ECX + 0xf8) = 0;
  in_ECX[0xfb] = 0;
  in_ECX[0xfc] = 0;
  in_ECX[0xfd] = 0;
  in_ECX[0x100] = 0;
  in_ECX[0x101] = 0;
  in_ECX[0x102] = 0;
  in_ECX[0x104] = 0;
  in_ECX[0x105] = 0;
  in_ECX[0x106] = 0;
  in_ECX[0x107] = 0;
  in_ECX[0x10b] = 0;
  in_ECX[0x10c] = 0;
  in_ECX[0x10d] = 0;
  in_ECX[0x10e] = 0;
  in_ECX[0x110] = 0;
  in_ECX[0x111] = 0;
  in_ECX[0x112] = 0;
  in_ECX[0x113] = 0;
  in_ECX[0x114] = 0;
  local_4 = 5;
  in_ECX[0x124] = 0;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x126] = uVar2;
  in_ECX[0x127] = 0;
  in_ECX[0x128] = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,6);
  in_ECX[0x129] = 0;
  if ((undefined4 *)in_ECX[0x76] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x76])(1);
  }
  if ((undefined4 *)in_ECX[0x60] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x60])(1);
  }
  if ((int *)in_ECX[0x22] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x22] + 0xc))(1);
  }
  if ((undefined4 *)in_ECX[0x61] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x61])(1);
  }
  sr::srAI::vf85();
  sr::srAI::vf7F();
  sr::srAI::vf80();
  sr::srAI::vf4C();
  *(undefined8 *)(in_ECX + 0xce) = 0;
  *(undefined8 *)(in_ECX + 0xcc) = 0;
  *(undefined8 *)(in_ECX + 0x108) = 0;
  *(undefined8 *)(in_ECX + 0xc2) = 0xc024000000000000;
  in_ECX[0xe6] = 0x40800000;
  *(undefined8 *)(in_ECX + 0xe0) = 0;
  *(undefined8 *)(in_ECX + 0xe2) = 0;
  *(undefined8 *)(in_ECX + 0xc6) = 0;
  *(undefined1 *)((int)in_ECX + 0x2e7) = 0;
  *(undefined1 *)(in_ECX + 0x123) = 0;
  in_ECX[0xd9] = 0;
  in_ECX[0xda] = 0x3f800000;
  in_ECX[0xd0] = 0;
  in_ECX[0x11c] = 0x3f800000;
  in_ECX[0x11d] = 0x3f800000;
  in_ECX[0x11e] = 0x3f800000;
  in_ECX[0xc1] = 0xffffffff;
  in_ECX[0xec] = 0x3f800000;
  in_ECX[0xed] = 0x3f800000;
  in_ECX[0xee] = 0;
  in_ECX[0xef] = 0x3f800000;
  in_ECX[0xf2] = 0x40a00000;
  in_ECX[0xf3] = 0x3f800000;
  in_ECX[0xf4] = 0x3f800000;
  in_ECX[0xf5] = 0;
  in_ECX[0xf6] = 0x3f800000;
  in_ECX[0xf9] = 0x40a00000;
  in_ECX[0xc5] = 0;
  in_ECX[0xe4] = 0x40000000;
  in_ECX[0xe5] = 0x40a00000;
  in_ECX[0xe7] = 0x41c80000;
  in_ECX[0xdb] = 0x40000000;
  in_ECX[0xdc] = 0x40a00000;
  in_ECX[0xdd] = 0x40000000;
  in_ECX[0xde] = 0x40a00000;
  in_ECX[0x122] = 0x41700000;
  in_ECX[0x11f] = 0x40a00000;
  in_ECX[0x120] = 0;
  in_ECX[0x121] = 0;
  in_ECX[0xc9] = 0;
  in_ECX[0xe8] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xb9) = 0;
  *(undefined1 *)((int)in_ECX + 0x2e5) = 0;
  *(undefined1 *)((int)in_ECX + 0x2e6) = 1;
  *(undefined1 *)(in_ECX + 0xd8) = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x115] = DAT_01279cdc;
  in_ECX[0x116] = DAT_01279ce0;
  in_ECX[0x117] = DAT_01279ce4;
  *(undefined1 *)(in_ECX + 0xfe) = 0;
  in_ECX[0x118] = 0;
  in_ECX[0xca] = 6;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x119] = DAT_012779f8;
  in_ECX[0x11a] = DAT_012779fc;
  in_ECX[0x11b] = DAT_01277a00;
  std::bad_alloc::ctor_dtor(0x17,DAT_019541bc);
  std::bad_alloc::ctor_dtor(0x18,DAT_019541bc);
  ExceptionList = local_c;
  return;
}



// 007790f0  sr::srAI::vf38

undefined1 sr::srAI::vf38(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x2e4);
}



// 00779100  sr::srAI::vf47

void sr::srAI::vf47(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2e4) = 1;
  return;
}



// 00779110  sr::srAI::vf46

undefined1 sr::srAI::vf46(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x2e7);
}



// 00779120  sr::srAI::vf45

undefined1 sr::srAI::vf45(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x2e5);
}



// 00779130  sr::srAI::vf48

void sr::srAI::vf48(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x2e5) = 1;
  return;
}



// 00779140  sr::srAI::vf9F

int sr::srAI::vf9F(void)

{
  int in_ECX;
  
  return in_ECX + 0x2f8;
}



// 00779150  sr::srAI::vfA0

int sr::srAI::vfA0(void)

{
  int in_ECX;
  
  return in_ECX + 0x2fc;
}



// 00779160  sr::srAI::vfA1

int sr::srAI::vfA1(void)

{
  int in_ECX;
  
  return in_ECX + 0x300;
}



// 00779170  sr::srAI::ctor_dtor

void sr::srAI::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e53f8c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 6;
  if ((int *)in_ECX[0xd0] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xd0] + 0x1c))(uVar1);
    in_ECX[0xd0] = 0;
    in_ECX[0xd6] = DAT_01277b08;
    in_ECX[0xd7] = DAT_01277b0c;
  }
  if (((&DAT_011e8cf4)[(in_ECX[0x112] & 0xffff) * 2] == in_ECX[0x112]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x112] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x112] & 0xffff) * 2] + 0x1c))();
  }
  uVar3 = in_ECX[0xc1];
  FUN_008a3160(uVar3);
  FUN_008a3d40(uVar3);
  FUN_004f0300();
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_00480fc0();
  if ((in_ECX[0x10e] != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x10e] + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x10e] + -4,DAT_011e86d8);
  }
  if (in_ECX[0x10b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x10b],DAT_011e86d8);
  }
  in_ECX[0x10b] = 0;
  in_ECX[0x10c] = 0;
  in_ECX[0x10d] = 0;
  if (in_ECX[0x100] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x100],DAT_011e86d8);
  }
  in_ECX[0x100] = 0;
  in_ECX[0x101] = 0;
  in_ECX[0x102] = 0;
  if (in_ECX[0xfb] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xfb],DAT_011e86d8);
  }
  in_ECX[0xfb] = 0;
  in_ECX[0xfc] = 0;
  in_ECX[0xfd] = 0;
  if (in_ECX[0xd2] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xd2],DAT_011e86d8);
  }
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = 0;
  in_ECX[0xd4] = 0;
  local_4 = 0xffffffff;
  gaia::MoverAI::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00779340  FUN_00779340

/* WARNING: Removing unreachable block (ram,0x00779359) */
/* WARNING: Removing unreachable block (ram,0x00779360) */
/* WARNING: Removing unreachable block (ram,0x00779374) */

void FUN_00779340(void)

{
  if (*(int *)(DAT_019541b8 + 4) != *(int *)(DAT_019541b8 + 8)) {
    *(int *)(DAT_019541b8 + 8) = *(int *)(DAT_019541b8 + 4);
  }
  return;
}



// 007793d0  FUN_007793d0

void FUN_007793d0(void)

{
  int iVar1;
  int iVar2;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_019541a0);
  if (DAT_019541bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019541bc)(1);
  }
  iVar2 = DAT_019541b8;
  DAT_019541bc = (undefined4 *)0x0;
  if (DAT_019541b8 == 0) {
    return;
  }
  iVar1 = *(int *)(DAT_019541b8 + 4);
  if (iVar1 == 0) {
    *(int *)(DAT_019541b8 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(iVar1,DAT_011e86d8);
}



// 00779470  sr::srAI::vf00

void sr::srAI::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007794a0  FUN_007794a0

/* WARNING: Removing unreachable block (ram,0x00779603) */

void FUN_007794a0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  rsize_t _DstSize;
  char cVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  int *_Dst;
  
  if (*(int **)(in_ECX + 0x340) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x340) + 0x1c))();
    *(undefined4 *)(in_ECX + 0x340) = 0;
    *(undefined4 *)(in_ECX + 0x358) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 0x35c) = DAT_01277b0c;
  }
  *(int *)(in_ECX + 0x340) = param_1;
  *(undefined4 *)(in_ECX + 0x358) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x35c) = *(undefined4 *)(param_1 + 0x14);
  puVar5 = *(undefined4 **)(*(int *)(in_ECX + 0x340) + 0x4c);
  if (puVar5 != *(undefined4 **)(*(int *)(in_ECX + 0x340) + 0x50)) {
    do {
      _Dst = *(int **)(in_ECX + 0x100);
      if (_Dst != *(int **)(in_ECX + 0x104)) {
        do {
          cVar3 = FUN_00488ca0(*(undefined4 *)(*_Dst + 8));
          if (cVar3 != '\0') {
            piVar1 = (int *)*_Dst;
            iVar4 = *(int *)(in_ECX + 0x104) - (int)(_Dst + 1) >> 2;
            if (0 < iVar4) {
              _DstSize = iVar4 * 4;
              memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
            }
            *(int *)(in_ECX + 0x104) = *(int *)(in_ECX + 0x104) + -4;
            (**(code **)(*piVar1 + 0x1c))();
            break;
          }
          _Dst = _Dst + 1;
        } while (_Dst != *(int **)(in_ECX + 0x104));
      }
      (**(code **)(*(int *)*puVar5 + 0xd4))();
      iVar4 = *(int *)(in_ECX + 0x100);
      if ((iVar4 == 0) ||
         ((uint)(*(int *)(in_ECX + 0x108) - iVar4 >> 2) <=
          (uint)(*(int *)(in_ECX + 0x104) - iVar4 >> 2))) {
        FUN_005ca670(*(undefined4 *)(in_ECX + 0x104),1,puVar5);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + 0x104);
        *puVar2 = *puVar5;
        *(undefined4 **)(in_ECX + 0x104) = puVar2 + 1;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(*(int *)(in_ECX + 0x340) + 0x50));
  }
  iVar4 = *(int *)(in_ECX + 0x340);
  if (*(int *)(iVar4 + 0x4c) != *(int *)(iVar4 + 0x50)) {
    *(int *)(iVar4 + 0x50) = *(int *)(iVar4 + 0x4c);
  }
  return;
}



// 00779620  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int iVar2;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e53fd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101ff8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"sr::srAI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019541bc = ctor_dtor(local_24,DAT_01279d84,0x11,0x26,3,&DAT_00f49c58,&LAB_00779440,6,
                           &DAT_01102000);
  local_4 = 0xffffffff;
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  iVar2 = FUN_004665d0(0x10,DAT_01942e4c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101ff8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  DAT_019541b8 = iVar2;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_019541a0);
  ExceptionList = local_c;
  return;
}



// 00779770  sr::srAI::vf01

void sr::srAI::vf01(int *param_1,uint *param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  uint unaff_EBX;
  int iVar4;
  int unaff_EDI;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  uint *puStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  iStack_34 = param_3;
  puStack_38 = DAT_019541bc;
  puStack_3c = param_2;
  puStack_40 = (undefined4 *)0x779795;
  puStack_38 = (undefined4 *)FUN_0048dec0();
  puStack_3c = (uint *)param_1;
  puStack_40 = (undefined4 *)0x7797a1;
  gaia::MoverAI::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_34 = 4;
    puStack_38 = &local_20;
    puStack_3c = (uint *)0x7797bb;
    (**(code **)(*param_1 + 0x18))();
    iVar4 = 0;
    if (0 < (int)unaff_EBX) {
      do {
        uStack_18 = 0;
        local_14 = 0;
        puStack_3c = (uint *)0x8;
        puStack_40 = &uStack_18;
        puStack_44 = (undefined4 *)0x7797ea;
        (**(code **)(*param_1 + 0x18))();
        puStack_3c = &uStack_18;
        puStack_40 = (undefined4 *)0x7797fa;
        FUN_0051d060();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)unaff_EBX);
    }
    puStack_3c = (uint *)0x4;
    puStack_40 = (undefined4 *)((int)register0x00000010 + -0x28);
    puStack_44 = (undefined4 *)0x779813;
    (**(code **)(*param_1 + 0x18))();
    iVar4 = 0;
    if (0 < unaff_EDI) {
      do {
        local_20 = 0;
        uStack_1c = 0;
        puStack_44 = (undefined4 *)0x8;
        puStack_48 = &local_20;
        (**(code **)(*param_1 + 0x18))();
        iVar6 = *(int *)(in_ECX + 0x3ec);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x3f4) - iVar6 >> 3) <=
            (uint)(*(int *)(in_ECX + 0x3f0) - iVar6 >> 3))) {
          puStack_44 = &local_20;
          puStack_48 = (undefined4 *)0x1;
          FUN_0051cd80(*(undefined4 *)(in_ECX + 0x3f0));
        }
        else {
          puVar2 = *(undefined4 **)(in_ECX + 0x3f0);
          unaff_EBX = unaff_EBX & 0xffffff00;
          puStack_48 = puVar2;
          puStack_44 = (undefined4 *)unaff_EBX;
          FUN_0051c320(puVar2,1,&local_20,in_ECX + 1000);
          *(undefined4 **)(in_ECX + 0x3f0) = puVar2 + 2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < unaff_EDI);
    }
    puStack_44 = (undefined4 *)0x8;
    puStack_48 = (undefined4 *)(in_ECX + 0x410);
    (**(code **)(*param_1 + 0x18))();
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x418,8);
    }
    iVar4 = in_ECX + 0x440;
    (**(code **)(*param_1 + 0x18))(iVar4,8);
    (**(code **)(*param_1 + 0x18))(&puStack_40,4);
    puStack_44 = (undefined4 *)0x0;
    if (0 < (int)puStack_48) {
      do {
        puStack_38 = (undefined4 *)0x0;
        iStack_34 = 0;
        (**(code **)(*param_1 + 0x18))(&puStack_38,8);
        iVar6 = *(int *)(in_ECX + 0x42c);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x434) - iVar6 >> 3) <=
            (uint)(*(int *)(in_ECX + 0x430) - iVar6 >> 3))) {
          FUN_0051cd80(*(undefined4 *)(in_ECX + 0x430),1,&puStack_38);
        }
        else {
          puStack_40 = *(undefined4 **)(in_ECX + 0x430);
          puStack_3c = (uint *)((uint)puStack_3c & 0xffffff00);
          FUN_0051c320(puStack_40,1,&puStack_38,in_ECX + 0x428,puStack_3c,puStack_3c);
          *(undefined4 **)(in_ECX + 0x430) = puStack_40 + 2;
        }
        puStack_44 = (undefined4 *)((int)puStack_44 + 1);
      } while ((int)puStack_44 < (int)puStack_48);
    }
    FUN_00490460(param_1,in_ECX + 0x438);
    if ((*param_2 & 0xfff00000) < 0x300000) {
      puStack_38 = (undefined4 *)0x0;
      iStack_34 = 0;
      (**(code **)(*param_1 + 0x18))(&puStack_38,8);
      iVar4 = *(int *)(in_ECX + 0x348);
      if ((iVar4 == 0) ||
         ((uint)(*(int *)(in_ECX + 0x350) - iVar4 >> 3) <=
          (uint)(*(int *)(in_ECX + 0x34c) - iVar4 >> 3))) {
        FUN_0051cd80(*(undefined4 *)(in_ECX + 0x34c),1,&puStack_40);
      }
      else {
        puStack_48 = *(undefined4 **)(in_ECX + 0x34c);
        puStack_44 = (undefined4 *)((uint)puStack_44 & 0xffffff00);
        FUN_0051c320(puStack_48,1,&puStack_40,in_ECX + 0x344,puStack_44,puStack_44);
        *(undefined4 **)(in_ECX + 0x34c) = puStack_48 + 2;
      }
    }
    else {
      (**(code **)(*param_1 + 0x18))(&puStack_48,4);
      iVar6 = 0;
      if (0 < iVar4) {
        do {
          puStack_40 = (undefined4 *)0x0;
          puStack_3c = (uint *)0x0;
          (**(code **)(*param_1 + 0x18))(&puStack_40,8);
          iVar3 = *(int *)(in_ECX + 0x348);
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(in_ECX + 0x350) - iVar3 >> 3) <=
              (uint)(*(int *)(in_ECX + 0x34c) - iVar3 >> 3))) {
            FUN_0051cd80(*(undefined4 *)(in_ECX + 0x34c),1,&puStack_40);
          }
          else {
            puStack_48 = *(undefined4 **)(in_ECX + 0x34c);
            puStack_44 = (undefined4 *)((uint)puStack_44 & 0xffffff00);
            FUN_0051c320(puStack_48,1,&puStack_40,in_ECX + 0x344,puStack_44,puStack_44);
            *(undefined4 **)(in_ECX + 0x34c) = puStack_48 + 2;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar4);
      }
    }
    (**(code **)(*param_1 + 0x18))((undefined4 *)(in_ECX + 0x304),4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x308,8);
    iVar4 = FUN_008a3160();
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)(in_ECX + 0x304);
      FUN_008a3160(uVar5);
      FUN_008a3d60(uVar5);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x470,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x474,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x478,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x488,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3b0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3b8,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3cc,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3d4,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3e4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x36c,8);
    (**(code **)(*param_1 + 0x18))((float *)(in_ECX + 0x390),8);
    fVar1 = *(float *)(in_ECX + 0x390);
    *(float *)(in_ECX + 0x398) = fVar1 * fVar1;
    *(float *)(in_ECX + 0x39c) = *(float *)(in_ECX + 0x394) * *(float *)(in_ECX + 0x394);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x374,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3a0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x47c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x480,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x484,4);
  }
  return;
}



// 00779cf0  sr::srAI::vf9B

void sr::srAI::vf9B(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *in_ECX;
  undefined1 auStack_24e [6];
  int *local_248;
  undefined4 uStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float local_230;
  float local_22c;
  float local_228;
  int iStack_224;
  undefined4 uStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined1 auStack_210 [4];
  int iStack_20c;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [4];
  int iStack_1e8;
  int iStack_1e4;
  undefined1 auStack_1e0 [4];
  undefined1 auStack_1dc [4];
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [4];
  int *local_1d0;
  undefined1 auStack_1cc [4];
  undefined4 uStack_1c8;
  float fStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined **ppuStack_1a8;
  undefined4 uStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined4 uStack_190;
  undefined2 uStack_18c;
  undefined **ppuStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined2 uStack_168;
  undefined **ppuStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined2 uStack_144;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_12c [36];
  undefined1 auStack_108 [36];
  undefined1 auStack_e4 [36];
  undefined1 auStack_c0 [36];
  undefined1 auStack_9c [36];
  undefined1 auStack_78 [36];
  undefined1 auStack_54 [72];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e54060;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_24e + -0x12);
  ExceptionList = &local_c;
  local_248 = (int *)in_ECX[0x8b];
  if (local_248 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = in_ECX[0x8c] - (int)local_248 >> 2;
  }
  local_1d0 = in_ECX;
  FUN_005e0a40(iVar6 * 2);
  if (local_248 != (int *)in_ECX[0x8c]) {
    do {
      piVar9 = (int *)*local_248;
      if (((((piVar9 != (int *)0x0) && ((char)piVar9[0x52] != '\0')) &&
           ((char)piVar9[0x135] != '\0')) && (*(char *)((int)piVar9 + 0x446) == '\0')) &&
         ((*(char *)(in_ECX[0x76] + 0x172) == '\0' ||
          (piVar7 = (int *)(**(code **)(*in_ECX + 0x24c))(1,uVar5), piVar9 != piVar7)))) {
        iVar6 = piVar9[0x5a];
        if ((iVar6 == 1) || ((iVar6 == 4 || (iVar6 == 3)))) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        fVar1 = *(float *)(iVar6 * 0x5c + 0x4c + **(int **)(DAT_01279d80 + 0x3c0));
        cVar4 = FUN_005ce750();
        if ((cVar4 != '\0') || (piVar7 = piVar9 + 0x80, (char)piVar9[0x111] != '\0')) {
          piVar7 = piVar9 + 0x5c;
        }
        fVar2 = (float)piVar7[3];
        cVar4 = FUN_005ce750();
        if ((cVar4 != '\0') || (piVar7 = piVar9 + 0x44, (char)piVar9[0x111] != '\0')) {
          piVar7 = piVar9 + 0x38;
        }
        iStack_1c0 = piVar7[9];
        iStack_1bc = piVar7[10];
        iStack_1b8 = piVar7[0xb];
        FUN_005e6e40();
        FUN_005dc540(&iStack_1c0,auStack_210,*(undefined4 *)(in_ECX[0x76] + 0x178));
        if (iStack_20c != -1) {
          FUN_00594c00(auStack_210,auStack_210,1,1);
        }
        cVar4 = FUN_005ce750();
        if (cVar4 != '\0') {
          if (400.0 <= fVar2) {
            uVar8 = (**(code **)(*in_ECX + 0x154))();
            cVar4 = FUN_004e9f30(uVar8);
            if (cVar4 == '\0') {
              FUN_004e8df0(0xfe);
              gaia::AIMap_PositionInfo::ctor_dtor(&fStack_1fc,fVar1 * 2.0,2,auStack_1d4);
              iStack_4 = 6;
              FUN_00599960(auStack_c0);
            }
            else {
              FUN_004e8df0(0xfe);
              gaia::AIMap_PositionInfo::ctor_dtor(&fStack_1fc,fVar1 * 2.0,3,auStack_1ec);
              iStack_4 = 5;
              FUN_00599960(auStack_108);
            }
          }
          else {
            uVar8 = (**(code **)(*in_ECX + 0x154))();
            cVar4 = FUN_004e9f30(uVar8);
            if (cVar4 == '\0') {
              if (*(char *)(in_ECX[0x76] + 0x1e8) == '\0') {
                FUN_004e8df0(0xfe);
                gaia::AIMap_PositionInfo::ctor_dtor(&fStack_1fc,fVar1 * 2.0,3,auStack_1e0);
                iStack_4 = 4;
                FUN_00599960(auStack_9c);
              }
              else {
                cVar4 = (**(code **)(*piVar9 + 0x10))();
                if (((cVar4 != '\0') || ((char)piVar9[0x134] != '\0')) ||
                   (*(float *)(in_ECX[0x76] + 0x1f0) <= 4.0)) {
                  FUN_004e8df0(0xfe);
                  gaia::AIMap_PositionInfo::ctor_dtor(&fStack_1fc,fVar1 * 4.0,6,auStack_1d8);
                  iStack_4 = 3;
                  FUN_00599960(auStack_54);
                }
                else {
                  FUN_004e8df0(0xfe);
                  gaia::AIMap_PositionInfo::ctor_dtor
                            (&fStack_1fc,fVar1 * 2.0,0xfffffffe,auStack_1cc);
                  iStack_4 = 2;
                  FUN_00599960(auStack_e4);
                }
              }
            }
            else {
              FUN_004e8df0(0xfe);
              gaia::AIMap_PositionInfo::ctor_dtor(&fStack_1fc,fVar1,6,auStack_1f0);
              iStack_4 = 0;
              FUN_00599960(auStack_12c);
              uVar8 = FUN_00770ab0();
              FUN_005cd520(uVar8);
              uStack_1b4 = uStack_138;
              uStack_1b0 = uStack_134;
              uStack_1ac = 0x40400000;
              FUN_005d9200(&uStack_1b4);
              if (*(char *)(in_ECX[0x76] + 0x16a) == '\0') {
                fStack_23c = fStack_21c * 3.0 + fStack_1fc;
                fStack_238 = fStack_218 * 3.0 + fStack_1f8;
                fStack_234 = fStack_214 * 3.0 + fStack_1f4;
                std::bad_alloc::ctor_dtor(0x3f000000,&fStack_23c,0x40400000,6,0);
              }
              fStack_21c = fStack_21c * -1.0;
              fStack_23c = fStack_1fc + fStack_21c;
              fStack_238 = fStack_1f8 + fStack_218;
              fStack_214 = fStack_214 * -1.0;
              fStack_234 = fStack_1f4 + fStack_214;
              FUN_004e8df0(0xfe);
              uVar8 = gaia::AIMap_PositionInfo::ctor_dtor
                                (&fStack_23c,0x40000000,0xfffffffe,auStack_1dc);
              iStack_4._0_1_ = 1;
              FUN_00599960(uVar8);
              iStack_4 = (uint)iStack_4._1_3_ << 8;
              gaia::AIMap_PositionInfo::ctor_dtor();
            }
          }
          iStack_4 = 0xffffffff;
          gaia::AIMap_PositionInfo::ctor_dtor();
        }
        local_230 = (float)piVar9[0x57];
        local_22c = (float)piVar9[0x58];
        local_228 = (float)piVar9[0x59];
        if (((local_230 != 3.4028235e+38) || (local_22c != 3.4028235e+38)) ||
           (local_228 != 3.4028235e+38)) {
          FUN_004e8df0(0xfe);
          ppuStack_1a8 = gaia::AIMap_PositionInfo::vftable;
          FUN_004e8df0(0xff);
          fStack_1a0 = local_230;
          fStack_19c = local_22c;
          fStack_198 = local_228;
          fStack_194 = fVar1 * 3.0;
          uStack_190 = 2;
          uStack_1a4 = 0;
          uStack_18c = 0;
          iStack_4 = 7;
          FUN_00599960(&ppuStack_1a8);
          iStack_4 = 0xffffffff;
          gaia::AIMap_PositionInfo::ctor_dtor();
        }
        iStack_1e8 = piVar9[7];
        iVar6 = FUN_005bf2d0();
        if (iVar6 != 0) {
          uVar8 = (**(code **)(*in_ECX + 0x154))();
          cVar4 = FUN_004e9f30(uVar8);
          if (cVar4 != '\0') {
            iStack_1e4 = piVar9[7];
            iVar6 = FUN_005bf2d0();
            fStack_1c4 = *(float *)(*(int *)(iVar6 + 0x1d8) + 0x284);
            uStack_1c8 = *(undefined4 *)(*(int *)(iVar6 + 0x1d8) + 0x280);
            if (((fStack_1c4 < 5.0) && (cVar4 = FUN_00770120(), cVar4 != '\0')) && (fVar2 < 25.0)) {
              std::bad_alloc::ctor_dtor(0x3e99999a,&fStack_1fc,0x40a00000,3,0);
            }
          }
        }
        uVar8 = (**(code **)(*in_ECX + 0x154))();
        cVar4 = FUN_004e9f90(uVar8);
        if ((cVar4 != '\0') && (in_ECX[0xc9] != 0)) {
          FUN_004e8df0(0xfe);
          gaia::AIMap_PositionInfo::ctor_dtor(&fStack_1fc,0x41200000,3,&uStack_240);
          iStack_4 = 8;
          FUN_00599960(auStack_78);
          iStack_4 = 0xffffffff;
          gaia::AIMap_PositionInfo::ctor_dtor();
        }
      }
      local_248 = local_248 + 1;
    } while (local_248 != (int *)in_ECX[0x8c]);
  }
  iVar6 = *(int *)(DAT_01279d80 + 0x1d0);
  iVar3 = *(int *)(DAT_01279d80 + 0x1d4);
  local_230 = (float)(DAT_01279d80 + 0x1cc);
  local_22c = (float)iVar6;
  local_228 = (float)iVar3;
  if (iVar6 != iVar3) {
    do {
      FUN_00599960(iVar6);
      iVar6 = iVar6 + 0x24;
    } while (iVar6 != iVar3);
    local_22c = (float)iVar6;
  }
  iStack_224 = DAT_01279d80 + 0x1ac;
  uStack_220 = 0;
  FUN_00480c70();
  piVar9 = (int *)FUN_00480de0();
  while (piVar9 != (int *)0x0) {
    FUN_004e8df0(0xfe);
    uVar8 = (&DAT_011e8cf0)[(piVar9[0x18] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar9[0x18] & 0xffffU) * 2] != piVar9[0x18]) {
      uVar8 = 0;
    }
    iVar6 = (**(code **)(*piVar9 + 0x124))(uVar8);
    ppuStack_160 = gaia::AIMap_PositionInfo::vftable;
    FUN_004e8df0(0xff);
    uStack_158 = *(undefined4 *)(iVar6 + 0x24);
    uStack_154 = *(undefined4 *)(iVar6 + 0x28);
    uStack_150 = *(undefined4 *)(iVar6 + 0x2c);
    uStack_14c = 0x40800000;
    uStack_148 = 3;
    uStack_15c = 0;
    uStack_144 = 0;
    iStack_4 = 9;
    FUN_00599960(&ppuStack_160);
    FUN_00480d20();
    iStack_4 = 0xffffffff;
    gaia::AIMap_PositionInfo::ctor_dtor();
    piVar9 = (int *)FUN_00480de0();
  }
  iVar3 = *(int *)(DAT_01279d80 + 0x1ec);
  for (iVar6 = *(int *)(DAT_01279d80 + 0x1e8); iVar6 != iVar3; iVar6 = iVar6 + 0x24) {
    FUN_00599960(iVar6);
  }
  piVar9 = *(int **)(in_ECX[0x60] + 0x50);
  if (piVar9 != *(int **)(in_ECX[0x60] + 0x54)) {
    do {
      iVar6 = *piVar9;
      FUN_004e8df0(0xfe);
      uStack_240 = *(undefined4 *)(iVar6 + 0x10);
      uVar8 = *(undefined4 *)(iVar6 + 0x14);
      ppuStack_184 = gaia::AIMap_PositionInfo::vftable;
      FUN_004e8df0(0xff);
      uStack_17c = *(undefined4 *)(iVar6 + 4);
      uStack_178 = *(undefined4 *)(iVar6 + 8);
      uStack_174 = *(undefined4 *)(iVar6 + 0xc);
      uStack_170 = uStack_240;
      uStack_180 = 0;
      uStack_168 = 0;
      iStack_4 = 10;
      uStack_16c = uVar8;
      FUN_00599960(&ppuStack_184);
      piVar9 = piVar9 + 1;
      iStack_4 = 0xffffffff;
      gaia::AIMap_PositionInfo::ctor_dtor();
    } while (piVar9 != *(int **)(local_1d0[0x60] + 0x54));
  }
  ExceptionList = local_c;
  return;
}



// 0077a8e0  sr::srAI::vf9C

void sr::srAI::vf9C(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int *in_ECX;
  uint uVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_fe [22];
  undefined4 local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined **ppuStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined2 uStack_c0;
  undefined **ppuStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined2 uStack_9c;
  undefined **ppuStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined2 uStack_78;
  undefined1 local_70 [20];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_44 [20];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e540b1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00480c70(DAT_01106d90 ^ (uint)(auStack_fe + -0x12));
  iVar5 = FUN_00480de0();
  while (iVar5 != 0) {
    uVar8 = *(uint *)(iVar5 + 0x60) & 0xffff;
    iVar4 = (&DAT_011e8cf0)[uVar8 * 2];
    if ((((&DAT_011e8cf4)[uVar8 * 2] == *(int *)(iVar5 + 0x60)) && (iVar4 != 0)) &&
       (*(short *)(iVar5 + 0xa0) != 0)) {
      local_e8 = *(undefined4 *)(iVar4 + 0xb4);
      local_e0 = *(undefined4 *)(iVar4 + 0xbc);
      local_e4 = *(float *)(iVar4 + 0xb8) + 0.5;
      FUN_005e6e40();
      FUN_00595d60(&local_e8,0,local_70,1,1);
      iVar5 = (**(code **)(*in_ECX + 0x1cc))();
      fVar9 = (float10)FUN_005cd700(&uStack_5c,iVar5 + 0x24);
      if (fVar9 < (float10)900.0) {
        FUN_004e8df0(0xfe);
        uVar6 = *(undefined4 *)(iVar4 + 0x4c);
        ppuStack_94 = gaia::AIMap_PositionInfo::vftable;
        FUN_004e8df0(0xff);
        uStack_8c = uStack_5c;
        uStack_88 = uStack_58;
        uStack_84 = uStack_54;
        uStack_7c = 0xfffffffe;
        uStack_90 = 0;
        uStack_78 = 0;
        iStack_4 = 0;
        uStack_80 = uVar6;
        FUN_00599960(&ppuStack_94);
        if (*(char *)(in_ECX[0x76] + 0x1e8) != '\0') {
          FUN_004e8df0(0xfe);
          fVar1 = *(float *)(iVar4 + 0x4c);
          ppuStack_b8 = gaia::AIMap_PositionInfo::vftable;
          FUN_004e8df0(0xff);
          uStack_b0 = uStack_5c;
          uStack_ac = uStack_58;
          uStack_a8 = uStack_54;
          uStack_a0 = 3;
          uStack_b4 = 0;
          uStack_9c = 0;
          iStack_4._0_1_ = 1;
          fStack_a4 = fVar1 * 0.5;
          FUN_00599960(&ppuStack_b8);
          iStack_4 = (uint)iStack_4._1_3_ << 8;
          gaia::AIMap_PositionInfo::ctor_dtor();
        }
        iStack_4 = 0xffffffff;
        gaia::AIMap_PositionInfo::ctor_dtor();
      }
    }
    FUN_00480d20();
    iVar5 = FUN_00480de0();
  }
  if (*(char *)(in_ECX[0x76] + 799) != '\0') {
    iVar4 = *(int *)(DAT_01279348 + 0x108);
    for (iVar5 = *(int *)(DAT_01279348 + 0x104); iVar5 != iVar4; iVar5 = iVar5 + 4) {
      FUN_005e6e40();
      uVar13 = 1;
      uVar12 = 1;
      puVar11 = auStack_44;
      uVar10 = 0;
      uVar6 = FUN_0059e740(auStack_18);
      FUN_00595d60(uVar6,uVar10,puVar11,uVar12,uVar13);
      FUN_004e8df0(0xfe);
      pfVar7 = (float *)FUN_0059ee80(auStack_24);
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      ppuStack_dc = gaia::AIMap_PositionInfo::vftable;
      FUN_004e8df0(0xff);
      uStack_d4 = uStack_30;
      uStack_d0 = uStack_2c;
      uStack_cc = uStack_28;
      uStack_c4 = 0xfffffffe;
      uStack_d8 = 0;
      uStack_c0 = 0;
      iStack_4 = 2;
      fStack_c8 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
      FUN_00599960(&ppuStack_dc);
      iStack_4 = 0xffffffff;
      gaia::AIMap_PositionInfo::ctor_dtor();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0077adb0  FUN_0077adb0

void FUN_0077adb0(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_36 [6];
  int local_30;
  int iStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e540e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar9 = (int *)0x0;
  bVar2 = false;
  if ((*(int *)(in_ECX + 0x348) == 0) ||
     (*(int *)(in_ECX + 0x34c) - *(int *)(in_ECX + 0x348) >> 3 == 0)) {
    (**(code **)(**(int **)(in_ECX + 0x340) + 0x1c))(DAT_01106d90 ^ (uint)(auStack_36 + -0x12));
    *(undefined4 *)(in_ECX + 0x340) = 0;
    *(undefined4 *)(in_ECX + 0x358) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 0x35c) = DAT_01277b0c;
  }
  piVar7 = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = 0;
  local_4 = 0;
  local_30 = 0;
  if (DAT_0127905c == 0) {
    uVar4 = Connect::ParamErrorBase::ctor_dtor(*(undefined4 *)(in_ECX + 0x348));
    FUN_007794a0(uVar4);
  }
  iStack_2c = 0;
  do {
    piStack_20 = *(int **)(in_ECX + 0x34c);
    piVar8 = *(int **)(in_ECX + 0x348);
    if (piVar8 != piStack_20) {
      do {
        piVar5 = *(int **)(DAT_019541b8 + 4);
        if (piVar5 != *(int **)(DAT_019541b8 + 8)) {
          do {
            if ((*piVar8 == *piVar5) && (piVar8[1] == piVar5[1])) goto LAB_0077af5e;
            piVar5 = piVar5 + 2;
          } while (piVar5 != *(int **)(DAT_019541b8 + 8));
        }
        piVar5 = (int *)Connect::ParamErrorBase::ctor_dtor(piVar8);
        piStack_24 = piVar5;
        if ((iStack_2c == 0) && (cVar3 = FUN_00752a80(piVar5,param_1), cVar3 == '\0')) {
          (**(code **)(*piVar5 + 0x1c))();
        }
        else {
          cVar3 = FUN_004e9f30(param_1);
          if (cVar3 == '\0') {
            if (piVar5[0x16] == 0) {
              (**(code **)(*piVar5 + 0x1c))();
            }
            else {
              local_30 = local_30 + piVar5[0x16];
              if ((piVar7 == (int *)0x0) ||
                 ((uint)(local_10 - (int)piVar7 >> 2) <= (uint)((int)piVar9 - (int)piVar7 >> 2))) {
                FUN_007786f0(piVar9,1,&piStack_24);
                piVar7 = local_18;
                piVar9 = local_14;
              }
              else {
                *piVar9 = (int)piVar5;
                local_14 = piVar9 + 1;
                piVar9 = local_14;
              }
            }
          }
          else {
            (**(code **)(*piVar5 + 0x1c))();
          }
        }
LAB_0077af5e:
        piVar8 = piVar8 + 2;
      } while (piVar8 != piStack_20);
    }
  } while ((((piVar7 == (int *)0x0) || ((int)piVar9 - (int)piVar7 >> 2 == 0)) || (local_30 == 0)) &&
          (iStack_2c = iStack_2c + 1, iStack_2c < 2));
  if (piVar7 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  if (((int)piVar9 - (int)piVar7 >> 2 != 0) && (local_30 != 0)) {
    iVar6 = FUN_00487f60();
    iVar6 = iVar6 % local_30;
    for (piVar8 = piVar7; piVar5 = piVar7, piVar8 != piVar9; piVar8 = piVar8 + 1) {
      iVar1 = *piVar8;
      iVar6 = iVar6 - *(int *)(iVar1 + 0x58);
      if (iVar6 < 0) {
        if (*(char *)(iVar1 + 0x5c) != '\0') {
          FUN_0051d060(iVar1 + 0x10);
        }
        FUN_007794a0(*piVar8);
        bVar2 = true;
        *piVar8 = 0;
        break;
      }
    }
    for (; piVar5 != piVar9; piVar5 = piVar5 + 1) {
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 0x1c))();
      }
    }
    if (!bVar2) {
      uVar4 = Connect::ParamErrorBase::ctor_dtor(*(undefined4 *)(in_ECX + 0x348));
      FUN_007794a0(uVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar7,DAT_011e86d8);
}



// 0077b070  FUN_0077b070

void FUN_0077b070(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,char param_6,int *param_7,undefined4 param_8,int *param_9,
                 int *param_10,char param_11)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  LONG LVar9;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 uVar13;
  undefined4 uStack_b4;
  int iStack_b0;
  int *local_ac;
  int iStack_a8;
  char local_a1;
  int *local_a0;
  undefined1 auStack_9c [4];
  int *local_98;
  int *local_94;
  uint uStack_20;
  void *pvStack_1c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5415d;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_b4;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_9c + -0x28);
  ExceptionList = &local_c;
  local_ac = param_5;
  local_a0 = (int *)param_8;
  local_98 = param_9;
  local_94 = param_10;
  local_a1 = '\0';
  piVar5 = (int *)FUN_005d7700(param_1);
  if (param_6 != '\0') {
    (**(code **)(*piVar5 + 0x11c))(uVar4);
    if (param_11 != '\0') {
      (**(code **)(*piVar5 + 0x120))();
    }
    if ((*param_7 == DAT_01277b08) && (param_7[1] == DAT_01277b0c)) {
      if (param_11 == '\0') {
        FUN_0077adb0(local_ac);
      }
    }
    else {
      uVar6 = Connect::ParamErrorBase::ctor_dtor(param_7);
      FUN_007794a0(uVar6);
    }
  }
  uVar13 = 1;
  uVar6 = param_2;
  piVar8 = local_a0;
  uVar7 = (**(code **)(*piVar5 + 0x1f8))(param_2,param_3,local_a0,1);
  piVar8 = (int *)Connect::ParamErrorBase::ctor_dtor(uVar7,uVar6,param_3,piVar8,uVar13);
  local_a0 = piVar8;
  std::bad_alloc::ctor_dtor(piVar8);
  piVar10 = local_98;
  iStack_a8 = 0;
  iStack_b0 = 0;
  uStack_4._0_1_ = 1;
  uStack_4._1_3_ = 0;
  cVar2 = FUN_00466dc0();
  if (cVar2 == '\0') {
    if ((iStack_a8 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_a8 + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_a8 + -4,DAT_011e86d8);
    }
    iStack_a8 = *piVar10;
    if (iStack_a8 != 0) {
      InterlockedIncrement((LONG *)(iStack_a8 + -4));
    }
  }
  piVar10 = local_94;
  cVar2 = FUN_00466dc0();
  if (cVar2 == '\0') {
    if ((iStack_b0 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_b0 + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_b0 + -4,DAT_011e86d8);
    }
    iStack_b0 = *piVar10;
    if (iStack_b0 != 0) {
      InterlockedIncrement((LONG *)(iStack_b0 + -4));
    }
  }
  cVar2 = FUN_00466dc0();
  if (cVar2 == '\0') {
    cVar2 = local_a1;
  }
  else {
    std::bad_alloc::ctor_dtor(L"dynamic");
    uStack_b4 = 0;
    uStack_4._0_1_ = 2;
    FUN_00488ab0(&uStack_b4,DAT_019541c0);
    thunk_FUN_00402130(uStack_b4);
    uStack_4._0_1_ = 1;
    cVar2 = '\x01';
    if ((uStack_b4 != 0) && (LVar9 = InterlockedDecrement((LONG *)(uStack_b4 + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_b4 + -4,DAT_011e86d8);
    }
  }
  cVar3 = FUN_00466dc0();
  if (cVar3 == '\0') {
    if (cVar2 != '\0') goto LAB_0077b35e;
  }
  else {
    std::bad_alloc::ctor_dtor(L"dynamicai");
    uStack_b4 = 0;
    uStack_4._0_1_ = 3;
    FUN_00488ab0(&uStack_b4,DAT_019541c0);
    thunk_FUN_00402130(uStack_b4);
    uStack_4._0_1_ = 1;
    if ((uStack_b4 != 0) && (LVar9 = InterlockedDecrement((LONG *)(uStack_b4 + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_b4 + -4,DAT_011e86d8);
    }
LAB_0077b35e:
    DAT_019541c0 = DAT_019541c0 + 1;
  }
  FUN_004b8060(piVar8,&iStack_a8);
  piVar10 = local_ac;
  (**(code **)(*piVar8 + 0xf0))(local_ac);
  (**(code **)(*piVar8 + 0xec))(piVar10);
  FUN_004b8060(piVar5,auStack_9c + -0x1c);
  if ((piVar5[0x5b] != 0) && (LVar9 = InterlockedDecrement((LONG *)(piVar5[0x5b] + -4)), LVar9 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar5[0x5b] + -4,DAT_011e86d8);
  }
  piVar5[0x5b] = unaff_EBX;
  if (unaff_EBX != 0) {
    InterlockedIncrement((LONG *)(unaff_EBX + -4));
  }
  (**(code **)(*piVar5 + 0x220))(piVar8);
  if ((char)param_1 != '\0') {
    pcVar12 = *(code **)(*DAT_01279d80 + 0x13c);
    piVar10 = piVar5;
    goto LAB_0077b62b;
  }
  cVar2 = FUN_00466dc0();
  if (cVar2 == '\0') {
    FUN_00467320(L"boundencounter");
    local_10._0_1_ = 5;
    w_vswprintf_s(auStack_9c,L"alignment_%d",*piVar10);
    thunk_FUN_00402130(&DAT_00f29dd8);
    thunk_FUN_00402130(auStack_9c);
    thunk_FUN_00402130(&DAT_00f29dd8);
    thunk_FUN_00402130(piVar5[0x10e]);
    piVar10 = (int *)FUN_004b7160(auStack_9c + -0x24,0);
    if (piVar10 == (int *)0x0) {
      std::bad_alloc::ctor_dtor(L"boundencounter");
      thunk_FUN_00402130(&DAT_00f29dd8);
      thunk_FUN_00402130(auStack_9c);
      piVar8 = (int *)FUN_004b7160(auStack_9c + -0x24,0);
      if (piVar8 == (int *)0x0) {
        FUN_00467320(L"boundencounter");
        local_10._0_1_ = 6;
        piVar10 = (int *)FUN_004b7160(auStack_9c + -0x1c,1);
        local_10._0_1_ = 5;
        thunk_FUN_004020f0();
        piVar8 = (int *)FUN_005a2400(4);
        FUN_00467320(auStack_9c);
        FUN_005cd670(&iStack_a8);
        thunk_FUN_004020f0();
        (**(code **)(*piVar10 + 0x13c))(piVar8);
      }
      piVar10 = (int *)FUN_005a7f70(4);
      FUN_005cd670(piVar5 + 0x10e);
      (**(code **)(*piVar8 + 0x13c))(piVar10);
      piVar8 = local_ac;
    }
    local_10 = CONCAT31(local_10._1_3_,1);
    if (unaff_ESI != 0) {
      iVar11 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
      iVar1 = unaff_ESI;
      goto joined_r0x0077b60b;
    }
  }
  else {
    FUN_00467320(L"boundencounter\\boundplatoon\\boundsquad");
    local_10._0_1_ = 4;
    piVar10 = (int *)FUN_004b7160(auStack_9c + -0x1c,1);
    local_10 = CONCAT31(local_10._1_3_,1);
    if (unaff_EBX != 0) {
      iVar11 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
      iVar1 = unaff_EBX;
joined_r0x0077b60b:
      if (iVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1 + -4,DAT_011e86d8);
      }
    }
  }
  pcVar12 = *(code **)(*piVar5 + 0x1a0);
LAB_0077b62b:
  (*pcVar12)(piVar10);
  piVar5 = DAT_0127905c;
  cVar2 = (**(code **)(*DAT_0127905c + 0xd4))();
  if ((cVar2 != '\0') && ((char)param_2 == '\0')) {
    (**(code **)(*piVar5 + 0xd8))(piVar8);
  }
  if ((unaff_ESI != 0) && (LVar9 = InterlockedDecrement((LONG *)(unaff_ESI + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
  }
  if ((unaff_EBX != 0) && (LVar9 = InterlockedDecrement((LONG *)(unaff_EBX + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_EBX + -4,DAT_011e86d8);
  }
  ExceptionList = pvStack_1c;
  __security_check_cookie(uStack_20 ^ (uint)(auStack_9c + -0x28));
  return;
}



// 0077b6e0  FUN_0077b6e0

undefined4 FUN_0077b6e0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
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
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    break;
  case 4:
    return 64000;
  }
  return 0;
}



// 0077b7d0  FUN_0077b7d0

undefined4 FUN_0077b7d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 0:
    return 0x10000034;
  case 1:
    return 0x10000029;
  case 2:
    return 0x10000028;
  case 3:
    return 0x10000002;
  case 4:
    return 0x10000023;
  case 5:
    return 0x10000016;
  case 6:
    return 0x10000004;
  case 7:
    return 0x10000005;
  case 8:
    return 0x10000019;
  case 9:
  case 0x30:
    return 0x1000001b;
  case 10:
  case 0x2f:
    return 0x1000001a;
  case 0xb:
    return 0x10000017;
  case 0xc:
    return 0x10000020;
  case 0xd:
    return 0x1000001e;
  case 0xe:
    return 0x1000001f;
  case 0xf:
    return 0x10000022;
  case 0x10:
    return 0x10000021;
  case 0x11:
    return 0x10000035;
  case 0x12:
    return 0x10000001;
  case 0x13:
    return 0x10000006;
  case 0x14:
    return 0x10000007;
  case 0x15:
    return 0x10000008;
  case 0x16:
    return 0x10000009;
  case 0x17:
    return 0x1000000a;
  case 0x18:
    return 0x1000000b;
  case 0x19:
    return 0x1000000c;
  case 0x1a:
    return 0x1000000d;
  case 0x1b:
    return 0x1000000e;
  case 0x1c:
    return 0x1000000f;
  case 0x1d:
    return 0x10000010;
  case 0x1e:
    return 0x10000011;
  case 0x1f:
    return 0x10000012;
  case 0x20:
    return 0x10000013;
  case 0x21:
    return 0x10000014;
  case 0x22:
    return 0x10000015;
  case 0x23:
    return 0x10000036;
  case 0x24:
    return 0x10000037;
  case 0x25:
    return 0x10000038;
  case 0x26:
    return 0x1000002a;
  case 0x27:
    return 0x10000024;
  case 0x28:
    return 0x10000025;
  case 0x29:
    return 0x10000026;
  case 0x2a:
    return 0x10000027;
  case 0x2b:
    return 0x1000002c;
  case 0x2c:
    return 0x1000002d;
  case 0x2d:
    return 0x1000002e;
  case 0x2e:
    return 0x1000002b;
  case 0x31:
    return 0x1000002f;
  case 0x32:
    return 0x10000030;
  case 0x33:
    uVar1 = 0x10000032;
  }
  return uVar1;
}



// 0077b9f0  FUN_0077b9f0

undefined4 FUN_0077b9f0(void)

{
  return 0;
}



// 0077ba00  FUN_0077ba00

undefined4 FUN_0077ba00(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 0) {
    uVar1 = 7;
  }
  else if (param_1 == 1) {
    return 4;
  }
  return uVar1;
}



// 0077ba20  sr::SrLocalUser::ctor_dtor

void sr::SrLocalUser::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e54198;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if ((DAT_01278d08 != 0) && (*(char *)(DAT_01279fd8 + 0x2d4) == '\0')) {
    FUN_004d40a0(in_ECX);
  }
  local_4 = 0xffffffff;
  Netlib::LocalUser::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 0077baa0  PCNetwork::RaceIdentifier::ctor_dtor

void PCNetwork::RaceIdentifier::ctor_dtor(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e541c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Netlib::Moniker::ctor_dtor(param_1,param_2,param_3,0xfffe0000);
  *in_ECX = sr::SrLocalUser::vftable;
  in_ECX[0x331] = 0;
  *(undefined1 *)(in_ECX + 0x321) = 0;
  in_ECX[800] = vftable;
  local_4 = 0;
  if ((DAT_01278d08 != 0) && (*(char *)(DAT_01279fd8 + 0x2d4) == '\0')) {
    FUN_004d8960(in_ECX);
  }
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    param_3 = *(uint *)(DAT_01279fd8 + 0x2d0);
    uVar2 = FUN_006303d0(&param_3);
    uVar2 = uVar2 & 0xff;
  }
  else {
    uVar2 = *(uint *)(DAT_01279fd8 + 0x10);
  }
  if (0 < (int)uVar2) {
    FUN_004733b0(uVar1);
  }
  ExceptionList = local_c;
  return;
}



// 0077bb70  sr::SrLocalUser::vf00

void sr::SrLocalUser::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0077bba0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xcc8,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102060,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  PCNetwork::RaceIdentifier::ctor_dtor(param_1,param_2,param_3);
  return;
}



// 0077bc10  FUN_0077bc10

void FUN_0077bc10(void)

{
  if (DAT_019541c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019541c4)(1);
  }
  DAT_019541c4 = (undefined4 *)0x0;
  return;
}



// 0077bc40  FUN_0077bc40

void FUN_0077bc40(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x218) = 1;
  TestNode::vf07();
  return;
}



// 0077bc50  sr::srPlayer::vf2D

void sr::srPlayer::vf2D(void)

{
  code *pcVar1;
  int *in_ECX;
  
  pcVar1 = *(code **)(*in_ECX + 0x84);
  *(undefined1 *)((int)in_ECX + 0x219) = 0;
  (*pcVar1)(0);
  return;
}



// 0077bc70  sr::srPlayer::vf56

void sr::srPlayer::vf56(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  FUN_00721850(in_ECX,param_1,param_2);
  return;
}



// 0077bc90  sr::srPlayer::vf4F

void sr::srPlayer::vf4F(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  FUN_007214e0(in_ECX,param_1,param_2);
  return;
}



// 0077bcb0  sr::srPlayer::vf11

void sr::srPlayer::vf11(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x368) = *(undefined8 *)(in_ECX + 0x338);
  *(undefined8 *)(in_ECX + 0x370) = *(undefined8 *)(in_ECX + 0x340);
  *(undefined8 *)(in_ECX + 0x378) = *(undefined8 *)(in_ECX + 0x348);
  *(undefined8 *)(in_ECX + 0x380) = *(undefined8 *)(in_ECX + 0x350);
  *(undefined8 *)(in_ECX + 0x388) = *(undefined8 *)(in_ECX + 0x358);
  *(undefined8 *)(in_ECX + 0x390) = *(undefined8 *)(in_ECX + 0x360);
  *(undefined4 *)(in_ECX + 0x338) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x33c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x340) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x344) = 0;
  *(undefined4 *)(in_ECX + 0x348) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x34c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x350) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x354) = 0;
  *(undefined4 *)(in_ECX + 0x358) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x35c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x360) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x364) = 0;
  return;
}



// 0077bd60  FUN_0077bd60

void FUN_0077bd60(void)

{
  return;
}



// 0077bd70  FUN_0077bd70

char FUN_0077bd70(int param_1)

{
  int in_ECX;
  
  if (param_1 == -1) {
    return '\x03';
  }
  if (*(int *)(in_ECX + 0x338) == param_1) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x348) == param_1) {
    return '\x01';
  }
  return (*(int *)(in_ECX + 0x358) != param_1) + '\x02';
}



// 0077bdc0  FUN_0077bdc0

char FUN_0077bdc0(int param_1)

{
  int in_ECX;
  
  if (param_1 == -1) {
    return '\x03';
  }
  if (*(int *)(in_ECX + 0x33c) == param_1) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x34c) == param_1) {
    return '\x01';
  }
  return (*(int *)(in_ECX + 0x35c) != param_1) + '\x02';
}



// 0077be10  FUN_0077be10

char FUN_0077be10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x340) != -1) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x350) == -1) {
    return (*(int *)(in_ECX + 0x360) == -1) + '\x02';
  }
  return '\x01';
}



// 0077be40  FUN_0077be40

char FUN_0077be40(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x340) == param_1) {
    return '\0';
  }
  if (*(int *)(in_ECX + 0x350) == param_1) {
    return '\x01';
  }
  return (*(int *)(in_ECX + 0x360) != param_1) + '\x02';
}



// 0077be80  FUN_0077be80

int FUN_0077be80(int param_1)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = param_1 * 0x10 + in_ECX;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((*(int *)(iVar1 + 0x338) == -1) && (*(int *)(iVar1 + 0x33c) == -1)) {
    return CONCAT31(uVar2,*(int *)((param_1 + 0x34) * 0x10 + in_ECX) == -1);
  }
  return (uint)uVar2 << 8;
}



// 0077bec0  FUN_0077bec0

void FUN_0077bec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  FUN_00721cc0(in_ECX,param_1,param_2,param_3,param_4);
  return;
}



// 0077bef0  FUN_0077bef0

void FUN_0077bef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  FUN_00721eb0(in_ECX,param_1,param_2,param_3,param_4);
  return;
}



// 0077bf20  FUN_0077bf20

void FUN_0077bf20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  FUN_00721990(in_ECX,param_1,param_2,param_3,param_4);
  return;
}



// 0077bf90  FUN_0077bf90

void FUN_0077bf90(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x398) = *(int *)(in_ECX + 0x398) + 1;
  return;
}



// 0077bfa0  FUN_0077bfa0

void FUN_0077bfa0(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x398) = *(int *)(in_ECX + 0x398) + -1;
  return;
}



// 0077bfb0  FUN_0077bfb0

int FUN_0077bfb0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  switch(param_1) {
  case 0:
    return *(int *)(in_ECX + 0x4e8) + *(int *)(in_ECX + 0x4e4) + *(int *)(in_ECX + 0x4e0) +
           *(int *)(in_ECX + 0x4dc) + *(int *)(in_ECX + 0x4d8) + *(int *)(in_ECX + 0x4d4) +
           *(int *)(in_ECX + 0x4d0) + *(int *)(in_ECX + 0x4c8) + *(int *)(in_ECX + 0x4c4) +
           *(int *)(in_ECX + 0x4c0) + *(int *)(in_ECX + 0x4bc) + *(int *)(in_ECX + 0x4b8) +
           *(int *)(in_ECX + 0x4b4) + *(int *)(in_ECX + 0x4b0) + *(int *)(in_ECX + 0x4ac) +
           *(int *)(in_ECX + 0x4a8) + *(int *)(in_ECX + 0x4a4) + *(int *)(in_ECX + 0x4a0) +
           *(int *)(in_ECX + 0x49c) + *(int *)(in_ECX + 0x498) + *(int *)(in_ECX + 0x494) +
           *(int *)(in_ECX + 0x490) + *(int *)(in_ECX + 0x48c) + *(int *)(in_ECX + 0x488) +
           *(int *)(in_ECX + 0x484);
  case 1:
    return *(int *)(in_ECX + 0x484);
  case 2:
    return *(int *)(in_ECX + 0x488);
  case 3:
    return *(int *)(in_ECX + 0x4a4);
  case 4:
    return *(int *)(in_ECX + 0x4a0);
  case 5:
    return *(int *)(in_ECX + 0x4ac) + *(int *)(in_ECX + 0x4a8);
  case 6:
    return *(int *)(in_ECX + 0x4d0);
  case 7:
    return *(int *)(in_ECX + 0x4dc);
  case 8:
    return *(int *)(in_ECX + 0x4e0);
  case 9:
    return *(int *)(in_ECX + 0x4c4) + *(int *)(in_ECX + 0x4bc);
  case 10:
    return *(int *)(in_ECX + 0x4c0) + *(int *)(in_ECX + 0x4b8);
  case 0xb:
    return *(int *)(in_ECX + 0x4d4) + *(int *)(in_ECX + 0x4c8);
  case 0xc:
    return *(int *)(in_ECX + 0x4b4);
  case 0xd:
    return *(int *)(in_ECX + 0x4b0);
  case 0xe:
    return *(int *)(in_ECX + 0x4e8);
  case 0xf:
    iVar1 = *(int *)(in_ECX + 0x498);
  }
  return iVar1;
}



// 0077c3d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e541f9;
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



// 0077c6f0  Generic::Obfuscated::ctor_dtor

void Generic::Obfuscated::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 0077c700  Generic::Obfuscated::vf00

void Generic::Obfuscated::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0077c820  sr::srPlayer::vf3F

void sr::srPlayer::vf3F(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x220) = param_1;
  return;
}



// 0077c870  FUN_0077c870

undefined4 FUN_0077c870(void)

{
  char *in_ECX;
  
  if ((*in_ECX == '\0') && (in_ECX[1] == '\0')) {
    return 0;
  }
  return 1;
}



// 0077c8e0  Generic::Obfuscated::ctor_dtor

void Generic::Obfuscated::ctor_dtor(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e54228;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = ObfuscatedTypeOf<int>::vftable;
  local_4 = 0;
  FUN_004b56f0(in_ECX + 2,in_ECX + 1);
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 0077c940  Generic::ObfuscatedTypeOf<int>::vf00

void Generic::ObfuscatedTypeOf<int>::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Obfuscated::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0077ca30  FUN_0077ca30

void FUN_0077ca30(void)

{
  Generic::Obfuscated::ctor_dtor();
  return;
}



// 0077ca40  sr::srPlayer::vf07

void sr::srPlayer::vf07(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5425b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x218) = 1;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar2 = FUN_004665d0(0x60,DAT_01942e4c);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102068,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    uVar3 = Adept::PlayerIdentifier::ctor_dtor(in_ECX);
    local_4 = 0xffffffff;
    FUN_007249d0(uVar3);
  }
  ::TestNode::vf07(uVar1);
  ExceptionList = local_c;
  return;
}



// 0077cb00  sr::srPlayer::vf01

void sr::srPlayer::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_019541c4);
  Adept::Player::vf01(param_1,uVar1,param_3);
  return;
}



// 0077cb30  thunk_FUN_0046df80
// (thunk/external - skipped)

// 0077cb40  sr::srPlayer::vf13

undefined1 sr::srPlayer::vf13(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x21a) == '\0') {
    return *(undefined1 *)(in_ECX + 0x104);
  }
  return 0;
}



// 0077cb60  sr::srPlayer::vf2C

void sr::srPlayer::vf2C(int param_1)

{
  char cVar1;
  int *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 0x219) = 0;
  FUN_007adf40(in_ECX);
  (**(code **)(*in_ECX + 0x84))(0);
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0xf9c) = 4;
  }
  return;
}



// 0077cbb0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5428b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_004665d0(0x60,DAT_01942e4c);
    if (iVar1 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102068,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    uVar2 = Adept::PlayerIdentifier::ctor_dtor(in_ECX);
    local_4 = 0xffffffff;
    FUN_007249d0(uVar2);
    *(undefined1 *)(in_ECX + 0x221) = 1;
    *(undefined1 *)(in_ECX + 0x239) = 0;
    *(undefined1 *)(in_ECX + 0x24c) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 0077cc70  FUN_0077cc70

void FUN_0077cc70(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  undefined1 local_40 [36];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_004f11a0(param_2);
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = param_1[2];
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x11c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x94))(local_40,0);
  }
  return;
}



// 0077cd10  sr::srPlayer::vf51

void sr::srPlayer::vf51(undefined4 *param_1,undefined4 param_2,undefined4 param_3,byte param_4,
                       char param_5)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = (uint)(param_5 == '\0');
  uVar2 = (uint)param_4;
  iVar1 = uVar3 + uVar2 * 2;
  *(undefined4 *)(in_ECX + 0x3a8 + iVar1 * 8) = *param_1;
  *(undefined4 *)(in_ECX + 0x3ac + iVar1 * 8) = param_1[1];
  *(undefined4 *)(in_ECX + (uVar3 + 0xfa + uVar2 * 2) * 4) = param_2;
  *(undefined4 *)(in_ECX + (uVar3 + 0x102 + uVar2 * 2) * 4) = param_3;
  return;
}



// 0077cd70  FUN_0077cd70

void FUN_0077cd70(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined1 *)(in_ECX + 0x1e0) = 1;
    *(undefined4 *)(in_ECX + 0x1d8) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 0x1dc) = DAT_01277b0c;
  }
  return;
}



// 0077cda0  sr::srPlayer::vf12

void sr::srPlayer::vf12(void)

{
  int in_ECX;
  
  FUN_00721990(in_ECX,0,*(undefined4 *)(in_ECX + 0x368),*(undefined4 *)(in_ECX + 0x36c),
               *(undefined4 *)(in_ECX + 0x370));
  FUN_00721990(in_ECX,1,*(undefined4 *)(in_ECX + 0x378),*(undefined4 *)(in_ECX + 0x37c),
               *(undefined4 *)(in_ECX + 0x380));
  FUN_00721990(in_ECX,2,*(undefined4 *)(in_ECX + 0x388),*(undefined4 *)(in_ECX + 0x38c),
               *(undefined4 *)(in_ECX + 0x390));
  return;
}



// 0077ce10  FUN_0077ce10

void FUN_0077ce10(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x338) == param_1) {
    FUN_00721990(in_ECX,0,0xffffffff,0xffffffff,0xffffffff);
  }
  if (*(int *)(in_ECX + 0x348) == param_1) {
    FUN_00721990(in_ECX,1,0xffffffff,0xffffffff,0xffffffff);
  }
  if (*(int *)(in_ECX + 0x358) == param_1) {
    FUN_00721990(in_ECX,2,0xffffffff,0xffffffff,0xffffffff);
  }
  return;
}



// 0077ce80  FUN_0077ce80

void FUN_0077ce80(undefined4 param_1,int param_2)

{
  undefined4 in_ECX;
  
  if (param_2 - 10U < 10) {
    FUN_00721990(in_ECX,param_1,param_2,0xffffffff,0xffffffff);
    return;
  }
  FUN_00721990(in_ECX,param_1,0xffffffff,param_2,0xffffffff);
  return;
}



// 0077cec0  FUN_0077cec0

void FUN_0077cec0(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x33c) == param_1) {
    FUN_00721990(in_ECX,0,0xffffffff,0xffffffff,0xffffffff);
  }
  if (*(int *)(in_ECX + 0x34c) == param_1) {
    FUN_00721990(in_ECX,1,0xffffffff,0xffffffff,0xffffffff);
  }
  if (*(int *)(in_ECX + 0x35c) == param_1) {
    FUN_00721990(in_ECX,2,0xffffffff,0xffffffff,0xffffffff);
  }
  return;
}



// 0077cf30  FUN_0077cf30

void FUN_0077cf30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    FUN_00721b20(in_ECX,param_1,param_2,param_3,param_4);
  }
  return;
}



// 0077cf60  FUN_0077cf60

int FUN_0077cf60(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    if (*(char *)(iVar2 + *(int *)(in_ECX + 0x2f0)) != '\0') {
      iVar1 = FUN_007fe380(iVar2 + 10);
      iVar3 = iVar3 + iVar1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  iVar2 = 0;
  do {
    if (*(char *)(iVar2 + *(int *)(in_ECX + 0x300)) != '\0') {
      iVar1 = FUN_007fe380(iVar2);
      iVar3 = iVar3 + iVar1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return iVar3;
}



// 0077cfc0  FUN_0077cfc0

void FUN_0077cfc0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(char *)(iVar1 + *(int *)(in_ECX + 0x2f0)) != '\0') {
      FUN_00721cc0(in_ECX,iVar1 + 10,0,0,0xffffffff);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  return;
}



// 0077d000  FUN_0077d000

void FUN_0077d000(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(char *)(iVar1 + *(int *)(in_ECX + 0x300)) != '\0') {
      FUN_00721eb0(in_ECX,iVar1,0,0,0xffffffff);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 9);
  return;
}



// 0077d040  FUN_0077d040

undefined4 FUN_0077d040(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x2f0) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x2f0) + -10 + param_1));
}



// 0077d060  FUN_0077d060

undefined4 FUN_0077d060(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x300) >> 8),
                  *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x300)));
}



// 0077d080  FUN_0077d080

undefined4 FUN_0077d080(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0077d0f0  Generic::ObfuscatedTypeOf<int>::ctor_dtor

void Generic::ObfuscatedTypeOf<int>::ctor_dtor(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e542b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  *in_ECX = vftable;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(in_ECX + 2,in_ECX + 1);
  ExceptionList = local_c;
  return;
}



// 0077d3e0  FUN_0077d3e0

void FUN_0077d3e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0077d400  std::bad_alloc::ctor_dtor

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
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102068,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0077d520  FUN_0077d520

void FUN_0077d520(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xbd0);
  param_1[1] = *(undefined4 *)(in_ECX + 0xbd4);
  param_1[2] = *(undefined4 *)(in_ECX + 0xbd8);
  return;
}



// 0077d550  FUN_0077d550

void FUN_0077d550(undefined4 param_1,undefined4 param_2)

{
  FUN_005f8db0();
  FUN_005f9870(param_1,param_2);
  return;
}



// 0077d570  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(undefined8 param_1,int param_2)

{
  undefined8 *in_ECX;
  
  *(undefined4 *)(in_ECX + 10) = 0;
  *(undefined4 *)((int)in_ECX + 0x54) = 0x80000000;
  *(undefined1 *)((int)in_ECX + 0xc) = 0;
  *(undefined ***)(in_ECX + 1) = vftable;
  *in_ECX = param_1;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 10) = uRam00000000;
    *(undefined4 *)((int)in_ECX + 0x54) = uRam00000004;
    *(undefined1 *)((int)in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((int)in_ECX + 0x54) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined1 *)((int)in_ECX + 0xc) = 0;
  return;
}



// 0077d610  FUN_0077d610

void FUN_0077d610(int param_1)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  FUN_005f8db0();
  *(undefined8 *)(in_ECX + 8) = 0;
  *(undefined8 *)(in_ECX + 0xb0) = 0;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  *in_ECX = 0;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  return;
}



// 0077d6a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e54304;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102068,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"sr::srPlayer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_012792cc,0x11,0x212,0,&PTR_00f4a14c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_019541c4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0077d7a0  FUN_0077d7a0

void FUN_0077d7a0(void)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX + 0x86) = 1;
  if (*(char *)((int)in_ECX + 0x219) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      (**(code **)(*in_ECX + 0xb0))(iVar1);
      TestNode::vf07();
      return;
    }
    (**(code **)(*in_ECX + 0xb4))();
  }
  TestNode::vf07();
  return;
}



// 0077d7f0  FUN_0077d7f0

void FUN_0077d7f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  int iVar3;
  undefined1 auStack_a [10];
  
  iVar3 = (&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2] == in_ECX[0x47]) {
    if (iVar3 != 0) {
      (**(code **)(*in_ECX + 0xb0))(iVar3);
    }
  }
  else {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x84) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0x84)) && (piVar1 != (int *)0x0)) {
    FUN_004e8df0(0xff);
    (**(code **)(*piVar1 + 0x154))();
    (**(code **)(*piVar1 + 0x218))();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 0x1c))();
    }
    else {
      (**(code **)(*piVar1 + 0x220))(iVar3);
      (**(code **)(*piVar1 + 0xfc))(auStack_a + -6);
    }
  }
  (**(code **)(*in_ECX + 0xac))(param_1,0);
  return;
}



// 0077d910  sr::srPlayer::vf2B

void sr::srPlayer::vf2B(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  uint3 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  LONG LVar10;
  int *in_ECX;
  int iVar11;
  int unaff_EDI;
  float10 fVar12;
  undefined1 uStack00000000;
  undefined1 auStack_22 [6];
  double local_1c;
  undefined1 uStack_14;
  undefined1 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  cVar4 = param_2;
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e54338;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_22 + -0x12);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0xa6) = 0;
  *(undefined1 *)((int)in_ECX + 0x299) = 1;
  if (param_2 != '\0') {
    FUN_007a9600(uVar6);
    in_ECX[0x92] = in_ECX[0x92] + -1;
  }
  *(undefined8 *)(in_ECX + 0x80) = *(undefined8 *)(DAT_0126deec + 0x30);
  local_1c = *(double *)(DAT_0126deec + 0x30);
  uVar5 = FUN_00487f60();
  *(double *)(in_ECX + 0xaa) = (double)((float)uVar5 * DAT_0126e4b8) + local_1c;
  *(undefined1 *)((int)in_ECX + 0x29a) = 0;
  local_1c = *(double *)(DAT_0126deec + 0x30);
  uVar5 = FUN_00487f60();
  *(double *)(in_ECX + 0xac) = (double)((float)uVar5 * DAT_0126e4b8) + local_1c;
  *(undefined1 *)(in_ECX + 0x82) = 1;
  *(undefined1 *)((int)in_ECX + 0x219) = 1;
  FUN_007adf00(in_ECX);
  (**(code **)(*in_ECX + 0x84))(piVar2);
  cVar3 = FUN_007ade20();
  if ((cVar3 != '\0') && (*(char *)(DAT_01279348 + 0x8c) != '\0')) {
    *(undefined1 *)(piVar2 + 0xd2) = 1;
  }
  FUN_007b3aa0();
  in_ECX[0x5f] = -0x80000000;
  in_ECX[0x5e] = 0;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  iVar7 = (&DAT_011e8cf0)[(piVar2[7] & 0xffffU) * 2];
  local_1c = (double)CONCAT44(local_1c._4_4_,(&DAT_011e8cf4)[(piVar2[7] & 0xffffU) * 2]);
  if ((&DAT_011e8cf4)[(piVar2[7] & 0xffffU) * 2] != piVar2[7]) {
    iVar7 = 0;
  }
  in_ECX[0xe8] = *(int *)(iVar7 + 0x338);
  puStack_8 = (undefined1 *)0x0;
  FUN_00488bb0(&uStack00000000,(short)piVar2[1]);
  param_1 = (int *)0x0;
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
  thunk_FUN_00402130(0);
  (**(code **)(*piVar2 + 0x28))(&param_1);
  if ((in_ECX[0x9e] == -1) && (iVar7 = FUN_007577e0(piVar2), iVar7 != 0)) {
    uVar8 = FUN_00753490(&local_1c,in_ECX + 0x4a);
    FUN_008a3160(uVar8);
    iVar7 = Connect::ParamErrorBase::ctor_dtor(uVar8);
    in_ECX[0x9e] = iVar7;
  }
  *(undefined8 *)(in_ECX + 0x96) = *(undefined8 *)(DAT_0126deec + 0x30);
  in_ECX[0x94] = 0x4479c000;
  piVar1 = DAT_0127905c;
  cVar3 = FUN_00488ca0(DAT_01959e1c);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*piVar1 + 0x250))();
    if (cVar3 != '\0') {
      fVar12 = (float10)(**(code **)(*piVar1 + 0x254))();
      *(undefined1 *)(piVar2 + 0x2ee) = 1;
      piVar2[0x2ef] = (int)(float)fVar12;
    }
    if (*(char *)((int)piVar1 + 0x5b) != '\0') {
      (**(code **)(*piVar1 + 0x70))();
    }
    if ((cVar4 == '\0') && (piVar1[0x32] == in_ECX[0x8c])) {
      iVar7 = 0;
      do {
        piVar9 = (int *)FUN_004eafc0(auStack_22 + -10);
        if ((piVar9 != (int *)0x0) && (cVar4 = (**(code **)(*piVar9 + 0x80))(), cVar4 != '\0')) {
          (**(code **)(*DAT_0127905c + 0x68))(0);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 4);
    }
    in_ECX[0x8c] = piVar1[0x32];
  }
  else {
    (**(code **)(*piVar1 + 0x70))();
  }
  FUN_00467320(in_ECX[0x89]);
  uStack_10 = 2;
  (**(code **)(*piVar2 + 0x2c))(auStack_22 + -0xe);
  uStack_14 = 1;
  if ((unaff_EDI != 0) && (LVar10 = InterlockedDecrement((LONG *)(unaff_EDI + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_EDI + -4,DAT_011e86d8);
  }
  iVar7 = DAT_01279074;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar11 = 0;
    do {
      if (*(char *)(in_ECX[0xbc] + iVar11) != '\0') {
        FUN_007d5c10(iVar11 + 10,0xffffffff);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 10);
    iVar11 = 0;
    do {
      if (*(char *)(in_ECX[0xc0] + iVar11) != '\0') {
        FUN_007d5ec0(iVar11,0xffffffff);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 9);
  }
  cVar4 = (**(code **)(*in_ECX + 0x4c))();
  if (cVar4 != '\0') {
    cVar4 = (**(code **)(*in_ECX + 0xec))();
    piVar2[999] = (-(uint)(cVar4 != '\0') & 0xfffffffe) + 4;
  }
  if (in_ECX[0xce] != -1) {
    (**(code **)(*piVar2 + 0x2c4))(in_ECX[0xd1]);
  }
  if ((in_ECX[0xd2] != -1) && (in_ECX[0xd2] != in_ECX[0xce])) {
    (**(code **)(*piVar2 + 0x2c4))(in_ECX[0xd5]);
  }
  iVar11 = in_ECX[0xd6];
  if (((iVar11 != -1) && (iVar11 != in_ECX[0xce])) && (iVar11 != in_ECX[0xd2])) {
    (**(code **)(*piVar2 + 0x2c4))(in_ECX[0xd9]);
  }
  if (*(char *)(iVar7 + 0x10d) != '\0') {
    (**(code **)(*piVar2 + 0xf0))(in_ECX + 0x4a);
  }
  *(undefined1 *)(in_ECX + 0x78) = 1;
  in_ECX[0x76] = DAT_01277b08;
  in_ECX[0x77] = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0x8e) = 0;
  if ((puStack_8 != (undefined1 *)0x0) &&
     (LVar10 = InterlockedDecrement((LONG *)((int)puStack_8 + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)puStack_8 + -4,DAT_011e86d8);
  }
  if ((local_c != (void *)0x0) &&
     (LVar10 = InterlockedDecrement((LONG *)((int)local_c + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)local_c + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c._0_4_;
  return;
}



// 0077de10  sr::srPlayer::vf33

void sr::srPlayer::vf33(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *in_ECX;
  void *unaff_EBX;
  int *piVar4;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5436e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  ExceptionList = &local_c;
  *(undefined1 *)((int)in_ECX + 0x239) = 0;
  *(undefined1 *)(in_ECX + 0x93) = 0;
  *(undefined1 *)((int)in_ECX + 0x221) = 0;
  *(undefined1 *)((int)in_ECX + 0x21a) = 1;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = -0x80000000;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  *(undefined1 *)(in_ECX + 0x41) = 0;
  if (DAT_0127905c == 0) {
    in_ECX[0x87] = -1;
  }
  else {
    in_ECX[0x87] = *(int *)(DAT_0127905c + 200);
  }
  if (*(char *)((int)in_ECX + 0x219) == '\0') {
    (**(code **)(*in_ECX + 0xb4))(uVar2);
  }
  else {
    piVar3 = (int *)FUN_0071ea70();
    piVar4 = DAT_019541d8;
    if (DAT_019541d8 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_019541d8 == (int *)0x0) {
        if ((DAT_019541d4 & 1) == 0) {
          DAT_019541d4 = DAT_019541d4 | 1;
          local_4 = 0;
          FUN_00473140(0,"stateofworldencode");
          local_4 = 0xffffffff;
        }
        DAT_019541d8 = &DAT_019541c8;
      }
      piVar4 = DAT_019541d8;
      FUN_00471d80();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      FUN_00472900(piVar4,"PlayerBindBipedChange -  srPlayer::SetPlayerAbandoned");
    }
    (**(code **)(*in_ECX + 0xb0))(piVar3);
    if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
      (**(code **)(*piVar3 + 0x1e0))();
      FUN_007b6800();
      FUN_008da1a0(0x3e800000);
      *(undefined1 *)(piVar3 + 0x241) = 1;
      ExceptionList = unaff_EBX;
      return;
    }
  }
  ExceptionList = unaff_EBX;
  return;
}



// 0077dfa0  FUN_0077dfa0

bool FUN_0077dfa0(void)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x21a) != '\0') {
    return true;
  }
  piVar3 = (int *)FUN_0071ea70();
  if (piVar3 == (int *)0x0) {
    return false;
  }
  uVar1 = (**(code **)(*piVar3 + 0x268))();
  cVar2 = FUN_009403f0(uVar1);
  return cVar2 != '\0';
}



// 0077dff0  sr::srPlayer::vf57

uint sr::srPlayer::vf57(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x11c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0077e04a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x29c))();
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// 0077e050  FUN_0077e050

undefined4 FUN_0077e050(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  piVar1 = (int *)(&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((((&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2] == in_ECX[0x47]) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*in_ECX + 0x15c))(param_1), cVar2 != '\0')) {
    uVar3 = (**(code **)(*piVar1 + 0x2a0))(param_1);
    FUN_0093f0a0(uVar3);
    FUN_0071eb40();
    uVar3 = FUN_00890c50();
    return uVar3;
  }
  return 0;
}



// 0077e0e0  FUN_0077e0e0

undefined4 FUN_0077e0e0(void)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined4 local_8;
  
  uVar4 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*piVar1 + 0x268))();
  local_8 = CONCAT31((int3)((uint)piVar1 >> 8),uVar2);
  cVar3 = FUN_009403f0(local_8);
  if (cVar3 != '\0') {
    FUN_0093f0a0(local_8);
    iVar5 = FUN_0071eb40();
    if (iVar5 != 0) {
      iVar5 = FUN_0077d080();
      return *(undefined4 *)(iVar5 + 0x438);
    }
  }
  return 0xffffffff;
}



// 0077e180  FUN_0077e180

undefined4 FUN_0077e180(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) {
    return 0xffffffff;
  }
  cVar2 = (**(code **)(*piVar1 + 0x268))();
  local_8 = CONCAT31((int3)((uint)piVar1 >> 8),'\x01' - cVar2);
  cVar2 = FUN_009403f0(local_8);
  if (cVar2 != '\0') {
    FUN_0093f0a0(local_8);
    iVar4 = FUN_0071eb40();
    if (iVar4 != 0) {
      iVar4 = FUN_0077d080();
      return *(undefined4 *)(iVar4 + 0x438);
    }
  }
  return 0xffffffff;
}



// 0077e230  FUN_0077e230

uint FUN_0077e230(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x11c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar2 = FUN_006fd750();
    uVar1 = FUN_008dc880(uVar2);
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// 0077e2a0  FUN_0077e2a0

undefined4 FUN_0077e2a0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x11c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_006fd750();
    uVar2 = FUN_008dc7e0(uVar2);
    return uVar2;
  }
  return CONCAT31((int3)((uint)(&DAT_011e8cf4)[uVar1 * 2] >> 8),1);
}



// 0077e310  sr::srPlayer::vf40

void sr::srPlayer::vf40(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  code *pcVar6;
  int *in_ECX;
  int iVar7;
  float10 fVar8;
  double dVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  double *pdVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auStack_3e [2];
  double dStack_38;
  undefined1 auStack_2c [4];
  int local_28;
  int local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e543b0;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  iVar7 = (&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  local_24 = (&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2];
  local_28 = iVar7;
  if (local_24 == in_ECX[0x47]) {
    if (iVar7 != 0) {
      FUN_007afa30(DAT_01106d90 ^ (uint)(auStack_3e + -10));
    }
  }
  else {
    iVar7 = 0;
  }
  (**(code **)(*in_ECX + 0x10c))();
  if ((*(char *)((int)in_ECX + 0x209) != '\0') &&
     (*(double *)(in_ECX + 0x84) <= *(double *)(DAT_0126deec + 0x30) &&
      *(double *)(DAT_0126deec + 0x30) != *(double *)(in_ECX + 0x84))) {
    *(undefined1 *)(in_ECX + 0x82) = 0;
    *(undefined1 *)((int)in_ECX + 0x209) = 0;
  }
  if ((float)in_ECX[0x94] != 999.0) {
    in_ECX[0x94] = (int)((float)in_ECX[0x94] - (float)*(double *)(DAT_0126deec + 0x40));
  }
  iVar3 = DAT_01959e38;
  local_28 = DAT_01959e38;
  if (iVar7 == 0) {
    if (*(char *)((int)in_ECX + 0x299) != '\0') {
      FUN_00467320(&DAT_00f0d35c);
      uVar21 = 0;
      pdVar19 = &dStack_38;
      uVar20 = 0;
      uVar17 = 0;
      uVar16 = 0;
      uVar15 = 0xffffffff;
      uVar14 = 0;
      uVar13 = 0xffffffff;
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0x5a;
      uStack_c = 1;
      FUN_008a3160(0x5a,0,0,0xffffffff,0,0xffffffff,0,0,0,pdVar19,0);
      FUN_008ab490(uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar20,pdVar19,uVar21);
      uStack_c = 0xffffffff;
      if ((dStack_38._0_4_ != 0) &&
         (LVar5 = InterlockedDecrement((LONG *)(dStack_38._0_4_ + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(dStack_38._0_4_ + -4,DAT_011e86d8);
      }
      *(undefined1 *)((int)in_ECX + 0x299) = 0;
    }
LAB_0077e5f7:
    if ((char)in_ECX[0xa6] != '\0') goto LAB_0077e669;
  }
  else {
    if (DAT_01959e38 != 0) {
      iVar3 = FUN_006fd750();
      fVar8 = (float10)FUN_008dc580();
      dStack_38 = (double)(fVar8 - (float10)*(float *)(iVar3 + 0xa4));
      fVar8 = (float10)FUN_008dc620();
      fVar1 = (float)((float10)dStack_38 / (fVar8 - (float10)*(float *)(iVar3 + 0xa4)));
      dStack_38 = (double)CONCAT44(dStack_38._4_4_,fVar1);
      if (((fVar1 < *(float *)(local_28 + 0x4c)) &&
          (*(float *)(local_28 + 0x4c) <= (float)in_ECX[0xa7])) &&
         (2.0 < *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xa8))) {
        *(double *)(in_ECX + 0xa8) = *(double *)(DAT_0126deec + 0x30);
        FUN_00467320(&DAT_00f0d35c);
        uVar20 = 0;
        puVar18 = auStack_2c;
        uVar17 = 0;
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 0xffffffff;
        uVar13 = 0;
        uVar12 = 0xffffffff;
        uVar11 = 0;
        uVar10 = 0x69;
        uStack_c = 0;
        iVar3 = iVar7;
        FUN_008a3160(0x69,iVar7,0,0xffffffff,0,0xffffffff,0,0,0,puVar18,0);
        FUN_008ab490(uVar10,iVar3,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,puVar18,uVar20);
        uStack_c = 0xffffffff;
        thunk_FUN_004020f0();
      }
      in_ECX[0xa7] = dStack_38._0_4_;
    }
    iVar3 = local_28;
    if (*(char *)(iVar7 + 0x989) == '\0') goto LAB_0077e5f7;
    if ((char)in_ECX[0xa6] != '\0') {
      iVar4 = FUN_0071eac0();
      if ((iVar4 == 0) || (cVar2 = FUN_0077e2a0(), cVar2 != '\0')) {
        FUN_00467320(&DAT_00f0d35c);
        uVar20 = 0;
        puVar18 = auStack_20;
        uVar17 = 0;
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 0xffffffff;
        uVar13 = 0;
        uVar12 = 0xffffffff;
        uVar11 = 0;
        uVar10 = 0x5b;
        uStack_c = 2;
        iVar4 = iVar7;
        FUN_008a3160(0x5b,iVar7,0,0xffffffff,0,0xffffffff,0,0,0,puVar18,0);
        FUN_008ab490(uVar10,iVar4,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,puVar18,uVar20);
        uStack_c = 0xffffffff;
        thunk_FUN_004020f0();
        *(undefined1 *)(in_ECX + 0xa6) = 0;
      }
      goto LAB_0077e669;
    }
  }
  if (((iVar7 != 0) && (iVar4 = FUN_0071eac0(), iVar4 != 0)) &&
     (cVar2 = FUN_0077e230(), cVar2 != '\0')) {
    FUN_00467320(&DAT_00f0d35c);
    uVar20 = 0;
    puVar18 = auStack_1c;
    uVar17 = 0;
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 0xffffffff;
    uVar13 = 0;
    uVar12 = 0xffffffff;
    uVar11 = 0;
    uVar10 = 0x5c;
    uStack_c = 3;
    iVar4 = iVar7;
    FUN_008a3160(0x5c,iVar7,0,0xffffffff,0,0xffffffff,0,0,0,puVar18,0);
    FUN_008ab490(uVar10,iVar4,uVar11,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,puVar18,uVar20);
    uStack_c = 0xffffffff;
    thunk_FUN_004020f0();
    *(undefined1 *)(in_ECX + 0xa6) = 1;
  }
LAB_0077e669:
  if (((iVar3 != 0) && (iVar7 != 0)) &&
     (dVar9 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xa4),
     *(double *)(iVar3 + 0x20) <= dVar9 && dVar9 != *(double *)(iVar3 + 0x20))) {
    cVar2 = FUN_007a9780(7);
    if (cVar2 == '\0') {
      cVar2 = FUN_007a9780(8);
      if (cVar2 == '\0') {
        cVar2 = FUN_007a9780(9);
        if (cVar2 == '\0') {
          ExceptionList = local_14;
          return;
        }
        pcVar6 = *(code **)(*in_ECX + 0x124);
      }
      else {
        pcVar6 = *(code **)(*in_ECX + 0x120);
      }
    }
    else {
      pcVar6 = *(code **)(*in_ECX + 0x11c);
    }
    (*pcVar6)();
    *(undefined8 *)(in_ECX + 0xa4) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  ExceptionList = local_14;
  return;
}



// 0077e700  sr::srPlayer::vf41

void sr::srPlayer::vf41(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e543d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x11c)) && (piVar1 != (int *)0x0)) &&
      (cVar2 = FUN_007afa30(DAT_01106d90 ^ (uint)(auStack_16 + -6)), cVar2 != '\0')) &&
     (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 != '\0')) {
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    if ((DAT_0193e588 == 7) && ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) != 0)) {
      FUN_004f1a50(piVar1);
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return;
}



// 0077e7e0  sr::srPlayer::vf4E

void sr::srPlayer::vf4E(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x11c)) {
    uVar2 = 0;
  }
  FUN_0088e430("srPlayer::RequestPurchaseWeapon; add weapon",uVar2,0,param_3);
  FUN_00721300(in_ECX,param_1,param_3,param_2);
  return;
}



// 0077e870  sr::srPlayer::vf50

uint sr::srPlayer::vf50(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x11c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_00940de0(*param_1,param_1[1]);
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// 0077e8e0  FUN_0077e8e0

void FUN_0077e8e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x11c)) {
    piVar8 = (int *)0x0;
  }
  iVar7 = *(int *)(param_1 * 0x10 + 0x338 + in_ECX);
  iVar1 = param_1 * 0x10 + in_ECX;
  iVar2 = *(int *)(iVar1 + 0x33c);
  *(undefined4 *)(iVar1 + 0x338) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x33c) = 0xffffffff;
  *(undefined4 *)((param_1 + 0x34) * 0x10 + in_ECX) = 0xffffffff;
  if (piVar8 == (int *)0x0) {
    *(undefined4 *)(iVar1 + 0x344) = 0;
    return;
  }
  if (((iVar7 != -1) && (iVar4 = FUN_0077bd70(iVar7), iVar4 == 3)) &&
     (piVar5 = (int *)FUN_007d5e30(iVar7), piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0xa8))(1);
    iVar7 = *piVar8;
    uVar6 = FUN_00880dc0();
    (**(code **)(iVar7 + 0x2c8))(uVar6);
  }
  if ((iVar2 == -1) || (iVar7 = FUN_0077bdc0(iVar2), iVar7 != 3)) {
    *(undefined4 *)(iVar1 + 0x344) = 0;
    return;
  }
  piVar8 = (int *)FUN_007d5fb0(iVar2);
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x74))();
  }
  *(undefined4 *)(iVar1 + 0x344) = 0;
  return;
}



// 0077ea20  FUN_0077ea20

uint FUN_0077ea20(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  uVar2 = (&DAT_011e8cf4)[uVar2 * 2];
  if (((uVar2 != *(uint *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) ||
     (iVar3 = FUN_007d5fb0(param_1), uVar2 = 0, iVar3 == 0)) {
    return uVar2 & 0xffffff00;
  }
  fVar4 = (float10)(**(code **)(*piVar1 + 0x210))();
  fVar5 = (float10)FUN_0087d020();
  if ((float10)(float)fVar4 < fVar5) {
    return 0;
  }
  return 1;
}



// 0077ead0  FUN_0077ead0

undefined4 FUN_0077ead0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  
  if ((param_1 != -1) &&
     (((*(int *)(in_ECX + 0x338) == param_1 || (*(int *)(in_ECX + 0x348) == param_1)) ||
      (*(int *)(in_ECX + 0x358) == param_1)))) {
    return 1;
  }
  piVar1 = (int *)FUN_0071ea70();
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_007d5e30(param_1);
    if (iVar2 != 0) {
      fVar5 = (float10)(**(code **)(*piVar1 + 0x214))();
      iVar2 = (**(code **)(*piVar1 + 0x2e4))();
      iVar3 = (**(code **)(*piVar1 + 0x2e0))();
      iVar4 = FUN_00880dc0();
      if (0.0 <= (((float)fVar5 - (float)iVar2) - (float)iVar3) - (float)iVar4) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// 0077ebe0  FUN_0077ebe0

void FUN_0077ebe0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x11c)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    uVar3 = FUN_006fd750();
    iVar1 = *(int *)(param_1 * 0x10 + 0x338 + in_ECX);
    if (iVar1 != -1) {
      FUN_007d8410(uVar3,iVar1);
      return;
    }
    iVar1 = *(int *)(param_1 * 0x10 + in_ECX + 0x33c);
    if (iVar1 != -1) {
      local_c = 0x7f7fffff;
      local_8 = 0x7f7fffff;
      local_4 = 0x7f7fffff;
      FUN_007d8700(uVar3,iVar1,&local_c);
      return;
    }
    iVar1 = *(int *)((param_1 + 0x34) * 0x10 + in_ECX);
    if (iVar1 != -1) {
      FUN_00942bc0(iVar1);
    }
  }
  return;
}



// 0077ecd0  FUN_0077ecd0

void FUN_0077ecd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  FUN_0077e8e0(param_1);
  iVar1 = param_1 * 0x10 + in_ECX;
  *(undefined4 *)(iVar1 + 0x338) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x33c) = 0xffffffff;
  *(undefined4 *)((param_1 + 0x34) * 0x10 + in_ECX) = param_2;
  *(undefined4 *)(iVar1 + 0x344) = 0;
  return;
}



// 0077ed10  FUN_0077ed10

void FUN_0077ed10(void)

{
  FUN_0077cfc0();
  FUN_0077d000();
  return;
}



// 0077ed20  FUN_0077ed20

void FUN_0077ed20(int param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX[0xbc] + -10 + param_1) = 1;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      FUN_007d5c10(param_1,param_2);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// 0077ed70  FUN_0077ed70

void FUN_0077ed70(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(in_ECX[0xbc] + -10 + param_1) = 0;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      FUN_007d5dd0(param_1);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// 0077edc0  FUN_0077edc0

void FUN_0077edc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(param_1 + in_ECX[0xc0]) = 1;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      FUN_007d5ec0(param_1,param_2);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// 0077ee10  FUN_0077ee10

void FUN_0077ee10(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  *(undefined1 *)(param_1 + in_ECX[0xc0]) = 0;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = FUN_0071ea70();
    if (iVar1 != 0) {
      FUN_007d5f50(param_1);
    }
  }
  (**(code **)(*in_ECX + 0x130))();
  return;
}



// 0077ee60  FUN_0077ee60

int FUN_0077ee60(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x2d4);
  while( true ) {
    if (piVar3 == *(int **)(in_ECX + 0x2d8)) {
      return 0;
    }
    uVar2 = *(uint *)(*piVar3 + 4) & 0xffff;
    iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
    if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*piVar3 + 4)) {
      iVar1 = 0;
    }
    if (iVar1 == param_1) break;
    piVar3 = piVar3 + 1;
  }
  return *piVar3;
}



// 0077eef0  FUN_0077eef0

void FUN_0077eef0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  double dVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  cVar6 = FUN_0077e2a0();
  if (cVar6 != '\0') {
    return;
  }
  dVar9 = *(double *)(in_ECX + 0x2b8) + 3.0;
  if (*(double *)(DAT_0126deec + 0x30) <= dVar9 && dVar9 != *(double *)(DAT_0126deec + 0x30)) {
    *(undefined1 *)(param_1 + 0x4e0) = 0;
  }
  if (*(int *)(in_ECX + 0x2c8) != -1) {
    iVar7 = FUN_00585340(*(int *)(in_ECX + 0x2c8),0);
    if (iVar7 == 0) {
      *(undefined4 *)(in_ECX + 0x2c8) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x4e0) = 1;
      uVar4 = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    else {
      if ((iVar7 != 1) && (iVar7 != 3)) goto LAB_0077ef8f;
      *(undefined4 *)(in_ECX + 0x2c8) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x4e0) = 0;
      uVar4 = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    *(undefined8 *)(in_ECX + 0x2b0) = uVar4;
  }
LAB_0077ef8f:
  if (((*(int *)(in_ECX + 0x2c8) == -1) && (*(int *)(param_1 + 0x494) == 3)) &&
     (0.5 < *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x2b0))) {
    FUN_007ab420(&local_48);
    fVar1 = *(float *)(param_1 + 0xbd0);
    fVar2 = *(float *)(param_1 + 0xbd4);
    fVar3 = *(float *)(param_1 + 0xbd8);
    fVar5 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    local_3c = local_48 + fVar1 * fVar5 * 2.0;
    local_38 = local_44 + fVar2 * fVar5 * 2.0;
    local_34 = local_40 + fVar3 * fVar5 * 2.0;
    iVar7 = FUN_005bb620();
    FUN_00609fd0(local_20,&local_48);
    FUN_00609fd0(local_30,&local_3c);
    uVar8 = FUN_00585030(1,*(undefined2 *)(iVar7 + 0x10),local_20,local_30,
                         *(undefined2 *)(param_1 + 4));
    *(undefined4 *)(in_ECX + 0x2c8) = uVar8;
    *(undefined8 *)(in_ECX + 0x2b0) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 0077f150  FUN_0077f150

void FUN_0077f150(void)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int in_ECX;
  undefined1 auStack_182 [6];
  undefined4 uStack_17c;
  int aiStack_178 [3];
  undefined1 auStack_16c [16];
  undefined1 auStack_15c [20];
  undefined1 auStack_148 [12];
  undefined1 auStack_13c [48];
  undefined1 auStack_10c [48];
  undefined1 auStack_dc [216];
  
  piVar4 = DAT_0127905c;
  if ((0.5 < *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x2a8)) &&
     (*(int *)(in_ECX + 0x2c0) == -1)) {
    cVar2 = (**(code **)(*DAT_0127905c + 0x270))(in_ECX + 0x10);
    if (cVar2 != '\0') {
      uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
      *(undefined1 *)(in_ECX + 0x29a) = 1;
      *(undefined8 *)(in_ECX + 0x2a8) = uVar1;
      return;
    }
    iVar3 = (**(code **)(*piVar4 + 0x264))();
    if (iVar3 == 0) {
      return;
    }
    (**(code **)(*piVar4 + 0x25c))(0);
    piVar4 = (int *)FUN_0071eb40();
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar3 = FUN_004ce200();
    aiStack_178[0] = iVar3;
    cVar2 = FUN_0088e160();
    if (cVar2 != '\0') {
      *(undefined1 *)(in_ECX + 0x29a) = 0;
      uVar5 = FUN_0071ea70();
      pcVar6 = (char *)FUN_0077ee60(uVar5);
      if (pcVar6 == (char *)0x0) {
        return;
      }
      if (*pcVar6 == '\0') {
        return;
      }
      *(undefined1 *)(in_ECX + 0x29a) = 1;
      return;
    }
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_005293e0(piVar4);
    if (iVar3 == 0) {
      return;
    }
    FUN_007af4c0(auStack_13c);
    FUN_004ceb80(auStack_13c);
    FUN_00887af0();
    iVar3 = FUN_006a4fd0();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 0x124))(uStack_17c);
    }
    else {
      FUN_00528510(auStack_dc);
    }
    FUN_0077d550(auStack_10c,auStack_182 + -6);
    *(undefined1 *)(in_ECX + 0x29a) = 0;
    cVar2 = FUN_005f8eb0(2,2);
    if (cVar2 == '\0') {
      return;
    }
    FUN_007ab420(aiStack_178);
    FUN_005cea10();
    FUN_0077d520(auStack_148);
    iVar3 = FUN_005bb620();
    FUN_00609fd0(auStack_15c,aiStack_178);
    FUN_00609fd0(auStack_16c,auStack_182 + -6);
    uVar5 = FUN_00585030(1,*(undefined2 *)(iVar3 + 0x10),auStack_15c,auStack_16c,0);
    *(undefined4 *)(in_ECX + 0x2c0) = uVar5;
    return;
  }
  if (*(int *)(in_ECX + 0x2c0) == -1) {
    return;
  }
  iVar3 = FUN_00585340(*(int *)(in_ECX + 0x2c0),0);
  if (iVar3 == 0) {
    *(undefined1 *)(in_ECX + 0x29a) = 0;
  }
  else if (iVar3 == 1) {
    *(undefined1 *)(in_ECX + 0x29a) = 1;
  }
  else if (iVar3 != 3) goto LAB_0077f3d7;
  *(undefined4 *)(in_ECX + 0x2c0) = 0xffffffff;
LAB_0077f3d7:
  *(undefined8 *)(in_ECX + 0x2a8) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// 0077f3f0  sr::srPlayer::vf47

void sr::srPlayer::vf47(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  int *in_ECX;
  undefined4 unaff_EBX;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 uStack_d4;
  char cStack_c5;
  undefined4 uStack_c4;
  int local_c0;
  int local_bc;
  undefined4 uStack_b4;
  int *local_b0;
  int local_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_84 [40];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e54442;
  local_1c = ExceptionList;
  iVar9 = (&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  local_bc = (&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2];
  if (local_bc != in_ECX[0x47]) {
    return;
  }
  if (iVar9 == 0) {
    return;
  }
  ExceptionList = &local_1c;
  local_c0 = iVar9;
  local_b0 = in_ECX;
  iVar4 = FUN_004f1460(DAT_01106d90 ^ (uint)(auStack_a8 + -0x38));
  local_c0 = 0;
  if (iVar4 != 0) {
    local_c0 = iVar4;
  }
  iVar4 = local_c0;
  if (*(char *)(iVar9 + 0x2d8) != '\0') {
    FUN_00467320(&DAT_00f0d35c);
    uVar18 = 0;
    piVar16 = &local_ac;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0xffffffff;
    uVar11 = 0;
    uVar10 = 0xffffffff;
    uVar8 = 0x7d;
    local_14 = 0;
    iVar4 = iVar9;
    FUN_008a3160(0x7d,iVar9,iVar9,0xffffffff,0,0xffffffff,0,0,0,piVar16,0);
    FUN_008ab490(uVar8,iVar9,iVar4,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,piVar16,uVar18);
    if (local_ac == 0) {
      ExceptionList = local_1c;
      return;
    }
    LVar5 = InterlockedDecrement((LONG *)(local_ac + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_ac + -4,DAT_011e86d8);
    }
    ExceptionList = local_1c;
    return;
  }
  FUN_007af4c0(local_50);
  FUN_004ceb80(local_50);
  piVar16 = DAT_0127905c;
  local_90 = local_5c;
  local_8c = local_58;
  local_88 = local_54;
  bVar1 = false;
  bVar2 = false;
  bVar7 = false;
  iVar6 = (**(code **)(*DAT_0127905c + 0x264))();
  if (iVar6 != 0) {
    (**(code **)(*piVar16 + 0x25c))(0);
    local_ac = FUN_0071eb40();
    if (local_ac == 0) {
      ExceptionList = local_1c;
      return;
    }
    cVar3 = (**(code **)(*piVar16 + 0x270))(local_b0 + 4);
    bVar7 = cVar3 != '\0';
    cVar3 = FUN_00488ca0(DAT_0195417c);
    if (cVar3 == '\0') {
      cVar3 = FUN_00488ca0(DAT_01954164);
      if (cVar3 == '\0') {
        cVar3 = FUN_00488ca0(DAT_0195414c);
        if (cVar3 == '\0') goto LAB_0077f611;
        bVar7 = false;
      }
      else {
        cVar3 = FUN_0088e160();
        if (cVar3 != '\0') {
          uVar8 = (**(code **)(*piVar16 + 0x288))();
          FUN_004e8df0(uVar8);
          cVar3 = FUN_004e9f90(auStack_94);
          if (cVar3 == '\0') {
            uVar8 = (**(code **)(*piVar16 + 0x288))();
            FUN_004e8df0(uVar8);
            cVar3 = FUN_004e9f30(auStack_84);
            if (cVar3 != '\0') {
              bVar2 = true;
            }
          }
          else {
            bVar1 = true;
          }
          goto LAB_0077f611;
        }
      }
      bVar1 = true;
      bVar2 = false;
    }
    else {
      piVar16 = local_b0 + 0x4a;
      cVar3 = FUN_004e9f90(piVar16);
      if (cVar3 == '\0') {
        cVar3 = FUN_004e9f30(piVar16);
        if (cVar3 != '\0') {
          bVar2 = true;
        }
      }
      else {
        bVar1 = true;
      }
      iVar4 = local_c0;
    }
  }
LAB_0077f611:
  piVar16 = local_b0;
  uStack_c4 = 0;
  uStack_b4 = 0;
  cStack_c5 = '\0';
  (**(code **)(*local_b0 + 0x108))(&local_90,&uStack_c4,&uStack_b4,&cStack_c5);
  if (iVar4 != 0) {
    if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
      if ((char)((uint)unaff_EBX >> 0x10) == '\0') {
        if (uStack_d4 == 0) {
          *(undefined4 *)(iVar4 + 0x328) = 0;
        }
        else if (uStack_d4 == 1) {
          *(undefined4 *)(iVar4 + 0x328) = 2;
        }
        else if (uStack_d4 == 2) {
          *(undefined4 *)(iVar4 + 0x328) = 4;
        }
        else if (uStack_d4 == 3) {
          *(undefined4 *)(iVar4 + 0x328) = 5;
        }
      }
      else {
        *(undefined4 *)(iVar4 + 0x328) = 3;
      }
    }
    else {
      *(undefined4 *)(iVar4 + 0x328) = 1;
    }
  }
  cVar3 = (**(code **)(*piVar16 + 0x80))();
  if (cVar3 == '\0') {
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar4 = FUN_0058ceb0(&local_90,0,0);
    if (iVar4 == 0) {
      iVar4 = FUN_0058ceb0(&local_90,0x3f800000,0);
    }
  }
  else {
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar4 = FUN_0058cdb0(*(undefined4 *)(iVar9 + 0xb8c),0);
  }
  if (bVar1) {
    if (bVar7) {
      FUN_00467320(&DAT_00f0d35c);
      uVar15 = 0;
      puVar17 = auStack_9c;
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0xffffffff;
      uVar11 = 0x55;
      local_14 = 2;
      iVar6 = iVar9;
      uVar8 = uStack_c4;
      uVar10 = uStack_b4;
      FUN_008a3160(0x55,iVar9,iVar9,uStack_c4,uStack_b4,0xffffffff,0,0,iVar4,puVar17,0);
      FUN_008ab490(uVar11,iVar9,iVar6,uVar8,uVar10,uVar12,uVar13,uVar14,iVar4,puVar17,uVar15);
    }
    else {
      FUN_00467320(&DAT_00f0d35c);
      uVar15 = 0;
      puVar17 = auStack_a8;
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0xffffffff;
      uVar11 = 0x54;
      local_14 = 1;
      iVar6 = local_c0;
      uVar8 = uStack_c4;
      uVar10 = uStack_b4;
      FUN_008a3160(0x54,iVar9,local_c0,uStack_c4,uStack_b4,0xffffffff,0,0,iVar4,puVar17,0);
      FUN_008ab490(uVar11,iVar9,iVar6,uVar8,uVar10,uVar12,uVar13,uVar14,iVar4,puVar17,uVar15);
    }
  }
  else if (bVar2) {
    if ((cStack_c5 == '\0') && (*(char *)((int)local_b0 + 0x29a) == '\0')) {
      FUN_00467320(&DAT_00f0d35c);
      uVar15 = 0;
      puVar17 = auStack_a4;
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0xffffffff;
      uVar11 = 0x56;
      local_14 = 3;
      iVar6 = local_c0;
      uVar8 = uStack_c4;
      uVar10 = uStack_b4;
      FUN_008a3160(0x56,iVar9,local_c0,uStack_c4,uStack_b4,0xffffffff,0,0,iVar4,puVar17,0);
      FUN_008ab490(uVar11,iVar9,iVar6,uVar8,uVar10,uVar12,uVar13,uVar14,iVar4,puVar17,uVar15);
    }
    else {
      FUN_00467320(&DAT_00f0d35c);
      uVar15 = 0;
      puVar17 = auStack_a0;
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0xffffffff;
      uVar11 = 0x57;
      local_14 = 4;
      iVar6 = local_c0;
      uVar8 = uStack_c4;
      uVar10 = uStack_b4;
      FUN_008a3160(0x57,iVar9,local_c0,uStack_c4,uStack_b4,0xffffffff,0,0,iVar4,puVar17,0);
      FUN_008ab490(uVar11,iVar9,iVar6,uVar8,uVar10,uVar12,uVar13,uVar14,iVar4,puVar17,uVar15);
    }
  }
  else {
    FUN_00467320(&DAT_00f0d35c);
    uVar15 = 0;
    puVar17 = auStack_98;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0xffffffff;
    uVar11 = 0x58;
    local_14 = 5;
    iVar6 = local_c0;
    uVar8 = uStack_c4;
    uVar10 = uStack_b4;
    FUN_008a3160(0x58,iVar9,local_c0,uStack_c4,uStack_b4,0xffffffff,0,0,iVar4,puVar17,0);
    FUN_008ab490(uVar11,iVar9,iVar6,uVar8,uVar10,uVar12,uVar13,uVar14,iVar4,puVar17,uVar15);
  }
  thunk_FUN_004020f0();
  ExceptionList = local_1c;
  return;
}



// 0077f9d0  sr::srPlayer::vf48

void sr::srPlayer::vf48(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined1 auStack_48 [2];
  char local_46;
  char cStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *local_3c;
  int local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar8 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e54498;
  local_c = ExceptionList;
  piVar7 = (int *)(&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  local_38 = (&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2];
  if (local_38 != in_ECX[0x47]) {
    return;
  }
  if (piVar7 == (int *)0x0) {
    return;
  }
  _auStack_48 = (uint3)auStack_48[0];
  bVar1 = false;
  ExceptionList = &local_c;
  local_3c = piVar7;
  iVar3 = (**(code **)(*DAT_0127905c + 0x264))(DAT_01106d90 ^ (uint)(auStack_48 + -0x10));
  if (iVar3 == 0) goto LAB_0077fb7f;
  (**(code **)(*piVar8 + 0x25c))(0);
  local_3c = (int *)FUN_0071eb40();
  if (local_3c == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  cVar2 = (**(code **)(*piVar8 + 0x270))(in_ECX + 4);
  if (cVar2 != '\0') {
    _auStack_48 = CONCAT12(1,auStack_48);
  }
  cVar2 = FUN_00488ca0(DAT_0195417c);
  if (cVar2 == '\0') {
    cVar2 = FUN_00488ca0(DAT_01954164);
    if (cVar2 == '\0') {
      cVar2 = FUN_00488ca0(DAT_0195414c);
      if (cVar2 == '\0') goto LAB_0077fb7f;
    }
    else {
      cVar2 = FUN_0088e160();
      if (cVar2 != '\0') {
        uVar4 = (**(code **)(*piVar8 + 0x288))();
        FUN_004e8df0(uVar4);
        cVar2 = FUN_004e9f90(auStack_20);
        if (cVar2 == '\0') {
          uVar4 = (**(code **)(*piVar8 + 0x288))();
          FUN_004e8df0(uVar4);
          piVar8 = &iStack_1c;
          goto LAB_0077fade;
        }
        goto LAB_0077fb7d;
      }
    }
    auStack_48 = (undefined1  [2])CONCAT11(0,auStack_48[0]);
  }
  else {
    piVar8 = in_ECX + 0x4a;
    local_3c = local_3c + 0x20;
    cVar2 = FUN_004e9f90(piVar8);
    if (cVar2 == '\0') {
LAB_0077fade:
      cVar2 = FUN_004e9f30(piVar8);
      if (cVar2 != '\0') {
        auStack_48 = (undefined1  [2])CONCAT11(1,auStack_48[0]);
      }
      goto LAB_0077fb7f;
    }
  }
LAB_0077fb7d:
  bVar1 = true;
LAB_0077fb7f:
  iVar3 = *piVar7;
  uVar4 = FUN_004ce200();
  iVar3 = (**(code **)(iVar3 + 0x124))(uVar4);
  iStack_1c = *(int *)(iVar3 + 0x24);
  uStack_18 = *(undefined4 *)(iVar3 + 0x28);
  uStack_14 = *(undefined4 *)(iVar3 + 0x2c);
  uStack_44 = 0;
  _auStack_48 = 0;
  uVar4 = (**(code **)(*in_ECX + 0x108))(&iStack_1c,&uStack_44,auStack_48,auStack_48 + -1);
  if (bVar1) {
    if (local_46 == '\0') {
      FUN_00467320(&DAT_00f0d35c);
      uVar14 = 0;
      puVar13 = auStack_34;
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0xffffffff;
      uVar5 = 0x4a;
      uStack_4 = 0;
      uVar6 = uStack_44;
      FUN_008a3160(0x4a,piVar7,uVar4,uStack_40,uStack_44,0xffffffff,0,0,0,puVar13,0);
      FUN_008ab490(uVar5,piVar7,uVar4,uStack_40,uVar6,uVar9,uVar10,uVar11,uVar12,puVar13,uVar14);
    }
    else {
      FUN_00467320(&DAT_00f0d35c);
      uVar12 = 0;
      puVar13 = auStack_30;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar5 = 0xffffffff;
      uVar6 = 0x4b;
      uStack_4 = 1;
      piVar8 = piVar7;
      uVar4 = uStack_44;
      FUN_008a3160(0x4b,piVar7,piVar7,uStack_40,uStack_44,0xffffffff,0,0,0,puVar13,0);
      FUN_008ab490(uVar6,piVar7,piVar8,uStack_40,uVar4,uVar5,uVar9,uVar10,uVar11,puVar13,uVar12);
    }
  }
  else if (auStack_48[1] == '\0') {
    FUN_00467320(&DAT_00f0d35c);
    uVar14 = 0;
    puVar13 = auStack_24;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0xffffffff;
    uVar5 = 0x4e;
    uStack_4 = 4;
    uVar6 = uStack_44;
    FUN_008a3160(0x4e,piVar7,uVar4,uStack_40,uStack_44,0xffffffff,0,0,0,puVar13,0);
    FUN_008ab490(uVar5,piVar7,uVar4,uStack_40,uVar6,uVar9,uVar10,uVar11,uVar12,puVar13,uVar14);
  }
  else if (cStack_45 == '\0') {
    FUN_00467320(&DAT_00f0d35c);
    uVar14 = 0;
    puVar13 = auStack_2c;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0xffffffff;
    uVar5 = 0x4c;
    uStack_4 = 2;
    uVar6 = uStack_44;
    FUN_008a3160(0x4c,piVar7,uVar4,uStack_40,uStack_44,0xffffffff,0,0,0,puVar13,0);
    FUN_008ab490(uVar5,piVar7,uVar4,uStack_40,uVar6,uVar9,uVar10,uVar11,uVar12,puVar13,uVar14);
  }
  else {
    FUN_00467320(&DAT_00f0d35c);
    uVar14 = 0;
    puVar13 = auStack_28;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0xffffffff;
    uVar5 = 0x4d;
    uStack_4 = 3;
    uVar6 = uStack_44;
    FUN_008a3160(0x4d,piVar7,uVar4,uStack_40,uStack_44,0xffffffff,0,0,0,puVar13,0);
    FUN_008ab490(uVar5,piVar7,uVar4,uStack_40,uVar6,uVar9,uVar10,uVar11,uVar12,puVar13,uVar14);
  }
  thunk_FUN_004020f0();
  ExceptionList = local_c;
  return;
}



// 0077fd80  sr::srPlayer::vf49

void sr::srPlayer::vf49(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined1 auStack_48 [2];
  char local_46;
  char cStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *local_3c;
  int local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar9 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e544e8;
  local_c = ExceptionList;
  piVar8 = (int *)(&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  local_38 = (&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2];
  if (local_38 != in_ECX[0x47]) {
    return;
  }
  if (piVar8 == (int *)0x0) {
    return;
  }
  _auStack_48 = (uint3)auStack_48[0];
  bVar1 = false;
  ExceptionList = &local_c;
  local_3c = piVar8;
  iVar3 = (**(code **)(*DAT_0127905c + 0x264))(DAT_01106d90 ^ (uint)(auStack_48 + -0x10));
  if (iVar3 == 0) goto LAB_0077ff2f;
  (**(code **)(*piVar9 + 0x25c))(0);
  local_3c = (int *)FUN_0071eb40();
  if (local_3c == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  cVar2 = (**(code **)(*piVar9 + 0x270))(in_ECX + 4);
  if (cVar2 != '\0') {
    _auStack_48 = CONCAT12(1,auStack_48);
  }
  cVar2 = FUN_00488ca0(DAT_0195417c);
  if (cVar2 == '\0') {
    cVar2 = FUN_00488ca0(DAT_01954164);
    if (cVar2 == '\0') {
      cVar2 = FUN_00488ca0(DAT_0195414c);
      if (cVar2 == '\0') goto LAB_0077ff2f;
    }
    else {
      cVar2 = FUN_0088e160();
      if (cVar2 != '\0') {
        uVar4 = (**(code **)(*piVar9 + 0x288))();
        FUN_004e8df0(uVar4);
        cVar2 = FUN_004e9f90(auStack_20);
        if (cVar2 == '\0') {
          uVar4 = (**(code **)(*piVar9 + 0x288))();
          FUN_004e8df0(uVar4);
          piVar9 = &iStack_1c;
          goto LAB_0077fe8e;
        }
        goto LAB_0077ff2d;
      }
    }
    auStack_48 = (undefined1  [2])CONCAT11(0,auStack_48[0]);
  }
  else {
    piVar9 = in_ECX + 0x4a;
    local_3c = local_3c + 0x20;
    cVar2 = FUN_004e9f90(piVar9);
    if (cVar2 == '\0') {
LAB_0077fe8e:
      cVar2 = FUN_004e9f30(piVar9);
      if (cVar2 != '\0') {
        auStack_48 = (undefined1  [2])CONCAT11(1,auStack_48[0]);
      }
      goto LAB_0077ff2f;
    }
  }
LAB_0077ff2d:
  bVar1 = true;
LAB_0077ff2f:
  iVar3 = *piVar8;
  uVar4 = FUN_004ce200();
  iVar3 = (**(code **)(iVar3 + 0x124))(uVar4);
  iStack_1c = *(int *)(iVar3 + 0x24);
  uStack_18 = *(undefined4 *)(iVar3 + 0x28);
  uStack_14 = *(undefined4 *)(iVar3 + 0x2c);
  uStack_44 = 0;
  _auStack_48 = 0;
  uVar4 = (**(code **)(*in_ECX + 0x108))(&iStack_1c,&uStack_44,auStack_48,auStack_48 + -1);
  (**(code **)(*DAT_0127905c + 0x100))();
  uVar5 = FUN_0058cdb0(piVar8[0x2e3],0);
  if (bVar1) {
    if (local_46 == '\0') {
      FUN_00467320(&DAT_00f0d35c);
      uVar14 = 0;
      puVar13 = auStack_34;
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0xffffffff;
      uVar6 = 0x4f;
      uStack_4 = 0;
      uVar7 = uStack_44;
      FUN_008a3160(0x4f,piVar8,uVar4,uStack_40,uStack_44,0xffffffff,0,0,uVar5,puVar13,0);
      FUN_008ab490(uVar6,piVar8,uVar4,uStack_40,uVar7,uVar10,uVar11,uVar12,uVar5,puVar13,uVar14);
    }
    else {
      FUN_00467320(&DAT_00f0d35c);
      uVar12 = 0;
      puVar13 = auStack_30;
      uVar11 = 0;
      uVar10 = 0;
      uVar6 = 0xffffffff;
      uVar7 = 0x50;
      uStack_4 = 1;
      piVar9 = piVar8;
      uVar4 = uStack_44;
      FUN_008a3160(0x50,piVar8,piVar8,uStack_40,uStack_44,0xffffffff,0,0,uVar5,puVar13,0);
      FUN_008ab490(uVar7,piVar8,piVar9,uStack_40,uVar4,uVar6,uVar10,uVar11,uVar5,puVar13,uVar12);
    }
  }
  else if (auStack_48[1] == '\0') {
    FUN_00467320(&DAT_00f0d35c);
    uVar14 = 0;
    puVar13 = auStack_24;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0xffffffff;
    uVar6 = 0x53;
    uStack_4 = 4;
    uVar7 = uStack_44;
    FUN_008a3160(0x53,piVar8,uVar4,uStack_40,uStack_44,0xffffffff,0,0,uVar5,puVar13,0);
    FUN_008ab490(uVar6,piVar8,uVar4,uStack_40,uVar7,uVar10,uVar11,uVar12,uVar5,puVar13,uVar14);
  }
  else if (cStack_45 == '\0') {
    FUN_00467320(&DAT_00f0d35c);
    uVar14 = 0;
    puVar13 = auStack_2c;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0xffffffff;
    uVar6 = 0x51;
    uStack_4 = 2;
    uVar7 = uStack_44;
    FUN_008a3160(0x51,piVar8,uVar4,uStack_40,uStack_44,0xffffffff,0,0,uVar5,puVar13,0);
    FUN_008ab490(uVar6,piVar8,uVar4,uStack_40,uVar7,uVar10,uVar11,uVar12,uVar5,puVar13,uVar14);
  }
  else {
    FUN_00467320(&DAT_00f0d35c);
    uVar14 = 0;
    puVar13 = auStack_28;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0xffffffff;
    uVar6 = 0x52;
    uStack_4 = 3;
    uVar7 = uStack_44;
    FUN_008a3160(0x52,piVar8,uVar4,uStack_40,uStack_44,0xffffffff,0,0,uVar5,puVar13,0);
    FUN_008ab490(uVar6,piVar8,uVar4,uStack_40,uVar7,uVar10,uVar11,uVar12,uVar5,puVar13,uVar14);
  }
  thunk_FUN_004020f0();
  ExceptionList = local_c;
  return;
}



// 00780150  FUN_00780150

void FUN_00780150(void)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  undefined1 auStack_196 [6];
  float fStack_190;
  float local_18c;
  float fStack_188;
  float fStack_184;
  int *local_180;
  int local_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [16];
  undefined1 auStack_144 [24];
  undefined1 auStack_12c [12];
  undefined1 local_120 [44];
  undefined1 auStack_f4 [216];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e54526;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_196 + -10);
  uVar6 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  local_17c = (&DAT_011e8cf4)[uVar6 * 2];
  if (local_17c != *(int *)(in_ECX + 0x11c)) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_1c;
  local_180 = piVar2;
  FUN_007ab420(&local_18c);
  iVar7 = (**(code **)(*piVar2 + 0x8c))(local_120,uVar5);
  uStack_160 = *(undefined4 *)(iVar7 + 0x24);
  uStack_15c = *(undefined4 *)(iVar7 + 0x28);
  uStack_158 = *(undefined4 *)(iVar7 + 0x2c);
  fStack_184 = 100.0;
  fStack_16c = (float)piVar2[0x2f4];
  fStack_168 = (float)piVar2[0x2f5];
  fStack_164 = (float)piVar2[0x2f6];
  iVar7 = FUN_0093f060();
  if (iVar7 != 0) {
    FUN_0093f060();
    iVar7 = FUN_0071eb40();
    if (iVar7 != 0) {
      pfVar8 = (float *)FUN_00895420(auStack_12c);
      if (*pfVar8 < pfVar8[1]) {
        pfVar8 = pfVar8 + 1;
      }
      fVar1 = *pfVar8;
      goto LAB_00780297;
    }
  }
  fVar1 = fStack_184;
LAB_00780297:
  fVar3 = 1.0 / SQRT(fStack_16c * fStack_16c + fStack_168 * fStack_168 + fStack_164 * fStack_164);
  fStack_178 = fStack_190 + fStack_16c * fVar3 * fVar1;
  fStack_174 = local_18c + fStack_168 * fVar3 * fVar1;
  fStack_170 = fStack_188 + fStack_164 * fVar3 * fVar1;
  iVar7 = FUN_005bb620();
  FUN_00609fd0(auStack_144,&fStack_190);
  FUN_00609fd0(auStack_154,&fStack_178);
  Havok::ClosestHitCollector::ctor_dtor(1,*(undefined2 *)(iVar7 + 0x10),auStack_144,auStack_154);
  puStack_18 = (undefined1 *)0x0;
  FUN_00bbb5b0();
  puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,1);
  cVar4 = Havok::AdeptWorldRayCaster::ctor_dtor(auStack_f4);
  if (cVar4 != '\0') {
    Havok::RayCaster::vf03(&fStack_190);
    fStack_178 = fStack_190;
    fStack_174 = local_18c;
    fStack_170 = fStack_188;
  }
  puStack_18 = (undefined1 *)((uint)puStack_18 & 0xffffff00);
  w_InterlockedExchangeAdd();
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar7 = FUN_0058ceb0(&fStack_174,0,0);
  if (((iVar7 == 0) && (iVar7 = FUN_0058ceb0(&fStack_174,0x3f800000,0), iVar7 == 0)) &&
     (iVar7 = FUN_0058ceb0(&uStack_15c,0,0), iVar7 == 0)) {
    iVar7 = FUN_0058ceb0(&uStack_15c,0x3f800000,0);
  }
  iVar7 = FUN_0058cdf0(iVar7,0);
  piVar2[0x2e3] = iVar7;
  uStack_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return;
}



// 00780520  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined **local_50;
  undefined1 local_4c;
  int local_8;
  undefined4 local_4;
  
  iVar4 = 0;
  iVar2 = 0;
  do {
    if (*(char *)(iVar2 + *(int *)(in_ECX + 0x2f0)) != '\0') {
      iVar1 = FUN_007fe420(iVar2 + 10);
      iVar4 = iVar4 + iVar1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  iVar2 = 0;
  do {
    if (*(char *)(iVar2 + *(int *)(in_ECX + 0x300)) != '\0') {
      iVar1 = FUN_007fe420(iVar2);
      iVar4 = iVar4 + iVar1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  piVar3 = (int *)(in_ECX + 0x3b0);
  iVar2 = 4;
  do {
    if ((*piVar3 != DAT_01277b08) || (piVar3[1] != DAT_01277b0c)) {
      iVar1 = FUN_007fe4a0(*piVar3,piVar3[1]);
      iVar4 = iVar4 + iVar1;
    }
    piVar3 = piVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_4 = 0x80000000;
  local_4c = 0;
  local_50 = vftable;
  local_8 = iVar2;
  ctor_dtor(in_ECX,-iVar4,0,0,0x23,&local_50,0,0);
  return;
}



// 00780610  FUN_00780610

void FUN_00780610(int param_1,int param_2,int param_3)

{
  uint in_ECX;
  uint local_4;
  
  if ((*(char *)(in_ECX + 0x23a) == '\0') && (*(char *)(DAT_01279074 + 0x10d) != '\0')) {
    if (*(char *)(in_ECX + 0x444) == '\0') {
      local_4 = ~*(uint *)(in_ECX + 0x440) & *(uint *)(in_ECX + 0x454) |
                ~*(uint *)(in_ECX + 0x454) & *(uint *)(in_ECX + 0x440);
    }
    else {
      local_4 = in_ECX;
      Ordinal_5020(*(undefined4 *)(in_ECX + 0x44c),*(undefined4 *)(in_ECX + 0x450),&local_4);
    }
    local_4 = local_4 + param_1;
    if ((int)local_4 < 0) {
      local_4 = 0;
    }
    if (*(char *)(in_ECX + 0x444) == '\0') {
      *(uint *)(in_ECX + 0x454) =
           ~local_4 & *(uint *)(in_ECX + 0x440) | ~*(uint *)(in_ECX + 0x440) & local_4;
    }
    else {
      Ordinal_5021(*(undefined4 *)(in_ECX + 0x44c),*(undefined4 *)(in_ECX + 0x450),local_4);
    }
    if (((param_2 != 2) && (param_2 != 3)) && (param_2 != 0x23)) {
      *(int *)(in_ECX + 0x480) = *(int *)(in_ECX + 0x480) + param_1;
      *(int *)(in_ECX + 0x45c) = *(int *)(in_ECX + 0x45c) + param_1;
      if (*(int *)(in_ECX + 0x480) < 0) {
        *(undefined4 *)(in_ECX + 0x480) = 0;
      }
    }
    switch(param_2) {
    case 1:
      *(int *)(in_ECX + 0x4e8) = *(int *)(in_ECX + 0x4e8) + param_1;
      return;
    case 2:
      *(int *)(in_ECX + 0x4ec) = *(int *)(in_ECX + 0x4ec) + param_1;
      return;
    case 3:
      if (param_1 < 1) {
        *(int *)(in_ECX + 0x4f0) = *(int *)(in_ECX + 0x4f0) - param_1;
        return;
      }
      *(int *)(in_ECX + 0x4f4) = *(int *)(in_ECX + 0x4f4) + param_1;
      return;
    case 4:
      *(int *)(in_ECX + 0x484) = *(int *)(in_ECX + 0x484) + param_1;
      return;
    case 5:
      *(int *)(in_ECX + 0x488) = *(int *)(in_ECX + 0x488) + param_1;
      return;
    case 6:
      *(int *)(in_ECX + 0x48c) = *(int *)(in_ECX + 0x48c) + param_1;
      return;
    case 7:
      *(int *)(in_ECX + 0x490) = *(int *)(in_ECX + 0x490) + param_1;
      return;
    case 8:
      *(int *)(in_ECX + 0x494) = *(int *)(in_ECX + 0x494) + param_1;
      return;
    case 9:
      *(int *)(in_ECX + 0x498) = *(int *)(in_ECX + 0x498) + param_1;
      *(int *)(in_ECX + 0x544) = *(int *)(in_ECX + 0x544) + param_3;
      return;
    case 10:
      *(int *)(in_ECX + 0x49c) = *(int *)(in_ECX + 0x49c) + param_1;
      return;
    case 0xb:
      *(int *)(in_ECX + 0x4a0) = *(int *)(in_ECX + 0x4a0) + param_1;
      *(int *)(in_ECX + 0x504) = *(int *)(in_ECX + 0x504) + param_3;
      return;
    case 0xc:
      *(int *)(in_ECX + 0x4a4) = *(int *)(in_ECX + 0x4a4) + param_1;
      *(int *)(in_ECX + 0x500) = *(int *)(in_ECX + 0x500) + param_3;
      return;
    case 0xd:
      *(int *)(in_ECX + 0x4a8) = *(int *)(in_ECX + 0x4a8) + param_1;
      *(int *)(in_ECX + 0x508) = *(int *)(in_ECX + 0x508) + param_3;
      return;
    case 0xe:
      *(int *)(in_ECX + 0x4ac) = *(int *)(in_ECX + 0x4ac) + param_1;
      *(int *)(in_ECX + 0x50c) = *(int *)(in_ECX + 0x50c) + param_3;
      return;
    case 0xf:
      *(int *)(in_ECX + 0x4b0) = *(int *)(in_ECX + 0x4b0) + param_1;
      *(int *)(in_ECX + 0x53c) = *(int *)(in_ECX + 0x53c) + param_3;
      return;
    case 0x10:
      *(int *)(in_ECX + 0x4b4) = *(int *)(in_ECX + 0x4b4) + param_1;
      *(int *)(in_ECX + 0x534) = *(int *)(in_ECX + 0x534) + param_3;
      return;
    case 0x11:
      *(int *)(in_ECX + 0x4b8) = *(int *)(in_ECX + 0x4b8) + param_1;
      *(int *)(in_ECX + 0x51c) = *(int *)(in_ECX + 0x51c) + param_3;
      return;
    case 0x12:
      *(int *)(in_ECX + 0x4bc) = *(int *)(in_ECX + 0x4bc) + param_1;
      *(int *)(in_ECX + 0x520) = *(int *)(in_ECX + 0x520) + param_3;
      return;
    case 0x13:
      *(int *)(in_ECX + 0x4c0) = *(int *)(in_ECX + 0x4c0) + param_1;
      *(int *)(in_ECX + 0x524) = *(int *)(in_ECX + 0x524) + param_3;
      return;
    case 0x14:
      *(int *)(in_ECX + 0x4c4) = *(int *)(in_ECX + 0x4c4) + param_1;
      *(int *)(in_ECX + 0x524) = *(int *)(in_ECX + 0x524) + param_3;
      return;
    case 0x15:
      *(int *)(in_ECX + 0x4c8) = *(int *)(in_ECX + 0x4c8) + param_1;
      *(int *)(in_ECX + 0x530) = *(int *)(in_ECX + 0x530) + param_3;
      return;
    case 0x16:
      *(int *)(in_ECX + 0x4cc) = *(int *)(in_ECX + 0x4cc) + param_1;
      return;
    case 0x17:
      *(int *)(in_ECX + 0x4d0) = *(int *)(in_ECX + 0x4d0) + param_1;
      *(int *)(in_ECX + 0x510) = *(int *)(in_ECX + 0x510) + param_3;
      return;
    case 0x18:
      *(int *)(in_ECX + 0x4d4) = *(int *)(in_ECX + 0x4d4) + param_1;
      *(int *)(in_ECX + 0x52c) = *(int *)(in_ECX + 0x52c) + param_3;
      return;
    case 0x19:
      *(int *)(in_ECX + 0x4d8) = *(int *)(in_ECX + 0x4d8) + param_1;
      return;
    case 0x1a:
      *(int *)(in_ECX + 0x4dc) = *(int *)(in_ECX + 0x4dc) + param_1;
      *(int *)(in_ECX + 0x514) = *(int *)(in_ECX + 0x514) + param_3;
      return;
    case 0x1b:
      *(int *)(in_ECX + 0x4e0) = *(int *)(in_ECX + 0x4e0) + param_1;
      *(int *)(in_ECX + 0x518) = *(int *)(in_ECX + 0x518) + param_3;
      return;
    case 0x1c:
      *(int *)(in_ECX + 0x4e4) = *(int *)(in_ECX + 0x4e4) + param_1;
      return;
    case 0x1d:
      *(undefined1 *)(in_ECX + 0x4fc) = 1;
      return;
    case 0x1e:
      *(undefined1 *)(in_ECX + 0x4fd) = 1;
      return;
    case 0x23:
      *(int *)(in_ECX + 0x4f8) = *(int *)(in_ECX + 0x4f8) + param_1;
      return;
    case 0x24:
      *(undefined1 *)(in_ECX + 0x4fe) = 1;
      return;
    case 0x25:
      *(int *)(in_ECX + 0x538) = *(int *)(in_ECX + 0x538) + param_3;
    default:
    }
  }
  return;
}



// 007809e0  FUN_007809e0

undefined4 FUN_007809e0(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    FUN_00467320(L"No Reason");
    return param_1;
  case 1:
    FUN_00467320(L"Resurrect Cascade");
    return param_1;
  case 2:
    FUN_00467320(L"Purchase");
    return param_1;
  case 3:
    FUN_00467320(L"Gift");
    return param_1;
  case 4:
    FUN_00467320(L"Killing Blow");
    return param_1;
  case 5:
    FUN_00467320(L"Kill");
    return param_1;
  case 6:
    FUN_00467320(L"Life Kill");
    return param_1;
  case 7:
    FUN_00467320(L"Resurrected Kill");
    return param_1;
  case 8:
    FUN_00467320(L"Minion Kill");
    return param_1;
  case 9:
    FUN_00467320(L"Body Kill");
    return param_1;
  case 10:
    FUN_00467320(L"Minion Assist");
    return param_1;
  case 0xb:
    FUN_00467320(L"First Flag Pickup");
    return param_1;
  case 0xc:
    FUN_00467320(L"Flag Carrier Kill");
    return param_1;
  case 0xd:
    FUN_00467320(L"Flag Carry Succeed");
    return param_1;
  case 0xe:
    FUN_00467320(L"Flag Carry Fail");
    return param_1;
  case 0xf:
    FUN_00467320(L"Resurrect");
    return param_1;
  case 0x10:
    FUN_00467320(L"Tree Heal");
    return param_1;
  case 0x11:
    FUN_00467320(L"Attacker Minor");
    return param_1;
  case 0x12:
    FUN_00467320(L"Attacker Major");
    return param_1;
  case 0x13:
    FUN_00467320(L"Defender Minor");
    return param_1;
  case 0x14:
    FUN_00467320(L"Defender Major");
    return param_1;
  case 0x15:
    FUN_00467320(L"Defender Time");
    return param_1;
  case 0x16:
    FUN_00467320(L"End Round");
    return param_1;
  case 0x17:
    FUN_00467320(L"Flag Score");
    return param_1;
  case 0x18:
    FUN_00467320(L"Attacker Time");
    return param_1;
  case 0x19:
    FUN_00467320(L"Friendly Fire");
    return param_1;
  case 0x1a:
    FUN_00467320(L"Friendly Fire Threshold");
    return param_1;
  case 0x1b:
    FUN_00467320(L"Friendly Fire Kill");
    return param_1;
  case 0x1c:
    FUN_00467320(L"Last Defender");
    return param_1;
  default:
    FUN_00467320(L"unknown reason");
    return param_1;
  case 0x1f:
    FUN_00467320(L"Starting");
    return param_1;
  case 0x20:
    FUN_00467320(L"Equalization");
    return param_1;
  case 0x21:
    FUN_00467320(L"Skunk Boost");
    return param_1;
  case 0x22:
    FUN_00467320(&DAT_00f4a548);
    return param_1;
  case 0x23:
    FUN_00467320(L"Maintainence");
    return param_1;
  }
}



// 00780dc0  sr::srPlayer::vf19

uint * sr::srPlayer::vf19(void)

{
  uint *_Dst;
  undefined1 *puVar1;
  int in_ECX;
  undefined1 local_10 [4];
  undefined **local_c [3];
  
  _Dst = (uint *)FUN_004665d0(0xe8,DAT_011e86d8);
  if (_Dst == (uint *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102068,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  memset(_Dst,0,0xe8);
  if (*(char *)(in_ECX + 0x444) == '\0') {
    puVar1 = (undefined1 *)
             (~*(uint *)(in_ECX + 0x440) & *(uint *)(in_ECX + 0x454) |
             ~*(uint *)(in_ECX + 0x454) & *(uint *)(in_ECX + 0x440));
  }
  else {
    puVar1 = local_10;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x44c),*(undefined4 *)(in_ECX + 0x450));
  }
  *_Dst = (uint)puVar1;
  _Dst[1] = *(uint *)(in_ECX + 0x460);
  _Dst[2] = *(uint *)(in_ECX + 0x468);
  _Dst[3] = *(uint *)(in_ECX + 0x46c);
  _Dst[4] = *(uint *)(in_ECX + 0x470);
  _Dst[5] = *(uint *)(in_ECX + 0x474);
  _Dst[6] = *(uint *)(in_ECX + 0x478);
  _Dst[7] = *(uint *)(in_ECX + 0x47c);
  _Dst[8] = *(uint *)(in_ECX + 0x480);
  _Dst[9] = *(uint *)(in_ECX + 0x484);
  _Dst[10] = *(uint *)(in_ECX + 0x488);
  _Dst[0xb] = *(uint *)(in_ECX + 0x48c);
  _Dst[0xc] = *(uint *)(in_ECX + 0x490);
  _Dst[0xd] = *(uint *)(in_ECX + 0x494);
  _Dst[0xe] = *(uint *)(in_ECX + 0x498);
  _Dst[0xf] = *(uint *)(in_ECX + 0x49c);
  _Dst[0x10] = *(uint *)(in_ECX + 0x4a0);
  _Dst[0x11] = *(uint *)(in_ECX + 0x4a4);
  _Dst[0x12] = *(uint *)(in_ECX + 0x4a8);
  _Dst[0x13] = *(uint *)(in_ECX + 0x4ac);
  _Dst[0x14] = *(uint *)(in_ECX + 0x4b0);
  _Dst[0x15] = *(uint *)(in_ECX + 0x4b4);
  _Dst[0x16] = *(uint *)(in_ECX + 0x4b8);
  _Dst[0x17] = *(uint *)(in_ECX + 0x4bc);
  _Dst[0x18] = *(uint *)(in_ECX + 0x4c0);
  _Dst[0x19] = *(uint *)(in_ECX + 0x4c4);
  _Dst[0x1a] = *(uint *)(in_ECX + 0x4c8);
  _Dst[0x1b] = *(uint *)(in_ECX + 0x4cc);
  _Dst[0x1c] = *(uint *)(in_ECX + 0x4d0);
  _Dst[0x1d] = *(uint *)(in_ECX + 0x4d4);
  _Dst[0x1e] = *(uint *)(in_ECX + 0x4d8);
  _Dst[0x1f] = *(uint *)(in_ECX + 0x4dc);
  _Dst[0x20] = *(uint *)(in_ECX + 0x4e0);
  _Dst[0x21] = *(uint *)(in_ECX + 0x4e4);
  _Dst[0x22] = *(uint *)(in_ECX + 0x4e8);
  _Dst[0x23] = *(uint *)(in_ECX + 0x4ec);
  _Dst[0x24] = *(uint *)(in_ECX + 0x4f0);
  _Dst[0x25] = *(uint *)(in_ECX + 0x4f4);
  _Dst[0x26] = *(uint *)(in_ECX + 0x4f8);
  *(undefined1 *)(_Dst + 0x27) = *(undefined1 *)(in_ECX + 0x4fc);
  *(undefined1 *)((int)_Dst + 0x9d) = *(undefined1 *)(in_ECX + 0x4fd);
  *(undefined1 *)((int)_Dst + 0x9e) = *(undefined1 *)(in_ECX + 0x4fe);
  _Dst[0x28] = *(uint *)(in_ECX + 0x500);
  _Dst[0x29] = *(uint *)(in_ECX + 0x504);
  _Dst[0x2a] = *(uint *)(in_ECX + 0x508);
  _Dst[0x2b] = *(uint *)(in_ECX + 0x50c);
  _Dst[0x2c] = *(uint *)(in_ECX + 0x510);
  _Dst[0x2d] = *(uint *)(in_ECX + 0x514);
  _Dst[0x2e] = *(uint *)(in_ECX + 0x518);
  _Dst[0x2f] = *(uint *)(in_ECX + 0x51c);
  _Dst[0x30] = *(uint *)(in_ECX + 0x520);
  _Dst[0x31] = *(uint *)(in_ECX + 0x524);
  _Dst[0x32] = *(uint *)(in_ECX + 0x528);
  _Dst[0x33] = *(uint *)(in_ECX + 0x52c);
  _Dst[0x34] = *(uint *)(in_ECX + 0x530);
  _Dst[0x35] = *(uint *)(in_ECX + 0x534);
  _Dst[0x36] = *(uint *)(in_ECX + 0x538);
  _Dst[0x37] = *(uint *)(in_ECX + 0x53c);
  _Dst[0x38] = *(uint *)(in_ECX + 0x540);
  _Dst[0x39] = *(uint *)(in_ECX + 0x544);
  return _Dst;
}



// 007810d0  sr::srPlayer::vf1A

void sr::srPlayer::vf1A(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *param_1;
  if (*(char *)(in_ECX + 0x444) == '\0') {
    *(uint *)(in_ECX + 0x454) =
         ~uVar1 & *(uint *)(in_ECX + 0x440) | ~*(uint *)(in_ECX + 0x440) & uVar1;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x44c),*(undefined4 *)(in_ECX + 0x450),uVar1);
  }
  *(uint *)(in_ECX + 0x460) = param_1[1];
  *(uint *)(in_ECX + 0x468) = param_1[2];
  *(uint *)(in_ECX + 0x46c) = param_1[3];
  *(uint *)(in_ECX + 0x470) = param_1[4];
  *(uint *)(in_ECX + 0x474) = param_1[5];
  *(uint *)(in_ECX + 0x478) = param_1[6];
  *(uint *)(in_ECX + 0x47c) = param_1[7];
  *(uint *)(in_ECX + 0x480) = param_1[8];
  *(uint *)(in_ECX + 0x484) = param_1[9];
  *(uint *)(in_ECX + 0x488) = param_1[10];
  *(uint *)(in_ECX + 0x48c) = param_1[0xb];
  *(uint *)(in_ECX + 0x490) = param_1[0xc];
  *(uint *)(in_ECX + 0x494) = param_1[0xd];
  *(uint *)(in_ECX + 0x498) = param_1[0xe];
  *(uint *)(in_ECX + 0x49c) = param_1[0xf];
  *(uint *)(in_ECX + 0x4a0) = param_1[0x10];
  *(uint *)(in_ECX + 0x4a4) = param_1[0x11];
  *(uint *)(in_ECX + 0x4a8) = param_1[0x12];
  *(uint *)(in_ECX + 0x4ac) = param_1[0x13];
  *(uint *)(in_ECX + 0x4b0) = param_1[0x14];
  *(uint *)(in_ECX + 0x4b4) = param_1[0x15];
  *(uint *)(in_ECX + 0x4b8) = param_1[0x16];
  *(uint *)(in_ECX + 0x4bc) = param_1[0x17];
  *(uint *)(in_ECX + 0x4c0) = param_1[0x18];
  *(uint *)(in_ECX + 0x4c4) = param_1[0x19];
  *(uint *)(in_ECX + 0x4c8) = param_1[0x1a];
  *(uint *)(in_ECX + 0x4cc) = param_1[0x1b];
  *(uint *)(in_ECX + 0x4d0) = param_1[0x1c];
  *(uint *)(in_ECX + 0x4d4) = param_1[0x1d];
  *(uint *)(in_ECX + 0x4d8) = param_1[0x1e];
  *(uint *)(in_ECX + 0x4dc) = param_1[0x1f];
  *(uint *)(in_ECX + 0x4e0) = param_1[0x20];
  *(uint *)(in_ECX + 0x4e4) = param_1[0x21];
  *(uint *)(in_ECX + 0x4e8) = param_1[0x22];
  *(uint *)(in_ECX + 0x4ec) = param_1[0x23];
  *(uint *)(in_ECX + 0x4f0) = param_1[0x24];
  *(uint *)(in_ECX + 0x4f4) = param_1[0x25];
  *(uint *)(in_ECX + 0x4f8) = param_1[0x26];
  *(char *)(in_ECX + 0x4fc) = (char)param_1[0x27];
  *(undefined1 *)(in_ECX + 0x4fd) = *(undefined1 *)((int)param_1 + 0x9d);
  *(undefined1 *)(in_ECX + 0x4fe) = *(undefined1 *)((int)param_1 + 0x9e);
  *(uint *)(in_ECX + 0x500) = param_1[0x28];
  *(uint *)(in_ECX + 0x504) = param_1[0x29];
  *(uint *)(in_ECX + 0x508) = param_1[0x2a];
  *(uint *)(in_ECX + 0x50c) = param_1[0x2b];
  *(uint *)(in_ECX + 0x510) = param_1[0x2c];
  *(uint *)(in_ECX + 0x514) = param_1[0x2d];
  *(uint *)(in_ECX + 0x518) = param_1[0x2e];
  *(uint *)(in_ECX + 0x51c) = param_1[0x2f];
  *(uint *)(in_ECX + 0x520) = param_1[0x30];
  *(uint *)(in_ECX + 0x524) = param_1[0x31];
  *(uint *)(in_ECX + 0x528) = param_1[0x32];
  *(uint *)(in_ECX + 0x52c) = param_1[0x33];
  *(uint *)(in_ECX + 0x530) = param_1[0x34];
  *(uint *)(in_ECX + 0x534) = param_1[0x35];
  *(uint *)(in_ECX + 0x538) = param_1[0x36];
  *(uint *)(in_ECX + 0x53c) = param_1[0x37];
  *(uint *)(in_ECX + 0x540) = param_1[0x38];
  *(uint *)(in_ECX + 0x544) = param_1[0x39];
  return;
}



// 00781380  FUN_00781380

void FUN_00781380(void)

{
  int in_ECX;
  
  Generic::ObfuscatedTypeOf<int>::ctor_dtor();
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// 007813a0  FUN_007813a0

void FUN_007813a0(void)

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



// 007813e0  FUN_007813e0

void FUN_007813e0(void)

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



// 00781460  FUN_00781460

void FUN_00781460(void)

{
  int in_ECX;
  
  FUN_007813a0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00781480  FUN_00781480

void FUN_00781480(void)

{
  int in_ECX;
  
  FUN_007813e0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007814b0  FUN_007814b0

void FUN_007814b0(void)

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



// 007814e0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54559;
  local_c = ExceptionList;
  if (0x2e8ba2eU - *(int *)(in_ECX + 8) < param_1) {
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



// 007815d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54589;
  local_c = ExceptionList;
  if (0x2e8ba2eU - *(int *)(in_ECX + 8) < param_1) {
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



// 007817a0  w_memmove_s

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



// 00781980  sr::srPlayer::vf31

void sr::srPlayer::vf31(void)

{
  code *pcVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  undefined4 unaff_EBP;
  int *piVar5;
  undefined4 unaff_EDI;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000068;
  int *piVar6;
  uint3 uVar8;
  void *pvVar7;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e545be;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  pcVar1 = *(code **)(*in_ECX + 0xb4);
  *(undefined1 *)((int)in_ECX + 0x21a) = 0;
  *(undefined1 *)((int)in_ECX + 0x221) = 0;
  (*pcVar1)(uVar3);
  in_ECX[0x17] = in_stack_00000050;
  in_ECX[0x16] = in_stack_0000004c;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[0x40] = in_stack_00000054;
  (**(code **)(*in_ECX + 0xb8))(in_stack_00000058);
  (**(code **)(*in_ECX + 0xbc))(in_stack_0000005c);
  (**(code **)(*in_ECX + 0xfc))(in_stack_0000005c);
  uVar8 = (uint3)((uint)unaff_EBP >> 8);
  pvVar7 = (void *)CONCAT31(uVar8,1);
  if (((*(int *)(in_stack_00000068 + 0x48) != DAT_010f67a0) ||
      (*(int *)(in_stack_00000068 + 0x4c) != DAT_010f67a4)) &&
     ((DAT_0193f2d0 != *(int *)(in_stack_00000068 + 0x48) ||
      (pvVar7 = (void *)CONCAT31(uVar8,1), DAT_0193f2d4 != *(int *)(in_stack_00000068 + 0x4c))))) {
    pvVar7 = (void *)((uint)uVar8 << 8);
  }
  FUN_0050f190(in_stack_00000068);
  (**(code **)(*in_ECX + 0x5c))(pvVar7);
  (**(code **)(*in_ECX + 0x60))(unaff_EDI);
  iVar4 = 0;
  do {
    *(undefined1 *)(iVar4 + in_ECX[0xbc]) = *(undefined1 *)(iVar4 + in_stack_0000005c);
    *(undefined1 *)(iVar4 + in_ECX[0xba]) = *(undefined1 *)(iVar4 + in_stack_0000005c);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  iVar4 = 0;
  do {
    *(undefined1 *)(iVar4 + in_ECX[0xc0]) = *(undefined1 *)(iVar4 + in_stack_00000058);
    *(undefined1 *)(iVar4 + in_ECX[0xbe]) = *(undefined1 *)(iVar4 + in_stack_00000058);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 9);
  piVar5 = DAT_019541ec;
  if (DAT_019541ec == (int *)0x0) {
    FUN_00471d60();
    if (DAT_019541ec == (int *)0x0) {
      if ((DAT_019541e8 & 1) == 0) {
        DAT_019541e8 = DAT_019541e8 | 1;
        FUN_00473140(1,"srPlayer:Recovered");
      }
      DAT_019541ec = &DAT_019541dc;
    }
    piVar5 = DAT_019541ec;
    FUN_00471d80();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    piVar6 = in_ECX + 0x2d;
    if ((char)in_ECX[0x2d] == '\0') {
      (**(code **)in_ECX[0x2c])();
    }
    puVar2 = (&PTR_s_LUSRIX_0_010f5580)[in_ECX[0x40]];
    iVar4 = in_ECX[0x89];
    if ((char)in_ECX[0x19] == '\0') {
      (**(code **)in_ECX[0x18])();
    }
    if ((char)in_ECX[5] == '\0') {
      (**(code **)in_ECX[4])();
    }
    FUN_00472900(piVar5,"recovered player: %s %s GTAG#%S %s %s",in_ECX + 5,in_ECX + 0x19,iVar4,
                 puVar2,piVar6);
  }
  if (DAT_0127905c == (int *)0x0) {
    in_ECX[0x4a] = in_stack_0000004c;
  }
  else {
    iVar4 = (**(code **)(*DAT_0127905c + 0xd0))();
    if (0 < iVar4) {
      iVar4 = FUN_004e7010(in_ECX + 0x4a);
      if (iVar4 == 0) {
        in_ECX[0x4a] = in_stack_0000004c;
        ExceptionList = pvVar7;
        return;
      }
      FUN_0051fe20(in_ECX);
    }
    in_ECX[0x4a] = in_stack_0000004c;
  }
  ExceptionList = pvVar7;
  return;
}



// 00781d90  sr::srPlayer::vf53

void sr::srPlayer::vf53(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint local_18;
  undefined **appuStack_c [3];
  
  if ((*(byte *)(in_ECX + 0x3a4) != 7) &&
     ((iVar1 = (uint)*(byte *)(in_ECX + 0x3a4) * 0x10,
      *(int *)(iVar1 + 0x3a8 + in_ECX) != DAT_01277b08 ||
      (*(int *)(iVar1 + 0x3ac + in_ECX) != DAT_01277b0c)))) {
    iVar1 = std::bad_alloc::ctor_dtor(0x70,&DAT_01942e4c);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)OrderFormWeapon::ctor_dtor
                                ((uint)*(byte *)(in_ECX + 0x3a4) * 0x10 + 0x3a8 + in_ECX,1,0,0,0,
                                 in_ECX,&LAB_00781c80);
    }
    FUN_00888c90(0,*(undefined1 *)(in_ECX + 0x3a4));
    (**(code **)(*piVar2 + 8))();
  }
  uVar6 = 0;
  local_18 = local_18 & 0xffffff00;
  do {
    iVar1 = uVar6 * 0x10 + 0x3a8 + in_ECX;
    if (((*(int *)(uVar6 * 0x10 + 0x3a8 + in_ECX) != DAT_01277b08) ||
        (*(int *)(iVar1 + 4) != DAT_01277b0c)) && ((char)uVar6 != *(char *)(in_ECX + 0x3a4))) {
      iVar3 = FUN_004665d0(0x70,DAT_01942e4c);
      if (iVar3 == 0) {
        std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_01102068,1);
        appuStack_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
      }
      piVar2 = (int *)OrderFormWeapon::ctor_dtor(iVar1,1,0,0,0,in_ECX,&LAB_00781c80);
      FUN_00888c90(0,local_18);
      (**(code **)(*piVar2 + 8))();
    }
    bVar4 = (char)uVar6 + 1;
    uVar6 = (uint)bVar4;
    local_18 = CONCAT31(local_18._1_3_,bVar4);
  } while (bVar4 < 4);
  iVar1 = *(int *)(in_ECX + 0x42c);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      bVar4 = *(byte *)(*(int *)(in_ECX + 0x428) + 4 + iVar3 * 8);
      local_18 = local_18 & 0xffffff00;
      if (bVar4 != 0) {
        iVar7 = 0;
        bVar5 = 0;
        do {
          piVar2 = (int *)(*(int *)(*(int *)(in_ECX + 0x428) + iVar3 * 8) + iVar7);
          if ((*piVar2 != DAT_01277b08) || (piVar2[1] != DAT_01277b0c)) {
            FUN_00721300(in_ECX,piVar2,local_18,0);
          }
          bVar5 = bVar5 + 1;
          iVar7 = iVar7 + 8;
          local_18 = CONCAT31(local_18._1_3_,bVar5);
        } while (bVar5 < bVar4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// 00781f80  FUN_00781f80

void FUN_00781f80(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int *local_8;
  
  uVar2 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  local_8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x11c)) {
    local_8 = (int *)0x0;
  }
  FUN_0077e8e0(param_1);
  if (param_2 - 10U < 10) {
    if (local_8 == (int *)0x0) {
      return;
    }
    piVar3 = (int *)FUN_007d5e30(param_2);
    if (piVar3 == (int *)0x0) {
      return;
    }
    FUN_0077e8e0(param_1);
    if (param_2 == 0x12) {
      FUN_0077ecd0(param_1,1);
      return;
    }
    iVar4 = FUN_0077bd70(param_2);
    if (iVar4 == 3) {
      cVar1 = FUN_0077ead0(param_2);
      if (cVar1 == '\0') {
        return;
      }
      uVar5 = FUN_00880dc0();
      iVar6 = param_1 * 0x10 + in_ECX;
      *(undefined4 *)(iVar6 + 0x344) = uVar5;
      (**(code **)(*local_8 + 0x2c4))(uVar5);
      (**(code **)(*piVar3 + 0xc0))();
    }
    else {
      iVar6 = param_1 * 0x10 + in_ECX;
      *(undefined4 *)(iVar6 + 0x344) = *(undefined4 *)(iVar4 * 0x10 + 0x344 + in_ECX);
    }
    *(int *)(iVar6 + 0x338) = param_2;
    *(undefined4 *)(iVar6 + 0x33c) = 0xffffffff;
  }
  else {
    if (local_8 == (int *)0x0) {
      return;
    }
    iVar4 = FUN_007d5fb0(param_2);
    if (iVar4 == 0) {
      return;
    }
    FUN_0077e8e0(param_1);
    iVar4 = param_1 * 0x10 + in_ECX;
    *(undefined4 *)(iVar4 + 0x338) = 0xffffffff;
    *(int *)(iVar4 + 0x33c) = param_2;
  }
  *(undefined4 *)((param_1 + 0x34) * 0x10 + in_ECX) = 0xffffffff;
  return;
}



// 007820f0  FUN_007820f0

void FUN_007820f0(int param_1,float param_2,float param_3)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x2d4);
  if (piVar3 != *(int **)(in_ECX + 0x2d8)) {
    do {
      uVar2 = *(uint *)(*piVar3 + 4) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*piVar3 + 4)) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) {
        *(undefined1 *)(*piVar3 + 2) = 1;
        *(undefined8 *)(*piVar3 + 8) = *(undefined8 *)(DAT_0126deec + 0x30);
        if (param_3 <= param_2) {
          *(undefined1 *)(*piVar3 + 1) = 0;
        }
        else {
          *(undefined1 *)(*piVar3 + 1) = 1;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x2d8));
  }
  return;
}



// 007821d0  FUN_007821d0

uint FUN_007821d0(float param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x2d4);
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x2d8)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if ((*(char *)*puVar1 != '\0') && (*(float *)((char *)*puVar1 + 0x2c) <= param_1 * param_1))
    break;
    puVar1 = puVar1 + 1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}



// 00782220  FUN_00782220

float10 FUN_00782220(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0077ee60(param_1);
  if (iVar1 == 0) {
    return (float10)-1.0;
  }
  return (float10)*(double *)(iVar1 + 0xb8);
}



// 00782240  sr::srPlayer::vf4A

uint sr::srPlayer::vf4A(int param_1)

{
  uint in_EAX;
  char *pcVar1;
  
  if (param_1 != 0) {
    in_EAX = FUN_00488ca0(DAT_019579e8);
    if ((char)in_EAX != '\0') {
      pcVar1 = (char *)FUN_0077ee60(param_1);
      in_EAX = 0;
      if (pcVar1 != (char *)0x0) {
        if ((*pcVar1 != '\0') && (*(double *)(pcVar1 + 8) <= *(double *)(DAT_0126deec + 0x30))) {
          return 1;
        }
        return 0;
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// 007822a0  sr::srPlayer::vf45

float10 sr::srPlayer::vf45(void)

{
  int iVar1;
  int in_ECX;
  
  if (0 < *(int *)(in_ECX + 0x108)) {
    iVar1 = FUN_004dbae0();
    if (iVar1 != 0) {
      return (float10)(*(float *)(*(int *)(iVar1 + 0x164) + 0x5c) * *(float *)(iVar1 + 0x188) * 0.5)
      ;
    }
  }
  return (float10)-1.0;
}



// 007822f0  sr::srPlayer::vf46

float10 sr::srPlayer::vf46(void)

{
  int iVar1;
  int in_ECX;
  
  if (0 < *(int *)(in_ECX + 0x108)) {
    iVar1 = FUN_004dbae0();
    if (iVar1 != 0) {
      return (float10)(((*(float *)(*(int *)(iVar1 + 0x164) + 0x5c) * *(float *)(iVar1 + 0x188)) /
                       *(float *)(*(int *)(iVar1 + 0x164) + 0x40)) * 0.5);
    }
  }
  return (float10)-1.0;
}



// 00782340  FUN_00782340

void FUN_00782340(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(in_ECX + 0x2d4);
  if (piVar4 != *(int **)(in_ECX + 0x2d8)) {
    while( true ) {
      uVar3 = *(uint *)(*piVar4 + 4) & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar4 + 4)) {
        iVar2 = 0;
      }
      if (iVar2 == param_1) break;
      piVar4 = piVar4 + 1;
      if (piVar4 == *(int **)(in_ECX + 0x2d8)) {
        return;
      }
    }
    cVar1 = *(char *)*piVar4;
    *(char *)*piVar4 = '\x01';
    if (*(double *)(*piVar4 + 8) + 0.5 < *(double *)(DAT_0126deec + 0x30)) {
      *(double *)(*piVar4 + 8) = *(double *)(DAT_0126deec + 0x30) + 0.5;
    }
    if (cVar1 == '\0') {
      *(undefined8 *)(*piVar4 + 0xb8) = *(undefined8 *)(DAT_0126deec + 0x30);
    }
  }
  return;
}



// 00782410  sr::srPlayer::vf42

int * sr::srPlayer::vf42(undefined4 param_1,int *param_2,int *param_3,char *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int in_ECX;
  float10 fVar11;
  undefined4 *local_34;
  int local_30;
  float local_28;
  int *local_20;
  
  piVar6 = DAT_0127905c;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = '\0';
  local_34 = *(undefined4 **)(in_ECX + 0x2d4);
  local_20 = (int *)0x0;
  local_30 = 0;
  bVar5 = false;
  puVar1 = *(undefined4 **)(in_ECX + 0x2d8);
  local_28 = 3.4028235e+38;
  if (local_34 != puVar1) {
    do {
      pcVar2 = (char *)*local_34;
      if ((((*pcVar2 != '\0') || (pcVar2[2] != '\0')) &&
          (*(double *)(DAT_0126deec + 0x30) <= *(double *)(pcVar2 + 8) + 2.0 &&
           *(double *)(pcVar2 + 8) + 2.0 != *(double *)(DAT_0126deec + 0x30))) &&
         ((piVar3 = (int *)(&DAT_011e8cf0)[(*(uint *)(pcVar2 + 4) & 0xffff) * 2],
          (&DAT_011e8cf4)[(*(uint *)(pcVar2 + 4) & 0xffff) * 2] == *(int *)(pcVar2 + 4) &&
          (piVar3 != (int *)0x0)))) {
        cVar7 = FUN_004e9f30(in_ECX + 0x128);
        if (cVar7 == '\0') {
          iVar8 = FUN_0071eac0();
          if (((iVar8 != 0) && (!bVar5)) &&
             (cVar7 = (**(code **)(*piVar6 + 0x270))(iVar8 + 0x10), cVar7 != '\0')) {
            bVar5 = true;
            local_30 = iVar8;
          }
        }
        else {
          iVar8 = FUN_006fd750();
          cVar7 = FUN_008dc7e0(iVar8);
          if (cVar7 == '\0') {
            *param_2 = *param_2 + 1;
            iVar4 = *param_2;
            if (*param_4 == '\0') {
              cVar7 = FUN_0077c870();
              if (cVar7 != '\0') {
                if (iVar4 == 1) {
                  *param_3 = *(int *)(iVar8 + 0x338);
                }
                else if (*param_3 != *(int *)(iVar8 + 0x338)) {
                  *param_3 = 0;
                }
              }
              iVar8 = FUN_0071eac0();
              if ((iVar8 != 0) &&
                 (cVar7 = (**(code **)(*piVar6 + 0x270))(iVar8 + 0x10), cVar7 != '\0')) {
                *param_4 = '\x01';
                local_30 = iVar8;
              }
              iVar8 = *piVar3;
              uVar9 = FUN_004ce200();
              (**(code **)(iVar8 + 0x124))(uVar9);
              fVar11 = (float10)FUN_004a9020();
              if ((float)fVar11 < local_28) {
                local_28 = (float)fVar11;
                local_20 = piVar3;
              }
            }
          }
        }
      }
      local_34 = local_34 + 1;
    } while (local_34 != puVar1);
    if (*param_4 != '\0') {
      uVar10 = *(uint *)(local_30 + 0x11c) & 0xffff;
      if ((&DAT_011e8cf4)[uVar10 * 2] == *(int *)(local_30 + 0x11c)) {
        return (int *)(&DAT_011e8cf0)[uVar10 * 2];
      }
      return (int *)0x0;
    }
  }
  return local_20;
}



// 00782710  FUN_00782710

void FUN_00782710(void)

{
  FUN_007813a0();
  return;
}



// 00782720  FUN_00782720

void FUN_00782720(void)

{
  FUN_007813e0();
  return;
}



// 00782730  FUN_00782730

void FUN_00782730(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((char)in_ECX[0x116] == '\0') || ((char)param_1 != '\0')) {
    *(undefined1 *)(in_ECX + 0x116) = 1;
    iVar3 = *(int *)(DAT_0127905c + 0x268);
    if ((*(char *)((int)in_ECX + 0x23a) == '\0') && (*(char *)(DAT_01279074 + 0x10d) != '\0')) {
      if ((char)in_ECX[0x111] == '\0') {
        uVar1 = ~in_ECX[0x115] & in_ECX[0x110] | ~in_ECX[0x110] & in_ECX[0x115];
      }
      else {
        Ordinal_5020(in_ECX[0x113],in_ECX[0x114],&param_1);
        uVar1 = param_1;
      }
      uVar1 = uVar1 + iVar3;
      if ((int)uVar1 < 0) {
        uVar1 = 0;
      }
      if ((char)in_ECX[0x111] == '\0') {
        in_ECX[0x115] = ~uVar1 & in_ECX[0x110] | ~in_ECX[0x110] & uVar1;
      }
      else {
        Ordinal_5021(in_ECX[0x113],in_ECX[0x114],uVar1);
      }
      in_ECX[0x120] = in_ECX[0x120] + iVar3;
      in_ECX[0x117] = in_ECX[0x117] + iVar3;
      if (in_ECX[0x120] < 0) {
        in_ECX[0x120] = 0;
      }
    }
    local_8 = DAT_01277b08;
    local_4 = DAT_01277b0c;
    puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0xc0))();
    local_8 = *puVar2;
    local_4 = puVar2[1];
    iVar3 = FUN_00755200(&local_8);
    if ((*(char *)((int)in_ECX + 0x23a) == '\0') && (*(char *)(DAT_01279074 + 0x10d) != '\0')) {
      if ((char)in_ECX[0x111] == '\0') {
        uVar1 = ~in_ECX[0x115] & in_ECX[0x110] | ~in_ECX[0x110] & in_ECX[0x115];
      }
      else {
        Ordinal_5020(in_ECX[0x113],in_ECX[0x114],&param_1);
        uVar1 = param_1;
      }
      uVar1 = uVar1 + iVar3;
      if ((int)uVar1 < 0) {
        uVar1 = 0;
      }
      if ((char)in_ECX[0x111] == '\0') {
        in_ECX[0x115] = ~uVar1 & in_ECX[0x110] | ~in_ECX[0x110] & uVar1;
      }
      else {
        Ordinal_5021(in_ECX[0x113],in_ECX[0x114],uVar1);
      }
      in_ECX[0x120] = in_ECX[0x120] + iVar3;
      in_ECX[0x117] = in_ECX[0x117] + iVar3;
      if (in_ECX[0x120] < 0) {
        in_ECX[0x120] = 0;
      }
    }
  }
  return;
}



// 00782940  FUN_00782940

void FUN_00782940(void)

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



// 007829d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0x60,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102068,1);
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



// 00782a30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0x60,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102068,1);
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



// 00782b30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x60,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102068,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if ((undefined8 *)(puVar1 + 2) != (undefined8 *)0x0) {
    *(undefined8 *)(puVar1 + 2) = *param_3;
    if (param_3 == (undefined8 *)0xfffffff8) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = param_3 + 10;
    }
    puVar1[0x16] = *(undefined4 *)puVar3;
    puVar1[0x17] = *(undefined4 *)((int)puVar3 + 4);
    puVar1[4] = Netlib::Moniker::vftable;
    puVar4 = (undefined4 *)((int)param_3 + 0xc);
    puVar5 = puVar1 + 5;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar1[4] = Adept::PlayerIdentifier::vftable;
  }
  return;
}



// 00782bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x60,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102068,1);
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
    if (param_3 == (undefined4 *)0xfffffff8) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = param_3 + 0x14;
    }
    puVar1[0x16] = *puVar3;
    puVar1[0x17] = puVar3[1];
    puVar1[4] = Netlib::Moniker::vftable;
    puVar3 = param_3 + 3;
    puVar4 = puVar1 + 5;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar1[4] = Adept::PlayerIdentifier::vftable;
  }
  return;
}



// 00782cd0  sr::srPlayer::vf38

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void sr::srPlayer::vf38(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  undefined1 auStack_66b8 [2];
  undefined1 auStack_66b6 [10];
  undefined4 local_66ac;
  undefined4 local_66a8;
  undefined4 local_66a4;
  undefined4 local_66a0;
  undefined4 local_669c;
  undefined4 local_6698;
  undefined4 local_6694;
  undefined4 local_6690;
  undefined4 local_668c;
  undefined4 local_6688;
  undefined4 local_6684;
  undefined4 local_6680;
  undefined4 local_667c;
  undefined4 local_6678;
  undefined4 local_6674;
  undefined4 local_6670;
  undefined4 local_666c;
  undefined4 local_6668;
  undefined4 local_6664;
  undefined4 local_6660;
  undefined4 local_665c;
  undefined4 local_6658;
  undefined4 local_6654;
  undefined4 local_6650;
  undefined4 local_664c;
  undefined4 local_6648;
  undefined4 local_6644;
  undefined **local_6640;
  void *local_663c;
  int local_6634;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e545eb;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66b8;
  ExceptionList = &local_1c;
  Connect::ParamErrorBase::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_66b8 + -8));
  local_14 = 0;
  local_6670 = 0x3f800000;
  local_666c = 0;
  local_6668 = 0;
  local_6664 = 0;
  local_6660 = 0x3f800000;
  local_665c = 0;
  local_6658 = 0;
  local_6654 = 0;
  local_6650 = 0x3f800000;
  local_664c = 0;
  local_6648 = 0;
  local_6644 = 0;
  piVar1 = (int *)FUN_0052ac70(in_ECX + 0x228,&local_6670,0xffffff3f,0,&local_6640,1,0,0);
  if (local_6634 < 1) {
    if (piVar1 != (int *)0x0) {
      local_66a0 = 0x3f800000;
      local_6690 = 0x3f800000;
      local_6680 = 0x3f800000;
      local_669c = 0;
      local_6698 = 0;
      local_6694 = 0;
      local_668c = 0;
      local_6688 = 0;
      local_6684 = 0;
      local_6678 = 0x40000000;
      local_667c = 0;
      local_6674 = 0;
      local_66ac = 0;
      local_66a8 = 0x40490fdb;
      local_66a4 = 0;
      FUN_004f11a0(&local_66ac);
      (**(code **)(*piVar1 + 0x90))(&local_66a0);
      (**(code **)(*piVar1 + 0xb8))(0,0xffffffdf);
      piVar2 = (int *)FUN_004eb140();
      (**(code **)(*piVar2 + 0x8c))(piVar1);
      (**(code **)(*piVar1 + 0xb8))(0,0xffffffdf);
    }
  }
  else {
    FUN_0048e5a0();
  }
  local_14 = 0xffffffff;
  local_6640 = Connect::ParamErrorBase::vftable;
  if (local_663c != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_663c,4,*(int *)((int)local_663c + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)local_663c + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_66b8);
  return;
}



// 00782f40  FUN_00782f40

void FUN_00782f40(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_2 != -1) {
    FUN_00781f80(param_1,param_2);
    return;
  }
  if (param_3 == -1) {
    FUN_0077ecd0(param_1,param_4);
    return;
  }
  FUN_00781f80(param_1,param_3);
  return;
}



// 00782f80  sr::srPlayer::vf43

void sr::srPlayer::vf43(void)

{
  double dVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  uint uVar8;
  int *piVar9;
  float10 fVar10;
  double dVar11;
  undefined4 uVar12;
  int *local_2f4;
  undefined4 uStack_2f0;
  int *local_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  float fStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  float fStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  float fStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  float fStack_284;
  undefined8 local_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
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
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int aiStack_200 [3];
  undefined1 auStack_1f4 [148];
  undefined1 auStack_160 [48];
  undefined1 auStack_130 [48];
  undefined1 auStack_100 [48];
  undefined1 auStack_d0 [204];
  
  local_2f4 = (int *)(&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2] != in_ECX[0x47]) {
    local_2f4 = (int *)0x0;
  }
  cVar3 = FUN_0077e2a0();
  if (cVar3 != '\0') {
    iVar4 = FUN_0074c0d0();
    if (iVar4 == 0) {
      return;
    }
    local_2f4 = (int *)FUN_008f6910();
  }
  if (local_2f4 == (int *)0x0) {
    return;
  }
  iVar4 = FUN_005bb620();
  if (iVar4 == 0) {
    return;
  }
  piVar9 = (int *)in_ECX[0xb5];
  local_280 = 3.4028234663852886e+38;
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  local_2e8 = SUB84(dVar1,0);
  uStack_2f0 = (int *)(uint)(uint3)uStack_2f0;
  if (piVar9 != (int *)in_ECX[0xb6]) {
    do {
      uVar8 = *(uint *)(*piVar9 + 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(*piVar9 + 4)) || ((&DAT_011e8cf0)[uVar8 * 2] == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar9,DAT_011e86d8);
      }
      if (((*(char *)*piVar9 != '\0') || (((char *)*piVar9)[2] != '\0')) &&
         (cVar3 = FUN_004e9f30(in_ECX + 0x4a), cVar3 != '\0')) {
        uStack_2f0 = (int *)CONCAT13(1,(uint3)uStack_2f0);
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != (int *)in_ECX[0xb6]);
  }
  cVar3 = (**(code **)(*in_ECX + 0x4c))();
  if ((cVar3 != '\0') || (cVar3 = (**(code **)(*in_ECX + 0x80))(), cVar3 == '\0')) {
    FUN_0077eef0(local_2f4);
    if ((uStack_2f0._3_1_ != '\0') || (dVar1 <= *(double *)(in_ECX + 0xae) + 8.0)) {
      if (local_2f4[0x125] == 2) {
        uVar12 = 3;
        goto LAB_00783186;
      }
    }
    else if (local_2f4[0x125] == 3) {
      uVar12 = 2;
LAB_00783186:
      FUN_00966050(uVar12);
    }
  }
  piVar9 = (int *)in_ECX[0xb6];
  local_2ec = piVar9;
  if (in_ECX[0xb1] != -1) {
    local_2ec = (int *)in_ECX[0xb5];
    piVar5 = piVar9;
    if (local_2ec != piVar9) {
      do {
        if (*(int *)(*local_2ec + 4) == in_ECX[0xb3]) {
          piVar5 = local_2ec;
          if (local_2ec != piVar9) goto LAB_007831ea;
          break;
        }
        local_2ec = local_2ec + 1;
      } while (local_2ec != piVar9);
    }
    local_2ec = piVar5;
    FUN_00584e10(in_ECX[0xb1]);
    in_ECX[0xb1] = -1;
  }
LAB_007831ea:
  if ((in_ECX[0xb1] == -1) && (piVar5 = (int *)in_ECX[0xb5], piVar5 != piVar9)) {
    dVar11 = local_280;
    do {
      puVar2 = (undefined1 *)*piVar5;
      if (*(double *)(puVar2 + 0xb0) < dVar11) {
        local_2ec = piVar5;
        dVar11 = *(double *)(puVar2 + 0xb0);
      }
      if (4.0 < dVar1 - *(double *)(puVar2 + 8)) {
        puVar2[1] = 0;
        puVar2[2] = 0;
        *puVar2 = 0;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar9);
  }
  if (local_2ec == piVar9) goto LAB_0078388b;
  if (in_ECX[0xb1] != -1) {
    aiStack_200[1] = 0;
    iVar4 = FUN_00585340(in_ECX[0xb1],aiStack_200);
    if (iVar4 == 0) {
      in_ECX[0xb1] = -1;
      if (2 < aiStack_200[0]) goto LAB_0078388b;
    }
    else {
      if (iVar4 != 1) {
        if (iVar4 == 3) {
          in_ECX[0xb1] = -1;
        }
        goto LAB_0078388b;
      }
      in_ECX[0xb1] = -1;
    }
    cVar3 = *(char *)*local_2ec;
    *(char *)*local_2ec = '\x01';
    *(double *)(*local_2ec + 8) = dVar1;
    if (cVar3 == '\0') {
      *(double *)(*local_2ec + 0xb8) = dVar1;
    }
    goto LAB_0078388b;
  }
  if (((in_ECX[0x42] < 1) || (iVar6 = FUN_004dbae0(), iVar6 == 0)) || (local_2f4[0x3e6] != 4)) {
    FUN_007af4c0(&uStack_260);
  }
  else {
    FUN_00514b80(iVar6 + 0x90);
  }
  uStack_230 = uStack_260;
  uStack_22c = uStack_25c;
  uStack_228 = uStack_258;
  uStack_224 = uStack_254;
  uStack_220 = uStack_250;
  uStack_21c = uStack_24c;
  uStack_218 = uStack_248;
  uStack_214 = uStack_244;
  uStack_210 = uStack_240;
  uStack_20c = uStack_23c;
  uStack_208 = uStack_238;
  uStack_204 = uStack_234;
  uVar8 = *(uint *)(*local_2ec + 4) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
  if ((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(*local_2ec + 4)) {
    piVar9 = (int *)0x0;
  }
  uVar12 = (&DAT_011e8cf0)[(piVar9[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(piVar9[0x18] & 0xffffU) * 2] != piVar9[0x18]) {
    uVar12 = 0;
  }
  iVar6 = (**(code **)(*piVar9 + 0x124))(uVar12);
  local_280 = (double)CONCAT44(*(undefined4 *)(iVar6 + 0x24),(float)local_280);
  uStack_278 = *(undefined4 *)(iVar6 + 0x28);
  uStack_274 = *(undefined4 *)(iVar6 + 0x2c);
  FUN_005f8db0();
  FUN_005f9870(&uStack_234,(int)&local_280 + 4);
  *(ulonglong *)(*uStack_2f0 + 0xb0) = CONCAT44(local_2e8,local_2ec);
  FUN_005d0a40(auStack_1f4);
  fVar10 = (float10)(**(code **)(*in_ECX + 0x118))();
  fStack_284 = (float)fVar10;
  fVar10 = (float10)(**(code **)(*in_ECX + 0x114))();
  if ((float)local_280 <= 0.0) {
    uVar12 = (**(code **)(*in_ECX + 0x110))();
    uVar7 = (**(code **)(*in_ECX + 0x110))(uVar12);
    cVar3 = FUN_005f8eb0(uVar7,uVar12);
  }
  else {
    cVar3 = FUN_005f97a0((float)fVar10,(float)local_280);
  }
  if (cVar3 == '\0') {
LAB_0078357f:
    cVar3 = FUN_0077e2a0();
    local_2ec = uStack_2f0;
    if (cVar3 == '\0') goto LAB_0078388b;
  }
  else {
    iVar6 = *local_2f4;
    uVar12 = FUN_004ce200();
    uVar7 = (**(code **)(iVar6 + 0x124))(uVar12);
    FUN_005f8db0();
    FUN_005f9870(uVar7,(int)&local_280 + 4);
    uVar7 = (**(code **)(*in_ECX + 0x110))();
    uVar7 = (**(code **)(*in_ECX + 0x110))(uVar7);
    cVar3 = FUN_005f8eb0(uVar7,uVar12);
    uStack_2f0 = local_2ec;
    if (cVar3 == '\0') goto LAB_0078357f;
  }
  cVar3 = FUN_00488ca0(DAT_0195414c);
  if ((cVar3 != '\0') && (cVar3 = (**(code **)(*DAT_0127905c + 0x270))(in_ECX + 4), cVar3 != '\0'))
  {
    *(undefined1 *)(*local_2ec + 2) = 1;
    *(double *)(*local_2ec + 8) = dVar1;
  }
  iVar6 = FUN_005293e0(piVar9);
  if (iVar6 != 0) {
    FUN_007ab420(&uStack_2c8);
    uStack_26c = uStack_2c8;
    uStack_268 = uStack_2c4;
    uStack_264 = uStack_2c0;
    FUN_007ab420(&uStack_2c8);
    uStack_2bc = uStack_2c8;
    uStack_2b8 = uStack_2c4;
    uStack_2b4 = uStack_2c0;
    iVar6 = FUN_006a4fd0();
    if (iVar6 == 0) {
      iVar6 = *piVar9;
      uVar12 = FUN_004ce200();
      iVar6 = (**(code **)(iVar6 + 0x124))(uVar12);
    }
    else {
      iVar6 = FUN_00528510(auStack_100);
    }
    uStack_2b0 = *(undefined4 *)(iVar6 + 0x24);
    uStack_2ac = *(undefined4 *)(iVar6 + 0x28);
    fStack_2a8 = *(float *)(iVar6 + 0x2c);
    iVar6 = FUN_006a4fd0();
    if (iVar6 == 0) {
      uStack_2a4 = uStack_2b0;
      uStack_2a0 = uStack_2ac;
      fStack_29c = fStack_2a8;
    }
    else {
      iVar6 = FUN_00528510(auStack_130);
      uStack_2a4 = *(undefined4 *)(iVar6 + 0x24);
      uStack_2a0 = *(undefined4 *)(iVar6 + 0x28);
      fStack_29c = *(float *)(iVar6 + 0x2c);
    }
    iVar6 = FUN_006a4fd0();
    if (iVar6 == 0) {
      uStack_298 = uStack_2b0;
      uStack_294 = uStack_2ac;
      fStack_290 = fStack_2a8;
    }
    else {
      iVar6 = FUN_00528510(auStack_160);
      uStack_298 = *(undefined4 *)(iVar6 + 0x24);
      uStack_294 = *(undefined4 *)(iVar6 + 0x28);
      fStack_290 = *(float *)(iVar6 + 0x2c);
    }
    iVar6 = FUN_006a4fd0();
    if (iVar6 == 0) {
      uStack_28c = uStack_2b0;
      uStack_288 = uStack_2ac;
      fStack_284 = fStack_2a8;
    }
    else {
      iVar6 = FUN_00528510(auStack_d0);
      uStack_28c = *(undefined4 *)(iVar6 + 0x24);
      uStack_288 = *(undefined4 *)(iVar6 + 0x28);
      fStack_284 = *(float *)(iVar6 + 0x2c);
    }
    iVar4 = FUN_00584d00(1,*(undefined2 *)(iVar4 + 0x10),&uStack_26c,&uStack_2bc,(short)piVar9[1],0)
    ;
    in_ECX[0xb1] = iVar4;
    in_ECX[0xb3] = piVar9[1];
  }
LAB_0078388b:
  FUN_0077f150(local_2f4);
  iVar4 = (&DAT_011e8cf0)[(in_ECX[0xb9] & 0xffffU) * 2];
  if ((((&DAT_011e8cf4)[(in_ECX[0xb9] & 0xffffU) * 2] == in_ECX[0xb9]) && (iVar4 != 0)) &&
     ((uVar8 = *(uint *)(iVar4 + 0x100) & 0xffff, iVar6 = (&DAT_011e8cf0)[uVar8 * 2],
      (&DAT_011e8cf4)[uVar8 * 2] == *(int *)(iVar4 + 0x100) &&
      ((iVar6 != 0 && (cVar3 = FUN_00488ca0(DAT_019579e8), cVar3 != '\0')))))) {
    piVar9 = (int *)in_ECX[0xb6];
    for (piVar5 = (int *)in_ECX[0xb5]; piVar5 != piVar9; piVar5 = piVar5 + 1) {
      uVar8 = *(uint *)(*piVar5 + 4) & 0xffff;
      iVar4 = (&DAT_011e8cf0)[uVar8 * 2];
      if ((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(*piVar5 + 4)) {
        iVar4 = 0;
      }
      if (iVar4 == iVar6) {
        cVar3 = *(char *)*piVar5;
        *(char *)*piVar5 = '\x01';
        *(double *)(*piVar5 + 8) = dVar1;
        if (cVar3 == '\0') {
          *(double *)(*piVar5 + 0xb8) = dVar1;
        }
      }
    }
  }
  return;
}



// 007839d0  FUN_007839d0

float10 FUN_007839d0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  double dVar2;
  
  dVar2 = 0.0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x1e8);
      puVar1 != *(undefined4 **)(in_ECX + 0x1e8); puVar1 = (undefined4 *)*puVar1) {
    dVar2 = *(double *)(puVar1 + 2) + dVar2;
  }
  return (float10)dVar2;
}



// 00783a10  FUN_00783a10

float10 FUN_00783a10(void)

{
  undefined4 *puVar1;
  int in_ECX;
  float fVar2;
  
  fVar2 = 0.0;
  for (puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 500);
      puVar1 != *(undefined4 **)(in_ECX + 500); puVar1 = (undefined4 *)*puVar1) {
    fVar2 = (float)puVar1[2] + fVar2;
  }
  return (float10)fVar2;
}



// 00783a50  FUN_00783a50

void FUN_00783a50(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 *puStack_a4;
  undefined1 **ppuStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_8c [4];
  int local_88;
  int local_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [76];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e5462b;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_8c;
  uStack_9c = DAT_01106d90 ^ (uint)(auStack_8c + -0xc);
  ExceptionList = &local_14;
  ppuStack_a0 = (undefined1 **)0xff;
  local_84 = param_1;
  puStack_a4 = (undefined1 *)0x783a9f;
  FUN_004e8df0();
  ppuStack_a0 = (undefined1 **)0x783aa4;
  AK::SoundEngine::RenderAudio_dup();
  uStack_c = 0;
  ppuStack_a0 = (undefined1 **)0x783ab9;
  cVar3 = FUN_0063d190();
  iVar2 = DAT_01279074;
  if (((((cVar3 != '\0') && (DAT_01279074 != 0)) && (DAT_0127905c != 0)) &&
      ((iVar1 = *(int *)(param_1 + 0x1d4), iVar1 != -0x80000000 &&
       (ppuStack_a0 = *(undefined1 ***)(local_84 + 0x18c), ppuStack_a0 != (undefined1 **)0x80000000)
       ))) && ((ppuStack_a0 == (undefined1 **)0x0 || (ppuStack_a0 == (undefined1 **)0x1)))) {
    puStack_a4 = (undefined1 *)0x783b1b;
    piVar4 = (int *)FUN_004e8df0();
    local_88 = *piVar4;
    puStack_a4 = (undefined1 *)0x783b29;
    ppuStack_a0 = (undefined1 **)iVar1;
    piVar4 = (int *)FUN_007528a0();
    ppuStack_a0 = (undefined1 **)&local_88;
    puStack_a4 = auStack_70;
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x38))();
    puStack_80 = (undefined1 *)*puVar5;
    uStack_7c = puVar5[1];
    ppuStack_a0 = (undefined1 **)(iVar2 + 0xbc);
    puStack_a4 = (undefined1 *)0x783b59;
    FUN_004ec080();
    ppuStack_a0 = (undefined1 **)0x783b62;
    piVar4 = (int *)FUN_00480de0();
    iVar2 = local_84;
    if (piVar4 != (int *)0x0) {
      puVar7 = (undefined1 *)(local_84 + 0x58);
      do {
        ppuStack_a0 = (undefined1 **)0x783b7c;
        FUN_00480d20();
        if (puVar7 == (undefined1 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(iVar2 + 0xa0);
        }
        if ((piVar4[0x2a] == *piVar6) && (piVar4[0x2b] == piVar6[1])) {
          ppuStack_a0 = &puStack_80;
          puStack_a4 = (undefined1 *)0x783bbe;
          (**(code **)(*piVar4 + 0xc0))();
          puStack_a4 = (undefined1 *)0x783bc5;
          cVar3 = FUN_004afad0();
          if ((cVar3 != '\0') && (piVar4[0x4a] == local_88)) {
            ppuStack_a0 = (undefined1 **)0x783be7;
            puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0xc0))();
            puStack_a4 = (undefined1 *)*puVar5;
            puStack_80 = (undefined1 *)&puStack_a4;
            ppuStack_a0 = (undefined1 **)puVar5[1];
            PCNetwork::RaceIdentifier::ctor_dtor(auStack_68);
            ppuStack_a0 = (undefined1 **)0x783c12;
            (**(code **)(*piVar4 + 0xc0))();
            ppuStack_a0 = (undefined1 **)auStack_68;
            puStack_a4 = puVar7;
            ppuStack_a0 = (undefined1 **)FUN_0072d530();
            puStack_a4 = (undefined1 *)0x783c2b;
            Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
          }
          break;
        }
        ppuStack_a0 = (undefined1 **)0x783ba5;
        piVar4 = (int *)FUN_00480de0();
      } while (piVar4 != (int *)0x0);
    }
  }
  uStack_c = 0xffffffff;
  ppuStack_a0 = (undefined1 **)0x783c3b;
  FUN_00631560();
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_8c);
  return;
}



// 00783c60  FUN_00783c60

void FUN_00783c60(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00783c80  FUN_00783c80

void FUN_00783c80(void)

{
  int in_ECX;
  
  FUN_007813a0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00783ca0  FUN_00783ca0

void FUN_00783ca0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00783cc0  FUN_00783cc0

void FUN_00783cc0(void)

{
  int in_ECX;
  
  FUN_007813e0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00783cf0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00783d14) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



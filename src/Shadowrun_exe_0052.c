// Ghidra decompile of Shadowrun.exe - chunk 52

// 00a76970  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a769b0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a76a20  hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf07

void hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf07(void)

{
  return;
}



// 00a76a30  hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf03

void hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkMultiRayConvexAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a76a70  hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf02

void hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  Havok::hk_00a75de0(param_2,param_1,param_3,&local_c);
  return;
}



// 00a76ab0  hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf05

void hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkMultiRayConvexAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a76c20  hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf00

void hkSymmetricAgentLinearCast<hkMultiRayConvexAgent>::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a76c80  hkMultiRayConvexAgent::vf00

void hkMultiRayConvexAgent::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a76d10  hkSymmetricAgent<hkMultiRayConvexAgent>::vf04

void hkSymmetricAgent<hkMultiRayConvexAgent>::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined ***pppuVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = -(float)param_3[8];
  puVar2 = param_3;
  puVar3 = local_50;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = hkSymmetricAgentFlipCastCollector::vftable;
  if (param_5 == 0) {
    pppuVar4 = (undefined ***)0x0;
  }
  else {
    local_80 = hkSymmetricAgentFlipCastCollector::vftable;
    local_7c = 0x7f7fffee;
    local_70 = param_3[8];
    local_6c = param_3[9];
    local_68 = param_3[10];
    local_64 = param_3[0xb];
    local_60 = param_5;
    pppuVar4 = &local_80;
  }
  hkIterativeLinearCastAgent::vf04(param_2,param_1,local_50,&local_b0,pppuVar4);
  return;
}



// 00a76e00  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a76e40  hkSymmetricAgent<hkMultiRayConvexAgent>::vf00

void hkSymmetricAgent<hkMultiRayConvexAgent>::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a76eb0  Havok::hk_00a76eb0

void Havok::hk_00a76eb0(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = *param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_1[1];
  *(undefined4 *)(in_ECX + 0x18) = param_1[2];
  *(undefined4 *)(in_ECX + 0x1c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  return;
}



// 00a76fc0  hkMultiSphereTriangleAgent::vf06

void hkMultiSphereTriangleAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  short *psVar2;
  
  psVar2 = (short *)(in_ECX + 7);
  iVar1 = 8;
  do {
    if (*psVar2 != -1) {
      (**(code **)(*(int *)in_ECX[2] + 0x10))(*psVar2,param_1);
    }
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 00a77080  hkMultiSphereTriangleAgent::vf02

void hkMultiSphereTriangleAgent::vf02(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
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
  int in_ECX;
  int iVar21;
  int iVar22;
  float *pfVar23;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c0 [8];
  float local_a0 [39];
  
  iVar4 = *param_2;
  pfVar20 = (float *)param_2[2];
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  fVar7 = pfVar20[2];
  fVar8 = pfVar20[4];
  fVar9 = pfVar20[5];
  fVar10 = pfVar20[6];
  fVar11 = pfVar20[8];
  fVar12 = pfVar20[9];
  fVar13 = pfVar20[10];
  fVar14 = pfVar20[0xc];
  fVar15 = pfVar20[0xd];
  fVar16 = pfVar20[0xe];
  iVar22 = 2;
  pfVar20 = (float *)(iVar4 + 0x48);
  pfVar23 = local_a0;
  do {
    fVar1 = pfVar20[-2];
    iVar22 = iVar22 + -1;
    pfVar19 = pfVar20 + -4;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    *pfVar23 = fVar14 + fVar3 * fVar11 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar23[1] = fVar12 * fVar3 + fVar1 * fVar6 + fVar9 * fVar2 + fVar15;
    *(float *)((int)local_c0 + (0x10 - (iVar4 + 0x20)) + (int)pfVar19) =
         fVar3 * fVar13 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
    *(undefined4 *)((int)local_c0 + (0x14 - (iVar4 + 0x20)) + (int)pfVar19) = 0;
    pfVar20 = pfVar19;
    pfVar23 = pfVar23 + -4;
  } while (-1 < iVar22);
  iVar17 = *param_1;
  iVar18 = *(int *)(iVar17 + 0x10);
  iVar22 = iVar17 + 0x20;
  pfVar20 = (float *)param_1[2];
  local_e0 = *pfVar20;
  local_dc = pfVar20[1];
  local_d8 = pfVar20[2];
  local_d4 = pfVar20[3];
  fVar5 = pfVar20[4];
  fVar6 = pfVar20[5];
  fVar7 = pfVar20[6];
  fVar8 = pfVar20[8];
  fVar9 = pfVar20[9];
  fVar10 = pfVar20[10];
  fVar11 = pfVar20[0xc];
  fVar12 = pfVar20[0xd];
  fVar13 = pfVar20[0xe];
  iVar21 = iVar18 + -1;
  pfVar20 = (float *)(iVar21 * 0x10 + 8 + iVar22);
  pfVar23 = local_a0 + iVar21 * 4 + 4;
  while( true ) {
    fVar14 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    pfVar19 = pfVar20 + -4;
    fVar15 = pfVar20[-1];
    fVar16 = *pfVar20;
    *pfVar23 = fVar11 + fVar16 * fVar8 + fVar14 * local_e0 + fVar15 * fVar5;
    pfVar23[1] = fVar9 * fVar16 + local_dc * fVar14 + fVar6 * fVar15 + fVar12;
    *(float *)((int)local_a0 + (0x20 - iVar22) + (int)pfVar19) =
         fVar16 * fVar10 + fVar14 * local_d8 + fVar7 * fVar15 + fVar13;
    *(undefined4 *)((int)local_a0 + (0x24 - iVar22) + (int)pfVar19) = 0;
    if (iVar21 < 0) break;
    pfVar20 = pfVar19;
    pfVar23 = pfVar23 + -4;
  }
  iVar22 = 0;
  if (0 < iVar18) {
    pfVar20 = local_a0;
    pfVar23 = (float *)(iVar17 + 0x2c);
    while( true ) {
      pfVar20 = pfVar20 + 4;
      fVar5 = *pfVar23;
      fVar6 = *(float *)(iVar4 + 0x10);
      Geom_TriangleSideTest(pfVar20,local_c0,in_ECX + 0xc,&local_e0);
      if (local_d0 < fVar5 + fVar6) break;
      iVar22 = iVar22 + 1;
      pfVar23 = pfVar23 + 4;
      if (iVar18 <= iVar22) {
        return;
      }
    }
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  return;
}



// 00a77390  Havok::hk_00a77390

void Havok::hk_00a77390(int *param_1,int *param_2,undefined4 param_3,int *param_4)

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
  int iVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  float *local_130;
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
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c0 [8];
  float local_a0 [39];
  
  local_e8 = *param_2;
  pfVar23 = (float *)param_2[2];
  fVar4 = pfVar23[1];
  iVar22 = local_e8 + 0x20;
  fVar5 = *pfVar23;
  fVar6 = pfVar23[2];
  fVar7 = pfVar23[4];
  fVar8 = pfVar23[5];
  fVar9 = pfVar23[6];
  fVar10 = pfVar23[8];
  fVar11 = pfVar23[9];
  fVar12 = pfVar23[10];
  fVar13 = pfVar23[0xc];
  fVar14 = pfVar23[0xd];
  fVar15 = pfVar23[0xe];
  iVar20 = 2;
  pfVar23 = (float *)(local_e8 + 0x48);
  pfVar19 = local_a0;
  do {
    fVar1 = pfVar23[-2];
    iVar20 = iVar20 + -1;
    pfVar18 = pfVar23 + -4;
    fVar2 = pfVar23[-1];
    fVar3 = *pfVar23;
    *pfVar19 = fVar13 + fVar3 * fVar10 + fVar1 * fVar5 + fVar2 * fVar7;
    pfVar19[1] = fVar11 * fVar3 + fVar1 * fVar4 + fVar8 * fVar2 + fVar14;
    *(float *)((int)local_c0 + (0x10 - iVar22) + (int)pfVar18) =
         fVar3 * fVar12 + fVar1 * fVar6 + fVar9 * fVar2 + fVar15;
    *(undefined4 *)((int)local_c0 + (0x14 - iVar22) + (int)pfVar18) = 0;
    pfVar23 = pfVar18;
    pfVar19 = pfVar19 + -4;
  } while (-1 < iVar20);
  iVar16 = *param_1;
  iVar17 = *(int *)(iVar16 + 0x10);
  iVar20 = iVar16 + 0x20;
  pfVar23 = (float *)param_1[2];
  local_120 = *pfVar23;
  local_11c = pfVar23[1];
  local_118 = pfVar23[2];
  local_114 = pfVar23[3];
  local_dc = pfVar23[5];
  local_e0 = pfVar23[4];
  local_d4 = pfVar23[7];
  local_d8 = pfVar23[6];
  local_fc = pfVar23[9];
  local_100 = pfVar23[8];
  local_f4 = pfVar23[0xb];
  local_f8 = pfVar23[10];
  local_10c = pfVar23[0xd];
  local_110 = pfVar23[0xc];
  local_104 = pfVar23[0xf];
  local_108 = pfVar23[0xe];
  iVar21 = iVar17 + -1;
  pfVar23 = (float *)(iVar21 * 0x10 + 8 + iVar20);
  pfVar19 = local_a0 + iVar21 * 4 + 4;
  while( true ) {
    fVar4 = pfVar23[-2];
    iVar21 = iVar21 + -1;
    pfVar18 = pfVar23 + -4;
    fVar5 = pfVar23[-1];
    local_e4 = *pfVar23;
    *pfVar19 = local_110 + local_e4 * local_100 + fVar4 * local_120 + fVar5 * local_e0;
    pfVar19[1] = local_fc * local_e4 + local_11c * fVar4 + local_dc * fVar5 + local_10c;
    *(float *)((int)local_a0 + (0x20 - iVar20) + (int)pfVar18) =
         local_e4 * local_f8 + fVar4 * local_118 + local_d8 * fVar5 + local_108;
    *(undefined4 *)((int)local_a0 + (0x24 - iVar20) + (int)pfVar18) = 0;
    if (iVar21 < 0) break;
    pfVar23 = pfVar18;
    pfVar19 = pfVar19 + -4;
  }
  hk_00af9020(iVar22,&local_120);
  iVar22 = 0;
  if (0 < iVar17) {
    local_130 = local_a0;
    pfVar23 = (float *)(iVar16 + 0x2c);
    while( true ) {
      local_130 = local_130 + 4;
      fVar4 = *pfVar23;
      fVar5 = *(float *)(local_e8 + 0x10);
      Geom_TriangleSideTest(local_130,local_c0,&local_120,&local_e0);
      if (local_d0 < fVar4 + fVar5) break;
      iVar22 = iVar22 + 1;
      pfVar23 = pfVar23 + 4;
      if (iVar17 <= iVar22) {
        return;
      }
    }
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  return;
}



// 00a776c0  hkMultiSphereTriangleAgent::vf03

void hkMultiSphereTriangleAgent::vf03(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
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
  int iVar18;
  undefined8 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  int in_ECX;
  float *pfVar23;
  int iVar24;
  int iVar25;
  int local_158;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int *local_d0;
  int *local_cc;
  float local_c0 [8];
  float local_a0 [39];
  
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtMultiSphereTriangle";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  pfVar22 = (float *)param_2[2];
  fVar6 = *pfVar22;
  fVar7 = pfVar22[1];
  fVar8 = pfVar22[2];
  fVar9 = pfVar22[4];
  fVar10 = pfVar22[5];
  fVar11 = pfVar22[6];
  fVar12 = pfVar22[8];
  fVar13 = pfVar22[9];
  fVar14 = pfVar22[10];
  fVar15 = pfVar22[0xc];
  fVar16 = pfVar22[0xd];
  fVar17 = pfVar22[0xe];
  iVar25 = 2;
  pfVar22 = (float *)(iVar5 + 0x48);
  pfVar23 = local_a0;
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar25 = iVar25 + -1;
    pfVar21 = pfVar22 + -4;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    *pfVar23 = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar23[1] = fVar13 * fVar3 + fVar7 * fVar1 + fVar10 * fVar2 + fVar16;
    *(float *)((int)local_c0 + (0x10 - (iVar5 + 0x20)) + (int)pfVar21) =
         fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    *(undefined4 *)((int)local_c0 + (0x14 - (iVar5 + 0x20)) + (int)pfVar21) = 0;
    if (iVar25 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  iVar18 = *param_1;
  local_158 = *(int *)(iVar18 + 0x10);
  iVar25 = iVar18 + 0x20;
  pfVar22 = (float *)param_1[2];
  local_110 = *pfVar22;
  local_10c = pfVar22[1];
  local_108 = pfVar22[2];
  local_104 = pfVar22[3];
  fVar6 = pfVar22[4];
  fVar7 = pfVar22[5];
  fVar8 = pfVar22[6];
  fVar9 = pfVar22[8];
  fVar10 = pfVar22[9];
  fVar11 = pfVar22[10];
  fVar12 = pfVar22[0xc];
  fVar13 = pfVar22[0xd];
  fVar14 = pfVar22[0xe];
  iVar24 = local_158 + -1;
  pfVar22 = (float *)(iVar24 * 0x10 + 8 + iVar25);
  pfVar23 = local_a0 + iVar24 * 4 + 4;
  while( true ) {
    fVar15 = pfVar22[-2];
    iVar24 = iVar24 + -1;
    pfVar21 = pfVar22 + -4;
    fVar16 = pfVar22[-1];
    fVar17 = *pfVar22;
    *pfVar23 = fVar12 + fVar17 * fVar9 + fVar15 * local_110 + fVar16 * fVar6;
    pfVar23[1] = fVar10 * fVar17 + local_10c * fVar15 + fVar7 * fVar16 + fVar13;
    *(float *)((int)local_a0 + (0x20 - iVar25) + (int)pfVar21) =
         fVar17 * fVar11 + fVar15 * local_108 + fVar8 * fVar16 + fVar14;
    *(undefined4 *)((int)local_a0 + (0x24 - iVar25) + (int)pfVar21) = 0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  local_d0 = param_1;
  local_cc = param_2;
  if (0 < local_158) {
    pfVar23 = local_a0 + 6;
    pfVar22 = (float *)(iVar18 + 0x2c);
    do {
      fVar6 = *pfVar22 + *(float *)(iVar5 + 0x10);
      Geom_TriangleSideTest(pfVar23 + -2,local_c0,in_ECX + 0xc,&local_110);
      if (local_100 < fVar6 + *(float *)(param_3 + 4)) {
        fVar7 = *(float *)(iVar5 + 0x10) - local_100;
        local_f0 = pfVar23[-2] + fVar7 * local_110;
        local_ec = local_10c * fVar7 + pfVar23[-1];
        local_e8 = local_108 * fVar7 + *pfVar23;
        local_e4 = pfVar23[1] + local_104 * fVar7;
        local_e0 = local_110;
        local_dc = local_10c;
        local_d8 = local_108;
        local_d4 = local_100 - fVar6;
        (**(code **)(*param_4 + 4))(&local_f0);
      }
      pfVar23 = pfVar23 + 4;
      pfVar22 = pfVar22 + 4;
      local_158 = local_158 + -1;
    } while (local_158 != 0);
  }
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}



// 00a77af0  Havok::hk_00a77af0

void Havok::hk_00a77af0(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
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
  int iVar18;
  undefined8 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  int iVar25;
  int local_164;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined1 local_100 [16];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int *local_d0;
  int *local_cc;
  float local_c0 [8];
  float local_a0 [39];
  
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtMultiSphereTriangle";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  pfVar22 = (float *)param_2[2];
  fVar6 = *pfVar22;
  fVar7 = pfVar22[1];
  fVar8 = pfVar22[2];
  fVar9 = pfVar22[4];
  fVar10 = pfVar22[5];
  fVar11 = pfVar22[6];
  fVar12 = pfVar22[8];
  fVar13 = pfVar22[9];
  fVar14 = pfVar22[10];
  fVar15 = pfVar22[0xc];
  fVar16 = pfVar22[0xd];
  fVar17 = pfVar22[0xe];
  iVar24 = 2;
  pfVar22 = (float *)(iVar5 + 0x48);
  pfVar23 = local_a0;
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar24 = iVar24 + -1;
    pfVar21 = pfVar22 + -4;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    *pfVar23 = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar23[1] = fVar13 * fVar3 + fVar7 * fVar1 + fVar10 * fVar2 + fVar16;
    *(float *)((int)local_c0 + (0x10 - (iVar5 + 0x20)) + (int)pfVar21) =
         fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    *(undefined4 *)((int)local_c0 + (0x14 - (iVar5 + 0x20)) + (int)pfVar21) = 0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  iVar18 = *param_1;
  local_164 = *(int *)(iVar18 + 0x10);
  iVar24 = iVar18 + 0x20;
  pfVar22 = (float *)param_1[2];
  local_120 = *pfVar22;
  local_11c = pfVar22[1];
  local_118 = pfVar22[2];
  local_114 = pfVar22[3];
  fVar6 = pfVar22[4];
  fVar7 = pfVar22[5];
  fVar8 = pfVar22[6];
  fVar9 = pfVar22[8];
  fVar10 = pfVar22[9];
  fVar11 = pfVar22[10];
  fVar12 = pfVar22[0xc];
  fVar13 = pfVar22[0xd];
  fVar14 = pfVar22[0xe];
  iVar25 = local_164 + -1;
  pfVar22 = (float *)(iVar25 * 0x10 + 8 + iVar24);
  pfVar23 = local_a0 + iVar25 * 4 + 4;
  while( true ) {
    fVar15 = pfVar22[-2];
    iVar25 = iVar25 + -1;
    pfVar21 = pfVar22 + -4;
    fVar16 = pfVar22[-1];
    fVar17 = *pfVar22;
    *pfVar23 = fVar12 + fVar17 * fVar9 + fVar15 * local_120 + fVar16 * fVar6;
    pfVar23[1] = fVar10 * fVar17 + local_11c * fVar15 + fVar7 * fVar16 + fVar13;
    *(float *)((int)local_a0 + (0x20 - iVar24) + (int)pfVar21) =
         fVar17 * fVar11 + fVar15 * local_118 + fVar8 * fVar16 + fVar14;
    *(undefined4 *)((int)local_a0 + (0x24 - iVar24) + (int)pfVar21) = 0;
    if (iVar25 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  local_d0 = param_1;
  local_cc = param_2;
  hk_00af9020(iVar5 + 0x20,local_100);
  if (0 < local_164) {
    pfVar23 = local_a0 + 6;
    pfVar22 = (float *)(iVar18 + 0x2c);
    do {
      fVar6 = *pfVar22 + *(float *)(iVar5 + 0x10);
      Geom_TriangleSideTest(pfVar23 + -2,local_c0,local_100,&local_120);
      if (local_110 < fVar6 + *(float *)(param_3 + 4)) {
        fVar7 = *(float *)(iVar5 + 0x10) - local_110;
        local_f0 = pfVar23[-2] + fVar7 * local_120;
        local_ec = local_11c * fVar7 + pfVar23[-1];
        local_e8 = local_118 * fVar7 + *pfVar23;
        local_e4 = pfVar23[1] + local_114 * fVar7;
        local_e0 = local_120;
        local_dc = local_11c;
        local_d8 = local_118;
        local_d4 = local_110 - fVar6;
        (**(code **)(*param_4 + 4))(&local_f0);
      }
      pfVar23 = pfVar23 + 4;
      pfVar22 = pfVar22 + 4;
      local_164 = local_164 + -1;
    } while (local_164 != 0);
  }
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}



// 00a77f20  Havok_RegisterCollectorTable

/* AI name (med): registers collector callbacks into agent table */

void Havok_RegisterCollectorTable(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a77010;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,5,0x10);
  local_14 = &LAB_00a76f60;
  local_10 = Havok::hk_00a77390;
  local_c = Havok::hk_00a77af0;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,0x10,5);
  return;
}



// 00a78000  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a78100  hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf07

void hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf07(void)

{
  return;
}



// 00a78120  hkMultiSphereTriangleAgent::vf00

void hkMultiSphereTriangleAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a78160  hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf02

void hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  hkMultiSphereTriangleAgent::vf02(param_2,param_1,param_3,&local_c);
  return;
}



// 00a781a0  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a77390(param_2,param_1,param_3,&local_c);
  return;
}



// 00a781e0  hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf00

void hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a78230  hkMultiSphereTriangleAgent::vf05

void hkMultiSphereTriangleAgent::vf05(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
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
  undefined8 uVar18;
  ushort uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  int in_ECX;
  float *pfVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  float *local_134;
  int local_130;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  int local_c4;
  float local_c0 [8];
  float local_a0 [39];
  
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtMultiSphereTri";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  local_c4 = *param_2;
  pfVar22 = (float *)param_2[2];
  fVar5 = *pfVar22;
  fVar6 = pfVar22[1];
  fVar7 = pfVar22[2];
  fVar8 = pfVar22[4];
  fVar9 = pfVar22[5];
  fVar10 = pfVar22[6];
  fVar11 = pfVar22[8];
  fVar12 = pfVar22[9];
  fVar13 = pfVar22[10];
  fVar14 = pfVar22[0xc];
  fVar15 = pfVar22[0xd];
  fVar16 = pfVar22[0xe];
  iVar25 = 2;
  pfVar22 = (float *)(local_c4 + 0x48);
  pfVar23 = local_a0;
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar25 = iVar25 + -1;
    pfVar21 = pfVar22 + -4;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    *pfVar23 = fVar14 + fVar3 * fVar11 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar23[1] = fVar12 * fVar3 + fVar6 * fVar1 + fVar9 * fVar2 + fVar15;
    *(float *)((int)local_c0 + (0x10 - (local_c4 + 0x20)) + (int)pfVar21) =
         fVar3 * fVar13 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
    *(undefined4 *)((int)local_c0 + (0x14 - (local_c4 + 0x20)) + (int)pfVar21) = 0;
    if (iVar25 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  iVar17 = *param_1;
  iVar25 = iVar17 + 0x20;
  pfVar22 = (float *)param_1[2];
  local_f0 = *pfVar22;
  local_ec = pfVar22[1];
  local_e8 = pfVar22[2];
  local_e4 = pfVar22[3];
  fVar5 = pfVar22[4];
  fVar6 = pfVar22[5];
  fVar7 = pfVar22[6];
  fVar8 = pfVar22[8];
  fVar9 = pfVar22[9];
  fVar10 = pfVar22[10];
  fVar11 = pfVar22[0xc];
  fVar12 = pfVar22[0xd];
  fVar13 = pfVar22[0xe];
  local_130 = *(int *)(iVar17 + 0x10) + -1;
  pfVar22 = (float *)(local_130 * 0x10 + 8 + iVar25);
  pfVar23 = local_a0 + local_130 * 4 + 4;
  iVar24 = local_130;
  while( true ) {
    fVar14 = pfVar22[-2];
    iVar24 = iVar24 + -1;
    pfVar21 = pfVar22 + -4;
    fVar15 = pfVar22[-1];
    fVar16 = *pfVar22;
    *pfVar23 = fVar11 + fVar16 * fVar8 + fVar14 * local_f0 + fVar15 * fVar5;
    pfVar23[1] = fVar9 * fVar16 + local_ec * fVar14 + fVar6 * fVar15 + fVar12;
    *(float *)((int)local_a0 + (0x20 - iVar25) + (int)pfVar21) =
         fVar16 * fVar10 + fVar14 * local_e8 + fVar7 * fVar15 + fVar13;
    *(undefined4 *)((int)local_a0 + (0x24 - iVar25) + (int)pfVar21) = 0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  if (-1 < local_130) {
    local_134 = (float *)(iVar17 + 0x2c);
    pfVar22 = local_a0 + 6;
    puVar26 = (ushort *)(in_ECX + 0x1c + local_130 * 2);
    do {
      fVar5 = *local_134 + *(float *)(local_c4 + 0x10);
      Geom_TriangleSideTest(pfVar22 + -2,local_c0,in_ECX + 0xc,&local_f0);
      if (fVar5 + *(float *)(param_3 + 4) <= local_e0) {
        if (*puVar26 != 0xffff) {
          (**(code **)(**(int **)(in_ECX + 8) + 0x10))(*puVar26,param_4[1]);
          *puVar26 = 0xffff;
        }
      }
      else {
        fVar6 = *(float *)(local_c4 + 0x10) - local_e0;
        pfVar23 = (float *)*param_4;
        *pfVar23 = pfVar22[-2] + fVar6 * local_f0;
        pfVar23[1] = local_ec * fVar6 + pfVar22[-1];
        pfVar23[2] = local_e8 * fVar6 + *pfVar22;
        pfVar23[3] = fVar6 * local_e4 + pfVar22[1];
        pfVar23[4] = local_f0;
        pfVar23[5] = local_ec;
        pfVar23[6] = local_e8;
        pfVar23[7] = local_e4;
        pfVar23[7] = local_e0 - fVar5;
        if (*puVar26 == 0xffff) {
          uVar19 = (**(code **)(**(int **)(in_ECX + 8) + 8))
                             (param_1,param_2,param_3,param_4,0,pfVar23);
          *puVar26 = uVar19;
          if (uVar19 == 0xffff) goto LAB_00a7863b;
        }
        *param_4 = *param_4 + 0x30;
        pfVar23[8] = (float)(uint)*puVar26;
      }
LAB_00a7863b:
      local_134 = local_134 + 4;
      local_130 = local_130 + -1;
      pfVar22 = pfVar22 + 4;
      puVar26 = puVar26 + -1;
    } while (-1 < local_130);
  }
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}



// 00a786a0  hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf03

void hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkMultiSphereTriangleAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a786e0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a77af0(param_2,param_1,param_3,&local_c);
  return;
}



// 00a78720  hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf05

void hkSymmetricAgentLinearCast<hkMultiSphereTriangleAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkMultiSphereTriangleAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a78950  hkCapsuleTriangleAgent::vf06

void hkCapsuleTriangleAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  short *psVar2;
  
  psVar2 = (short *)(in_ECX + 3);
  iVar1 = 3;
  do {
    if (*psVar2 != -1) {
      (**(code **)(*(int *)in_ECX[2] + 0x10))(*psVar2,param_1);
    }
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 00a78a10  FUN_00a78a10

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
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar7 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
  FUN_00afb2e0(local_60,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar4 + 0x10),param_4
               ,*(undefined4 *)(param_3 + 4),param_5,param_6);
  return;
}



// 00a78ca0  FUN_00a78ca0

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
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar7 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
  FUN_00afb2e0(local_60,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar4 + 0x10),param_4
               ,*(undefined4 *)(param_3 + 4),0,&local_c0);
  if (local_84 <= local_a4) {
    if (local_84 < *(float *)(param_3 + 4)) {
      *param_5 = local_a0;
      param_5[1] = local_9c;
      param_5[2] = local_98;
      param_5[3] = local_94;
      param_5[4] = local_90;
      param_5[5] = local_8c;
      param_5[6] = local_88;
      param_5[7] = local_84;
      return 1;
    }
  }
  else if (local_a4 < *(float *)(param_3 + 4)) {
    *param_5 = local_c0;
    param_5[1] = local_bc;
    param_5[2] = local_b8;
    param_5[3] = local_b4;
    param_5[4] = local_b0;
    param_5[5] = local_ac;
    param_5[6] = local_a8;
    param_5[7] = local_a4;
    return 1;
  }
  return 0;
}



// 00a79010  hkCapsuleTriangleAgent::vf03

void hkCapsuleTriangleAgent::vf03(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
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
  undefined8 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  int in_ECX;
  float *pfVar22;
  int iVar23;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int *local_d0;
  int *local_cc;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtCapsTriangle";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  iVar5 = *param_1;
  local_d0 = param_1;
  pfVar21 = (float *)param_1[2];
  local_cc = param_2;
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  iVar8 = *param_2;
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 1;
  pfVar21 = local_50 + 2;
  pfVar22 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar21 = (float *)param_2[2];
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 2;
  pfVar21 = local_20 + 2;
  pfVar22 = (float *)(iVar8 + 0x48);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  FUN_00afb2e0(local_60,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar8 + 0x10),
               in_ECX + 0x14,*(undefined4 *)(param_3 + 4),0,&local_c0);
  if (local_84 <= local_a4) {
    if (*(float *)(param_3 + 4) <= local_84) goto LAB_00a793d6;
    local_f0 = local_a0;
    local_ec = local_9c;
    local_e8 = local_98;
    local_e4 = local_94;
    local_e0 = local_90;
    local_dc = local_8c;
  }
  else {
    if (*(float *)(param_3 + 4) <= local_a4) goto LAB_00a793d6;
    local_f0 = local_c0;
    local_ec = local_bc;
    local_e8 = local_b8;
    local_e4 = local_b4;
    local_e0 = local_b0;
    local_dc = local_ac;
  }
  (**(code **)(*param_4 + 4))(&local_f0);
LAB_00a793d6:
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}



// 00a79410  Havok::hk_00a79410

void Havok::hk_00a79410(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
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
  undefined8 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  int *local_f0;
  int *local_ec;
  undefined1 local_d4 [20];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtCapsTriangle";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  hk_00af9190(*param_2 + 0x20,local_d4);
  iVar5 = *param_1;
  local_f0 = param_1;
  pfVar21 = (float *)param_1[2];
  local_ec = param_2;
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  iVar8 = *param_2;
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 1;
  pfVar21 = local_50 + 2;
  pfVar22 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar21 = (float *)param_2[2];
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 2;
  pfVar21 = local_20 + 2;
  pfVar22 = (float *)(iVar8 + 0x48);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  FUN_00afb2e0(local_60,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar8 + 0x10),
               local_d4,*(undefined4 *)(param_3 + 4),0,&local_c0);
  if (local_84 <= local_a4) {
    if (*(float *)(param_3 + 4) <= local_84) goto LAB_00a797d6;
    local_110 = local_a0;
    local_10c = local_9c;
    local_108 = local_98;
    local_104 = local_94;
    local_100 = local_90;
    local_fc = local_8c;
  }
  else {
    if (*(float *)(param_3 + 4) <= local_a4) goto LAB_00a797d6;
    local_110 = local_c0;
    local_10c = local_bc;
    local_108 = local_b8;
    local_104 = local_b4;
    local_100 = local_b0;
    local_fc = local_ac;
  }
  (**(code **)(*param_4 + 4))(&local_110);
LAB_00a797d6:
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}



// 00a79810  hkCapsuleTriangleAgent::vf02

void hkCapsuleTriangleAgent::vf02(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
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
  undefined8 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  int in_ECX;
  float *pfVar22;
  int iVar23;
  undefined1 local_c0 [28];
  float local_a4;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtCapsTriangle";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  pfVar21 = (float *)param_1[2];
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  iVar8 = *param_1;
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 1;
  pfVar21 = local_50 + 2;
  pfVar22 = (float *)(iVar8 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar1 * fVar7 + fVar2 * fVar11 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar21 = (float *)param_2[2];
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 2;
  pfVar21 = local_20 + 2;
  pfVar22 = (float *)(iVar5 + 0x48);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  FUN_00afb2e0(local_60,*(undefined4 *)(iVar8 + 0x10),local_40,*(undefined4 *)(iVar5 + 0x10),
               in_ECX + 0x14,*(undefined4 *)(param_3 + 4),0,local_c0);
  if ((local_a4 < 0.0) || (local_84 < 0.0)) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}



// 00a79b40  Havok::hk_00a79b40

void Havok::hk_00a79b40(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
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
  undefined8 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  undefined1 local_d4 [20];
  undefined1 local_c0 [28];
  float local_a4;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtCapsTriangle";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  hk_00af9190(*param_2 + 0x20,local_d4);
  iVar5 = *param_1;
  pfVar21 = (float *)param_1[2];
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  iVar8 = *param_2;
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 1;
  pfVar21 = local_50 + 2;
  pfVar22 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar1 * fVar7 + fVar2 * fVar11 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar21 = (float *)param_2[2];
  fVar6 = *pfVar21;
  fVar7 = pfVar21[1];
  fVar9 = pfVar21[2];
  fVar10 = pfVar21[4];
  fVar11 = pfVar21[5];
  fVar12 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 2;
  pfVar21 = local_20 + 2;
  pfVar22 = (float *)(iVar8 + 0x48);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar21[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  FUN_00afb2e0(local_60,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar8 + 0x10),
               local_d4,*(undefined4 *)(param_3 + 4),0,local_c0);
  if ((local_a4 < 0.0) || (local_84 < 0.0)) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}



// 00a79e80  Havok_RegisterAgentFlipCollectors

/* AI name (med): Registers symmetric agent flip collector callbacks */

void Havok_RegisterAgentFlipCollectors(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a789a0;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,5,7);
  local_14 = &LAB_00a788f0;
  local_10 = Havok::hk_00a79b40;
  local_c = Havok::hk_00a79410;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,7,5);
  return;
}



// 00a79f60  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a7a060  hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf07

void hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf07(void)

{
  return;
}



// 00a7a080  hkCapsuleTriangleAgent::vf00

void hkCapsuleTriangleAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a7a0c0  hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf00

void hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a7a100  Matrix_MultiplyTransformed

/* AI name (med): 4x4 matrix multiply */

void Matrix_MultiplyTransformed
               (int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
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
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar7 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
  FUN_00afb2e0(local_60,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar4 + 0x10),param_4
               ,*(undefined4 *)(param_3 + 4),param_5,param_6);
  return;
}



// 00a7a390  FUN_00a7a390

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
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar7 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
  FUN_00afb2e0(local_60,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar4 + 0x10),param_4
               ,*(undefined4 *)(param_3 + 4),0,&local_c0);
  if (local_84 <= local_a4) {
    if (local_84 < *(float *)(param_3 + 4)) {
      *param_5 = local_a0;
      param_5[1] = local_9c;
      param_5[2] = local_98;
      param_5[3] = local_94;
      param_5[4] = local_90;
      param_5[5] = local_8c;
      param_5[6] = local_88;
      param_5[7] = local_84;
      return 1;
    }
  }
  else if (local_a4 < *(float *)(param_3 + 4)) {
    *param_5 = local_c0;
    param_5[1] = local_bc;
    param_5[2] = local_b8;
    param_5[3] = local_b4;
    param_5[4] = local_b0;
    param_5[5] = local_ac;
    param_5[6] = local_a8;
    param_5[7] = local_a4;
    return 1;
  }
  return 0;
}



// 00a7a6f0  hkCapsuleTriangleAgent::vf05

void hkCapsuleTriangleAgent::vf05(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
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
  undefined8 uVar19;
  ushort uVar20;
  LPVOID pvVar21;
  float *pfVar22;
  int in_ECX;
  float *pfVar23;
  int iVar24;
  ushort *puVar25;
  int local_110;
  undefined1 local_c0 [16];
  float local_b0 [28];
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar21 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar4 = "TtCapsuleTri";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
  }
  iVar5 = *param_1;
  pfVar22 = (float *)param_1[2];
  fVar6 = *pfVar22;
  fVar7 = pfVar22[1];
  iVar8 = *param_2;
  fVar9 = pfVar22[2];
  fVar10 = pfVar22[4];
  fVar11 = pfVar22[5];
  fVar12 = pfVar22[6];
  fVar13 = pfVar22[8];
  fVar14 = pfVar22[9];
  fVar15 = pfVar22[10];
  fVar16 = pfVar22[0xc];
  fVar17 = pfVar22[0xd];
  fVar18 = pfVar22[0xe];
  iVar24 = 1;
  pfVar22 = local_b0 + 2;
  pfVar23 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar23[-2];
    iVar24 = iVar24 + -1;
    fVar2 = pfVar23[-1];
    fVar3 = *pfVar23;
    pfVar22[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar22[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar22 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar22[1] = 0.0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar22 + -4;
    pfVar23 = pfVar23 + -4;
  }
  pfVar22 = (float *)param_2[2];
  fVar6 = *pfVar22;
  fVar7 = pfVar22[1];
  fVar9 = pfVar22[2];
  fVar10 = pfVar22[4];
  fVar11 = pfVar22[5];
  fVar12 = pfVar22[6];
  fVar13 = pfVar22[8];
  fVar14 = pfVar22[9];
  fVar15 = pfVar22[10];
  fVar16 = pfVar22[0xc];
  fVar17 = pfVar22[0xd];
  fVar18 = pfVar22[0xe];
  iVar24 = 2;
  pfVar22 = local_20 + 2;
  pfVar23 = (float *)(iVar8 + 0x48);
  while( true ) {
    fVar1 = pfVar23[-2];
    iVar24 = iVar24 + -1;
    fVar2 = pfVar23[-1];
    fVar3 = *pfVar23;
    pfVar22[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar6 + fVar2 * fVar10;
    pfVar22[-1] = fVar14 * fVar3 + fVar7 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar22 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar22[1] = 0.0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar22 + -4;
    pfVar23 = pfVar23 + -4;
  }
  FUN_00afb2e0(local_c0,*(undefined4 *)(iVar5 + 0x10),local_40,*(undefined4 *)(iVar8 + 0x10),
               in_ECX + 0x14,*(undefined4 *)(param_3 + 4),1,local_b0 + 4);
  puVar25 = (ushort *)(in_ECX + 0xc);
  pfVar22 = local_b0 + 6;
  local_110 = 3;
  do {
    if (*(float *)(param_3 + 4) <= pfVar22[5]) {
      if (*puVar25 != 0xffff) {
        (**(code **)(**(int **)(in_ECX + 8) + 0x10))(*puVar25,param_4[1]);
        *puVar25 = 0xffff;
      }
    }
    else {
      if (*puVar25 == 0xffff) {
        uVar20 = (**(code **)(**(int **)(in_ECX + 8) + 8))
                           (param_1,param_2,param_3,param_4,0,pfVar22 + -2);
        *puVar25 = uVar20;
        if (uVar20 == 0xffff) goto LAB_00a7aa64;
      }
      pfVar23 = (float *)*param_4;
      fVar6 = pfVar22[-2];
      *param_4 = (int)(pfVar23 + 0xc);
      *pfVar23 = fVar6;
      pfVar23[1] = pfVar22[-1];
      pfVar23[2] = *pfVar22;
      pfVar23[3] = pfVar22[1];
      pfVar23[4] = pfVar22[2];
      pfVar23[5] = pfVar22[3];
      pfVar23[6] = pfVar22[4];
      pfVar23[7] = pfVar22[5];
      pfVar23[8] = (float)(uint)*puVar25;
    }
LAB_00a7aa64:
    puVar25 = puVar25 + 1;
    pfVar22 = pfVar22 + 8;
    local_110 = local_110 + -1;
    if (local_110 == 0) {
      pvVar21 = TlsGetValue(DAT_0195b8f8);
      puVar4 = *(undefined4 **)((int)pvVar21 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
        *puVar4 = &DAT_00f2f250;
        uVar19 = rdtsc();
        puVar4[1] = (int)uVar19;
        *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
      }
      return;
    }
  } while( true );
}



// 00a7aab0  hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf02

void hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  hkCapsuleTriangleAgent::vf02(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7aaf0  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a79b40(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7ab30  hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf03

void hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkCapsuleTriangleAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7ab70  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a79410(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7abb0  hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf05

void hkSymmetricAgentLinearCast<hkCapsuleTriangleAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkCapsuleTriangleAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a7adb0  hkCapsuleCapsuleAgent::vf06

void hkCapsuleCapsuleAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  short *psVar2;
  
  psVar2 = (short *)(in_ECX + 3);
  iVar1 = 3;
  do {
    if (*psVar2 != -1) {
      (**(code **)(*(int *)in_ECX[2] + 0x10))(*psVar2,param_1);
    }
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 00a7ae00  Havok::hk_00a7ae00

void Havok::hk_00a7ae00(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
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
  float local_70 [7];
  float local_54;
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20;
  
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  pfVar21 = (float *)param_1[2];
  fVar5 = *pfVar21;
  fVar6 = pfVar21[1];
  fVar7 = pfVar21[2];
  fVar8 = pfVar21[4];
  fVar9 = pfVar21[5];
  fVar10 = pfVar21[6];
  iVar11 = *param_1;
  iVar12 = *param_2;
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 1;
  pfVar21 = local_50 + 2;
  pfVar22 = (float *)(iVar11 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar21[-1] = fVar14 * fVar3 + fVar6 * fVar1 + fVar9 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar7 + fVar10 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar21 = (float *)param_2[2];
  fVar5 = *pfVar21;
  fVar6 = pfVar21[1];
  fVar7 = pfVar21[2];
  fVar8 = pfVar21[4];
  fVar9 = pfVar21[5];
  fVar10 = pfVar21[6];
  fVar13 = pfVar21[8];
  fVar14 = pfVar21[9];
  fVar15 = pfVar21[10];
  fVar16 = pfVar21[0xc];
  fVar17 = pfVar21[0xd];
  fVar18 = pfVar21[0xe];
  iVar23 = 1;
  pfVar21 = local_70 + 2;
  pfVar22 = (float *)(iVar12 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar21[-1] = fVar14 * fVar3 + fVar6 * fVar1 + fVar9 * fVar2 + fVar17;
    *pfVar21 = fVar3 * fVar15 + fVar1 * fVar7 + fVar10 * fVar2 + fVar18;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  local_a0 = local_50[0] - local_70[4];
  local_9c = local_50[1] - local_70[5];
  local_98 = local_50[2] - local_70[6];
  local_94 = local_50[3] - local_54;
  local_90 = local_70[0] - local_80;
  local_8c = local_70[1] - local_7c;
  local_88 = local_70[2] - local_78;
  local_84 = local_70[3] - local_74;
  Math_ClosestPointsSegments(local_70 + 4,&local_a0,&local_80,&local_90,local_40);
  fVar5 = *(float *)(iVar12 + 0x10) + *(float *)(iVar11 + 0x10);
  if (local_20 < fVar5 * fVar5) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}



// 00a7b1b0  hkCapsuleCapsuleAgent::vf02

void hkCapsuleCapsuleAgent::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::hk_00a7ae00(param_1,param_2,param_3,param_4);
  return;
}



// 00a7b1d0  FUN_00a7b1d0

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
  fVar16 = pfVar19[0xc];
  fVar17 = pfVar19[0xd];
  fVar18 = pfVar19[0xe];
  iVar21 = 1;
  pfVar19 = local_40 + 2;
  pfVar20 = (float *)(iVar6 + 0x38);
  while( true ) {
    fVar2 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar3 = pfVar20[-1];
    fVar4 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar4 * fVar13 + fVar2 * fVar7 + fVar3 * fVar10;
    pfVar19[-1] = fVar14 * fVar4 + fVar8 * fVar2 + fVar11 * fVar3 + fVar17;
    *pfVar19 = fVar4 * fVar15 + fVar2 * fVar9 + fVar12 * fVar3 + fVar18;
    pfVar19[1] = 0.0;
    if (iVar21 < 0) break;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  }
  FUN_00af9fa0(local_30,*(undefined4 *)(iVar5 + 0x10),local_50,*(undefined4 *)(iVar6 + 0x10));
  return;
}



// 00a7b460  Mat4_MultiplyTransform

/* AI name (med): Multiplies vector block by matrix fields, stores results */

void Mat4_MultiplyTransform(int param_1,undefined4 param_2)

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
  int *in_EAX;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int *unaff_ESI;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  iVar4 = *unaff_ESI;
  iVar5 = *in_EAX;
  pfVar18 = (float *)in_EAX[2];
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
  pfVar18 = local_20 + 2;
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
  pfVar18 = (float *)unaff_ESI[2];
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
  pfVar18 = local_40 + 2;
  pfVar19 = (float *)(iVar4 + 0x38);
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar7 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
  Math_SweepSpheresTime
            (local_30,*(undefined4 *)(iVar5 + 0x10),local_50,*(undefined4 *)(iVar4 + 0x10),
             *(undefined4 *)(param_1 + 4),param_2);
  return;
}



// 00a7b6f0  hkCapsuleCapsuleAgent::vf03

void hkCapsuleCapsuleAgent::vf03(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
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
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  LPVOID pvVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  undefined1 local_80 [32];
  int *local_60;
  int *local_5c;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar19 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar19 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar19 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar19 + 4) = puVar4 + 3;
  }
  iVar21 = *param_1;
  local_60 = param_1;
  pfVar20 = (float *)param_1[2];
  local_5c = param_2;
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  iVar7 = *param_2;
  fVar8 = pfVar20[2];
  fVar9 = pfVar20[4];
  fVar10 = pfVar20[5];
  fVar11 = pfVar20[6];
  fVar12 = pfVar20[8];
  fVar13 = pfVar20[9];
  fVar14 = pfVar20[10];
  fVar15 = pfVar20[0xc];
  fVar16 = pfVar20[0xd];
  fVar17 = pfVar20[0xe];
  iVar23 = 1;
  pfVar20 = local_20 + 2;
  pfVar22 = (float *)(iVar21 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar20[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar5 + fVar2 * fVar9;
    pfVar20[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar20 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar20[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar20 = pfVar20 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar20 = (float *)param_2[2];
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  fVar8 = pfVar20[2];
  fVar9 = pfVar20[4];
  fVar10 = pfVar20[5];
  fVar11 = pfVar20[6];
  fVar12 = pfVar20[8];
  fVar13 = pfVar20[9];
  fVar14 = pfVar20[10];
  fVar15 = pfVar20[0xc];
  fVar16 = pfVar20[0xd];
  fVar17 = pfVar20[0xe];
  iVar23 = 1;
  pfVar20 = local_40 + 2;
  pfVar22 = (float *)(iVar7 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar20[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar5 + fVar2 * fVar9;
    pfVar20[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar20 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar20[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar20 = pfVar20 + -4;
    pfVar22 = pfVar22 + -4;
  }
  iVar21 = Math_SweepSpheresTime
                     (local_30,*(undefined4 *)(iVar21 + 0x10),local_50,*(undefined4 *)(iVar7 + 0x10)
                      ,*(undefined4 *)(param_3 + 4),local_80);
  if (iVar21 == 0) {
    (**(code **)(*param_4 + 4))(local_80);
  }
  pvVar19 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar19 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar19 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar19 + 4) = puVar4 + 3;
  }
  return;
}



// 00a7ba20  Skin_ComputeBoneMatrices

/* AI guess (low): Skin_ComputeBoneMatrices - Transforms bone matrices with TtCaps profiling marker;
   truncated
   AI name (med): transforms bone matrices, profiling marker in TLS */

void Skin_ComputeBoneMatrices(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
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
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  LPVOID pvVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  undefined1 local_80 [32];
  int *local_60;
  int *local_5c;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar19 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar19 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar19 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar19 + 4) = puVar4 + 3;
  }
  iVar21 = *param_1;
  local_60 = param_1;
  pfVar20 = (float *)param_1[2];
  local_5c = param_2;
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  iVar7 = *param_2;
  fVar8 = pfVar20[2];
  fVar9 = pfVar20[4];
  fVar10 = pfVar20[5];
  fVar11 = pfVar20[6];
  fVar12 = pfVar20[8];
  fVar13 = pfVar20[9];
  fVar14 = pfVar20[10];
  fVar15 = pfVar20[0xc];
  fVar16 = pfVar20[0xd];
  fVar17 = pfVar20[0xe];
  iVar23 = 1;
  pfVar20 = local_20 + 2;
  pfVar22 = (float *)(iVar21 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar20[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar5 + fVar2 * fVar9;
    pfVar20[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar20 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar20[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar20 = pfVar20 + -4;
    pfVar22 = pfVar22 + -4;
  }
  pfVar20 = (float *)param_2[2];
  fVar5 = *pfVar20;
  fVar6 = pfVar20[1];
  fVar8 = pfVar20[2];
  fVar9 = pfVar20[4];
  fVar10 = pfVar20[5];
  fVar11 = pfVar20[6];
  fVar12 = pfVar20[8];
  fVar13 = pfVar20[9];
  fVar14 = pfVar20[10];
  fVar15 = pfVar20[0xc];
  fVar16 = pfVar20[0xd];
  fVar17 = pfVar20[0xe];
  iVar23 = 1;
  pfVar20 = local_40 + 2;
  pfVar22 = (float *)(iVar7 + 0x38);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar20[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar5 + fVar2 * fVar9;
    pfVar20[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar20 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar20[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar20 = pfVar20 + -4;
    pfVar22 = pfVar22 + -4;
  }
  iVar21 = Math_SweepSpheresTime
                     (local_30,*(undefined4 *)(iVar21 + 0x10),local_50,*(undefined4 *)(iVar7 + 0x10)
                      ,*(undefined4 *)(param_3 + 4),local_80);
  if (iVar21 == 0) {
    (**(code **)(*param_4 + 4))(local_80);
  }
  pvVar19 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar19 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar19 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar19 + 4) = puVar4 + 3;
  }
  return;
}



// 00a7bd40  Havok_RegisterCollisionCallbacks

/* AI name (med): sets callback table entries for collision types */

void Havok_RegisterCollisionCallbacks(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_3 = 0;
  local_14 = &LAB_00a7ad60;
  local_10 = Havok::hk_00a7ae00;
  local_c = Skin_ComputeBoneMatrices;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  Physics_AddCollectorEntries(&local_14,7,7);
  return;
}



// 00a7bda0  hkCapsuleCapsuleAgent::vf00

void hkCapsuleCapsuleAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a7bde0  hkCapsuleCapsuleAgent::vf05

void hkCapsuleCapsuleAgent::vf05(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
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
  undefined8 uVar19;
  ushort uVar20;
  LPVOID pvVar21;
  float *pfVar22;
  int in_ECX;
  float *pfVar23;
  int iVar24;
  ushort *puVar25;
  int local_100;
  float local_b0 [15];
  undefined4 local_74;
  undefined4 local_54;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar21 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
  }
  local_b0[7] = *(float *)(param_3 + 4);
  iVar5 = *param_1;
  pfVar22 = (float *)param_1[2];
  iVar6 = *param_2;
  fVar7 = *pfVar22;
  fVar8 = pfVar22[1];
  fVar9 = pfVar22[2];
  fVar10 = pfVar22[4];
  fVar11 = pfVar22[5];
  fVar12 = pfVar22[6];
  fVar13 = pfVar22[8];
  fVar14 = pfVar22[9];
  fVar15 = pfVar22[10];
  fVar16 = pfVar22[0xc];
  fVar17 = pfVar22[0xd];
  fVar18 = pfVar22[0xe];
  iVar24 = 1;
  pfVar22 = local_20 + 2;
  pfVar23 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar23[-2];
    iVar24 = iVar24 + -1;
    fVar2 = pfVar23[-1];
    fVar3 = *pfVar23;
    pfVar22[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10;
    pfVar22[-1] = fVar14 * fVar3 + fVar8 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar22 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar22[1] = 0.0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar22 + -4;
    pfVar23 = pfVar23 + -4;
  }
  pfVar22 = (float *)param_2[2];
  fVar7 = *pfVar22;
  fVar8 = pfVar22[1];
  fVar9 = pfVar22[2];
  fVar10 = pfVar22[4];
  fVar11 = pfVar22[5];
  fVar12 = pfVar22[6];
  fVar13 = pfVar22[8];
  fVar14 = pfVar22[9];
  fVar15 = pfVar22[10];
  fVar16 = pfVar22[0xc];
  fVar17 = pfVar22[0xd];
  fVar18 = pfVar22[0xe];
  iVar24 = 1;
  pfVar22 = local_40 + 2;
  pfVar23 = (float *)(iVar6 + 0x38);
  while( true ) {
    fVar1 = pfVar23[-2];
    iVar24 = iVar24 + -1;
    fVar2 = pfVar23[-1];
    fVar3 = *pfVar23;
    pfVar22[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10;
    pfVar22[-1] = fVar14 * fVar3 + fVar8 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar22 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar22[1] = 0.0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar22 + -4;
    pfVar23 = pfVar23 + -4;
  }
  local_74 = local_b0[7];
  local_54 = local_b0[7];
  FUN_00af9fa0(local_30,*(undefined4 *)(iVar5 + 0x10),local_50,*(undefined4 *)(iVar6 + 0x10),
               local_b0);
  puVar25 = (ushort *)(in_ECX + 0xc);
  pfVar22 = local_b0 + 2;
  local_100 = 3;
  do {
    if (*(float *)(param_3 + 4) <= pfVar22[5]) {
      if (*puVar25 != 0xffff) {
        (**(code **)(**(int **)(in_ECX + 8) + 0x10))(*puVar25,param_4[1]);
        *puVar25 = 0xffff;
      }
    }
    else {
      if (*puVar25 == 0xffff) {
        uVar20 = (**(code **)(**(int **)(in_ECX + 8) + 8))
                           (param_1,param_2,param_3,param_4,0,pfVar22 + -2);
        *puVar25 = uVar20;
        if (uVar20 == 0xffff) goto LAB_00a7c164;
      }
      pfVar23 = (float *)*param_4;
      fVar7 = pfVar22[-2];
      *param_4 = (int)(pfVar23 + 0xc);
      *pfVar23 = fVar7;
      pfVar23[1] = pfVar22[-1];
      pfVar23[2] = *pfVar22;
      pfVar23[3] = pfVar22[1];
      pfVar23[4] = pfVar22[2];
      pfVar23[5] = pfVar22[3];
      pfVar23[6] = pfVar22[4];
      pfVar23[7] = pfVar22[5];
      pfVar23[8] = (float)(uint)*puVar25;
    }
LAB_00a7c164:
    puVar25 = puVar25 + 1;
    pfVar22 = pfVar22 + 8;
    local_100 = local_100 + -1;
    if (local_100 == 0) {
      pvVar21 = TlsGetValue(DAT_0195b8f8);
      puVar4 = *(undefined4 **)((int)pvVar21 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
        *puVar4 = &DAT_00f2f250;
        uVar19 = rdtsc();
        puVar4[1] = (int)uVar19;
        *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
      }
      return;
    }
  } while( true );
}



// 00a7c250  hkSphereBoxAgent::vf06

void hkSphereBoxAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if (*(short *)(in_ECX + 3) != -1) {
    (**(code **)(*(int *)in_ECX[2] + 0x10))(*(short *)(in_ECX + 3),param_1);
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a7c300  Havok::hk_00a7c300

void Havok::hk_00a7c300(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = "TtSphereBox";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  iVar3 = *param_1;
  iVar4 = *param_2;
  Vec3_TransformPoint(param_2[2],(float *)(iVar2 + 0x30));
  local_40 = ABS(local_30);
  local_3c = ABS(local_2c);
  local_38 = ABS(local_28);
  if (*(float *)(iVar4 + 0x20) <= local_40) {
    local_40 = *(float *)(iVar4 + 0x20);
  }
  if (*(float *)(iVar4 + 0x24) <= local_3c) {
    local_3c = *(float *)(iVar4 + 0x24);
  }
  if (*(float *)(iVar4 + 0x28) <= local_38) {
    local_38 = *(float *)(iVar4 + 0x28);
  }
  local_40 = (float)((uint)local_40 ^ (uint)local_30 & 0x80000000);
  pfVar5 = (float *)param_2[2];
  local_3c = (float)((uint)local_3c ^ (uint)local_2c & 0x80000000);
  local_38 = (float)((uint)local_38 ^ (uint)local_28 & 0x80000000);
  fVar7 = (local_3c * pfVar5[4] + local_40 * *pfVar5 + local_38 * pfVar5[8] + pfVar5[0xc]) -
          *(float *)(iVar2 + 0x30);
  fVar8 = (pfVar5[9] * local_38 + pfVar5[1] * local_40 + pfVar5[5] * local_3c + pfVar5[0xd]) -
          *(float *)(iVar2 + 0x34);
  fVar9 = (local_38 * pfVar5[10] + pfVar5[6] * local_3c + pfVar5[2] * local_40 + pfVar5[0xe]) -
          *(float *)(iVar2 + 0x38);
  fVar10 = *(float *)(iVar4 + 0x10) + *(float *)(iVar3 + 0x10);
  if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 < fVar10 * fVar10) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  return;
}



// 00a7c520  hkSphereBoxAgent::vf02

void hkSphereBoxAgent::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::hk_00a7c300(param_1,param_2,param_3,param_4);
  return;
}



// 00a7c540  hkSphereBoxAgent::vf05

void hkSphereBoxAgent::vf05(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined2 uVar11;
  LPVOID pvVar12;
  float *pfVar13;
  int in_ECX;
  int iVar14;
  float10 fVar15;
  float local_30;
  float local_2c;
  float local_28;
  float local_20 [7];
  
  pvVar12 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar1 = "TtSphereBox";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar12 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  pfVar3 = (float *)*param_4;
  Vec3_TransformPoint(param_2[2],(float *)(iVar2 + 0x30));
  fVar6 = ABS(local_20[0]);
  iVar4 = *param_2;
  fVar7 = ABS(local_20[1]);
  fVar8 = ABS(local_20[2]);
  if (*(float *)(iVar4 + 0x20) <= fVar6) {
    local_30 = *(float *)(iVar4 + 0x20);
  }
  else {
    local_30 = fVar6;
  }
  if (*(float *)(iVar4 + 0x24) <= fVar7) {
    local_2c = *(float *)(iVar4 + 0x24);
  }
  else {
    local_2c = fVar7;
  }
  if (*(float *)(iVar4 + 0x28) <= fVar8) {
    local_28 = *(float *)(iVar4 + 0x28);
  }
  else {
    local_28 = fVar8;
  }
  if ((0.0 <= local_28 - fVar8 && 0.0 <= local_2c - fVar7) && 0.0 <= local_30 - fVar6) {
    fVar6 = fVar6 - *(float *)(iVar4 + 0x20);
    fVar7 = fVar7 - *(float *)(iVar4 + 0x24);
    fVar8 = fVar8 - *(float *)(iVar4 + 0x28);
    if (fVar6 <= fVar7) {
      pfVar13 = (float *)param_2[2];
      if (fVar7 <= fVar8) goto LAB_00a7c89a;
      iVar14 = 1;
      pfVar13 = pfVar13 + 4;
    }
    else {
      pfVar13 = (float *)param_2[2];
      if (fVar6 <= fVar8) {
LAB_00a7c89a:
        pfVar13 = pfVar13 + 8;
        iVar14 = 2;
        fVar7 = fVar8;
      }
      else {
        iVar14 = 0;
        fVar7 = fVar6;
      }
    }
    pfVar3[4] = *pfVar13;
    pfVar3[5] = pfVar13[1];
    pfVar3[6] = pfVar13[2];
    if (local_20[iVar14] < 0.0) {
      pfVar3[4] = -pfVar3[4];
      pfVar3[5] = -pfVar3[5];
      pfVar3[6] = -pfVar3[6];
      pfVar3[7] = -pfVar3[7];
    }
    fVar9 = (fVar7 - *(float *)(iVar4 + 0x10)) - *(float *)(*param_1 + 0x10);
  }
  else {
    fVar15 = (float10)_CIsqrt();
    fVar10 = 1.0 / (float)fVar15;
    fVar9 = (float)fVar15 - (*(float *)(*param_2 + 0x10) + *(float *)(*param_1 + 0x10));
    if (*(float *)(param_3 + 4) < fVar9) {
      if (*(short *)(in_ECX + 0xc) != -1) {
        (**(code **)(**(int **)(in_ECX + 8) + 0x10))(*(short *)(in_ECX + 0xc),param_4[1]);
        *(undefined2 *)(in_ECX + 0xc) = 0xffff;
      }
      goto LAB_00a7c9a3;
    }
    fVar6 = -(float)((uint)(fVar10 * (local_30 - fVar6)) ^ (uint)local_20[0] & 0x80000000);
    pfVar13 = (float *)param_2[2];
    fVar7 = -(float)((uint)((local_2c - fVar7) * fVar10) ^ (uint)local_20[1] & 0x80000000);
    fVar8 = -(float)((uint)(fVar10 * (local_28 - fVar8)) ^ (uint)local_20[2] & 0x80000000);
    pfVar3[4] = fVar7 * pfVar13[4] + fVar6 * *pfVar13 + fVar8 * pfVar13[8];
    pfVar3[5] = pfVar13[9] * fVar8 + pfVar13[1] * fVar6 + pfVar13[5] * fVar7;
    pfVar3[6] = fVar8 * pfVar13[10] + pfVar13[6] * fVar7 + pfVar13[2] * fVar6;
    pfVar3[7] = 0.0;
  }
  fVar6 = -fVar9 - *(float *)(*param_1 + 0x10);
  *pfVar3 = fVar6 * pfVar3[4] + *(float *)(iVar2 + 0x30);
  pfVar3[1] = pfVar3[5] * fVar6 + *(float *)(iVar2 + 0x34);
  pfVar3[2] = pfVar3[6] * fVar6 + *(float *)(iVar2 + 0x38);
  pfVar3[3] = fVar6 * pfVar3[7] + *(float *)(iVar2 + 0x3c);
  pfVar3[7] = fVar9;
  if (*(short *)(in_ECX + 0xc) == -1) {
    uVar11 = (**(code **)(**(int **)(in_ECX + 8) + 8))(param_1,param_2,param_3,param_4,0,pfVar3);
    *(undefined2 *)(in_ECX + 0xc) = uVar11;
  }
  if (*(ushort *)(in_ECX + 0xc) != 0xffff) {
    pfVar3[8] = (float)(uint)*(ushort *)(in_ECX + 0xc);
    *param_4 = *param_4 + 0x30;
  }
LAB_00a7c9a3:
  pvVar12 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar12 + 4) = puVar1 + 3;
  }
  return;
}



// 00a7c9e0  hkSphereBoxAgent::vf03

void hkSphereBoxAgent::vf03(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  float local_60;
  float local_5c;
  float local_58;
  float local_50 [4];
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = "TtSphereBox";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  local_20 = param_1;
  local_1c = param_2;
  Vec3_TransformPoint(param_2[2],(float *)(iVar2 + 0x30));
  fVar6 = ABS(local_50[0]);
  iVar3 = *param_2;
  iVar4 = *param_1;
  fVar7 = ABS(local_50[1]);
  fVar8 = ABS(local_50[2]);
  if (*(float *)(iVar3 + 0x20) <= fVar6) {
    local_60 = *(float *)(iVar3 + 0x20);
  }
  else {
    local_60 = fVar6;
  }
  if (*(float *)(iVar3 + 0x24) <= fVar7) {
    local_5c = *(float *)(iVar3 + 0x24);
  }
  else {
    local_5c = fVar7;
  }
  if (*(float *)(iVar3 + 0x28) <= fVar8) {
    local_58 = *(float *)(iVar3 + 0x28);
  }
  else {
    local_58 = fVar8;
  }
  if ((0.0 <= local_58 - fVar8 && 0.0 <= local_5c - fVar7) && 0.0 <= local_60 - fVar6) {
    fVar6 = fVar6 - *(float *)(iVar3 + 0x20);
    fVar7 = fVar7 - *(float *)(iVar3 + 0x24);
    fVar8 = fVar8 - *(float *)(iVar3 + 0x28);
    if (fVar6 <= fVar7) {
      if (fVar7 <= fVar8) goto LAB_00a7cd44;
      iVar13 = 1;
      pfVar12 = (float *)(param_2[2] + 0x10);
      fVar6 = fVar7;
LAB_00a7cd51:
      local_30 = *pfVar12;
      local_2c = pfVar12[1];
      local_28 = pfVar12[2];
    }
    else {
      if (fVar6 <= fVar8) {
LAB_00a7cd44:
        pfVar12 = (float *)(param_2[2] + 0x20);
        iVar13 = 2;
        fVar6 = fVar8;
        goto LAB_00a7cd51;
      }
      pfVar12 = (float *)param_2[2];
      local_30 = *pfVar12;
      iVar13 = 0;
      local_2c = pfVar12[1];
      local_28 = pfVar12[2];
    }
    if (local_50[iVar13] < 0.0) {
      local_30 = -local_30;
      local_2c = -local_2c;
      local_28 = -local_28;
      local_24 = -local_24;
    }
    fVar9 = (fVar6 - *(float *)(iVar3 + 0x10)) - *(float *)(iVar4 + 0x10);
  }
  else {
    fVar14 = (float10)_CIsqrt();
    fVar10 = 1.0 / (float)fVar14;
    fVar9 = (float)fVar14 - (*(float *)(iVar3 + 0x10) + *(float *)(iVar4 + 0x10));
    if (*(float *)(param_3 + 4) < fVar9) goto LAB_00a7ce17;
    fVar6 = -(float)((uint)(fVar10 * (local_60 - fVar6)) ^ (uint)local_50[0] & 0x80000000);
    fVar7 = -(float)((uint)((local_5c - fVar7) * fVar10) ^ (uint)local_50[1] & 0x80000000);
    pfVar12 = (float *)param_2[2];
    fVar8 = -(float)((uint)(fVar10 * (local_58 - fVar8)) ^ (uint)local_50[2] & 0x80000000);
    local_30 = fVar7 * pfVar12[4] + fVar6 * *pfVar12 + fVar8 * pfVar12[8];
    local_2c = pfVar12[9] * fVar8 + pfVar12[1] * fVar6 + pfVar12[5] * fVar7;
    local_28 = fVar8 * pfVar12[10] + pfVar12[6] * fVar7 + pfVar12[2] * fVar6;
    local_24 = 0.0;
  }
  fVar6 = -fVar9 - *(float *)(iVar4 + 0x10);
  local_40 = *(float *)(iVar2 + 0x30) + fVar6 * local_30;
  fStack_3c = local_2c * fVar6 + *(float *)(iVar2 + 0x34);
  fStack_38 = local_28 * fVar6 + *(float *)(iVar2 + 0x38);
  fStack_34 = fVar6 * local_24 + *(float *)(iVar2 + 0x3c);
  local_24 = fVar9;
  (**(code **)(*param_4 + 4))(&local_40);
LAB_00a7ce17:
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  return;
}



// 00a7ce50  Havok::hk_00a7ce50

void Havok::hk_00a7ce50(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  float local_60;
  float local_5c;
  float local_58;
  float local_50 [4];
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int *local_1c;
  
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = "TtSphereBox";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  local_20 = param_1;
  local_1c = param_2;
  Vec3_TransformPoint(param_2[2],(float *)(iVar2 + 0x30));
  fVar6 = ABS(local_50[0]);
  iVar3 = *param_2;
  iVar4 = *param_1;
  fVar7 = ABS(local_50[1]);
  fVar8 = ABS(local_50[2]);
  if (*(float *)(iVar3 + 0x20) <= fVar6) {
    local_60 = *(float *)(iVar3 + 0x20);
  }
  else {
    local_60 = fVar6;
  }
  if (*(float *)(iVar3 + 0x24) <= fVar7) {
    local_5c = *(float *)(iVar3 + 0x24);
  }
  else {
    local_5c = fVar7;
  }
  if (*(float *)(iVar3 + 0x28) <= fVar8) {
    local_58 = *(float *)(iVar3 + 0x28);
  }
  else {
    local_58 = fVar8;
  }
  if ((0.0 <= local_58 - fVar8 && 0.0 <= local_5c - fVar7) && 0.0 <= local_60 - fVar6) {
    fVar6 = fVar6 - *(float *)(iVar3 + 0x20);
    fVar7 = fVar7 - *(float *)(iVar3 + 0x24);
    fVar8 = fVar8 - *(float *)(iVar3 + 0x28);
    if (fVar6 <= fVar7) {
      if (fVar7 <= fVar8) goto LAB_00a7d1ae;
      iVar13 = 1;
      pfVar12 = (float *)(param_2[2] + 0x10);
      fVar6 = fVar7;
LAB_00a7d1bb:
      local_30 = *pfVar12;
      local_2c = pfVar12[1];
      local_28 = pfVar12[2];
    }
    else {
      if (fVar6 <= fVar8) {
LAB_00a7d1ae:
        pfVar12 = (float *)(param_2[2] + 0x20);
        iVar13 = 2;
        fVar6 = fVar8;
        goto LAB_00a7d1bb;
      }
      pfVar12 = (float *)param_2[2];
      local_30 = *pfVar12;
      iVar13 = 0;
      local_2c = pfVar12[1];
      local_28 = pfVar12[2];
    }
    if (local_50[iVar13] < 0.0) {
      local_30 = -local_30;
      local_2c = -local_2c;
      local_28 = -local_28;
      local_24 = -local_24;
    }
    fVar9 = (fVar6 - *(float *)(iVar3 + 0x10)) - *(float *)(iVar4 + 0x10);
  }
  else {
    fVar14 = (float10)_CIsqrt();
    fVar10 = 1.0 / (float)fVar14;
    fVar9 = (float)fVar14 - (*(float *)(iVar3 + 0x10) + *(float *)(iVar4 + 0x10));
    if (*(float *)(param_3 + 4) < fVar9) goto LAB_00a7d281;
    fVar6 = -(float)((uint)(fVar10 * (local_60 - fVar6)) ^ (uint)local_50[0] & 0x80000000);
    fVar7 = -(float)((uint)((local_5c - fVar7) * fVar10) ^ (uint)local_50[1] & 0x80000000);
    pfVar12 = (float *)param_2[2];
    fVar8 = -(float)((uint)(fVar10 * (local_58 - fVar8)) ^ (uint)local_50[2] & 0x80000000);
    local_30 = fVar6 * *pfVar12 + fVar7 * pfVar12[4] + fVar8 * pfVar12[8];
    local_2c = pfVar12[9] * fVar8 + pfVar12[1] * fVar6 + pfVar12[5] * fVar7;
    local_28 = fVar6 * pfVar12[2] + pfVar12[6] * fVar7 + pfVar12[10] * fVar8;
    local_24 = 0.0;
  }
  fVar6 = -fVar9 - *(float *)(iVar4 + 0x10);
  local_40 = *(float *)(iVar2 + 0x30) + fVar6 * local_30;
  fStack_3c = local_2c * fVar6 + *(float *)(iVar2 + 0x34);
  fStack_38 = local_28 * fVar6 + *(float *)(iVar2 + 0x38);
  fStack_34 = fVar6 * local_24 + *(float *)(iVar2 + 0x3c);
  local_24 = fVar9;
  (**(code **)(*param_4 + 4))(&local_40);
LAB_00a7d281:
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  return;
}



// 00a7d2c0  Havok_RegisterAgentCollectors

/* AI name (med): registers collision agent collector function tables */

void Havok_RegisterAgentCollectors(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a7c280;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,6,3);
  local_14 = &LAB_00a7c2c0;
  local_10 = Havok::hk_00a7c300;
  local_c = Havok::hk_00a7ce50;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,3,6);
  return;
}



// 00a7d380  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a7d480  hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf07

void hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf07(void)

{
  return;
}



// 00a7d490  hkSphereBoxAgent::vf00

void hkSphereBoxAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a7d4d0  hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf00

void hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a7d510  hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf02

void hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  Havok::hk_00a7c300(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7d550  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a7c300(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7d590  Collision_ContactNormal

/* AI name (med): computes contact normal and penetration from box extents */

void Collision_ContactNormal
               (undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float local_30;
  float local_2c;
  float local_28;
  float local_20 [7];
  
  iVar2 = param_2[2];
  Vec3_TransformPoint(param_3[2],(float *)(iVar2 + 0x30));
  fVar5 = ABS(local_20[0]);
  iVar3 = *param_3;
  iVar4 = *param_2;
  fVar1 = ABS(local_20[1]);
  fVar6 = ABS(local_20[2]);
  if (*(float *)(iVar3 + 0x20) <= fVar5) {
    local_30 = *(float *)(iVar3 + 0x20);
  }
  else {
    local_30 = fVar5;
  }
  if (*(float *)(iVar3 + 0x24) <= fVar1) {
    local_2c = *(float *)(iVar3 + 0x24);
  }
  else {
    local_2c = fVar1;
  }
  if (*(float *)(iVar3 + 0x28) <= fVar6) {
    local_28 = *(float *)(iVar3 + 0x28);
  }
  else {
    local_28 = fVar6;
  }
  if ((local_28 - fVar6 < 0.0 || local_2c - fVar1 < 0.0) || local_30 - fVar5 < 0.0) {
    fVar11 = (float10)_CIsqrt();
    fVar8 = 1.0 / (float)fVar11;
    fVar7 = (float)fVar11 - (*(float *)(iVar3 + 0x10) + *(float *)(iVar4 + 0x10));
    if (*(float *)(param_4 + 4) < fVar7) {
      *param_1 = 0;
      return;
    }
    fVar5 = -(float)((uint)(fVar8 * (local_30 - fVar5)) ^ (uint)local_20[0] & 0x80000000);
    fVar1 = -(float)((uint)((local_2c - fVar1) * fVar8) ^ (uint)local_20[1] & 0x80000000);
    pfVar9 = (float *)param_3[2];
    fVar6 = -(float)((uint)(fVar8 * (local_28 - fVar6)) ^ (uint)local_20[2] & 0x80000000);
    param_5[4] = fVar5 * *pfVar9 + fVar1 * pfVar9[4] + fVar6 * pfVar9[8];
    param_5[5] = pfVar9[9] * fVar6 + pfVar9[1] * fVar5 + pfVar9[5] * fVar1;
    param_5[6] = fVar5 * pfVar9[2] + pfVar9[6] * fVar1 + pfVar9[10] * fVar6;
    param_5[7] = 0.0;
    goto LAB_00a7d941;
  }
  fVar5 = fVar5 - *(float *)(iVar3 + 0x20);
  fVar1 = fVar1 - *(float *)(iVar3 + 0x24);
  fVar6 = fVar6 - *(float *)(iVar3 + 0x28);
  if (fVar5 <= fVar1) {
    if (fVar1 <= fVar6) goto LAB_00a7d8da;
    iVar10 = 1;
    pfVar9 = (float *)(param_3[2] + 0x10);
    fVar5 = fVar1;
LAB_00a7d8e7:
    param_5[4] = *pfVar9;
    param_5[5] = pfVar9[1];
    fVar1 = pfVar9[2];
  }
  else {
    if (fVar5 <= fVar6) {
LAB_00a7d8da:
      pfVar9 = (float *)(param_3[2] + 0x20);
      iVar10 = 2;
      fVar5 = fVar6;
      goto LAB_00a7d8e7;
    }
    pfVar9 = (float *)param_3[2];
    iVar10 = 0;
    param_5[4] = *pfVar9;
    param_5[5] = pfVar9[1];
    fVar1 = pfVar9[2];
  }
  param_5[6] = fVar1;
  if (local_20[iVar10] < 0.0) {
    param_5[4] = -param_5[4];
    param_5[5] = -param_5[5];
    param_5[6] = -param_5[6];
    param_5[7] = -param_5[7];
  }
  fVar7 = (fVar5 - *(float *)(iVar3 + 0x10)) - *(float *)(iVar4 + 0x10);
LAB_00a7d941:
  fVar5 = -fVar7 - *(float *)(iVar4 + 0x10);
  *param_1 = 1;
  *param_5 = *(float *)(iVar2 + 0x30) + fVar5 * param_5[4];
  param_5[1] = param_5[5] * fVar5 + *(float *)(iVar2 + 0x34);
  param_5[2] = param_5[6] * fVar5 + *(float *)(iVar2 + 0x38);
  param_5[3] = fVar5 * param_5[7] + *(float *)(iVar2 + 0x3c);
  param_5[7] = fVar7;
  return;
}



// 00a7d9a0  hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf03

void hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkSphereBoxAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7d9e0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a7ce50(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7da20  hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf05

void hkSymmetricAgentLinearCast<hkSphereBoxAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkSphereBoxAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a7dc40  hkSphereTriangleAgent::vf06

void hkSphereTriangleAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if (*(short *)(in_ECX + 3) != -1) {
    (**(code **)(*(int *)in_ECX[2] + 0x10))(*(short *)(in_ECX + 3),param_1);
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a7dcd0  hkSphereTriangleAgent::vf02

void hkSphereTriangleAgent::vf02(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  int in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  float local_20;
  
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = "TtSphereTri";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  iVar2 = *param_1;
  iVar3 = param_1[2];
  pfVar4 = (float *)param_2[2];
  fVar7 = *(float *)(iVar3 + 0x30) - pfVar4[0xc];
  iVar5 = *param_2;
  fVar8 = *(float *)(iVar3 + 0x34) - pfVar4[0xd];
  fVar9 = *(float *)(iVar3 + 0x38) - pfVar4[0xe];
  local_40 = fVar8 * pfVar4[1] + fVar7 * *pfVar4 + fVar9 * pfVar4[2];
  local_3c = pfVar4[6] * fVar9 + pfVar4[4] * fVar7 + pfVar4[5] * fVar8;
  local_38 = fVar9 * pfVar4[10] + pfVar4[9] * fVar8 + pfVar4[8] * fVar7;
  local_34 = 0;
  Geom_TriangleSideTest(&local_40,iVar5 + 0x20,in_ECX + 0x10,local_30);
  if (local_20 < *(float *)(iVar5 + 0x10) + *(float *)(iVar2 + 0x10)) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  return;
}



// 00a7de30  Havok::hk_00a7de30

void Havok::hk_00a7de30(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  float local_20;
  
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar2 = "TtSphereTri";
    uVar7 = rdtsc();
    puVar2[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar11 + 4) = puVar2 + 3;
  }
  iVar3 = *param_2;
  iVar4 = *param_1;
  iVar1 = iVar3 + 0x20;
  hk_00af9020(iVar1,local_40);
  iVar5 = param_1[2];
  pfVar6 = (float *)param_2[2];
  fVar8 = *(float *)(iVar5 + 0x30) - pfVar6[0xc];
  fVar9 = *(float *)(iVar5 + 0x34) - pfVar6[0xd];
  fVar10 = *(float *)(iVar5 + 0x38) - pfVar6[0xe];
  local_50 = fVar9 * pfVar6[1] + fVar8 * *pfVar6 + fVar10 * pfVar6[2];
  local_4c = pfVar6[6] * fVar10 + pfVar6[4] * fVar8 + pfVar6[5] * fVar9;
  local_48 = fVar10 * pfVar6[10] + pfVar6[9] * fVar9 + pfVar6[8] * fVar8;
  local_44 = 0;
  Geom_TriangleSideTest(&local_50,iVar1,local_40,local_30);
  if (local_20 < *(float *)(iVar3 + 0x10) + *(float *)(iVar4 + 0x10)) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar7 = rdtsc();
    puVar2[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar11 + 4) = puVar2 + 3;
  }
  return;
}



// 00a7df90  FUN_00a7df90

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
  return '\0';
}



// 00a7e1a0  hkSphereTriangleAgent::vf03

void hkSphereTriangleAgent::vf03(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  LPVOID pvVar18;
  float *pfVar19;
  int in_ECX;
  float *pfVar20;
  int iVar21;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int *local_50;
  int *local_4c;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar18 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar18 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar18 + 0xc)) {
    *puVar4 = "TtSphereTri";
    uVar17 = rdtsc();
    puVar4[1] = (int)uVar17;
    *(undefined4 **)((int)pvVar18 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  iVar6 = param_1[2];
  iVar7 = *param_1;
  local_50 = param_1;
  pfVar19 = (float *)param_2[2];
  local_4c = param_2;
  fVar8 = *pfVar19;
  fVar9 = pfVar19[1];
  fVar10 = pfVar19[2];
  fVar11 = pfVar19[4];
  fVar12 = pfVar19[5];
  fVar13 = pfVar19[6];
  fVar14 = pfVar19[8];
  fVar15 = pfVar19[9];
  fVar16 = pfVar19[10];
  local_90 = pfVar19[0xc];
  local_8c = pfVar19[0xd];
  local_88 = pfVar19[0xe];
  local_84 = pfVar19[0xf];
  iVar21 = 2;
  pfVar19 = local_20 + 2;
  pfVar20 = (float *)(iVar5 + 0x48);
  while( true ) {
    fVar1 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    pfVar19[-2] = local_90 + fVar3 * fVar14 + fVar1 * fVar8 + fVar2 * fVar11;
    pfVar19[-1] = fVar15 * fVar3 + fVar9 * fVar1 + fVar12 * fVar2 + local_8c;
    *pfVar19 = fVar3 * fVar16 + fVar1 * fVar10 + fVar13 * fVar2 + local_88;
    pfVar19[1] = 0.0;
    if (iVar21 < 0) break;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  }
  Geom_TriangleSideTest((float *)(iVar6 + 0x30),local_40,in_ECX + 0x10,&local_90);
  fVar8 = *(float *)(iVar7 + 0x10) + *(float *)(iVar5 + 0x10);
  if (local_80 < fVar8 + *(float *)(param_3 + 4)) {
    fVar9 = *(float *)(iVar5 + 0x10) - local_80;
    local_70 = *(float *)(iVar6 + 0x30) + fVar9 * local_90;
    local_6c = local_8c * fVar9 + *(float *)(iVar6 + 0x34);
    local_68 = local_88 * fVar9 + *(float *)(iVar6 + 0x38);
    local_64 = *(float *)(iVar6 + 0x3c) + local_84 * fVar9;
    local_60 = local_90;
    local_5c = local_8c;
    local_58 = local_88;
    local_54 = local_80 - fVar8;
    (**(code **)(*param_4 + 4))(&local_70);
  }
  pvVar18 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar18 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar18 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar17 = rdtsc();
    puVar4[1] = (int)uVar17;
    *(undefined4 **)((int)pvVar18 + 4) = puVar4 + 3;
  }
  return;
}



// 00a7e430  Havok::hk_00a7e430

void Havok::hk_00a7e430(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  LPVOID pvVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined1 local_80 [16];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int *local_50;
  int *local_4c;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar18 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar18 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar18 + 0xc)) {
    *puVar4 = "TtSphereTri";
    uVar17 = rdtsc();
    puVar4[1] = (int)uVar17;
    *(undefined4 **)((int)pvVar18 + 4) = puVar4 + 3;
  }
  hk_00af9020(*param_2 + 0x20,local_80);
  iVar5 = *param_1;
  iVar6 = param_1[2];
  local_50 = param_1;
  pfVar19 = (float *)param_2[2];
  local_4c = param_2;
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  iVar10 = *param_2;
  fVar11 = pfVar19[4];
  fVar12 = pfVar19[5];
  fVar13 = pfVar19[6];
  fVar14 = pfVar19[8];
  fVar15 = pfVar19[9];
  fVar16 = pfVar19[10];
  local_a0 = pfVar19[0xc];
  local_9c = pfVar19[0xd];
  local_98 = pfVar19[0xe];
  local_94 = pfVar19[0xf];
  iVar21 = 2;
  pfVar19 = local_20 + 2;
  pfVar20 = (float *)(iVar10 + 0x48);
  while( true ) {
    fVar1 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    pfVar19[-2] = local_a0 + fVar3 * fVar14 + fVar1 * fVar7 + fVar2 * fVar11;
    pfVar19[-1] = fVar15 * fVar3 + fVar8 * fVar1 + fVar12 * fVar2 + local_9c;
    *pfVar19 = fVar3 * fVar16 + fVar1 * fVar9 + fVar13 * fVar2 + local_98;
    pfVar19[1] = 0.0;
    if (iVar21 < 0) break;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  }
  Geom_TriangleSideTest((float *)(iVar6 + 0x30),local_40,local_80,&local_a0);
  fVar7 = *(float *)(iVar5 + 0x10) + *(float *)(iVar10 + 0x10);
  if (local_90 < fVar7 + *(float *)(param_3 + 4)) {
    fVar8 = *(float *)(iVar10 + 0x10) - local_90;
    local_70 = *(float *)(iVar6 + 0x30) + fVar8 * local_a0;
    local_6c = local_9c * fVar8 + *(float *)(iVar6 + 0x34);
    local_68 = local_98 * fVar8 + *(float *)(iVar6 + 0x38);
    local_64 = *(float *)(iVar6 + 0x3c) + local_94 * fVar8;
    local_60 = local_a0;
    local_5c = local_9c;
    local_58 = local_98;
    local_54 = local_90 - fVar7;
    (**(code **)(*param_4 + 4))(&local_70);
  }
  pvVar18 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar18 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar18 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar17 = rdtsc();
    puVar4[1] = (int)uVar17;
    *(undefined4 **)((int)pvVar18 + 4) = puVar4 + 3;
  }
  return;
}



// 00a7e6e0  Havok_RegisterCollisionAgents

/* AI name (high): Registers Havok symmetric agent and collector tables */

void Havok_RegisterCollisionAgents(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a7dc70;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,5,3);
  local_14 = &LAB_00a7dbe0;
  local_10 = Havok::hk_00a7de30;
  local_c = Havok::hk_00a7e430;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,3,5);
  return;
}



// 00a7e7b0  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a7e8b0  hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf07

void hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf07(void)

{
  return;
}



// 00a7e8d0  hkSphereTriangleAgent::vf00

void hkSphereTriangleAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a7e910  hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf02

void hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  hkSphereTriangleAgent::vf02(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7e950  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a7de30(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7e990  hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf00

void hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a7e9d0  FUN_00a7e9d0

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
  return '\0';
}



// 00a7ebe0  hkSphereTriangleAgent::vf05

void hkSphereTriangleAgent::vf05(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined2 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  int in_ECX;
  float *pfVar22;
  int iVar23;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtSphereTri";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  pfVar5 = (float *)*param_4;
  iVar6 = *param_1;
  iVar7 = param_1[2];
  pfVar21 = (float *)param_2[2];
  iVar8 = *param_2;
  fVar9 = *pfVar21;
  fVar10 = pfVar21[1];
  fVar11 = pfVar21[2];
  fVar12 = pfVar21[4];
  fVar13 = pfVar21[5];
  fVar14 = pfVar21[6];
  fVar15 = pfVar21[8];
  fVar16 = pfVar21[9];
  fVar17 = pfVar21[10];
  local_60 = pfVar21[0xc];
  local_5c = pfVar21[0xd];
  local_58 = pfVar21[0xe];
  local_54 = pfVar21[0xf];
  iVar23 = 2;
  pfVar21 = local_20 + 2;
  pfVar22 = (float *)(iVar8 + 0x48);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = local_60 + fVar3 * fVar15 + fVar1 * fVar9 + fVar2 * fVar12;
    pfVar21[-1] = fVar16 * fVar3 + fVar10 * fVar1 + fVar13 * fVar2 + local_5c;
    *pfVar21 = fVar3 * fVar17 + fVar1 * fVar11 + fVar14 * fVar2 + local_58;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  Geom_TriangleSideTest((float *)(iVar7 + 0x30),local_40,in_ECX + 0x10,&local_60);
  fVar9 = *(float *)(iVar6 + 0x10) + *(float *)(iVar8 + 0x10);
  if (fVar9 + *(float *)(param_3 + 4) <= local_50) {
    if (*(short *)(in_ECX + 0xc) != -1) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x10))(*(short *)(in_ECX + 0xc),param_4[1]);
      *(undefined2 *)(in_ECX + 0xc) = 0xffff;
    }
  }
  else {
    fVar10 = *(float *)(iVar8 + 0x10) - local_50;
    *pfVar5 = *(float *)(iVar7 + 0x30) + fVar10 * local_60;
    pfVar5[1] = local_5c * fVar10 + *(float *)(iVar7 + 0x34);
    pfVar5[2] = local_58 * fVar10 + *(float *)(iVar7 + 0x38);
    pfVar5[3] = *(float *)(iVar7 + 0x3c) + local_54 * fVar10;
    pfVar5[4] = local_60;
    pfVar5[5] = local_5c;
    pfVar5[6] = local_58;
    pfVar5[7] = local_54;
    pfVar5[7] = local_50 - fVar9;
    if (*(short *)(in_ECX + 0xc) == -1) {
      uVar19 = (**(code **)(**(int **)(in_ECX + 8) + 8))(param_1,param_2,param_3,param_4,0,pfVar5);
      *(undefined2 *)(in_ECX + 0xc) = uVar19;
    }
    if (*(ushort *)(in_ECX + 0xc) != 0xffff) {
      pfVar5[8] = (float)(uint)*(ushort *)(in_ECX + 0xc);
      *param_4 = *param_4 + 0x30;
    }
  }
  pvVar20 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}



// 00a7eeb0  hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf03

void hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkSphereTriangleAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7eef0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a7e430(param_2,param_1,param_3,&local_c);
  return;
}



// 00a7ef30  hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf05

void hkSymmetricAgentLinearCast<hkSphereTriangleAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkSphereTriangleAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a7f110  hkSphereCapsuleAgent::vf06

void hkSphereCapsuleAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if (*(short *)(in_ECX + 3) != -1) {
    (**(code **)(*(int *)in_ECX[2] + 0x10))(*(short *)(in_ECX + 3),param_1);
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a7f180  Havok::hk_00a7f180

void Havok::hk_00a7f180(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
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
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = "TtSphereCapsule";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  iVar5 = *param_1;
  iVar6 = param_1[2];
  iVar7 = *param_2;
  pfVar10 = (float *)param_2[2];
  local_70 = *pfVar10;
  local_6c = pfVar10[1];
  local_68 = pfVar10[2];
  local_64 = pfVar10[3];
  local_60 = pfVar10[4];
  local_5c = pfVar10[5];
  local_58 = pfVar10[6];
  local_54 = pfVar10[7];
  local_50 = pfVar10[8];
  local_4c = pfVar10[9];
  local_48 = pfVar10[10];
  local_44 = pfVar10[0xb];
  local_40 = pfVar10[0xc];
  local_3c = pfVar10[0xd];
  local_38 = pfVar10[0xe];
  local_34 = pfVar10[0xf];
  iVar12 = 1;
  pfVar10 = local_20 + 2;
  pfVar11 = (float *)(iVar7 + 0x38);
  while( true ) {
    fVar1 = pfVar11[-2];
    iVar12 = iVar12 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar10[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70 + fVar2 * local_60;
    pfVar10[-1] = local_4c * fVar3 + fVar1 * local_6c + local_5c * fVar2 + local_3c;
    *pfVar10 = fVar3 * local_48 + fVar1 * local_68 + local_58 * fVar2 + local_38;
    pfVar10[1] = 0.0;
    if (iVar12 < 0) break;
    pfVar10 = pfVar10 + -4;
    pfVar11 = pfVar11 + -4;
  }
  Geo_ClosestPointOnSegment((float *)(iVar6 + 0x30),local_30,local_20,&local_80);
  local_40 = local_80 - *(float *)(iVar6 + 0x30);
  local_3c = local_7c - *(float *)(iVar6 + 0x34);
  local_38 = local_78 - *(float *)(iVar6 + 0x38);
  fVar1 = *(float *)(iVar7 + 0x10) + *(float *)(iVar5 + 0x10);
  if (local_38 * local_38 + local_40 * local_40 + local_3c * local_3c < fVar1 * fVar1) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  return;
}



// 00a7f3c0  hkSphereCapsuleAgent::vf02

void hkSphereCapsuleAgent::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::hk_00a7f180(param_1,param_2,param_3,param_4);
  return;
}



// 00a7f3e0  FUN_00a7f3e0

/* AI guess (low): Mat_TransformAABB - four by four matrix transform of bounds, truncated
   AI guess (low): Geo_AabbClosestPoint - four by four transform of bounds, closest point on segment
   AI guess (low): Mat_TransformAabbClosestPoint - transforms bounds by matrix, closest point on
   segment */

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
  local_70[1] = *(float *)(iVar6 + 0x34) - local_3c;
  local_70[2] = *(float *)(iVar6 + 0x38) - local_38;
  local_70[3] = *(float *)(iVar6 + 0x3c) - local_34;
  fVar1 = *(float *)(iVar5 + 0x10) + *(float *)(iVar4 + 0x10);
  fVar2 = *(float *)(param_3 + 4) + fVar1;
  fVar3 = local_70[2] * local_70[2] + local_70[0] * local_70[0] + local_70[1] * local_70[1];
  fVar2 = fVar2 * fVar2;
  if ((NAN(fVar2) || NAN(fVar3)) || fVar2 < fVar3 == (fVar2 == fVar3)) {
    if (fVar3 <= 0.0) {
      local_84 = 0.0;
      local_70[0] = local_20[0] - local_30;
      local_70[1] = local_20[1] - local_2c;
      local_70[2] = local_20[2] - local_28;
      local_70[3] = local_20[3] - local_24;
      fVar2 = ABS(local_20[0] - local_30);
      fVar3 = ABS(local_20[1] - local_2c);
      bVar12 = fVar2 <= fVar3;
      local_88 = fVar2;
      if (!bVar12) {
        local_88 = fVar3;
      }
      uVar10 = (uint)(fVar3 < fVar2);
      if (local_88 <= ABS(local_20[2] - local_28)) {
        uVar10 = 2;
      }
      param_4[7] = 0.0;
      param_4[6] = 0.0;
      param_4[5] = 0.0;
      param_4[4] = 0.0;
      param_4[bVar12 + 4] = local_70[uVar10];
      param_4[uVar10 + 4] = -local_70[bVar12];
    }
    else {
      fVar13 = (float10)_CIsqrt();
      local_84 = (float)fVar13;
      param_4[4] = local_70[0];
      param_4[5] = local_70[1];
      param_4[6] = local_70[2];
      param_4[7] = local_70[3];
    }
    if (param_4[5] * param_4[5] + param_4[4] * param_4[4] + param_4[6] * param_4[6] == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar13 = (float10)_CIsqrt();
      fVar2 = 1.0 / (float)fVar13;
    }
    param_4[4] = fVar2 * param_4[4];
    param_4[5] = fVar2 * param_4[5];
    param_4[6] = fVar2 * param_4[6];
    param_4[7] = fVar2 * param_4[7];
    fVar2 = *(float *)(iVar4 + 0x10) - local_84;
    *param_4 = fVar2 * param_4[4] + *pfVar11;
    param_4[1] = param_4[5] * fVar2 + *(float *)(iVar6 + 0x34);
    param_4[2] = param_4[6] * fVar2 + *(float *)(iVar6 + 0x38);
    param_4[3] = fVar2 * param_4[7] + *(float *)(iVar6 + 0x3c);
    param_4[7] = local_84 - fVar1;
    return 1;
  }
  return 0;
}



// 00a7f7b0  hkSphereCapsuleAgent::vf03

void hkSphereCapsuleAgent::vf03(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  bool bVar15;
  float10 fVar16;
  float local_c0;
  float local_bc;
  float local_b0 [7];
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80 [4];
  int *local_70;
  int *local_6c;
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
  
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = "TtSphereCapsule";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  iVar6 = param_1[2];
  iVar7 = *param_1;
  local_70 = param_1;
  pfVar10 = (float *)param_2[2];
  local_6c = param_2;
  local_b0[0] = *pfVar10;
  local_b0[1] = pfVar10[1];
  local_b0[2] = pfVar10[2];
  local_b0[3] = pfVar10[3];
  local_40 = pfVar10[4];
  local_3c = pfVar10[5];
  local_38 = pfVar10[6];
  local_34 = pfVar10[7];
  local_50 = pfVar10[8];
  local_4c = pfVar10[9];
  local_48 = pfVar10[10];
  local_44 = pfVar10[0xb];
  local_60 = pfVar10[0xc];
  local_5c = pfVar10[0xd];
  local_58 = pfVar10[0xe];
  local_54 = pfVar10[0xf];
  pfVar14 = (float *)(iVar6 + 0x30);
  iVar12 = 1;
  pfVar10 = local_20 + 2;
  pfVar11 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar11[-2];
    iVar12 = iVar12 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar10[-2] = local_60 + fVar3 * local_50 + fVar1 * local_b0[0] + fVar2 * local_40;
    pfVar10[-1] = local_4c * fVar3 + local_b0[1] * fVar1 + local_3c * fVar2 + local_5c;
    *pfVar10 = fVar3 * local_48 + fVar1 * local_b0[2] + local_38 * fVar2 + local_58;
    pfVar10[1] = 0.0;
    if (iVar12 < 0) break;
    pfVar10 = pfVar10 + -4;
    pfVar11 = pfVar11 + -4;
  }
  Geo_ClosestPointOnSegment(pfVar14,&local_30,local_20,&local_60);
  local_b0[0] = *pfVar14 - local_60;
  local_b0[1] = *(float *)(iVar6 + 0x34) - local_5c;
  local_b0[2] = *(float *)(iVar6 + 0x38) - local_58;
  local_b0[3] = *(float *)(iVar6 + 0x3c) - local_54;
  fVar1 = *(float *)(iVar7 + 0x10) + *(float *)(iVar5 + 0x10);
  fVar2 = *(float *)(param_3 + 4) + fVar1;
  fVar3 = local_b0[2] * local_b0[2] + local_b0[0] * local_b0[0] + local_b0[1] * local_b0[1];
  fVar2 = fVar2 * fVar2;
  if ((NAN(fVar2) || NAN(fVar3)) || fVar2 < fVar3 == (fVar2 == fVar3)) {
    if (fVar3 <= 0.0) {
      local_bc = 0.0;
      local_b0[0] = local_20[0] - local_30;
      local_b0[1] = local_20[1] - local_2c;
      local_b0[2] = local_20[2] - local_28;
      local_b0[3] = local_20[3] - local_24;
      fVar2 = ABS(local_20[0] - local_30);
      fVar3 = ABS(local_20[1] - local_2c);
      local_94 = ABS(local_20[2] - local_28);
      bVar15 = fVar2 <= fVar3;
      local_c0 = fVar2;
      if (!bVar15) {
        local_c0 = fVar3;
      }
      uVar13 = 2;
      if (local_94 < local_c0) {
        uVar13 = (uint)(fVar3 < fVar2);
      }
      local_80[3] = 0.0;
      local_80[2] = 0.0;
      local_80[1] = 0.0;
      local_80[0] = 0.0;
      local_80[bVar15] = local_b0[uVar13];
      local_80[uVar13] = -local_b0[bVar15];
    }
    else {
      fVar16 = (float10)_CIsqrt();
      local_bc = (float)fVar16;
      local_80[0] = local_b0[0];
      local_80[1] = local_b0[1];
      local_80[2] = local_b0[2];
      local_80[3] = local_b0[3];
    }
    if (local_80[2] * local_80[2] + local_80[0] * local_80[0] + local_80[1] * local_80[1] == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar16 = (float10)_CIsqrt();
      fVar2 = 1.0 / (float)fVar16;
    }
    local_80[0] = fVar2 * local_80[0];
    local_80[1] = local_80[1] * fVar2;
    local_80[2] = local_80[2] * fVar2;
    fVar3 = *(float *)(iVar5 + 0x10) - local_bc;
    fStack_90 = *pfVar14 + fVar3 * local_80[0];
    fStack_8c = local_80[1] * fVar3 + *(float *)(iVar6 + 0x34);
    fStack_88 = local_80[2] * fVar3 + *(float *)(iVar6 + 0x38);
    fStack_84 = fVar3 * fVar2 * local_80[3] + *(float *)(iVar6 + 0x3c);
    local_80[3] = local_bc - fVar1;
    (**(code **)(*param_4 + 4))(&fStack_90);
  }
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  return;
}



// 00a7fc40  Havok::hk_00a7fc40

void Havok::hk_00a7fc40(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  LPVOID pvVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  bool bVar15;
  float10 fVar16;
  float local_c0;
  float local_bc;
  float local_b0 [7];
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80 [4];
  int *local_70;
  int *local_6c;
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
  
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = "TtSphereCapsule";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  iVar5 = *param_2;
  iVar6 = param_1[2];
  iVar7 = *param_1;
  local_70 = param_1;
  pfVar10 = (float *)param_2[2];
  local_6c = param_2;
  local_b0[0] = *pfVar10;
  local_b0[1] = pfVar10[1];
  local_b0[2] = pfVar10[2];
  local_b0[3] = pfVar10[3];
  local_40 = pfVar10[4];
  local_3c = pfVar10[5];
  local_38 = pfVar10[6];
  local_34 = pfVar10[7];
  local_50 = pfVar10[8];
  local_4c = pfVar10[9];
  local_48 = pfVar10[10];
  local_44 = pfVar10[0xb];
  local_60 = pfVar10[0xc];
  local_5c = pfVar10[0xd];
  local_58 = pfVar10[0xe];
  local_54 = pfVar10[0xf];
  pfVar14 = (float *)(iVar6 + 0x30);
  iVar12 = 1;
  pfVar10 = local_20 + 2;
  pfVar11 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar11[-2];
    iVar12 = iVar12 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar10[-2] = local_60 + fVar3 * local_50 + fVar1 * local_b0[0] + fVar2 * local_40;
    pfVar10[-1] = local_4c * fVar3 + local_b0[1] * fVar1 + local_3c * fVar2 + local_5c;
    *pfVar10 = fVar3 * local_48 + fVar1 * local_b0[2] + local_38 * fVar2 + local_58;
    pfVar10[1] = 0.0;
    if (iVar12 < 0) break;
    pfVar10 = pfVar10 + -4;
    pfVar11 = pfVar11 + -4;
  }
  Geo_ClosestPointOnSegment(pfVar14,&local_30,local_20,&local_60);
  local_b0[0] = *pfVar14 - local_60;
  local_b0[1] = *(float *)(iVar6 + 0x34) - local_5c;
  local_b0[2] = *(float *)(iVar6 + 0x38) - local_58;
  local_b0[3] = *(float *)(iVar6 + 0x3c) - local_54;
  fVar1 = *(float *)(iVar7 + 0x10) + *(float *)(iVar5 + 0x10);
  fVar2 = *(float *)(param_3 + 4) + fVar1;
  fVar3 = local_b0[2] * local_b0[2] + local_b0[0] * local_b0[0] + local_b0[1] * local_b0[1];
  fVar2 = fVar2 * fVar2;
  if ((NAN(fVar2) || NAN(fVar3)) || fVar2 < fVar3 == (fVar2 == fVar3)) {
    if (fVar3 <= 0.0) {
      local_bc = 0.0;
      local_b0[0] = local_20[0] - local_30;
      local_b0[1] = local_20[1] - local_2c;
      local_b0[2] = local_20[2] - local_28;
      local_b0[3] = local_20[3] - local_24;
      fVar2 = ABS(local_20[0] - local_30);
      fVar3 = ABS(local_20[1] - local_2c);
      local_94 = ABS(local_20[2] - local_28);
      bVar15 = fVar2 <= fVar3;
      local_c0 = fVar2;
      if (!bVar15) {
        local_c0 = fVar3;
      }
      uVar13 = 2;
      if (local_94 < local_c0) {
        uVar13 = (uint)(fVar3 < fVar2);
      }
      local_80[3] = 0.0;
      local_80[2] = 0.0;
      local_80[1] = 0.0;
      local_80[0] = 0.0;
      local_80[bVar15] = local_b0[uVar13];
      local_80[uVar13] = -local_b0[bVar15];
    }
    else {
      fVar16 = (float10)_CIsqrt();
      local_bc = (float)fVar16;
      local_80[0] = local_b0[0];
      local_80[1] = local_b0[1];
      local_80[2] = local_b0[2];
      local_80[3] = local_b0[3];
    }
    if (local_80[2] * local_80[2] + local_80[0] * local_80[0] + local_80[1] * local_80[1] == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar16 = (float10)_CIsqrt();
      fVar2 = 1.0 / (float)fVar16;
    }
    local_80[0] = fVar2 * local_80[0];
    local_80[1] = local_80[1] * fVar2;
    local_80[2] = local_80[2] * fVar2;
    fVar3 = *(float *)(iVar5 + 0x10) - local_bc;
    fStack_90 = *pfVar14 + fVar3 * local_80[0];
    fStack_8c = local_80[1] * fVar3 + *(float *)(iVar6 + 0x34);
    fStack_88 = local_80[2] * fVar3 + *(float *)(iVar6 + 0x38);
    fStack_84 = fVar3 * fVar2 * local_80[3] + *(float *)(iVar6 + 0x3c);
    local_80[3] = local_bc - fVar1;
    (**(code **)(*param_4 + 4))(&fStack_90);
  }
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar9 + 4) = puVar4 + 3;
  }
  return;
}



// 00a800d0  Havok_RegisterAgentCollectors

/* AI name (med): registers symmetric agent collector callbacks */

void Havok_RegisterAgentCollectors(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a7f140;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,7,3);
  local_14 = &LAB_00a7f0d0;
  local_10 = Havok::hk_00a7f180;
  local_c = Havok::hk_00a7fc40;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,3,7);
  return;
}



// 00a80180  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a80280  hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf07

void hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf07(void)

{
  return;
}



// 00a802a0  hkSphereCapsuleAgent::vf00

void hkSphereCapsuleAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a802e0  hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf02

void hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  Havok::hk_00a7f180(param_2,param_1,param_3,&local_c);
  return;
}



// 00a80320  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a7f180(param_2,param_1,param_3,&local_c);
  return;
}



// 00a80360  hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf00

void hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a803a0  FUN_00a803a0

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
  local_70[2] = *(float *)(iVar6 + 0x38) - local_38;
  local_70[3] = *(float *)(iVar6 + 0x3c) - local_34;
  fVar1 = *(float *)(iVar5 + 0x10) + *(float *)(iVar4 + 0x10);
  fVar2 = *(float *)(param_3 + 4) + fVar1;
  fVar3 = local_70[2] * local_70[2] + local_70[0] * local_70[0] + local_70[1] * local_70[1];
  fVar2 = fVar2 * fVar2;
  if ((NAN(fVar2) || NAN(fVar3)) || fVar2 < fVar3 == (fVar2 == fVar3)) {
    if (fVar3 <= 0.0) {
      local_84 = 0.0;
      local_70[0] = local_20[0] - local_30;
      local_70[1] = local_20[1] - local_2c;
      local_70[2] = local_20[2] - local_28;
      local_70[3] = local_20[3] - local_24;
      fVar2 = ABS(local_20[0] - local_30);
      fVar3 = ABS(local_20[1] - local_2c);
      bVar12 = fVar2 <= fVar3;
      local_88 = fVar2;
      if (!bVar12) {
        local_88 = fVar3;
      }
      uVar10 = 2;
      if (ABS(local_20[2] - local_28) < local_88) {
        uVar10 = (uint)(fVar3 < fVar2);
      }
      param_4[7] = 0.0;
      param_4[6] = 0.0;
      param_4[5] = 0.0;
      param_4[4] = 0.0;
      param_4[bVar12 + 4] = local_70[uVar10];
      param_4[uVar10 + 4] = -local_70[bVar12];
    }
    else {
      fVar13 = (float10)_CIsqrt();
      local_84 = (float)fVar13;
      param_4[4] = local_70[0];
      param_4[5] = local_70[1];
      param_4[6] = local_70[2];
      param_4[7] = local_70[3];
    }
    if (param_4[5] * param_4[5] + param_4[4] * param_4[4] + param_4[6] * param_4[6] == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar13 = (float10)_CIsqrt();
      fVar2 = 1.0 / (float)fVar13;
    }
    param_4[4] = fVar2 * param_4[4];
    param_4[5] = fVar2 * param_4[5];
    param_4[6] = fVar2 * param_4[6];
    param_4[7] = fVar2 * param_4[7];
    fVar2 = *(float *)(iVar4 + 0x10) - local_84;
    *param_4 = *pfVar11 + fVar2 * param_4[4];
    param_4[1] = param_4[5] * fVar2 + *(float *)(iVar6 + 0x34);
    param_4[2] = param_4[6] * fVar2 + *(float *)(iVar6 + 0x38);
    param_4[3] = fVar2 * param_4[7] + *(float *)(iVar6 + 0x3c);
    param_4[7] = local_84 - fVar1;
    return 1;
  }
  return 0;
}



// 00a80780  hkSphereCapsuleAgent::vf05

void hkSphereCapsuleAgent::vf05(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined2 uVar10;
  LPVOID pvVar11;
  float *pfVar12;
  int in_ECX;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  bool bVar17;
  float10 fVar18;
  float local_8c;
  float local_88;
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
  
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar4 = "TtSphereCapsule";
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar11 + 4) = puVar4 + 3;
  }
  pfVar5 = (float *)*param_4;
  iVar6 = *param_1;
  iVar7 = param_1[2];
  pfVar12 = (float *)param_2[2];
  local_70[0] = *pfVar12;
  iVar8 = *param_2;
  local_70[1] = pfVar12[1];
  local_70[2] = pfVar12[2];
  local_60 = pfVar12[4];
  local_70[3] = pfVar12[3];
  local_5c = pfVar12[5];
  local_58 = pfVar12[6];
  local_54 = pfVar12[7];
  local_50 = pfVar12[8];
  local_4c = pfVar12[9];
  local_48 = pfVar12[10];
  local_44 = pfVar12[0xb];
  local_40 = pfVar12[0xc];
  local_3c = pfVar12[0xd];
  local_38 = pfVar12[0xe];
  local_34 = pfVar12[0xf];
  pfVar16 = (float *)(iVar7 + 0x30);
  iVar14 = 1;
  pfVar12 = local_20 + 2;
  pfVar13 = (float *)(iVar8 + 0x38);
  while( true ) {
    fVar1 = pfVar13[-2];
    iVar14 = iVar14 + -1;
    fVar2 = pfVar13[-1];
    fVar3 = *pfVar13;
    pfVar12[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70[0] + fVar2 * local_60;
    pfVar12[-1] = local_4c * fVar3 + local_70[1] * fVar1 + local_5c * fVar2 + local_3c;
    *pfVar12 = fVar3 * local_48 + fVar1 * local_70[2] + local_58 * fVar2 + local_38;
    pfVar12[1] = 0.0;
    if (iVar14 < 0) break;
    pfVar12 = pfVar12 + -4;
    pfVar13 = pfVar13 + -4;
  }
  Geo_ClosestPointOnSegment(pfVar16,&local_30,local_20,&local_40);
  local_70[0] = *pfVar16 - local_40;
  local_70[1] = *(float *)(iVar7 + 0x34) - local_3c;
  local_70[2] = *(float *)(iVar7 + 0x38) - local_38;
  local_70[3] = *(float *)(iVar7 + 0x3c) - local_34;
  fVar1 = *(float *)(iVar6 + 0x10) + *(float *)(iVar8 + 0x10);
  fVar2 = *(float *)(param_3 + 4) + fVar1;
  fVar3 = local_70[2] * local_70[2] + local_70[1] * local_70[1] + local_70[0] * local_70[0];
  fVar2 = fVar2 * fVar2;
  if ((NAN(fVar2) || NAN(fVar3)) || fVar2 < fVar3 == (fVar2 == fVar3)) {
    if (fVar3 <= 0.0) {
      local_88 = 0.0;
      local_70[0] = local_20[0] - local_30;
      local_70[1] = local_20[1] - local_2c;
      local_70[2] = local_20[2] - local_28;
      local_70[3] = local_20[3] - local_24;
      fVar2 = ABS(local_20[0] - local_30);
      fVar3 = ABS(local_20[1] - local_2c);
      bVar17 = fVar2 <= fVar3;
      local_8c = fVar2;
      if (!bVar17) {
        local_8c = fVar3;
      }
      uVar15 = (uint)(fVar3 < fVar2);
      if (local_8c <= ABS(local_20[2] - local_28)) {
        uVar15 = 2;
      }
      pfVar5[7] = 0.0;
      pfVar5[6] = 0.0;
      pfVar5[5] = 0.0;
      pfVar5[4] = 0.0;
      pfVar5[bVar17 + 4] = local_70[uVar15];
      pfVar5[uVar15 + 4] = -local_70[bVar17];
    }
    else {
      fVar18 = (float10)_CIsqrt();
      local_88 = (float)fVar18;
      pfVar5[4] = local_70[0];
      pfVar5[5] = local_70[1];
      pfVar5[6] = local_70[2];
      pfVar5[7] = local_70[3];
    }
    if (pfVar5[6] * pfVar5[6] + pfVar5[4] * pfVar5[4] + pfVar5[5] * pfVar5[5] == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar18 = (float10)_CIsqrt();
      fVar2 = 1.0 / (float)fVar18;
    }
    pfVar5[4] = fVar2 * pfVar5[4];
    pfVar5[5] = pfVar5[5] * fVar2;
    pfVar5[6] = pfVar5[6] * fVar2;
    pfVar5[7] = fVar2 * pfVar5[7];
    fVar2 = *(float *)(iVar8 + 0x10) - local_88;
    *pfVar5 = *pfVar16 + fVar2 * pfVar5[4];
    pfVar5[1] = pfVar5[5] * fVar2 + *(float *)(iVar7 + 0x34);
    pfVar5[2] = pfVar5[6] * fVar2 + *(float *)(iVar7 + 0x38);
    pfVar5[3] = fVar2 * pfVar5[7] + *(float *)(iVar7 + 0x3c);
    pfVar5[7] = local_88 - fVar1;
    if (*(short *)(in_ECX + 0xc) == -1) {
      uVar10 = (**(code **)(**(int **)(in_ECX + 8) + 8))(param_1,param_2,param_3,param_4,0,pfVar5);
      *(undefined2 *)(in_ECX + 0xc) = uVar10;
    }
    if (*(ushort *)(in_ECX + 0xc) != 0xffff) {
      pfVar5[8] = (float)(uint)*(ushort *)(in_ECX + 0xc);
      *param_4 = *param_4 + 0x30;
    }
  }
  else if (*(short *)(in_ECX + 0xc) != -1) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x10))(*(short *)(in_ECX + 0xc),param_4[1]);
    *(undefined2 *)(in_ECX + 0xc) = 0xffff;
  }
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar11 + 4) = puVar4 + 3;
  }
  return;
}



// 00a80c20  hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf03

void hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkSphereCapsuleAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a80c60  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a7fc40(param_2,param_1,param_3,&local_c);
  return;
}



// 00a80ca0  hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf05

void hkSymmetricAgentLinearCast<hkSphereCapsuleAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkSphereCapsuleAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a80e40  hkSphereSphereAgent::vf06

void hkSphereSphereAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if (*(short *)(in_ECX + 3) != -1) {
    (**(code **)(*(int *)in_ECX[2] + 0x10))(*(short *)(in_ECX + 3),param_1);
    *(undefined2 *)(in_ECX + 3) = 0xffff;
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a80ec0  Havok::hk_00a80ec0

void Havok::hk_00a80ec0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  LPVOID pvVar9;
  
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "TtSphereSphere";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  iVar2 = param_2[2];
  iVar3 = param_1[2];
  fVar5 = *(float *)(iVar2 + 0x30) - *(float *)(iVar3 + 0x30);
  fVar6 = *(float *)(iVar2 + 0x34) - *(float *)(iVar3 + 0x34);
  fVar7 = *(float *)(iVar2 + 0x38) - *(float *)(iVar3 + 0x38);
  fVar8 = *(float *)(*param_1 + 0x10) + *(float *)(*param_2 + 0x10);
  if (fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6 < fVar8 * fVar8) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  return;
}



// 00a80fb0  hkSphereSphereAgent::vf05

void hkSphereSphereAgent::vf05(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined2 uVar14;
  LPVOID pvVar15;
  int in_ECX;
  float10 fVar16;
  
  pvVar15 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar3 = "TtSphereSphere";
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar15 + 4) = puVar3 + 3;
  }
  iVar4 = *param_1;
  iVar5 = param_1[2];
  iVar6 = param_2[2];
  fVar9 = *(float *)(iVar5 + 0x30) - *(float *)(iVar6 + 0x30);
  fVar10 = *(float *)(iVar5 + 0x34) - *(float *)(iVar6 + 0x34);
  fVar11 = *(float *)(iVar5 + 0x38) - *(float *)(iVar6 + 0x38);
  fVar1 = *(float *)(iVar5 + 0x3c);
  fVar2 = *(float *)(iVar6 + 0x3c);
  fVar12 = fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10;
  fVar13 = *(float *)(iVar4 + 0x10) + *(float *)(*param_2 + 0x10) + *(float *)(param_3 + 4);
  if (fVar13 * fVar13 <= fVar12) {
    if (*(short *)(in_ECX + 0xc) != -1) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x10))(*(short *)(in_ECX + 0xc),param_4[1]);
      *(undefined2 *)(in_ECX + 0xc) = 0xffff;
    }
  }
  else {
    pfVar7 = (float *)*param_4;
    if (fVar12 <= 0.0) {
      iVar5 = *param_2;
      pfVar7[4] = DAT_01164200;
      pfVar7[5] = DAT_01164204;
      pfVar7[6] = DAT_01164208;
      pfVar7[7] = DAT_0116420c;
      fVar1 = -(*(float *)(iVar4 + 0x10) + *(float *)(iVar5 + 0x10));
    }
    else {
      fVar16 = (float10)_CIsqrt();
      iVar4 = *param_1;
      fVar13 = 1.0 / (float)fVar16;
      pfVar7[4] = fVar13 * fVar9;
      pfVar7[5] = fVar10 * fVar13;
      pfVar7[6] = fVar11 * fVar13;
      pfVar7[7] = (fVar1 - fVar2) * fVar13;
      fVar1 = fVar13 * fVar12 - (*(float *)(iVar4 + 0x10) + *(float *)(*param_2 + 0x10));
    }
    fVar2 = *(float *)(*param_2 + 0x10);
    *pfVar7 = *(float *)(iVar6 + 0x30) + fVar2 * pfVar7[4];
    pfVar7[1] = pfVar7[5] * fVar2 + *(float *)(iVar6 + 0x34);
    pfVar7[2] = pfVar7[6] * fVar2 + *(float *)(iVar6 + 0x38);
    pfVar7[3] = fVar2 * pfVar7[7] + *(float *)(iVar6 + 0x3c);
    pfVar7[7] = fVar1;
    if (*(short *)(in_ECX + 0xc) == -1) {
      uVar14 = (**(code **)(**(int **)(in_ECX + 8) + 8))(param_1,param_2,param_3,param_4,0,pfVar7);
      *(undefined2 *)(in_ECX + 0xc) = uVar14;
    }
    if (*(ushort *)(in_ECX + 0xc) != 0xffff) {
      pfVar7[8] = (float)(uint)*(ushort *)(in_ECX + 0xc);
      *param_4 = *param_4 + 0x30;
    }
  }
  pvVar15 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar3 = &DAT_00f2f250;
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar15 + 4) = puVar3 + 3;
  }
  return;
}



// 00a81200  hkSphereSphereAgent::vf03

void hkSphereSphereAgent::vf03(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  LPVOID pvVar14;
  float10 fVar15;
  float local_60;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  int *local_20;
  int *local_1c;
  
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = "TtSphereSphere";
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  iVar4 = *param_1;
  iVar5 = param_2[2];
  local_20 = param_1;
  iVar6 = param_1[2];
  local_1c = param_2;
  fVar9 = *(float *)(iVar6 + 0x30) - *(float *)(iVar5 + 0x30);
  iVar7 = *param_2;
  fVar10 = *(float *)(iVar6 + 0x34) - *(float *)(iVar5 + 0x34);
  fVar11 = *(float *)(iVar6 + 0x38) - *(float *)(iVar5 + 0x38);
  fVar1 = *(float *)(iVar6 + 0x3c);
  fVar2 = *(float *)(iVar5 + 0x3c);
  fVar12 = fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10;
  fVar13 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10) + *(float *)(param_3 + 4);
  if (fVar12 < fVar13 * fVar13) {
    if (fVar12 <= 0.0) {
      local_60 = 0.0;
      local_30 = DAT_01164200;
      local_2c = DAT_01164204;
      local_28 = DAT_01164208;
    }
    else {
      fVar15 = (float10)_CIsqrt();
      local_60 = 1.0 / (float)fVar15;
      local_30 = local_60 * fVar9;
      local_2c = fVar10 * local_60;
      local_28 = fVar11 * local_60;
      fStack_24 = (fVar1 - fVar2) * local_60;
      local_60 = local_60 * fVar12;
    }
    fVar1 = *(float *)(iVar7 + 0x10);
    local_40 = *(float *)(iVar5 + 0x30) + fVar1 * local_30;
    fStack_3c = local_2c * fVar1 + *(float *)(iVar5 + 0x34);
    fStack_38 = local_28 * fVar1 + *(float *)(iVar5 + 0x38);
    fStack_34 = fVar1 * fStack_24 + *(float *)(iVar5 + 0x3c);
    fStack_24 = local_60 - (*(float *)(iVar7 + 0x10) + *(float *)(iVar4 + 0x10));
    (**(code **)(*param_4 + 4))(&local_40);
  }
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = &DAT_00f2f250;
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  return;
}



// 00a81400  Sphere_SphereContactResult

/* AI name (med): sphere-sphere contact computation */

void Sphere_SphereContactResult(int *param_1,int *param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  LPVOID pvVar14;
  float10 fVar15;
  float local_60;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  int *local_20;
  int *local_1c;
  
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = "TtSphereSphere";
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  iVar4 = *param_1;
  iVar5 = param_2[2];
  local_20 = param_1;
  iVar6 = param_1[2];
  local_1c = param_2;
  fVar9 = *(float *)(iVar6 + 0x30) - *(float *)(iVar5 + 0x30);
  iVar7 = *param_2;
  fVar10 = *(float *)(iVar6 + 0x34) - *(float *)(iVar5 + 0x34);
  fVar11 = *(float *)(iVar6 + 0x38) - *(float *)(iVar5 + 0x38);
  fVar1 = *(float *)(iVar6 + 0x3c);
  fVar2 = *(float *)(iVar5 + 0x3c);
  fVar12 = fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10;
  fVar13 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10) + *(float *)(param_3 + 4);
  if (fVar12 < fVar13 * fVar13) {
    if (fVar12 <= 0.0) {
      local_60 = 0.0;
      local_30 = DAT_01164200;
      local_2c = DAT_01164204;
      local_28 = DAT_01164208;
    }
    else {
      fVar15 = (float10)_CIsqrt();
      local_60 = 1.0 / (float)fVar15;
      local_30 = local_60 * fVar9;
      local_2c = fVar10 * local_60;
      local_28 = fVar11 * local_60;
      fStack_24 = (fVar1 - fVar2) * local_60;
      local_60 = local_60 * fVar12;
    }
    fVar1 = *(float *)(iVar7 + 0x10);
    local_40 = *(float *)(iVar5 + 0x30) + fVar1 * local_30;
    fStack_3c = local_2c * fVar1 + *(float *)(iVar5 + 0x34);
    fStack_38 = local_28 * fVar1 + *(float *)(iVar5 + 0x38);
    fStack_34 = fVar1 * fStack_24 + *(float *)(iVar5 + 0x3c);
    fStack_24 = local_60 - (*(float *)(iVar7 + 0x10) + *(float *)(iVar4 + 0x10));
    (**(code **)(*param_4 + 4))(&local_40);
  }
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = &DAT_00f2f250;
    uVar8 = rdtsc();
    puVar3[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  return;
}



// 00a81600  hkSphereSphereAgent::vf02

void hkSphereSphereAgent::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::hk_00a80ec0(param_1,param_2,param_3,param_4);
  return;
}



// 00a81620  Havok_RegisterCollectorCallbacks

/* AI name (med): Sets Havok collector callbacks and registers them */

void Havok_RegisterCollectorCallbacks(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_3 = 0;
  local_14 = &LAB_00a80e80;
  local_10 = Havok::hk_00a80ec0;
  local_c = Sphere_SphereContactResult;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  Physics_AddCollectorEntries(&local_14,3,3);
  return;
}



// 00a81670  hkSphereSphereAgent::vf00

void hkSphereSphereAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a816b0  Collide_SphereSphereTest

/* AI name (med): sphere overlap test, writes contact */

void Collide_SphereSphereTest
               (undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float10 fVar12;
  float local_30;
  
  iVar4 = *param_2;
  iVar5 = param_2[2];
  iVar6 = param_3[2];
  fVar3 = *(float *)(iVar5 + 0x30) - *(float *)(iVar6 + 0x30);
  iVar7 = *param_3;
  fVar8 = *(float *)(iVar5 + 0x34) - *(float *)(iVar6 + 0x34);
  fVar9 = *(float *)(iVar5 + 0x38) - *(float *)(iVar6 + 0x38);
  fVar1 = *(float *)(iVar5 + 0x3c);
  fVar2 = *(float *)(iVar6 + 0x3c);
  fVar10 = fVar9 * fVar9 + fVar3 * fVar3 + fVar8 * fVar8;
  fVar11 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10) + *(float *)(param_4 + 4);
  if (fVar10 < fVar11 * fVar11) {
    if (fVar10 <= 0.0) {
      local_30 = 0.0;
      param_5[4] = DAT_01164200;
      param_5[5] = DAT_01164204;
      param_5[6] = DAT_01164208;
    }
    else {
      fVar12 = (float10)_CIsqrt();
      local_30 = 1.0 / (float)fVar12;
      param_5[4] = local_30 * fVar3;
      param_5[5] = fVar8 * local_30;
      param_5[6] = fVar9 * local_30;
      param_5[7] = (fVar1 - fVar2) * local_30;
      local_30 = local_30 * fVar10;
    }
    fVar1 = *(float *)(iVar4 + 0x10);
    fVar2 = *(float *)(iVar7 + 0x10);
    fVar3 = *(float *)(iVar7 + 0x10);
    *param_5 = *(float *)(iVar6 + 0x30) + fVar3 * param_5[4];
    param_5[1] = param_5[5] * fVar3 + *(float *)(iVar6 + 0x34);
    param_5[2] = param_5[6] * fVar3 + *(float *)(iVar6 + 0x38);
    param_5[3] = fVar3 * param_5[7] + *(float *)(iVar6 + 0x3c);
    param_5[7] = local_30 - (fVar2 + fVar1);
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}



// 00a818a0  Obj_InitFromMatricesAndSums

/* AI guess (low): Obj_InitFromMatricesAndSums - copies two matrices and computes derived sums into
   fields
   AI name (med): copies two matrices and derived sums into fields */

void Obj_InitFromMatricesAndSums
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  in_ECX[0x25] = (float)in_ECX[0x21] + (float)in_ECX[0x19];
  in_ECX[0x26] = (float)in_ECX[0x22] + (float)in_ECX[0x1a];
  in_ECX[0x27] = (float)in_ECX[0x23] + (float)in_ECX[0x1b];
  in_ECX[0x28] = (float)in_ECX[0x1c] + (float)in_ECX[0x20];
  in_ECX[0x29] = (float)in_ECX[0x21] + (float)in_ECX[0x1d];
  in_ECX[0x2a] = (float)in_ECX[0x22] + (float)in_ECX[0x1e];
  in_ECX[0x2b] = (float)in_ECX[0x23] + (float)in_ECX[0x1f];
  return;
}



// 00a81aa0  hkBoxBoxAgent::vf06

void hkBoxBoxAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(char *)((int)in_ECX + 0x31) != '\0') {
    puVar1 = (undefined2 *)((int)in_ECX + 0x12);
    do {
      (**(code **)(*(int *)in_ECX[2] + 0x10))(*puVar1,param_1);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 2;
    } while (iVar2 < (int)(uint)*(byte *)((int)in_ECX + 0x31));
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a81ba0  hkBoxBoxAgent::vf05

void hkBoxBoxAgent::vf05(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtBoxBox";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_00b3d020(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8));
  Havok_ProcessContactManifold(in_ECX + 0x10);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a81e80  Havok::hk_00a81e80

void Havok::hk_00a81e80(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  char local_1d5;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 local_170 [32];
  int *local_150;
  int *local_14c;
  int *local_140;
  int *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  int local_12c;
  int local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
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
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtBoxBox";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar2 = *param_1;
  local_1b4 = *(float *)(iVar2 + 0x10);
  iVar3 = *param_2;
  local_1c0 = local_1b4 + *(float *)(iVar2 + 0x20);
  local_1bc = *(float *)(iVar2 + 0x24) + local_1b4;
  local_1b8 = *(float *)(iVar2 + 0x28) + local_1b4;
  local_1b4 = local_1b4 + *(float *)(iVar2 + 0x2c);
  local_1d4 = *(float *)(iVar3 + 0x10);
  local_1d0 = local_1d4 + *(float *)(iVar3 + 0x20);
  local_1cc = *(float *)(iVar3 + 0x24) + local_1d4;
  local_1c8 = *(float *)(iVar3 + 0x28) + local_1d4;
  local_1c4 = local_1d4 + *(float *)(iVar3 + 0x2c);
  FUN_00b3d020(param_1[2],param_2[2]);
  local_1d4 = *(float *)(param_3 + 4);
  local_12c = param_1[2];
  local_128 = param_2[2];
  local_140 = param_1;
  local_120 = local_1b0;
  local_13c = param_2;
  local_138 = 0;
  local_11c = local_1ac;
  local_134 = 0;
  local_130 = 0;
  local_118 = local_1a8;
  local_114 = local_1a4;
  local_110 = local_1a0;
  local_10c = local_19c;
  local_108 = local_198;
  local_104 = local_194;
  local_100 = local_190;
  local_fc = local_18c;
  local_f8 = local_188;
  local_f4 = local_184;
  local_f0 = local_180;
  local_ec = local_17c;
  local_e8 = local_178;
  local_e0 = local_1c0;
  local_e4 = local_174;
  local_d8 = local_1b8;
  local_d4 = local_1b4;
  local_8c = 0x3c23d70a;
  local_dc = local_1bc;
  local_cc = local_1cc;
  local_c8 = local_1c8;
  local_b0 = local_1d4 + local_1c0;
  local_d0 = local_1d0;
  local_ac = local_1bc + local_1d4;
  local_c4 = local_1c4;
  local_150 = param_1;
  local_14c = param_2;
  local_a8 = local_1b8 + local_1d4;
  local_a4 = local_1b4 + local_1d4;
  local_a0 = local_1d4 + local_1d0;
  local_9c = local_1cc + local_1d4;
  local_98 = local_1c8 + local_1d4;
  local_94 = local_1d4 + local_1c4;
  local_c0 = local_1d4;
  local_bc = local_1d4;
  local_b8 = local_1d4;
  local_b4 = local_1d4;
  local_90 = local_1d4;
  hk_00aff680(&local_1d5,local_170);
  if (local_1d5 != '\0') {
    (**(code **)(*param_4 + 4))(local_170);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}



// 00a821a0  hkBoxBoxAgent::vf03

void hkBoxBoxAgent::vf03(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  Havok::hk_00a81e80(param_1,param_2,param_3,param_4);
  return;
}



// 00a821c0  Havok::hk_00a821c0

void Havok::hk_00a821c0(int *param_1,int *param_2,int param_3,int *param_4)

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
  undefined4 *puVar11;
  int iVar12;
  undefined8 uVar13;
  LPVOID pvVar14;
  int iVar15;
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
  undefined4 local_8c;
  
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar11 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar11 = "TtBoxBox";
    uVar13 = rdtsc();
    puVar11[1] = (int)uVar13;
    *(undefined4 **)((int)pvVar14 + 4) = puVar11 + 3;
  }
  iVar15 = *param_1;
  fVar1 = *(float *)(iVar15 + 0x10);
  iVar12 = *param_2;
  fVar2 = *(float *)(iVar15 + 0x20);
  fVar3 = *(float *)(iVar15 + 0x24);
  fVar4 = *(float *)(iVar15 + 0x28);
  fVar5 = *(float *)(iVar15 + 0x2c);
  fVar6 = *(float *)(iVar12 + 0x10);
  fVar7 = *(float *)(iVar12 + 0x20);
  fVar8 = *(float *)(iVar12 + 0x24);
  fVar9 = *(float *)(iVar12 + 0x28);
  fVar10 = *(float *)(iVar12 + 0x2c);
  FUN_00b3d020(param_1[2],param_2[2]);
  local_c0 = *(float *)(param_3 + 4);
  local_8c = 0x3c23d70a;
  local_b0 = local_c0 + fVar1 + fVar2;
  local_ac = fVar3 + fVar1 + local_c0;
  local_a8 = fVar4 + fVar1 + local_c0;
  local_a4 = fVar1 + fVar5 + local_c0;
  local_a0 = local_c0 + fVar6 + fVar7;
  local_9c = fVar8 + fVar6 + local_c0;
  local_98 = fVar9 + fVar6 + local_c0;
  local_94 = local_c0 + fVar6 + fVar10;
  local_bc = local_c0;
  local_b8 = local_c0;
  local_b4 = local_c0;
  local_90 = local_c0;
  FUN_00a82560();
  iVar15 = Physics_TestObbSeparation(&local_c0);
  if (iVar15 == 0) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar11 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar11 = &DAT_00f2f250;
    uVar13 = rdtsc();
    puVar11[1] = (int)uVar13;
    *(undefined4 **)((int)pvVar14 + 4) = puVar11 + 3;
  }
  return;
}



// 00a824b0  hkBoxBoxAgent::vf02

void hkBoxBoxAgent::vf02(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  Havok::hk_00a821c0(param_1,param_2,param_3,param_4);
  return;
}



// 00a824d0  Havok_RegisterCallbacks

/* AI name (med): registers four collision callbacks */

void Havok_RegisterCallbacks(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_3 = 0;
  local_14 = &LAB_00a81af0;
  local_10 = Havok::hk_00a821c0;
  local_c = Havok::hk_00a81e80;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  Physics_AddCollectorEntries(&local_14,6,6);
  return;
}



// 00a82520  hkBoxBoxAgent::vf00

void hkBoxBoxAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a82560  FUN_00a82560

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



// 00a82610  Obj_IsObbSeparated

/* AI guess (low): Obj_IsEmptyFlag - reads flag via helper, stores boolean
   AI name (med): calls transform helper then tests OBB separation */

void Obj_IsObbSeparated(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a82560();
  iVar1 = Physics_TestObbSeparation(in_ECX + 0x80);
  *(bool *)param_1 = iVar1 == 0;
  return;
}



// 00a82740  hkPredGskfAgent::vf00

void hkPredGskfAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a82800  FUN_00a82800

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
    fVar13 = pfVar18[0xc];
    fVar14 = pfVar18[9];
    fVar15 = pfVar18[0xe];
    fVar16 = pfVar18[0xd];
    iVar19 = param_1[1] - 1;
    pfVar18 = (float *)(iVar19 * 0x10 + 8 + param_6);
    do {
      fVar2 = pfVar18[-2];
      iVar19 = iVar19 + -1;
      fVar3 = pfVar18[-1];
      fVar4 = *pfVar18;
      pfVar18[-2] = fVar13 + fVar4 * fVar10 + fVar2 * fVar1 + fVar3 * fVar8;
      pfVar18[-1] = fVar14 * fVar4 + fVar6 * fVar2 + fVar11 * fVar3 + fVar16;
      *pfVar18 = fVar4 * fVar12 + fVar2 * fVar7 + fVar9 * fVar3 + fVar15;
      pfVar18[1] = 0.0;
      pfVar18 = pfVar18 + -4;
    } while (-1 < iVar19);
  }
  return;
}



// 00a82b80  Havok_RegisterCollisionCallbacks

/* AI name (med): builds callback table and registers */

void Havok_RegisterCollisionCallbacks(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a82b00;
  local_10 = Havok::hk_00a956c0;
  local_c = Havok::hk_00a95860;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,1,1);
  return;
}



// 00a82bd0  hkPredGskfAgent::vf05

void hkPredGskfAgent::vf05(float *param_1,float *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  LPVOID pvVar11;
  float *pfVar12;
  byte *pbVar13;
  int in_ECX;
  int iVar14;
  uint uVar15;
  byte *unaff_EBX;
  int *piStack_3a4;
  int *piStack_3a0;
  float local_380;
  float local_37c;
  undefined1 *local_378;
  float *local_374;
  float local_370;
  float local_36c;
  float **local_368;
  float *local_364;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float *local_340;
  float *pfStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  float fStack_2f0;
  float fStack_2e0;
  float afStack_2dc [3];
  uint local_2d0;
  uint local_2cc;
  uint local_2c8;
  uint local_2c4;
  undefined4 local_2c0;
  int local_2bc;
  undefined1 local_2b0 [180];
  undefined1 auStack_1fc [44];
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined1 local_150 [332];
  
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar9 = rdtsc();
    puVar1[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  if (*(float *)(param_3 + 0x20) == *(float *)(in_ECX + 0x18)) {
LAB_00a82d89:
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 0x24);
    fVar2 = param_1[2];
    fVar3 = param_2[2];
    local_370 = *(float *)((int)fVar2 + 0x40) - *(float *)((int)fVar2 + 0x50);
    local_36c = *(float *)((int)fVar2 + 0x44) - *(float *)((int)fVar2 + 0x54);
    local_368 = (float **)(*(float *)((int)fVar2 + 0x48) - *(float *)((int)fVar2 + 0x58));
    local_380 = *(float *)((int)fVar3 + 0x50) - *(float *)((int)fVar3 + 0x40);
    local_37c = *(float *)((int)fVar3 + 0x54) - *(float *)((int)fVar3 + 0x44);
    local_378 = (undefined1 *)(*(float *)((int)fVar3 + 0x58) - *(float *)((int)fVar3 + 0x48));
    fVar5 = *(float *)(param_3 + 0x28) * *(float *)((int)fVar2 + 0x5c);
    fVar6 = *(float *)(param_3 + 0x28) * *(float *)((int)fVar3 + 0x5c);
    fVar10 = fVar5 * local_370 + fVar6 * local_380;
    fVar8 = local_37c * fVar6 + local_36c * fVar5;
    fVar7 = (float)local_378 * fVar6 + (float)local_368 * fVar5;
    pfVar12 = (float *)(in_ECX + 0x20);
    fVar2 = fVar6 * *(float *)((int)fVar3 + 0x9c) * *(float *)((int)fVar3 + 0xa0) +
            *(float *)((int)fVar2 + 0xa0) * *(float *)((int)fVar2 + 0x9c) * fVar5;
    pfVar4 = *(float **)(param_3 + 0x30);
    fVar3 = (*(float *)(in_ECX + 0x2c) -
            (fVar10 * *pfVar12 + fVar8 * *(float *)(in_ECX + 0x24) +
            fVar7 * *(float *)(in_ECX + 0x28))) - fVar2;
    if ((*pfVar4 < fVar3) && (*(float *)(in_ECX + 0x1c) * 0.5 < fVar3)) {
      *(float *)(in_ECX + 0x2c) = fVar3;
      if (*(char *)(in_ECX + 0x32) != '\0') {
        Slots_ReleaseAllEntries
                  (in_ECX + 0x30,*(undefined4 *)(in_ECX + 8),*(undefined4 *)(param_4 + 4));
      }
      goto LAB_00a83364;
    }
    if (*(char *)(pfVar4 + 4) != '\0') {
      pfStack_33c = param_2;
      uStack_334 = *(undefined4 *)(in_ECX + 8);
      local_340 = param_1;
      iStack_338 = param_3;
      fVar5 = pfVar4[5] * *(float *)(in_ECX + 0x1c);
      fVar6 = *(float *)(in_ECX + 0x2c) + pfVar4[6] * *(float *)(in_ECX + 0x1c);
      if (fVar5 < fVar6) {
        fVar6 = fVar5;
      }
      fStack_2f0 = fVar3;
      fStack_2e0 = fVar10;
      afStack_2dc[0] = fVar8;
      afStack_2dc[1] = fVar7;
      afStack_2dc[2] = fVar2;
      if ((NAN(fVar6) || NAN(fVar3)) || fVar6 < fVar3 == (fVar6 == fVar3)) {
        fVar3 = pfVar4[9] * *(float *)(in_ECX + 0x1c);
        fVar2 = pfVar4[10] * *(float *)(in_ECX + 0x1c) + *(float *)(in_ECX + 0x2c);
        if (fVar3 < fVar2) {
          fVar2 = fVar3;
        }
        FUN_00b13700(&local_340,*(undefined4 *)(in_ECX + 0x1c),fVar6,fVar2,in_ECX + 0xc,pfVar12,
                     param_4);
        goto LAB_00a83353;
      }
    }
    if (pfVar4[3] < fVar3) {
      *(float *)(in_ECX + 0x2c) = fVar3;
      fStack_1b8 = *(float *)(param_3 + 4);
      fStack_1c0 = (float)((int *)*param_1)[4];
      fStack_1bc = *(float *)((int)*param_2 + 0x10);
      fStack_1b4 = fStack_1c0 + fStack_1b8 + fStack_1bc;
      fStack_1b4 = fStack_1b4 * fStack_1b4;
      fStack_1d0 = *pfVar12;
      uStack_1cc = *(undefined4 *)(in_ECX + 0x24);
      uStack_1c8 = *(undefined4 *)(in_ECX + 0x28);
      uStack_1c4 = *(undefined4 *)(in_ECX + 0x2c);
      pbVar13 = (byte *)(in_ECX + 0x30);
      if (*(byte *)(in_ECX + 0x32) != 0) {
        (**(code **)(*(int *)*param_1 + 0x30))
                  (in_ECX + 0x34 + (uint)*(byte *)(in_ECX + 0x32) * 8,*(byte *)(in_ECX + 0x30),
                   &local_2d0);
        pfVar12 = (float *)param_1[2];
        fVar2 = pfVar12[1];
        fVar3 = *pfVar12;
        fVar5 = pfVar12[2];
        fStack_358 = pfVar12[5];
        fStack_35c = pfVar12[4];
        fStack_350 = pfVar12[7];
        fStack_354 = pfVar12[6];
        fVar6 = pfVar12[9];
        fVar7 = pfVar12[8];
        local_380 = pfVar12[0xb];
        fVar8 = pfVar12[10];
        local_378 = (undefined1 *)pfVar12[0xd];
        local_37c = pfVar12[0xc];
        local_370 = pfVar12[0xf];
        local_374 = (float *)pfVar12[0xe];
        uVar15 = (uint)*unaff_EBX;
        iVar14 = uVar15 - 1;
        pfVar12 = afStack_2dc + iVar14 * 4 + 2;
        while( true ) {
          fStack_360 = pfVar12[-2];
          iVar14 = iVar14 + -1;
          local_364 = (float *)pfVar12[-1];
          local_368 = (float **)*pfVar12;
          pfVar12[-2] = local_37c +
                        (float)local_368 * fVar7 +
                        fStack_360 * fVar3 + (float)local_364 * fStack_35c;
          pfVar12[-1] = fVar6 * (float)local_368 +
                        fVar2 * fStack_360 + fStack_358 * (float)local_364 + (float)local_378;
          *pfVar12 = (float)local_368 * fVar8 + fStack_360 * fVar5 + fStack_354 * (float)local_364 +
                     (float)local_374;
          pfVar12[1] = 0.0;
          if (iVar14 < 0) break;
          pfVar12 = pfVar12 + -4;
        }
        (**(code **)(*piStack_3a0 + 0x30))
                  ((int)piStack_3a4 + uVar15 * 2,unaff_EBX[1],afStack_2dc + uVar15 * 4);
        pfVar12 = (float *)param_2[2];
        local_36c = pfVar12[1];
        local_370 = *pfVar12;
        local_364 = (float *)pfVar12[3];
        local_368 = (float **)pfVar12[2];
        local_37c = pfVar12[5];
        local_380 = pfVar12[4];
        local_374 = (float *)pfVar12[7];
        local_378 = (undefined1 *)pfVar12[6];
        fStack_34c = pfVar12[9];
        fStack_350 = pfVar12[8];
        fStack_344 = pfVar12[0xb];
        fStack_348 = pfVar12[10];
        fVar2 = pfVar12[0xd];
        fVar3 = pfVar12[0xc];
        fVar5 = pfVar12[0xe];
        iVar14 = unaff_EBX[1] - 1;
        pfVar12 = afStack_2dc + uVar15 * 4 + iVar14 * 4 + 2;
        do {
          fStack_354 = pfVar12[-2];
          iVar14 = iVar14 + -1;
          fStack_35c = pfVar12[-1];
          fStack_358 = *pfVar12;
          pfVar12[-2] = fVar3 + fStack_358 * fStack_350 +
                                fStack_354 * local_370 + fStack_35c * local_380;
          pfVar12[-1] = fStack_34c * fStack_358 + local_36c * fStack_354 + local_37c * fStack_35c +
                        fVar2;
          *pfVar12 = fStack_358 * fStack_348 +
                     fStack_354 * (float)local_368 + (float)local_378 * fStack_35c + fVar5;
          pfVar12[1] = 0.0;
          pfVar12 = pfVar12 + -4;
        } while (-1 < iVar14);
        pbVar13 = unaff_EBX;
      }
      FUN_00b0eb80(pbVar13,&local_2d0,0,param_4,*(undefined4 *)(in_ECX + 8));
      goto LAB_00a83364;
    }
  }
  else {
    if (*(char *)(*(int *)(param_3 + 0x30) + 0x10) != '\0') {
      local_37c = param_1[1];
      local_380 = *param_1;
      local_378 = local_150;
      local_370 = *param_2;
      local_368 = &local_340;
      local_364 = param_2;
      local_36c = param_2[1];
      local_374 = param_1;
      Quat_SlerpPose((int)param_1[2] + 0x40,*(undefined4 *)(param_3 + 0x20),local_150);
      Quat_SlerpPose((int)param_2[2] + 0x40,*(undefined4 *)(param_3 + 0x20),&local_340);
      local_2d0 = (uint)*(byte *)(in_ECX + 0x14);
      local_2cc = (uint)*(byte *)(in_ECX + 0x15);
      local_2c8 = (uint)*(byte *)(in_ECX + 0x16);
      local_2c4 = (uint)*(byte *)(in_ECX + 0x17);
      local_2c0 = 0;
      local_2bc = 0;
      (**(code **)(*(int *)*param_1 + 0x30))(in_ECX + 0xc,local_2d0,local_2b0);
      (**(code **)(*piStack_3a4 + 0x30))
                (in_ECX + 0xc + (int)afStack_2dc[0] * 2,afStack_2dc[1],auStack_1fc);
      Havok::hk_00a953e0(&local_380,&local_370,**(undefined4 **)(param_3 + 0x30),&local_2d0,
                         in_ECX + 0x20);
      if (local_2bc != 0) {
        Sort_NetworkUshort3(in_ECX + 0xc);
      }
      goto LAB_00a82d89;
    }
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 0x24);
  }
LAB_00a83353:
  Havok::hk_00a94f80(param_1,param_2,param_3,param_4);
LAB_00a83364:
  pvVar11 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar9 = rdtsc();
    puVar1[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar11 + 4) = puVar1 + 3;
  }
  return;
}



// 00a83410  hkHeightFieldAgent::vf06

void hkHeightFieldAgent::vf06(undefined4 param_1)

{
  short sVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  if ((in_ECX[2] != 0) && (iVar2 = 0, 0 < (int)in_ECX[4])) {
    do {
      sVar1 = *(short *)(in_ECX[3] + iVar2 * 2);
      if (sVar1 != -1) {
        (**(code **)(*(int *)in_ECX[2] + 0x10))(sVar1,param_1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[4]);
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a83470  hkHeightFieldAgent::ctor_dtor

void hkHeightFieldAgent::ctor_dtor
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  piVar1 = in_ECX + 3;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = param_4;
  *in_ECX = vftable;
  *piVar1 = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  if (param_4 != 0) {
    iVar2 = (**(code **)(*(int *)*param_1 + 0x20))();
    iVar4 = in_ECX[4];
    if (iVar4 < iVar2) {
      if ((int)(in_ECX[5] & 0x3fffffff) < iVar2) {
        iVar3 = (in_ECX[5] & 0x3fffffff) * 2;
        if (iVar3 <= iVar2) {
          iVar3 = iVar2;
        }
        Buffer_ReallocWithCopy(piVar1,iVar3,2);
      }
      for (; iVar4 < iVar2; iVar4 = iVar4 + 1) {
        *(undefined2 *)(*piVar1 + iVar4 * 2) = 0xffff;
      }
    }
    in_ECX[4] = iVar2;
  }
  return;
}



// 00a83540  Havok::hk_00a83540

void Havok::hk_00a83540(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  float fVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int *piStack_a4;
  float local_a0;
  float fStack_9c;
  int iStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtHeightField";
    puVar1[3] = "StGetSpheres";
    uVar2 = rdtsc();
    local_b8 = (int)uVar2;
    puVar1[1] = local_b8;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  piVar8 = (int *)*param_1;
  local_a0 = (float)*param_2;
  FUN_00b3d020(param_2[2],param_1[2]);
  fVar4 = (float)(**(code **)(*piVar8 + 0x20))();
  fStack_b4 = fVar4;
  piVar5 = TlsGetValue(DAT_0195b754);
  fVar6 = (float)piVar5[8];
  iVar12 = ((int)fVar4 + 1) * 0x10;
  if ((uint)piVar5[0xb] < (uint)((int)fVar6 + iVar12)) {
    fVar6 = (float)(**(code **)(*piVar5 + 0x14))(iVar12);
  }
  else {
    piVar5[8] = (int)fVar6 + iVar12;
  }
  iVar7 = (**(code **)(*piVar8 + 0x24))(fVar6);
  fStack_94 = fStack_54;
  iStack_98 = local_b8 + -1;
  fStack_90 = local_50;
  fStack_8c = fStack_4c;
  fStack_84 = fStack_44;
  fStack_80 = fStack_40;
  fStack_7c = fStack_3c;
  fStack_74 = fStack_34;
  fStack_70 = fStack_30;
  fStack_6c = fStack_2c;
  fStack_64 = fStack_24;
  fStack_60 = fStack_20;
  fStack_5c = fStack_1c;
  pfVar9 = (float *)(iStack_98 * 0x10 + 8 + iVar7);
  pfVar10 = (float *)(iStack_98 * 0x10 + 0xc + (int)fVar6);
  iVar11 = iStack_98;
  do {
    fStack_9c = pfVar9[-2];
    iVar11 = iVar11 + -1;
    fVar4 = pfVar9[-1];
    local_a0 = *pfVar9;
    fStack_b4 = fVar4 * fStack_44 + fStack_9c * fStack_54 + local_a0 * fStack_34 + fStack_24;
    fStack_b0 = fStack_30 * local_a0 + local_50 * fStack_9c + fStack_40 * fVar4 + fStack_20;
    fStack_ac = local_a0 * fStack_2c + fStack_3c * fVar4 + fStack_4c * fStack_9c + fStack_1c;
    fStack_a8 = pfVar9[1];
    pfVar10[-3] = fStack_b4;
    pfVar10[-2] = fStack_b0;
    *(float *)(((int)fVar6 - iVar7) + 0x10 + (int)(pfVar9 + -4)) = fStack_ac;
    *pfVar10 = fStack_a8;
    pfVar9 = pfVar9 + -4;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar11);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "StCollide";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  piVar8 = TlsGetValue(DAT_0195b754);
  iVar11 = piVar8[8];
  if ((uint)piVar8[0xb] < (uint)(iVar11 + iVar12)) {
    iVar11 = (**(code **)(*piVar8 + 0x14))(iVar12);
  }
  else {
    piVar8[8] = iVar11 + iVar12;
  }
  fStack_ac = *(float *)(param_3 + 4);
  fStack_b0 = (float)local_b8;
  fStack_b4 = fVar6;
  (**(code **)(*piStack_a4 + 0x20))(&fStack_b4,iVar11);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "StExamine";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (-1 < (int)local_a0) {
    pfVar9 = (float *)(iVar11 + 0xc);
    fVar4 = local_a0;
    do {
      if (*pfVar9 < 0.0) {
        (**(code **)(*param_4 + 4))(param_1,param_2);
        break;
      }
      pfVar9 = pfVar9 + 4;
      fVar4 = (float)((int)fVar4 + -1);
    } while (-1 < (int)fVar4);
  }
  piVar8 = TlsGetValue(DAT_0195b754);
  piVar8[8] = iVar11;
  if (iVar11 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x18))(iVar11);
  }
  piVar8 = TlsGetValue(DAT_0195b754);
  piVar8[8] = (int)fVar6;
  if (fVar6 == (float)piVar8[10]) {
    (**(code **)(*piVar8 + 0x18))(fVar6);
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a838b0  Havok::hk_00a838b0

void Havok::hk_00a838b0(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  LPVOID pvVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  LPVOID pvVar10;
  float *pfVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int unaff_EDI;
  float *pfVar16;
  float local_c4;
  float fStack_b4;
  LPVOID pvStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  int *piStack_98;
  float local_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  undefined4 *puStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = "LtHeightField";
    puVar2[3] = "StbTA";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 4;
  }
  piVar12 = (int *)*param_1;
  local_94 = (float)*param_2;
  FUN_00b3d020(param_2[2],param_1[2]);
  fVar7 = (float)(**(code **)(*piVar12 + 0x20))();
  piVar8 = TlsGetValue(DAT_0195b754);
  iVar13 = piVar8[8];
  iVar15 = ((int)fVar7 + 1) * 0x10;
  if ((uint)piVar8[0xb] < (uint)(iVar13 + iVar15)) {
    iVar13 = (**(code **)(*piVar8 + 0x14))(iVar15);
  }
  else {
    piVar8[8] = iVar13 + iVar15;
  }
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = "StgetSpheres";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  iVar9 = (**(code **)(*piVar12 + 0x24))(iVar13);
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar2 = "Sttransform";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar10 + 4) = puVar2 + 3;
  }
  local_94 = fStack_54;
  iVar14 = (int)pvVar6 + -1;
  fStack_90 = local_50;
  fStack_8c = fStack_4c;
  fStack_84 = fStack_44;
  fStack_80 = fStack_40;
  puStack_7c = puStack_3c;
  fStack_74 = fStack_34;
  fStack_70 = fStack_30;
  fStack_6c = fStack_2c;
  fStack_64 = fStack_24;
  fStack_60 = fStack_20;
  fStack_5c = fStack_1c;
  pfVar11 = (float *)(iVar14 * 0x10 + 8 + iVar9);
  pfVar16 = (float *)(iVar14 * 0x10 + 0xc + iVar13);
  do {
    fVar1 = pfVar11[-2];
    iVar14 = iVar14 + -1;
    local_c4 = pfVar11[-1];
    fStack_9c = *pfVar11;
    fStack_b4 = local_c4 * fStack_44 + fVar1 * fStack_54 + fStack_9c * fStack_34 + fStack_24;
    pvStack_b0 = (LPVOID)(fStack_30 * fStack_9c + local_50 * fVar1 + fStack_40 * local_c4 +
                         fStack_20);
    fStack_ac = fStack_9c * fStack_2c + (float)puStack_3c * local_c4 + fStack_4c * fVar1 + fStack_1c
    ;
    fStack_a8 = pfVar11[1];
    pfVar16[-3] = fStack_b4;
    pfVar16[-2] = (float)pvStack_b0;
    *(float *)((iVar13 - iVar9) + 0x10 + (int)(pfVar11 + -4)) = fStack_ac;
    *pfVar16 = fStack_a8;
    pfVar11 = pfVar11 + -4;
    pfVar16 = pfVar16 + -4;
  } while (-1 < iVar14);
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar2 = "Stcollide";
    uVar4 = rdtsc();
    local_c4 = (float)uVar4;
    puVar2[1] = local_c4;
    *(undefined4 **)((int)pvVar10 + 4) = puVar2 + 3;
  }
  piVar12 = TlsGetValue(DAT_0195b754);
  iVar13 = piVar12[8];
  if ((uint)piVar12[0xb] < (uint)(iVar13 + iVar15)) {
    iVar13 = (**(code **)(*piVar12 + 0x14))(iVar15);
  }
  else {
    piVar12[8] = iVar13 + iVar15;
  }
  fStack_ac = *(float *)(param_3 + 4);
  fStack_b4 = fVar7;
  pvStack_b0 = pvVar6;
  (**(code **)(*piStack_98 + 0x20))(&fStack_b4,iVar13);
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar2 = "Stexamine";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar10 + 4) = puVar2 + 3;
  }
  fStack_a0 = *(float *)(param_3 + 4);
  if (-1 < (int)pvVar6) {
    pfVar11 = (float *)(iVar13 + 0xc);
    pfVar16 = (float *)((int)fVar7 + 4);
    do {
      if (*pfVar11 <= fStack_a0) {
        fVar7 = -pfVar16[2] - *pfVar11;
        puStack_78 = param_2;
        pfVar3 = (float *)param_2[2];
        puStack_7c = param_1;
        fVar1 = pfVar16[-1] + fVar7 * pfVar11[-3];
        fVar5 = *(float *)((iVar13 - (int)local_c4) + (int)pfVar16) * fVar7 + *pfVar16;
        fStack_b4 = fVar7 * pfVar11[-1] + pfVar16[1];
        fStack_9c = fVar5 * pfVar3[4] + fVar1 * *pfVar3 + fStack_b4 * pfVar3[8] + pfVar3[0xc];
        piStack_98 = (int *)(pfVar3[9] * fStack_b4 + pfVar3[5] * fVar5 + pfVar3[1] * fVar1 +
                            pfVar3[0xd]);
        local_94 = pfVar3[2] * fVar1 + pfVar3[6] * fVar5 + pfVar3[10] * fStack_b4 + pfVar3[0xe];
        fStack_90 = 0.0;
        fStack_a4 = pfVar11[-3];
        fVar7 = *(float *)((iVar13 - (int)local_c4) + (int)pfVar16);
        fVar1 = pfVar11[-1];
        fStack_8c = fVar7 * pfVar3[4] + fStack_a4 * *pfVar3 + fVar1 * pfVar3[8];
        fStack_88 = pfVar3[9] * fVar1 + pfVar3[1] * fStack_a4 + pfVar3[5] * fVar7;
        fStack_84 = fVar1 * pfVar3[10] + pfVar3[6] * fVar7 + pfVar3[2] * fStack_a4;
        fStack_80 = *pfVar11;
        (**(code **)(*param_4 + 4))(&fStack_9c);
      }
      pfVar16 = pfVar16 + 4;
      pfVar11 = pfVar11 + 4;
      pvVar6 = (LPVOID)((int)pvVar6 + -1);
    } while (-1 < (int)pvVar6);
    iVar13 = unaff_EDI;
    fVar7 = local_c4;
  }
  piVar12 = TlsGetValue(DAT_0195b754);
  piVar12[8] = iVar13;
  if (iVar13 == piVar12[10]) {
    (**(code **)(*piVar12 + 0x18))(iVar13);
  }
  piVar12 = TlsGetValue(DAT_0195b754);
  piVar12[8] = (int)fVar7;
  if (fVar7 == (float)piVar12[10]) {
    (**(code **)(*piVar12 + 0x18))(fVar7);
  }
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  return;
}



// 00a83df0  hkHeightFieldRayForwardingCollector::ctor_dtor

void hkHeightFieldRayForwardingCollector::ctor_dtor
               (undefined4 *param_1,float *param_2,int param_3,undefined4 param_4,int param_5)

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
  undefined4 *puVar12;
  float fVar13;
  float *pfVar14;
  undefined8 uVar15;
  LPVOID pvVar16;
  int iVar17;
  int *piVar18;
  float *pfVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_74;
  undefined4 uStack_70;
  undefined **ppuStack_64;
  undefined4 uStack_60;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  pvVar16 = TlsGetValue(DAT_0195b8f8);
  puVar12 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar12 = "LtHeightField";
    puVar12[3] = "StClosestPoints";
    uVar15 = rdtsc();
    puVar12[1] = (int)uVar15;
    *(undefined4 **)((int)pvVar16 + 4) = puVar12 + 4;
  }
  if (param_5 != 0) {
    Havok::hk_00a838b0(param_1,param_2,param_3,param_5);
  }
  pvVar16 = TlsGetValue(DAT_0195b8f8);
  puVar12 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar12 = "StGetSpheres";
    uVar15 = rdtsc();
    puVar12[1] = (int)uVar15;
    *(undefined4 **)((int)pvVar16 + 4) = puVar12 + 3;
  }
  fVar13 = *param_2;
  piVar20 = (int *)*param_1;
  FUN_00b3d020(param_2[2],param_1[2]);
  iVar17 = (**(code **)(*piVar20 + 0x20))();
  piVar18 = TlsGetValue(DAT_0195b754);
  iVar22 = piVar18[8];
  iVar17 = (iVar17 + 1) * 0x10;
  uVar21 = iVar22 + iVar17;
  if ((uint)piVar18[0xb] < uVar21) {
    iVar22 = (**(code **)(*piVar18 + 0x14))(iVar17);
  }
  else {
    piVar18[8] = uVar21;
  }
  piVar18 = *(int **)(param_3 + 0x20);
  pfVar19 = (float *)param_2[2];
  fVar1 = *(float *)(param_3 + 0x24);
  fVar2 = *(float *)(param_3 + 0x28);
  fVar3 = pfVar19[1];
  fVar4 = *pfVar19;
  fVar5 = pfVar19[2];
  fVar6 = pfVar19[5];
  fVar7 = pfVar19[4];
  fVar8 = pfVar19[6];
  pfVar19 = (float *)(**(code **)(*piVar20 + 0x24))(iVar22);
  pvVar16 = TlsGetValue(DAT_0195b8f8);
  puVar12 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar12 = "StCastSpheres";
    uVar15 = rdtsc();
    puVar12[1] = (int)uVar15;
    *(undefined4 **)((int)pvVar16 + 4) = puVar12 + 3;
  }
  uStack_34 = *(undefined4 *)(param_3 + 0x20);
  uStack_70 = *(undefined4 *)(param_3 + 0x30);
  uStack_30 = *(undefined4 *)(param_3 + 0x24);
  uStack_2c = *(undefined4 *)(param_3 + 0x28);
  uStack_60 = 0x3f800000;
  uStack_28 = *(undefined4 *)(param_3 + 0x2c);
  uStack_84 = 0;
  uStack_80 = 0;
  ppuStack_64 = vftable;
  puStack_24 = param_1;
  uStack_20 = param_4;
  if (0 < iVar22) {
    do {
      fVar9 = *pfVar19;
      pfVar14 = (float *)param_1[2];
      fVar10 = pfVar19[1];
      fVar11 = pfVar19[2];
      fStack_a4 = fVar10 * fStack_d4 + fVar9 * fStack_e4 + fVar11 * fStack_c4 + fStack_b4;
      fStack_a0 = fStack_c0 * fVar11 + local_e0 * fVar9 + fStack_d0 * fVar10 + fStack_b0;
      fStack_9c = fVar11 * fStack_bc + fStack_cc * fVar10 + fStack_dc * fVar9 + fStack_ac;
      uStack_98 = 0;
      fStack_74 = pfVar19[3];
      fStack_94 = fStack_a4 + fVar13;
      fStack_90 = fVar1 * fVar3 + (float)piVar18 * fVar4 + fVar2 * fVar5 + fStack_a0;
      fStack_8c = fVar8 * fVar2 + fVar7 * (float)piVar18 + fVar6 * fVar1 + fStack_9c;
      uStack_88 = 0;
      fVar9 = *pfVar19;
      fVar10 = pfVar19[1];
      fVar11 = pfVar19[2];
      fStack_54 = fVar9 * *pfVar14 + fVar10 * pfVar14[4] + fVar11 * pfVar14[8] + pfVar14[0xc];
      fStack_50 = pfVar14[9] * fVar11 + pfVar14[1] * fVar9 + pfVar14[5] * fVar10 + pfVar14[0xd];
      fStack_4c = fVar9 * pfVar14[2] + pfVar14[6] * fVar10 + pfVar14[10] * fVar11 + pfVar14[0xe];
      uStack_48 = 0;
      fStack_44 = pfVar19[3];
      (**(code **)(*piVar18 + 0x24))(&fStack_a4,param_2,&ppuStack_64);
      pfVar19 = pfVar19 + 4;
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
  }
  piVar20 = TlsGetValue(DAT_0195b754);
  piVar20[8] = (int)fVar1;
  if (fVar1 == (float)piVar20[10]) {
    (**(code **)(*piVar20 + 0x18))(fVar1);
  }
  pvVar16 = TlsGetValue(DAT_0195b8f8);
  puVar12 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar12 = &DAT_00fc9640;
    uVar15 = rdtsc();
    puVar12[1] = (int)uVar15;
    *(undefined4 **)((int)pvVar16 + 4) = puVar12 + 3;
  }
  return;
}



// 00a84220  hkHeightFieldAgent::vf04

void hkHeightFieldAgent::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  hkHeightFieldRayForwardingCollector::ctor_dtor(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00a84250  hkHeightFieldAgent::vf02

void hkHeightFieldAgent::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::hk_00a83540(param_1,param_2,param_3,param_4);
  return;
}



// 00a84270  hkHeightFieldAgent::vf03

void hkHeightFieldAgent::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::hk_00a838b0(param_1,param_2,param_3,param_4);
  return;
}



// 00a842e0  Havok_RegisterHeightFieldAgents

/* AI name (high): registers flip collectors for heightfield agent pair */

void Havok_RegisterHeightFieldAgents(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a84290;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x15,0x18);
  local_14 = &LAB_00a83500;
  local_10 = Havok::hk_00a83540;
  local_c = Havok::hk_00a838b0;
  local_8 = hkHeightFieldRayForwardingCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x18,0x15);
  return;
}



// 00a84370  hkHeightFieldRayForwardingCollector::vf01

void hkHeightFieldRayForwardingCollector::vf01(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkRayHitCollector::vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00a84400  hkHeightFieldRayForwardingCollector::vf00

void hkHeightFieldRayForwardingCollector::vf00(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  
  fVar1 = param_2[4];
  local_20 = *(undefined4 *)(in_ECX + 0x40);
  local_1c = param_1;
  pfVar5 = *(float **)(param_1 + 8);
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  local_30 = fVar3 * pfVar5[4] + fVar2 * *pfVar5 + fVar4 * pfVar5[8];
  local_2c = pfVar5[9] * fVar4 + pfVar5[1] * fVar2 + pfVar5[5] * fVar3;
  local_28 = fVar4 * pfVar5[10] + pfVar5[6] * fVar3 + pfVar5[2] * fVar2;
  fVar2 = -*(float *)(in_ECX + 0x20);
  local_40 = fVar1 * *(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x10) + fVar2 * local_30;
  local_3c = local_2c * fVar2 + *(float *)(in_ECX + 0x34) * fVar1 + *(float *)(in_ECX + 0x14);
  local_38 = local_28 * fVar2 + *(float *)(in_ECX + 0x38) * fVar1 + *(float *)(in_ECX + 0x18);
  local_34 = fVar2 * 0.0 + fVar1 * *(float *)(in_ECX + 0x3c) + *(float *)(in_ECX + 0x1c);
  local_24 = param_2[4];
  (**(code **)(**(int **)(in_ECX + 0x44) + 4))(&local_40);
  fVar1 = *(float *)(*(int *)(in_ECX + 0x44) + 4);
  if (fVar1 < *(float *)(in_ECX + 4)) {
    *(float *)(in_ECX + 4) = fVar1;
    return;
  }
  *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4);
  return;
}



// 00a845e0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkHeightFieldAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a84620  hkHeightFieldAgent::vf00

void hkHeightFieldAgent::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a84690  hkHeightFieldAgent::vf05

void hkHeightFieldAgent::vf05(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  LPVOID pvVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  float fVar13;
  int in_ECX;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int iStack_d4;
  ushort *puStack_d0;
  float fStack_c8;
  int iStack_c0;
  float local_bc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int *piStack_a0;
  undefined4 local_9c;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar2 = "TtHeightField";
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar2 + 3;
  }
  piVar12 = (int *)*param_1;
  local_9c = *param_2;
  FUN_00b3d020(param_2[2],param_1[2]);
  iVar15 = *(int *)(in_ECX + 0x10);
  piVar10 = TlsGetValue(DAT_0195b754);
  local_bc = (float)piVar10[8];
  iVar15 = (iVar15 + 1) * 0x10;
  if ((uint)piVar10[0xb] < (uint)((int)local_bc + iVar15)) {
    local_bc = (float)(**(code **)(*piVar10 + 0x14))(iVar15);
  }
  else {
    piVar10[8] = (int)local_bc + iVar15;
  }
  iVar11 = (**(code **)(*piVar12 + 0x24))(local_bc);
  fStack_94 = fStack_54;
  iVar17 = (int)local_bc + -1;
  fStack_90 = local_50;
  fStack_8c = fStack_4c;
  fStack_84 = fStack_44;
  fStack_80 = fStack_40;
  fStack_7c = fStack_3c;
  fStack_74 = fStack_34;
  fStack_70 = fStack_30;
  fStack_6c = fStack_2c;
  fStack_64 = fStack_24;
  fStack_60 = fStack_20;
  fStack_5c = fStack_1c;
  pfVar14 = (float *)(iVar17 * 0x10 + 8 + iVar11);
  pfVar16 = (float *)((int)local_bc + 0xc + iVar17 * 0x10);
  do {
    fVar1 = pfVar14[-2];
    iVar17 = iVar17 + -1;
    fVar13 = pfVar14[-1];
    fStack_a4 = *pfVar14;
    fStack_b4 = fVar1 * fStack_54 + fVar13 * fStack_44 + fStack_a4 * fStack_34 + fStack_24;
    fStack_b0 = fStack_30 * fStack_a4 + local_50 * fVar1 + fStack_40 * fVar13 + fStack_20;
    fStack_ac = fStack_3c * fVar13 + fStack_4c * fVar1 + fStack_2c * fStack_a4 + fStack_1c;
    fStack_a8 = pfVar14[1];
    pfVar16[-3] = fStack_b4;
    pfVar16[-2] = fStack_b0;
    *(float *)(((int)local_bc - iVar11) + 0x10 + (int)(pfVar14 + -4)) = fStack_ac;
    *pfVar16 = fStack_a8;
    pfVar14 = pfVar14 + -4;
    pfVar16 = pfVar16 + -4;
  } while (-1 < iVar17);
  piVar12 = TlsGetValue(DAT_0195b754);
  fVar13 = (float)piVar12[8];
  if ((uint)piVar12[0xb] < (uint)(iVar15 + (int)fVar13)) {
    fVar13 = (float)(**(code **)(*piVar12 + 0x14))(iVar15);
  }
  else {
    piVar12[8] = iVar15 + (int)fVar13;
  }
  fStack_ac = *(float *)(param_3 + 4);
  fStack_b0 = local_bc;
  fStack_b4 = local_bc;
  (**(code **)(*piStack_a0 + 0x20))(&fStack_b4,fVar13);
  fStack_a8 = *(float *)(param_3 + 4);
  iStack_d4 = iStack_c0;
  if (-1 < iStack_c0) {
    pfVar16 = (float *)((int)fVar13 + 0xc);
    iVar15 = (int)fVar1 - (int)local_bc;
    pfVar14 = (float *)((int)local_bc + 4);
    do {
      if (*pfVar16 <= fStack_a8) {
        fVar13 = -pfVar14[2];
        pfVar3 = (float *)*param_4;
        fVar6 = pfVar14[-1] + fVar13 * pfVar16[-3];
        pfVar4 = (float *)param_2[2];
        fVar7 = *(float *)((int)pfVar14 + iVar15) * fVar13 + *pfVar14;
        fStack_b4 = fVar13 * pfVar16[-1] + pfVar14[1];
        *pfVar3 = fVar7 * pfVar4[4] + fVar6 * *pfVar4 + fStack_b4 * pfVar4[8] + pfVar4[0xc];
        pfVar3[1] = pfVar4[9] * fStack_b4 + pfVar4[5] * fVar7 + pfVar4[1] * fVar6 + pfVar4[0xd];
        pfVar3[2] = pfVar4[2] * fVar6 + pfVar4[6] * fVar7 + pfVar4[10] * fStack_b4 + pfVar4[0xe];
        pfVar3[3] = 0.0;
        pfVar4 = (float *)param_2[2];
        fStack_ac = pfVar16[-3];
        fVar13 = *(float *)((int)pfVar14 + iVar15);
        piStack_a0 = (int *)pfVar16[-1];
        pfVar3[4] = fVar13 * pfVar4[4] + fStack_ac * *pfVar4 + (float)piStack_a0 * pfVar4[8];
        pfVar3[5] = pfVar4[9] * (float)piStack_a0 + pfVar4[1] * fStack_ac + pfVar4[5] * fVar13;
        pfVar3[6] = (float)piStack_a0 * pfVar4[10] + pfVar4[6] * fVar13 + pfVar4[2] * fStack_ac;
        pfVar3[7] = 0.0;
        pfVar3[7] = *pfVar16;
        if (*puStack_d0 == 0xffff) {
          uVar8 = (**(code **)(**(int **)((int)fStack_a4 + 8) + 8))
                            (param_1,param_2,param_3,param_4,0,pfVar3);
          *puStack_d0 = uVar8;
          if (uVar8 != 0xffff) {
            *param_4 = *param_4 + 0x30;
          }
        }
        else {
          *param_4 = *param_4 + 0x30;
        }
        pfVar3[8] = (float)(uint)*puStack_d0;
        local_bc = fStack_c8;
      }
      else if (*puStack_d0 != 0xffff) {
        (**(code **)(**(int **)((int)fStack_a4 + 8) + 0x10))(*puStack_d0,param_4[1]);
        *puStack_d0 = 0xffff;
      }
      puStack_d0 = puStack_d0 + 1;
      pfVar14 = pfVar14 + 4;
      pfVar16 = pfVar16 + 4;
      iStack_d4 = iStack_d4 + -1;
    } while (-1 < iStack_d4);
    fVar13 = fVar1;
  }
  piVar12 = TlsGetValue(DAT_0195b754);
  piVar12[8] = (int)fVar13;
  if (fVar13 == (float)piVar12[10]) {
    (**(code **)(*piVar12 + 0x18))(fVar13);
  }
  piVar12 = TlsGetValue(DAT_0195b754);
  piVar12[8] = (int)local_bc;
  if (local_bc == (float)piVar12[10]) {
    (**(code **)(*piVar12 + 0x18))(local_bc);
  }
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar9 + 4) = puVar2 + 3;
  }
  return;
}



// 00a84ba0  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a83540(param_2,param_1,param_3,&local_c);
  return;
}



// 00a84be0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a838b0(param_2,param_1,param_3,&local_c);
  return;
}



// 00a84c20  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkHeightFieldRayForwardingCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkHeightFieldRayForwardingCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a84d20  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkHeightFieldAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a84d90  hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf07

void hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf07(void)

{
  return;
}



// 00a84da0  hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf05

void hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkHeightFieldAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a84f10  hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf00

void hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkHeightFieldAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a84fb0  hkSymmetricAgent<hkHeightFieldAgent>::vf04

void hkSymmetricAgent<hkHeightFieldAgent>::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = hkSymmetricAgentFlipCastCollector::vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkHeightFieldRayForwardingCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = hkSymmetricAgentFlipCastCollector::vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkHeightFieldRayForwardingCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a850b0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkHeightFieldAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a850f0  hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf02

void hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  Havok::hk_00a83540(param_2,param_1,param_3,&local_c);
  return;
}



// 00a85130  hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf03

void hkSymmetricAgentLinearCast<hkHeightFieldAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  Havok::hk_00a838b0(param_2,param_1,param_3,&local_c);
  return;
}



// 00a85170  hkSymmetricAgent<hkHeightFieldAgent>::vf00

void hkSymmetricAgent<hkHeightFieldAgent>::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkHeightFieldAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a85210  hkConvexListAgent::vf08

void hkConvexListAgent::vf08(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x84) == '\0') {
    Havok::hk_00af6640(in_ECX + 0x30,param_1);
    return;
  }
  hkPredGskfAgent::vf08();
  return;
}



// 00a85240  hkConvexListAgent::vf09

void hkConvexListAgent::vf09(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x84) == '\0') {
    Havok::hk_00af6700(in_ECX + 0x30,param_1,param_2,param_3);
    return;
  }
  hkPredGskfAgent::vf09(param_1,param_2,param_3);
  return;
}



// 00a85290  hkConvexListAgent::vf0A

void hkConvexListAgent::vf0A(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x84) == '\0') {
    return;
  }
  hkPredGskfAgent::vf0A();
  return;
}



// 00a852b0  hkConvexListAgent::vf0B

void hkConvexListAgent::vf0B(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x84) == '\0') {
    return;
  }
  hkPredGskfAgent::vf0B();
  return;
}



// 00a852d0  hkConvexListAgent::vf0C

void hkConvexListAgent::vf0C(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x84) == '\0') {
    return;
  }
  hkPredGskfAgent::vf0C();
  return;
}



// 00a85330  hkConvexListAgent::vf06

void hkConvexListAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if (*(char *)(in_ECX + 0x21) == '\0') {
    Havok::hk_00af7690(in_ECX + 0xc,in_ECX[0x20],in_ECX[2],param_1);
    (**(code **)*in_ECX)(1);
    return;
  }
  Slots_ReleaseAllEntries(in_ECX + 0xc);
  (**(code **)*in_ECX)(1);
  return;
}



// 00a85380  hkConvexListAgent::ctor_dtor

void hkConvexListAgent::ctor_dtor
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 local_50 [76];
  
  hkGskfAgent::ctor_dtor(param_1,param_2,param_4);
  *in_ECX = vftable;
  in_ECX[0x20] = *param_3;
  *(undefined1 *)(in_ECX + 0x21) = 1;
  *(undefined1 *)((int)in_ECX + 0x85) = 0;
  uVar1 = *param_1;
  uVar2 = *param_2;
  FUN_00b3d020(param_1[2],param_2[2]);
  Havok::hk_00b15450(uVar1,uVar2,local_50);
  in_ECX[0xb] = 0xbf800000;
  in_ECX[6] = 0xbf800000;
  return;
}



// 00a85410  hkClosestCdPointCollector::ctor_dtor

void hkClosestCdPointCollector::ctor_dtor
               (undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined **local_94;
  char local_90;
  undefined **local_8c;
  undefined4 local_88;
  int *local_84;
  undefined **local_80;
  undefined4 local_7c;
  undefined1 local_70 [28];
  float local_54;
  int local_50;
  undefined1 local_40 [32];
  undefined4 local_20;
  int *local_1c;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtCvxList";
    puVar1[3] = "StcheckHull";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  local_94 = hkFlagCdBodyPairCollector::vftable;
  local_90 = '\0';
  Havok::hk_00a956c0(param_1,param_2,param_3,&local_94);
  if (local_90 == '\0') {
    local_54 = 3.40282e+38;
    local_7c = 0x7f7fffee;
    local_80 = vftable;
    local_50 = 0;
    Havok::hk_00a95860(param_1,param_2,param_3,&local_80);
    if (local_50 != 0) {
      if (*(float *)(*param_2 + 0x18) < local_54) {
        local_20 = param_1;
        local_1c = param_2;
        Struct32_CopyFields(local_70);
        (**(code **)(*param_4 + 4))(local_40);
      }
      else {
        pvVar3 = TlsGetValue(DAT_0195b8f8);
        puVar1 = *(undefined4 **)((int)pvVar3 + 4);
        if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
          *puVar1 = "Stchildren";
          uVar2 = rdtsc();
          puVar1[1] = (int)uVar2;
          *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
        }
        hkSymmetricAgentFlipCollector::ctor_dtor(param_1,param_2,param_3,param_4);
      }
    }
  }
  else {
    pvVar3 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = "Stchildren";
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    local_88 = 0x7f7fffee;
    local_8c = hkSymmetricAgentFlipCollector::vftable;
    local_84 = param_4;
    Havok::hk_00a89910(param_2,param_1,param_3,&local_8c);
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a855e0  hkConvexListAgent::vf03

void hkConvexListAgent::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkClosestCdPointCollector::ctor_dtor(param_1,param_2,param_3,param_4);
  return;
}



// 00a85600  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined **local_14;
  char local_10;
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtCvxList";
    puVar1[3] = "StcheckHull";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  local_14 = hkFlagCdBodyPairCollector::vftable;
  local_10 = '\0';
  Havok::hk_00a956c0(param_1,param_2,param_3,&local_14);
  if (local_10 != '\0') {
    pvVar3 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = "Stchildren";
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    local_8 = 0;
    local_c = vftable;
    local_4 = param_4;
    Havok::hk_00a89d60(param_2,param_1,param_3,&local_c);
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a85700  hkConvexListAgent::vf02

void hkConvexListAgent::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkSymmetricAgentFlipBodyCollector::ctor_dtor(param_1,param_2,param_3,param_4);
  return;
}



// 00a85720  hkSimpleClosestContactCollector::ctor_dtor

void hkSimpleClosestContactCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined **local_40;
  undefined4 local_3c;
  char local_38;
  undefined4 local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtCvsListAgent";
    puVar1[3] = "StcheckHull";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  local_14 = 0x7f7fffee;
  local_3c = 0x7f7fffee;
  local_40 = vftable;
  local_38 = '\0';
  ctor_dtor(param_1,param_2,param_3,&local_40,&local_40);
  if (local_38 != '\0') {
    pvVar3 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar1 = "Stchild";
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
    }
    hkSymmetricAgentFlipCastCollector::ctor_dtor(param_1,param_2,param_3,param_4,param_5);
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a85820  hkConvexListAgent::vf04

void hkConvexListAgent::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  hkSimpleClosestContactCollector::ctor_dtor(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00a858a0  hkConvexListAgent::vf05

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void hkConvexListAgent::vf05(float *param_1,int *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  float fVar2;
  short sVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
  float *pfVar13;
  float *pfVar14;
  int *piVar15;
  float *pfVar16;
  LPVOID pvVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int in_ECX;
  uint uVar22;
  float10 fVar23;
  undefined **local_1150;
  undefined4 local_114c;
  float local_1148;
  int local_1144;
  uint local_1140;
  float local_1130;
  float local_112c;
  float local_1128;
  float *pfStack_1120;
  int *piStack_111c;
  int iStack_1118;
  undefined4 uStack_1114;
  float fStack_10c0;
  float fStack_10bc;
  float fStack_10b8;
  float fStack_10b4;
  undefined *local_10b0 [16];
  undefined4 local_1070;
  undefined1 local_106c [4140];
  undefined4 local_40;
  undefined4 uStack_14;
  
  uStack_14 = 0xa858b0;
  pvVar17 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar17 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
    *puVar4 = "LtCvxLst";
    puVar4[3] = "StTim";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 4;
  }
  fVar5 = param_1[2];
  local_1150 = (undefined **)(*(float *)((int)fVar5 + 0x40) - *(float *)((int)fVar5 + 0x50));
  iVar6 = *param_2;
  iVar18 = param_2[2];
  local_114c = *(float *)((int)fVar5 + 0x44) - *(float *)((int)fVar5 + 0x54);
  local_1148 = *(float *)((int)fVar5 + 0x48) - *(float *)((int)fVar5 + 0x58);
  local_1130 = *(float *)(iVar18 + 0x50) - *(float *)(iVar18 + 0x40);
  local_112c = *(float *)(iVar18 + 0x54) - *(float *)(iVar18 + 0x44);
  local_1128 = *(float *)(iVar18 + 0x58) - *(float *)(iVar18 + 0x48);
  fVar2 = *(float *)(param_3 + 0x28) * *(float *)((int)fVar5 + 0x5c);
  fVar8 = *(float *)(param_3 + 0x28) * *(float *)(iVar18 + 0x5c);
  fVar11 = fVar2 * (float)local_1150 + fVar8 * local_1130;
  fVar10 = local_112c * fVar8 + local_114c * fVar2;
  fVar9 = local_1128 * fVar8 + local_1148 * fVar2;
  local_1070 = *param_4;
  fVar5 = fVar8 * *(float *)(iVar18 + 0x9c) * *(float *)(iVar18 + 0xa0) +
          *(float *)((int)fVar5 + 0xa0) * *(float *)((int)fVar5 + 0x9c) * fVar2;
  local_40 = 0x7f7fffee;
  Havok::hk_00a86380(param_4 + 0xc04);
  if ((void *)param_4[0xc18] != (void *)0x0) {
    memcpy(local_106c,(void *)param_4[0xc18],0x1008);
  }
  if (*(char *)(in_ECX + 0x84) != '\0') goto LAB_00a85b2b;
  do {
    pvVar17 = TlsGetValue(DAT_0195b8f8);
    puVar4 = *(undefined4 **)((int)pvVar17 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
      *puVar4 = "StStream";
      uVar7 = rdtsc();
      puVar4[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
    }
    sVar3 = *(short *)(in_ECX + 0x86);
    *(short *)(in_ECX + 0x86) = sVar3 + -1;
    if (-1 < sVar3) {
LAB_00a85d21:
      fVar2 = *(float *)(in_ECX + 0x3c);
      fVar23 = (float10)_CIsqrt();
      iVar18 = param_2[2];
      pfStack_1120 = param_1;
      *(float *)(in_ECX + 0x3c) = fVar2 - (float)fVar23;
      uStack_1114 = *(undefined4 *)(in_ECX + 8);
      piStack_111c = param_2;
      iStack_1118 = param_3;
      fStack_10c0 = fVar11;
      fStack_10bc = fVar10;
      fStack_10b8 = fVar9;
      fStack_10b4 = fVar5;
      FUN_00b3d020(param_1[2],iVar18);
      iVar18 = *(int *)(iVar6 + 0x48);
      piVar19 = TlsGetValue(DAT_0195b754);
      iVar20 = piVar19[8];
      uVar22 = iVar18 * 4 + 0x14U & 0xfffffff0;
      uVar1 = iVar20 + uVar22;
      if ((uint)piVar19[0xb] < uVar1) {
        iVar20 = (**(code **)(*piVar19 + 0x14))(uVar22);
      }
      else {
        piVar19[8] = uVar1;
      }
      iVar21 = 0;
      if (0 < iVar18) {
        do {
          *(int *)(iVar20 + iVar21 * 4) = iVar21;
          iVar21 = iVar21 + 1;
        } while (iVar21 < iVar18);
      }
      *(undefined4 *)(iVar20 + iVar18 * 4) = 0xffffffff;
      FUN_00af7e00(in_ECX + 0x30,0,&pfStack_1120,iVar6 + 0x14,iVar20,iVar18,param_4);
      piVar19 = TlsGetValue(DAT_0195b754);
      piVar19[8] = iVar20;
      if (iVar20 == piVar19[10]) {
        (**(code **)(*piVar19 + 0x18))(iVar20);
      }
LAB_00a85e55:
      *(undefined1 *)(in_ECX + 0x85) = 1;
      pvVar17 = TlsGetValue(DAT_0195b8f8);
      puVar4 = *(undefined4 **)((int)pvVar17 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
        *puVar4 = &DAT_00fc9640;
        uVar7 = rdtsc();
        puVar4[1] = (int)uVar7;
        *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
      }
      return;
    }
    *(undefined2 *)(in_ECX + 0x86) = 0x19;
    FUN_00b3d020(param_1[2],param_2[2]);
    local_1148 = *param_1;
    local_1144 = *param_2;
    local_114c = param_1[2];
    local_1150 = local_10b0;
    local_1140 = *(uint *)(param_3 + 4);
    iVar18 = Physics_ProjectPointAlongEdge(&local_1150,in_ECX + 0xc,in_ECX + 0x20,&local_1130);
    if (iVar18 == 0) {
      *(float *)(in_ECX + 0x3c) = -*(float *)(in_ECX + 0x2c);
      goto LAB_00a85d21;
    }
    Havok::hk_00af7690(in_ECX + 0x30,*(undefined4 *)(in_ECX + 0x80),*(undefined4 *)(in_ECX + 8),
                       param_4[1]);
    *(undefined4 *)(in_ECX + 0x30) = 0;
    *(undefined1 *)(in_ECX + 0x84) = 1;
    Havok::hk_00a869f0(param_1,param_2,param_4,*(undefined4 *)(in_ECX + 8));
LAB_00a85b2b:
    if ((*(float *)(param_3 + 4) < *(float *)(in_ECX + 0x2c)) &&
       (*(float *)(in_ECX + 0x2c) =
             *(float *)(in_ECX + 0x2c) -
             (*(float *)(in_ECX + 0x28) * fVar9 +
              fVar11 * *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x24) * fVar10 + fVar5),
       *(float *)(param_3 + 4) < *(float *)(in_ECX + 0x2c))) {
      if (*(char *)(in_ECX + 0x32) != '\0') {
        Slots_ReleaseAllEntries(in_ECX + 0x30,*(undefined4 *)(in_ECX + 8),param_4[1]);
      }
      goto LAB_00a85e55;
    }
    pvVar17 = TlsGetValue(DAT_0195b8f8);
    puVar4 = *(undefined4 **)((int)pvVar17 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
      *puVar4 = "StGsk";
      uVar7 = rdtsc();
      puVar4[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
    }
    local_1144 = *(int *)(in_ECX + 8);
    *(undefined ****)(in_ECX + 8) = &local_1150;
    local_114c = (float)CONCAT22(1,(undefined2)local_114c);
    local_1148 = 2.8026e-45;
    local_1150 = hkMapPointsToSubShapeContactMgr::vftable;
    local_1140 = local_1140 & 0xffffff00;
    hkPredGskfAgent::vf05(param_1,param_2,param_3,param_4);
    *(int *)(in_ECX + 8) = local_1144;
    if ((char)local_1140 == '\0') {
      if ((*(char *)(in_ECX + 0x32) == '\0') || (*(char *)(in_ECX + 0x85) != '\0'))
      goto LAB_00a85e55;
      piVar15 = (int *)param_2[3];
      piVar19 = param_2;
      while (piVar12 = piVar15, piVar12 != (int *)0x0) {
        piVar19 = piVar12;
        piVar15 = (int *)piVar12[3];
      }
      fVar2 = (float)piVar19[8];
      pfVar16 = (float *)param_1[3];
      pfVar14 = param_1;
      while (pfVar13 = pfVar16, pfVar13 != (float *)0x0) {
        pfVar14 = pfVar13;
        pfVar16 = (float *)pfVar13[3];
      }
      if (pfVar14[8] < fVar2) {
        fVar2 = pfVar14[8];
      }
      if (-(fVar2 + fVar2) <= *(float *)(in_ECX + 0x2c)) goto LAB_00a85e55;
    }
    Havok::hk_00a869f0(param_1,param_2,param_4,local_1144);
    Slots_ReleaseAllEntries(in_ECX + 0x30,*(undefined4 *)(in_ECX + 8),param_4[1]);
    puVar4 = (undefined4 *)(in_ECX + 0x30);
    *(undefined1 *)(in_ECX + 0x84) = 0;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      *(undefined4 *)(in_ECX + 0x34) = 0;
      *(undefined4 *)(in_ECX + 0x38) = 0x80000000;
    }
    Mem_AllocTlsSlot(puVar4);
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(undefined2 *)(in_ECX + 0x86) = 0x19;
  } while( true );
}



// 00a85ea0  hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor

undefined4 *
hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x38,0x1d);
    *(undefined2 *)(iVar1 + 4) = 0x38;
    puVar2 = (undefined4 *)hkShapeCollectionAgent::ctor_dtor(param_1,param_2,param_3,0);
    return puVar2;
  }
  iVar1 = (**(code **)(**(int **)(param_3 + 0xc) + 8))(param_2,param_1,param_3);
  if (iVar1 == 0) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x90,0x1d);
    *(undefined2 *)(iVar1 + 4) = 0x90;
    puVar2 = (undefined4 *)hkConvexListAgent::ctor_dtor(param_1,param_2,param_3,param_4);
    return puVar2;
  }
  if (iVar1 == 1) {
    TlsGetValue(DAT_0195b754);
    puVar2 = (undefined4 *)Alloc_FreeSized(0x38,0x1d);
    *(undefined2 *)(puVar2 + 1) = 0x38;
    hkShapeCollectionAgent::ctor_dtor(param_2,param_1,param_3,param_1);
    *puVar2 = vftable;
    return puVar2;
  }
  if (iVar1 == 2) {
    TlsGetValue(DAT_0195b754);
    puVar2 = (undefined4 *)Alloc_FreeSized(0x80,0x1d);
    *(undefined2 *)(puVar2 + 1) = 0x80;
    hkGskfAgent::ctor_dtor(param_1,param_2,param_1);
    *puVar2 = hkPredGskfAgent::vftable;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// 00a85fd0  hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor

undefined4 *
hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_0195b754);
    puVar2 = (undefined4 *)Alloc_FreeSized(0x38,0x1d);
    *(undefined2 *)(puVar2 + 1) = 0x38;
    hkShapeCollectionAgent::ctor_dtor(param_2,param_1,param_3,0);
    *puVar2 = vftable;
    return puVar2;
  }
  iVar1 = (**(code **)(**(int **)(param_3 + 0xc) + 8))(param_1,param_2,param_3);
  if (iVar1 == 0) {
    TlsGetValue(DAT_0195b754);
    puVar2 = (undefined4 *)Alloc_FreeSized(0x90,0x1d);
    *(undefined2 *)(puVar2 + 1) = 0x90;
    hkConvexListAgent::ctor_dtor(param_2,param_1,param_3,param_1);
    *puVar2 = hkSymmetricAgent<hkConvexListAgent>::vftable;
    return puVar2;
  }
  if (iVar1 == 1) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x38,0x1d);
    *(undefined2 *)(iVar1 + 4) = 0x38;
    puVar2 = (undefined4 *)hkShapeCollectionAgent::ctor_dtor(param_1,param_2,param_3,param_4);
    return puVar2;
  }
  if (iVar1 == 2) {
    TlsGetValue(DAT_0195b754);
    puVar2 = (undefined4 *)Alloc_FreeSized(0x80,0x1d);
    *(undefined2 *)(puVar2 + 1) = 0x80;
    hkGskfAgent::ctor_dtor(param_1,param_2,param_1);
    *puVar2 = hkPredGskfAgent::vftable;
    return puVar2;
  }
  return (undefined4 *)0x0;
}



// 00a86100  hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor

undefined4 *
hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x38,0x1d);
    *(undefined2 *)(iVar1 + 4) = 0x38;
    puVar2 = (undefined4 *)hkShapeCollectionAgent::ctor_dtor(param_1,param_2,param_3,0);
    return puVar2;
  }
  iVar1 = (**(code **)(**(int **)(param_3 + 0xc) + 8))(param_1,param_2,param_3);
  if (iVar1 == 0) {
    TlsGetValue(DAT_0195b754);
    puVar2 = (undefined4 *)Alloc_FreeSized(0x90,0x1d);
    *(undefined2 *)(puVar2 + 1) = 0x90;
    hkConvexListAgent::ctor_dtor(param_2,param_1,param_3,param_1);
    *puVar2 = hkSymmetricAgent<hkConvexListAgent>::vftable;
    return puVar2;
  }
  if (iVar1 == 1) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x38,0x1d);
    *(undefined2 *)(iVar1 + 4) = 0x38;
    puVar2 = (undefined4 *)hkShapeCollectionAgent::ctor_dtor(param_1,param_2,param_3,param_4);
    return puVar2;
  }
  if (iVar1 == 2) {
    iVar1 = (**(code **)(**(int **)(param_3 + 0xc) + 8))(param_2,param_1,param_3);
    if (iVar1 == 0) {
      TlsGetValue(DAT_0195b754);
      iVar1 = Alloc_FreeSized(0x90,0x1d);
      *(undefined2 *)(iVar1 + 4) = 0x90;
      puVar2 = (undefined4 *)hkConvexListAgent::ctor_dtor(param_1,param_2,param_3,param_4);
      return puVar2;
    }
    if (iVar1 == 1) {
      TlsGetValue(DAT_0195b754);
      puVar2 = (undefined4 *)Alloc_FreeSized(0x38,0x1d);
      *(undefined2 *)(puVar2 + 1) = 0x38;
      hkShapeCollectionAgent::ctor_dtor(param_2,param_1,param_3,unaff_EBX);
      *puVar2 = vftable;
      return puVar2;
    }
    if (iVar1 == 2) {
      TlsGetValue(DAT_0195b754);
      puVar2 = (undefined4 *)Alloc_FreeSized(0x80,0x1d);
      *(undefined2 *)(puVar2 + 1) = 0x80;
      hkGskfAgent::ctor_dtor(param_1,param_2,param_4);
      *puVar2 = hkPredGskfAgent::vftable;
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}



// 00a862c0  Havok_RegisterShapeAgents

/* AI name (med): Registers Havok shape agent collector entries */

void Havok_RegisterShapeAgents(void)

{
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x11,1);
  local_14 = hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkClosestCdPointCollector::ctor_dtor;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,1,0x11);
  local_14 = hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkClosestCdPointCollector::ctor_dtor;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x11,0x11);
  return;
}



// 00a86380  Havok::hk_00a86380

void Havok::hk_00a86380(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  return;
}



// 00a864b0  hkContactMgr::vf08

void hkContactMgr::vf08(void)

{
  return;
}



// 00a865a0  hkMapPointsToSubShapeContactMgr::vf08

void hkMapPointsToSubShapeContactMgr::vf08(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a865a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x20))();
  return;
}



// 00a86630  hkMapPointsToSubShapeContactMgr::vf03

void hkMapPointsToSubShapeContactMgr::vf03(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a86638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))();
  return;
}



// 00a86640  hkMapPointsToSubShapeContactMgr::vf04

void hkMapPointsToSubShapeContactMgr::vf04(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a86648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))();
  return;
}



// 00a86650  hkMapPointsToSubShapeContactMgr::vf05

void hkMapPointsToSubShapeContactMgr::vf05(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a86658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x14))();
  return;
}



// 00a86660  hkMapPointsToSubShapeContactMgr::vf07

void hkMapPointsToSubShapeContactMgr::vf07(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a86668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))();
  return;
}



// 00a866a0  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a89d60(param_2,param_1,param_3,&local_c);
  return;
}



// 00a866e0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a89910(param_2,param_1,param_3,&local_c);
  return;
}



// 00a86720  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    Havok::hk_00a89b30(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  Havok::hk_00a89b30(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a868c0  hkContactMgr::vf00

void hkContactMgr::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x20);
  }
  return;
}



// 00a86910  hkFlagCdBodyPairCollector::vf00

void hkFlagCdBodyPairCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkCdBodyPairCollector::vftable;
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x44)) {
      FUN_00a49bd0(1,0);
    }
    *(int *)((int)pvVar1 + 0x44) = *(int *)((int)pvVar1 + 0x44) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x40);
    *(undefined4 **)((int)pvVar1 + 0x40) = in_ECX;
  }
  return;
}



// 00a86960  hkConvexListAgent::vf00

void hkConvexListAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a869f0  Havok::hk_00a869f0

void Havok::hk_00a869f0(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if ((float)in_ECX[0x40c] != (float)param_3[0xc0c]) {
    iVar2 = *(int *)(param_2 + 0xc);
    while (iVar1 = iVar2, iVar1 != 0) {
      param_2 = iVar1;
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = *(int *)(param_1 + 0xc);
    while (iVar1 = iVar2, iVar1 != 0) {
      param_1 = iVar1;
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    (**(code **)(*param_4 + 0x1c))(param_1,param_2,param_3[1],param_3 + 0xc14);
    hk_00a86380(in_ECX + 0x404);
  }
  *param_3 = *in_ECX;
  if ((void *)param_3[0xc18] != (void *)0x0) {
    memcpy((void *)param_3[0xc18],in_ECX + 1,0x1008);
  }
  return;
}



// 00a86a90  hkMapPointsToSubShapeContactMgr::vf02

undefined4
hkMapPointsToSubShapeContactMgr::vf02
          (int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
          undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *local_238;
  int iStack_230;
  uint uStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  uint uStack_21c;
  int iStack_218;
  int *piStack_214;
  undefined1 local_210 [524];
  
  local_238 = param_2;
  if (*(int *)(*param_1 + 0xc) == 0x11) {
    uVar4 = (uint)*(byte *)(param_5 + 1);
    iVar1 = 1;
    if (1 < *(byte *)(param_5 + 8)) {
      do {
        if (*(byte *)(param_5 + 1 + iVar1 * 2) != uVar4) goto LAB_00a86bad;
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(byte *)(param_5 + 8));
    }
    iStack_220 = (**(code **)(*(int *)(*param_1 + 0x14) + 0x14))(uVar4,local_210);
    iStack_218 = param_1[2];
    piStack_214 = param_1;
    param_1 = &iStack_220;
    uStack_21c = uVar4;
  }
  if (*(int *)(*param_2 + 0xc) == 0x11) {
    uVar5 = (uint)*(byte *)(param_5 + 1 + (uint)*(byte *)(param_5 + 8) * 2);
    uVar4 = *(byte *)(param_5 + 8) + 1;
    uVar3 = (uint)*(byte *)(param_5 + 9) + (uint)*(byte *)(param_5 + 8);
    if (uVar4 < uVar3) {
      do {
        if (*(byte *)(param_5 + 1 + uVar4 * 2) != uVar5) {
LAB_00a86bad:
          *(undefined1 *)(in_ECX + 0x10) = 1;
          return 0xffff;
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar3);
    }
    iStack_230 = (**(code **)(*(int *)(*param_2 + 0x14) + 0x14))(uVar5,local_210);
    piStack_224 = param_2;
    iStack_228 = param_2[2];
    local_238 = &iStack_230;
    uStack_22c = uVar5;
  }
  uVar2 = (**(code **)(**(int **)(in_ECX + 0xc) + 8))
                    (param_1,local_238,param_3,param_4,param_5,param_6);
  return uVar2;
}



// 00a86bd0  hkMapPointsToSubShapeContactMgr::vf06

undefined4
hkMapPointsToSubShapeContactMgr::vf06
          (int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *local_238;
  int iStack_230;
  uint uStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  uint uStack_21c;
  int iStack_218;
  int *piStack_214;
  undefined1 local_210 [524];
  
  local_238 = param_2;
  if (*(int *)(*param_1 + 0xc) == 0x11) {
    uVar4 = (uint)*(byte *)(param_7 + 1);
    iVar1 = 1;
    if (1 < *(byte *)(param_7 + 8)) {
      do {
        if (*(byte *)(param_7 + 1 + iVar1 * 2) != uVar4) goto LAB_00a86cfc;
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(byte *)(param_7 + 8));
    }
    iStack_220 = (**(code **)(*(int *)(*param_1 + 0x14) + 0x14))(uVar4,local_210);
    iStack_218 = param_1[2];
    piStack_214 = param_1;
    param_1 = &iStack_220;
    uStack_21c = uVar4;
  }
  if (*(int *)(*param_2 + 0xc) == 0x11) {
    uVar5 = (uint)*(byte *)(param_7 + 1 + (uint)*(byte *)(param_7 + 8) * 2);
    uVar4 = *(byte *)(param_7 + 8) + 1;
    uVar3 = (uint)*(byte *)(param_7 + 9) + (uint)*(byte *)(param_7 + 8);
    if (uVar4 < uVar3) {
      do {
        if (*(byte *)(param_7 + 1 + uVar4 * 2) != uVar5) {
LAB_00a86cfc:
          *(undefined1 *)(in_ECX + 0x10) = 1;
          return 1;
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar3);
    }
    iStack_230 = (**(code **)(*(int *)(*param_2 + 0x14) + 0x14))(uVar5,local_210);
    piStack_224 = param_2;
    iStack_228 = param_2[2];
    local_238 = &iStack_230;
    uStack_22c = uVar5;
  }
  uVar2 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x18))
                    (param_1,local_238,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar2;
}



// 00a86d20  hkMapPointsToSubShapeContactMgr::vf00

void hkMapPointsToSubShapeContactMgr::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x20);
  }
  return;
}



// 00a86d60  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  ctor_dtor(param_2,param_1,param_3,&local_c);
  return;
}



// 00a86da0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  hkClosestCdPointCollector::ctor_dtor(param_2,param_1,param_3,&local_c);
  return;
}



// 00a86de0  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a86f90  hkSymmetricAgentLinearCast<hkConvexListAgent>::vf07

void hkSymmetricAgentLinearCast<hkConvexListAgent>::vf07(void)

{
  return;
}



// 00a86fa0  hkSymmetricAgentLinearCast<hkConvexListAgent>::vf00

void hkSymmetricAgentLinearCast<hkConvexListAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a86fe0  hkSymmetricAgentLinearCast<hkConvexListAgent>::vf02

void hkSymmetricAgentLinearCast<hkConvexListAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  hkSymmetricAgentFlipBodyCollector::ctor_dtor(param_2,param_1,param_3,&local_c);
  return;
}



// 00a87020  hkSymmetricAgentLinearCast<hkConvexListAgent>::vf03

void hkSymmetricAgentLinearCast<hkConvexListAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkClosestCdPointCollector::ctor_dtor(param_2,param_1,param_3,&local_c);
  return;
}



// 00a870a0  hkSymmetricAgent<hkConvexListAgent>::vf04

void hkSymmetricAgent<hkConvexListAgent>::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = hkSymmetricAgentFlipCastCollector::vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = hkSymmetricAgentFlipCastCollector::vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a871a0  hkSymmetricAgent<hkConvexListAgent>::vf00

void hkSymmetricAgent<hkConvexListAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a871e0  hkSymmetricAgentLinearCast<hkConvexListAgent>::vf05

void hkSymmetricAgentLinearCast<hkConvexListAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkConvexListAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a87350  hkListAgent::vf06

void hkListAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Havok::hk_00af7690(in_ECX + 4,in_ECX[3],in_ECX[2],param_1);
  (**(code **)*in_ECX)(1);
  return;
}



// 00a87380  hkListAgent::vf08

void hkListAgent::vf08(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00af6640(in_ECX + 0x10,param_1);
  return;
}



// 00a873a0  hkListAgent::vf09

void hkListAgent::vf09(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  Havok::hk_00af6700(in_ECX + 0x10,param_1,param_2,param_3);
  return;
}



// 00a873d0  hkListAgent::vf07

void hkListAgent::vf07(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)(in_ECX + 8);
  local_10 = param_3;
  local_1c = param_1;
  local_8 = param_4;
  local_18 = param_2;
  uStack_14 = (**(code **)(*(int *)*param_2 + 0x10))();
  Havok::hk_00af7670(in_ECX + 0x10,&local_1c);
  return;
}



// 00a87430  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a89910(param_2,param_1,param_3,&local_c);
  return;
}



// 00a87480  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a89d60(param_2,param_1,param_3,&local_c);
  return;
}



// 00a874c0  hkListAgent::vf03

void hkListAgent::vf03(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  Havok::hk_00a89910(param_2,param_1,param_3,&local_c);
  return;
}



// 00a87500  hkListAgent::vf04

void hkListAgent::vf04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  hkSymmetricAgentFlipCastCollector::ctor_dtor(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00a87530  hkListAgent::vf02

void hkListAgent::vf02(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  Havok::hk_00a89d60(param_2,param_1,param_3,&local_c);
  return;
}



// 00a875c0  hkListAgent::vf05

void hkListAgent::vf05(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int local_80;
  int *local_7c;
  int local_78;
  undefined4 local_74;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_80 = param_1;
  iVar2 = *(int *)(param_1 + 8);
  local_74 = *(undefined4 *)(in_ECX + 8);
  local_7c = param_2;
  local_78 = param_3;
  iVar3 = *param_2;
  iVar7 = param_2[2];
  fVar4 = *(float *)(param_3 + 0x28) * *(float *)(iVar2 + 0x5c);
  fVar5 = *(float *)(param_3 + 0x28) * *(float *)(iVar7 + 0x5c);
  local_20 = fVar4 * (*(float *)(iVar2 + 0x40) - *(float *)(iVar2 + 0x50)) +
             fVar5 * (*(float *)(iVar7 + 0x50) - *(float *)(iVar7 + 0x40));
  local_1c = (*(float *)(iVar7 + 0x54) - *(float *)(iVar7 + 0x44)) * fVar5 +
             fVar4 * (*(float *)(iVar2 + 0x44) - *(float *)(iVar2 + 0x54));
  local_18 = (*(float *)(iVar7 + 0x58) - *(float *)(iVar7 + 0x48)) * fVar5 +
             (*(float *)(iVar2 + 0x48) - *(float *)(iVar2 + 0x58)) * fVar4;
  local_14 = fVar5 * *(float *)(iVar7 + 0x9c) * *(float *)(iVar7 + 0xa0) +
             *(float *)(iVar2 + 0xa0) * *(float *)(iVar2 + 0x9c) * fVar4;
  FUN_00b3d020(iVar2,iVar7);
  iVar2 = *(int *)(iVar3 + 0x1c);
  piVar6 = TlsGetValue(DAT_0195b754);
  iVar7 = piVar6[8];
  uVar9 = iVar2 * 4 + 0x14U & 0xfffffff0;
  uVar1 = iVar7 + uVar9;
  if ((uint)piVar6[0xb] < uVar1) {
    iVar7 = (**(code **)(*piVar6 + 0x14))(uVar9);
  }
  else {
    piVar6[8] = uVar1;
  }
  iVar8 = 0;
  if (0 < iVar2) {
    do {
      *(int *)(iVar7 + iVar8 * 4) = iVar8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar2);
  }
  *(undefined4 *)(iVar7 + iVar2 * 4) = 0xffffffff;
  FUN_00af7e00(in_ECX + 0x10,0,&local_80,iVar3 + 0x10,iVar7,iVar2,param_4);
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = iVar7;
  if (iVar7 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar7);
  }
  return;
}



// 00a878a0  Havok_RegisterFlipAgentsA

/* AI guess (low): Wrap_ForwardA90fe0 - Single forwarding call to helper
   AI name (med): registers symmetric flip agent collectors, pair set one */

void Havok_RegisterFlipAgentsA(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a87830;
  local_10 = Havok::hk_00a89d60;
  local_c = Havok::hk_00a89910;
  local_8 = Havok::hk_00a89b30;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,10,0xffffffff);
  local_14 = &LAB_00a877d0;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0xffffffff,10);
  return;
}



// 00a87930  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a87970  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a879b0  hkListAgent::vf00

void hkListAgent::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 * 4,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a87a70  hkSymmetricAgentLinearCast<hkListAgent>::vf07

void hkSymmetricAgentLinearCast<hkListAgent>::vf07
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)(in_ECX + 8);
  local_10 = param_3;
  local_1c = param_2;
  local_8 = param_4;
  local_18 = param_1;
  uStack_14 = (**(code **)(*(int *)*param_1 + 0x10))();
  Havok::hk_00af7670(in_ECX + 0x10,&local_1c);
  return;
}



// 00a87ad0  hkSymmetricAgentLinearCast<hkListAgent>::vf02

void hkSymmetricAgentLinearCast<hkListAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined **local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)&local_18;
  local_14 = 0;
  local_8 = 0;
  local_18 = hkSymmetricAgentFlipBodyCollector::vftable;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  local_10 = param_4;
  Havok::hk_00a89d60(param_1,param_2,param_3,&local_c);
  return;
}



// 00a87b20  hkSymmetricAgentLinearCast<hkListAgent>::vf03

void hkSymmetricAgentLinearCast<hkListAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined **local_c;
  undefined4 local_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)&local_18;
  local_14 = 0x7f7fffee;
  local_18 = hkSymmetricAgentFlipCollector::vftable;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  local_10 = param_4;
  Havok::hk_00a89910(param_1,param_2,param_3,&local_c);
  return;
}



// 00a87b70  hkSymmetricAgentLinearCast<hkListAgent>::vf00

void hkSymmetricAgentLinearCast<hkListAgent>::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 * 4,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a87be0  hkSymmetricAgentLinearCast<hkListAgent>::vf05

void hkSymmetricAgentLinearCast<hkListAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkListAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a87da0  hkSymmetricAgent<hkListAgent>::vf04

void hkSymmetricAgent<hkListAgent>::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = hkSymmetricAgentFlipCastCollector::vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkSymmetricAgentFlipCastCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = hkSymmetricAgentFlipCastCollector::vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkSymmetricAgentFlipCastCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a87ea0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a87ee0  hkSymmetricAgent<hkListAgent>::vf00

void hkSymmetricAgent<hkListAgent>::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 * 4,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a87f50  hkPhantomAgent::vf06

void hkPhantomAgent::vf06(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[7] == 0x1d) {
    (**(code **)(*(int *)in_ECX[5] + 0x24))(in_ECX[3],in_ECX[4]);
  }
  if (in_ECX[8] == 0x1d) {
    (**(code **)(*(int *)in_ECX[6] + 0x24))(in_ECX[4],in_ECX[3]);
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a87fa0  hkPhantomAgent::vf05

void hkPhantomAgent::vf05(void)

{
  return;
}



// 00a87fb0  hkPhantomAgent::vf02

void hkPhantomAgent::vf02(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  (**(code **)(*param_4 + 4))(param_1,param_2);
  return;
}



// 00a87ff0  hkPhantomAgent::vf03

void hkPhantomAgent::vf03(void)

{
  return;
}



// 00a88010  hkPhantomAgent::vf04

void hkPhantomAgent::vf04(void)

{
  return;
}



// 00a88030  hkPhantomAgent::ctor_dtor

void hkPhantomAgent::ctor_dtor(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_ECX;
  
  in_ECX[2] = param_3;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  piVar3 = (int *)param_1[3];
  piVar2 = param_1;
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    piVar2 = piVar1;
    piVar3 = (int *)piVar1[3];
  }
  in_ECX[3] = piVar2;
  piVar3 = (int *)param_2[3];
  piVar2 = param_2;
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    piVar2 = piVar1;
    piVar3 = (int *)piVar1[3];
  }
  in_ECX[4] = piVar2;
  in_ECX[7] = *(undefined4 *)(*param_1 + 0xc);
  in_ECX[8] = *(undefined4 *)(*param_2 + 0xc);
  return;
}



// 00a88200  Collision_RegisterAgentTable

/* AI guess (low): Collision_RegisterAgentTable_00a88200 - registers collision agent table entries
   AI name (med): registers collision agent table entries both directions */

void Collision_RegisterAgentTable(void)

{
  undefined1 *local_14;
  undefined1 *local_10;
  undefined *local_c;
  undefined *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_14 = &LAB_00a880a0;
  local_10 = &LAB_00a87fd0;
  local_c = &DAT_00a88000;
  local_8 = &DAT_00a88020;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x1d,0xffffffff);
  Physics_AddCollectorEntries(&local_14,0xffffffff,0x1d);
  return;
}



// 00a88270  hkPhantomAgent::vf00

void hkPhantomAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a882d0  hkTransformAgent::vf06

void hkTransformAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  (**(code **)(*(int *)in_ECX[3] + 0x18))(param_1);
  (**(code **)*in_ECX)(1);
  return;
}



// 00a882f0  hkTransformAgent::vf08

void hkTransformAgent::vf08(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a882f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x20))();
  return;
}



// 00a88300  hkTransformAgent::vf09

void hkTransformAgent::vf09(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x24))(param_1,param_2,param_3);
  return;
}



// 00a88330  hkTransformAgent::vf0A

void hkTransformAgent::vf0A(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a88338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x28))();
  return;
}



// 00a88340  hkTransformAgent::vf0B

void hkTransformAgent::vf0B(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a88348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x2c))();
  return;
}



// 00a88350  hkTransformAgent::vf0C

void hkTransformAgent::vf0C(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a88358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x30))();
  return;
}



// 00a88360  hkTransformAgent::ctor_dtor

undefined4 * hkTransformAgent::ctor_dtor(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int local_e0;
  int local_dc;
  undefined1 *local_d8;
  int *local_d4;
  undefined1 local_d0 [204];
  
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)Alloc_FreeSized(0x10,0x1d);
  puVar3[2] = param_4;
  *(undefined2 *)(puVar3 + 1) = 0x10;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  *puVar3 = vftable;
  iVar5 = *param_1;
  iVar1 = *(int *)(iVar5 + 0x14);
  Havok::hk_00a88c20(param_1[2]);
  FUN_00b3cf00(param_1[2],iVar5 + 0x30);
  local_d4 = param_1;
  local_d8 = local_d0;
  local_dc = param_1[1];
  iVar2 = *param_3;
  iVar5 = iVar2 + 0x594;
  if ((char)param_3[4] == '\0') {
    iVar5 = iVar2 + 0x194;
  }
  local_e0 = iVar1;
  uVar4 = (**(code **)(iVar2 + 0x994 +
                      (uint)*(byte *)(*(int *)(iVar1 + 0xc) * 0x20 + iVar5 +
                                     *(int *)(*param_2 + 0xc)) * 0x14))
                    (&local_e0,param_2,param_3,param_4);
  puVar3[3] = uVar4;
  return puVar3;
}



// 00a88440  hkTransformAgent::vf05

void hkTransformAgent::vf05(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 local_f0;
  int local_ec;
  undefined1 *local_e8;
  int *local_e4;
  float local_e0;
  int local_dc;
  float local_d8;
  float local_d4;
  undefined1 local_d0 [64];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtTransform";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar2 = *param_1;
  FUN_00b3cf00(param_1[2],(float *)(iVar2 + 0x30));
  iVar3 = param_1[2];
  local_90 = *(undefined4 *)(iVar3 + 0x40);
  local_8c = *(undefined4 *)(iVar3 + 0x44);
  local_88 = *(undefined4 *)(iVar3 + 0x48);
  local_84 = *(undefined4 *)(iVar3 + 0x4c);
  local_80 = *(undefined4 *)(iVar3 + 0x50);
  local_7c = *(undefined4 *)(iVar3 + 0x54);
  local_78 = *(undefined4 *)(iVar3 + 0x58);
  local_74 = *(undefined4 *)(iVar3 + 0x5c);
  Quat_Multiply(iVar3 + 0x60,iVar2 + 0x20);
  Quat_Multiply(iVar3 + 0x70,iVar2 + 0x20);
  local_d8 = *(float *)(iVar3 + 0x80) - *(float *)(iVar2 + 0x60);
  local_d4 = *(float *)(iVar3 + 0x84) - *(float *)(iVar2 + 100);
  local_e0 = *(float *)(iVar3 + 0x88) - *(float *)(iVar2 + 0x68);
  local_50 = local_d4 * *(float *)(iVar2 + 0x34) + local_d8 * *(float *)(iVar2 + 0x30) +
             local_e0 * *(float *)(iVar2 + 0x38);
  local_4c = *(float *)(iVar2 + 0x48) * local_e0 +
             *(float *)(iVar2 + 0x40) * local_d8 + *(float *)(iVar2 + 0x44) * local_d4;
  local_e8 = local_d0;
  local_48 = local_e0 * *(float *)(iVar2 + 0x58) +
             *(float *)(iVar2 + 0x54) * local_d4 + *(float *)(iVar2 + 0x50) * local_d8;
  local_44 = 0;
  local_40 = *(undefined4 *)(iVar3 + 0x90);
  local_3c = *(undefined4 *)(iVar3 + 0x94);
  local_38 = *(undefined4 *)(iVar3 + 0x98);
  local_34 = *(undefined4 *)(iVar3 + 0x9c);
  local_30 = *(undefined4 *)(iVar3 + 0xa0);
  local_e4 = param_1;
  local_f0 = *(undefined4 *)(iVar2 + 0x14);
  local_ec = param_1[1];
  (**(code **)(**(int **)(local_dc + 0xc) + 0x14))(&local_f0,param_2,param_3,param_4);
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}



// 00a88670  hkTransformAgent::vf04

void hkTransformAgent::vf04
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  undefined4 local_60;
  int local_5c;
  undefined1 *local_58;
  int *local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_1;
  FUN_00b3cf00(param_1[2],iVar1 + 0x30);
  local_54 = param_1;
  local_58 = local_50;
  local_5c = param_1[1];
  local_60 = *(undefined4 *)(iVar1 + 0x14);
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(&local_60,param_2,param_3,param_4,param_5);
  return;
}



// 00a886e0  Havok::hk_00a886e0

void Havok::hk_00a886e0(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5
                       )

{
  int iVar1;
  int local_60;
  int local_5c;
  undefined1 *local_58;
  int *local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_1;
  FUN_00b3cf00(param_1[2],iVar1 + 0x30);
  local_54 = param_1;
  local_58 = local_50;
  local_60 = *(int *)(iVar1 + 0x14);
  local_5c = param_1[1];
  (**(code **)(*param_3 + 0x9a0 +
              (uint)*(byte *)(*(int *)(local_60 + 0xc) * 0x20 + *(int *)(*param_2 + 0xc) + 0x194 +
                             *param_3) * 0x14))(&local_60,param_2,param_3,param_4,param_5);
  return;
}



// 00a88760  hkTransformAgent::vf03

void hkTransformAgent::vf03(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  undefined4 local_60;
  int local_5c;
  undefined1 *local_58;
  int *local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_1;
  FUN_00b3cf00(param_1[2],iVar1 + 0x30);
  local_54 = param_1;
  local_58 = local_50;
  local_5c = param_1[1];
  local_60 = *(undefined4 *)(iVar1 + 0x14);
  (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(&local_60,param_2,param_3,param_4);
  return;
}



// 00a887d0  Havok::hk_00a887d0

void Havok::hk_00a887d0(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int local_60;
  int local_5c;
  undefined1 *local_58;
  int *local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_1;
  FUN_00b3cf00(param_1[2],iVar1 + 0x30);
  local_54 = param_1;
  local_58 = local_50;
  local_60 = *(int *)(iVar1 + 0x14);
  local_5c = param_1[1];
  (**(code **)(*param_3 +
              (*(byte *)(*(int *)(local_60 + 0xc) * 0x20 + *(int *)(*param_2 + 0xc) + 0x194 +
                        *param_3) + 0x7b) * 0x14))(&local_60,param_2,param_3,param_4);
  return;
}



// 00a88850  hkTransformAgent::vf02

void hkTransformAgent::vf02(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  undefined4 local_60;
  int local_5c;
  undefined1 *local_58;
  int *local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_1;
  FUN_00b3cf00(param_1[2],iVar1 + 0x30);
  local_54 = param_1;
  local_58 = local_50;
  local_5c = param_1[1];
  local_60 = *(undefined4 *)(iVar1 + 0x14);
  (**(code **)(**(int **)(in_ECX + 0xc) + 8))(&local_60,param_2,param_3,param_4);
  return;
}



// 00a888c0  Havok::hk_00a888c0

void Havok::hk_00a888c0(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int local_60;
  int local_5c;
  undefined1 *local_58;
  int *local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_1;
  FUN_00b3cf00(param_1[2],iVar1 + 0x30);
  local_54 = param_1;
  local_58 = local_50;
  local_60 = *(int *)(iVar1 + 0x14);
  local_5c = param_1[1];
  (**(code **)(*param_3 + 0x998 +
              (uint)*(byte *)(*(int *)(local_60 + 0xc) * 0x20 + *(int *)(*param_2 + 0xc) + 0x194 +
                             *param_3) * 0x14))(&local_60,param_2,param_3,param_4);
  return;
}



// 00a88940  hkTransformAgent::vf07

void hkTransformAgent::vf07(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  undefined4 local_60;
  int local_5c;
  undefined1 *local_58;
  int *local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_1;
  FUN_00b3cf00(param_1[2],iVar1 + 0x30);
  local_54 = param_1;
  local_58 = local_50;
  local_5c = param_1[1];
  local_60 = *(undefined4 *)(iVar1 + 0x14);
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))(&local_60,param_2,param_3,param_4);
  return;
}



// 00a889b0  hkTransformAgent::ctor_dtor

undefined4 * hkTransformAgent::ctor_dtor(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int local_e0;
  int local_dc;
  undefined1 *local_d8;
  int *local_d4;
  undefined1 local_d0 [204];
  
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)Alloc_FreeSized(0x10,0x1d);
  puVar3[2] = param_4;
  *(undefined2 *)(puVar3 + 1) = 0x10;
  *(undefined2 *)((int)puVar3 + 6) = 1;
  *puVar3 = vftable;
  iVar5 = *param_2;
  iVar1 = *(int *)(iVar5 + 0x14);
  Havok::hk_00a88c20(param_2[2]);
  FUN_00b3cf00(param_2[2],iVar5 + 0x30);
  local_d4 = param_2;
  local_d8 = local_d0;
  local_dc = param_2[1];
  iVar2 = *param_3;
  iVar5 = iVar2 + 0x594;
  if ((char)param_3[4] == '\0') {
    iVar5 = iVar2 + 0x194;
  }
  local_e0 = iVar1;
  uVar4 = (**(code **)(iVar2 + 0x994 +
                      (uint)*(byte *)(*(int *)(iVar1 + 0xc) * 0x20 + iVar5 +
                                     *(int *)(*param_1 + 0xc)) * 0x14))
                    (&local_e0,param_1,param_3,param_4);
  puVar3[3] = uVar4;
  *puVar3 = hkSymmetricAgent<hkTransformAgent>::vftable;
  return puVar3;
}



// 00a88aa0  Havok_RegisterAgentFunctions

/* AI name (med): registers Havok agent callbacks in table */

void Havok_RegisterAgentFunctions(void)

{
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = hkTransformAgent::ctor_dtor;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0xffffffff,0x1c);
  local_14 = hkTransformAgent::ctor_dtor;
  local_10 = Havok::hk_00a888c0;
  local_c = Havok::hk_00a887d0;
  local_8 = Havok::hk_00a886e0;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x1c,0xffffffff);
  return;
}



// 00a88c20  Havok::hk_00a88c20

void Havok::hk_00a88c20(undefined4 *param_1)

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
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar4 = param_1[4];
  uVar5 = param_1[5];
  uVar6 = param_1[6];
  uVar7 = param_1[7];
  uVar8 = param_1[8];
  uVar9 = param_1[9];
  uVar10 = param_1[10];
  uVar11 = param_1[0xb];
  uVar12 = param_1[0xc];
  uVar13 = param_1[0xd];
  uVar14 = param_1[0xe];
  uVar15 = param_1[0xf];
  *in_ECX = *param_1;
  in_ECX[1] = uVar1;
  in_ECX[2] = uVar2;
  in_ECX[3] = uVar3;
  in_ECX[4] = uVar4;
  in_ECX[5] = uVar5;
  in_ECX[6] = uVar6;
  in_ECX[7] = uVar7;
  in_ECX[8] = uVar8;
  in_ECX[9] = uVar9;
  in_ECX[10] = uVar10;
  in_ECX[0xb] = uVar11;
  in_ECX[0xc] = uVar12;
  in_ECX[0xd] = uVar13;
  in_ECX[0xe] = uVar14;
  in_ECX[0xf] = uVar15;
  puVar17 = param_1 + 0x10;
  puVar18 = in_ECX + 0x10;
  for (iVar16 = 0x14; iVar16 != 0; iVar16 = iVar16 + -1) {
    *puVar18 = *puVar17;
    puVar17 = puVar17 + 1;
    puVar18 = puVar18 + 1;
  }
  in_ECX[0x24] = param_1[0x24];
  in_ECX[0x25] = param_1[0x25];
  in_ECX[0x26] = param_1[0x26];
  in_ECX[0x27] = param_1[0x27];
  in_ECX[0x28] = param_1[0x28];
  in_ECX[0x29] = param_1[0x29];
  in_ECX[0x2a] = param_1[0x2a];
  in_ECX[0x2b] = param_1[0x2b];
  in_ECX[0x2c] = param_1[0x2c];
  *(undefined2 *)(in_ECX + 0x2d) = *(undefined2 *)(param_1 + 0x2d);
  *(undefined2 *)((int)in_ECX + 0xb6) = *(undefined2 *)((int)param_1 + 0xb6);
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  return;
}



// 00a88e50  hkTransformAgent::ctor_dtor

void hkTransformAgent::ctor_dtor(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  int local_e0;
  int local_dc;
  undefined1 *local_d8;
  int *local_d4;
  undefined1 local_d0 [204];
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = param_4;
  *in_ECX = vftable;
  iVar4 = *param_1;
  iVar1 = *(int *)(iVar4 + 0x14);
  Havok::hk_00a88c20(param_1[2]);
  FUN_00b3cf00(param_1[2],iVar4 + 0x30);
  local_d4 = param_1;
  local_d8 = local_d0;
  local_dc = param_1[1];
  iVar2 = *param_3;
  iVar4 = iVar2 + 0x594;
  if ((char)param_3[4] == '\0') {
    iVar4 = iVar2 + 0x194;
  }
  local_e0 = iVar1;
  uVar3 = (**(code **)(iVar2 + 0x994 +
                      (uint)*(byte *)(*(int *)(iVar1 + 0xc) * 0x20 + iVar4 +
                                     *(int *)(*param_2 + 0xc)) * 0x14))
                    (&local_e0,param_2,param_3,param_4);
  in_ECX[3] = uVar3;
  return;
}



// 00a88f20  hkTransformAgent::vf00

void hkTransformAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a88f60  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a888c0(param_2,param_1,param_3,&local_c);
  return;
}



// 00a88fa0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a887d0(param_2,param_1,param_3,&local_c);
  return;
}



// 00a88fe0  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    Havok::hk_00a886e0(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  Havok::hk_00a886e0(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a890e0  hkTransformAgent::ctor_dtor

void hkTransformAgent::ctor_dtor(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  int local_e0;
  int local_dc;
  undefined1 *local_d8;
  int *local_d4;
  undefined1 local_d0 [204];
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = param_4;
  *in_ECX = vftable;
  iVar4 = *param_2;
  iVar1 = *(int *)(iVar4 + 0x14);
  Havok::hk_00a88c20(param_2[2]);
  FUN_00b3cf00(param_2[2],iVar4 + 0x30);
  local_d4 = param_2;
  local_d8 = local_d0;
  local_dc = param_2[1];
  iVar2 = *param_3;
  iVar4 = iVar2 + 0x594;
  if ((char)param_3[4] == '\0') {
    iVar4 = iVar2 + 0x194;
  }
  local_e0 = iVar1;
  uVar3 = (**(code **)(iVar2 + 0x994 +
                      (uint)*(byte *)(*(int *)(iVar1 + 0xc) * 0x20 + iVar4 +
                                     *(int *)(*param_1 + 0xc)) * 0x14))
                    (&local_e0,param_1,param_3,param_4);
  in_ECX[3] = uVar3;
  *in_ECX = hkSymmetricAgentLinearCast<hkTransformAgent>::vftable;
  return;
}



// 00a891b0  hkSymmetricAgentLinearCast<hkTransformAgent>::vf02

void hkSymmetricAgentLinearCast<hkTransformAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  hkTransformAgent::vf02(param_2,param_1,param_3,&local_c);
  return;
}



// 00a891f0  hkSymmetricAgentLinearCast<hkTransformAgent>::vf03

void hkSymmetricAgentLinearCast<hkTransformAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkTransformAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a89230  hkSymmetricAgentLinearCast<hkTransformAgent>::vf05

void hkSymmetricAgentLinearCast<hkTransformAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkTransformAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a893a0  hkSymmetricAgentLinearCast<hkTransformAgent>::vf07

void hkSymmetricAgentLinearCast<hkTransformAgent>::vf07
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkTransformAgent::vf07(param_2,param_1,param_3,param_4);
  return;
}



// 00a893c0  hkSymmetricAgentLinearCast<hkTransformAgent>::vf00

void hkSymmetricAgentLinearCast<hkTransformAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a89400  hkTransformAgent::ctor_dtor

void hkTransformAgent::ctor_dtor(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  int local_e0;
  int local_dc;
  undefined1 *local_d8;
  int *local_d4;
  undefined1 local_d0 [204];
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = param_4;
  *in_ECX = vftable;
  iVar4 = *param_2;
  iVar1 = *(int *)(iVar4 + 0x14);
  Havok::hk_00a88c20(param_2[2]);
  FUN_00b3cf00(param_2[2],iVar4 + 0x30);
  local_d4 = param_2;
  local_d8 = local_d0;
  local_dc = param_2[1];
  iVar2 = *param_3;
  iVar4 = iVar2 + 0x594;
  if ((char)param_3[4] == '\0') {
    iVar4 = iVar2 + 0x194;
  }
  local_e0 = iVar1;
  uVar3 = (**(code **)(iVar2 + 0x994 +
                      (uint)*(byte *)(*(int *)(iVar1 + 0xc) * 0x20 + iVar4 +
                                     *(int *)(*param_1 + 0xc)) * 0x14))
                    (&local_e0,param_1,param_3,param_4);
  in_ECX[3] = uVar3;
  *in_ECX = hkSymmetricAgent<hkTransformAgent>::vftable;
  return;
}



// 00a894e0  hkSymmetricAgent<hkTransformAgent>::vf04

void hkSymmetricAgent<hkTransformAgent>::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined ***pppuVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = -(float)param_3[8];
  puVar2 = param_3;
  puVar3 = local_50;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = hkSymmetricAgentFlipCastCollector::vftable;
  if (param_5 == 0) {
    pppuVar4 = (undefined ***)0x0;
  }
  else {
    local_80 = hkSymmetricAgentFlipCastCollector::vftable;
    local_7c = 0x7f7fffee;
    local_70 = param_3[8];
    local_6c = param_3[9];
    local_68 = param_3[10];
    local_64 = param_3[0xb];
    local_60 = param_5;
    pppuVar4 = &local_80;
  }
  hkTransformAgent::vf04(param_2,param_1,local_50,&local_b0,pppuVar4);
  return;
}



// 00a895d0  hkSymmetricAgent<hkTransformAgent>::vf00

void hkSymmetricAgent<hkTransformAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a896a0  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf06

void hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < (int)in_ECX[4]) {
    do {
      (**(code **)(**(int **)(in_ECX[3] + 4 + iVar1 * 8) + 0x18))(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)in_ECX[4]);
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a896e0  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf08

void hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf08(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + 4 + iVar1 * 8) + 0x20))(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x10));
  }
  return;
}



// 00a89710  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf09

void hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf09
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + 4 + iVar1 * 8) + 0x24))
                (param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x10));
  }
  return;
}



// 00a89750  hkShapeCollectionAgent::vf05

void hkShapeCollectionAgent::vf05
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStack_222 [18];
  undefined1 auStack_210 [524];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  piVar5 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  iVar2 = *(int *)(in_ECX + 0x10);
  piVar6 = *(int **)(in_ECX + 0xc);
  while (-1 < iVar2 + -1) {
    iVar2 = *piVar6;
    (**(code **)(*piVar5 + 0x14))(iVar2,auStack_210);
    (**(code **)(*(int *)piVar6[1] + 0x14))(auStack_222 + -6,param_2,param_3,param_4);
    piVar6 = piVar6 + 2;
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}



// 00a89830  hkShapeCollectionAgent::vf03

void hkShapeCollectionAgent::vf03
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStack_222 [18];
  undefined1 auStack_210 [524];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  piVar5 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  iVar2 = *(int *)(in_ECX + 0x10);
  piVar6 = *(int **)(in_ECX + 0xc);
  while (-1 < iVar2 + -1) {
    iVar2 = *piVar6;
    (**(code **)(*piVar5 + 0x14))(iVar2,auStack_210);
    (**(code **)(*(int *)piVar6[1] + 0xc))(auStack_222 + -6,param_2,param_3,param_4);
    piVar6 = piVar6 + 2;
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}



// 00a89910  Havok::hk_00a89910

void Havok::hk_00a89910(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_232 [10];
  undefined4 local_228;
  undefined1 auStack_221 [9];
  undefined4 uStack_218;
  undefined4 *puStack_214;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar2 = rdtsc();
    local_228 = (undefined4)uVar2;
    puVar1[1] = local_228;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  piVar4 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  uStack_218 = param_1[2];
  puStack_214 = param_1;
  local_228 = *(undefined4 *)(*param_2 + 0xc);
  for (iVar5 = (**(code **)(*piVar4 + 8))(); iVar5 != -1;
      iVar5 = (**(code **)(*piVar4 + 0xc))(iVar5)) {
    piVar8 = piVar4;
    pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[2])
                               (auStack_221,param_3,param_2,param_1,piVar4,iVar5);
    if (*pcVar6 != '\0') {
      iVar7 = (**(code **)(*piVar4 + 0x14))(iVar5,&local_228);
      (**(code **)(*param_3 +
                  (*(byte *)(*(int *)(iVar7 + 0xc) * 0x20 + *param_3 + 0x194 + (int)piVar8) + 0x7b)
                  * 0x14))(auStack_232 + -0xe,param_2,param_3,param_4);
    }
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a89a40  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf04

void hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf04
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStack_222 [18];
  undefined1 auStack_210 [524];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  piVar5 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  iVar2 = *(int *)(in_ECX + 0x10);
  piVar6 = *(int **)(in_ECX + 0xc);
  while (-1 < iVar2 + -1) {
    iVar2 = *piVar6;
    (**(code **)(*piVar5 + 0x14))(iVar2,auStack_210);
    (**(code **)(*(int *)piVar6[1] + 0x10))(auStack_222 + -6,param_2,param_3,param_4,param_5);
    piVar6 = piVar6 + 2;
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}



// 00a89b30  Havok::hk_00a89b30

void Havok::hk_00a89b30(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4,
                       undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_232 [10];
  undefined4 local_228;
  undefined1 auStack_221 [9];
  undefined4 uStack_218;
  undefined4 *puStack_214;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar2 = rdtsc();
    local_228 = (undefined4)uVar2;
    puVar1[1] = local_228;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  piVar4 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  uStack_218 = param_1[2];
  puStack_214 = param_1;
  local_228 = *(undefined4 *)(*param_2 + 0xc);
  for (iVar5 = (**(code **)(*piVar4 + 8))(); iVar5 != -1;
      iVar5 = (**(code **)(*piVar4 + 0xc))(iVar5)) {
    piVar8 = piVar4;
    pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[2])
                               (auStack_221,param_3,param_2,param_1,piVar4,iVar5);
    if (*pcVar6 != '\0') {
      iVar7 = (**(code **)(*piVar4 + 0x14))(iVar5,&local_228);
      (**(code **)(*param_3 + 0x9a0 +
                  (uint)*(byte *)(*(int *)(iVar7 + 0xc) * 0x20 + *param_3 + 0x194 + (int)piVar8) *
                  0x14))(auStack_232 + -0xe,param_2,param_3,param_4,param_5);
    }
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a89c70  hkShapeCollectionAgent::vf02

void hkShapeCollectionAgent::vf02
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStack_222 [18];
  undefined1 auStack_210 [524];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  piVar5 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  iVar2 = *(int *)(in_ECX + 0x10);
  piVar6 = *(int **)(in_ECX + 0xc);
  while (-1 < iVar2 + -1) {
    iVar2 = *piVar6;
    (**(code **)(*piVar5 + 0x14))(iVar2,auStack_210);
    (**(code **)(*(int *)piVar6[1] + 8))(auStack_222 + -6,param_2,param_3,param_4);
    if (*(char *)(param_4 + 4) != '\0') break;
    piVar6 = piVar6 + 2;
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}



// 00a89d60  Havok::hk_00a89d60

void Havok::hk_00a89d60(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iStack_230;
  int local_228;
  undefined4 uStack_224;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar2 = rdtsc();
    local_228 = (int)uVar2;
    puVar1[1] = local_228;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  piVar4 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  uStack_218 = param_1[2];
  puStack_214 = param_1;
  local_228 = *(int *)(*param_2 + 0xc);
  for (iVar5 = (**(code **)(*piVar4 + 8))(); iVar5 != -1;
      iVar5 = (**(code **)(*piVar4 + 0xc))(iVar5)) {
    pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[2])
                               ((int)&uStack_224 + 3,param_3,param_2,param_1,piVar4,iVar5);
    if (*pcVar6 != '\0') {
      local_228 = (**(code **)(*piVar4 + 0x14))(iVar5,auStack_210);
      uStack_224 = iVar5;
      (**(code **)(*param_3 + 0x998 +
                  (uint)*(byte *)(*(int *)(local_228 + 0xc) * 0x20 + *param_3 + 0x194 + iStack_230)
                  * 0x14))(&local_228,param_2,param_3,param_4);
      if (*(char *)(param_4 + 4) != '\0') break;
    }
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a89ea0  hkShapeCollectionAgent::vf07

void hkShapeCollectionAgent::vf07(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int in_ECX;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 auStack_232 [5];
  undefined1 uStack_22d;
  int iStack_22c;
  undefined1 auStack_228 [4];
  int *piStack_224;
  undefined4 local_218;
  undefined4 *local_214;
  
  local_218 = param_1[2];
  local_214 = param_1;
  piVar3 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  piStack_224 = piVar3;
  iVar4 = (**(code **)(*piVar3 + 4))();
  iVar5 = (**(code **)(*piVar3 + 8))();
  if (iVar4 < 1) {
    return;
  }
  iStack_22c = iVar4;
  do {
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x10)) {
      piVar8 = *(int **)(in_ECX + 0xc);
      do {
        if (*piVar8 == iVar5) goto LAB_00a89f17;
        iVar4 = iVar4 + 1;
        piVar8 = piVar8 + 2;
      } while (iVar4 < *(int *)(in_ECX + 0x10));
    }
    iVar4 = -1;
LAB_00a89f17:
    piVar8 = param_3;
    puVar9 = param_1;
    pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[2])
                               (&uStack_22d,param_3,param_2,param_1,piVar3,iVar5);
    if (*pcVar6 == '\0') {
      if (iVar4 != -1) {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + 4 + iVar4 * 8) + 0x18))(param_4);
        *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
        iVar5 = *(int *)(in_ECX + 0x10);
        iVar2 = *(int *)(in_ECX + 0xc);
        *(undefined4 *)(iVar2 + iVar4 * 8) = *(undefined4 *)(iVar2 + iVar5 * 8);
        *(undefined4 *)(iVar2 + 4 + iVar4 * 8) = *(undefined4 *)(iVar2 + 4 + iVar5 * 8);
      }
    }
    else {
      iVar5 = (**(code **)(*piVar3 + 0x14))(puVar9,auStack_228);
      if (iVar4 == -1) {
        piVar3 = piVar8;
        if (*(uint *)(in_ECX + 0x10) == (*(uint *)(in_ECX + 0x14) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy((int *)(in_ECX + 0xc),8);
        }
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) * 8);
        *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
        *puVar1 = piVar3;
        iVar2 = *param_3;
        iVar4 = iVar2 + 0x594;
        if ((char)param_3[4] == '\0') {
          iVar4 = iVar2 + 0x194;
        }
        uVar7 = (**(code **)(iVar2 + 0x994 +
                            (uint)*(byte *)(*(int *)(iVar5 + 0xc) * 0x20 + iVar4 +
                                           *(int *)(*param_2 + 0xc)) * 0x14))
                          (auStack_232 + -0xe,param_2,param_3,*(undefined4 *)(in_ECX + 8));
        puVar1[1] = uVar7;
        piVar3 = piVar8;
      }
      else {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + 4 + iVar4 * 8) + 0x1c))
                  (auStack_232 + -0xe,param_2,param_3,param_4);
      }
    }
    iVar5 = (**(code **)(*piVar3 + 0xc))(puVar9);
    iStack_22c = iStack_22c + -1;
    if (iStack_22c == 0) {
      return;
    }
  } while( true );
}



// 00a8a070  hkShapeCollectionAgent::ctor_dtor

undefined4 *
hkShapeCollectionAgent::ctor_dtor(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 *in_ECX;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 *local_228;
  undefined4 uStack_224;
  undefined4 local_218;
  undefined4 *local_214;
  int aiStack_210 [131];
  
  in_ECX[2] = param_4;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  piVar1 = in_ECX + 3;
  *piVar1 = (int)(in_ECX + 6);
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000004;
  local_218 = param_1[2];
  local_214 = param_1;
  local_228 = in_ECX;
  piVar4 = (int *)(**(code **)(*(int *)*param_1 + 0x10))();
  piStack_234 = piVar4;
  uStack_238 = (**(code **)(*piVar4 + 4))();
  if ((int)(in_ECX[5] & 0x3fffffff) < uStack_238) {
    iVar5 = (in_ECX[5] & 0x3fffffff) * 2;
    if (iVar5 <= uStack_238) {
      iVar5 = uStack_238;
    }
    Buffer_ReallocWithCopy(piVar1,iVar5,8);
  }
  uVar6 = (**(code **)(*piVar4 + 8))();
  if (uStack_238 < 1) {
    return in_ECX;
  }
  do {
    piVar4 = aiStack_210;
    local_228 = (undefined4 *)(**(code **)(*piStack_234 + 0x14))(uVar6);
    uStack_224 = uVar6;
    pcVar7 = (char *)(*(code *)**(undefined4 **)param_3[2])
                               ((int)&uStack_238 + 3,param_3,param_2,param_1,uStack_23c,uVar6);
    if (*pcVar7 != '\0') {
      puVar2 = (undefined4 *)(*piVar1 + in_ECX[4] * 8);
      in_ECX[4] = in_ECX[4] + 1;
      iVar3 = *param_3;
      iVar5 = iVar3 + 0x594;
      if ((char)param_3[4] == '\0') {
        iVar5 = iVar3 + 0x194;
      }
      uVar8 = (**(code **)(iVar3 + 0x994 +
                          (uint)*(byte *)(*(int *)(iStack_240 + 0xc) * 0x20 + iVar5 +
                                         *(int *)(*param_2 + 0xc)) * 0x14))
                        (&iStack_240,param_2,param_3,param_4);
      puVar2[1] = uVar8;
      *puVar2 = uVar6;
    }
    uVar6 = (**(code **)(*piVar4 + 0xc))(uVar6);
    uStack_238 = uStack_238 + -1;
  } while (uStack_238 != 0);
  return local_228;
}



// 00a8a290  Havok_RegisterSymmetricAgents

/* AI name (med): Registers symmetric agent flip collector functions */

void Havok_RegisterSymmetricAgents(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a8a240;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0xffffffff,2);
  local_14 = &LAB_00a8a200;
  local_10 = Havok::hk_00a89d60;
  local_c = Havok::hk_00a89910;
  local_8 = Havok::hk_00a89b30;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,2,0xffffffff);
  return;
}



// 00a8a380  Vector_PushBack8

/* AI name (med): appends 8-byte element, grows when full */

int Vector_PushBack8(void)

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



// 00a8a3f0  hkShapeCollectionAgent::vf00

void hkShapeCollectionAgent::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar1 * 8,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a8a460  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a8d770(param_2,param_1,param_3,&local_c);
  return;
}



// 00a8a4a0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a8d560(param_2,param_1,param_3,&local_c);
  return;
}



// 00a8a4e0  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    Havok::hk_00a8a840(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  Havok::hk_00a8a840(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a8a5e0  Havok_RegisterAgentCallbacks

/* AI name (med): registers three collision agent callbacks */

void Havok_RegisterAgentCallbacks(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a731e0;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x1b,1);
  local_14 = &LAB_00a722d0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,1,0x1b);
  local_14 = &LAB_00a8aa30;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x1b,0x1b);
  return;
}



// 00a8a760  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a8a7b0  hkBvTreeAgent::vf00

void hkBvTreeAgent::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a8a840  Havok::hk_00a8a840

void Havok::hk_00a8a840(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,
                       undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined1 auStack_f2 [82];
  undefined1 local_a0 [80];
  undefined1 local_50 [76];
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtMopp";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_00b3d020(*(undefined4 *)(param_2 + 8),param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x18))(local_50,*(undefined4 *)(param_3 + 4),local_a0);
  Vec3_CopyFloats(*(undefined4 *)(param_2 + 8),param_3 + 0x20);
  hk_00b16d30(auStack_f2 + -10,param_4,param_5);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a8aac0  Havok_RegisterFlipAgentsB

/* AI guess (low): Wrap_00a90fe0 - Calls FUN_00a90fe0 only
   AI name (med): registers symmetric flip agent collectors, pair set two */

void Havok_RegisterFlipAgentsB(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a8d990;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,0x1b,0xffffffff);
  local_14 = &LAB_00a8b4e0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 0;
  Physics_AddCollectorEntries(&local_14,0xffffffff,0x1b);
  local_14 = &LAB_00a8aa30;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8a840;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x1b,0x1b);
  return;
}



// 00a8ab80  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a8abd0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a8ac40  hkSymmetricAgentLinearCast<hkMoppAgent>::vf07

void hkSymmetricAgentLinearCast<hkMoppAgent>::vf07
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkBvTreeAgent::vf07(param_2,param_1,param_3,param_4);
  return;
}



// 00a8ac60  hkSymmetricAgentLinearCast<hkMoppAgent>::vf02

void hkSymmetricAgentLinearCast<hkMoppAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  hkBvTreeAgent::vf02(param_2,param_1,param_3,&local_c);
  return;
}



// 00a8aca0  hkSymmetricAgentLinearCast<hkMoppAgent>::vf03

void hkSymmetricAgentLinearCast<hkMoppAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkBvTreeAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a8ace0  hkSymmetricAgentLinearCast<hkMoppAgent>::vf05

void hkSymmetricAgentLinearCast<hkMoppAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkBvTreeAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a8ae50  hkSymmetricAgentLinearCast<hkMoppAgent>::vf00

void hkSymmetricAgentLinearCast<hkMoppAgent>::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a8aec0  hkMoppAgent::vf00

void hkMoppAgent::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a8af50  hkSymmetricAgent<hkMoppAgent>::vf04

void hkSymmetricAgent<hkMoppAgent>::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined ***pppuVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = -(float)param_3[8];
  puVar2 = param_3;
  puVar3 = local_50;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = hkSymmetricAgentFlipCastCollector::vftable;
  if (param_5 == 0) {
    pppuVar4 = (undefined ***)0x0;
  }
  else {
    local_80 = hkSymmetricAgentFlipCastCollector::vftable;
    local_7c = 0x7f7fffee;
    local_70 = param_3[8];
    local_6c = param_3[9];
    local_68 = param_3[10];
    local_64 = param_3[0xb];
    local_60 = param_5;
    pppuVar4 = &local_80;
  }
  hkBvTreeAgent::vf04(param_2,param_1,local_50,&local_b0,pppuVar4);
  return;
}



// 00a8b040  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a8b090  hkSymmetricAgent<hkMoppAgent>::vf00

void hkSymmetricAgent<hkMoppAgent>::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a8b140  hkBvTreeAgent::vf06

void hkBvTreeAgent::vf06(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[3];
  iVar1 = iVar2 + in_ECX[4] * 0xc;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x18))(param_1);
    }
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a8b190  hkBvTreeAgent::vf08

void hkBvTreeAgent::vf08(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xc);
  iVar1 = iVar2 + *(int *)(in_ECX + 0x10) * 0xc;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x20))(param_1);
    }
  }
  return;
}



// 00a8b1d0  hkBvTreeAgent::vf09

void hkBvTreeAgent::vf09(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xc);
  iVar1 = iVar2 + *(int *)(in_ECX + 0x10) * 0xc;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x24))(param_1,param_2,param_3);
    }
  }
  return;
}



// 00a8b280  hkBvTreeAgent::vf07

void hkBvTreeAgent::vf07(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  int iStack_220;
  undefined4 *puStack_21c;
  undefined1 auStack_210 [524];
  
  piStack_22c = (int *)(**(code **)(*(int *)*param_2 + 0x10))();
  iVar6 = 0;
  iStack_224 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      uStack_228 = (**(code **)(*piStack_22c + 0x14))
                             (*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar6),auStack_210);
      puStack_21c = param_2;
      iStack_220 = param_2[2];
      piVar5 = (int *)(*(int *)(in_ECX + 0xc) + iVar6);
      iStack_224 = *piVar5;
      pcVar2 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                 ((int)&uStack_230 + 3,param_3,param_1,param_2,uStack_234,*piVar5);
      if (*pcVar2 == '\0') {
        uStack_230 = *(int *)(in_ECX + 0xc) + iVar6;
        iVar3 = Class_GetVtablePtr();
        if (*(int *)(uStack_230 + 8) != iVar3) {
          (**(code **)(**(int **)(iVar6 + 8 + *(int *)(in_ECX + 0xc)) + 0x18))(param_4);
          uStack_230 = *(int *)(in_ECX + 0xc) + iVar6;
          uVar4 = Class_GetVtablePtr();
          *(undefined4 *)(uStack_230 + 8) = uVar4;
        }
      }
      else {
        uStack_230 = *(int *)(in_ECX + 0xc) + iVar6;
        iVar3 = Class_GetVtablePtr();
        if (*(int *)(uStack_230 + 8) == iVar3) {
          uStack_230 = *(int *)(iStack_220 + 0xc);
          iVar1 = *param_3;
          iVar3 = iVar1 + 0x594;
          if ((char)param_3[4] == '\0') {
            iVar3 = iVar1 + 0x194;
          }
          uVar4 = (**(code **)(iVar1 + 0x994 +
                              (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar3 + uStack_230)
                              * 0x14))(param_1,&iStack_220,param_3,*(undefined4 *)(in_ECX + 8));
          *(undefined4 *)(iVar6 + 8 + *(int *)(in_ECX + 0xc)) = uVar4;
        }
        else {
          (**(code **)(**(int **)(iVar6 + 8 + *(int *)(in_ECX + 0xc)) + 0x1c))
                    (param_1,&iStack_220,param_3,param_4);
        }
      }
      iStack_224 = iStack_224 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iStack_224 < *(int *)(in_ECX + 0x10));
  }
  return;
}



// 00a8b400  hkBvTreeAgent::vf01

void hkBvTreeAgent::vf01(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  (**(code **)(*param_1 + 4))("BvTreeAgt",8);
  if (-1 < (int)*(uint *)(in_ECX + 0x14)) {
    (**(code **)(*param_1 + 8))
              ("AgentPtrs",8,*(undefined4 *)(in_ECX + 0xc),*(int *)(in_ECX + 0x10) * 0xc,
               (*(uint *)(in_ECX + 0x14) & 0x3fffffff) * 0xc);
  }
  iVar2 = *(int *)(in_ECX + 0xc);
  iVar1 = iVar2 + *(int *)(in_ECX + 0x10) * 0xc;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(*param_1 + 0xc))("Agent",8,*(int *)(iVar2 + 8));
    }
  }
  return;
}



// 00a8b490  hkBvTreeAgent::ctor_dtor

void hkBvTreeAgent::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = param_1;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[5] = 0x80000000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0xc] = 0x7f7fffee;
  in_ECX[0xd] = 0x7f7fffee;
  in_ECX[0xe] = 0x7f7fffee;
  in_ECX[0xf] = 0x7f7fffee;
  in_ECX[8] = 0x7f7fffee;
  in_ECX[9] = 0x7f7fffee;
  in_ECX[10] = 0x7f7fffee;
  in_ECX[0xb] = 0x7f7fffee;
  return;
}



// 00a8b540  Havok_CollideBvTreeAgent

/* AI name (med): hkSymmetricAgent BV tree collision processing */

void Havok_CollideBvTreeAgent(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  float fVar6;
  float fVar7;
  uint *puVar8;
  byte bVar9;
  byte bVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  float *pfVar15;
  uint *puVar16;
  byte bVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  int *piVar22;
  float *pfVar23;
  byte bVar24;
  byte bVar25;
  uint unaff_EDI;
  int iVar26;
  uint *puVar27;
  uint *puVar28;
  undefined1 auStack_4ec [4];
  float *pfVar29;
  uint *puStack_4d4;
  uint *local_4d0;
  uint *local_4c4;
  float fStack_4c0;
  uint uStack_4bc;
  uint *puStack_4b8;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float local_4a0;
  float fStack_49c;
  float fStack_498;
  uint *puStack_494;
  float afStack_490 [2];
  undefined4 uStack_488;
  undefined4 *puStack_484;
  undefined1 auStack_474 [512];
  uint *puStack_274;
  float fStack_270;
  undefined1 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [528];
  undefined4 local_50;
  
  FUN_00b3d020(param_2[2],param_1[2]);
  pfVar15 = &local_4a0;
  puVar16 = (uint *)((float)param_3[1] * 0.5 + (float)param_3[1]);
  local_4c4 = puVar16;
  (**(code **)(*(int *)*param_1 + 0x18))();
  if (s___AV__hkSymmetricAgent_VhkBvTree_01110830[0x2a] != '\0') {
    if (fStack_4ac < *(float *)(in_ECX + 0x20)) {
      bVar24 = 0;
    }
    else {
      bVar24 = 8;
    }
    if (fStack_4a8 < *(float *)(in_ECX + 0x24)) {
      bVar17 = 0;
    }
    else {
      bVar17 = 4;
    }
    if (fStack_4a4 < *(float *)(in_ECX + 0x28)) {
      bVar9 = 0;
    }
    else {
      bVar9 = 2;
    }
    if (*(float *)(in_ECX + 0x30) < fStack_49c) {
      bVar25 = 0;
    }
    else {
      bVar25 = 8;
    }
    if (*(float *)(in_ECX + 0x34) < fStack_498) {
      bVar18 = 0;
    }
    else {
      bVar18 = 4;
    }
    if (*(float *)(in_ECX + 0x38) < (float)puStack_494) {
      bVar10 = 0;
    }
    else {
      bVar10 = 2;
    }
    if ((byte)((bVar10 | bVar18 | bVar25) & (bVar9 | bVar17 | bVar24)) == 0xe) {
      return;
    }
    *(float *)(in_ECX + 0x20) = fStack_4ac;
    *(float *)(in_ECX + 0x24) = fStack_4a8;
    *(float *)(in_ECX + 0x28) = fStack_4a4;
    *(float *)(in_ECX + 0x2c) = local_4a0;
    *(float *)(in_ECX + 0x30) = fStack_49c;
    *(float *)(in_ECX + 0x34) = fStack_498;
    *(uint **)(in_ECX + 0x38) = puStack_494;
    *(float *)(in_ECX + 0x3c) = afStack_490[0];
  }
  piVar22 = (int *)*param_2;
  puStack_26c = auStack_260;
  uStack_268 = 0;
  uStack_264 = 0x80000080;
  (**(code **)(*piVar22 + 0x28))(&fStack_4ac,&puStack_26c);
  puVar2 = puStack_26c;
  iVar11 = *(int *)(DAT_0195b8e4 + 0x28) + *(int *)(DAT_0195b8e4 + 0x14);
  if (iVar11 < *(int *)(DAT_0195b8e4 + 8)) {
    iVar11 = *(int *)(DAT_0195b8e4 + 8) - iVar11;
  }
  else {
    iVar11 = 0;
  }
  if (iVar11 < ((int)fStack_270 - *(int *)(in_ECX + 0x10)) * 0x80) {
    *(undefined4 *)(DAT_0195b8e4 + 4) = 1;
    if ((int)puStack_26c < 0) {
      return;
    }
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(puStack_274,(int)puVar2 * 4,0x15);
    return;
  }
  puStack_494 = (uint *)(**(code **)(*piVar22 + 0x10))();
  puStack_484 = param_2;
  uStack_488 = param_2[2];
  if (DAT_0195c619 != '\0') {
    uVar1 = *(undefined4 *)(in_ECX + 8);
    puVar8 = *(uint **)(in_ECX + 0xc);
    piVar22 = (int *)(in_ECX + 0xc);
    puVar16 = puVar8 + *(int *)(in_ECX + 0x10) * 3;
    puVar27 = puStack_274 + (int)fStack_270;
    puVar14 = puStack_274;
    local_4d0 = puStack_274;
    if (puVar8 != puVar16) {
      do {
        if ((local_4d0 == puVar27) || (*puVar8 != *local_4d0)) {
          local_4d0 = puVar14;
          if (puVar14 != puVar27) {
            do {
              if (*puVar8 == *local_4d0) goto LAB_00a8b7ea;
              local_4d0 = local_4d0 + 1;
            } while (local_4d0 != puVar27);
          }
          (**(code **)(*(int *)puVar8[2] + 0x18))(param_4);
          *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
          iVar11 = ((int)puVar8 - *piVar22) / 0xc;
          if (iVar11 < *(int *)(in_ECX + 0x10)) {
            iVar26 = iVar11 * 0xc;
            do {
              puVar3 = (undefined4 *)(*piVar22 + iVar26);
              *puVar3 = *(undefined4 *)(*piVar22 + 0xc + iVar26);
              puVar3[1] = puVar3[4];
              iVar11 = iVar11 + 1;
              puVar3[2] = puVar3[5];
              iVar26 = iVar26 + 0xc;
            } while (iVar11 < *(int *)(in_ECX + 0x10));
          }
          puVar8 = puVar8 + -3;
          puVar16 = puVar16 + -3;
          puVar14 = puStack_274;
        }
        else {
LAB_00a8b7ea:
          local_4d0 = local_4d0 + 1;
        }
        puVar8 = puVar8 + 3;
      } while (puVar8 != puVar16);
    }
    fVar7 = *(float *)(in_ECX + 0x10);
    if (fStack_270 != fVar7) {
      puVar27 = (uint *)*piVar22;
      puVar16 = puVar14 + (int)fStack_270;
      puStack_4d4 = puVar27 + (int)fVar7 * 3;
      if (puVar14 != puVar16) {
        puVar8 = puVar14;
        do {
          if ((puVar27 == puStack_4d4) || (*puVar27 != *puVar8)) {
            iVar11 = (int)fVar7 + 1;
            iVar26 = (int)puVar8 - (int)puVar14 >> 2;
            uVar4 = *(uint *)(in_ECX + 0x14) & 0x3fffffff;
            if ((int)uVar4 < iVar11) {
              iVar19 = uVar4 * 2;
              iVar12 = iVar11;
              if (iVar11 < iVar19) {
                iVar12 = iVar19;
              }
              Buffer_ReallocWithCopy(piVar22,iVar12,0xc);
            }
            iVar12 = iVar26 * 0xc;
            iVar19 = iVar12 + *piVar22;
            iVar13 = ((int)fVar7 - iVar26) + -1;
            iVar26 = iVar19 + 0xc;
            if (-1 < iVar13) {
              puVar3 = (undefined4 *)(iVar26 + iVar13 * 0xc);
              iVar19 = iVar19 - iVar26;
              do {
                *puVar3 = *(undefined4 *)(iVar19 + (int)puVar3);
                puVar3[1] = *(undefined4 *)(iVar19 + 4 + (int)puVar3);
                puVar3[2] = *(undefined4 *)(iVar19 + 8 + (int)puVar3);
                iVar13 = iVar13 + -1;
                puVar3 = puVar3 + -3;
              } while (-1 < iVar13);
            }
            *(int *)(in_ECX + 0x10) = iVar11;
            puVar27 = (uint *)(*piVar22 + iVar12);
            puVar14 = (uint *)*puVar8;
            fStack_498 = (float)(**(code **)(*puStack_494 + 0x14))(puVar14,auStack_474);
            puStack_494 = puVar14;
            pcVar5 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                       (auStack_4ec + 0xb,param_3,param_1,param_2,puVar16,local_50);
            if (*pcVar5 == '\0') {
              uVar4 = Class_GetVtablePtr();
            }
            else {
              iVar26 = *param_3;
              iVar11 = iVar26 + 0x594;
              if ((char)param_3[4] == '\0') {
                iVar11 = iVar26 + 0x194;
              }
              uVar4 = (**(code **)(iVar26 + 0x994 +
                                  (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar11 +
                                                 *(int *)((int)afStack_490[0] + 0xc)) * 0x14))
                                (param_1,afStack_490,param_3,uVar1);
            }
            puVar27[2] = uVar4;
            *puVar27 = *puVar8;
            fVar7 = *(float *)(in_ECX + 0x10);
            puStack_4d4 = (uint *)(*piVar22 + (int)fVar7 * 0xc);
            puVar14 = puStack_274;
          }
          puVar8 = puVar8 + 1;
          puVar27 = puVar27 + 3;
        } while (puVar8 != puVar16);
      }
    }
    goto LAB_00a8be4c;
  }
  if (1 < (int)fStack_270) {
    Sort_QuickSortDwords(puStack_274,0,(int)fStack_270 + -1,unaff_EDI & 0xffffff00);
  }
  fVar7 = fStack_270;
  puVar21 = puStack_274;
  uVar1 = *(undefined4 *)(in_ECX + 8);
  puVar14 = *(uint **)(in_ECX + 0xc);
  puVar27 = puVar14 + *(int *)(in_ECX + 0x10) * 3;
  puVar8 = puStack_274 + (int)fStack_270;
  local_4c4 = (uint *)0x0;
  fStack_4c0 = 0.0;
  uStack_4bc = 0x80000000;
  piVar22 = TlsGetValue(DAT_0195b754);
  puStack_4b8 = (uint *)piVar22[8];
  uVar20 = (int)fVar7 * 0xc + 0x10U & 0xfffffff0;
  uVar4 = (int)puStack_4b8 + uVar20;
  if ((uint)piVar22[0xb] < uVar4) {
    puStack_4b8 = (uint *)(**(code **)(*piVar22 + 0x14))(uVar20);
  }
  else {
    piVar22[8] = uVar4;
  }
  uStack_4bc = (uint)fVar7 | 0x80000000;
  local_4c4 = puStack_4b8;
  if ((int)((uint)fVar7 & 0x3fffffff) < (int)fStack_270) {
    fVar7 = (float)(((uint)fVar7 & 0x3fffffff) * 2);
    fVar6 = fStack_270;
    if ((int)fStack_270 < (int)fVar7) {
      fVar6 = fVar7;
    }
    Buffer_ReallocWithCopy(&local_4c4,fVar6,0xc);
  }
  fStack_4c0 = fStack_270;
  puVar28 = local_4c4;
  while (puVar14 != puVar27) {
    if (puVar21 == puVar8) goto joined_r0x00a8bc6f;
    uVar4 = *puVar21;
    uVar20 = *puVar14;
    if (uVar4 == uVar20) {
      *puVar28 = uVar20;
      puVar28[1] = puVar14[1];
      puVar28[2] = puVar14[2];
      puVar28 = puVar28 + 3;
      puVar14 = puVar14 + 3;
      puVar21 = puVar21 + 1;
    }
    else if (uVar4 < uVar20) {
      fStack_498 = (float)(**(code **)(*puStack_494 + 0x14))(uVar4,auStack_474);
      puStack_494 = puVar27;
      pcVar5 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                 (auStack_4ec + 0xb,param_3,param_1,param_2,puVar8,*puVar21);
      if (*pcVar5 == '\0') {
        uVar4 = Class_GetVtablePtr();
        puVar28[2] = uVar4;
        *puVar28 = *puVar21;
        puVar28 = puVar28 + 3;
        puVar21 = puVar21 + 1;
      }
      else {
        iVar26 = *param_3;
        iVar11 = iVar26 + 0x594;
        if ((char)param_3[4] == '\0') {
          iVar11 = iVar26 + 0x194;
        }
        uVar4 = (**(code **)(iVar26 + 0x994 +
                            (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar11 +
                                           *(int *)((int)afStack_490[0] + 0xc)) * 0x14))
                          (param_1,afStack_490,param_3,uVar1);
        puVar28[2] = uVar4;
        *puVar28 = *puVar21;
        puVar28 = puVar28 + 3;
        puVar21 = puVar21 + 1;
      }
    }
    else {
      if (puVar14[2] != 0) {
        (**(code **)(*(int *)puVar14[2] + 0x18))(param_4);
      }
      puVar14 = puVar14 + 3;
    }
  }
joined_r0x00a8bc92:
  for (; puVar21 != puVar8; puVar21 = puVar21 + 1) {
    fStack_498 = (float)(**(code **)(*puStack_494 + 0x14))(*puVar21,auStack_474);
    puStack_494 = puVar16;
    pcVar5 = (char *)(*(code *)**(undefined4 **)param_3[2])
                               (auStack_4ec + 0xb,param_3,param_1,param_2,puVar8,*puVar21);
    if (*pcVar5 == '\0') {
      uVar4 = Class_GetVtablePtr();
    }
    else {
      iVar26 = *param_3;
      iVar11 = iVar26 + 0x594;
      if ((char)param_3[4] == '\0') {
        iVar11 = iVar26 + 0x194;
      }
      uVar4 = (**(code **)(iVar26 + 0x994 +
                          (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar11 +
                                         *(int *)((int)afStack_490[0] + 0xc)) * 0x14))
                        (param_1,afStack_490,param_3,uVar1);
    }
    puVar28[2] = uVar4;
    *puVar28 = *puVar21;
    puVar28 = puVar28 + 3;
  }
  uVar4 = (uint)pfVar15[5] & 0x3fffffff;
  if ((int)uVar4 < (int)fStack_4c0) {
    if ((int)pfVar15[5] < 0) {
      pfVar23 = pfVar15;
    }
    else {
      TlsGetValue(DAT_0195b754);
      pfVar29 = pfVar15;
      Pool_FreeBlock(pfVar15[3],uVar4 * 0xc,0x15);
      pfVar23 = pfVar15;
      pfVar15 = pfVar29;
    }
    TlsGetValue(DAT_0195b754);
    fVar7 = (float)Alloc_FreeSized((int)fStack_4c0 * 0xc,0x15);
    pfVar23[3] = fVar7;
    pfVar23[5] = (float)((uint)pfVar23[5] & 0x40000000 | (uint)fStack_4c0);
  }
  puVar27 = puStack_4b8;
  pfVar15[4] = fStack_4c0;
  puVar16 = (uint *)pfVar15[3];
  if (0 < (int)fStack_4c0) {
    puVar8 = local_4c4;
    do {
      *puVar16 = *puVar8;
      puVar16[1] = puVar8[1];
      puVar16[2] = puVar8[2];
      puVar8 = puVar8 + 3;
      puVar16 = puVar16 + 3;
      fStack_4c0 = (float)((int)fStack_4c0 + -1);
    } while (fStack_4c0 != 0.0);
  }
  piVar22 = TlsGetValue(DAT_0195b754);
  piVar22[8] = (int)puVar27;
  if (puVar27 == (uint *)piVar22[10]) {
    (**(code **)(*piVar22 + 0x18))(puVar27);
  }
  if (-1 < (int)uStack_4bc) {
    uVar4 = uStack_4bc & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_4c4,uVar4 * 0xc,0x15);
  }
LAB_00a8be4c:
  puVar2 = puStack_26c;
  if ((int)puStack_26c < 0) {
    return;
  }
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(puStack_274,(int)puVar2 * 4,0x15);
  return;
joined_r0x00a8bc6f:
  for (; puVar14 != puVar27; puVar14 = puVar14 + 3) {
    if (puVar14[2] != 0) {
      (**(code **)(*(int *)puVar14[2] + 0x18))(param_4);
    }
  }
  goto joined_r0x00a8bc92;
}



// 00a8beb0  hkBvTreeAgent::vf05

void hkBvTreeAgent::vf05(int *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  float fVar13;
  undefined4 uVar14;
  int *piVar15;
  byte bVar16;
  byte bVar17;
  int in_ECX;
  int iVar18;
  byte bVar19;
  byte bVar20;
  int iVar21;
  uint uVar22;
  float fVar23;
  undefined4 *unaff_ESI;
  undefined4 *puVar24;
  byte bVar25;
  byte bVar26;
  int iVar27;
  int *piVar28;
  float *pfStack_754;
  int *piStack_750;
  int *local_74c;
  float local_748;
  float local_744;
  int *local_740;
  int *local_73c;
  undefined4 local_738;
  int *piStack_734;
  int *piStack_72c;
  float fStack_728;
  float fStack_724;
  int *local_720;
  float fStack_71c;
  float fStack_718;
  float fStack_714;
  float fStack_710;
  int *piStack_70c;
  float fStack_708;
  float fStack_704;
  int *local_700;
  float local_6fc;
  int *local_6f8;
  int *piStack_6f0;
  int *piStack_6ec;
  float fStack_6e8;
  float fStack_6e4;
  int *local_6e0;
  float local_6dc;
  float local_6d8;
  int local_6d4;
  int *piStack_6d0;
  int *piStack_6cc;
  float local_6c8;
  float local_6c4;
  int *local_6c0;
  int *local_6bc;
  float local_6b8;
  float fStack_6b4;
  int *piStack_6b0;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  int *piStack_6a0;
  undefined4 uStack_694;
  undefined4 *puStack_690;
  undefined1 local_680 [48];
  undefined4 uStack_650;
  int *piStack_64c;
  int aiStack_648 [2];
  undefined4 uStack_640;
  undefined4 *puStack_63c;
  undefined1 auStack_62c [512];
  int *piStack_42c;
  float fStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [504];
  undefined1 auStack_21c [536];
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar8 = "LtBvTree";
    puVar8[3] = "StQueryTree";
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 4;
  }
  local_6c4 = *(float *)(param_4 + 4);
  local_420 = local_414;
  local_41c = 0;
  local_418 = 0x80000080;
  FUN_00b3d020(param_2[2],param_1[2]);
  iVar27 = param_1[2];
  iVar21 = param_2[2];
  local_6c0 = (int *)(*(float *)(iVar27 + 0x40) - *(float *)(iVar27 + 0x50));
  local_6bc = (int *)(*(float *)(iVar27 + 0x44) - *(float *)(iVar27 + 0x54));
  local_6b8 = *(float *)(iVar27 + 0x48) - *(float *)(iVar27 + 0x58);
  local_700 = (int *)(*(float *)(iVar21 + 0x50) - *(float *)(iVar21 + 0x40));
  local_6fc = *(float *)(iVar21 + 0x54) - *(float *)(iVar21 + 0x44);
  local_6f8 = (int *)(*(float *)(iVar21 + 0x58) - *(float *)(iVar21 + 0x48));
  fVar23 = (float)param_3[10] * *(float *)(iVar27 + 0x5c);
  fVar13 = (float)param_3[10] * *(float *)(iVar21 + 0x5c);
  local_740 = (int *)(fVar13 * (float)local_700 + fVar23 * (float)local_6c0);
  local_73c = (int *)(fVar13 * local_6fc + fVar23 * (float)local_6bc);
  local_738 = fVar13 * (float)local_6f8 + fVar23 * local_6b8;
  if (s___AV__hkSymmetricAgent_VhkBvTree_01110830[0x2a] == '\0') {
    local_748 = 0.0;
  }
  else {
    local_748 = (float)(in_ECX + 0x20);
  }
  pfVar1 = (float *)param_2[2];
  local_6e0 = (int *)((float)local_73c * pfVar1[1] + (float)local_740 * *pfVar1 +
                     local_738 * pfVar1[2]);
  local_6dc = pfVar1[6] * local_738 + pfVar1[5] * (float)local_73c + pfVar1[4] * (float)local_740;
  local_6d8 = pfVar1[8] * (float)local_740 + pfVar1[9] * (float)local_73c + pfVar1[10] * local_738;
  local_6d4 = 0;
  if (*(char *)(param_3[0xc] + 0x10) == '\0') {
    local_74c = (int *)((float)param_3[1] * 0.5);
    (**(code **)(*(int *)*param_1 + 0x18))(local_680,local_74c,&local_720);
    piStack_6cc = (int *)(fStack_71c - (float)piStack_72c);
    local_6c8 = fStack_718 - fStack_728;
    local_6c4 = fStack_714 - fStack_724;
    local_6c0 = (int *)(fStack_710 - (float)local_720);
  }
  else {
    local_744 = pfVar1[0x27] * pfVar1[0x27] * pfVar1[0x28];
    local_74c = (int *)((float)param_3[1] * 0.5 +
                       (*(float *)(iVar27 + 0x9c) + pfVar1[0x27]) * *(float *)(iVar27 + 0xa0) +
                       local_744);
    (**(code **)(*(int *)*param_1 + 0x18))(local_680,local_74c,&local_720);
    pfVar2 = (float *)param_2[2];
    fVar23 = (float)param_3[1] * 0.5 + *(float *)(iVar27 + 0xa0) + (float)piStack_750;
    piStack_6a0 = (int *)(*(float *)(iVar27 + 0x50) - pfVar2[0xc]);
    fVar13 = *(float *)(iVar27 + 0x54) - pfVar2[0xd];
    piStack_6f0 = (int *)(*(float *)(iVar27 + 0x58) - pfVar2[0xe]);
    fVar4 = fVar13 * pfVar2[1] + (float)piStack_6a0 * *pfVar2 + (float)piStack_6f0 * pfVar2[2];
    fVar5 = pfVar2[6] * (float)piStack_6f0 + pfVar2[4] * (float)piStack_6a0 + pfVar2[5] * fVar13;
    fVar13 = (float)piStack_6f0 * pfVar2[10] + pfVar2[9] * fVar13 + pfVar2[8] * (float)piStack_6a0;
    piStack_70c = (int *)(fVar4 - fVar23);
    fStack_708 = fVar5 - fVar23;
    fStack_704 = fVar13 - fVar23;
    local_700 = (int *)(0.0 - fVar23);
    if ((float)piStack_72c <= (float)piStack_70c) {
      piStack_72c = piStack_70c;
    }
    if (fStack_728 <= fStack_708) {
      fStack_728 = fStack_708;
    }
    if (fStack_724 <= fStack_704) {
      fStack_724 = fStack_704;
    }
    if ((float)local_720 <= (float)local_700) {
      local_720 = local_700;
    }
    if (fVar23 + fVar4 <= fStack_71c) {
      fStack_71c = fVar23 + fVar4;
    }
    if (fVar5 + fVar23 <= fStack_718) {
      fStack_718 = fVar5 + fVar23;
    }
    if (fVar13 + fVar23 <= fStack_714) {
      fStack_714 = fVar13 + fVar23;
    }
    if (fVar23 + 0.0 <= fStack_710) {
      fStack_710 = fVar23 + 0.0;
    }
    piStack_6cc = (int *)(fStack_71c - (float)piStack_72c);
    local_6c8 = fStack_718 - fStack_728;
    local_6c4 = fStack_714 - fStack_724;
    local_6c0 = (int *)(fStack_710 - (float)local_720);
    if (0.0 < pfVar1[0x27]) {
      piStack_70c = (int *)(fVar4 - pfVar1[0x20]);
      fStack_708 = fVar5 - pfVar1[0x21];
      fStack_704 = fVar13 - pfVar1[0x22];
      fVar23 = pfVar1[0x17] * (float)param_3[10];
      piStack_6ec = (int *)((float)piStack_6ec +
                           fVar23 * (fStack_708 * pfVar1[0x26] - fStack_704 * pfVar1[0x25]));
      fStack_6e8 = fVar23 * (fStack_704 * pfVar1[0x24] - (float)piStack_70c * pfVar1[0x26]) +
                   fStack_6e8;
      fStack_6e4 = fVar23 * ((float)piStack_70c * pfVar1[0x25] - pfVar1[0x24] * fStack_708) +
                   fStack_6e4;
      local_6e0 = (int *)(fVar23 * 0.0 + 0.0);
    }
    if ((float)piStack_6ec <= 0.0) {
      local_74c = piStack_6ec;
    }
    else {
      local_74c = (int *)0x0;
    }
    if (fStack_6e8 <= 0.0) {
      local_748 = fStack_6e8;
    }
    else {
      local_748 = 0.0;
    }
    if (fStack_6e4 <= 0.0) {
      local_744 = fStack_6e4;
    }
    else {
      local_744 = 0.0;
    }
    if ((float)local_6e0 <= 0.0) {
      local_740 = local_6e0;
    }
    else {
      local_740 = (int *)0x0;
    }
    if (0.0 <= (float)piStack_6ec) {
      local_6bc = piStack_6ec;
    }
    else {
      local_6bc = (int *)0x0;
    }
    if (0.0 <= fStack_6e8) {
      local_6b8 = fStack_6e8;
    }
    else {
      local_6b8 = 0.0;
    }
    if (0.0 <= fStack_6e4) {
      fStack_6b4 = fStack_6e4;
    }
    else {
      fStack_6b4 = 0.0;
    }
    if (0.0 <= (float)local_6e0) {
      piStack_6b0 = local_6e0;
    }
    else {
      piStack_6b0 = (int *)0x0;
    }
    piStack_72c = (int *)((float)local_74c + (float)piStack_72c);
    fStack_728 = local_748 + fStack_728;
    fStack_724 = local_744 + fStack_724;
    local_720 = (int *)((float)local_740 + (float)local_720);
    fStack_71c = (float)local_6bc + fStack_71c;
    fStack_718 = local_6b8 + fStack_718;
    fStack_714 = fStack_714 + fStack_6b4;
    fStack_710 = (float)piStack_6b0 + fStack_710;
  }
  if (pfStack_754 != (float *)0x0) {
    fVar23 = *pfStack_754;
    if ((NAN(fVar23) || NAN((float)piStack_72c)) ||
        fVar23 < (float)piStack_72c == (fVar23 == (float)piStack_72c)) {
      bVar25 = 0;
    }
    else {
      bVar25 = 8;
    }
    fVar23 = pfStack_754[1];
    if ((NAN(fVar23) || NAN(fStack_728)) || fVar23 < fStack_728 == (fVar23 == fStack_728)) {
      bVar19 = 0;
    }
    else {
      bVar19 = 4;
    }
    if (fStack_724 < pfStack_754[2]) {
      bVar16 = 0;
    }
    else {
      bVar16 = 2;
    }
    if (pfStack_754[4] < fStack_71c) {
      bVar20 = 0;
    }
    else {
      bVar20 = 8;
    }
    if (pfStack_754[5] < fStack_718) {
      bVar26 = 0;
    }
    else {
      bVar26 = 4;
    }
    if (pfStack_754[6] < fStack_714) {
      bVar17 = 0;
    }
    else {
      bVar17 = 2;
    }
    if ((byte)((bVar17 | bVar26 | bVar20) & (bVar16 | bVar19 | bVar25)) == 0xe)
    goto joined_r0x00a8d254;
    if ((float)piStack_6ec <= 0.0) {
      piStack_70c = piStack_6ec;
    }
    else {
      piStack_70c = (int *)0x0;
    }
    if (fStack_6e8 <= 0.0) {
      fVar23 = fStack_6e8;
    }
    else {
      fVar23 = 0.0;
    }
    if (fStack_6e4 <= 0.0) {
      fVar13 = fStack_6e4;
    }
    else {
      fVar13 = 0.0;
    }
    if ((float)local_6e0 <= 0.0) {
      piVar15 = local_6e0;
    }
    else {
      piVar15 = (int *)0x0;
    }
    local_6bc = piStack_6ec;
    if ((float)piStack_6ec < 0.0) {
      local_6bc = (int *)0x0;
    }
    local_6b8 = fStack_6e8;
    if (fStack_6e8 < 0.0) {
      local_6b8 = 0.0;
    }
    fStack_6b4 = fStack_6e4;
    if (fStack_6e4 < 0.0) {
      fStack_6b4 = 0.0;
    }
    if (0.0 <= (float)local_6e0) {
      piStack_6b0 = local_6e0;
    }
    else {
      piStack_6b0 = (int *)0x0;
    }
    fVar4 = (float)param_3[1] * 0.5;
    piStack_6ec = (int *)((float)local_6bc * -2.0);
    fStack_6e8 = local_6b8 * -2.0;
    fStack_6e4 = fStack_6b4 * -2.0;
    local_6e0 = (int *)((float)piStack_6b0 * -2.0);
    local_74c = (int *)((float)piStack_70c * -2.0);
    piStack_70c = (int *)((float)piStack_6cc * 0.4);
    fStack_708 = local_6c8 * 0.4;
    fStack_704 = local_6c4 * 0.4;
    local_700 = (int *)((float)local_6c0 * 0.4);
    if ((float)piStack_70c <= (float)local_74c) {
      local_74c = piStack_70c;
    }
    local_748 = fVar23 * -2.0;
    if (fStack_708 <= fVar23 * -2.0) {
      local_748 = fStack_708;
    }
    local_744 = fVar13 * -2.0;
    if (fStack_704 <= fVar13 * -2.0) {
      local_744 = fStack_704;
    }
    local_740 = (int *)((float)piVar15 * -2.0);
    if ((float)local_700 <= (float)piVar15 * -2.0) {
      local_740 = local_700;
    }
    piStack_6cc = (int *)-(float)piStack_70c;
    local_6c8 = -fStack_708;
    local_6c4 = -fStack_704;
    local_6c0 = (int *)-(float)local_700;
    if ((float)piStack_6ec <= (float)piStack_6cc) {
      piStack_6ec = piStack_6cc;
    }
    if (fStack_6e8 <= local_6c8) {
      fStack_6e8 = local_6c8;
    }
    if (fStack_6e4 <= local_6c4) {
      fStack_6e4 = local_6c4;
    }
    if ((float)local_6e0 <= (float)local_6c0) {
      local_6e0 = local_6c0;
    }
    piStack_72c = (int *)((float)piStack_6ec + ((float)piStack_72c - fVar4));
    fStack_728 = fStack_6e8 + (fStack_728 - fVar4);
    fStack_724 = fStack_6e4 + (fStack_724 - fVar4);
    local_720 = (int *)((float)local_6e0 + ((float)local_720 - fVar4));
    fStack_71c = (float)local_74c + fStack_71c + fVar4;
    fStack_718 = local_748 + fStack_718 + fVar4;
    fStack_714 = local_744 + fStack_714 + fVar4;
    fStack_710 = (float)local_740 + fVar4 + fStack_710;
    *pfStack_754 = (float)piStack_72c;
    pfStack_754[1] = fStack_728;
    pfStack_754[2] = fStack_724;
    pfStack_754[3] = (float)local_720;
    pfStack_754[4] = fStack_71c;
    pfStack_754[5] = fStack_718;
    pfStack_754[6] = fStack_714;
    pfStack_754[7] = fStack_710;
  }
  (**(code **)(*(int *)*param_2 + 0x28))(&piStack_72c,&piStack_42c);
  piStack_64c = (int *)(**(code **)(*(int *)*param_2 + 0x10))();
  uStack_640 = param_2[2];
  puStack_63c = param_2;
  if (DAT_0195c619 != '\0') {
    piVar28 = *(int **)(in_ECX + 0xc);
    piStack_734 = *(int **)(in_ECX + 8);
    piVar15 = (int *)(in_ECX + 0xc);
    pfStack_754 = (float *)(piVar28 + *(int *)(in_ECX + 0x10) * 3);
    piVar12 = piStack_42c + (int)fStack_428;
    piVar11 = piStack_42c;
    piStack_6f0 = piVar12;
    if ((float *)piVar28 != pfStack_754) {
      piStack_750 = piStack_42c;
      do {
        if ((piStack_750 == piVar12) || (*piVar28 != *piStack_750)) {
          piStack_750 = piVar11;
          if (piVar11 != piVar12) {
            do {
              if (*piVar28 == *piStack_750) goto LAB_00a8cb6a;
              piStack_750 = piStack_750 + 1;
            } while (piStack_750 != piVar12);
          }
          (**(code **)(*(int *)piVar28[2] + 0x18))(piStack_6d0);
          *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
          iVar27 = ((int)piVar28 - *piVar15) / 0xc;
          if (iVar27 < *(int *)(in_ECX + 0x10)) {
            iVar21 = iVar27 * 0xc;
            do {
              puVar8 = (undefined4 *)(*piVar15 + iVar21);
              *puVar8 = *(undefined4 *)(*piVar15 + 0xc + iVar21);
              puVar8[1] = puVar8[4];
              iVar27 = iVar27 + 1;
              puVar8[2] = puVar8[5];
              iVar21 = iVar21 + 0xc;
            } while (iVar27 < *(int *)(in_ECX + 0x10));
          }
          piVar28 = piVar28 + -3;
          pfStack_754 = pfStack_754 + -3;
          piVar12 = piStack_6f0;
          piVar11 = piStack_42c;
        }
        else {
LAB_00a8cb6a:
          piStack_750 = piStack_750 + 1;
        }
        piVar28 = piVar28 + 3;
      } while ((float *)piVar28 != pfStack_754);
    }
    piStack_6d0 = piStack_64c;
    fVar23 = *(float *)(in_ECX + 0x10);
    if (fStack_428 != fVar23) {
      piVar28 = (int *)*piVar15;
      piVar12 = piVar11 + (int)fStack_428;
      piStack_6f0 = piVar28 + (int)fVar23 * 3;
      if (piVar11 != piVar12) {
        pfStack_754 = (float *)piVar11;
        do {
          if ((piVar28 == piStack_6f0) || ((float)*piVar28 != *pfStack_754)) {
            piStack_6a0 = (int *)((int)fVar23 + 1);
            iVar27 = (int)pfStack_754 - (int)piVar11 >> 2;
            uVar9 = *(uint *)(in_ECX + 0x14) & 0x3fffffff;
            if ((int)uVar9 < (int)piStack_6a0) {
              piVar28 = (int *)(uVar9 * 2);
              piVar11 = piStack_6a0;
              if ((int)piStack_6a0 < (int)piVar28) {
                piVar11 = piVar28;
              }
              Buffer_ReallocWithCopy(piVar15,piVar11,0xc);
            }
            iVar6 = iVar27 * 0xc;
            iVar21 = iVar6 + *piVar15;
            iVar18 = ((int)fVar23 - iVar27) + -1;
            iVar27 = iVar21 + 0xc;
            if (-1 < iVar18) {
              puVar8 = (undefined4 *)(iVar27 + iVar18 * 0xc);
              iVar21 = iVar21 - iVar27;
              do {
                *puVar8 = *(undefined4 *)(iVar21 + (int)puVar8);
                puVar8[1] = *(undefined4 *)(iVar21 + 4 + (int)puVar8);
                puVar8[2] = *(undefined4 *)(iVar21 + 8 + (int)puVar8);
                iVar18 = iVar18 + -1;
                puVar8 = puVar8 + -3;
              } while (-1 < iVar18);
            }
            *(int **)(in_ECX + 0x10) = piStack_6a0;
            piVar28 = (int *)(*piVar15 + iVar6);
            piVar11 = (int *)*pfStack_754;
            uStack_650 = (**(code **)(*piStack_64c + 0x14))(piVar11,auStack_62c);
            piStack_64c = piVar11;
            pcVar10 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                        ((int)&local_738 + 3,param_3,param_1,param_2,local_6d8,
                                         *unaff_ESI);
            if (*pcVar10 == '\0') {
              iVar27 = Class_GetVtablePtr();
            }
            else {
              iVar21 = *param_3;
              iVar27 = iVar21 + 0x594;
              if ((char)param_3[4] == '\0') {
                iVar27 = iVar21 + 0x194;
              }
              iVar27 = (**(code **)(iVar21 + 0x994 +
                                   (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar27 +
                                                  *(int *)(aiStack_648[0] + 0xc)) * 0x14))
                                 (param_1,aiStack_648,param_3,piStack_734);
            }
            piVar28[2] = iVar27;
            *piVar28 = (int)*pfStack_754;
            fVar23 = *(float *)(in_ECX + 0x10);
            piStack_6f0 = (int *)(*piVar15 + (int)fVar23 * 0xc);
            piVar11 = piStack_42c;
          }
          pfStack_754 = pfStack_754 + 1;
          piVar28 = piVar28 + 3;
        } while (pfStack_754 != (float *)piVar12);
      }
    }
    goto joined_r0x00a8d254;
  }
  piStack_734 = (int *)((uint)piStack_734 & 0xffffff00);
  if (1 < (int)fStack_428) {
    Sort_QuickSortDwords(piStack_42c,0,(int)fStack_428 + -1,piStack_734);
  }
  fVar23 = fStack_428;
  piVar28 = piStack_42c;
  puVar24 = *(undefined4 **)(in_ECX + 0xc);
  uVar14 = *(undefined4 *)(in_ECX + 8);
  puVar8 = puVar24 + *(int *)(in_ECX + 0x10) * 3;
  piVar15 = piStack_42c + (int)fStack_428;
  local_74c = (int *)0x0;
  local_748 = 0.0;
  local_744 = -0.0;
  piVar11 = TlsGetValue(DAT_0195b754);
  piVar12 = (int *)piVar11[8];
  uVar22 = (int)fVar23 * 0xc + 0x10U & 0xfffffff0;
  uVar9 = (int)piVar12 + uVar22;
  piStack_734 = piVar12;
  if ((uint)piVar11[0xb] < uVar9) {
    piVar12 = (int *)(**(code **)(*piVar11 + 0x14))(uVar22);
  }
  else {
    piVar11[8] = uVar9;
  }
  local_744 = (float)((uint)fVar23 | 0x80000000);
  local_74c = piVar12;
  local_740 = piVar12;
  if ((int)((uint)fVar23 & 0x3fffffff) < (int)fStack_428) {
    fVar23 = (float)(((uint)fVar23 & 0x3fffffff) * 2);
    fVar13 = fStack_428;
    if ((int)fStack_428 < (int)fVar23) {
      fVar13 = fVar23;
    }
    Buffer_ReallocWithCopy(&local_74c,fVar13,0xc);
  }
  local_748 = fStack_428;
  piStack_6a0 = piStack_64c;
  piVar12 = local_74c;
  while (iVar27 = local_6d4, puVar24 != puVar8) {
    if (piVar28 == piVar15) goto joined_r0x00a8d058;
    piStack_6f0 = (int *)*piVar28;
    piVar11 = (int *)*puVar24;
    if (piStack_6f0 == piVar11) {
      *piVar12 = (int)piVar11;
      piVar12[1] = puVar24[1];
      piVar12[2] = puVar24[2];
      piVar12 = piVar12 + 3;
      puVar24 = puVar24 + 3;
      piVar28 = piVar28 + 1;
    }
    else if (piStack_6f0 < piVar11) {
      uStack_650 = (**(code **)(*piStack_64c + 0x14))(piStack_6f0,auStack_62c);
      piStack_64c = local_6f8;
      pcVar10 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                  ((int)&local_738 + 3,param_3,param_1,param_2,uStack_6a8,*piVar28);
      if (*pcVar10 == '\0') {
        iVar27 = Class_GetVtablePtr();
        piVar12[2] = iVar27;
        *piVar12 = *piVar28;
        piVar12 = piVar12 + 3;
        piVar28 = piVar28 + 1;
      }
      else {
        iVar21 = *param_3;
        piStack_734 = *(int **)(aiStack_648[0] + 0xc);
        iVar27 = iVar21 + 0x594;
        if ((char)param_3[4] == '\0') {
          iVar27 = iVar21 + 0x194;
        }
        iVar27 = (**(code **)(iVar21 + 0x994 +
                             (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar27 +
                                            (int)piStack_734) * 0x14))
                           (param_1,aiStack_648,param_3,uVar14);
        piVar12[2] = iVar27;
        *piVar12 = *piVar28;
        piVar12 = piVar12 + 3;
        piVar28 = piVar28 + 1;
      }
    }
    else {
      if (puVar24[2] != 0) {
        (**(code **)(*(int *)puVar24[2] + 0x18))(piStack_6d0);
      }
      puVar24 = puVar24 + 3;
    }
  }
joined_r0x00a8d085:
  for (; local_6d4 = iVar27, piVar28 != piVar15; piVar28 = piVar28 + 1) {
    piStack_734 = (int *)*piVar28;
    uStack_650 = (**(code **)(*piStack_64c + 0x14))(piStack_734,auStack_62c);
    piStack_64c = local_73c;
    pcVar10 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                ((int)&local_738 + 3,param_3,param_1,param_2,uStack_6a8,*piVar28);
    if (*pcVar10 == '\0') {
      iVar27 = Class_GetVtablePtr();
    }
    else {
      piStack_734 = *(int **)(aiStack_648[0] + 0xc);
      iVar21 = *param_3;
      iVar27 = iVar21 + 0x594;
      if ((char)param_3[4] == '\0') {
        iVar27 = iVar21 + 0x194;
      }
      iVar27 = (**(code **)(iVar21 + 0x994 +
                           (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar27 +
                                          (int)piStack_734) * 0x14))
                         (param_1,aiStack_648,param_3,uVar14);
    }
    piVar12[2] = iVar27;
    *piVar12 = *piVar28;
    piVar12 = piVar12 + 3;
    iVar27 = local_6d4;
  }
  uVar9 = *(uint *)(iVar27 + 0x14) & 0x3fffffff;
  if ((int)uVar9 < (int)local_748) {
    if (-1 < (int)*(uint *)(iVar27 + 0x14)) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(iVar27 + 0xc),uVar9 * 0xc,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar14 = Alloc_FreeSized((int)local_748 * 0xc,0x15);
    *(undefined4 *)(iVar27 + 0xc) = uVar14;
    *(uint *)(iVar27 + 0x14) = *(uint *)(iVar27 + 0x14) & 0x40000000 | (uint)local_748;
  }
  piVar12 = local_740;
  piVar15 = *(int **)(iVar27 + 0xc);
  *(float *)(iVar27 + 0x10) = local_748;
  if (0 < (int)local_748) {
    piVar28 = local_74c;
    fVar23 = local_748;
    do {
      *piVar15 = *piVar28;
      piVar15[1] = piVar28[1];
      piVar15[2] = piVar28[2];
      piVar28 = piVar28 + 3;
      piVar15 = piVar15 + 3;
      fVar23 = (float)((int)fVar23 + -1);
    } while (fVar23 != 0.0);
  }
  piVar15 = TlsGetValue(DAT_0195b754);
  piVar15[8] = (int)piVar12;
  if (piVar12 == (int *)piVar15[10]) {
    (**(code **)(*piVar15 + 0x18))(piVar12);
  }
  if (-1 < (int)local_744) {
    uVar9 = (uint)local_744 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_74c,uVar9 * 0xc,0x15);
  }
joined_r0x00a8d254:
  if (-1 < iStack_424) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(piStack_42c,iStack_424 * 4,0x15);
  }
  piVar12 = *(int **)(local_6d4 + 0xc);
  piVar15 = piVar12 + *(int *)(local_6d4 + 0x10) * 3;
  uStack_694 = param_2[2];
  puStack_690 = param_2;
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar8 = "StNarrowPhase";
    uVar3 = rdtsc();
    local_6d4 = (int)uVar3;
    puVar8[1] = local_6d4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 3;
  }
  piVar28 = (int *)(**(code **)(*(int *)*param_2 + 0x10))();
  for (; piVar12 != piVar15; piVar12 = piVar12 + 3) {
    uStack_6a4 = (**(code **)(*piVar28 + 0x14))(*piVar12,auStack_21c);
    piStack_6a0 = (int *)*piVar12;
    (**(code **)(*(int *)piVar12[2] + 0x14))(param_1,&uStack_6a4,param_3,param_4);
  }
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar8 = &DAT_00fc9640;
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar7 + 4) = puVar8 + 3;
  }
  return;
joined_r0x00a8d058:
  for (; iVar27 = local_6d4, puVar24 != puVar8; puVar24 = puVar24 + 3) {
    if (puVar24[2] != 0) {
      (**(code **)(*(int *)puVar24[2] + 0x18))(piStack_6d0);
    }
  }
  goto joined_r0x00a8d085;
}



// 00a8d380  Havok::hk_00a8d380

void Havok::hk_00a8d380(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,
                       undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  LPVOID pvVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uStack_460;
  undefined4 local_45c;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  undefined1 local_440 [24];
  undefined4 *puStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [508];
  undefined1 auStack_218 [532];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtBvTree";
    puVar1[3] = "StQueryTree";
    uVar2 = rdtsc();
    local_45c = (undefined4)uVar2;
    puVar1[1] = local_45c;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  hk_00a8df20(param_1,param_2,param_3,local_440);
  piVar5 = (int *)*param_2;
  local_420 = local_414;
  local_41c = 0;
  local_418 = 0x80000080;
  (**(code **)(*piVar5 + 0x28))(local_440,&local_420);
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar7 = puStack_428;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StNarrowPhase";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_45c = *(undefined4 *)(*param_1 + 0xc);
  puVar1 = puStack_428 + iStack_424;
  uStack_450 = param_2[2];
  puStack_44c = param_2;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
  for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[2])
                               ((int)&uStack_460 + 3,param_3,param_1,param_2,piVar5,*puVar7);
    if (*pcVar6 != '\0') {
      uStack_460 = (**(code **)(*piVar5 + 0x14))(*puVar7,auStack_218);
      local_45c = *puVar7;
      (**(code **)(*param_3 + 0x9a0 +
                  (uint)*(byte *)(*(int *)(uStack_460 + 0xc) + (int)puVar1 * 0x20 + 0x194 + *param_3
                                 ) * 0x14))(param_1,&uStack_460,param_3,param_4,param_5);
    }
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar3 = local_420;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (-1 < (int)local_420) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(puStack_428,(int)puVar3 * 4,0x15);
  }
  return;
}



// 00a8d560  Havok::hk_00a8d560

void Havok::hk_00a8d560(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  LPVOID pvVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_4a2 [22];
  undefined1 auStack_48c [12];
  undefined1 local_480 [32];
  undefined1 local_460 [44];
  undefined4 *puStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [508];
  undefined1 auStack_224 [544];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtBvTree";
    puVar1[3] = "StQueryTree";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  FUN_00b3d020(param_2[2],param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x18))(local_460,param_3[1],local_480);
  piVar5 = (int *)*param_2;
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(*piVar5 + 0x28))(auStack_48c,&puStack_42c);
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar8 = puStack_434;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StNarrowPhase";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  puVar1 = puStack_434 + iStack_430;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
  for (; puVar8 != puVar1; puVar8 = puVar8 + 1) {
    pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[2])
                               (auStack_4a2 + -7,param_3,param_1,param_2,piVar5,*puVar8);
    if (*pcVar6 != '\0') {
      iVar7 = (**(code **)(*piVar5 + 0x14))(*puVar8,auStack_224);
      (**(code **)(*param_3 +
                  (*(byte *)(*(int *)(iVar7 + 0xc) + (int)puVar1 * 0x20 + 0x194 + *param_3) + 0x7b)
                  * 0x14))(param_1,auStack_4a2 + -10,param_3,param_4);
    }
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar3 = puStack_42c;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (-1 < (int)puStack_42c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(puStack_434,(int)puVar3 * 4,0x15);
  }
  return;
}



// 00a8d770  Havok::hk_00a8d770

void Havok::hk_00a8d770(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  LPVOID pvVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_4a2 [22];
  undefined1 auStack_48c [12];
  undefined1 local_480 [32];
  undefined1 local_460 [44];
  undefined4 *puStack_434;
  int iStack_430;
  undefined1 *puStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [508];
  undefined1 auStack_224 [544];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtBvTree";
    puVar1[3] = "StQueryTree";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  FUN_00b3d020(param_2[2],param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x18))(local_460,param_3[1],local_480);
  piVar5 = (int *)*param_2;
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(*piVar5 + 0x28))(auStack_48c,&puStack_42c);
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar8 = puStack_434;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StNarrowPhase";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  puVar1 = puStack_434 + iStack_430;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x10))();
  for (; puVar8 != puVar1; puVar8 = puVar8 + 1) {
    pcVar6 = (char *)(*(code *)**(undefined4 **)param_3[2])
                               (auStack_4a2 + -7,param_3,param_1,param_2,piVar5,*puVar8);
    if (*pcVar6 != '\0') {
      iVar7 = (**(code **)(*piVar5 + 0x14))(*puVar8,auStack_224);
      (**(code **)(*param_3 + 0x998 +
                  (uint)*(byte *)(*(int *)(iVar7 + 0xc) + (int)puVar1 * 0x20 + 0x194 + *param_3) *
                  0x14))(param_1,auStack_4a2 + -10,param_3,param_4);
      if (*(char *)(param_4 + 4) != '\0') break;
    }
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar3 = puStack_42c;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (-1 < (int)puStack_42c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(puStack_434,(int)puVar3 * 4,0x15);
  }
  return;
}



// 00a8daa0  hkBvTreeAgent::vf04

void hkBvTreeAgent::vf04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5)

{
  Havok::hk_00a8d380(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00a8dad0  hkBvTreeAgent::vf03

void hkBvTreeAgent::vf03(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  Havok::hk_00a8d560(param_1,param_2,param_3,param_4);
  return;
}



// 00a8daf0  hkBvTreeAgent::vf02

void hkBvTreeAgent::vf02(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  Havok::hk_00a8d770(param_1,param_2,param_3,param_4);
  return;
}



// 00a8db10  Havok_RegisterFlipAgentsC

/* AI guess (low): Wrap_ForwardA90fe0_2 - Single forwarding call to helper
   AI name (med): registers symmetric flip agent collectors, pair set three */

void Havok_RegisterFlipAgentsC(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a8d990;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x13,0xffffffff);
  local_14 = &LAB_00a8b4e0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0xffffffff,0x13);
  local_14 = &LAB_00a8d9f0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x13,0x13);
  return;
}



// 00a8df20  Havok::hk_00a8df20

void Havok::hk_00a8df20(undefined4 *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 local_50 [76];
  
  FUN_00b3d020(*(undefined4 *)(param_2 + 8),param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x18))(local_50,*(undefined4 *)(param_3 + 4),param_4);
  Vec3_CopyFloats(*(undefined4 *)(param_2 + 8),param_3 + 0x20);
  if (fStack_6c <= 0.0) {
    fVar1 = fStack_6c;
  }
  else {
    fVar1 = 0.0;
  }
  if (fStack_68 <= 0.0) {
    fVar2 = fStack_68;
  }
  else {
    fVar2 = 0.0;
  }
  if (fStack_64 <= 0.0) {
    fStack_74 = fStack_64;
  }
  else {
    fStack_74 = 0.0;
  }
  if (fStack_60 <= 0.0) {
    fStack_70 = fStack_60;
  }
  else {
    fStack_70 = 0.0;
  }
  if (fStack_6c < 0.0) {
    fStack_6c = 0.0;
  }
  if (fStack_68 < 0.0) {
    fStack_68 = 0.0;
  }
  if (fStack_64 < 0.0) {
    fStack_64 = 0.0;
  }
  if (fStack_60 < 0.0) {
    fStack_60 = 0.0;
  }
  *param_4 = *param_4 + fVar1;
  param_4[1] = param_4[1] + fVar2;
  param_4[2] = param_4[2] + fStack_74;
  param_4[3] = param_4[3] + fStack_70;
  param_4[4] = fStack_6c + param_4[4];
  param_4[5] = param_4[5] + fStack_68;
  param_4[6] = param_4[6] + fStack_64;
  param_4[7] = param_4[7] + fStack_60;
  return;
}



// 00a8e0a0  FUN_00a8e0a0

/* AI guess (low): Unk_InitWithTempBuffer - Calls 00B3D020, then virtual 0x18 with 76-byte temp
   AI guess (low): Obj_InitWithTempCall - calls helper then virtual slot 0x18 with temp buffer */

void FUN_00a8e0a0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 local_50 [76];
  
  FUN_00b3d020(*(undefined4 *)(param_2 + 8),param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x18))(local_50,*(undefined4 *)(param_3 + 4),param_4);
  return;
}



// 00a8e0f0  Set_MergeSortedRecords

/* AI name (med): merges sorted 3-dword record sets */

void Set_MergeSortedRecords
               (int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *unaff_EBP;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *local_14;
  int *local_10;
  int *local_4;
  
  piVar1 = param_1;
  piVar9 = (int *)*param_2;
  piVar10 = (int *)*param_1;
  piVar7 = piVar10 + param_1[1] * 3;
  piVar13 = piVar9 + param_2[1];
  param_1 = piVar7;
  if (piVar10 != piVar7) {
    do {
      if ((piVar9 == piVar13) || (*piVar10 != *piVar9)) {
        piVar9 = (int *)*param_2;
        if (piVar9 != piVar13) {
          do {
            if (*piVar10 == *piVar9) goto LAB_00a8e12d;
            piVar9 = piVar9 + 1;
          } while (piVar9 != piVar13);
        }
        (**(code **)(*(int *)piVar10[2] + 0x18))(param_7);
        piVar1[1] = piVar1[1] + -1;
        iVar3 = ((int)piVar10 - *piVar1) / 0xc;
        if (iVar3 < piVar1[1]) {
          iVar8 = iVar3 * 0xc;
          do {
            puVar2 = (undefined4 *)(*piVar1 + iVar8);
            *puVar2 = *(undefined4 *)(*piVar1 + 0xc + iVar8);
            puVar2[1] = puVar2[4];
            iVar3 = iVar3 + 1;
            puVar2[2] = puVar2[5];
            iVar8 = iVar8 + 0xc;
          } while (iVar3 < piVar1[1]);
        }
        piVar10 = piVar10 + -3;
        piVar7 = param_1 + -3;
        param_1 = piVar7;
      }
      else {
LAB_00a8e12d:
        piVar9 = piVar9 + 1;
      }
      piVar10 = piVar10 + 3;
    } while (piVar10 != piVar7);
  }
  iVar3 = piVar1[1];
  if (param_2[1] != iVar3) {
    piVar13 = (int *)*piVar1;
    local_10 = piVar13 + iVar3 * 3;
    local_14 = (int *)*param_2;
    piVar7 = local_14 + param_2[1];
    local_4 = piVar7;
    if (local_14 != piVar7) {
      do {
        if ((piVar13 == local_10) || (*piVar13 != *local_14)) {
          iVar8 = iVar3 + 1;
          iVar11 = (int)local_14 - *param_2 >> 2;
          iVar3 = iVar3 - iVar11;
          if ((int)(piVar1[2] & 0x3fffffffU) < iVar8) {
            iVar4 = (piVar1[2] & 0x3fffffffU) * 2;
            if (iVar4 <= iVar8) {
              iVar4 = iVar8;
            }
            Buffer_ReallocWithCopy(piVar1,iVar4,0xc);
          }
          iVar11 = iVar11 * 0xc;
          iVar6 = iVar3 + -1;
          iVar12 = iVar11 + *piVar1;
          iVar4 = iVar12 + 0xc;
          if (-1 < iVar6) {
            iVar12 = iVar12 - iVar4;
            puVar2 = (undefined4 *)(iVar4 + iVar6 * 0xc);
            do {
              *puVar2 = *(undefined4 *)(iVar12 + (int)puVar2);
              puVar2[1] = *(undefined4 *)(iVar12 + 4 + (int)puVar2);
              puVar2[2] = *(undefined4 *)(iVar12 + 8 + (int)puVar2);
              iVar6 = iVar6 + -1;
              puVar2 = puVar2 + -3;
            } while (-1 < iVar6);
          }
          piVar1[1] = iVar8;
          iVar8 = *local_14;
          piVar13 = (int *)(*piVar1 + iVar11);
          piVar7 = param_8 + 1;
          iVar11 = (**(code **)(*(int *)*param_8 + 0x14))(iVar8,param_8 + 8);
          *piVar7 = iVar11;
          param_8[2] = iVar8;
          pcVar5 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                     (&local_4,param_3,param_1,param_2,iVar3,*unaff_EBP);
          if (*pcVar5 == '\0') {
            iVar3 = Class_GetVtablePtr();
          }
          else {
            iVar8 = *param_3;
            iVar3 = iVar8 + 0x594;
            if ((char)param_3[4] == '\0') {
              iVar3 = iVar8 + 0x194;
            }
            iVar3 = (**(code **)(iVar8 + 0x994 +
                                (uint)*(byte *)(*(int *)(*param_3 + 0xc) * 0x20 + iVar3 +
                                               *(int *)(*piVar7 + 0xc)) * 0x14))
                              (param_3,piVar7,param_3,param_6);
          }
          piVar13[2] = iVar3;
          *piVar13 = *local_14;
          iVar3 = piVar1[1];
          local_10 = (int *)(*piVar1 + iVar3 * 0xc);
          piVar7 = local_4;
        }
        local_14 = local_14 + 1;
        piVar13 = piVar13 + 3;
      } while (local_14 != piVar7);
    }
  }
  return;
}



// 00a8e380  Alloc_TlsBumpAllocate

/* AI name (med): Bump allocator from TLS heap, grows when needed */

void Alloc_TlsBumpAllocate(uint param_1)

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
  uVar4 = param_1 * 0xc + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  in_ECX[2] = param_1 | 0x80000000;
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  return;
}



// 00a8e450  Vec_ResizeCopy12

/* AI name (med): resizes 12-byte element buffer, copies entries */

void Vec_ResizeCopy12(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  
  uVar4 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar4 < param_1[1]) {
    if (-1 < in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar4 * 0xc,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(param_1[1] * 0xc,0x15);
    *in_ECX = iVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar1 = param_1[1];
  puVar2 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar1;
  if (0 < iVar1) {
    iVar3 = *param_1 - (int)puVar2;
    do {
      *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
      puVar2[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar2);
      puVar2[2] = *(undefined4 *)(iVar3 + 8 + (int)puVar2);
      puVar2 = puVar2 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// 00a8e500  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a8e5a0  hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf07

void hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf07
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkBvTreeAgent::vf07(param_2,param_1,param_3,param_4);
  return;
}



// 00a8e5c0  hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf00

void hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a8e630  Sorted_MergeWithTlsBuffer

/* AI guess (low): Sorted_MergeWithTlsBuffer - Merges two sorted arrays using thread-local scratch
   buffer
   AI name (med): merges two sorted arrays using thread-local scratch buffer */

void Sorted_MergeWithTlsBuffer
               (int *param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5,
               undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 uStack00000000;
  uint *local_24;
  uint *local_10;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  puVar9 = (uint *)*param_1;
  puVar11 = puVar9 + param_1[1] * 3;
  puVar13 = (uint *)*param_2;
  uVar8 = param_2[1];
  local_10 = (uint *)0x0;
  local_c = 0;
  puVar1 = puVar13 + uVar8;
  local_8 = 0x80000000;
  piVar5 = TlsGetValue(DAT_0195b754);
  puVar2 = (uint *)piVar5[8];
  uVar12 = uVar8 * 0xc + 0x10 & 0xfffffff0;
  uVar10 = (int)puVar2 + uVar12;
  if ((uint)piVar5[0xb] < uVar10) {
    local_10 = (uint *)(**(code **)(*piVar5 + 0x14))(uVar12);
  }
  else {
    piVar5[8] = uVar10;
    local_10 = puVar2;
  }
  uVar10 = param_2[1];
  local_8 = uVar8 | 0x80000000;
  local_4 = local_10;
  if ((int)(uVar8 & 0x3fffffff) < (int)uVar10) {
    uVar8 = (uVar8 & 0x3fffffff) * 2;
    if ((int)uVar8 <= (int)uVar10) {
      uVar8 = uVar10;
    }
    Buffer_ReallocWithCopy(&local_10,uVar8,0xc);
  }
  local_c = uVar10;
  local_24 = local_10;
  puVar4 = local_10;
  while (puVar9 != puVar11) {
    if (puVar13 == puVar1) goto joined_r0x00a8e831;
    uVar8 = *puVar13;
    uVar10 = *puVar9;
    if (uVar8 == uVar10) {
      *puVar4 = uVar10;
      puVar4[1] = puVar9[1];
      puVar4[2] = puVar9[2];
      local_24 = puVar4 + 3;
      puVar9 = puVar9 + 3;
      puVar13 = puVar13 + 1;
      puVar4 = local_24;
    }
    else if (uVar8 < uVar10) {
      piVar5 = param_8 + 1;
      iVar6 = (**(code **)(*(int *)*param_8 + 0x14))(uVar8,param_8 + 8);
      *piVar5 = iVar6;
      param_8[2] = puVar11;
      pcVar7 = (char *)(*(code *)**(undefined4 **)param_5[2])
                                 (&uStack00000000,param_5,param_1,puVar2,puVar1,*puVar13);
      if (*pcVar7 == '\0') {
        uVar8 = Class_GetVtablePtr();
        local_24[2] = uVar8;
      }
      else {
        iVar3 = *param_5;
        iVar6 = iVar3 + 0x594;
        if ((char)param_5[4] == '\0') {
          iVar6 = iVar3 + 0x194;
        }
        uVar8 = (**(code **)(iVar3 + 0x994 +
                            (uint)*(byte *)(*(int *)(*param_3 + 0xc) * 0x20 + iVar6 +
                                           *(int *)(*piVar5 + 0xc)) * 0x14))
                          (param_3,piVar5,param_5,param_6);
        local_24[2] = uVar8;
      }
      *local_24 = *puVar13;
      local_24 = local_24 + 3;
      puVar13 = puVar13 + 1;
      puVar4 = local_24;
    }
    else {
      if (puVar9[2] != 0) {
        (**(code **)(*(int *)puVar9[2] + 0x18))(param_7);
      }
      puVar9 = puVar9 + 3;
    }
  }
LAB_00a8e855:
  if (puVar13 != puVar1) {
    piVar5 = param_8 + 1;
    do {
      uVar8 = *puVar13;
      iVar6 = (**(code **)(*(int *)*param_8 + 0x14))(uVar8,param_8 + 8);
      *piVar5 = iVar6;
      param_8[2] = uVar8;
      pcVar7 = (char *)(*(code *)**(undefined4 **)param_5[2])
                                 (&uStack00000000,param_5,param_1,puVar2,puVar1,*puVar13);
      if (*pcVar7 == '\0') {
        uVar8 = Class_GetVtablePtr();
        local_24[2] = uVar8;
      }
      else {
        iVar3 = *param_5;
        iVar6 = iVar3 + 0x594;
        if ((char)param_5[4] == '\0') {
          iVar6 = iVar3 + 0x194;
        }
        uVar8 = (**(code **)(iVar3 + 0x994 +
                            (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar6 +
                                           *(int *)(*piVar5 + 0xc)) * 0x14))
                          (param_1,piVar5,param_5,param_6);
        local_24[2] = uVar8;
      }
      *local_24 = *puVar13;
      local_24 = local_24 + 3;
      puVar13 = puVar13 + 1;
    } while (puVar13 != puVar1);
  }
  uVar8 = param_1[2] & 0x3fffffff;
  if ((int)uVar8 < (int)local_c) {
    if (-1 < param_1[2]) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*param_1,uVar8 * 0xc,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar6 = Alloc_FreeSized(local_c * 0xc,0x15);
    *param_1 = iVar6;
    param_1[2] = param_1[2] & 0x40000000U | local_c;
  }
  puVar1 = local_4;
  puVar11 = (uint *)*param_1;
  param_1[1] = local_c;
  if (0 < (int)local_c) {
    puVar9 = local_10;
    uVar8 = local_c;
    do {
      *puVar11 = *puVar9;
      puVar11[1] = puVar9[1];
      puVar11[2] = puVar9[2];
      puVar9 = puVar9 + 3;
      puVar11 = puVar11 + 3;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  piVar5 = TlsGetValue(DAT_0195b754);
  piVar5[8] = (int)puVar1;
  if (puVar1 == (uint *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(puVar1);
  }
  if (-1 < (int)local_8) {
    uVar8 = local_8 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_10,uVar8 * 0xc,0x15);
  }
  return;
joined_r0x00a8e831:
  for (; puVar9 != puVar11; puVar9 = puVar9 + 3) {
    if (puVar9[2] != 0) {
      (**(code **)(*(int *)puVar9[2] + 0x18))(param_7);
    }
  }
  goto LAB_00a8e855;
}



// 00a8ea10  FUN_00a8ea10

/* AI guess (low): Unk_LargeComputeB - Large computation with pointer params
   AI guess (low): Xform_LargeComputeB - large computation with pointer params, float pipeline
   AI guess (low): Xform_LargeComputeB - large computation with pointer params, body cut */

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
  float *pfStack_22c;
  float *pfStack_228;
  int iStack_224;
  undefined1 *local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined1 local_214 [528];
  
  local_220 = local_214;
  local_21c = 0;
  local_218 = 0x80000080;
  FUN_00b3d020(param_2[2],param_1[2]);
  iVar26 = param_1[2];
  iVar20 = param_2[2];
  local_4b0 = (float *)(*(float *)(iVar26 + 0x40) - *(float *)(iVar26 + 0x50));
  local_4ac = (float *)(*(float *)(iVar26 + 0x44) - *(float *)(iVar26 + 0x54));
  local_4a8 = (float *)(*(float *)(iVar26 + 0x48) - *(float *)(iVar26 + 0x58));
  local_4d0 = (float *)(*(float *)(iVar20 + 0x50) - *(float *)(iVar20 + 0x40));
  local_4cc = (float *)(*(float *)(iVar20 + 0x54) - *(float *)(iVar20 + 0x44));
  local_4c8 = (float *)(*(float *)(iVar20 + 0x58) - *(float *)(iVar20 + 0x48));
  fVar8 = (float)param_3[10] * *(float *)(iVar26 + 0x5c);
  fVar2 = (float)param_3[10] * *(float *)(iVar20 + 0x5c);
  local_510 = (float *)(fVar2 * (float)local_4d0 + fVar8 * (float)local_4b0);
  local_50c = fVar2 * (float)local_4cc + (float)local_4ac * fVar8;
  local_508 = fVar2 * (float)local_4c8 + fVar8 * (float)local_4a8;
  if (s___AV__hkSymmetricAgent_VhkBvTree_01110830[0x2a] == '\0') {
    local_4f8 = (float *)0x0;
  }
  else {
    local_4f8 = local_51c + 8;
  }
  pfVar9 = (float *)param_2[2];
  local_4c0 = (float *)(local_50c * pfVar9[1] + (float)local_510 * *pfVar9 + local_508 * pfVar9[2]);
  local_4bc = (float *)(pfVar9[6] * local_508 + pfVar9[5] * local_50c + pfVar9[4] * (float)local_510
                       );
  local_4b8 = (float *)(pfVar9[8] * (float)local_510 + pfVar9[9] * local_50c +
                       pfVar9[10] * local_508);
  local_4b4 = 0.0;
  if (*(char *)(param_3[0xc] + 0x10) == '\0') {
    local_520 = (float)param_3[1] * 0.5;
    (**(code **)(*(int *)*param_1 + 0x18))(local_480,local_520,&local_4f0);
    local_4bc = (float *)(fStack_4ec - (float)pfStack_4fc);
    local_4b8 = (float *)(fStack_4e8 - (float)local_4f8);
    local_4b4 = fStack_4e4 - fStack_4f4;
    local_4b0 = (float *)(fStack_4e0 - (float)local_4f0);
  }
  else {
    local_518 = (float *)(pfVar9[0x27] * pfVar9[0x27] * pfVar9[0x28]);
    local_520 = (float)param_3[1] * 0.5 +
                (*(float *)(iVar26 + 0x9c) + pfVar9[0x27]) * *(float *)(iVar26 + 0xa0) +
                (float)local_518;
    (**(code **)(*(int *)*param_1 + 0x18))(local_480,local_520,&local_4f0);
    pfVar27 = (float *)param_2[2];
    fVar8 = (float)param_3[1] * 0.5 + *(float *)(iVar26 + 0xa0) + (float)pfStack_524;
    piStack_494 = (int *)(*(float *)(iVar26 + 0x50) - pfVar27[0xc]);
    fVar2 = *(float *)(iVar26 + 0x54) - pfVar27[0xd];
    piStack_490 = (int *)(*(float *)(iVar26 + 0x58) - pfVar27[0xe]);
    fVar3 = fVar2 * pfVar27[1] + (float)piStack_494 * *pfVar27 + (float)piStack_490 * pfVar27[2];
    fVar4 = pfVar27[6] * (float)piStack_490 + pfVar27[4] * (float)piStack_494 + pfVar27[5] * fVar2;
    fVar2 = (float)piStack_490 * pfVar27[10] + pfVar27[9] * fVar2 + pfVar27[8] * (float)piStack_494;
    pfStack_4dc = (float *)(fVar3 - fVar8);
    pfStack_4d8 = (float *)(fVar4 - fVar8);
    fStack_4d4 = fVar2 - fVar8;
    local_4d0 = (float *)(0.0 - fVar8);
    if ((float)pfStack_4fc <= (float)pfStack_4dc) {
      pfStack_4fc = pfStack_4dc;
    }
    if ((float)local_4f8 <= (float)pfStack_4d8) {
      local_4f8 = pfStack_4d8;
    }
    if (fStack_4f4 <= fStack_4d4) {
      fStack_4f4 = fStack_4d4;
    }
    if ((float)local_4f0 <= (float)local_4d0) {
      local_4f0 = local_4d0;
    }
    if (fVar8 + fVar3 <= fStack_4ec) {
      fStack_4ec = fVar8 + fVar3;
    }
    if (fVar4 + fVar8 <= fStack_4e8) {
      fStack_4e8 = fVar4 + fVar8;
    }
    if (fVar2 + fVar8 <= fStack_4e4) {
      fStack_4e4 = fVar2 + fVar8;
    }
    if (fVar8 + 0.0 <= fStack_4e0) {
      fStack_4e0 = fVar8 + 0.0;
    }
    local_4bc = (float *)(fStack_4ec - (float)pfStack_4fc);
    local_4b8 = (float *)(fStack_4e8 - (float)local_4f8);
    local_4b4 = fStack_4e4 - fStack_4f4;
    local_4b0 = (float *)(fStack_4e0 - (float)local_4f0);
    if (0.0 < pfVar9[0x27]) {
      pfStack_4dc = (float *)(fVar3 - pfVar9[0x20]);
      pfStack_4d8 = (float *)(fVar4 - pfVar9[0x21]);
      fStack_4d4 = fVar2 - pfVar9[0x22];
      fVar8 = pfVar9[0x17] * (float)param_3[10];
      local_4cc = (float *)((float)local_4cc +
                           fVar8 * ((float)pfStack_4d8 * pfVar9[0x26] - fStack_4d4 * pfVar9[0x25]));
      local_4c8 = (float *)(fVar8 * (pfVar9[0x24] * fStack_4d4 - (float)pfStack_4dc * pfVar9[0x26])
                           + (float)local_4c8);
      fStack_4c4 = fVar8 * (pfVar9[0x25] * (float)pfStack_4dc - (float)pfStack_4d8 * pfVar9[0x24]) +
                   fStack_4c4;
      local_4c0 = (float *)(fVar8 * 0.0 + 0.0);
    }
    if ((float)local_4cc <= 0.0) {
      local_51c = local_4cc;
    }
    else {
      local_51c = (float *)0x0;
    }
    if ((float)local_4c8 <= 0.0) {
      local_518 = local_4c8;
    }
    else {
      local_518 = (float *)0x0;
    }
    if (fStack_4c4 <= 0.0) {
      fStack_514 = fStack_4c4;
    }
    else {
      fStack_514 = 0.0;
    }
    if ((float)local_4c0 <= 0.0) {
      local_510 = local_4c0;
    }
    else {
      local_510 = (float *)0x0;
    }
    if (0.0 <= (float)local_4cc) {
      local_4ac = local_4cc;
    }
    else {
      local_4ac = (float *)0x0;
    }
    if (0.0 <= (float)local_4c8) {
      local_4a8 = local_4c8;
    }
    else {
      local_4a8 = (float *)0x0;
    }
    if (0.0 <= fStack_4c4) {
      fStack_4a4 = fStack_4c4;
    }
    else {
      fStack_4a4 = 0.0;
    }
    if (0.0 <= (float)local_4c0) {
      pfStack_4a0 = local_4c0;
    }
    else {
      pfStack_4a0 = (float *)0x0;
    }
    pfStack_4fc = (float *)((float)local_51c + (float)pfStack_4fc);
    local_4f8 = (float *)((float)local_518 + (float)local_4f8);
    fStack_4f4 = fStack_514 + fStack_4f4;
    local_4f0 = (float *)((float)local_510 + (float)local_4f0);
    fStack_4ec = (float)local_4ac + fStack_4ec;
    fStack_4e8 = (float)local_4a8 + fStack_4e8;
    fStack_4e4 = fStack_4e4 + fStack_4a4;
    fStack_4e0 = (float)pfStack_4a0 + fStack_4e0;
  }
  if (pfStack_504 != (float *)0x0) {
    fVar8 = *pfStack_504;
    if ((NAN(fVar8) || NAN((float)pfStack_4fc)) ||
        fVar8 < (float)pfStack_4fc == (fVar8 == (float)pfStack_4fc)) {
      bVar24 = 0;
    }
    else {
      bVar24 = 8;
    }
    fVar8 = pfStack_504[1];
    if ((NAN(fVar8) || NAN((float)local_4f8)) ||
        fVar8 < (float)local_4f8 == (fVar8 == (float)local_4f8)) {
      bVar22 = 0;
    }
    else {
      bVar22 = 4;
    }
    if (fStack_4f4 < pfStack_504[2]) {
      bVar13 = 0;
    }
    else {
      bVar13 = 2;
    }
    if (pfStack_504[4] < fStack_4ec) {
      bVar25 = 0;
    }
    else {
      bVar25 = 8;
    }
    if (pfStack_504[5] < fStack_4e8) {
      bVar23 = 0;
    }
    else {
      bVar23 = 4;
    }
    if (pfStack_504[6] < fStack_4e4) {
      bVar14 = 0;
    }
    else {
      bVar14 = 2;
    }
    iVar26 = iStack_224;
    if ((byte)((bVar14 | bVar23 | bVar25) & (bVar13 | bVar22 | bVar24)) == 0xe)
    goto joined_r0x00a8fce9;
    if ((float)local_4cc <= 0.0) {
      pfStack_4dc = local_4cc;
    }
    else {
      pfStack_4dc = (float *)0x0;
    }
    if ((float)local_4c8 <= 0.0) {
      pfVar9 = local_4c8;
    }
    else {
      pfVar9 = (float *)0x0;
    }
    if (fStack_4c4 <= 0.0) {
      fVar8 = fStack_4c4;
    }
    else {
      fVar8 = 0.0;
    }
    if ((float)local_4c0 <= 0.0) {
      pfVar27 = local_4c0;
    }
    else {
      pfVar27 = (float *)0x0;
    }
    local_4ac = local_4cc;
    if ((float)local_4cc < 0.0) {
      local_4ac = (float *)0x0;
    }
    local_4a8 = local_4c8;
    if ((float)local_4c8 < 0.0) {
      local_4a8 = (float *)0x0;
    }
    fStack_4a4 = fStack_4c4;
    if (fStack_4c4 < 0.0) {
      fStack_4a4 = 0.0;
    }
    if (0.0 <= (float)local_4c0) {
      pfStack_4a0 = local_4c0;
    }
    else {
      pfStack_4a0 = (float *)0x0;
    }
    fVar2 = (float)param_3[1] * 0.5;
    local_4cc = (float *)((float)local_4ac * -2.0);
    local_4c8 = (float *)((float)local_4a8 * -2.0);
    fStack_4c4 = fStack_4a4 * -2.0;
    local_4c0 = (float *)((float)pfStack_4a0 * -2.0);
    local_51c = (float *)((float)pfStack_4dc * -2.0);
    pfStack_4dc = (float *)((float)local_4bc * 0.4);
    pfStack_4d8 = (float *)((float)local_4b8 * 0.4);
    fStack_4d4 = local_4b4 * 0.4;
    local_4d0 = (float *)((float)local_4b0 * 0.4);
    if ((float)pfStack_4dc <= (float)local_51c) {
      local_51c = pfStack_4dc;
    }
    local_518 = (float *)((float)pfVar9 * -2.0);
    if ((float)pfStack_4d8 <= (float)pfVar9 * -2.0) {
      local_518 = pfStack_4d8;
    }
    fStack_514 = fVar8 * -2.0;
    if (fStack_4d4 <= fVar8 * -2.0) {
      fStack_514 = fStack_4d4;
    }
    local_510 = (float *)((float)pfVar27 * -2.0);
    if ((float)local_4d0 <= (float)pfVar27 * -2.0) {
      local_510 = local_4d0;
    }
    local_4bc = (float *)-(float)pfStack_4dc;
    local_4b8 = (float *)-(float)pfStack_4d8;
    local_4b4 = -fStack_4d4;
    local_4b0 = (float *)-(float)local_4d0;
    if ((float)local_4cc <= (float)local_4bc) {
      local_4cc = local_4bc;
    }
    if ((float)local_4c8 <= (float)local_4b8) {
      local_4c8 = local_4b8;
    }
    if (fStack_4c4 <= local_4b4) {
      fStack_4c4 = local_4b4;
    }
    if ((float)local_4c0 <= (float)local_4b0) {
      local_4c0 = local_4b0;
    }
    pfStack_4fc = (float *)((float)local_4cc + ((float)pfStack_4fc - fVar2));
    local_4f8 = (float *)((float)local_4c8 + ((float)local_4f8 - fVar2));
    fStack_4f4 = fStack_4c4 + (fStack_4f4 - fVar2);
    local_4f0 = (float *)((float)local_4c0 + ((float)local_4f0 - fVar2));
    fStack_4ec = (float)local_51c + fStack_4ec + fVar2;
    fStack_4e8 = (float)local_518 + fStack_4e8 + fVar2;
    fStack_4e4 = fStack_514 + fStack_4e4 + fVar2;
    fStack_4e0 = (float)local_510 + fVar2 + fStack_4e0;
    *pfStack_504 = (float)pfStack_4fc;
    pfStack_504[1] = (float)local_4f8;
    pfStack_504[2] = fStack_4f4;
    pfStack_504[3] = (float)local_4f0;
    pfStack_504[4] = fStack_4ec;
    pfStack_504[5] = fStack_4e8;
    pfStack_504[6] = fStack_4e4;
    pfStack_504[7] = fStack_4e0;
  }
  (**(code **)(*(int *)*param_2 + 0x28))(&pfStack_4fc,&pfStack_22c);
  piStack_44c = (int *)(**(code **)(*(int *)*param_2 + 0x10))();
  uStack_440 = param_2[2];
  puStack_43c = param_2;
  if (DAT_0195c619 == '\0') {
    local_520 = (float)((uint)local_520 & 0xffffff00);
    if (1 < (int)pfStack_228) {
      Sort_QuickSortDwords(pfStack_22c,0,(int)pfStack_228 + -1,local_520);
    }
    pfVar12 = pfStack_228;
    pfVar21 = pfStack_22c;
    iVar26 = unaff_EBX[2];
    pfVar27 = (float *)unaff_EBX[3];
    pfStack_504 = pfVar27 + unaff_EBX[4] * 3;
    pfVar9 = pfStack_22c + (int)pfStack_228;
    local_51c = (float *)0x0;
    local_518 = (float *)0x0;
    fStack_514 = -0.0;
    piVar10 = TlsGetValue(DAT_0195b754);
    pfVar11 = (float *)piVar10[8];
    uVar19 = (int)pfVar12 * 0xc + 0x10U & 0xfffffff0;
    uVar17 = (int)pfVar11 + uVar19;
    if ((uint)piVar10[0xb] < uVar17) {
      pfVar11 = (float *)(**(code **)(*piVar10 + 0x14))(uVar19);
    }
    else {
      piVar10[8] = uVar17;
    }
    fStack_514 = (float)((uint)pfVar12 | 0x80000000);
    local_51c = pfVar11;
    local_510 = pfVar11;
    if ((int)((uint)pfVar12 & 0x3fffffff) < (int)pfStack_228) {
      pfVar11 = (float *)(((uint)pfVar12 & 0x3fffffff) * 2);
      pfVar12 = pfStack_228;
      if ((int)pfStack_228 < (int)pfVar11) {
        pfVar12 = pfVar11;
      }
      Buffer_ReallocWithCopy(&local_51c,pfVar12,0xc);
    }
    local_518 = pfStack_228;
    piStack_494 = piStack_44c;
    pfVar11 = local_51c;
    if (pfVar27 != pfStack_504) {
      do {
        if (pfVar21 == pfVar9) {
          if (pfVar27 != pfStack_504) {
            do {
              if (pfVar27[2] != 0.0) {
                (**(code **)(*(int *)pfVar27[2] + 0x18))(param_4);
              }
              pfVar27 = pfVar27 + 3;
            } while (pfVar27 != pfStack_504);
          }
          break;
        }
        piStack_490 = (int *)*pfVar21;
        piVar10 = (int *)*pfVar27;
        if (piStack_490 == piVar10) {
          *pfVar11 = (float)piVar10;
          pfVar11[1] = pfVar27[1];
          pfVar11[2] = pfVar27[2];
          pfVar11 = pfVar11 + 3;
          pfVar27 = pfVar27 + 3;
          pfVar21 = pfVar21 + 1;
        }
        else if (piStack_490 < piVar10) {
          uStack_450 = (**(code **)(*piStack_44c + 0x14))(piStack_490,auStack_42c);
          piStack_44c = piStack_498;
          pcVar7 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                     ((int)&local_508 + 3,param_3,param_1,param_2,uStack_49c,
                                      *pfVar21);
          if (*pcVar7 == '\0') {
            fVar8 = (float)Class_GetVtablePtr();
            pfVar11[2] = fVar8;
            *pfVar11 = *pfVar21;
            pfVar11 = pfVar11 + 3;
            pfVar21 = pfVar21 + 1;
          }
          else {
            iVar18 = *param_3;
            iVar20 = iVar18 + 0x594;
            if ((char)param_3[4] == '\0') {
              iVar20 = iVar18 + 0x194;
            }
            fVar8 = (float)(**(code **)(iVar18 + 0x994 +
                                       (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar20 +
                                                      *(int *)(aiStack_448[0] + 0xc)) * 0x14))
                                     (param_1,aiStack_448,param_3,iVar26);
            pfVar11[2] = fVar8;
            *pfVar11 = *pfVar21;
            pfVar11 = pfVar11 + 3;
            pfVar21 = pfVar21 + 1;
          }
        }
        else {
          if (pfVar27[2] != 0.0) {
            (**(code **)(*(int *)pfVar27[2] + 0x18))(param_4);
          }
          pfVar27 = pfVar27 + 3;
        }
      } while (pfVar27 != pfStack_504);
    }
    for (; pfVar21 != pfVar9; pfVar21 = pfVar21 + 1) {
      uStack_450 = (**(code **)(*piStack_44c + 0x14))(*pfVar21,auStack_42c);
      piStack_44c = unaff_EBX;
      pcVar7 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                 ((int)&local_508 + 3,param_3,param_1,param_2,uStack_49c,*pfVar21);
      if (*pcVar7 == '\0') {
        fVar8 = (float)Class_GetVtablePtr();
      }
      else {
        iVar18 = *param_3;
        iVar20 = iVar18 + 0x594;
        if ((char)param_3[4] == '\0') {
          iVar20 = iVar18 + 0x194;
        }
        fVar8 = (float)(**(code **)(iVar18 + 0x994 +
                                   (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + iVar20 +
                                                  *(int *)(aiStack_448[0] + 0xc)) * 0x14))
                                 (param_1,aiStack_448,param_3,iVar26);
      }
      pfVar11[2] = fVar8;
      *pfVar11 = *pfVar21;
      pfVar11 = pfVar11 + 3;
    }
    uVar17 = unaff_EBX[5] & 0x3fffffff;
    if ((int)uVar17 < (int)local_518) {
      if (-1 < unaff_EBX[5]) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(unaff_EBX[3],uVar17 * 0xc,0x15);
      }
      TlsGetValue(DAT_0195b754);
      iVar26 = Alloc_FreeSized((int)local_518 * 0xc,0x15);
      unaff_EBX[3] = iVar26;
      unaff_EBX[5] = unaff_EBX[5] & 0x40000000U | (uint)local_518;
    }
    pfVar27 = local_510;
    unaff_EBX[4] = (int)local_518;
    pfVar9 = (float *)unaff_EBX[3];
    if (0 < (int)local_518) {
      pfVar11 = local_51c;
      pfVar21 = local_518;
      do {
        *pfVar9 = *pfVar11;
        pfVar9[1] = pfVar11[1];
        pfVar9[2] = pfVar11[2];
        pfVar11 = pfVar11 + 3;
        pfVar9 = pfVar9 + 3;
        pfVar21 = (float *)((int)pfVar21 + -1);
      } while (pfVar21 != (float *)0x0);
    }
    piVar10 = TlsGetValue(DAT_0195b754);
    piVar10[8] = (int)pfVar27;
    if (pfVar27 == (float *)piVar10[10]) {
      (**(code **)(*piVar10 + 0x18))(pfVar27);
    }
    iVar26 = iStack_224;
    if (-1 < (int)fStack_514) {
      uVar17 = (uint)fStack_514 & 0x3fffffff;
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_51c,uVar17 * 0xc,0x15);
      iVar26 = iStack_224;
    }
  }
  else {
    iVar20 = unaff_EBX[2];
    pfVar11 = (float *)unaff_EBX[3];
    piVar10 = unaff_EBX + 3;
    pfVar9 = pfVar11 + unaff_EBX[4] * 3;
    pfVar27 = pfStack_22c + (int)pfStack_228;
    pfVar12 = pfStack_22c;
    pfVar21 = pfStack_22c;
    if (pfVar11 != pfVar9) {
      do {
        if ((pfVar21 == pfVar27) || (*pfVar11 != *pfVar21)) {
          pfStack_504 = pfVar12;
          if (pfVar12 != pfVar27) {
            pfVar21 = pfVar12;
            do {
              if (*pfVar11 == *pfVar21) goto LAB_00a8f602;
              pfVar21 = pfVar21 + 1;
            } while (pfVar21 != pfVar27);
            pfStack_504 = pfVar21;
          }
          pfVar21 = pfStack_504;
          (**(code **)(*(int *)pfVar11[2] + 0x18))(param_4);
          unaff_EBX[4] = unaff_EBX[4] + -1;
          iVar26 = ((int)pfVar11 - *piVar10) / 0xc;
          if (iVar26 < unaff_EBX[4]) {
            iVar18 = iVar26 * 0xc;
            do {
              puVar6 = (undefined4 *)(*piVar10 + iVar18);
              *puVar6 = *(undefined4 *)(*piVar10 + 0xc + iVar18);
              puVar6[1] = puVar6[4];
              iVar26 = iVar26 + 1;
              puVar6[2] = puVar6[5];
              iVar18 = iVar18 + 0xc;
            } while (iVar26 < unaff_EBX[4]);
            pfVar21 = pfStack_504;
          }
          pfVar11 = pfVar11 + -3;
          pfVar9 = pfVar9 + -3;
          pfVar12 = pfStack_22c;
        }
        else {
LAB_00a8f602:
          pfVar21 = pfVar21 + 1;
        }
        pfVar11 = pfVar11 + 3;
      } while (pfVar11 != pfVar9);
    }
    piStack_490 = piStack_44c;
    pfVar9 = (float *)unaff_EBX[4];
    iVar26 = iStack_224;
    if (pfStack_228 != pfVar9) {
      pfVar27 = (float *)*piVar10;
      pfStack_504 = pfVar12 + (int)pfStack_228;
      pfStack_524 = pfVar27 + (int)pfVar9 * 3;
      if (pfVar12 != pfStack_504) {
        pfVar11 = pfVar12;
        do {
          if ((pfVar27 == pfStack_524) || (*pfVar27 != *pfVar11)) {
            piStack_494 = (int *)((int)pfVar9 + 1);
            iVar26 = (int)pfVar11 - (int)pfVar12 >> 2;
            if ((int)(unaff_EBX[5] & 0x3fffffffU) < (int)piStack_494) {
              piVar1 = (int *)((unaff_EBX[5] & 0x3fffffffU) * 2);
              piVar15 = piStack_494;
              if ((int)piStack_494 < (int)piVar1) {
                piVar15 = piVar1;
              }
              Buffer_ReallocWithCopy(piVar10,piVar15,0xc);
            }
            iVar5 = iVar26 * 0xc;
            iVar18 = iVar5 + *piVar10;
            iVar16 = (int)pfVar9 + (-1 - iVar26);
            iVar26 = iVar18 + 0xc;
            if (-1 < iVar16) {
              puVar6 = (undefined4 *)(iVar26 + iVar16 * 0xc);
              iVar18 = iVar18 - iVar26;
              do {
                *puVar6 = *(undefined4 *)(iVar18 + (int)puVar6);
                puVar6[1] = *(undefined4 *)(iVar18 + 4 + (int)puVar6);
                puVar6[2] = *(undefined4 *)(iVar18 + 8 + (int)puVar6);
                iVar16 = iVar16 + -1;
                puVar6 = puVar6 + -3;
              } while (-1 < iVar16);
            }
            unaff_EBX[4] = (int)piStack_494;
            pfVar27 = (float *)(*piVar10 + iVar5);
            piVar1 = (int *)*pfVar11;
            uStack_450 = (**(code **)(*piStack_44c + 0x14))(piVar1,auStack_42c);
            piStack_44c = piVar1;
            pcVar7 = (char *)(*(code *)**(undefined4 **)param_3[2])
                                       ((int)&local_508 + 3,param_3,param_1,param_2,piStack_498,
                                        *unaff_EDI);
            if (*pcVar7 == '\0') {
              fVar8 = (float)Class_GetVtablePtr();
            }
            else {
              iVar18 = *param_3;
              iVar26 = iVar18 + 0x594;
              if ((char)param_3[4] == '\0') {
                iVar26 = iVar18 + 0x194;
              }
              fVar8 = (float)(**(code **)(iVar18 + 0x994 +
                                         (uint)*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 +
                                                         *(int *)(aiStack_448[0] + 0xc) + iVar26) *
                                         0x14))(param_1,aiStack_448,param_3,iVar20);
            }
            pfVar27[2] = fVar8;
            *pfVar27 = *pfVar11;
            pfVar9 = (float *)unaff_EBX[4];
            pfStack_524 = (float *)(*piVar10 + (int)pfVar9 * 0xc);
            pfVar12 = pfStack_22c;
          }
          pfVar11 = pfVar11 + 1;
          pfVar27 = pfVar27 + 3;
          iVar26 = iStack_224;
        } while (pfVar11 != pfStack_504);
      }
    }
  }
joined_r0x00a8fce9:
  if (-1 < iVar26) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(pfStack_22c,iVar26 * 4,0x15);
  }
  return;
}



// 00a8fd80  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a8fdd0  hkSymmetricAgent<hkBvTreeAgent>::vf00

void hkSymmetricAgent<hkBvTreeAgent>::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeAgent::vftable;
  uVar1 = in_ECX[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a8fe40  hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf05

void hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkBvTreeAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a8ffb0  hkSymmetricAgent<hkBvTreeAgent>::vf04

void hkSymmetricAgent<hkBvTreeAgent>::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = hkSymmetricAgentFlipCastCollector::vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    Havok::hk_00a8d380(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = hkSymmetricAgentFlipCastCollector::vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  Havok::hk_00a8d380(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a900b0  hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf02

void hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  Havok::hk_00a8d770(param_2,param_1,param_3,&local_c);
  return;
}



// 00a900f0  hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf03

void hkSymmetricAgentLinearCast<hkBvTreeAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  Havok::hk_00a8d560(param_2,param_1,param_3,&local_c);
  return;
}



// 00a90180  Havok::hk_00a90180

void Havok::hk_00a90180(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(in_ECX + 400) = 1;
  *(undefined4 *)(in_ECX + 0xe94) = 1;
  iVar2 = 0;
  iVar3 = in_ECX + 0xea0;
  do {
    iVar1 = 0;
    do {
      if (*(int *)(in_ECX + 0x1cf0) != 0) {
        *(undefined1 *)(iVar2 + 2 + *(int *)(in_ECX + 0x1cf0)) = 100;
        *(undefined1 *)(*(int *)(in_ECX + 0x1cf4) + 2 + iVar2) = 100;
        *(undefined1 *)(*(int *)(in_ECX + 0x1cf8) + 2 + iVar2) = 100;
        *(undefined1 *)(*(int *)(in_ECX + 0x1cfc) + 2 + iVar2) = 100;
      }
      *(undefined1 *)(iVar3 + -0xd0c + iVar1) = 0;
      *(undefined1 *)(iVar3 + iVar1) = 0;
      *(undefined1 *)(iVar3 + -0x90c + iVar1) = 0;
      *(undefined1 *)(iVar3 + 0x400 + iVar1) = 0;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 3;
    } while (iVar1 < 0x20);
    iVar3 = iVar3 + 0x20;
  } while (iVar2 < 0xc00);
  *(undefined1 **)(in_ECX + 0x994) = &LAB_00a96510;
  *(undefined **)(in_ECX + 0x998) = &DAT_00a964f0;
  *(undefined **)(in_ECX + 0x99c) = &DAT_00a964e0;
  *(undefined **)(in_ECX + 0x9a0) = &DAT_00a96500;
  *(undefined1 *)(in_ECX + 0x9a4) = 0;
  *(undefined1 *)(in_ECX + 0x9a5) = 1;
  *(undefined1 **)(in_ECX + 0x16a0) = &LAB_00a90150;
  *(undefined **)(in_ECX + 0x16a4) = &DAT_00a90160;
  *(undefined4 *)(in_ECX + 0x16a8) = 0;
  *(undefined4 *)(in_ECX + 0x16ac) = 0;
  *(undefined4 *)(in_ECX + 0x16b0) = 0;
  *(undefined4 *)(in_ECX + 0x16b4) = 0;
  *(undefined4 *)(in_ECX + 0x16b8) = 0;
  *(undefined4 *)(in_ECX + 0x16c4) = 0;
  *(undefined4 *)(in_ECX + 0x16bc) = 0;
  *(undefined4 *)(in_ECX + 0x16c0) = 0;
  *(undefined1 **)(in_ECX + 0x16c8) = &LAB_00a90170;
  *(undefined4 *)(in_ECX + 0x16d0) = 0;
  hk_00a96790();
  *(undefined1 *)(in_ECX + 0x1ce0) = 0;
  if (*(int *)(in_ECX + 0x1cf8) != 0) {
    iVar3 = 0;
    do {
      iVar2 = 0x20;
      do {
        *(undefined1 *)(iVar3 + 2 + *(int *)(in_ECX + 0x1cf8)) = 100;
        *(undefined1 *)(iVar3 + 2 + *(int *)(in_ECX + 0x1cfc)) = 100;
        iVar3 = iVar3 + 3;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    } while (iVar3 < 0xc00);
  }
  return;
}



// 00a902e0  Obj_SetFlag1ce2

/* AI name (med): stores byte into field 0x1ce2 */

void Obj_SetFlag1ce2(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1ce2) = param_1;
  return;
}



// 00a902f0  Table_SwapRefSlots

/* AI name (med): swaps refcounted pointers between two table slots */

void Table_SwapRefSlots(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  piVar1 = (int *)(in_ECX + 0xc + (param_2 + param_3 * 8) * 4);
  puVar2 = (undefined4 *)*piVar1;
  if ((*(short *)(puVar2 + 1) != 0) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)(1);
  }
  *piVar1 = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  param_3 = param_3 + param_2 * 8;
  puVar2 = *(undefined4 **)(in_ECX + 0xc + param_3 * 4);
  if ((*(short *)(puVar2 + 1) != 0) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)(1);
  }
  *(int *)(in_ECX + 0xc + param_3 * 4) = param_1;
  return;
}



// 00a90380  Havok::hk_00a90380

void Havok::hk_00a90380(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_2 * 0x20 + 0xc + in_ECX);
  piVar2 = (int *)(in_ECX + 0xc + param_2 * 4);
  iVar3 = 8;
  do {
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
    puVar1 = (undefined4 *)*piVar2;
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
    *piVar2 = param_1;
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
    puVar1 = (undefined4 *)*piVar4;
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
    *piVar4 = param_1;
    piVar4 = piVar4 + 1;
    piVar2 = piVar2 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// 00a90410  hkCollisionDispatcher::vf01

void hkCollisionDispatcher::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))(0,2);
  if (*(int *)(in_ECX + 0x1cf0) != 0) {
    (**(code **)(*param_1 + 8))("DebugTable",4,*(int *)(in_ECX + 0x1cf0),0xc00,0);
    (**(code **)(*param_1 + 8))("DebugTable",4,*(undefined4 *)(in_ECX + 0x1cf4),0xc00,0);
    (**(code **)(*param_1 + 8))("DebugTable",4,*(undefined4 *)(in_ECX + 0x1cf8),0xc00,0);
    (**(code **)(*param_1 + 8))("DebugTable",4,*(undefined4 *)(in_ECX + 0x1cfc),0xc00,0);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a904b0  Collision_FillAgentTable_00a904b0

/* AI name (high): fills collision agent table; override warning string */

void Collision_FillAgentTable_00a904b0
               (int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 param_6,int param_7,int param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  char *pcVar7;
  int local_420;
  int local_41c;
  char *local_418;
  int local_414;
  int local_40c;
  int local_408;
  int local_404;
  undefined1 local_400 [1024];
  
  *(undefined1 *)(in_ECX + 0x1ce0) = 1;
  local_420 = 0;
  if (0 < *(int *)(in_ECX + 0x1ce8)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x1ce4) + local_420 * 8);
      if (*(int *)(*(int *)(in_ECX + 0x1ce4) + 4 + local_420 * 8) == param_3) {
        Collision_FillAgentTable_00a904b0
                  (param_1,param_2,*puVar1,param_4,param_5,param_6,param_7,param_8 + 1);
      }
      if (puVar1[1] == param_4) {
        Collision_FillAgentTable_00a904b0
                  (param_1,param_2,param_3,*puVar1,param_5,param_6,param_7,param_8 + 1);
      }
      local_420 = local_420 + 1;
    } while (local_420 < *(int *)(in_ECX + 0x1ce8));
  }
  local_414 = param_4 + 1;
  local_40c = param_4;
  local_404 = param_3 + 1;
  local_41c = param_8;
  iVar6 = param_3;
  if (param_3 == -1) {
    iVar6 = 1;
    local_41c = param_8 + 1;
    local_404 = 0x20;
  }
  if (param_4 == -1) {
    local_41c = local_41c + 1;
    local_40c = 1;
    local_414 = 0x20;
  }
  if (iVar6 < local_404) {
    local_420 = iVar6 * 0x20 + param_1;
    local_418 = (char *)((iVar6 * 0x20 + local_40c) * 3 + 1 + param_7);
    local_404 = local_404 - iVar6;
    do {
      if (local_40c < local_414) {
        pcVar7 = local_418;
        local_408 = local_40c;
        do {
          *(undefined1 *)(local_408 + local_420) = (undefined1)param_2;
          if (param_7 != 0) {
            if ((*(char *)(in_ECX + 0x1ce2) != '\0') && (pcVar7[1] < local_41c)) {
              uVar2 = Debug_HavokShapeTypeName((int)pcVar7[-1]);
              uVar3 = Debug_HavokShapeTypeName((int)*pcVar7);
              uVar4 = Debug_HavokShapeTypeName(param_3);
              uVar5 = Debug_HavokShapeTypeName(param_4);
              w__vsnprintf(local_400,1000,
                           "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first"
                           ,uVar4,uVar5,uVar2,uVar3);
            }
            pcVar7[-1] = (char)param_5;
            pcVar7[1] = (char)local_41c;
            *pcVar7 = (char)param_6;
          }
          local_408 = local_408 + 1;
          pcVar7 = pcVar7 + 3;
        } while (local_408 < local_414);
      }
      local_418 = local_418 + 0x60;
      local_420 = local_420 + 0x20;
      local_404 = local_404 + -1;
    } while (local_404 != 0);
  }
  return;
}



// 00a90720  Graph_PropagateFlagMask

/* AI guess (low): Graph_PropagateFlagMask - Recursively ORs flag masks along linked nodes
   AI name (med): recursively ORs flag masks along linked nodes */

void Graph_PropagateFlagMask(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  puVar1 = (uint *)(in_ECX + 0x110 + param_1 * 4);
  *puVar1 = *puVar1 | *(uint *)(in_ECX + 0x110 + param_2 * 4);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x1ce8)) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x1ce4) + 4 + iVar3 * 8);
      if (iVar2 == param_1) {
        Graph_PropagateFlagMask
                  (*(undefined4 *)(*(int *)(in_ECX + 0x1ce4) + iVar3 * 8),iVar2,param_3 + 1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x1ce8));
  }
  return;
}



// 00a90b40  Havok::hk_00a90b40

void Havok::hk_00a90b40(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined2 uVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  *(float *)(in_ECX + 0x1d04) = param_1[2];
  pfVar6 = (float *)(in_ECX + 0x1b3c);
  *(float *)(in_ECX + 0x1d00) = param_1[3];
  fVar1 = param_1[2];
  fVar2 = *param_1;
  *(undefined1 *)(in_ECX + 0x1b76) = *(undefined1 *)((int)param_1 + 0x1b);
  fVar1 = fVar2 * 0.5 * fVar1 * fVar1;
  *pfVar6 = param_1[1];
  *(float *)(in_ECX + 0x1b40) = param_1[1];
  *(float *)(in_ECX + 0x1b48) = param_1[1];
  if (*(char *)((int)param_1 + 0x19) != '\0') {
    *(float *)(in_ECX + 0x1b48) = fVar1 * -2.0;
  }
  *(float *)(in_ECX + 0x1b44) = param_1[1];
  if (*(char *)((int)param_1 + 0x1a) != '\0') {
    *(float *)(in_ECX + 0x1b44) = fVar1 * -1.0;
  }
  *(undefined4 *)(in_ECX + 0x1b6c) = 0x7f7fffee;
  *(undefined1 *)(in_ECX + 0x1b4c) = 0;
  uVar3 = *(undefined2 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x1b50) = 0xe02d78ec;
  *(undefined2 *)(in_ECX + 0x1b74) = uVar3;
  *(undefined4 *)(in_ECX + 0x1b54) = 0xe02d78ec;
  *(undefined4 *)(in_ECX + 0x1b60) = 0xdf0ac723;
  *(undefined4 *)(in_ECX + 0x1b64) = 0xdf0ac723;
  *(undefined4 *)(in_ECX + 0x1b68) = 0x5e8ac723;
  *(undefined4 *)(in_ECX + 7000) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1b5c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1b70) = 0x3f800000;
  pfVar5 = pfVar6;
  pfVar7 = (float *)(in_ECX + 0x1c2c);
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  pfVar5 = pfVar6;
  pfVar7 = (float *)(in_ECX + 0x1b78);
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  pfVar5 = pfVar6;
  pfVar7 = (float *)(in_ECX + 0x1bb4);
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  pfVar5 = (float *)(in_ECX + 0x1bf0);
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar5 = pfVar5 + 1;
  }
  *(float *)(in_ECX + 0x1c38) = param_1[1];
  *(float *)(in_ECX + 0x1c30) = param_1[1];
  *(float *)(in_ECX + 0x1c34) = param_1[1];
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined4 *)(in_ECX + 0x1b8c) = 0xbf19999a;
    *(undefined4 *)(in_ECX + 0x1b90) = 0xbe4ccccc;
    *(undefined4 *)(in_ECX + 0x1b9c) = 0xbe99999a;
    *(undefined4 *)(in_ECX + 0x1ba0) = 0xbe0f5c28;
    *(undefined4 *)(in_ECX + 0x1ba4) = 0x3d2c0830;
    *(undefined4 *)(in_ECX + 0x1ba8) = 0x3e4ccccc;
    *(float *)(in_ECX + 0x1b94) = 5.0 / param_1[3];
    *(float *)(in_ECX + 0x1b98) = 0.005 / param_1[3];
    *(float *)(in_ECX + 0x1bac) = 0.39999998 / param_1[3];
    *(undefined2 *)(in_ECX + 0x1bb0) = *(undefined2 *)((int)param_1 + 0x12);
    *(undefined1 *)(in_ECX + 0x1b88) = 1;
  }
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined4 *)(in_ECX + 0x1bc8) = 0xbf000000;
    *(undefined4 *)(in_ECX + 0x1bcc) = 0xbe2aaaab;
    *(undefined4 *)(in_ECX + 0x1bd8) = 0xbe800000;
    *(undefined4 *)(in_ECX + 0x1bdc) = 0xbdeeeeef;
    *(undefined4 *)(in_ECX + 0x1be0) = 0x3d0f5c29;
    *(undefined4 *)(in_ECX + 0x1be4) = 0x3e2aaaab;
    *(float *)(in_ECX + 0x1bd0) = 5.0 / param_1[3];
    *(float *)(in_ECX + 0x1bd4) = 0.005 / param_1[3];
    *(float *)(in_ECX + 0x1be8) = 0.16666667 / param_1[3];
    *(undefined2 *)(in_ECX + 0x1bec) = *(undefined2 *)(param_1 + 5);
    *(undefined1 *)(in_ECX + 0x1bc4) = 1;
  }
  *(float *)(in_ECX + 0x1bf0) = param_1[1];
  if (*(char *)(param_1 + 6) != '\0') {
    *(undefined4 *)(in_ECX + 0x1c04) = 0xbecccccd;
    *(undefined4 *)(in_ECX + 0x1c08) = 0xbd0158ed;
    *(undefined4 *)(in_ECX + 0x1c14) = 0xbe4ccccd;
    *(undefined4 *)(in_ECX + 0x1c18) = 0xbcb51618;
    *(undefined4 *)(in_ECX + 0x1c1c) = 0x3bd94db7;
    *(undefined4 *)(in_ECX + 0x1c20) = 0x3d0158ed;
    *(float *)(in_ECX + 0x1c0c) = 5.0 / param_1[3];
    *(float *)(in_ECX + 0x1c10) = 0.005 / param_1[3];
    *(float *)(in_ECX + 0x1c24) = 0.031578947 / param_1[3];
    *(undefined2 *)(in_ECX + 0x1c28) = *(undefined2 *)((int)param_1 + 0x16);
    *(undefined1 *)(in_ECX + 0x1c00) = 1;
  }
  memset((void *)(in_ECX + 0x1aa0),1,0x51);
  *(undefined1 *)(in_ECX + 0x1aaa) = 0;
  *(undefined1 *)(in_ECX + 0x1aab) = 0;
  *(undefined1 *)(in_ECX + 0x1ab1) = 2;
  *(undefined1 *)(in_ECX + 0x1aac) = 1;
  *(undefined1 *)(in_ECX + 0x1aad) = 3;
  *(undefined1 *)(in_ECX + 0x1aae) = 4;
  *(undefined1 *)(in_ECX + 0x1aaf) = 3;
  *(undefined1 *)(in_ECX + 0x1ab3) = 0;
  *(undefined1 *)(in_ECX + 0x1ab4) = 0;
  *(undefined1 *)(in_ECX + 0x1aba) = 2;
  *(undefined1 *)(in_ECX + 0x1ab5) = 1;
  *(undefined1 *)(in_ECX + 0x1ab6) = 2;
  *(undefined1 *)(in_ECX + 0x1ab7) = 2;
  *(undefined1 *)(in_ECX + 0x1ab8) = 2;
  *(undefined1 *)(in_ECX + 0x1ae9) = 2;
  *(undefined1 *)(in_ECX + 0x1aea) = 2;
  *(undefined1 *)(in_ECX + 0x1af0) = 2;
  *(undefined1 *)(in_ECX + 0x1aeb) = 1;
  *(undefined1 *)(in_ECX + 0x1aec) = 2;
  *(undefined1 *)(in_ECX + 0x1aed) = 2;
  *(undefined1 *)(in_ECX + 0x1aee) = 2;
  *(undefined1 *)(in_ECX + 0x1abc) = 1;
  *(undefined1 *)(in_ECX + 0x1abd) = 1;
  *(undefined1 *)(in_ECX + 0x1ac3) = 1;
  *(undefined1 *)(in_ECX + 0x1abe) = 1;
  *(undefined1 *)(in_ECX + 0x1abf) = 1;
  *(undefined1 *)(in_ECX + 0x1ac0) = 1;
  *(undefined1 *)(in_ECX + 0x1ac1) = 2;
  *(undefined1 *)(in_ECX + 0x1ac5) = 3;
  *(undefined1 *)(in_ECX + 0x1ac6) = 2;
  *(undefined1 *)(in_ECX + 0x1acc) = 2;
  *(undefined1 *)(in_ECX + 0x1ac7) = 1;
  *(undefined1 *)(in_ECX + 0x1ac8) = 1;
  *(undefined1 *)(in_ECX + 0x1ac9) = 2;
  *(undefined1 *)(in_ECX + 0x1aca) = 2;
  *(undefined1 *)(in_ECX + 0x1ace) = 4;
  *(undefined1 *)(in_ECX + 0x1acf) = 2;
  *(undefined1 *)(in_ECX + 0x1ad5) = 2;
  *(undefined1 *)(in_ECX + 0x1ad0) = 1;
  *(undefined1 *)(in_ECX + 0x1ad1) = 2;
  *(undefined1 *)(in_ECX + 0x1ad2) = 2;
  *(undefined1 *)(in_ECX + 0x1ad3) = 2;
  *(undefined1 *)(in_ECX + 0x1ad7) = 3;
  *(undefined1 *)(in_ECX + 0x1ad8) = 2;
  *(undefined1 *)(in_ECX + 0x1ade) = 2;
  *(undefined1 *)(in_ECX + 0x1ad9) = 2;
  *(undefined1 *)(in_ECX + 0x1ada) = 2;
  *(undefined1 *)(in_ECX + 0x1adb) = 2;
  *(undefined1 *)(in_ECX + 0x1adc) = 2;
  return;
}



// 00a90f50  Havok::hk_00a90f50

void Havok::hk_00a90f50(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1cf0);
  if (iVar1 != 0) {
    TlsGetValue(DAT_0195b754);
    Heap_FreeWithPoison(iVar1);
    uVar2 = *(undefined4 *)(in_ECX + 0x1cf4);
    TlsGetValue(DAT_0195b754);
    Heap_FreeWithPoison(uVar2);
    uVar2 = *(undefined4 *)(in_ECX + 0x1cf8);
    TlsGetValue(DAT_0195b754);
    Heap_FreeWithPoison(uVar2);
    uVar2 = *(undefined4 *)(in_ECX + 0x1cfc);
    TlsGetValue(DAT_0195b754);
    Heap_FreeWithPoison(uVar2);
    *(undefined4 *)(in_ECX + 0x1cf0) = 0;
    *(undefined4 *)(in_ECX + 0x1cf4) = 0;
    *(undefined4 *)(in_ECX + 0x1cf8) = 0;
    *(undefined4 *)(in_ECX + 0x1cfc) = 0;
  }
  return;
}



// 00a90fe0  Physics_AddCollectorEntries

/* AI guess (low): Physics_AddCollectorEntries - Registers collector entries at fixed offsets
   AI name (med): registers collector entries and fills agent tables */

void Physics_AddCollectorEntries(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 400);
  *(undefined4 *)(in_ECX + 0x994 + iVar1 * 0x14) = *param_1;
  iVar1 = in_ECX + 0x994 + iVar1 * 0x14;
  *(undefined4 *)(iVar1 + 4) = param_1[1];
  *(undefined4 *)(iVar1 + 8) = param_1[2];
  *(undefined4 *)(iVar1 + 0xc) = param_1[3];
  *(undefined4 *)(iVar1 + 0x10) = param_1[4];
  Collision_FillAgentTable_00a904b0
            (in_ECX + 0xea0,1,param_2,param_3,param_2,param_3,*(undefined4 *)(in_ECX + 0x1cf8),0);
  Collision_FillAgentTable_00a904b0
            (in_ECX + 0x194,*(undefined4 *)(in_ECX + 400),param_2,param_3,param_2,param_3,
             *(undefined4 *)(in_ECX + 0x1cf0),0);
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    Collision_FillAgentTable_00a904b0
              (in_ECX + 0x12a0,1,param_2,param_3,param_2,param_3,*(undefined4 *)(in_ECX + 0x1cfc),0)
    ;
    Collision_FillAgentTable_00a904b0
              (in_ECX + 0x594,*(undefined4 *)(in_ECX + 400),param_2,param_3,param_2,param_3,
               *(undefined4 *)(in_ECX + 0x1cf4),0);
  }
  *(int *)(in_ECX + 400) = *(int *)(in_ECX + 400) + 1;
  return;
}



// 00a910c0  Havok_RecordContactPair

/* AI name (med): records contact pair into buffer */

void Havok_RecordContactPair(undefined4 *param_1,int param_2,int param_3)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_50 [11];
  char local_24;
  undefined4 local_20;
  
  *(undefined1 *)(in_ECX + 0x1ce1) = 1;
  puVar2 = param_1;
  puVar3 = local_50;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_20 = 0;
  if ((param_2 != param_3) && (*(char *)((int)param_1 + 0x2d) == '\0')) {
    local_20 = 2;
    puVar2 = local_50;
    puVar3 = (undefined4 *)(*(int *)(in_ECX + 0xe94) * 0x40 + 0x16a0 + in_ECX);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    Collision_FillAgentTable_00a904b0
              (in_ECX + 0xea0,*(undefined4 *)(in_ECX + 0xe94),param_3,param_2,param_3,param_2,
               *(undefined4 *)(in_ECX + 0x1cf8),0);
    if (local_24 != '\0') {
      Collision_FillAgentTable_00a904b0
                (in_ECX + 0x12a0,*(undefined4 *)(in_ECX + 0xe94),param_3,param_2,param_3,param_2,
                 *(undefined4 *)(in_ECX + 0x1cfc),0);
    }
    *(int *)(in_ECX + 0xe94) = *(int *)(in_ECX + 0xe94) + 1;
    local_20 = 1;
  }
  puVar2 = local_50;
  puVar3 = (undefined4 *)(*(int *)(in_ECX + 0xe94) * 0x40 + 0x16a0 + in_ECX);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Collision_FillAgentTable_00a904b0
            (in_ECX + 0xea0,*(undefined4 *)(in_ECX + 0xe94),param_2,param_3,param_2,param_3,
             *(undefined4 *)(in_ECX + 0x1cf8),0);
  if (local_24 != '\0') {
    Collision_FillAgentTable_00a904b0
              (in_ECX + 0x12a0,*(undefined4 *)(in_ECX + 0xe94),param_2,param_3,param_2,param_3,
               *(undefined4 *)(in_ECX + 0x1cfc),0);
  }
  *(int *)(in_ECX + 0xe94) = *(int *)(in_ECX + 0xe94) + 1;
  return;
}



// 00a91220  List_UpsertPairUnique

/* AI name (med): removes existing pair, appends new */

void List_UpsertPairUnique(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x1ce8)) {
    do {
      if ((*(int *)(*(int *)(in_ECX + 0x1ce4) + iVar4 * 8) == param_1) &&
         (*(int *)(*(int *)(in_ECX + 0x1ce4) + iVar4 * 8 + 4) == param_2)) {
        *(int *)(in_ECX + 0x1ce8) = *(int *)(in_ECX + 0x1ce8) + -1;
        iVar3 = iVar4;
        if (iVar4 < *(int *)(in_ECX + 0x1ce8)) {
          do {
            puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x1ce4) + iVar3 * 8);
            *puVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x1ce4) + 8 + iVar3 * 8);
            iVar3 = iVar3 + 1;
            puVar1[1] = puVar1[3];
          } while (iVar3 < *(int *)(in_ECX + 0x1ce8));
        }
        iVar4 = iVar4 + -1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x1ce8));
  }
  Graph_PropagateFlagMask(param_1,param_2,0);
  if (*(uint *)(in_ECX + 0x1ce8) == (*(uint *)(in_ECX + 0x1cec) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x1ce4),8);
  }
  piVar2 = (int *)(*(int *)(in_ECX + 0x1ce4) + *(int *)(in_ECX + 0x1ce8) * 8);
  *(int *)(in_ECX + 0x1ce8) = *(int *)(in_ECX + 0x1ce8) + 1;
  *piVar2 = param_1;
  piVar2[1] = param_2;
  return;
}



// 00a912f0  hkCollisionDispatcher::ctor_dtor

void hkCollisionDispatcher::ctor_dtor(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  
  in_ECX[2] = param_1;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  iVar4 = 0x3f;
  puVar1 = (undefined1 *)((int)in_ECX + 0x9a5);
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x14;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar4 = 0xf;
  puVar1 = (undefined1 *)((int)in_ECX + 0x16cd);
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + -0x15) = 0;
    *(undefined4 *)(puVar1 + -0x11) = 0;
    *(undefined4 *)(puVar1 + -0xd) = 0;
    *(undefined4 *)(puVar1 + -9) = 0;
    puVar1 = puVar1 + 0x40;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  in_ECX[0x739] = 0;
  in_ECX[0x73a] = 0;
  in_ECX[0x73b] = 0x80000000;
  in_ECX[0x73c] = 0;
  in_ECX[0x73d] = 0;
  in_ECX[0x73e] = 0;
  in_ECX[0x73f] = 0;
  *(undefined1 *)(in_ECX + 0x738) = 0;
  *(undefined1 *)((int)in_ECX + 0x1ce2) = 1;
  in_ECX[0x3a5] = 0;
  piVar2 = in_ECX + 3;
  iVar4 = 8;
  do {
    iVar5 = 8;
    do {
      *piVar2 = param_2;
      if ((param_2 != 0) && (*(short *)(param_2 + 4) != 0)) {
        *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
      }
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0;
  piVar2 = in_ECX + 0x44;
  do {
    bVar3 = (byte)iVar4;
    iVar4 = iVar4 + 1;
    *piVar2 = 1 << (bVar3 & 0x1f);
    piVar2 = piVar2 + 1;
  } while (iVar4 < 0x20);
  Havok::hk_00a90180();
  *(undefined1 *)((int)in_ECX + 0x1ce1) = 0;
  return;
}



// 00a913f0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int *piVar2;
  int iVar3;
  int local_4;
  
  *in_ECX = hkCollisionDispatcher::vftable;
  Havok::hk_00a90f50();
  piVar2 = in_ECX + 3;
  local_4 = 8;
  do {
    iVar3 = 8;
    do {
      puVar1 = (undefined4 *)*piVar2;
      if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  iVar3 = in_ECX[0x73b];
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x739],iVar3 * 8,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a91560  Vector8_Append

/* AI name (med): Appends eight-byte element, returns pointer */

int Vector8_Append(void)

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



// 00a91650  hkCollisionDispatcher::vf00

void hkCollisionDispatcher::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a916f0  hkMultiSphereAgent::vf06

void hkMultiSphereAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < (int)in_ECX[4]) {
    do {
      (**(code **)(**(int **)(in_ECX[3] + 4 + iVar1 * 8) + 0x18))(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)in_ECX[4]);
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a91730  hkMultiSphereAgent::vf05

void hkMultiSphereAgent::vf05(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  float *pfVar7;
  int *piVar8;
  undefined1 *local_f4;
  int local_f0;
  float *local_ec;
  int *local_e8;
  undefined1 local_e4 [16];
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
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
  
  iVar4 = *param_1;
  Havok::hk_00a88c20(param_1[2]);
  hkSphereShape::ctor_dtor(0);
  piVar8 = *(int **)(in_ECX + 0xc);
  iVar5 = *(int *)(in_ECX + 0x10);
  local_ec = &local_d0;
  local_e8 = param_1;
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    pfVar7 = (float *)((*piVar8 + 2) * 0x10 + iVar4);
    iVar6 = param_1[2];
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    local_80 = fVar2 * local_c0 + fVar1 * local_d0 + fVar3 * local_b0;
    local_7c = local_ac * fVar3 + local_cc * fVar1 + local_bc * fVar2;
    local_78 = fVar3 * local_a8 + local_b8 * fVar2 + local_c8 * fVar1;
    local_a0 = local_80 + *(float *)(iVar6 + 0x30);
    local_9c = local_7c + *(float *)(iVar6 + 0x34);
    local_98 = local_78 + *(float *)(iVar6 + 0x38);
    local_94 = *(float *)(iVar6 + 0x3c) + 0.0;
    local_90 = *(float *)(iVar6 + 0x40) + local_80;
    local_8c = *(float *)(iVar6 + 0x44) + local_7c;
    local_88 = *(float *)(iVar6 + 0x48) + local_78;
    local_84 = *(float *)(iVar6 + 0x4c) + 0.0;
    local_80 = *(float *)(iVar6 + 0x50) + local_80;
    local_7c = local_7c + *(float *)(iVar6 + 0x54);
    local_78 = local_78 + *(float *)(iVar6 + 0x58);
    local_74 = *(float *)(iVar6 + 0x5c) + 0.0;
    local_f4 = local_e4;
    local_d4 = pfVar7[3];
    local_f0 = iVar5;
    (**(code **)(*(int *)piVar8[1] + 0x14))(&local_f4,param_2,param_3,param_4);
    piVar8 = piVar8 + 2;
  }
  return;
}



// 00a91900  hkMultiSphereAgent::vf03

void hkMultiSphereAgent::vf03(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  int *piVar8;
  undefined1 *local_f4;
  int local_f0;
  float *local_ec;
  int *local_e8;
  undefined1 local_e4 [16];
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
  iVar4 = *param_1;
  Havok::hk_00a88c20(param_1[2]);
  hkSphereShape::ctor_dtor(0);
  piVar8 = *(int **)(in_ECX + 0xc);
  iVar5 = *(int *)(in_ECX + 0x10);
  local_ec = &local_d0;
  local_e8 = param_1;
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    pfVar7 = (float *)((*piVar8 + 2) * 0x10 + iVar4);
    iVar6 = param_1[2];
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    local_a0 = *(float *)(iVar6 + 0x30) + fVar2 * local_c0 + fVar1 * local_d0 + fVar3 * local_b0;
    local_9c = *(float *)(iVar6 + 0x34) + local_ac * fVar3 + local_cc * fVar1 + local_bc * fVar2;
    local_98 = *(float *)(iVar6 + 0x38) + fVar3 * local_a8 + local_b8 * fVar2 + local_c8 * fVar1;
    local_94 = *(float *)(iVar6 + 0x3c) + 0.0;
    local_d4 = pfVar7[3];
    local_f4 = local_e4;
    local_f0 = iVar5;
    (**(code **)(*(int *)piVar8[1] + 0xc))(&local_f4,param_2,param_3,param_4);
    piVar8 = piVar8 + 2;
  }
  return;
}



// 00a91a60  Havok::hk_00a91a60

void Havok::hk_00a91a60(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined1 *local_f4;
  int local_f0;
  float *local_ec;
  int *local_e8;
  undefined1 local_e4 [12];
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
  iVar4 = *param_1;
  hk_00a88c20(param_1[2]);
  hkSphereShape::ctor_dtor(0);
  local_e8 = param_1;
  local_ec = &local_d0;
  iVar5 = *(int *)(*param_2 + 0xc);
  iVar8 = 0;
  if (0 < *(int *)(iVar4 + 0x10)) {
    pfVar7 = (float *)(iVar4 + 0x28);
    do {
      fVar1 = pfVar7[-2];
      iVar6 = param_1[2];
      fVar2 = pfVar7[-1];
      fVar3 = *pfVar7;
      local_a0 = *(float *)(iVar6 + 0x30) + fVar2 * local_c0 + fVar1 * local_d0 + fVar3 * local_b0;
      local_9c = *(float *)(iVar6 + 0x34) + local_ac * fVar3 + local_cc * fVar1 + local_bc * fVar2;
      local_98 = *(float *)(iVar6 + 0x38) + fVar3 * local_a8 + local_b8 * fVar2 + local_c8 * fVar1;
      local_f4 = local_e4;
      local_94 = *(float *)(iVar6 + 0x3c) + 0.0;
      local_d4 = pfVar7[1];
      local_f0 = iVar8;
      (**(code **)(*param_3 + (*(byte *)(local_d8 * 0x20 + *param_3 + 0x194 + iVar5) + 0x7b) * 0x14)
      )(&local_f4,param_2,param_3,param_4);
      iVar8 = iVar8 + 1;
      pfVar7 = pfVar7 + 4;
    } while (iVar8 < *(int *)(iVar4 + 0x10));
  }
  return;
}



// 00a91be0  hkMultiSphereAgent::vf04

void hkMultiSphereAgent::vf04
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  undefined1 *local_f4;
  int local_f0;
  float *local_ec;
  int *local_e8;
  undefined1 local_e4 [16];
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
  iVar4 = *param_1;
  Havok::hk_00a88c20(param_1[2]);
  hkSphereShape::ctor_dtor(0);
  iVar5 = *(int *)(in_ECX + 0xc);
  iVar7 = *(int *)(in_ECX + 0x10) + -1;
  local_ec = &local_d0;
  local_e8 = param_1;
  if (-1 < iVar7) {
    pfVar6 = (float *)(iVar7 * 0x10 + 0x28 + iVar4);
    do {
      fVar1 = pfVar6[-2];
      iVar4 = param_1[2];
      fVar2 = pfVar6[-1];
      local_f4 = local_e4;
      fVar3 = *pfVar6;
      local_a0 = *(float *)(iVar4 + 0x30) + fVar2 * local_c0 + fVar1 * local_d0 + fVar3 * local_b0;
      local_9c = *(float *)(iVar4 + 0x34) + local_ac * fVar3 + local_cc * fVar1 + local_bc * fVar2;
      local_98 = *(float *)(iVar4 + 0x38) + fVar3 * local_a8 + local_b8 * fVar2 + local_c8 * fVar1;
      local_94 = *(float *)(iVar4 + 0x3c) + 0.0;
      local_d4 = pfVar6[1];
      local_f0 = iVar7;
      (**(code **)(**(int **)(iVar5 + 4) + 0x10))(&local_f4,param_2,param_3,param_4,param_5);
      iVar7 = iVar7 + -1;
      pfVar6 = pfVar6 + -4;
    } while (-1 < iVar7);
  }
  return;
}



// 00a91d50  Havok::hk_00a91d50

void Havok::hk_00a91d50(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5
                       )

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined1 *local_f4;
  int local_f0;
  float *local_ec;
  int *local_e8;
  undefined1 local_e4 [12];
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
  iVar4 = *param_1;
  hk_00a88c20(param_1[2]);
  hkSphereShape::ctor_dtor(0);
  local_e8 = param_1;
  local_ec = &local_d0;
  iVar5 = *(int *)(*param_2 + 0xc);
  iVar8 = 0;
  if (0 < *(int *)(iVar4 + 0x10)) {
    pfVar7 = (float *)(iVar4 + 0x28);
    do {
      fVar1 = pfVar7[-2];
      iVar6 = param_1[2];
      fVar2 = pfVar7[-1];
      fVar3 = *pfVar7;
      local_a0 = fVar2 * local_c0 + fVar1 * local_d0 + fVar3 * local_b0 + *(float *)(iVar6 + 0x30);
      local_9c = *(float *)(iVar6 + 0x34) + local_ac * fVar3 + local_cc * fVar1 + local_bc * fVar2;
      local_98 = *(float *)(iVar6 + 0x38) + fVar3 * local_a8 + local_b8 * fVar2 + local_c8 * fVar1;
      local_f4 = local_e4;
      local_94 = *(float *)(iVar6 + 0x3c) + 0.0;
      local_d4 = pfVar7[1];
      local_f0 = iVar8;
      (**(code **)(*param_3 + 0x9a0 +
                  (uint)*(byte *)(local_d8 * 0x20 + *param_3 + 0x194 + iVar5) * 0x14))
                (&local_f4,param_2,param_3,param_4,param_5);
      iVar8 = iVar8 + 1;
      pfVar7 = pfVar7 + 4;
    } while (iVar8 < *(int *)(iVar4 + 0x10));
  }
  return;
}



// 00a91ee0  hkMultiSphereAgent::vf02

void hkMultiSphereAgent::vf02(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  int *piVar8;
  undefined1 *local_f4;
  int local_f0;
  float *local_ec;
  int *local_e8;
  undefined1 local_e4 [16];
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
  iVar4 = *param_1;
  Havok::hk_00a88c20(param_1[2]);
  hkSphereShape::ctor_dtor(0);
  piVar8 = *(int **)(in_ECX + 0xc);
  iVar5 = *(int *)(in_ECX + 0x10);
  local_ec = &local_d0;
  local_e8 = param_1;
  while( true ) {
    iVar5 = iVar5 + -1;
    if (iVar5 < 0) {
      return;
    }
    pfVar7 = (float *)((*piVar8 + 2) * 0x10 + iVar4);
    fVar1 = *pfVar7;
    iVar6 = param_1[2];
    fVar2 = pfVar7[1];
    local_f4 = local_e4;
    fVar3 = pfVar7[2];
    local_a0 = *(float *)(iVar6 + 0x30) + fVar2 * local_c0 + fVar1 * local_d0 + fVar3 * local_b0;
    local_9c = *(float *)(iVar6 + 0x34) + local_ac * fVar3 + local_cc * fVar1 + local_bc * fVar2;
    local_98 = *(float *)(iVar6 + 0x38) + fVar3 * local_a8 + local_b8 * fVar2 + local_c8 * fVar1;
    local_94 = *(float *)(iVar6 + 0x3c) + 0.0;
    local_d4 = pfVar7[3];
    local_f0 = iVar5;
    (**(code **)(*(int *)piVar8[1] + 8))(&local_f4,param_2,param_3,param_4);
    if (*(char *)(param_4 + 4) != '\0') break;
    piVar8 = piVar8 + 2;
  }
  return;
}



// 00a92050  Havok::hk_00a92050

void Havok::hk_00a92050(int *param_1,int *param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined1 *local_f4;
  int local_f0;
  float *local_ec;
  int *local_e8;
  undefined1 local_e4 [12];
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  
  iVar4 = *param_1;
  hk_00a88c20(param_1[2]);
  hkSphereShape::ctor_dtor(0);
  local_e8 = param_1;
  local_ec = &local_d0;
  iVar5 = *(int *)(*param_2 + 0xc);
  iVar8 = 0;
  if (0 < *(int *)(iVar4 + 0x10)) {
    pfVar7 = (float *)(iVar4 + 0x28);
    do {
      fVar1 = pfVar7[-2];
      iVar6 = param_1[2];
      fVar2 = pfVar7[-1];
      fVar3 = *pfVar7;
      local_a0 = fVar2 * local_c0 + fVar1 * local_d0 + fVar3 * local_b0 + *(float *)(iVar6 + 0x30);
      local_9c = *(float *)(iVar6 + 0x34) + local_ac * fVar3 + local_cc * fVar1 + local_bc * fVar2;
      local_98 = *(float *)(iVar6 + 0x38) + fVar3 * local_a8 + local_b8 * fVar2 + local_c8 * fVar1;
      local_f4 = local_e4;
      local_94 = *(float *)(iVar6 + 0x3c) + 0.0;
      local_d4 = pfVar7[1];
      local_f0 = iVar8;
      (**(code **)(*param_3 + 0x998 +
                  (uint)*(byte *)(local_d8 * 0x20 + *param_3 + 0x194 + iVar5) * 0x14))
                (&local_f4,param_2,param_3,param_4);
      if (*(char *)(param_4 + 4) != '\0') {
        return;
      }
      iVar8 = iVar8 + 1;
      pfVar7 = pfVar7 + 4;
    } while (iVar8 < *(int *)(iVar4 + 0x10));
  }
  return;
}



// 00a921e0  hkMultiSphereAgent::ctor_dtor

undefined4 *
hkMultiSphereAgent::ctor_dtor(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *in_ECX;
  float *pfVar9;
  int iVar10;
  undefined1 *local_f4;
  int local_f0;
  float *local_ec;
  int *local_e8;
  undefined1 local_e4 [12];
  int local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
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
  
  in_ECX[2] = param_4;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  piVar1 = in_ECX + 3;
  *piVar1 = (int)(in_ECX + 6);
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000004;
  iVar10 = *param_1;
  iVar6 = *(int *)(iVar10 + 0x10);
  if ((int)(in_ECX[5] & 0x3fffffff) < iVar6) {
    iVar8 = (in_ECX[5] & 0x3fffffff) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar1,iVar8,8);
  }
  hkSphereShape::ctor_dtor(0);
  Havok::hk_00a88c20(param_1[2]);
  local_e8 = param_1;
  local_ec = &local_d0;
  pfVar9 = (float *)(iVar10 + 0x20);
  if (0 < iVar6) {
    iVar10 = 0;
    do {
      fVar3 = *pfVar9;
      iVar8 = param_1[2];
      fVar4 = pfVar9[1];
      fVar5 = pfVar9[2];
      local_80 = fVar4 * local_c0 + fVar3 * local_d0 + fVar5 * local_b0;
      local_7c = local_ac * fVar5 + local_cc * fVar3 + local_bc * fVar4;
      local_78 = fVar5 * local_a8 + local_b8 * fVar4 + local_c8 * fVar3;
      local_a0 = local_80 + *(float *)(iVar8 + 0x30);
      local_9c = local_7c + *(float *)(iVar8 + 0x34);
      local_98 = local_78 + *(float *)(iVar8 + 0x38);
      local_94 = *(float *)(iVar8 + 0x3c) + 0.0;
      local_90 = *(float *)(iVar8 + 0x40) + local_80;
      local_8c = *(float *)(iVar8 + 0x44) + local_7c;
      local_88 = *(float *)(iVar8 + 0x48) + local_78;
      local_84 = *(float *)(iVar8 + 0x4c) + 0.0;
      local_80 = *(float *)(iVar8 + 0x50) + local_80;
      local_7c = local_7c + *(float *)(iVar8 + 0x54);
      local_f4 = local_e4;
      local_78 = local_78 + *(float *)(iVar8 + 0x58);
      local_74 = *(float *)(iVar8 + 0x5c) + 0.0;
      local_d4 = pfVar9[3];
      piVar2 = (int *)(*piVar1 + in_ECX[4] * 8);
      in_ECX[4] = in_ECX[4] + 1;
      iVar7 = *param_3;
      iVar8 = iVar7 + 0x594;
      if ((char)param_3[4] == '\0') {
        iVar8 = iVar7 + 0x194;
      }
      local_f0 = iVar10;
      iVar8 = (**(code **)(iVar7 + 0x994 +
                          (uint)*(byte *)(local_d8 * 0x20 + iVar8 + *(int *)(*param_2 + 0xc)) * 0x14
                          ))(&local_f4,param_2,param_3,param_4);
      *piVar2 = iVar10;
      iVar10 = iVar10 + 1;
      pfVar9 = pfVar9 + 4;
      piVar2[1] = iVar8;
    } while (iVar10 < iVar6);
  }
  return in_ECX;
}



// 00a924e0  Havok_InitFlipCollectors

/* AI name (med): Registers Havok flip collector function table */

void Havok_InitFlipCollectors(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a92490;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0xffffffff,0x10);
  local_14 = &LAB_00a92450;
  local_10 = Havok::hk_00a92050;
  local_c = Havok::hk_00a91a60;
  local_8 = Havok::hk_00a91d50;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x10,0xffffffff);
  return;
}



// 00a92640  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a92050(param_2,param_1,param_3,&local_c);
  return;
}



// 00a92680  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a91a60(param_2,param_1,param_3,&local_c);
  return;
}



// 00a926c0  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    Havok::hk_00a91d50(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  Havok::hk_00a91d50(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a92820  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar1 * 8,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a92860  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar1 * 8,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a928d0  hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf07

void hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf07(void)

{
  return;
}



// 00a928e0  hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf02

void hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  hkMultiSphereAgent::vf02(param_2,param_1,param_3,&local_c);
  return;
}



// 00a92920  hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf03

void hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkMultiSphereAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a92960  hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf05

void hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkMultiSphereAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a92ad0  hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf00

void hkSymmetricAgentLinearCast<hkMultiSphereAgent>::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar1 * 8,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a92b40  hkMultiSphereAgent::vf00

void hkMultiSphereAgent::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar1 * 8,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a92be0  hkSymmetricAgent<hkMultiSphereAgent>::vf04

void hkSymmetricAgent<hkMultiSphereAgent>::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined ***pppuVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = -(float)param_3[8];
  puVar2 = param_3;
  puVar3 = local_50;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = hkSymmetricAgentFlipCastCollector::vftable;
  if (param_5 == 0) {
    pppuVar4 = (undefined ***)0x0;
  }
  else {
    local_80 = hkSymmetricAgentFlipCastCollector::vftable;
    local_7c = 0x7f7fffee;
    local_70 = param_3[8];
    local_6c = param_3[9];
    local_68 = param_3[10];
    local_64 = param_3[0xb];
    local_60 = param_5;
    pppuVar4 = &local_80;
  }
  hkMultiSphereAgent::vf04(param_2,param_1,local_50,&local_b0,pppuVar4);
  return;
}



// 00a92cd0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar1 * 8,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a92d10  hkSymmetricAgent<hkMultiSphereAgent>::vf00

void hkSymmetricAgent<hkMultiSphereAgent>::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[5];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar1 * 8,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a92d80  hkBvAgent::vf06

void hkBvAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  (**(code **)(*(int *)in_ECX[3] + 0x18))(param_1);
  if ((int *)in_ECX[4] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[4] + 0x18))(param_1);
    in_ECX[4] = 0;
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a92dc0  hkBvAgent::vf08

void hkBvAgent::vf08(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x20))(param_1);
  if (*(int *)(in_ECX + 0x10) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x20))(param_1);
  }
  return;
}



// 00a92df0  hkBvAgent::vf09

void hkBvAgent::vf09(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x24))(param_1,param_2,param_3);
  if (*(int *)(in_ECX + 0x10) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x24))(unaff_EDI,unaff_ESI,param_3);
  }
  return;
}



// 00a92e40  hkBvAgent::vf0A

void hkBvAgent::vf0A(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00a92e4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x28))();
  return;
}



// 00a92e60  hkBvAgent::vf0B

void hkBvAgent::vf0B(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00a92e6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))();
  return;
}



// 00a92e80  hkBvAgent::vf0C

void hkBvAgent::vf0C(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00a92e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x30))();
  return;
}



// 00a92ea0  hkBvAgent::vf07

void hkBvAgent::vf07(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined4 local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  local_8 = param_1[2];
  local_4 = param_1;
  local_c = param_1[1];
  local_10 = *(undefined4 *)(*param_1 + 0x10);
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x1c))(&local_10,param_2,param_3,param_4);
  if (*(int *)(in_ECX + 0x10) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))
              ((int)register0x00000010 + -0x20,local_8,param_3,param_4);
  }
  return;
}



// 00a92f20  hkBvAgent::ctor_dtor

void hkBvAgent::ctor_dtor(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = param_4;
  *in_ECX = vftable;
  local_8 = param_1[2];
  local_4 = param_1;
  local_10 = *(int *)(*param_1 + 0x10);
  local_c = param_1[1];
  iVar1 = *param_3;
  iVar3 = iVar1 + 0x594;
  if ((char)param_3[4] == '\0') {
    iVar3 = iVar1 + 0x194;
  }
  uVar2 = (**(code **)(iVar1 + 0x994 +
                      (uint)*(byte *)(*(int *)(local_10 + 0xc) * 0x20 + iVar3 +
                                     *(int *)(*param_2 + 0xc)) * 0x14))
                    (&local_10,param_2,param_3,param_4);
  in_ECX[3] = uVar2;
  in_ECX[4] = 0;
  return;
}



// 00a93000  hkBvAgent::vf05

void hkBvAgent::vf05(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  char unaff_DI;
  int unaff_retaddr;
  undefined1 auStack_1a [2];
  undefined **local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "LthkBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 4;
  }
  local_8 = param_1[2];
  iVar2 = *param_1;
  local_4 = param_1;
  local_c = param_1[1];
  local_10 = *(undefined4 *)(iVar2 + 0x10);
  local_18 = hkFlagCdBodyPairCollector::vftable;
  local_14 = local_14 & 0xffffff00;
  (**(code **)(**(int **)(in_ECX + 0xc) + 8))(&local_10,param_2,param_3,&local_18);
  if (unaff_DI == '\0') {
    if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))(*(undefined4 *)(unaff_retaddr + 4));
      *(undefined4 *)(in_ECX + 0x10) = 0;
    }
  }
  else {
    local_4 = TlsGetValue(DAT_0195b8f8);
    puVar1 = (undefined4 *)local_4[1];
    if (puVar1 < (undefined4 *)local_4[3]) {
      *puVar1 = "Stchild";
      uVar4 = rdtsc();
      local_c = (int)uVar4;
      puVar1[1] = local_c;
      local_4[1] = (int)(puVar1 + 3);
    }
    if (*(int *)(in_ECX + 0x10) == 0) {
      local_c = *(int *)(*param_2 + 0xc);
      iVar3 = *param_3;
      iVar7 = iVar3 + 0x594;
      if ((char)param_3[4] == '\0') {
        iVar7 = iVar3 + 0x194;
      }
      uVar6 = (**(code **)(iVar3 + 0x994 +
                          (uint)*(byte *)(*(int *)(*(int *)(iVar2 + 0x18) + 0xc) * 0x20 + iVar7 +
                                         local_c) * 0x14))
                        (auStack_1a + -6,param_2,param_3,*(undefined4 *)(in_ECX + 8));
      *(undefined4 *)(in_ECX + 0x10) = uVar6;
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x14))(auStack_1a + -6,param_2,param_3,unaff_retaddr);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}



// 00a931a0  hkBvAgent::vf04

void hkBvAgent::vf04(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int unaff_EBX;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  int iStack_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int *local_44;
  undefined **local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 local_14;
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LthkBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar3 = rdtsc();
    local_5c = (undefined4)uVar3;
    puVar1[1] = local_5c;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  local_48 = param_1[2];
  local_54 = *param_1;
  local_44 = param_1;
  local_4c = param_1[1];
  local_50 = *(undefined4 *)(local_54 + 0x10);
  local_14 = 0x7f7fffee;
  local_3c = 0x7f7fffee;
  local_40 = hkSimpleClosestContactCollector::vftable;
  local_38 = 0;
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(&local_50,param_2,param_3,&local_40,&local_40);
  if ((char)local_4c != '\0') {
    pvVar4 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = "Stchild";
      uVar3 = rdtsc();
      puVar1[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
    iStack_64 = *(int *)(unaff_EBX + 0x18);
    uStack_60 = *(undefined4 *)(iStack_58 + 4);
    if (*(int *)(in_ECX + 0x10) == 0) {
      iVar2 = *param_3;
      iVar6 = iVar2 + 0x594;
      if ((char)param_3[4] == '\0') {
        iVar6 = iVar2 + 0x194;
      }
      uVar5 = (**(code **)(iVar2 + 0x994 +
                          (uint)*(byte *)(*(int *)(iStack_64 + 0xc) * 0x20 + iVar6 +
                                         *(int *)(*param_2 + 0xc)) * 0x14))
                        (&iStack_64,param_2,param_3,*(undefined4 *)(in_ECX + 8));
      *(undefined4 *)(in_ECX + 0x10) = uVar5;
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(&iStack_64,param_2,param_3,param_4,param_5);
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}



// 00a93340  hkSimpleClosestContactCollector::ctor_dtor

void hkSimpleClosestContactCollector::ctor_dtor
               (int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int local_50;
  int local_4c;
  int local_48;
  int *local_44;
  undefined **local_40;
  undefined4 local_3c;
  char local_38;
  undefined4 local_14;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "LthkBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 4;
  }
  local_48 = param_1[2];
  iVar2 = *param_1;
  local_44 = param_1;
  local_4c = param_1[1];
  local_50 = *(int *)(iVar2 + 0x10);
  iVar3 = *(int *)(*param_2 + 0xc);
  local_14 = 0x7f7fffee;
  local_3c = 0x7f7fffee;
  local_40 = vftable;
  local_38 = '\0';
  (**(code **)(*param_3 + 0x9a0 +
              (uint)*(byte *)(*(int *)(local_50 + 0xc) * 0x20 + *param_3 + 0x194 + iVar3) * 0x14))
            (&local_50,param_2,param_3,&local_40,&local_40);
  if (local_38 != '\0') {
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar1 = "Stchild";
      uVar4 = rdtsc();
      puVar1[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
    }
    local_4c = local_44[1];
    local_50 = *(int *)(iVar2 + 0x18);
    (**(code **)(*param_3 + 0x9a0 +
                (uint)*(byte *)(*(int *)(local_50 + 0xc) * 0x20 + *param_3 + 0x194 + iVar3) * 0x14))
              (&local_50,param_2,param_3,param_4,param_5);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}



// 00a934c0  hkBvAgent::vf03

void hkBvAgent::vf03(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  int in_ECX;
  char unaff_BL;
  int iVar7;
  undefined4 unaff_retaddr;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "LthkBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 4;
  }
  local_8 = param_1[2];
  iVar2 = *param_1;
  local_4 = param_1;
  local_c = param_1[1];
  local_10 = *(undefined4 *)(iVar2 + 0x10);
  local_18 = hkFlagCdBodyPairCollector::vftable;
  local_14 = local_14 & 0xffffff00;
  (**(code **)(**(int **)(in_ECX + 0xc) + 8))(&local_10,param_2,param_3,&local_18);
  if (unaff_BL != '\0') {
    local_4 = TlsGetValue(DAT_0195b8f8);
    puVar1 = (undefined4 *)local_4[1];
    if (puVar1 < (undefined4 *)local_4[3]) {
      *puVar1 = "Stchild";
      uVar4 = rdtsc();
      local_c = (int)uVar4;
      puVar1[1] = local_c;
      local_4[1] = (int)(puVar1 + 3);
    }
    if (*(int *)(in_ECX + 0x10) == 0) {
      local_c = *(int *)(*param_2 + 0xc);
      iVar3 = *param_3;
      iVar7 = iVar3 + 0x594;
      if ((char)param_3[4] == '\0') {
        iVar7 = iVar3 + 0x194;
      }
      uVar6 = (**(code **)(iVar3 + 0x994 +
                          (uint)*(byte *)(*(int *)(*(int *)(iVar2 + 0x18) + 0xc) * 0x20 + iVar7 +
                                         local_c) * 0x14))
                        ((int)register0x00000010 + -0x20,param_2,param_3,*(undefined4 *)(in_ECX + 8)
                        );
      *(undefined4 *)(in_ECX + 0x10) = uVar6;
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))
              ((int)register0x00000010 + -0x20,param_2,param_3,unaff_retaddr);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}



// 00a93640  hkFlagCdBodyPairCollector::ctor_dtor

void hkFlagCdBodyPairCollector::ctor_dtor(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined **local_18;
  char local_14;
  int local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "LthkBvAgent";
    puVar1[3] = "StcheckBvShape";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 4;
  }
  local_8 = param_1[2];
  local_4 = param_1;
  local_c = param_1[1];
  iVar2 = *param_1;
  local_10 = *(int *)(iVar2 + 0x10);
  iVar3 = *(int *)(*param_2 + 0xc);
  local_18 = vftable;
  local_14 = '\0';
  (**(code **)(*param_3 + 0x998 +
              (uint)*(byte *)(*(int *)(local_10 + 0xc) * 0x20 + *param_3 + 0x194 + iVar3) * 0x14))
            (&local_10,param_2,param_3,&local_18);
  if (local_14 != '\0') {
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar1 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar1 = "Stchild";
      uVar4 = rdtsc();
      puVar1[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
    }
    local_c = local_4[1];
    local_10 = *(int *)(iVar2 + 0x18);
    (**(code **)(*param_3 +
                (*(byte *)(*(int *)(local_10 + 0xc) * 0x20 + *param_3 + 0x194 + iVar3) + 0x7b) *
                0x14))(&local_10,param_2,param_3,param_4);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  return;
}



// 00a937a0  hkBvAgent::vf02

void hkBvAgent::vf02(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  undefined4 local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TthkBvAgent";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_8 = param_1[2];
  local_4 = param_1;
  local_c = param_1[1];
  local_10 = *(undefined4 *)(*param_1 + 0x10);
  (**(code **)(**(int **)(in_ECX + 0xc) + 8))(&local_10,param_2,param_3,param_4);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a93850  Havok::hk_00a93850

void Havok::hk_00a93850(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TthkBvAgent";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_8 = param_1[2];
  local_4 = param_1;
  local_10 = *(int *)(*param_1 + 0x10);
  local_c = param_1[1];
  (**(code **)(*param_3 + 0x998 +
              (uint)*(byte *)(*(int *)(local_10 + 0xc) * 0x20 + *(int *)(*param_2 + 0xc) + 0x194 +
                             *param_3) * 0x14))(&local_10,param_2,param_3,param_4);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a93970  Physics_RegisterFlipCollectors

/* AI name (med): Registers Havok symmetric flip collector function tables */

void Physics_RegisterFlipCollectors(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a93920;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0xffffffff,0x19);
  local_14 = &LAB_00a92fc0;
  local_10 = Havok::hk_00a93850;
  local_c = hkFlagCdBodyPairCollector::ctor_dtor;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x19,0xffffffff);
  return;
}



// 00a93a30  hkBvAgent::vf00

void hkBvAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a93a70  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a93850(param_2,param_1,param_3,&local_c);
  return;
}



// 00a93ab0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  hkFlagCdBodyPairCollector::ctor_dtor(param_2,param_1,param_3,&local_c);
  return;
}



// 00a93af0  hkSymmetricAgentFlipCastCollector::ctor_dtor

void hkSymmetricAgentFlipCastCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = (float)param_3[8];
  puVar3 = param_3;
  puVar4 = local_50;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = vftable;
  local_30 = -fVar1;
  if (param_5 == 0) {
    hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  hkSimpleClosestContactCollector::ctor_dtor(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a93c20  hkSymmetricAgentLinearCast<hkBvAgent>::vf07

void hkSymmetricAgentLinearCast<hkBvAgent>::vf07
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkBvAgent::vf07(param_2,param_1,param_3,param_4);
  return;
}



// 00a93c40  hkSymmetricAgentLinearCast<hkBvAgent>::vf02

void hkSymmetricAgentLinearCast<hkBvAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  hkBvAgent::vf02(param_2,param_1,param_3,&local_c);
  return;
}



// 00a93c80  hkSymmetricAgentLinearCast<hkBvAgent>::vf03

void hkSymmetricAgentLinearCast<hkBvAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkBvAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a93cc0  hkSymmetricAgentLinearCast<hkBvAgent>::vf05

void hkSymmetricAgentLinearCast<hkBvAgent>::vf05
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  
  fVar2 = (float)param_4[0xc0c];
  pfVar9 = (float *)*param_4;
  hkBvAgent::vf05(param_2,param_1,param_3,param_4);
  if (pfVar9 < (float *)*param_4) {
    pfVar8 = pfVar9 + 6;
    do {
      fVar3 = pfVar8[1];
      pfVar10 = pfVar9 + 0xc;
      *pfVar9 = *pfVar9 + fVar3 * pfVar8[-2];
      pfVar8[-5] = pfVar8[-1] * fVar3 + pfVar8[-5];
      pfVar8[-4] = *pfVar8 * fVar3 + pfVar8[-4];
      pfVar8[-3] = fVar3 * pfVar8[1] + pfVar8[-3];
      pfVar8[-2] = -pfVar8[-2];
      pfVar8[-1] = -pfVar8[-1];
      *pfVar8 = -*pfVar8;
      pfVar8[1] = pfVar8[1];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar10;
    } while (pfVar10 < (float *)*param_4);
  }
  if ((float)param_4[0xc0c] != fVar2) {
    param_4[0xc08] = (uint)-(float)param_4[0xc08];
    param_4[0xc09] = (uint)-(float)param_4[0xc09];
    param_4[0xc0a] = (uint)-(float)param_4[0xc0a];
    uVar4 = *(undefined1 *)((int)param_4 + 0x304b);
    bVar5 = *(byte *)((int)param_4 + 0x3049);
    *(undefined1 *)((int)param_4 + 0x304b) = *(undefined1 *)((int)param_4 + 0x304a);
    uVar7 = param_4[0xc12];
    *(undefined1 *)((int)param_4 + 0x304a) = uVar4;
    *(byte *)(param_4 + 0xc12) = bVar5;
    *(byte *)((int)param_4 + 0x3049) = (byte)uVar7;
    iVar1 = (bVar5 - 1) + (uint)(byte)uVar7;
    uVar7 = param_4[0xc10];
    *(undefined2 *)(param_4 + 0xc10) = *(undefined2 *)((int)param_4 + iVar1 * 2 + 0x3040);
    *(short *)((int)param_4 + iVar1 * 2 + 0x3040) = (short)uVar7;
    if (((byte)param_4[0xc12] & *(byte *)((int)param_4 + 0x3049)) == 2) {
      uVar6 = *(undefined2 *)((int)param_4 + 0x3042);
      *(short *)((int)param_4 + 0x3042) = (short)param_4[0xc11];
      *(undefined2 *)(param_4 + 0xc11) = uVar6;
    }
  }
  return;
}



// 00a93e30  hkSymmetricAgentLinearCast<hkBvAgent>::vf00

void hkSymmetricAgentLinearCast<hkBvAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a93eb0  hkSymmetricAgent<hkBvAgent>::vf04

void hkSymmetricAgent<hkBvAgent>::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined ***pppuVar4;
  undefined **local_b0;
  undefined4 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = -(float)param_3[8];
  puVar2 = param_3;
  puVar3 = local_50;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_2c = -(float)param_3[9];
  local_28 = -(float)param_3[10];
  local_24 = -(float)param_3[0xb];
  local_a0 = param_3[8];
  local_ac = 0x7f7fffee;
  local_9c = param_3[9];
  local_98 = param_3[10];
  local_94 = param_3[0xb];
  local_90 = param_4;
  local_b0 = hkSymmetricAgentFlipCastCollector::vftable;
  if (param_5 == 0) {
    pppuVar4 = (undefined ***)0x0;
  }
  else {
    local_80 = hkSymmetricAgentFlipCastCollector::vftable;
    local_7c = 0x7f7fffee;
    local_70 = param_3[8];
    local_6c = param_3[9];
    local_68 = param_3[10];
    local_64 = param_3[0xb];
    local_60 = param_5;
    pppuVar4 = &local_80;
  }
  hkBvAgent::vf04(param_2,param_1,local_50,&local_b0,pppuVar4);
  return;
}



// 00a93fa0  hkSymmetricAgent<hkBvAgent>::vf00

void hkSymmetricAgent<hkBvAgent>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a93fe0  Havok_RegisterAgentPairs

/* AI name (med): registers a list of agent type pairs */

void Havok_RegisterAgentPairs(void)

{
  List_UpsertPairUnique(3,1);
  List_UpsertPairUnique(5,1);
  List_UpsertPairUnique(6,1);
  List_UpsertPairUnique(7,1);
  List_UpsertPairUnique(4,1);
  List_UpsertPairUnique(8,1);
  List_UpsertPairUnique(9,1);
  List_UpsertPairUnique(0xc,1);
  List_UpsertPairUnique(0xd,1);
  List_UpsertPairUnique(0xf,1);
  List_UpsertPairUnique(0x12,2);
  List_UpsertPairUnique(10,2);
  List_UpsertPairUnique(0x1b,0x13);
  List_UpsertPairUnique(0xb,0x13);
  List_UpsertPairUnique(1,0x18);
  List_UpsertPairUnique(0x1a,0x15);
  List_UpsertPairUnique(0x16,0x15);
  return;
}



// 00a940b0  Debug_HavokShapeTypeName

/* AI name (high): maps Havok shape type id to name string */

char * Debug_HavokShapeTypeName(undefined4 param_1)

{
  switch(param_1) {
  default:
    return "unknown";
  case 1:
    return "HK_SHAPE_CONVEX";
  case 2:
    return "HK_SHAPE_COLLECTION";
  case 3:
    return "HK_SHAPE_SPHERE";
  case 4:
    return "HK_SHAPE_CYLINDER";
  case 5:
    return "HK_SHAPE_TRIANGLE";
  case 6:
    return "HK_SHAPE_BOX";
  case 7:
    return "HK_SHAPE_CAPSULE";
  case 8:
    return "HK_SHAPE_CONVEX_VERTICES";
  case 9:
    return "HK_SHAPE_PACKED_CONVEX_VERTICES";
  case 10:
    return "HK_SHAPE_LIST";
  case 0xb:
    return "HK_SHAPE_MOPP_EMBEDDED";
  case 0xc:
    return "HK_SHAPE_CONVEX_TRANSLATE";
  case 0xd:
    return "HK_SHAPE_CONVEX_TRANSFORM";
  case 0xf:
    return "HK_SHAPE_CONVEX_PIECE";
  case 0x10:
    return "HK_SHAPE_MULTI_SPHERE";
  case 0x11:
    return "HK_SHAPE_CONVEX_LIST";
  case 0x12:
    return "HK_SHAPE_TRIANGLE_COLLECTION";
  case 0x13:
    return "HK_SHAPE_BV_TREE";
  case 0x14:
    return "HK_SHAPE_MULTI_RAY";
  case 0x15:
    return "HK_SHAPE_HEIGHT_FIELD";
  case 0x16:
    return "HK_SHAPE_SAMPLED_HEIGHT_FIELD";
  case 0x17:
    return "HK_SHAPE_TRI_PATCH";
  case 0x18:
    return "HK_SHAPE_SPHERE_REP";
  case 0x19:
    return "HK_SHAPE_BV";
  case 0x1a:
    return "HK_SHAPE_PLANE";
  case 0x1b:
    return "HK_SHAPE_MOPP";
  case 0x1c:
    return "HK_SHAPE_TRANSFORM";
  case 0x1d:
    return "HK_SHAPE_PHANTOM_CALLBACK";
  case 0x1e:
    return "HK_SHAPE_USER0";
  case 0x1f:
    return "HK_SHAPE_USER1";
  case 0x20:
    return "HK_SHAPE_USER2";
  case 0xffffffff:
    return "HK_SHAPE_ALL";
  }
}



// 00a94220  hkCollisionAgent::vf08

void hkCollisionAgent::vf08(void)

{
  return;
}



// 00a94230  hkCollisionAgent::vf09

void hkCollisionAgent::vf09(void)

{
  return;
}



// 00a94240  hkCollisionAgent::vf0A

void hkCollisionAgent::vf0A(void)

{
  return;
}



// 00a94250  hkCollisionAgent::vf0B

void hkCollisionAgent::vf0B(void)

{
  return;
}



// 00a94260  hkCollisionAgent::vf0C

void hkCollisionAgent::vf0C(void)

{
  return;
}



// 00a94290  hkSymmetricAgentFlipCollector::vf01

void hkSymmetricAgentFlipCollector::vf01(int param_1)

{
  int in_ECX;
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  
  local_1c = *(undefined4 *)(param_1 + 0x20);
  local_20 = *(undefined4 *)(param_1 + 0x24);
  Havok::hk_00a74ae0(param_1);
  (**(code **)(**(int **)(in_ECX + 8) + 4))(local_40);
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(*(int *)(in_ECX + 8) + 4);
  return;
}



// 00a942e0  hkSymmetricAgentFlipCastCollector::vf01

void hkSymmetricAgentFlipCastCollector::vf01(float *param_1)

{
  float fVar1;
  int in_ECX;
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
  
  fVar1 = param_1[7];
  local_20 = param_1[9];
  local_1c = param_1[8];
  local_40 = *param_1 + fVar1 * *(float *)(in_ECX + 0x10);
  local_3c = *(float *)(in_ECX + 0x14) * fVar1 + param_1[1];
  local_38 = *(float *)(in_ECX + 0x18) * fVar1 + param_1[2];
  local_34 = fVar1 * *(float *)(in_ECX + 0x1c) + param_1[3];
  local_30 = -param_1[4];
  local_2c = -param_1[5];
  local_28 = -param_1[6];
  local_24 = param_1[7];
  (**(code **)(**(int **)(in_ECX + 0x20) + 4))(&local_40);
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(*(int *)(in_ECX + 0x20) + 4);
  return;
}



// 00a94380  hkSymmetricAgentFlipBodyCollector::vf01

void hkSymmetricAgentFlipBodyCollector::vf01(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 4))(param_2,param_1);
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(*(int *)(in_ECX + 8) + 4);
  return;
}



// 00a943e0  hkIterativeLinearCastAgent::vf04

void hkIterativeLinearCastAgent::vf04
               (undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int *param_4,int *param_5
               )

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *in_ECX;
  undefined **ppuStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_164 [16];
  undefined4 local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined **local_140;
  undefined4 local_13c;
  uint local_138;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined **ppuStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined4 local_114;
  undefined **ppuStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 *puStack_e8;
  undefined4 *puStack_e4;
  undefined1 auStack_e0 [48];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  
  local_114 = 0x7f7fffee;
  local_13c = 0x7f7fffee;
  local_154 = *param_3;
  local_14c = param_3[2];
  local_148 = param_3[3];
  local_150 = (float)param_3[0xd] + (float)param_3[1];
  local_144 = param_3[4];
  local_140 = hkSimpleClosestContactCollector::vftable;
  local_138 = local_138 & 0xffffff00;
  (**(code **)(*in_ECX + 0xc))(param_1,param_2,&local_154,&local_140);
  if ((char)local_148 != '\0') {
    ppuStack_1a0 = local_140;
    uStack_17c = param_2;
    puStack_180 = param_1;
    uStack_19c = local_13c;
    uStack_198 = local_138;
    uStack_194 = uStack_134;
    fStack_190 = fStack_130;
    fStack_18c = fStack_12c;
    fStack_188 = fStack_128;
    fStack_184 = fStack_124;
    if ((fStack_124 < (float)param_3[1]) && (param_5 != (int *)0x0)) {
      (**(code **)(*param_5 + 4))(&ppuStack_1a0);
    }
    fVar3 = (float)param_3[10] * fStack_128 +
            (float)param_3[8] * fStack_130 + (float)param_3[9] * fStack_12c;
    fVar2 = fVar3 + fStack_124;
    if (fVar2 <= 0.0) {
      if (0.0 <= (float)param_3[0xc] + fVar3) {
        return;
      }
      if (*(float *)param_3[0xe] < fStack_124) {
        ppuStack_120 = hkSimpleClosestContactCollector::vftable;
        fStack_184 = fStack_124 / (fStack_124 - fVar2);
        uStack_118 = 0;
        fStack_f4 = 3.40282e+38;
        uStack_11c = 0x7f7fffee;
        Havok::hk_00a88c20(param_1[2]);
        uStack_f0 = *param_1;
        puStack_e8 = auStack_e0;
        puStack_e4 = param_1;
        uStack_ec = param_1[1];
        iVar4 = *(int *)(param_3[0xe] + 4) + -1;
        if (-1 < iVar4) {
          do {
            iVar1 = param_1[2];
            fStack_f4 = 3.40282e+38;
            uStack_11c = 0x7f7fffee;
            uStack_118 = 0;
            fStack_b0 = *(float *)(iVar1 + 0x30) + fStack_184 * (float)param_3[8];
            fStack_ac = (float)param_3[9] * fStack_184 + *(float *)(iVar1 + 0x34);
            fStack_a8 = (float)param_3[10] * fStack_184 + *(float *)(iVar1 + 0x38);
            fStack_a4 = fStack_184 * (float)param_3[0xb] + *(float *)(iVar1 + 0x3c);
            (**(code **)(*in_ECX + 0xc))(&uStack_f0,param_2,auStack_164,&ppuStack_120);
            fVar3 = fStack_f4;
            fVar2 = (float)param_3[10] * fStack_f8 +
                    (float)param_3[9] * fStack_fc + (float)param_3[8] * fStack_100;
            if (0.0 <= fVar2) {
              return;
            }
            fVar2 = -fVar2;
            if (fVar2 < fVar2 * fStack_184 + fStack_f4) {
              return;
            }
            fVar2 = fStack_184 + fStack_f4 / fVar2;
            if ((float)param_4[1] < fVar2) {
              return;
            }
            ppuStack_1a0 = ppuStack_110;
            uStack_19c = uStack_10c;
            uStack_198 = uStack_108;
            uStack_194 = uStack_104;
            Havok::hk_00a76eb0(&fStack_100,fVar2);
          } while ((*(float *)param_3[0xe] < fVar3) && (iVar4 = iVar4 + -1, -1 < iVar4));
        }
        (**(code **)(*param_4 + 4))(&ppuStack_1a0);
        return;
      }
      if (fStack_124 <= 0.0) {
        fStack_184 = 0.0;
        (**(code **)(*param_4 + 4))(&ppuStack_1a0);
        return;
      }
      fStack_184 = fStack_124 / (fStack_124 - fVar2);
      if (fStack_184 <= (float)param_4[1]) {
        (**(code **)(*param_4 + 4))(&ppuStack_1a0);
        return;
      }
    }
  }
  return;
}



// 00a94830  hkSimpleClosestContactCollector::ctor_dtor

void hkSimpleClosestContactCollector::ctor_dtor
               (int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  int *piStack_170;
  int *piStack_16c;
  int local_154;
  float local_150;
  int local_14c;
  int local_148;
  int local_144;
  undefined **ppuStack_140;
  undefined4 uStack_13c;
  char cStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined **local_110;
  undefined4 local_10c;
  char local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float local_e4;
  int iStack_e0;
  int iStack_dc;
  undefined1 *puStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [48];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  
  local_e4 = 3.40282e+38;
  local_10c = 0x7f7fffee;
  local_154 = *param_3;
  local_14c = param_3[2];
  local_150 = (float)param_3[0xd] + (float)param_3[1];
  local_144 = param_3[4];
  local_148 = param_3[3];
  local_110 = vftable;
  local_108 = '\0';
  pcVar1 = *(code **)(*param_3 +
                     (*(byte *)(*(int *)(*param_1 + 0xc) * 0x20 + *(int *)(*param_2 + 0xc) + 0x194 +
                               *param_3) + 0x7b) * 0x14);
  (*pcVar1)(param_1,param_2,&local_154,&local_110);
  if (local_108 != '\0') {
    piStack_170 = param_1;
    fStack_180 = fStack_f0;
    piStack_16c = param_2;
    fStack_17c = fStack_ec;
    fStack_178 = fStack_e8;
    fStack_174 = local_e4;
    uStack_190 = uStack_100;
    uStack_18c = uStack_fc;
    uStack_188 = uStack_f8;
    uStack_184 = uStack_f4;
    if ((local_e4 < (float)param_3[1]) && (param_5 != (int *)0x0)) {
      (**(code **)(*param_5 + 4))(&uStack_190);
    }
    fVar5 = fStack_e8 * (float)param_3[10] +
            fStack_f0 * (float)param_3[8] + (float)param_3[9] * fStack_ec;
    fVar4 = fVar5 + local_e4;
    if (fVar4 <= 0.0) {
      if (0.0 <= (float)param_3[0xc] + fVar5) {
        return;
      }
      if (*(float *)param_3[0xe] < local_e4) {
        ppuStack_140 = vftable;
        fStack_174 = local_e4 / (local_e4 - fVar4);
        cStack_138 = '\0';
        fStack_114 = 3.40282e+38;
        uStack_13c = 0x7f7fffee;
        Havok::hk_00a88c20(param_1[2]);
        iStack_e0 = *param_1;
        puStack_d8 = auStack_d0;
        iStack_dc = param_1[1];
        iVar2 = *(int *)(param_3[0xe] + 4);
        piStack_d4 = param_1;
        do {
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) break;
          iVar3 = param_1[2];
          fStack_114 = 3.40282e+38;
          uStack_13c = 0x7f7fffee;
          cStack_138 = '\0';
          fStack_a0 = fStack_174 * (float)param_3[8] + *(float *)(iVar3 + 0x30);
          fStack_9c = (float)param_3[9] * fStack_174 + *(float *)(iVar3 + 0x34);
          fStack_98 = (float)param_3[10] * fStack_174 + *(float *)(iVar3 + 0x38);
          fStack_94 = fStack_174 * (float)param_3[0xb] + *(float *)(iVar3 + 0x3c);
          (*pcVar1)(&iStack_e0,param_2,&local_154,&ppuStack_140);
          fVar4 = fStack_114;
          if (cStack_138 == '\0') {
            return;
          }
          fVar5 = fStack_118 * (float)param_3[10] +
                  (float)param_3[9] * fStack_11c + fStack_120 * (float)param_3[8];
          if (0.0 <= fVar5) {
            return;
          }
          fVar5 = -fVar5;
          if (fVar5 < fVar5 * fStack_174 + fStack_114) {
            return;
          }
          fVar5 = fStack_174 + fStack_114 / fVar5;
          if ((float)param_4[1] < fVar5) {
            return;
          }
          uStack_190 = uStack_130;
          uStack_18c = uStack_12c;
          uStack_188 = uStack_128;
          uStack_184 = uStack_124;
          Havok::hk_00a76eb0(&fStack_120,fVar5);
        } while (*(float *)param_3[0xe] < fVar4);
        (**(code **)(*param_4 + 4))(&uStack_190);
        return;
      }
      if (local_e4 <= 0.0) {
        fStack_174 = 0.0;
        (**(code **)(*param_4 + 4))(&uStack_190);
        return;
      }
      fStack_174 = local_e4 / (local_e4 - fVar4);
      if (fStack_174 <= (float)param_4[1]) {
        (**(code **)(*param_4 + 4))(&uStack_190);
        return;
      }
    }
  }
  return;
}



// 00a94ca0  Table_ContainsTwoCharKey

/* AI guess (low): Str_ScanPrefixLoop - Loops over characters of parameter string, cut body
   AI guess (low): Table_ContainsTwoCharKey - loops entries comparing two-character key
   AI name (med): loops entries comparing two-character key */

void Table_ContainsTwoCharKey(undefined1 *param_1,char *param_2)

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



// 00a94ce0  Struct_ResetShortFields

/* AI guess (low): Struct_ResetShortFields - Zeroes short and byte fields of struct
   AI name (med): zeroes short and byte fields of struct */

void Struct_ResetShortFields(void)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 2) = 0;
  *(undefined2 *)(in_ECX + 6) = 0;
  *(undefined2 *)(in_ECX + 10) = 0;
  *(undefined2 *)(in_ECX + 0xe) = 0;
  *(undefined2 *)(in_ECX + 0x12) = 0;
  *(undefined2 *)(in_ECX + 0x16) = 0;
  *(undefined2 *)(in_ECX + 0x1a) = 0;
  *(undefined2 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  return;
}



// 00a94d10  Havok_PushSlotIfFree

/* AI name (med): appends entry to eight-slot array if space */

uint Havok_PushSlotIfFree(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  int in_ECX;
  
  puVar2 = param_3;
  bVar1 = *(byte *)(in_ECX + 0x21);
  if (8 < bVar1) {
    return 0xffffffff;
  }
  pcVar3 = (char *)Table_ContainsTwoCharKey(&param_3,param_3);
  if ((*pcVar3 == '\0') && (uVar4 = (uint)bVar1, uVar4 < 8)) {
    *(undefined4 *)(in_ECX + uVar4 * 4) = *puVar2;
    *(char *)(in_ECX + 0x21) = *(char *)(in_ECX + 0x21) + '\x01';
    return uVar4;
  }
  return 0xffffffff;
}



// 00a94d60  Array_RemoveSlotSwapLast

/* AI guess (low): Unk_Leaf_00a94d60 - Small leaf, no callees or strings
   AI guess (low): Unk_RemoveSlotFromCount - Copies last array slot, decrements count byte
   AI name (med): copies last slot into removed index, decrements count */

void Array_RemoveSlotSwapLast(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x22) = 0;
  *(undefined4 *)(in_ECX + param_1 * 4) =
       *(undefined4 *)(in_ECX + -4 + (uint)*(byte *)(in_ECX + 0x21) * 4);
  *(char *)(in_ECX + 0x21) = *(char *)(in_ECX + 0x21) + -1;
  return;
}



// 00a94d90  hkPredGskfAgent::vf06

void hkPredGskfAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Slots_ReleaseAllEntries(in_ECX + 0xc,in_ECX[2],param_1);
  (**(code **)*in_ECX)(1);
  return;
}



// 00a94dc0  hkPredGskfAgent::vf0A

void hkPredGskfAgent::vf0A(short param_1)

{
  int iVar1;
  int in_ECX;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(in_ECX + 0x32) != 0) {
    psVar2 = (short *)(in_ECX + 0x36);
    while (*psVar2 != param_1) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(in_ECX + 0x32) <= iVar1) {
        return;
      }
    }
    Table_RemoveSwapLastAndCompact(in_ECX + 0x30,iVar1);
  }
  return;
}



// 00a94e00  hkPredGskfAgent::vf0B

void hkPredGskfAgent::vf0B(undefined2 param_1)

{
  int iVar1;
  int in_ECX;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(in_ECX + 0x32) != 0) {
    psVar2 = (short *)(in_ECX + 0x36);
    while (*psVar2 != -1) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(in_ECX + 0x32) <= iVar1) {
        return;
      }
    }
    *(undefined2 *)(in_ECX + 0x36 + iVar1 * 8) = param_1;
  }
  return;
}



// 00a94e40  hkPredGskfAgent::vf0C

void hkPredGskfAgent::vf0C(short param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 *puVar2;
  
  iVar1 = 0;
  if (*(byte *)(in_ECX + 0x32) != 0) {
    puVar2 = (undefined1 *)(in_ECX + 0x34);
    while (*(short *)(puVar2 + 2) != param_1) {
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 8;
      if ((int)(uint)*(byte *)(in_ECX + 0x32) <= iVar1) {
        return;
      }
    }
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  return;
}



// 00a94e80  hkGskfAgent::ctor_dtor

void hkGskfAgent::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  hkGskBaseAgent::ctor_dtor(param_1,param_2,param_3);
  *in_ECX = vftable;
  in_ECX[0xc] = 0;
  return;
}



// 00a94eb0  hkGskfAgent::ctor_dtor

undefined4 *
hkGskfAgent::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(0x30,0x1d);
    *(undefined2 *)(iVar2 + 4) = 0x30;
    puVar1 = (undefined4 *)hkGskBaseAgent::ctor_dtor(param_1,param_2,0);
    return puVar1;
  }
  TlsGetValue(DAT_0195b754);
  puVar1 = (undefined4 *)Alloc_FreeSized(0x80,0x1d);
  *(undefined2 *)(puVar1 + 1) = 0x80;
  hkGskBaseAgent::ctor_dtor(param_1,param_2,param_4);
  *puVar1 = vftable;
  puVar1[0xc] = 0;
  return puVar1;
}



// 00a94f30  Havok_RegisterCollisionAgents

/* AI name (high): Registers Havok collision agent and collector callbacks */

void Havok_RegisterCollisionAgents(void)

{
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_3 = 0;
  local_14 = hkGskfAgent::ctor_dtor;
  local_10 = Havok::hk_00a956c0;
  local_c = Havok::hk_00a95860;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  Physics_AddCollectorEntries(&local_14,1,1);
  return;
}



// 00a94f80  Havok::hk_00a94f80

void Havok::hk_00a94f80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined1 local_88 [8];
  int local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  
  local_74 = *(undefined4 *)(in_ECX + 8);
  local_7c = param_2;
  local_78 = param_3;
  local_80 = param_1;
  FUN_00b3d020(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8));
  FUN_00b16ee0(&local_80,local_88,0,in_ECX + 0xc,in_ECX + 0x30,in_ECX + 0x20,param_4);
  return;
}



// 00a94ff0  hkGskfAgent::vf05

void hkGskfAgent::vf05(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  int iVar7;
  int in_ECX;
  code *pcVar8;
  
  pcVar8 = TlsGetValue_exref;
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = "LtGskAgent";
    puVar1[3] = "StTim";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 4;
  }
  if (*(float *)(param_3 + 0x20) != *(float *)(in_ECX + 0x18)) {
    iVar7 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_2 + 8);
    fVar4 = *(float *)(param_3 + 0x28) * *(float *)(iVar7 + 0x5c);
    fVar5 = *(float *)(param_3 + 0x28) * *(float *)(iVar2 + 0x5c);
    if (*(float *)(param_3 + 4) < *(float *)(in_ECX + 0x2c)) {
      *(float *)(in_ECX + 0x2c) =
           *(float *)(in_ECX + 0x2c) -
           (*(float *)(in_ECX + 0x28) *
            ((*(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0x48)) * fVar5 +
            (*(float *)(iVar7 + 0x48) - *(float *)(iVar7 + 0x58)) * fVar4) +
            *(float *)(in_ECX + 0x20) *
            (fVar4 * (*(float *)(iVar7 + 0x40) - *(float *)(iVar7 + 0x50)) +
            fVar5 * (*(float *)(iVar2 + 0x50) - *(float *)(iVar2 + 0x40))) +
            *(float *)(in_ECX + 0x24) *
            ((*(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x44)) * fVar5 +
            (*(float *)(iVar7 + 0x44) - *(float *)(iVar7 + 0x54)) * fVar4) +
           fVar5 * *(float *)(iVar2 + 0x9c) * *(float *)(iVar2 + 0xa0) +
           *(float *)(iVar7 + 0xa0) * *(float *)(iVar7 + 0x9c) * fVar4);
      if (*(float *)(param_3 + 4) < *(float *)(in_ECX + 0x2c)) goto LAB_00a951c4;
    }
  }
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = "StGsk";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 0x24);
  Havok::hk_00a94f80(param_1,param_2,param_3,param_4);
  pcVar8 = TlsGetValue_exref;
LAB_00a951c4:
  iVar7 = (*pcVar8)(DAT_0195b8f8);
  puVar1 = *(undefined4 **)(iVar7 + 4);
  if (puVar1 < *(undefined4 **)(iVar7 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)(iVar7 + 4) = puVar1 + 3;
  }
  return;
}



// 00a95200  hkGskfAgent::vf00

void hkGskfAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a95240  hkGskBaseAgent::vf05

void hkGskBaseAgent::vf05(void)

{
  return;
}



// 00a95250  hkGskBaseAgent::vf06

void hkGskBaseAgent::vf06(void)

{
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  
  if (in_ECX == (undefined4 *)0x0) {
    return;
  }
  uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x00a95260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*in_ECX)();
  return;
}



// 00a95270  hkPredGskfAgent::vf08

void hkPredGskfAgent::vf08(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0xbf800000;
  return;
}



// 00a95290  hkPredGskfAgent::vf09

void hkPredGskfAgent::vf09(float param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (param_1 == *(float *)(in_ECX + 0x18)) {
    *(undefined4 *)(in_ECX + 0x18) = param_2;
    return;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// 00a952d0  hkGskBaseAgent::ctor_dtor

void hkGskBaseAgent::ctor_dtor(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *in_ECX;
  undefined1 local_50 [76];
  
  in_ECX[2] = param_3;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  uVar1 = *param_1;
  iVar2 = *param_2;
  FUN_00b3d020(param_1[2],param_2[2]);
  if (*(int *)(iVar2 + 0xc) == 5) {
    Havok::hk_00b15670(uVar1,iVar2,local_50);
  }
  else {
    Havok::hk_00b15450(uVar1,iVar2,local_50);
  }
  in_ECX[0xb] = 0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[0xb] = 0xbf800000;
  in_ECX[6] = 0xbf800000;
  puVar5 = (undefined4 *)param_1[3];
  while (puVar3 = puVar5, puVar3 != (undefined4 *)0x0) {
    param_1 = puVar3;
    puVar5 = (undefined4 *)puVar3[3];
  }
  piVar6 = (int *)param_2[3];
  while (piVar4 = piVar6, piVar4 != (int *)0x0) {
    param_2 = piVar4;
    piVar6 = (int *)piVar4[3];
  }
  if ((float)param_2[8] <= (float)param_1[8]) {
    in_ECX[7] = param_2[8];
    return;
  }
  in_ECX[7] = param_1[8];
  return;
}



// 00a953e0  Havok::hk_00a953e0

void Havok::hk_00a953e0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                       float *param_5)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  FUN_00b3d020(param_1[2],param_2[2]);
  Havok_ComputeCollisionPair(iVar2,iVar1,local_50,&local_60);
  pfVar3 = (float *)param_1[2];
  *param_5 = local_5c * pfVar3[4] + local_60 * *pfVar3 + local_58 * pfVar3[8];
  param_5[1] = pfVar3[9] * local_58 + pfVar3[1] * local_60 + pfVar3[5] * local_5c;
  param_5[2] = local_58 * pfVar3[10] + pfVar3[6] * local_5c + pfVar3[2] * local_60;
  param_5[3] = 0.0;
  param_5[3] = (local_54 - *(float *)(iVar2 + 0x10)) - *(float *)(iVar1 + 0x10);
  return;
}



// 00a95490  hkPredGskfAgent::vf02

void hkPredGskfAgent::vf02(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  LPVOID pvVar8;
  int iVar9;
  int in_ECX;
  float unaff_EBX;
  int unaff_EDI;
  undefined4 uStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined1 local_1b0 [180];
  undefined1 auStack_fc [148];
  undefined1 auStack_68 [100];
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = "LtGsk";
    puVar2[3] = "Sttim";
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 4;
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = "StSepNormal";
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  piVar3 = (int *)*param_1;
  FUN_00b3d020(param_1[2],*(undefined4 *)(param_2 + 8));
  iVar1 = in_ECX + 0xc;
  (**(code **)(*piVar3 + 0x30))(iVar1,*(undefined1 *)(in_ECX + 0x14),local_1b0);
  (**(code **)(*uStack_1f4 + 0x30))(iVar1 + iStack_1dc * 2,uStack_1d8,auStack_fc);
  iVar9 = Havok_ComputeCollisionPair(piVar3,unaff_EDI,auStack_68,local_1b0 + -0x48);
  if (iStack_1d4 != 0) {
    Sort_NetworkUshort3(iVar1);
  }
  if (iVar9 == 0) {
    pfVar4 = (float *)param_1[2];
    fVar7 = (fStack_1ec - (float)piVar3[4]) - *(float *)(unaff_EDI + 0x10);
    *(float *)(in_ECX + 0x20) =
         (float)uStack_1f4 * pfVar4[4] + unaff_EBX * *pfVar4 + fStack_1f0 * pfVar4[8];
    *(float *)(in_ECX + 0x24) =
         pfVar4[9] * fStack_1f0 + pfVar4[1] * unaff_EBX + pfVar4[5] * (float)uStack_1f4;
    *(float *)(in_ECX + 0x28) =
         fStack_1f0 * pfVar4[10] + pfVar4[6] * (float)uStack_1f4 + pfVar4[2] * unaff_EBX;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(float *)(in_ECX + 0x2c) = fVar7;
    if (fVar7 < 0.0) {
      (**(code **)(*param_4 + 4))(param_1,param_2);
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    iVar1 = *param_4;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    pcVar5 = *(code **)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x24) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    (*pcVar5)(param_1,param_2);
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = &DAT_00fc9640;
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  return;
}



// 00a956c0  Havok::hk_00a956c0

void Havok::hk_00a956c0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined1 auStack_1f2 [6];
  float fStack_1ec;
  byte local_1e8;
  byte local_1e7;
  byte local_1e6;
  byte local_1e5;
  undefined1 local_1d0 [52];
  int iStack_19c;
  undefined4 uStack_198;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  FUN_00b3d020(param_1[2],param_2[2]);
  if (piVar2[3] == 5) {
    hk_00b15670(piVar3,piVar2,local_1d0);
  }
  else {
    hk_00b15450(piVar3,piVar2,local_1d0);
  }
  local_18c = (uint)local_1e7;
  local_188 = (uint)local_1e6;
  local_190 = (uint)local_1e8;
  local_184 = (uint)local_1e5;
  local_180 = 1;
  local_17c = 0;
  (**(code **)(*piVar3 + 0x30))(auStack_1f2 + 2,local_190,local_170);
  (**(code **)(*piVar2 + 0x30))(auStack_1f2 + iStack_19c * 2 + -10,uStack_198,auStack_bc);
  iVar6 = Havok_ComputeCollisionPair(piVar3,piVar2,&local_1e8,auStack_1f2 + -6);
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  if (iVar6 == 0) {
    if ((fStack_1ec - (float)piVar3[4]) - (float)piVar2[4] < 0.0) {
      (**(code **)(*param_4 + 4))(param_1,param_2);
      return;
    }
  }
  else {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  return;
}



// 00a95860  Havok::hk_00a95860

void Havok::hk_00a95860(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  LPVOID pvVar8;
  int iVar9;
  undefined1 auStack_282 [6];
  undefined1 local_27c [8];
  byte local_274;
  byte local_273;
  byte local_272;
  byte local_271;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_208;
  float fStack_204;
  float local_200 [2];
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  float fStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int iStack_19c;
  undefined4 uStack_198;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  iVar9 = *param_1;
  iVar2 = *param_2;
  FUN_00b3d020(param_1[2],param_2[2]);
  if (*(int *)(iVar2 + 0xc) == 5) {
    hk_00b15670(iVar9,iVar2,local_200);
  }
  else {
    hk_00b15450(iVar9,iVar2,local_200);
  }
  local_18c = (uint)local_273;
  local_190 = (uint)local_274;
  piVar3 = (int *)*param_1;
  piVar4 = (int *)*param_2;
  local_188 = (uint)local_272;
  local_184 = (uint)local_271;
  local_180 = 0;
  local_17c = 0;
  (**(code **)(*piVar3 + 0x30))(local_27c,local_190,local_170);
  (**(code **)(*piVar4 + 0x30))(auStack_282 + iStack_19c * 2 + -6,uStack_198,auStack_bc);
  iVar9 = Havok_ComputeCollisionPair(piVar3,piVar4,&fStack_218,auStack_282 + -6);
  if (iVar9 == 0) {
    Copy_TransformParams(auStack_282 + -6,&fStack_268);
    hk_00b3c1c0_dup(param_1[2],&fStack_268);
    fStack_248 = (fStack_248 - (float)piVar3[4]) - (float)piVar4[4];
    if (fStack_248 < *(float *)(param_3 + 4)) {
      fVar7 = -(float)piVar3[4];
      fStack_258 = fStack_258 + fVar7 * fStack_268;
      fStack_254 = fStack_264 * fVar7 + fStack_254;
      fStack_250 = fStack_260 * fVar7 + fStack_250;
      fStack_24c = fStack_24c + fStack_25c * fVar7;
      fVar7 = -fStack_248;
      fStack_26c = (fStack_258 + fVar7 * fStack_268) - fStack_1e8;
      fStack_1e4 = (fStack_264 * fVar7 + fStack_254) - fStack_1e4;
      fStack_270 = (fStack_260 * fVar7 + fStack_250) - fStack_1e0;
      fStack_238 = fStack_1e4 * fStack_214 + fStack_26c * fStack_218 + fStack_270 * fStack_210;
      fStack_234 = local_200[0] * fStack_270 + fStack_208 * fStack_26c + fStack_204 * fStack_1e4;
      piStack_1b8 = param_1;
      pfVar5 = (float *)param_2[2];
      piStack_1b4 = param_2;
      fStack_230 = fStack_270 * fStack_1f0 + fStack_1f4 * fStack_1e4 + fStack_1f8 * fStack_26c;
      uStack_22c = 0;
      fStack_1d8 = fStack_234 * pfVar5[4] + fStack_238 * *pfVar5 + fStack_230 * pfVar5[8] +
                   pfVar5[0xc];
      fStack_1d4 = pfVar5[9] * fStack_230 + pfVar5[1] * fStack_238 + pfVar5[5] * fStack_234 +
                   pfVar5[0xd];
      fStack_1d0 = fStack_230 * pfVar5[10] + pfVar5[6] * fStack_234 + pfVar5[2] * fStack_238 +
                   pfVar5[0xe];
      uStack_1cc = 0;
      uStack_1c8 = uStack_228;
      uStack_1c4 = uStack_224;
      uStack_1c0 = uStack_220;
      fStack_1bc = fStack_248;
      (**(code **)(*param_4 + 4))(&fStack_1d8);
    }
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar1 + 3;
  }
  return;
}



// 00a95c30  Phys_ComputeContactResponseA

/* AI guess (low): Unk_Calls_B3D020 - Long body, several helpers
   AI name (med): Havok pair helpers, contact depth, transform output */

void Phys_ComputeContactResponseA
               (undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  undefined1 auStack_1f2 [10];
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar4 = (int *)*param_3;
  piVar5 = (int *)*param_2;
  FUN_00b3d020(param_2[2],param_3[2]);
  local_18c = (uint)*(byte *)(in_ECX + 0x15);
  local_190 = (uint)*(byte *)(in_ECX + 0x14);
  iVar7 = in_ECX + 0xc;
  local_188 = (uint)*(byte *)(in_ECX + 0x16);
  local_184 = (uint)*(byte *)(in_ECX + 0x17);
  local_180 = 0;
  local_17c = 0;
  (**(code **)(*piVar5 + 0x30))(iVar7,local_190,local_170);
  (**(code **)(*piVar4 + 0x30))(iVar7 + iStack_19c * 2,uStack_198,auStack_bc);
  Havok_ComputeCollisionPair(piVar5,piVar4,&fStack_1e8,auStack_1f2 + -6);
  if (iStack_194 != 0) {
    Sort_NetworkUshort3(iVar7);
  }
  Copy_TransformParams(auStack_1f2 + -6,param_5);
  fVar1 = *param_5;
  pfVar6 = (float *)param_2[2];
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  param_5[0x10] = fVar2 * pfVar6[4] + fVar1 * *pfVar6 + fVar3 * pfVar6[8];
  param_5[0x11] = pfVar6[9] * fVar3 + pfVar6[1] * fVar1 + pfVar6[5] * fVar2;
  param_5[0x12] = fVar3 * pfVar6[10] + pfVar6[6] * fVar2 + pfVar6[2] * fVar1;
  param_5[0x13] = 0.0;
  fVar1 = (param_5[8] - (float)piVar5[4]) - (float)piVar4[4];
  param_5[8] = fVar1;
  if (fVar1 < *(float *)(param_4 + 4)) {
    fVar2 = (float)piVar5[4];
    param_5[4] = param_5[4] - fVar2 * *param_5;
    param_5[5] = param_5[5] - param_5[1] * fVar2;
    param_5[6] = param_5[6] - param_5[2] * fVar2;
    param_5[7] = param_5[7] - param_5[3] * fVar2;
    fVar1 = -fVar1;
    fStack_1b8 = (param_5[4] + fVar1 * *param_5) - fStack_1b8;
    fStack_1b4 = (param_5[1] * fVar1 + param_5[5]) - fStack_1b4;
    fStack_1b0 = (fVar1 * param_5[2] + param_5[6]) - fStack_1b0;
    param_5[0xc] = fStack_1b4 * fStack_1e4 + fStack_1b8 * fStack_1e8 + fStack_1b0 * fStack_1e0;
    param_5[0xd] = local_1d0 * fStack_1b0 + fStack_1d8 * fStack_1b8 + fStack_1d4 * fStack_1b4;
    *param_1 = 1;
    param_5[0xe] = fStack_1b0 * fStack_1c0 + fStack_1c4 * fStack_1b4 + fStack_1c8 * fStack_1b8;
    param_5[0xf] = 0.0;
    return;
  }
  *param_1 = 0;
  return;
}



// 00a95ec0  hkPredGskfAgent::vf03

void hkPredGskfAgent::vf03(undefined4 *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 *local_94;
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
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined1 local_50 [76];
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtGsk";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_00b3d020(param_1[2],param_2[2]);
  local_8c = *param_1;
  local_88 = *param_2;
  local_90 = param_1[2];
  local_94 = local_50;
  local_84 = *(undefined4 *)(param_3 + 4);
  iVar4 = Physics_ProjectPointAlongEdge(&local_94,in_ECX + 0xc,&local_b0,&local_c0);
  if (iVar4 == 0) {
    local_80 = local_c0;
    local_7c = local_bc;
    local_78 = local_b8;
    local_60 = param_1;
    local_5c = param_2;
    local_74 = local_b4;
    local_70 = local_b0;
    local_6c = local_ac;
    local_68 = local_a8;
    local_64 = local_a4;
    (**(code **)(*param_4 + 4))(&local_80);
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// 00a96000  hkGskBaseAgent::vf00

void hkGskBaseAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a96050  Phys_ComputeContactResponseB

/* AI guess (low): Phys_ComputeContactResponse - Computes contact and transform response for pair
   AI name (med): Same body as 00a95c30, duplicate contact response */

void Phys_ComputeContactResponseB
               (undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  undefined1 auStack_1f2 [10];
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar4 = (int *)*param_3;
  piVar5 = (int *)*param_2;
  FUN_00b3d020(param_2[2],param_3[2]);
  local_18c = (uint)*(byte *)(in_ECX + 0x15);
  local_190 = (uint)*(byte *)(in_ECX + 0x14);
  iVar7 = in_ECX + 0xc;
  local_188 = (uint)*(byte *)(in_ECX + 0x16);
  local_184 = (uint)*(byte *)(in_ECX + 0x17);
  local_180 = 0;
  local_17c = 0;
  (**(code **)(*piVar5 + 0x30))(iVar7,local_190,local_170);
  (**(code **)(*piVar4 + 0x30))(iVar7 + iStack_19c * 2,uStack_198,auStack_bc);
  Havok_ComputeCollisionPair(piVar5,piVar4,&fStack_1e8,auStack_1f2 + -6);
  if (iStack_194 != 0) {
    Sort_NetworkUshort3(iVar7);
  }
  Copy_TransformParams(auStack_1f2 + -6,param_5);
  fVar1 = *param_5;
  pfVar6 = (float *)param_2[2];
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  param_5[0x10] = fVar2 * pfVar6[4] + fVar1 * *pfVar6 + fVar3 * pfVar6[8];
  param_5[0x11] = pfVar6[9] * fVar3 + pfVar6[1] * fVar1 + pfVar6[5] * fVar2;
  param_5[0x12] = fVar3 * pfVar6[10] + pfVar6[6] * fVar2 + pfVar6[2] * fVar1;
  param_5[0x13] = 0.0;
  fVar1 = (param_5[8] - (float)piVar5[4]) - (float)piVar4[4];
  param_5[8] = fVar1;
  if (fVar1 < *(float *)(param_4 + 4)) {
    fVar2 = (float)piVar5[4];
    param_5[4] = param_5[4] - fVar2 * *param_5;
    param_5[5] = param_5[5] - param_5[1] * fVar2;
    param_5[6] = param_5[6] - param_5[2] * fVar2;
    param_5[7] = param_5[7] - param_5[3] * fVar2;
    fVar1 = -fVar1;
    fStack_1b8 = (param_5[4] + fVar1 * *param_5) - fStack_1b8;
    fStack_1b4 = (param_5[1] * fVar1 + param_5[5]) - fStack_1b4;
    fStack_1b0 = (fVar1 * param_5[2] + param_5[6]) - fStack_1b0;
    param_5[0xc] = fStack_1b4 * fStack_1e4 + fStack_1b8 * fStack_1e8 + fStack_1b0 * fStack_1e0;
    param_5[0xd] = local_1d0 * fStack_1b0 + fStack_1d8 * fStack_1b8 + fStack_1d4 * fStack_1b4;
    *param_1 = 1;
    param_5[0xe] = fStack_1b0 * fStack_1c0 + fStack_1c4 * fStack_1b4 + fStack_1c8 * fStack_1b8;
    param_5[0xf] = 0.0;
    return;
  }
  *param_1 = 0;
  return;
}



// 00a962e0  Havok_ComputeContactPairResult

/* AI guess (low): Havok_ProcessContactPair - Calls Havok pair helpers, computes contact depth and
   normal
   AI name (med): Havok pair helper, depth test, normal and transform output */

void Havok_ComputeContactPairResult
               (undefined1 *param_1,int *param_2,undefined4 *param_3,float *param_4,int param_5,
               int param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int unaff_EDI;
  undefined1 auStack_1c2 [38];
  int iStack_19c;
  undefined4 uStack_198;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar4 = (int *)*param_2;
  piVar5 = (int *)*param_3;
  (**(code **)(*piVar4 + 0x30))(param_6,*(undefined1 *)(param_6 + 8),local_170);
  (**(code **)(*piVar5 + 0x30))(param_6 + iStack_19c * 2,uStack_198,auStack_bc);
  iVar9 = Havok_ComputeCollisionPair(piVar4,unaff_EDI,param_4,auStack_1c2 + -6);
  if (iVar9 == 0) {
    Copy_TransformParams(auStack_1c2 + -6,param_7);
    Havok::hk_00b3c1c0_dup(param_2[2],param_7);
    fVar1 = (param_7[8] - (float)piVar4[4]) - *(float *)(unaff_EDI + 0x10);
    param_7[8] = fVar1;
    if (fVar1 < *(float *)(param_5 + 4)) {
      fVar2 = -(float)piVar4[4];
      param_7[4] = param_7[4] + fVar2 * *param_7;
      param_7[5] = param_7[1] * fVar2 + param_7[5];
      param_7[6] = fVar2 * param_7[2] + param_7[6];
      param_7[7] = fVar2 * param_7[3] + param_7[7];
      fVar1 = -fVar1;
      fVar6 = (param_7[4] + fVar1 * *param_7) - param_4[0xc];
      fVar7 = (param_7[1] * fVar1 + param_7[5]) - param_4[0xd];
      fVar8 = (fVar1 * param_7[2] + param_7[6]) - param_4[0xe];
      param_7[0xc] = fVar7 * param_4[1] + fVar6 * *param_4 + fVar8 * param_4[2];
      param_7[0xd] = param_4[6] * fVar8 + param_4[4] * fVar6 + param_4[5] * fVar7;
      fVar1 = param_4[9];
      fVar2 = param_4[8];
      fVar3 = param_4[10];
      *param_1 = 1;
      param_7[0xe] = fVar8 * fVar3 + fVar1 * fVar7 + fVar2 * fVar6;
      param_7[0xf] = 0.0;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// 00a964d0  hkFlagCdBodyPairCollector::vf01

void hkFlagCdBodyPairCollector::vf01(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// 00a96520  Class_GetVtablePtr

/* AI guess (low): Unk_Leaf_00a96520 - Small leaf, no callees or strings
   AI name (med): Returns address of class vftable */

undefined ** Class_GetVtablePtr(void)

{
  return &PTR_vftable_011109c0;
}



// 00a96560  hkNullAgent::vf02

void hkNullAgent::vf02(void)

{
  return;
}



// 00a96570  hkNullAgent::vf03

void hkNullAgent::vf03(void)

{
  return;
}



// 00a96580  hkNullAgent::vf04

void hkNullAgent::vf04(void)

{
  return;
}



// 00a96590  hkNullAgent::vf05

void hkNullAgent::vf05(void)

{
  return;
}



// 00a965a0  hkNullAgent::vf06

void hkNullAgent::vf06(void)

{
  return;
}



// 00a965b0  hkNullAgent::vf00

void hkNullAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a96790  Havok::hk_00a96790

void Havok::hk_00a96790(void)

{
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_13 = 0;
  local_1c = 0;
  local_38 = 0;
  local_30 = &LAB_00a966b0;
  local_2c = &LAB_00a966d0;
  local_34 = &LAB_00a96690;
  local_40 = &LAB_00a966f0;
  local_18 = &LAB_00a96760;
  local_3c = &LAB_00a965f0;
  local_28 = &LAB_00a96610;
  local_24 = &LAB_00a96640;
  local_20 = &LAB_00a96660;
  local_14 = 1;
  Havok_RecordContactPair(&local_40,0xffffffff,0xffffffff);
  return;
}



// 00a968a0  Config_SetDeactivationFrames

/* AI name (med): Sets deactivationNumInactiveFrames config value */

void Config_SetDeactivationFrames(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  ushort *puVar4;
  int iVar5;
  
  Xml_FindChildNode(param_1,"deactivationNumInactiveFrames");
  Xml_FindChildNode(param_2,"deactivationNumInactiveFrames");
  iVar5 = 0;
  FUN_00bd9210();
  iVar2 = Accessor_GetShortField0E();
  if (0 < iVar2) {
    do {
      pbVar3 = (byte *)FUN_00bd91a0(iVar5);
      bVar1 = *pbVar3;
      puVar4 = (ushort *)FUN_00bd9180(iVar5);
      *puVar4 = (ushort)bVar1;
      iVar5 = iVar5 + 1;
      FUN_00bd9210();
      iVar2 = Accessor_GetShortField0E();
    } while (iVar5 < iVar2);
  }
  return;
}



// 00a96af0  Anim_ReadAttributes

/* AI name (high): reads "filename", "animationName", "flags" attributes */

void Anim_ReadAttributes(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  Xml_FindChildNode(param_1,"filename");
  Xml_FindChildNode(param_2,"animationName");
  puVar1 = (undefined4 *)Index_GetDwordPtr(0);
  puVar2 = (undefined4 *)Index_GetDwordPtr(0);
  *puVar2 = *puVar1;
  Xml_FindChildNode(param_1,"continueMotionAtEnd");
  Xml_FindChildNode(param_2,"flags");
  pcVar3 = (char *)FUN_00bd9140(0);
  if (*pcVar3 != '\0') {
    puVar4 = (undefined1 *)FUN_00bd9190(0);
    *puVar4 = 1;
  }
  return;
}



// 00a96b80  Serialize_GainParams

/* AI name (high): Serializes ascendingGain and descendingGain fields */

void Serialize_GainParams(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  Xml_FindChildNode(param_1,"ascendingGain");
  Xml_FindChildNode(param_2,"groundAscendingGain");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar2 = (undefined4 *)Array_ElementAddr4(0);
  *puVar2 = *puVar1;
  Xml_FindChildNode(param_1,"descendingGain");
  Xml_FindChildNode(param_2,"groundDescendingGain");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar2 = (undefined4 *)Array_ElementAddr4(0);
  *puVar2 = *puVar1;
  return;
}



// 00a96c10  Serialize_ReadGainParamPairs

/* AI guess (low): Vec_Pair_ForwardCompare - reads two value pairs then forwards to helper
   AI name (med): Reads two value pairs, calls Serialize_GainParams */

void Serialize_ReadGainParamPairs(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(local_8);
  local_10 = *puVar1;
  iVar2 = Obj_CopyPairFromCall(local_8);
  local_c = *(undefined4 *)(iVar2 + 4);
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(local_8);
  local_18 = *puVar1;
  iVar2 = Obj_CopyPairFromCall(local_8);
  local_14 = *(undefined4 *)(iVar2 + 4);
  Serialize_GainParams(&local_10,&local_18,param_1);
  return;
}



// 00a96d20  Audio_CopyControlDataGains

/* AI name (high): copies controlData gains values by string keys */

void Audio_CopyControlDataGains(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  Xml_FindChildNode(param_1,"controlData");
  Xml_FindChildNode(param_2,"controlData");
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(local_10);
  local_18 = *puVar1;
  iVar2 = Obj_CopyPairFromCall(local_10);
  local_14 = *(undefined4 *)(iVar2 + 4);
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(local_10);
  local_20 = *puVar1;
  iVar2 = Obj_CopyPairFromCall(local_10);
  local_1c = *(undefined4 *)(iVar2 + 4);
  Xml_FindChildNode(&local_20,"gains");
  Xml_FindChildNode(&local_18,"gains");
  Serialize_ReadGainParamPairs(param_3);
  return;
}



// 00a97100  Anim_BuildBoneBitmask

/* AI name (high): lowerBodyBones, keyframedBones strings */

void Anim_BuildBoneBitmask(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  Xml_FindChildNode(param_1,"lowerBodyBones");
  Xml_FindChildNode(param_2,"keyframedBones");
  piVar4 = (int *)FUN_00bd9110();
  piVar5 = (int *)FUN_00bd9110();
  iVar3 = piVar4[1];
  iVar7 = 0;
  if (0 < iVar3) {
    do {
      sVar2 = *(short *)(*piVar4 + iVar7 * 2);
      iVar6 = (int)sVar2;
      if ((int)(piVar5[2] & 0x7fffffffU) <= iVar6) {
        Bitset_ResizeAndFill(iVar6 + 1,0);
      }
      puVar1 = (uint *)(*piVar5 + (iVar6 >> 5) * 4);
      iVar7 = iVar7 + 1;
      *puVar1 = *puVar1 | 1 << ((byte)sVar2 & 0x1f);
    } while (iVar7 < iVar3);
  }
  return;
}



// 00a971a0  Anim_MarkKeyframedBones

/* AI name (high): Marks keyframedBones bits from source bone list */

void Anim_MarkKeyframedBones(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  Xml_FindChildNode(param_1,"keyframedBones");
  Xml_FindChildNode(param_2,"keyframedBones");
  piVar4 = (int *)FUN_00bd9110();
  piVar5 = (int *)FUN_00bd9110();
  iVar2 = piVar4[1];
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = *(int *)(*piVar4 + iVar6 * 4);
      if ((int)(piVar5[2] & 0x7fffffffU) <= iVar3) {
        Bitset_ResizeAndFill(iVar3 + 1,0);
      }
      puVar1 = (uint *)(*piVar5 + (iVar3 >> 5) * 4);
      iVar6 = iVar6 + 1;
      *puVar1 = *puVar1 | 1 << ((byte)iVar3 & 0x1f);
    } while (iVar6 < iVar2);
  }
  return;
}



// 00a97240  Havok_SerializeAttributeMap

/* AI name (med): Writes attributes and assignments into Havok archive */

void Havok_SerializeAttributeMap(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  Xml_FindChildNode(param_1,"attributes");
  Xml_FindChildNode(param_1,"attributeIndices");
  Xml_FindChildNode(param_2,"assignments");
  piVar6 = (int *)FUN_00bd9110();
  piVar7 = (int *)FUN_00bd9110();
  piVar8 = (int *)FUN_00bd9110();
  if (piVar8 != (int *)0x0) {
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = -0x80000000;
  }
  iVar2 = piVar6[1];
  iVar9 = 0;
  if (0 < iVar2) {
    do {
      uVar3 = *(undefined4 *)(*piVar7 + iVar9 * 4);
      uVar1 = *(undefined4 *)(*piVar6 + iVar9 * 4);
      if (piVar8[1] == (piVar8[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(piVar8,8);
      }
      iVar4 = piVar8[1];
      iVar5 = *piVar8;
      *(undefined4 *)(iVar5 + iVar4 * 8) = uVar3;
      *(undefined4 *)(iVar5 + 4 + iVar4 * 8) = uVar1;
      piVar8[1] = piVar8[1] + 1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar2);
  }
  return;
}



// 00a97320  Vec_AppendTwoShorts

/* AI name (med): appends two 16-bit values to vector */

void Vec_AppendTwoShorts(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined2 *puVar1;
  int *piVar2;
  undefined4 in_ECX;
  
  Xml_FindChildNode(in_EAX,in_ECX);
  Xml_FindChildNode(param_1,in_ECX);
  puVar1 = (undefined2 *)FUN_00bd9110();
  piVar2 = (int *)FUN_00bd9110();
  if (piVar2 != (int *)0x0) {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = -0x80000000;
  }
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(piVar2,2);
  }
  *(undefined2 *)(*piVar2 + piVar2[1] * 2) = *puVar1;
  piVar2[1] = piVar2[1] + 1;
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(piVar2,2);
  }
  *(undefined2 *)(*piVar2 + piVar2[1] * 2) = puVar1[1];
  piVar2[1] = piVar2[1] + 1;
  return;
}



// 00a973d0  Vec_AppendTwoShortsSeven

/* AI guess (low): Unk_RepeatCall7 - calls one helper seven times
   AI name (med): Calls Vec_AppendTwoShorts seven times */

void Vec_AppendTwoShortsSeven(undefined4 param_1,undefined4 param_2)

{
  Vec_AppendTwoShorts(param_2);
  Vec_AppendTwoShorts(param_2);
  Vec_AppendTwoShorts(param_2);
  Vec_AppendTwoShorts(param_2);
  Vec_AppendTwoShorts(param_2);
  Vec_AppendTwoShorts(param_2);
  Vec_AppendTwoShorts(param_2);
  return;
}



// 00a97440  Anim_ReadKeyPairsAndAppend

/* AI guess (low): Anim_ProcessKeyPairs - Reads two key pairs and calls helper
   AI name (med): Reads two key pairs, calls seven-append helper */

void Anim_ReadKeyPairsAndAppend(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(local_8);
  local_10 = *puVar1;
  iVar2 = Obj_CopyPairFromCall(local_8);
  local_c = *(undefined4 *)(iVar2 + 4);
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(local_8);
  local_18 = *puVar1;
  iVar2 = Obj_CopyPairFromCall(local_8);
  local_14 = *(undefined4 *)(iVar2 + 4);
  Vec_AppendTwoShortsSeven(&local_10,&local_18,param_1);
  return;
}



// 00a974b0  Anim_SerializeBoneInfo

/* AI name (med): Serializes animationBoneInfo and ragdollBoneInfo fields */

void Anim_SerializeBoneInfo(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_3;
  Xml_FindChildNode(param_2,"animationBoneInfo");
  Xml_FindChildNode(param_1,"animationBoneInfo");
  Anim_ReadKeyPairsAndAppend(uVar1);
  Xml_FindChildNode(param_2,"ragdollBoneInfo");
  Xml_FindChildNode(param_1,"ragdollBoneInfo");
  Anim_ReadKeyPairsAndAppend(param_3);
  return;
}



// 00a975a0  Vec8_PushBack

/* AI name (med): Appends two-dword element to vector */

void Vec8_PushBack(undefined4 *param_1)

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



// 00a976e0  Loop_ForEachPairCallback

/* AI name (med): loops two arrays with callback */

void Loop_ForEachPairCallback(undefined4 param_1,code *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  int local_20 [2];
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  piVar1 = (int *)Array_ElementAddr8(0);
  piVar2 = (int *)Array_ElementAddr8(0);
  local_10 = 0;
  iVar3 = Obj_CopyPairFromCall(local_20);
  local_c = *(undefined4 *)(iVar3 + 4);
  iVar4 = 0;
  local_18 = 0;
  iVar3 = Obj_CopyPairFromCall(local_20);
  local_14 = *(undefined4 *)(iVar3 + 4);
  iVar3 = Get_Field0x08();
  local_20[0] = Get_Field0x08();
  iVar5 = 0;
  if (0 < piVar1[1]) {
    local_2c = 0;
    do {
      local_10 = *piVar1 + iVar4;
      local_18 = *piVar2 + local_2c;
      (*param_2)(&local_10,&local_18,param_1);
      iVar4 = iVar4 + iVar3;
      local_2c = local_2c + local_20[0];
      iVar5 = iVar5 + 1;
    } while (iVar5 < piVar1[1]);
  }
  return;
}



// 00a977b0  Physics_WriteSubpartsSerialize

/* AI name (med): Writes triangles and shapes subparts attributes */

void Physics_WriteSubpartsSerialize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  puVar2 = &LAB_00a97660;
  uVar1 = param_3;
  Xml_FindChildNode(param_2,"trianglesSubparts");
  Xml_FindChildNode(param_1,"trianglesSubparts");
  Loop_ForEachPairCallback(uVar1,puVar2);
  puVar2 = &LAB_00a975e0;
  Xml_FindChildNode(param_2,"shapesSubparts");
  Xml_FindChildNode(param_1,"shapesSubparts");
  Loop_ForEachPairCallback(param_3,puVar2);
  return;
}



// 00a979f0  Anim_BindInterleavedAnimation

/* AI name (high): references HK_INTERLEAVED_ANIMATION string */

void Anim_BindInterleavedAnimation(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Vec2_Assign(param_2);
  Vec2_Assign(param_2);
  Symbol_LookupStringOffset(local_20,local_1c,&DAT_00fc896c);
  puVar1 = &local_24;
  pcVar2 = "HK_INTERLEAVED_ANIMATION";
  FUN_00bd9210("HK_INTERLEAVED_ANIMATION",puVar1);
  Accessor_GetField8();
  Table_FindNameIgnoreCase(pcVar2,puVar1);
  Symbol_LookupStringOffset(local_18,local_14,&DAT_00fc896c);
  puVar1 = (undefined4 *)FUN_00bd9160(0);
  *puVar1 = local_24;
  return;
}



// 00a97b80  Callback_InvokeScopedLocked

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Callback_InvokeScoped - scoped lock, calls FUN_00b4da10 with context
   AI name (med): Scoped TLS slot, one-time init, calls FUN_00b4da10 */

undefined4 Callback_InvokeScopedLocked(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_c [12];
  
  if ((_DAT_01984eb8 & 1) == 0) {
    _DAT_01984eb8 = _DAT_01984eb8 | 1;
  }
  if (DAT_01984eb4 == '\0') {
    List_ForEachLocked(&PTR_DAT_00fd9318);
    DAT_01984eb4 = '\x01';
  }
  Obj_RebuildPairList(param_1);
  _DAT_01984ea8 = local_c;
  uVar1 = ClassRegistry_BuildTable(param_1,param_2,&PTR_DAT_00fe6494);
  _DAT_01984ea8 = (undefined1 *)0x0;
  Tls_GetCurrentSlot();
  return uVar1;
}



// 00a97c00  Anim_ParseDeltaCompressedHeader

/* AI name (high): parses HK_DELTA_COMPRESSED_ANIMATION header fields */

void Anim_ParseDeltaCompressedHeader(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcVar13;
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
  undefined4 local_34;
  undefined1 local_30;
  byte local_2f;
  undefined4 uStack_28;
  undefined1 local_24 [4];
  uint uStack_20;
  void *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  Vec2_Assign(param_1);
  Vec2_Assign(param_2);
  Vec2_Assign(param_2);
  Symbol_LookupStringOffset(local_58,local_54,&DAT_00fc896c);
  piVar2 = &local_5c;
  pcVar13 = "HK_DELTA_COMPRESSED_ANIMATION";
  FUN_00bd9210("HK_DELTA_COMPRESSED_ANIMATION",piVar2);
  Accessor_GetField8();
  Table_FindNameIgnoreCase(pcVar13,piVar2);
  Symbol_LookupStringOffset(local_50,local_4c,&DAT_00fc896c);
  piVar2 = (int *)FUN_00bd9160(0);
  *piVar2 = local_5c;
  Symbol_LookupStringOffset(local_38,local_34,"qFormat");
  Obj_CopyPairFromCall(&local_40);
  Symbol_LookupStringOffset(local_50,local_4c,"qFormat");
  Obj_CopyPairFromCall(&local_48);
  Symbol_LookupStringOffset(local_40,local_3c,"offset");
  iVar3 = FUN_00bd9100();
  uVar1 = *(uint *)(iVar3 + 4);
  Symbol_LookupStringOffset(local_48,local_44,&DAT_00fc8b48);
  puVar4 = (uint *)FUN_00bd9160(0);
  *puVar4 = uVar1;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_c = 0x80000000;
  Symbol_LookupStringOffset(local_48,local_44,"offsetIdx");
  Symbol_LookupStringOffset(local_40,local_3c,"offset");
  iVar3 = Buffer_AppendBytes(&local_30,uVar1 * 4,&local_14,0,local_24);
  Symbol_LookupStringOffset(local_48,local_44,"scaleIdx");
  Symbol_LookupStringOffset(local_40,local_3c,"scale");
  iVar5 = Buffer_AppendBytes(&local_30,uVar1 * 4,&local_14,iVar3,local_24);
  Symbol_LookupStringOffset(local_50,local_4c,"staticDOFsIdx");
  Symbol_LookupStringOffset(local_38,local_34,"staticDOFs");
  iVar6 = Buffer_CopyDwordsAtOffset(&local_30,&local_14,iVar3 + iVar5,local_24);
  iVar6 = iVar3 + iVar5 + iVar6;
  Symbol_LookupStringOffset(local_50,local_4c,"staticMaskIdx");
  Symbol_LookupStringOffset(local_38,local_34,"staticMask");
  iVar3 = Buffer_CopyWordsAtOffset(&local_30,&local_14,iVar6,local_24);
  iVar6 = iVar6 + iVar3;
  Symbol_LookupStringOffset(local_48,local_44,"bitWidthIdx");
  Symbol_LookupStringOffset(local_48,local_44,"maxBitWidth");
  Symbol_LookupStringOffset(local_40,local_3c,"bitWidth");
  puVar7 = (undefined1 *)FUN_00bd91a0(0);
  iVar3 = Buffer_AppendFillOrCopy(&local_58,uVar1,*puVar7,&local_14,iVar6,&local_30);
  Symbol_LookupStringOffset(local_50,local_4c,"quantizedDataIdx");
  Symbol_LookupStringOffset(local_38,local_34,"quantizedData");
  Buf_AppendRawBytes(&local_30,&local_14,iVar6 + iVar3,local_24);
  iVar5 = 0;
  Symbol_LookupStringOffset(local_50,local_4c,"numberOfPoses");
  Symbol_LookupStringOffset(local_50,local_4c,"blockSize");
  piVar2 = (int *)FUN_00bd9160(0);
  iVar3 = *piVar2;
  piVar2 = (int *)FUN_00bd9160(0);
  local_5c = *piVar2 % iVar3;
  Symbol_LookupStringOffset(local_48,local_44,"preserved");
  pbVar8 = (byte *)FUN_00bd91a0(0);
  pvVar10 = local_14;
  local_2f = *pbVar8;
  Symbol_LookupStringOffset(local_48,local_44,"bitWidthIdx");
  piVar2 = (int *)FUN_00bd9160(0);
  uVar12 = 0;
  if (uVar1 != 0) {
    local_5c = local_5c - (uint)local_2f;
    local_58 = (uint)local_2f * 4;
    do {
      iVar3 = (uint)*(byte *)((int)pvVar10 + uVar12 + *piVar2) * local_5c + 7;
      uVar12 = uVar12 + 1;
      iVar5 = iVar5 + ((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3) + local_58;
    } while (uVar12 < uVar1);
  }
  Symbol_LookupStringOffset(local_50,local_4c,"lastBlockSize");
  piVar2 = (int *)FUN_00bd9160(0);
  *piVar2 = iVar5;
  Symbol_LookupStringOffset(local_50,local_4c,"dataBuffer");
  puVar9 = (undefined4 *)Array_ElementAddr8(0);
  uVar11 = local_10;
  puVar9[1] = local_10;
  TlsGetValue(DAT_0195b754);
  pvVar10 = (void *)Alloc_FreeSized(uVar11,0x36);
  *puVar9 = pvVar10;
  memcpy(pvVar10,local_14,puVar9[1]);
  Symbol_LookupStringOffset(local_50,local_4c,"dataBuffer");
  iVar3 = *param_3;
  uVar11 = FUN_00bd9110();
  (**(code **)(iVar3 + 0x10))(*puVar9,uVar11);
  (**(code **)(*param_3 + 0xc))(*puVar9,puVar9[1],0x36);
  if (-1 < (int)uStack_20) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uStack_28,uStack_20 & 0x3fffffff,0x15);
  }
  return;
}



// 00a98100  HkAnim_SerializeWaveletData

/* AI name (high): HK_WAVELET_COMPRESSED_ANIMATION and qFormat strings */

void HkAnim_SerializeWaveletData(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  void *_Dst;
  char *pcVar11;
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
  undefined1 local_2c [4];
  undefined4 uStack_28;
  undefined1 local_24 [4];
  uint uStack_20;
  void *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  Vec2_Assign(param_2);
  Vec2_Assign(param_1);
  Vec2_Assign(param_2);
  Symbol_LookupStringOffset(local_34,local_30,&DAT_00fc896c);
  puVar1 = &local_58;
  pcVar11 = "HK_WAVELET_COMPRESSED_ANIMATION";
  FUN_00bd9210("HK_WAVELET_COMPRESSED_ANIMATION",puVar1);
  Accessor_GetField8();
  Table_FindNameIgnoreCase(pcVar11,puVar1);
  Symbol_LookupStringOffset(local_54,local_50,&DAT_00fc896c);
  puVar1 = (undefined4 *)FUN_00bd9160(0);
  *puVar1 = local_58;
  Symbol_LookupStringOffset(local_44,local_40,"qFormat");
  Obj_CopyPairFromCall(&local_3c);
  Symbol_LookupStringOffset(local_54,local_50,"qFormat");
  Obj_CopyPairFromCall(&local_4c);
  Symbol_LookupStringOffset(local_3c,local_38,"offset");
  iVar2 = FUN_00bd9100();
  iVar2 = *(int *)(iVar2 + 4);
  Symbol_LookupStringOffset(local_4c,local_48,&DAT_00fc8b48);
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = iVar2;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_c = 0x80000000;
  Symbol_LookupStringOffset(local_4c,local_48,"offsetIdx");
  Symbol_LookupStringOffset(local_3c,local_38,"offset");
  iVar4 = Buffer_AppendBytes(local_2c,iVar2 * 4,&local_14,0,local_24);
  Symbol_LookupStringOffset(local_4c,local_48,"scaleIdx");
  Symbol_LookupStringOffset(local_3c,local_38,"scale");
  iVar5 = Buffer_AppendBytes(local_2c,iVar2 * 4,&local_14,iVar4,local_24);
  Symbol_LookupStringOffset(local_54,local_50,"staticDOFsIdx");
  Symbol_LookupStringOffset(local_44,local_40,"staticDOFs");
  iVar6 = Buffer_CopyDwordsAtOffset(local_2c,&local_14,iVar4 + iVar5,local_24);
  iVar6 = iVar4 + iVar5 + iVar6;
  Symbol_LookupStringOffset(local_54,local_50,"blockIndexIdx");
  Symbol_LookupStringOffset(local_44,local_40,"blockIndex");
  uVar7 = Stream_CopyBytes(local_2c,&local_14,iVar6,local_24);
  Symbol_LookupStringOffset(local_54,local_50,"blockIndexSize");
  puVar8 = (uint *)FUN_00bd9160(0);
  *puVar8 = uVar7 >> 2;
  iVar6 = iVar6 + uVar7;
  Symbol_LookupStringOffset(local_54,local_50,"staticMaskIdx");
  Symbol_LookupStringOffset(local_44,local_40,"staticMask");
  iVar4 = Buffer_CopyWordsAtOffset(local_2c,&local_14,iVar6,local_24);
  iVar6 = iVar6 + iVar4;
  Symbol_LookupStringOffset(local_4c,local_48,"bitWidthIdx");
  Symbol_LookupStringOffset(local_4c,local_48,"maxBitWidth");
  Symbol_LookupStringOffset(local_3c,local_38,"bitWidth");
  puVar9 = (undefined1 *)FUN_00bd91a0(0);
  iVar2 = Buffer_AppendFillOrCopy(&local_34,iVar2,*puVar9,&local_14,iVar6,local_2c);
  Symbol_LookupStringOffset(local_54,local_50,"quantizedDataIdx");
  Symbol_LookupStringOffset(local_44,local_40,"quantizedData");
  uVar10 = Buf_AppendRawBytes(local_2c,&local_14,iVar6 + iVar2,local_24);
  Symbol_LookupStringOffset(local_54,local_50,"quantizedDataSize");
  puVar1 = (undefined4 *)FUN_00bd9160(0);
  *puVar1 = uVar10;
  Symbol_LookupStringOffset(local_54,local_50,"dataBuffer");
  puVar1 = (undefined4 *)Array_ElementAddr8(0);
  uVar10 = local_10;
  puVar1[1] = local_10;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized(uVar10,0x36);
  *puVar1 = _Dst;
  memcpy(_Dst,local_14,puVar1[1]);
  Symbol_LookupStringOffset(local_54,local_50,"dataBuffer");
  iVar2 = *param_3;
  uVar10 = FUN_00bd9110();
  (**(code **)(iVar2 + 0x10))(*puVar1,uVar10);
  (**(code **)(*param_3 + 0xc))(*puVar1,puVar1[1],0x36);
  if (-1 < (int)uStack_20) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uStack_28,uStack_20 & 0x3fffffff,0x15);
  }
  return;
}



// 00a986c0  Wrap_00a4d860

/* AI name (high): tiny wrapper calling 00a4d860 */

void Wrap_00a4d860(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00a98820  Obj_RebuildPairList

/* AI name (med): Resets list, re-adds id and value pairs */

void Obj_RebuildPairList(int *param_1)

{
  int iVar1;
  
  Pool_AllocZero0x80();
  iVar1 = 0;
  if (0 < param_1[1]) {
    do {
      HashSet_Insert(*(undefined4 *)(*param_1 + iVar1 * 8),*(undefined4 *)(*param_1 + 4 + iVar1 * 8)
                    );
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  return;
}



// 00a98900  Buffer_AppendBytes

/* AI name (med): grows buffer and memcpy appends bytes */

uint Buffer_AppendBytes(undefined4 param_1,size_t param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  uVar5 = param_2 + 3 & 0xfffffffc;
  iVar4 = param_3[1] + uVar5;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar4) {
    iVar2 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    Buffer_ReallocWithCopy(param_3,iVar2,1);
  }
  param_3[1] = iVar4;
  memcpy((void *)(*param_3 + param_4),(void *)*puVar1,param_2);
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = param_4;
  return uVar5;
}



// 00a98980  Buffer_CopyDwordsAtOffset

/* AI guess (low): Unk_Dispatch_00a98980 - Calls three helpers, no strings
   AI name (med): Grows buffer, memcpy of dword array at offset */

size_t Buffer_CopyDwordsAtOffset(undefined4 param_1,int *param_2,int param_3)

{
  size_t _Size;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  _Size = puVar1[1] * 4;
  iVar4 = param_2[1] + _Size;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar4) {
    iVar2 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    Buffer_ReallocWithCopy(param_2,iVar2,1);
  }
  param_2[1] = iVar4;
  memcpy((void *)(*param_2 + param_3),(void *)*puVar1,_Size);
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = param_3;
  return _Size;
}



// 00a98a00  Buffer_CopyWordsAtOffset

/* AI guess (low): Wrap_bd9100 - Calls helpers then memcpy
   AI name (med): Grows buffer, memcpy of 2-byte elements, returns aligned size */

uint Buffer_CopyWordsAtOffset(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  puVar2 = (undefined4 *)FUN_00bd9100();
  iVar1 = puVar2[1];
  uVar5 = iVar1 * 2 + 3U & 0xfffffffc;
  iVar6 = param_2[1] + uVar5;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar6) {
    iVar3 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar6) {
      iVar3 = iVar6;
    }
    Buffer_ReallocWithCopy(param_2,iVar3,1);
  }
  param_2[1] = iVar6;
  memcpy((void *)(*param_2 + param_3),(void *)*puVar2,iVar1 * 2);
  piVar4 = (int *)FUN_00bd9160(0);
  *piVar4 = param_3;
  return uVar5;
}



// 00a98a80  Buf_AppendRawBytes

/* AI name (med): appends raw blob to buffer, stores offset */

uint Buf_AppendRawBytes(undefined4 param_1,int *param_2,int param_3)

{
  size_t _Size;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  _Size = puVar1[1];
  uVar5 = _Size + 3 & 0xfffffffc;
  iVar4 = param_2[1] + uVar5;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar4) {
    iVar2 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    Buffer_ReallocWithCopy(param_2,iVar2,1);
  }
  param_2[1] = iVar4;
  memcpy((void *)(*param_2 + param_3),(void *)*puVar1,_Size);
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = param_3;
  return uVar5;
}



// 00a98b00  Stream_CopyBytes

/* AI name (med): Copies bytes through helper and memcpy */

size_t Stream_CopyBytes(undefined4 param_1,int *param_2,int param_3)

{
  size_t _Size;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  _Size = puVar1[1] * 4;
  iVar4 = param_2[1] + _Size;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar4) {
    iVar2 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    Buffer_ReallocWithCopy(param_2,iVar2,1);
  }
  param_2[1] = iVar4;
  memcpy((void *)(*param_2 + param_3),(void *)*puVar1,_Size);
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = param_3;
  return _Size;
}



// 00a98bb0  Buffer_AppendFillOrCopy

/* AI name (med): appends bytes to growable buffer, copy or fill */

uint Buffer_AppendFillOrCopy
               (undefined4 param_1,size_t param_2,byte param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  uVar4 = param_2 + 3 & 0xfffffffc;
  iVar5 = param_4[1] + uVar4;
  if ((int)(param_4[2] & 0x3fffffffU) < iVar5) {
    iVar2 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar5) {
      iVar2 = iVar5;
    }
    Buffer_ReallocWithCopy(param_4,iVar2,1);
  }
  param_4[1] = iVar5;
  if (puVar1[1] == param_2) {
    memcpy((void *)(*param_4 + param_5),(void *)*puVar1,param_2);
  }
  else {
    memset((void *)(*param_4 + param_5),(uint)param_3,param_2);
  }
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = param_5;
  return uVar4;
}



// 00a98e80  Ragdoll_CopyGainParams

/* AI name (med): Copies onOffGain and ascending/descending gain config values */

void Ragdoll_CopyGainParams(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_58;
  undefined4 local_54;
  
  Xml_FindChildNode(param_2,"gains");
  Table_FindEntryByNameB("gains");
  local_54 = Accessor_GetField4();
  local_58 = FUN_00bd9110();
  Xml_FindChildNode(&local_58,"onOffGain");
  Xml_FindChildNode(param_1,"onOffGain");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar2 = (undefined4 *)Array_ElementAddr4(0);
  *puVar2 = *puVar1;
  Xml_FindChildNode(&local_58,"ascendingGain");
  Xml_FindChildNode(param_1,"ascendingGain");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar2 = (undefined4 *)Array_ElementAddr4(0);
  *puVar2 = *puVar1;
  Xml_FindChildNode(&local_58,"standAscendingGain");
  Xml_FindChildNode(param_1,"standAscendingGain");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar2 = (undefined4 *)Array_ElementAddr4(0);
  *puVar2 = *puVar1;
  Xml_FindChildNode(&local_58,"descendingGain");
  Xml_FindChildNode(param_1,"descendingGain");
  puVar1 = (undefined4 *)Array_ElementAddr4(0);
  puVar2 = (undefined4 *)Array_ElementAddr4(0);
  *puVar2 = *puVar1;
  return;
}



// 00a99030  Serialize_ThreadLockFields

/* AI name (high): Serializes threadId lockBitStack and lockCount fields */

void Serialize_ThreadLockFields(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined1 local_19 [25];
  
  Xml_FindChildNode(param_2,"threadId");
  Xml_FindChildNode(param_2,"lockBitStack");
  Xml_FindChildNode(param_2,"lockCount");
  pcVar1 = (char *)Ptr_WriteNonNullFlag(local_19);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Ptr_WriteNonNullFlag(local_19);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)Ptr_WriteNonNullFlag(local_19);
      if (*pcVar1 != '\0') {
        puVar2 = (undefined4 *)FUN_00bd9160(0);
        *puVar2 = 0xfffffff1;
        puVar2 = (undefined4 *)FUN_00bd9160(0);
        *puVar2 = 0;
        puVar3 = (undefined2 *)FUN_00bd9170(0);
        *puVar3 = 0;
      }
    }
  }
  return;
}



// 00a990e0  Sync_MultithreadLockForward

/* AI name (high): multithreadLock string then forwards to helper */

void Sync_MultithreadLockForward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  Xml_FindChildNode(param_1,"multithreadLock");
  Xml_FindChildNode(param_2,"multithreadLock");
  Obj_CopyPairFromCall(local_8);
  Obj_CopyPairFromCall(local_8);
  puVar1 = (undefined4 *)Obj_CopyPairFromCall(local_8);
  local_10 = *puVar1;
  iVar2 = Obj_CopyPairFromCall(local_8);
  local_c = *(undefined4 *)(iVar2 + 4);
  Serialize_ThreadLockFields(local_8,&local_10,param_3);
  return;
}



// 00a997e0  Simulation_ParseSettings

/* AI name (high): parses simulationType and frame sync settings */

void Simulation_ParseSettings(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 local_29 [37];
  
  Xml_FindChildNode(param_2,"simulationType");
  Xml_FindChildNode(param_1,"simulationType");
  pcVar1 = (char *)Ptr_WriteNonNullFlag(local_29);
  if ((*pcVar1 != '\0') && (pcVar1 = (char *)Ptr_WriteNonNullFlag(local_29), *pcVar1 != '\0')) {
    puVar2 = (undefined1 *)FUN_00bd9190(0);
    switch(*puVar2) {
    case 1:
    case 2:
    case 3:
      puVar2 = (undefined1 *)FUN_00bd9190(0);
      *puVar2 = 1;
      break;
    case 4:
    case 5:
    case 6:
      puVar2 = (undefined1 *)FUN_00bd9190(0);
      *puVar2 = 2;
      break;
    case 7:
    case 8:
      puVar2 = (undefined1 *)FUN_00bd9190(0);
      *puVar2 = 0;
      break;
    case 9:
      puVar2 = (undefined1 *)FUN_00bd9190(0);
      *puVar2 = 3;
    }
  }
  Xml_FindChildNode(param_2,"frameMarkerPsiSnap");
  Xml_FindChildNode(param_1,"synchronizeFrameAndPhysicsTime");
  pcVar1 = (char *)Ptr_WriteNonNullFlag(local_29);
  if ((*pcVar1 != '\0') && (pcVar1 = (char *)Ptr_WriteNonNullFlag(local_29), *pcVar1 != '\0')) {
    pcVar1 = (char *)FUN_00bd9140(0);
    if (*pcVar1 == '\x01') {
      puVar3 = (undefined4 *)Array_ElementAddr4(0);
      *puVar3 = 0x38d1b717;
      return;
    }
    puVar3 = (undefined4 *)Array_ElementAddr4(0);
    *puVar3 = 0;
  }
  return;
}



// 00a999b0  FUN_00a999b0

/* AI guess (low): Obj_ComputeLastIndexOffset - Returns offset plus field value
   AI guess (low): Obj_GetOffsetPlusField - Returns helper offset plus ushort field
   AI guess (low): Obj_GetOffsetPlusField - returns helper offset plus ushort field */

int FUN_00a999b0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_8 [8];
  
  Obj_CopyPairFromCall(local_8);
  iVar2 = Table_SumChainCounts();
  puVar3 = (undefined4 *)Table_EntryAtOffset(iVar2 + -1);
  Xml_FindChildOffsetPair(local_8,*puVar3);
  iVar2 = FUN_00bd9210();
  uVar1 = *(ushort *)(iVar2 + 0x12);
  Accessor_GetField4();
  iVar2 = Get_Field0x08();
  return iVar2 + (uint)uVar1;
}



// 00a99a50  HkConstraint_WriteBridgeType

/* AI name (high): TYPE_BRIDGE and constraintData strings */

void HkConstraint_WriteBridgeType(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  short *psVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *unaff_EDI;
  char *pcVar6;
  
  uVar2 = param_1;
  if (DAT_01161abc == -1) {
    Symbol_LookupStringOffset(*in_EAX,in_EAX[1],&DAT_00fc896c);
    puVar4 = &param_1;
    pcVar6 = "TYPE_BRIDGE";
    FUN_00bd9210("TYPE_BRIDGE",puVar4);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar6,puVar4);
    DAT_01161abc = (short)param_1;
  }
  Symbol_LookupStringOffset(*in_EAX,in_EAX[1],&DAT_00fc896c);
  psVar3 = (short *)FUN_00bd9170(0);
  *psVar3 = DAT_01161abc;
  Symbol_LookupStringOffset(*in_EAX,in_EAX[1],"constraintData");
  puVar4 = (undefined4 *)Index_GetDwordPtr(0);
  *puVar4 = uVar2;
  iVar1 = *unaff_EDI;
  uVar5 = FUN_00bd9110();
  (**(code **)(iVar1 + 0x10))(uVar2,uVar5);
  return;
}



// 00a99b10  Havok_SetLocalTransforms

/* AI name (med): writes two transforms into type set */

void Havok_SetLocalTransforms(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar3 = param_1;
  if (DAT_01161ac0 == -1) {
    Symbol_LookupStringOffset(*param_1,param_1[1],&DAT_00fc896c);
    puVar5 = &param_1;
    pcVar6 = "TYPE_SET_LOCAL_TRANSFORMS";
    FUN_00bd9210("TYPE_SET_LOCAL_TRANSFORMS",puVar5);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar6,puVar5);
    DAT_01161ac0 = (short)param_1;
  }
  Symbol_LookupStringOffset(*puVar3,puVar3[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ac0;
  Symbol_LookupStringOffset(*puVar3,puVar3[1],"transformA");
  puVar2 = (undefined4 *)Array_GetElement0x40(0);
  puVar5 = param_2;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar2 = puVar2 + 1;
  }
  Symbol_LookupStringOffset(*puVar3,puVar3[1],"transformB");
  puVar3 = (undefined4 *)Array_GetElement0x40(0);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



// 00a99bf0  Serialize_LocalTranslations

/* AI name (med): writes two translation blocks to type-set record */

void Serialize_LocalTranslations(undefined4 *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  char *pcVar4;
  
  puVar3 = param_1;
  if (DAT_01161ac4 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    puVar2 = &param_1;
    pcVar4 = "TYPE_SET_LOCAL_TRANSLATIONS";
    FUN_00bd9210("TYPE_SET_LOCAL_TRANSLATIONS",puVar2);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar4,puVar2);
    DAT_01161ac4 = (short)param_1;
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ac4;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"translationA");
  puVar2 = (undefined4 *)Array_ElementAddr16(0);
  *puVar2 = *puVar3;
  puVar2[1] = puVar3[1];
  puVar2[2] = puVar3[2];
  puVar2[3] = puVar3[3];
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"translationB");
  puVar3 = (undefined4 *)Array_ElementAddr16(0);
  *puVar3 = *unaff_EDI;
  puVar3[1] = unaff_EDI[1];
  puVar3[2] = unaff_EDI[2];
  puVar3[3] = unaff_EDI[3];
  return;
}



// 00a99ce0  Serialize_WriteRotationsAction

/* AI name (high): Writes TYPE_SET_LOCAL_ROTATIONS with rotationA and B */

void Serialize_WriteRotationsAction(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar3 = param_1;
  if (DAT_01161ac8 == -1) {
    Symbol_LookupStringOffset(*param_1,param_1[1],&DAT_00fc896c);
    puVar5 = &param_1;
    pcVar6 = "TYPE_SET_LOCAL_ROTATIONS";
    FUN_00bd9210("TYPE_SET_LOCAL_ROTATIONS",puVar5);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar6,puVar5);
    DAT_01161ac8 = (short)param_1;
  }
  Symbol_LookupStringOffset(*puVar3,puVar3[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ac8;
  Symbol_LookupStringOffset(*puVar3,puVar3[1],"rotationA");
  puVar2 = (undefined4 *)Vec_IndexStride48(0);
  puVar5 = param_2;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar2 = puVar2 + 1;
  }
  Symbol_LookupStringOffset(*puVar3,puVar3[1],"rotationB");
  puVar3 = (undefined4 *)Vec_IndexStride48(0);
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



// 00a99dc0  Physics_GetBallSocketTypeId

/* AI name (high): TYPE_BALL_SOCKET registration string */

void Physics_GetBallSocketTypeId(void)

{
  short *psVar1;
  undefined4 *unaff_ESI;
  char *pcVar2;
  short local_c [6];
  
  if (DAT_01161acc == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar2 = "TYPE_BALL_SOCKET";
    FUN_00bd9210("TYPE_BALL_SOCKET",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar2,psVar1);
    DAT_01161acc = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161acc;
  return;
}



// 00a99e40  Havok_SetStiffSpringLength

/* AI name (high): TYPE_STIFF_SPRING type lookup and length property */

void Havok_SetStiffSpringLength(undefined4 param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  char *pcVar3;
  short local_c [6];
  
  if (DAT_01161ad0 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar3 = "TYPE_STIFF_SPRING";
    FUN_00bd9210("TYPE_STIFF_SPRING",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar3,psVar1);
    DAT_01161ad0 = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ad0;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"length");
  puVar2 = (undefined4 *)Array_ElementAddr4(0);
  *puVar2 = param_1;
  return;
}



// 00a99ee0  Xml_WriteLinearTypeAxis

/* AI name (med): writes TYPE_LIN type and axisIndex attributes */

void Xml_WriteLinearTypeAxis(undefined1 param_1)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *unaff_ESI;
  char *pcVar3;
  short local_c [6];
  
  if (DAT_01161ad4 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar3 = "TYPE_LIN";
    FUN_00bd9210("TYPE_LIN",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar3,psVar1);
    DAT_01161ad4 = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ad4;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"axisIndex");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  return;
}



// 00a99f80  Serialize_WriteLinSoftConstraint

/* AI name (high): Writes TYPE_LIN_SOFT with axisIndex and damping */

void Serialize_WriteLinSoftConstraint(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_c [6];
  
  if (DAT_01161ad8 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_c;
    pcVar5 = "TYPE_LIN_SOFT";
    FUN_00bd9210("TYPE_LIN_SOFT",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar5,psVar2);
    DAT_01161ad8 = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161ad8;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"axisIndex");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fd2c40);
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,uVar1,"damping");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  *puVar4 = param_3;
  return;
}



// 00a9a070  Serialize_WriteLinLimitConstraint

/* AI name (high): Writes TYPE_LIN_LIMIT with axisIndex fields */

void Serialize_WriteLinLimitConstraint(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_c [6];
  
  if (DAT_01161adc == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_c;
    pcVar5 = "TYPE_LIN_LIMIT";
    FUN_00bd9210("TYPE_LIN_LIMIT",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar5,psVar2);
    DAT_01161adc = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161adc;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"axisIndex");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fd2214);
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,uVar1,&DAT_00fd2210);
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  *puVar4 = param_3;
  return;
}



// 00a9a160  Physics_SetFrictionParams

/* AI name (high): Havok linear friction string keys TYPE_LIN_FRICTION */

void Physics_SetFrictionParams(undefined1 param_1,undefined1 param_2,undefined4 param_3)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  char *pcVar4;
  short local_c [6];
  
  if (DAT_01161ae0 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar4 = "TYPE_LIN_FRICTION";
    FUN_00bd9210("TYPE_LIN_FRICTION",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar4,psVar1);
    DAT_01161ae0 = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ae0;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"frictionAxis");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"maxFrictionForce");
  puVar3 = (undefined4 *)Array_ElementAddr4(0);
  *puVar3 = param_3;
  return;
}



// 00a9a250  Serialize_WriteLinMotorState

/* AI name (high): Writes TYPE_LIN_MOTOR attributes: isEnabled, motorAxis, targetPosition */

void Serialize_WriteLinMotorState
               (undefined1 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  char *pcVar6;
  short local_14 [8];
  
  if (DAT_01161ae4 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_14;
    pcVar6 = "TYPE_LIN_MOTOR";
    FUN_00bd9210("TYPE_LIN_MOTOR",psVar2);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar6,psVar2);
    DAT_01161ae4 = local_14[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161ae4;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd9140(0);
  *puVar3 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"motorAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"initializedOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_3;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"previousTargetPositionOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_4;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"targetPosition");
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = unaff_ESI[1];
  *puVar5 = param_5;
  Symbol_LookupStringOffset(*unaff_ESI,uVar1,"motor");
  puVar5 = (undefined4 *)Index_GetDwordPtr(0);
  *puVar5 = param_6;
  return;
}



// 00a9a3c0  Havok_SetFreeRotationAxis

/* AI name (high): TYPE_2D_ANG type lookup and freeRotationAxis property */

void Havok_SetFreeRotationAxis(undefined1 param_1)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *unaff_ESI;
  char *pcVar3;
  short local_c [6];
  
  if (DAT_01161ae8 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar3 = "TYPE_2D_ANG";
    FUN_00bd9210("TYPE_2D_ANG",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar3,psVar1);
    DAT_01161ae8 = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ae8;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"freeRotationAxis");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  return;
}



// 00a9a460  Class_WriteConstraintAttrs

/* AI name (high): writes TYPE_ANG and constrained axis attributes */

void Class_WriteConstraintAttrs(undefined1 param_1,undefined1 param_2)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *unaff_ESI;
  char *pcVar3;
  short local_c [6];
  
  if (DAT_01161aec == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar3 = "TYPE_ANG";
    FUN_00bd9210("TYPE_ANG",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar3,psVar1);
    DAT_01161aec = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161aec;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"firstConstrainedAxis");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"numConstrainedAxes");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_2;
  return;
}



// 00a9a530  Havok_SetAngularLimitProps

/* AI name (high): Sets TYPE_ANG_LIMIT properties by name */

void Havok_SetAngularLimitProps
               (undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_c [6];
  
  if (DAT_01161af0 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_c;
    pcVar5 = "TYPE_ANG_LIMIT";
    FUN_00bd9210("TYPE_ANG_LIMIT",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar5,psVar2);
    DAT_01161af0 = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161af0;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"limitAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"minAngle");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_3;
  Symbol_LookupStringOffset(*unaff_ESI,uVar1,"maxAngle");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = *unaff_ESI;
  *puVar4 = param_4;
  Symbol_LookupStringOffset(uVar1,unaff_ESI[1],"angularLimitsTauFactor");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  *puVar4 = param_5;
  return;
}



// 00a9a670  Physics_WriteTwistLimitAttrs

/* AI name (high): Writes TYPE_TWIST_LIMIT attributes: isEnabled, axes, angles, tau */

void Physics_WriteTwistLimitAttrs
               (undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_14 [8];
  
  if (DAT_01161af4 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_14;
    pcVar5 = "TYPE_TWIST_LIMIT";
    FUN_00bd9210("TYPE_TWIST_LIMIT",psVar2);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar5,psVar2);
    DAT_01161af4 = local_14[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161af4;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"twistAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"refAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_3;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"minAngle");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_4;
  Symbol_LookupStringOffset(*unaff_ESI,uVar1,"maxAngle");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = *unaff_ESI;
  *puVar4 = param_5;
  Symbol_LookupStringOffset(uVar1,unaff_ESI[1],"angularLimitsTauFactor");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  *puVar4 = param_6;
  return;
}



// 00a9a7d0  Physics_WriteConeLimitAttrs

/* AI name (high): Writes cone-limit attributes such as isEnabled and minAngle */

void Physics_WriteConeLimitAttrs
               (undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  char *pcVar5;
  short local_14 [8];
  
  if (DAT_01161af8 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_14;
    pcVar5 = "TYPE_CONE_LIMIT";
    FUN_00bd9210("TYPE_CONE_LIMIT",psVar2);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar5,psVar2);
    DAT_01161af8 = local_14[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161af8;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"twistAxisInA");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"refAxisInB");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_3;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"angleMeasurementMode");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_4;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"minAngle");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = unaff_ESI[1];
  *puVar4 = param_5;
  Symbol_LookupStringOffset(*unaff_ESI,uVar1,"maxAngle");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = *unaff_ESI;
  *puVar4 = param_6;
  Symbol_LookupStringOffset(uVar1,unaff_ESI[1],"angularLimitsTauFactor");
  puVar4 = (undefined4 *)Array_ElementAddr4(0);
  *puVar4 = param_7;
  return;
}



// 00a9a960  Physics_WriteAngFrictionProps

/* AI name (high): Writes angular friction named properties to config */

void Physics_WriteAngFrictionProps
               (undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  char *pcVar4;
  short local_c [6];
  
  if (DAT_01161afc == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar1 = local_c;
    pcVar4 = "TYPE_ANG_FRICTION";
    FUN_00bd9210("TYPE_ANG_FRICTION",local_c);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar4,psVar1);
    DAT_01161afc = local_c[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161afc;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"firstFrictionAxis");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"numFrictionAxes");
  puVar2 = (undefined1 *)FUN_00bd91a0(0);
  *puVar2 = param_3;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"maxFrictionTorque");
  puVar3 = (undefined4 *)Array_ElementAddr4(0);
  *puVar3 = param_4;
  return;
}



// 00a9aa80  Havok_SetAngMotorAttributes

/* AI name (high): sets TYPE_ANG_MOTOR and motor attribute names */

void Havok_SetAngMotorAttributes
               (undefined1 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  short *psVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  char *pcVar6;
  short local_14 [8];
  
  if (DAT_01161b00 == -1) {
    Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
    psVar2 = local_14;
    pcVar6 = "TYPE_ANG_MOTOR";
    FUN_00bd9210("TYPE_ANG_MOTOR",psVar2);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar6,psVar2);
    DAT_01161b00 = local_14[0];
  }
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],&DAT_00fc896c);
  psVar2 = (short *)FUN_00bd9170(0);
  *psVar2 = DAT_01161b00;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"isEnabled");
  puVar3 = (undefined1 *)FUN_00bd9140(0);
  *puVar3 = param_1;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"motorAxis");
  puVar3 = (undefined1 *)FUN_00bd91a0(0);
  *puVar3 = param_2;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"initializedOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_3;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"previousTargetAngleOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_4;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"correspondingAngLimitSolverResultOffset");
  puVar4 = (undefined2 *)FUN_00bd9170(0);
  *puVar4 = param_5;
  Symbol_LookupStringOffset(*unaff_ESI,unaff_ESI[1],"targetAngle");
  puVar5 = (undefined4 *)Array_ElementAddr4(0);
  uVar1 = unaff_ESI[1];
  *puVar5 = param_6;
  Symbol_LookupStringOffset(*unaff_ESI,uVar1,"motor");
  puVar5 = (undefined4 *)Index_GetDwordPtr(0);
  *puVar5 = param_7;
  return;
}



// 00a9ac10  RagdollMotor_SetParams

/* AI name (high): sets TYPE_RAGDOLL_MOTOR attributes and motor values */

void RagdollMotor_SetParams
               (undefined4 *param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
               undefined4 *param_5,undefined4 *param_6)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  short local_14 [8];
  
  if (DAT_01161b04 == -1) {
    Symbol_LookupStringOffset(*param_1,param_1[1],&DAT_00fc896c);
    psVar1 = local_14;
    pcVar6 = "TYPE_RAGDOLL_MOTOR";
    FUN_00bd9210("TYPE_RAGDOLL_MOTOR",psVar1);
    Accessor_GetField8();
    Table_FindNameIgnoreCase(pcVar6,psVar1);
    DAT_01161b04 = local_14[0];
  }
  Symbol_LookupStringOffset(*param_1,param_1[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161b04;
  Symbol_LookupStringOffset(*param_1,param_1[1],"isEnabled");
  puVar2 = (undefined1 *)FUN_00bd9140(0);
  *puVar2 = param_2;
  Symbol_LookupStringOffset(*param_1,param_1[1],"initializedOffset");
  puVar3 = (undefined2 *)FUN_00bd9170(0);
  *puVar3 = param_3;
  Symbol_LookupStringOffset(*param_1,param_1[1],"previousTargetAnglesOffset");
  puVar3 = (undefined2 *)FUN_00bd9170(0);
  *puVar3 = param_4;
  Symbol_LookupStringOffset(*param_1,param_1[1],"targetFrameAinB");
  puVar4 = (undefined4 *)Array_ElementAddr48(0);
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *param_5;
    param_5 = param_5 + 1;
    puVar4 = puVar4 + 1;
  }
  Symbol_LookupStringOffset(*param_1,param_1[1],"motors");
  puVar4 = (undefined4 *)Index_GetDwordPtr(0);
  *puVar4 = *param_6;
  Symbol_LookupStringOffset(*param_1,param_1[1],"motors");
  puVar4 = (undefined4 *)Index_GetDwordPtr(1);
  *puVar4 = param_6[1];
  Symbol_LookupStringOffset(*param_1,param_1[1],"motors");
  puVar4 = (undefined4 *)Index_GetDwordPtr(2);
  *puVar4 = param_6[2];
  return;
}



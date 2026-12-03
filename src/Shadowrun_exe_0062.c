// Ghidra decompile of Shadowrun.exe - chunk 62

// 00bbba80  Geom_ComputeNormalizedLine

/* AI name (med): normalized direction and length from two inputs */

void Geom_ComputeNormalizedLine(float *param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar2 = fVar5 + *param_1 * fVar1;
  fVar8 = fVar6 + param_1[1] * fVar1;
  fVar3 = fVar7 + param_1[2] * fVar1;
  fVar1 = *param_2;
  fVar9 = fVar1 * fVar5 + param_2[1] * fVar6 + param_2[2] * fVar7 + param_2[3];
  fVar10 = param_2[1] * fVar8 + fVar1 * fVar2 + param_2[2] * fVar3 + param_2[3];
  if (param_3 == '\0') {
    if (0.0 < fVar9) {
      fVar9 = -0.0 - fVar9;
      fVar5 = fVar1 * fVar9 + fVar5;
      fVar6 = param_2[1] * fVar9 + fVar6;
      fVar7 = param_2[2] * fVar9 + fVar7;
    }
    bVar4 = fVar10 < 0.0;
  }
  else {
    if (fVar9 < 0.0) {
      fVar9 = -0.0 - fVar9;
      fVar5 = fVar1 * fVar9 + fVar5;
      fVar6 = param_2[1] * fVar9 + fVar6;
      fVar7 = param_2[2] * fVar9 + fVar7;
    }
    bVar4 = 0.0 < fVar10;
  }
  if (!(bVar4 || fVar10 == 0.0)) {
    fVar10 = -0.0 - fVar10;
    fVar2 = fVar1 * fVar10 + fVar2;
    fVar8 = param_2[1] * fVar10 + fVar8;
    fVar3 = param_2[2] * fVar10 + fVar3;
  }
  fVar2 = fVar2 - fVar5;
  fVar8 = fVar8 - fVar6;
  fVar3 = fVar3 - fVar7;
  fVar1 = SQRT(fVar2 * fVar2 + fVar8 * fVar8 + fVar3 * fVar3);
  fVar9 = 1.0 / fVar1;
  in_ECX[3] = fVar1;
  *in_ECX = fVar2 * fVar9;
  in_ECX[1] = fVar8 * fVar9;
  in_ECX[2] = fVar3 * fVar9;
  in_ECX[4] = fVar5;
  in_ECX[5] = fVar6;
  in_ECX[6] = fVar7;
  return;
}



// 00bbbf60  Physics_BuildContactBounds

/* AI guess (low): Physics_BuildContactBounds - computes contact bounds from float offsets, partial
   body
   AI name (med): Contact bounds from plane intersections (partial) */

void Physics_BuildContactBounds(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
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
  float in_ECX;
  undefined4 unaff_ESI;
  float *pfVar15;
  float *pfVar16;
  float **ppfStack_a4;
  float *pfStack_a0;
  float fStack_9c;
  float fStack_98;
  float **ppfStack_94;
  undefined1 *puStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 *puStack_84;
  float *pfStack_80;
  float fStack_7c;
  float fStack_78;
  float *pfStack_74;
  float *pfStack_70;
  float fStack_6c;
  float fStack_68;
  float *pfStack_64;
  undefined4 uStack_60;
  undefined1 auStack_4a [2];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  uStack_60 = (float *)((int)in_ECX + 0x40);
  pfVar1 = (float *)((int)in_ECX + 0x1c0);
  pfVar2 = (float *)((int)in_ECX + 0x1e0);
  pfVar3 = (float *)((int)in_ECX + 0x200);
  fStack_68 = 1.724196e-38;
  pfStack_64 = pfVar1;
  Math_IntersectTwoPlanes();
  uStack_60 = (float *)((int)in_ECX + 0x50);
  fStack_68 = 1.7241978e-38;
  pfStack_64 = pfVar2;
  Math_IntersectTwoPlanes();
  uStack_60 = (float *)((int)in_ECX + 0x40);
  fStack_68 = 1.7241997e-38;
  pfStack_64 = pfVar3;
  Math_IntersectTwoPlanes();
  uStack_60 = (float *)((int)in_ECX + 0x50);
  fStack_68 = 1.724202e-38;
  pfStack_64 = (float *)((int)in_ECX + 0x220);
  Math_IntersectTwoPlanes();
  local_24 = *(float *)((int)in_ECX + 0x1d4);
  local_20 = *(float *)((int)in_ECX + 0x1d8);
  local_48 = 0.0;
  local_28 = *(float *)((int)in_ECX + 0x1d0);
  local_34 = *pfVar1 + local_28;
  local_30 = local_24 + *(float *)((int)in_ECX + 0x1c4);
  uStack_60 = &local_34;
  pfStack_64 = &local_28;
  fStack_6c = (float)((int)in_ECX + 0x60);
  local_2c = local_20 + *(float *)((int)in_ECX + 0x1c8);
  pfStack_70 = (float *)0xbbc04a;
  fStack_68 = in_ECX;
  iVar12 = D3DXPlaneIntersectLine();
  if (iVar12 == 0) {
    *(undefined4 *)((int)in_ECX + 0x60) = unaff_ESI;
    *(undefined4 *)((int)in_ECX + 100) = unaff_ESI;
    *(undefined4 *)((int)in_ECX + 0x68) = unaff_ESI;
  }
  fStack_40 = *(float *)((int)in_ECX + 500);
  fStack_3c = *(float *)((int)in_ECX + 0x1f8);
  fStack_44 = *(float *)((int)in_ECX + 0x1f0);
  fStack_38 = *pfVar2 + fStack_44;
  local_34 = fStack_40 + *(float *)((int)in_ECX + 0x1e4);
  pfStack_70 = &fStack_38;
  pfStack_74 = &fStack_44;
  fStack_7c = (float)((int)in_ECX + 0x6c);
  local_30 = fStack_3c + *(float *)((int)in_ECX + 0x1e8);
  pfStack_80 = (float *)0xbbc0f0;
  fStack_78 = in_ECX;
  iVar12 = D3DXPlaneIntersectLine();
  if (iVar12 == 0) {
    *(float *)((int)in_ECX + 0x6c) = fStack_68;
    *(float *)((int)in_ECX + 0x70) = fStack_68;
    *(float *)((int)in_ECX + 0x74) = fStack_68;
  }
  fStack_68 = 0.0;
  local_48 = *pfVar3 + *(float *)((int)in_ECX + 0x210);
  fStack_44 = *(float *)((int)in_ECX + 0x214) + *(float *)((int)in_ECX + 0x204);
  pfStack_80 = &local_48;
  puStack_84 = auStack_4a + -10;
  fStack_8c = (float)((int)in_ECX + 0x78);
  fStack_40 = *(float *)((int)in_ECX + 0x218) + *(float *)((int)in_ECX + 0x208);
  puStack_90 = (undefined1 *)0xbbc197;
  fStack_88 = in_ECX;
  iVar12 = D3DXPlaneIntersectLine();
  if (iVar12 == 0) {
    *(float *)((int)in_ECX + 0x78) = fStack_78;
    *(float *)((int)in_ECX + 0x7c) = fStack_78;
    *(float *)((int)in_ECX + 0x80) = fStack_78;
  }
  uStack_60 = *(float **)((int)fStack_7c + 0x14);
  fStack_78 = 0.0;
  pfStack_64 = *(float **)((int)fStack_7c + 0x10);
  puStack_90 = auStack_4a + -0xe;
  ppfStack_94 = &pfStack_64;
  fStack_9c = (float)((int)in_ECX + 0x84);
  pfStack_a0 = (float *)0xbbc247;
  fStack_98 = in_ECX;
  iVar12 = D3DXPlaneIntersectLine();
  if (iVar12 == 0) {
    *(float *)((int)in_ECX + 0x84) = fStack_88;
    *(float *)((int)in_ECX + 0x88) = fStack_88;
    *(float *)((int)in_ECX + 0x8c) = fStack_88;
  }
  pfStack_70 = *(float **)((int)in_ECX + 0x1d4);
  fStack_6c = *(float *)((int)in_ECX + 0x1d8);
  fStack_88 = 0.0;
  pfStack_74 = *(float **)((int)in_ECX + 0x1d0);
  fStack_68 = (float)pfStack_74 + *pfVar1;
  pfStack_64 = (float *)((float)pfStack_70 + *(float *)((int)in_ECX + 0x1c4));
  pfStack_a0 = &fStack_68;
  ppfStack_a4 = &pfStack_74;
  iVar12 = (int)in_ECX + 0x10;
  uStack_60 = (float *)(fStack_6c + *(float *)((int)in_ECX + 0x1c8));
  iVar13 = D3DXPlaneIntersectLine((int)in_ECX + 0x90);
  if (iVar13 == 0) {
    *(float *)((int)in_ECX + 0x90) = fStack_98;
    *(float *)((int)in_ECX + 0x94) = fStack_98;
    *(float *)((int)in_ECX + 0x98) = fStack_98;
  }
  pfStack_80 = *(float **)((int)in_ECX + 500);
  fStack_7c = *(float *)((int)in_ECX + 0x1f8);
  fStack_98 = 0.0;
  puStack_84 = *(undefined1 **)((int)in_ECX + 0x1f0);
  fStack_78 = *pfVar2 + (float)puStack_84;
  pfStack_74 = (float *)((float)pfStack_80 + *(float *)((int)in_ECX + 0x1e4));
  iVar13 = (int)in_ECX + 0x10;
  pfVar16 = (float *)((int)in_ECX + 0x9c);
  pfStack_70 = (float *)(fStack_7c + *(float *)((int)in_ECX + 0x1e8));
  iVar14 = D3DXPlaneIntersectLine(pfVar16,iVar13,&puStack_84,&fStack_78);
  if (iVar14 == 0) {
    *(int *)((int)in_ECX + 0x9c) = iVar12;
    *(int *)((int)in_ECX + 0xa0) = iVar12;
    *(int *)((int)in_ECX + 0xa4) = iVar12;
  }
  puStack_90 = *(undefined1 **)((int)in_ECX + 0x214);
  fStack_8c = *(float *)((int)in_ECX + 0x218);
  ppfStack_94 = *(float ***)((int)in_ECX + 0x210);
  fStack_88 = *pfVar3 + (float)ppfStack_94;
  puStack_84 = (undefined1 *)((float)puStack_90 + *(float *)((int)in_ECX + 0x204));
  iVar12 = (int)in_ECX + 0x10;
  pfVar15 = (float *)((int)in_ECX + 0xa8);
  pfStack_80 = (float *)(fStack_8c + *(float *)((int)in_ECX + 0x208));
  iVar14 = D3DXPlaneIntersectLine(pfVar15,iVar12,&ppfStack_94,&fStack_88);
  if (iVar14 == 0) {
    *(int *)((int)in_ECX + 0xa8) = iVar13;
    *(int *)((int)in_ECX + 0xac) = iVar13;
    *(int *)((int)in_ECX + 0xb0) = iVar13;
  }
  pfStack_a0 = (float *)pfVar16[5];
  fStack_9c = pfVar16[6];
  ppfStack_a4 = (float **)pfVar16[4];
  fStack_98 = *pfVar16 + (float)ppfStack_a4;
  ppfStack_94 = (float **)((float)pfStack_a0 + pfVar16[1]);
  puStack_90 = (undefined1 *)(fStack_9c + pfVar16[2]);
  iVar13 = D3DXPlaneIntersectLine((int)in_ECX + 0xb4,(int)in_ECX + 0x10,&ppfStack_a4,&fStack_98);
  if (iVar13 == 0) {
    *(int *)((int)in_ECX + 0xb4) = iVar12;
    *(int *)((int)in_ECX + 0xb8) = iVar12;
    *(int *)((int)in_ECX + 0xbc) = iVar12;
  }
  fVar4 = *(float *)((int)in_ECX + 0x6c) - *(float *)((int)in_ECX + 0x60);
  fVar5 = *(float *)((int)in_ECX + 0x70) - *(float *)((int)in_ECX + 100);
  fVar6 = *(float *)((int)in_ECX + 0x74) - *(float *)((int)in_ECX + 0x68);
  fVar7 = SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6);
  fVar8 = 1.0 / fVar7;
  *(float *)((int)in_ECX + 0xcc) = fVar7;
  *(float *)((int)in_ECX + 0xc0) = fVar4 * fVar8;
  *(float *)((int)in_ECX + 200) = fVar6 * fVar8;
  *(float *)((int)in_ECX + 0xc4) = fVar5 * fVar8;
  *(float *)((int)in_ECX + 0xd4) = *(float *)((int)in_ECX + 100);
  *(float *)((int)in_ECX + 0xd8) = *(float *)((int)in_ECX + 0x68);
  *(float *)((int)in_ECX + 0xd0) = *(float *)((int)in_ECX + 0x60);
  fVar4 = *(float *)((int)in_ECX + 0x60);
  fVar5 = *(float *)((int)in_ECX + 0x78) - fVar4;
  fVar6 = *(float *)((int)in_ECX + 0x7c) - *(float *)((int)in_ECX + 100);
  fVar7 = *(float *)((int)in_ECX + 0x80) - *(float *)((int)in_ECX + 0x68);
  fVar8 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  fVar9 = 1.0 / fVar8;
  *(float *)((int)in_ECX + 0xec) = fVar8;
  *(float *)((int)in_ECX + 0xe8) = fVar7 * fVar9;
  *(float *)((int)in_ECX + 0xe0) = fVar5 * fVar9;
  *(float *)((int)in_ECX + 0xe4) = fVar6 * fVar9;
  *(float *)((int)in_ECX + 0xf4) = *(float *)((int)in_ECX + 100);
  *(float *)((int)in_ECX + 0xf8) = *(float *)((int)in_ECX + 0x68);
  *(float *)((int)in_ECX + 0xf0) = fVar4;
  fVar4 = *(float *)((int)in_ECX + 0x6c) - *(float *)((int)in_ECX + 0x84);
  fVar5 = *(float *)((int)in_ECX + 0x70) - *(float *)((int)in_ECX + 0x88);
  fVar6 = *(float *)((int)in_ECX + 0x74) - *(float *)((int)in_ECX + 0x8c);
  fVar7 = SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6);
  fVar8 = 1.0 / fVar7;
  *(float *)((int)in_ECX + 0x10c) = fVar7;
  *(float *)((int)in_ECX + 0x100) = fVar4 * fVar8;
  *(float *)((int)in_ECX + 0x104) = fVar5 * fVar8;
  *(float *)((int)in_ECX + 0x108) = fVar6 * fVar8;
  *(float *)((int)in_ECX + 0x114) = *(float *)((int)in_ECX + 0x88);
  *(float *)((int)in_ECX + 0x118) = *(float *)((int)in_ECX + 0x8c);
  *(float *)((int)in_ECX + 0x110) = *(float *)((int)in_ECX + 0x84);
  fVar4 = *(float *)((int)in_ECX + 0x84);
  fVar5 = *(float *)((int)in_ECX + 0x78) - fVar4;
  fVar6 = *(float *)((int)in_ECX + 0x7c) - *(float *)((int)in_ECX + 0x88);
  fVar7 = *(float *)((int)in_ECX + 0x80) - *(float *)((int)in_ECX + 0x8c);
  fVar8 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  fVar9 = 1.0 / fVar8;
  *(float *)((int)in_ECX + 0x120) = fVar5 * fVar9;
  *(float *)((int)in_ECX + 0x124) = fVar6 * fVar9;
  *(float *)((int)in_ECX + 300) = fVar8;
  *(float *)((int)in_ECX + 0x128) = fVar7 * fVar9;
  *(float *)((int)in_ECX + 0x134) = *(float *)((int)in_ECX + 0x88);
  *(float *)((int)in_ECX + 0x138) = *(float *)((int)in_ECX + 0x8c);
  *(float *)((int)in_ECX + 0x130) = fVar4;
  fVar4 = *(float *)((int)in_ECX + 0x9c) - *(float *)((int)in_ECX + 0x90);
  fVar5 = *(float *)((int)in_ECX + 0xa0) - *(float *)((int)in_ECX + 0x94);
  fVar6 = *(float *)((int)in_ECX + 0xa4) - *(float *)((int)in_ECX + 0x98);
  fVar7 = SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6);
  fVar8 = 1.0 / fVar7;
  *(float *)((int)in_ECX + 0x14c) = fVar7;
  *(float *)((int)in_ECX + 0x148) = fVar6 * fVar8;
  *(float *)((int)in_ECX + 0x144) = fVar5 * fVar8;
  *(float *)((int)in_ECX + 0x140) = fVar4 * fVar8;
  *(float *)((int)in_ECX + 0x154) = *(float *)((int)in_ECX + 0x94);
  *(float *)((int)in_ECX + 0x150) = *(float *)((int)in_ECX + 0x90);
  *(float *)((int)in_ECX + 0x158) = *(float *)((int)in_ECX + 0x98);
  fVar4 = *(float *)((int)in_ECX + 0x90);
  fVar5 = *(float *)((int)in_ECX + 0xa8) - fVar4;
  fVar6 = *(float *)((int)in_ECX + 0xac) - *(float *)((int)in_ECX + 0x94);
  fVar7 = *(float *)((int)in_ECX + 0xb0) - *(float *)((int)in_ECX + 0x98);
  fVar8 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  fVar9 = 1.0 / fVar8;
  *(float *)((int)in_ECX + 0x16c) = fVar8;
  *(float *)((int)in_ECX + 0x168) = fVar7 * fVar9;
  *(float *)((int)in_ECX + 0x160) = fVar5 * fVar9;
  *(float *)((int)in_ECX + 0x164) = fVar6 * fVar9;
  *(float *)((int)in_ECX + 0x174) = *(float *)((int)in_ECX + 0x94);
  *(float *)((int)in_ECX + 0x178) = *(float *)((int)in_ECX + 0x98);
  *(float *)((int)in_ECX + 0x170) = fVar4;
  fVar4 = *(float *)((int)in_ECX + 0x9c) - *(float *)((int)in_ECX + 0xb4);
  fVar5 = *(float *)((int)in_ECX + 0xa0) - *(float *)((int)in_ECX + 0xb8);
  fVar6 = *(float *)((int)in_ECX + 0xa4) - *(float *)((int)in_ECX + 0xbc);
  fVar7 = SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6);
  fVar8 = 1.0 / fVar7;
  *(float *)((int)in_ECX + 0x18c) = fVar7;
  *(float *)((int)in_ECX + 0x188) = fVar6 * fVar8;
  *(float *)((int)in_ECX + 0x180) = fVar4 * fVar8;
  *(float *)((int)in_ECX + 0x184) = fVar5 * fVar8;
  *(float *)((int)in_ECX + 0x194) = *(float *)((int)in_ECX + 0xb8);
  *(float *)((int)in_ECX + 0x198) = *(float *)((int)in_ECX + 0xbc);
  *(float *)((int)in_ECX + 400) = *(float *)((int)in_ECX + 0xb4);
  fVar4 = *(float *)((int)in_ECX + 0xb4);
  fVar5 = *(float *)((int)in_ECX + 0xa8) - fVar4;
  fVar6 = *(float *)((int)in_ECX + 0xac) - *(float *)((int)in_ECX + 0xb8);
  fVar7 = *(float *)((int)in_ECX + 0xb0) - *(float *)((int)in_ECX + 0xbc);
  fVar8 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  fVar9 = 1.0 / fVar8;
  *(float *)((int)in_ECX + 0x1ac) = fVar8;
  *(float *)((int)in_ECX + 0x1a8) = fVar7 * fVar9;
  *(float *)((int)in_ECX + 0x1a0) = fVar5 * fVar9;
  *(float *)((int)in_ECX + 0x1a4) = fVar6 * fVar9;
  *(float *)((int)in_ECX + 0x1b4) = *(float *)((int)in_ECX + 0xb8);
  *(float *)((int)in_ECX + 0x1b8) = *(float *)((int)in_ECX + 0xbc);
  *(float *)((int)in_ECX + 0x1b0) = fVar4;
  fVar4 = *(float *)((int)in_ECX + 0x60);
  fVar5 = *(float *)((int)in_ECX + 0x90) - fVar4;
  fVar6 = *(float *)((int)in_ECX + 0x94) - *(float *)((int)in_ECX + 100);
  fVar7 = *(float *)((int)in_ECX + 0x98) - *(float *)((int)in_ECX + 0x68);
  fVar8 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  fVar9 = 1.0 / fVar8;
  *pfVar1 = fVar5 * fVar9;
  *(float *)((int)in_ECX + 0x1c4) = fVar6 * fVar9;
  *(float *)((int)in_ECX + 0x1c8) = fVar7 * fVar9;
  *(float *)((int)in_ECX + 0x1cc) = fVar8;
  *(float *)((int)in_ECX + 0x1d4) = *(float *)((int)in_ECX + 100);
  *(float *)((int)in_ECX + 0x1d8) = *(float *)((int)in_ECX + 0x68);
  *(float *)((int)in_ECX + 0x1d0) = fVar4;
  fVar4 = *(float *)((int)in_ECX + 0x6c);
  fVar5 = *(float *)((int)in_ECX + 0x9c) - fVar4;
  fVar6 = *(float *)((int)in_ECX + 0xa0) - *(float *)((int)in_ECX + 0x70);
  fVar7 = *(float *)((int)in_ECX + 0xa4) - *(float *)((int)in_ECX + 0x74);
  fVar8 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  fVar9 = 1.0 / fVar8;
  *(float *)((int)in_ECX + 0x1ec) = fVar8;
  *pfVar2 = fVar5 * fVar9;
  *(float *)((int)in_ECX + 0x1e8) = fVar7 * fVar9;
  *(float *)((int)in_ECX + 0x1e4) = fVar6 * fVar9;
  *(float *)((int)in_ECX + 500) = *(float *)((int)in_ECX + 0x70);
  *(float *)((int)in_ECX + 0x1f0) = fVar4;
  *(float *)((int)in_ECX + 0x1f8) = *(float *)((int)in_ECX + 0x74);
  fVar4 = *(float *)((int)in_ECX + 0x78);
  fVar5 = *(float *)((int)in_ECX + 0xa8) - fVar4;
  fVar6 = *(float *)((int)in_ECX + 0xac) - *(float *)((int)in_ECX + 0x7c);
  fVar7 = *(float *)((int)in_ECX + 0xb0) - *(float *)((int)in_ECX + 0x80);
  fVar8 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  fVar9 = 1.0 / fVar8;
  *(float *)((int)in_ECX + 0x20c) = fVar8;
  *(float *)((int)in_ECX + 0x208) = fVar7 * fVar9;
  *pfVar3 = fVar5 * fVar9;
  *(float *)((int)in_ECX + 0x204) = fVar6 * fVar9;
  *(float *)((int)in_ECX + 0x214) = *(float *)((int)in_ECX + 0x7c);
  *(float *)((int)in_ECX + 0x218) = *(float *)((int)in_ECX + 0x80);
  *(float *)((int)in_ECX + 0x210) = fVar4;
  fVar4 = *(float *)((int)in_ECX + 0x84);
  fVar5 = *(float *)((int)in_ECX + 0x88);
  fVar6 = *(float *)((int)in_ECX + 0x8c);
  fVar7 = *(float *)((int)in_ECX + 0xb4) - fVar4;
  fVar8 = *(float *)((int)in_ECX + 0xb8) - fVar5;
  fVar9 = *(float *)((int)in_ECX + 0xbc) - fVar6;
  fVar10 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
  fVar11 = 1.0 / fVar10;
  pfVar15[2] = fVar9 * fVar11;
  pfVar15[3] = fVar10;
  *pfVar15 = fVar7 * fVar11;
  pfVar15[1] = fVar8 * fVar11;
  pfVar15[5] = fVar5;
  pfVar15[4] = fVar4;
  pfVar15[6] = fVar6;
  return;
}



// 00bbd2d0  Mat4_MultiplyAffine

/* AI name (med): multiplies 4x4 matrices element-wise */

void Mat4_MultiplyAffine(int param_1,float *param_2,float *param_3)

{
  *param_3 = *(float *)(param_1 + 100) * param_2[3] + *(float *)(param_1 + 0x60) * *param_2 +
             *(float *)(param_1 + 0x68) * param_2[6] + param_2[9];
  param_3[1] = *(float *)(param_1 + 100) * param_2[4] + *(float *)(param_1 + 0x60) * param_2[1] +
               *(float *)(param_1 + 0x68) * param_2[7] + param_2[10];
  param_3[2] = *(float *)(param_1 + 0x60) * param_2[2] + *(float *)(param_1 + 100) * param_2[5] +
               *(float *)(param_1 + 0x68) * param_2[8] + param_2[0xb];
  param_3[3] = *(float *)(param_1 + 0x70) * param_2[3] + *(float *)(param_1 + 0x6c) * *param_2 +
               *(float *)(param_1 + 0x74) * param_2[6] + param_2[9];
  param_3[4] = *(float *)(param_1 + 0x70) * param_2[4] + *(float *)(param_1 + 0x6c) * param_2[1] +
               *(float *)(param_1 + 0x74) * param_2[7] + param_2[10];
  param_3[5] = *(float *)(param_1 + 0x6c) * param_2[2] + *(float *)(param_1 + 0x70) * param_2[5] +
               *(float *)(param_1 + 0x74) * param_2[8] + param_2[0xb];
  param_3[6] = *(float *)(param_1 + 0x7c) * param_2[3] + *(float *)(param_1 + 0x78) * *param_2 +
               *(float *)(param_1 + 0x80) * param_2[6] + param_2[9];
  param_3[7] = *(float *)(param_1 + 0x7c) * param_2[4] + *(float *)(param_1 + 0x78) * param_2[1] +
               *(float *)(param_1 + 0x80) * param_2[7] + param_2[10];
  param_3[8] = *(float *)(param_1 + 0x78) * param_2[2] + *(float *)(param_1 + 0x7c) * param_2[5] +
               *(float *)(param_1 + 0x80) * param_2[8] + param_2[0xb];
  param_3[9] = *(float *)(param_1 + 0x88) * param_2[3] + *(float *)(param_1 + 0x84) * *param_2 +
               *(float *)(param_1 + 0x8c) * param_2[6] + param_2[9];
  param_3[10] = *(float *)(param_1 + 0x88) * param_2[4] + *(float *)(param_1 + 0x84) * param_2[1] +
                *(float *)(param_1 + 0x8c) * param_2[7] + param_2[10];
  param_3[0xb] = *(float *)(param_1 + 0x84) * param_2[2] + *(float *)(param_1 + 0x88) * param_2[5] +
                 *(float *)(param_1 + 0x8c) * param_2[8] + param_2[0xb];
  param_3[0xc] = *(float *)(param_1 + 0x94) * param_2[3] + *(float *)(param_1 + 0x90) * *param_2 +
                 *(float *)(param_1 + 0x98) * param_2[6] + param_2[9];
  param_3[0xd] = *(float *)(param_1 + 0x94) * param_2[4] + *(float *)(param_1 + 0x90) * param_2[1] +
                 *(float *)(param_1 + 0x98) * param_2[7] + param_2[10];
  param_3[0xe] = *(float *)(param_1 + 0x90) * param_2[2] + *(float *)(param_1 + 0x94) * param_2[5] +
                 *(float *)(param_1 + 0x98) * param_2[8] + param_2[0xb];
  param_3[0xf] = *(float *)(param_1 + 0xa0) * param_2[3] + *(float *)(param_1 + 0x9c) * *param_2 +
                 *(float *)(param_1 + 0xa4) * param_2[6] + param_2[9];
  param_3[0x10] =
       *(float *)(param_1 + 0xa0) * param_2[4] + *(float *)(param_1 + 0x9c) * param_2[1] +
       *(float *)(param_1 + 0xa4) * param_2[7] + param_2[10];
  param_3[0x11] =
       *(float *)(param_1 + 0x9c) * param_2[2] + *(float *)(param_1 + 0xa0) * param_2[5] +
       *(float *)(param_1 + 0xa4) * param_2[8] + param_2[0xb];
  param_3[0x12] =
       *(float *)(param_1 + 0xac) * param_2[3] + *(float *)(param_1 + 0xa8) * *param_2 +
       *(float *)(param_1 + 0xb0) * param_2[6] + param_2[9];
  param_3[0x13] =
       *(float *)(param_1 + 0xac) * param_2[4] + *(float *)(param_1 + 0xa8) * param_2[1] +
       *(float *)(param_1 + 0xb0) * param_2[7] + param_2[10];
  param_3[0x14] =
       *(float *)(param_1 + 0xa8) * param_2[2] + *(float *)(param_1 + 0xac) * param_2[5] +
       *(float *)(param_1 + 0xb0) * param_2[8] + param_2[0xb];
  param_3[0x15] =
       *(float *)(param_1 + 0xb8) * param_2[3] + *(float *)(param_1 + 0xb4) * *param_2 +
       *(float *)(param_1 + 0xbc) * param_2[6] + param_2[9];
  param_3[0x16] =
       *(float *)(param_1 + 0xb8) * param_2[4] + *(float *)(param_1 + 0xb4) * param_2[1] +
       *(float *)(param_1 + 0xbc) * param_2[7] + param_2[10];
  param_3[0x17] =
       *(float *)(param_1 + 0xb4) * param_2[2] + *(float *)(param_1 + 0xb8) * param_2[5] +
       *(float *)(param_1 + 0xbc) * param_2[8] + param_2[0xb];
  return;
}



// 00bbee60  Vec8_MinComponent

/* AI guess (low): Vec8_MinComponent - Minimum of eight float components
   AI name (med): Minimum of eight transformed float components */

float10 Vec8_MinComponent(void)

{
  float fStack00000004;
  float local_58;
  float local_4c;
  float local_40;
  float local_34;
  float local_28;
  float local_1c;
  float local_10;
  float local_4;
  
  Mat4_MultiplyAffine();
  fStack00000004 = 3.4028235e+38;
  if (local_58 < 3.4028235e+38) {
    fStack00000004 = local_58;
  }
  if (local_4c < fStack00000004) {
    fStack00000004 = local_4c;
  }
  if (local_40 < fStack00000004) {
    fStack00000004 = local_40;
  }
  if (local_34 < fStack00000004) {
    fStack00000004 = local_34;
  }
  if (local_28 < fStack00000004) {
    fStack00000004 = local_28;
  }
  if (local_1c < fStack00000004) {
    fStack00000004 = local_1c;
  }
  if (local_10 < fStack00000004) {
    fStack00000004 = local_10;
  }
  if (local_4 < fStack00000004) {
    fStack00000004 = local_4;
  }
  return (float10)fStack00000004;
}



// 00bbef70  Math_MaxOf8

/* AI name (high): returns maximum of eight floats */

float10 Math_MaxOf8(void)

{
  float fStack00000004;
  float local_58;
  float local_4c;
  float local_40;
  float local_34;
  float local_28;
  float local_1c;
  float local_10;
  float local_4;
  
  Mat4_MultiplyAffine();
  fStack00000004 = -3.4028235e+38;
  if (-3.4028235e+38 < local_58) {
    fStack00000004 = local_58;
  }
  if (fStack00000004 < local_4c) {
    fStack00000004 = local_4c;
  }
  if (fStack00000004 < local_40) {
    fStack00000004 = local_40;
  }
  if (fStack00000004 < local_34) {
    fStack00000004 = local_34;
  }
  if (fStack00000004 < local_28) {
    fStack00000004 = local_28;
  }
  if (fStack00000004 < local_1c) {
    fStack00000004 = local_1c;
  }
  if (fStack00000004 < local_10) {
    fStack00000004 = local_10;
  }
  if (fStack00000004 < local_4) {
    fStack00000004 = local_4;
  }
  return (float10)fStack00000004;
}



// 00bbf080  Geom_BuildPlaneBasis

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): builds basis from three points */

void Geom_BuildPlaneBasis(float param_1,float param_2,float param_3,float param_4)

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
  undefined4 *in_ECX;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  in_ECX[3] = param_3;
  if ((_DAT_01279948 & 1) == 0) {
    _DAT_01279948 = _DAT_01279948 | 1;
    DAT_0127993c = 0x80000000;
    DAT_01279940 = 0x80000000;
    DAT_01279944 = 0xbf800000;
  }
  *in_ECX = DAT_0127993c;
  in_ECX[1] = DAT_01279940;
  in_ECX[2] = DAT_01279944;
  in_ECX[7] = -0.0 - param_4;
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  in_ECX[4] = DAT_0127992c;
  in_ECX[5] = DAT_01279930;
  in_ECX[6] = DAT_01279934;
  fVar1 = param_4 / param_3;
  fVar11 = -0.0 - param_1;
  fVar12 = -0.0 - param_2;
  fVar2 = fVar1 * param_2;
  fVar3 = fVar12 * fVar1;
  in_ECX[0xb] = 0;
  fVar10 = -0.0 - fVar11 * fVar1;
  fVar4 = fVar10 - (-0.0 - fVar11);
  fVar5 = fVar2 - param_2;
  fVar6 = param_4 - param_3;
  param_4 = param_4 - param_4;
  fVar7 = param_4 * fVar5 - (fVar3 - fVar2) * fVar6;
  fVar8 = fVar6 * (fVar10 - fVar10) - param_4 * fVar4;
  fVar4 = (fVar3 - fVar2) * fVar4 - (fVar10 - fVar10) * fVar5;
  fVar9 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4);
  if (0.0001 < ABS(fVar9 - 0.0)) {
    fVar9 = 1.0 / fVar9;
    in_ECX[8] = fVar7 * fVar9;
    in_ECX[10] = fVar4 * fVar9;
    in_ECX[9] = fVar8 * fVar9;
    in_ECX[0xb] = -0.0 - (fVar7 * fVar9 * (-0.0 - fVar11) + fVar8 * fVar9 * param_2 +
                         fVar4 * fVar9 * param_3);
  }
  fVar13 = -0.0 - fVar1 * param_1;
  in_ECX[0xf] = 0;
  fVar1 = fVar13 - fVar11;
  fVar4 = param_4 * (fVar3 - param_2) - (fVar2 - fVar3) * fVar6;
  fVar7 = fVar6 * (fVar13 - fVar13) - param_4 * fVar1;
  fVar8 = (fVar2 - fVar3) * fVar1 - (fVar3 - param_2) * (fVar13 - fVar13);
  fVar9 = SQRT(fVar7 * fVar7 + fVar4 * fVar4 + fVar8 * fVar8);
  if (0.0001 < ABS(fVar9 - 0.0)) {
    fVar9 = 1.0 / fVar9;
    in_ECX[0xc] = fVar4 * fVar9;
    in_ECX[0xe] = fVar8 * fVar9;
    in_ECX[0xd] = fVar7 * fVar9;
    in_ECX[0xf] = -0.0 - (fVar4 * fVar9 * fVar11 + fVar7 * fVar9 * param_2 + fVar8 * fVar9 * param_3
                         );
  }
  in_ECX[0x13] = 0;
  fVar4 = param_4 * fVar5 - (fVar2 - fVar2) * fVar6;
  fVar7 = fVar6 * (fVar10 - fVar13) - param_4 * fVar1;
  fVar1 = (fVar2 - fVar2) * fVar1 - fVar5 * (fVar10 - fVar13);
  fVar2 = SQRT(fVar7 * fVar7 + fVar4 * fVar4 + fVar1 * fVar1);
  if (0.0001 < ABS(fVar2 - 0.0)) {
    fVar2 = 1.0 / fVar2;
    in_ECX[0x10] = fVar4 * fVar2;
    in_ECX[0x11] = fVar7 * fVar2;
    in_ECX[0x12] = fVar1 * fVar2;
    in_ECX[0x13] = -0.0 - (fVar4 * fVar2 * fVar11 + fVar7 * fVar2 * param_2 +
                          fVar1 * fVar2 * param_3);
  }
  in_ECX[0x17] = 0;
  fVar1 = param_4 * (fVar3 - fVar12) - (fVar3 - fVar3) * fVar6;
  fVar2 = fVar6 * (fVar13 - fVar10) - param_4 * (fVar10 - fVar11);
  fVar3 = (fVar3 - fVar3) * (fVar10 - fVar11) - (fVar3 - fVar12) * (fVar13 - fVar10);
  fVar4 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  if (0.0001 < ABS(fVar4 - 0.0)) {
    fVar4 = 1.0 / fVar4;
    in_ECX[0x14] = fVar1 * fVar4;
    in_ECX[0x15] = fVar2 * fVar4;
    in_ECX[0x16] = fVar3 * fVar4;
    in_ECX[0x17] = -0.0 - (fVar1 * fVar4 * fVar11 + fVar2 * fVar4 * fVar12 + fVar3 * fVar4 * param_3
                          );
  }
  Physics_BuildContactBounds();
  return;
}



// 00bbfaa0  Basis_BuildFromPoints

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Builds orthonormal basis from points via cross products */

void Basis_BuildFromPoints(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *in_ECX;
  float fVar8;
  float fVar9;
  
  in_ECX[3] = param_3;
  if ((_DAT_01279948 & 1) == 0) {
    _DAT_01279948 = _DAT_01279948 | 1;
    DAT_0127993c = 0x80000000;
    DAT_01279940 = 0x80000000;
    DAT_01279944 = 0xbf800000;
  }
  *in_ECX = DAT_0127993c;
  in_ECX[1] = DAT_01279940;
  in_ECX[2] = DAT_01279944;
  in_ECX[7] = -0.0 - param_4;
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  in_ECX[4] = DAT_0127992c;
  in_ECX[5] = DAT_01279930;
  in_ECX[6] = DAT_01279934;
  in_ECX[0xb] = 0;
  param_1 = -0.0 - param_1;
  fVar9 = -0.0 - param_1;
  fVar1 = param_2 - param_2;
  fVar2 = param_4 - param_3;
  fVar8 = -0.0 - param_2;
  fVar3 = fVar8 - param_2;
  param_4 = param_4 - param_4;
  fVar4 = param_4 * fVar1 - fVar3 * fVar2;
  fVar5 = fVar2 * (fVar9 - fVar9) - param_4 * (fVar9 - fVar9);
  fVar6 = fVar3 * (fVar9 - fVar9) - (fVar9 - fVar9) * fVar1;
  fVar7 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
  if (0.0001 < ABS(fVar7 - 0.0)) {
    fVar7 = 1.0 / fVar7;
    in_ECX[8] = fVar4 * fVar7;
    in_ECX[10] = fVar6 * fVar7;
    in_ECX[9] = fVar5 * fVar7;
    in_ECX[0xb] = -0.0 - (fVar4 * fVar7 * fVar9 + fVar5 * fVar7 * param_2 + fVar6 * fVar7 * param_3)
    ;
  }
  in_ECX[0xf] = 0;
  fVar4 = param_1 - param_1;
  fVar5 = param_4 * fVar3 - (param_2 - fVar8) * fVar2;
  fVar6 = fVar2 * (param_1 - param_1) - param_4 * fVar4;
  fVar3 = (param_2 - fVar8) * fVar4 - fVar3 * (param_1 - param_1);
  fVar7 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar3 * fVar3);
  if (0.0001 < ABS(fVar7 - 0.0)) {
    fVar7 = 1.0 / fVar7;
    in_ECX[0xc] = fVar5 * fVar7;
    in_ECX[0xe] = fVar3 * fVar7;
    in_ECX[0xd] = fVar6 * fVar7;
    in_ECX[0xf] = -0.0 - (fVar5 * fVar7 * param_1 + fVar6 * fVar7 * param_2 +
                         fVar3 * fVar7 * param_3);
  }
  in_ECX[0x13] = 0;
  fVar3 = param_4 * fVar1 - (param_2 - param_2) * fVar2;
  fVar5 = fVar2 * (fVar9 - param_1) - param_4 * fVar4;
  fVar1 = (param_2 - param_2) * fVar4 - fVar1 * (fVar9 - param_1);
  fVar4 = SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar1 * fVar1);
  if (0.0001 < ABS(fVar4 - 0.0)) {
    fVar4 = 1.0 / fVar4;
    in_ECX[0x10] = fVar3 * fVar4;
    in_ECX[0x12] = fVar1 * fVar4;
    in_ECX[0x11] = fVar5 * fVar4;
    in_ECX[0x13] = -0.0 - (fVar3 * fVar4 * param_1 + fVar5 * fVar4 * param_2 +
                          fVar1 * fVar4 * param_3);
  }
  in_ECX[0x17] = 0;
  fVar1 = param_4 * (fVar8 - fVar8) - (fVar8 - fVar8) * fVar2;
  fVar2 = fVar2 * (param_1 - fVar9) - param_4 * (fVar9 - param_1);
  fVar3 = (fVar8 - fVar8) * (fVar9 - param_1) - (fVar8 - fVar8) * (param_1 - fVar9);
  fVar4 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  if (0.0001 < ABS(fVar4 - 0.0)) {
    fVar4 = 1.0 / fVar4;
    in_ECX[0x14] = fVar1 * fVar4;
    in_ECX[0x15] = fVar2 * fVar4;
    in_ECX[0x16] = fVar3 * fVar4;
    in_ECX[0x17] = -0.0 - (fVar1 * fVar4 * param_1 + fVar2 * fVar4 * fVar8 + fVar3 * fVar4 * param_3
                          );
  }
  Physics_BuildContactBounds();
  return;
}



// 00bc0850  Array_FillFromPointer

/* AI name (med): Copies source value across range of dword slots */

void Array_FillFromPointer(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00bc09b0  Tree_DestroySubtree_00bc09b0

/* AI name (med): recursively frees tree nodes until sentinel */

void Tree_DestroySubtree_00bc09b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroySubtree_00bc09b0(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 00bc0a10  w_memmove_s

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



// 00bc0aa0  Tree_FindLowerBoundPair

/* AI guess (low): Obj_ProcessPair - Processes pair via helper
   AI name (med): Lower-bound tree lookup comparing key pair */

void Tree_FindLowerBoundPair(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Tree_LowerBoundPair(param_2);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      *param_1 = iVar1;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 00bc0b00  Map_FindLowerBoundNode

/* AI guess (low): Tree_FindNodeOrSentinel - tree lookup returning node or sentinel
   AI name (med): Lower-bound map lookup returning node or sentinel */

void Map_FindLowerBoundNode(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Map_FindLowerBoundKey(param_2);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      *param_1 = iVar1;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 00bc0b60  w_memmove_s

void w_memmove_s(undefined4 *param_1,void *param_2)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8) - ((int)param_2 + 4) >> 2;
  if (0 < iVar1) {
    _DstSize = iVar1 * 4;
    memmove_s(param_2,_DstSize,(void *)((int)param_2 + 4),_DstSize);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  *param_1 = param_2;
  return;
}



// 00bc0bc0  Class_CreateDefaultNode

/* AI name (med): allocates one node and sets default flags */

void Class_CreateDefaultNode(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 10) = 1;
  *(undefined1 *)((int)puVar1 + 0x29) = 0;
  return;
}



// 00bc0c00  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00bc0d0e) */
/* WARNING: Removing unreachable block (ram,0x00bc0d1e) */
/* WARNING: Removing unreachable block (ram,0x00bc0d27) */
/* WARNING: Removing unreachable block (ram,0x00bc0d2a) */
/* WARNING: Removing unreachable block (ram,0x00bc0d1a) */
/* WARNING: Removing unreachable block (ram,0x00bc0d38) */
/* WARNING: Removing unreachable block (ram,0x00bc0d45) */
/* WARNING: Removing unreachable block (ram,0x00bc0d50) */
/* WARNING: Removing unreachable block (ram,0x00bc0d4c) */
/* WARNING: Removing unreachable block (ram,0x00bc0d40) */
/* WARNING: Removing unreachable block (ram,0x00bc0d53) */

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
  puStack_8 = &LAB_00e6c409;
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
  Map_IterNextNode(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_FindHeadNode(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = Tree_NextNodeInOrder(piVar6);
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
            Tree_RelinkNodeLinks(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_00bc0e1e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Tree_RotateNode_2(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            Tree_RelinkNodeLinks(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Tree_RotateNode_2(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                Tree_RelinkNodeLinks(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Tree_RotateNode_2(piVar3);
              break;
            }
LAB_00bc0e1e:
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



// 00bc0eb0  List_ResetSentinelB

/* AI name (med): releases head subtree, reinitializes sentinel */

void List_ResetSentinelB(void)

{
  int in_ECX;
  
  Tree_DestroySubtree_00bc09b0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00bc0ee0  Obj_CreateDefaultDescriptor

/* AI name (med): allocates default descriptor with flags set */

void Obj_CreateDefaultDescriptor(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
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



// 00bc0fc0  gaia::AICache::vf03

int * __thiscall gaia::AICache::vf03(AICache *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  AICache *local_4;
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 != 0) {
    local_4 = this;
    piVar3 = (int *)Tree_FindLowerBoundPair(&param_2,param_2);
    iVar2 = *piVar3;
    if (((iVar2 != *(int *)(iVar1 + 4)) && (*(int *)(iVar2 + 0x1c) != 0)) &&
       (*(int *)(iVar2 + 0x20) - *(int *)(iVar2 + 0x1c) >> 2 != 0)) {
      piVar3 = *(int **)(*(int *)(iVar2 + 0x20) + -4);
      ::w_memmove_s(&local_4,*(int *)(iVar2 + 0x20) + -4);
      if (piVar3 != (int *)0x0) {
        Cache_PushSlotLocked(piVar3,param_3);
        (**(code **)(*piVar3 + 0x14))();
      }
      return piVar3;
    }
  }
  return (int *)0x0;
}



// 00bc1040  List_InitSentinelD

/* AI name (med): Allocates self-linked sentinel node, flag set */

void List_InitSentinelD(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Class_CreateDefaultNode();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x29) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bc1070  RbTree_EraseRangeAlt

/* AI name (med): Erases node range and rebalances tree links */

void RbTree_EraseRangeAlt(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroySubtree_00bc09b0(piVar6[1]);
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



// 00bc1130  List_InitSentinelD

/* AI name (med): Allocates sentinel node with flag 0x21, self-linked */

void List_InitSentinelD(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Obj_CreateDefaultDescriptor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bc1190  w_memmove_s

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



// 00bc11d0  Tree_InitSentinelE

/* AI name (med): allocates head node, self-links, flag at +0x29 */

void Tree_InitSentinelE(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Class_CreateDefaultNode();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x29) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bc1200  List_InitEmptySentinel

/* AI name (med): creates circular list sentinel node (same as 00479530) */

void List_InitEmptySentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Obj_CreateDefaultDescriptor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bc1270  Array_FillRepeat4

/* AI name (high): Copies 4-byte value repeatedly into array */

undefined4 * Array_FillRepeat4(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00bc12a0  Vec_InsertRangeGrowDword

/* AI name (med): Grows dword vector and inserts range at position */

void Vec_InsertRangeGrowDword(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Array_FillRepeat4(uVar2,param_2,&param_3);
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
      Array_FillRepeat4(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                        &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Array_FillFromPointer(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Array_FillFromPointer(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00bc1460  Buf_ResetFieldsA

/* AI name (med): Frees owned buffer and zeroes three fields */

void Buf_ResetFieldsA(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// 00bc14d0  Vec_InsertDwordReturnIter

/* AI guess (low): Vector_EmplaceIter - inserts element into vector and returns iterator
   AI name (med): Inserts element and returns iterator position */

void Vec_InsertDwordReturnIter(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRangeGrowDword(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00bc1520  Obj_FreeBufferAndDelete

/* AI name (med): frees owned buffer, zeroes fields, optional free */

void Obj_FreeBufferAndDelete(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00bc15b0  Tree_InitHeaderB

/* AI name (med): Allocates self-linked tree header node */

void Tree_InitHeaderB(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Obj_CreateDefaultDescriptor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bc15e0  Vec4_PushBackChecked

/* AI name (med): appends dword with growth helper */

void Vec4_PushBackChecked(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRangeGrowDword(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 00bc16b0  gaia::AICache::vf02

undefined4 __thiscall gaia::AICache::vf02(AICache *this,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  AICache *local_4;
  
  piVar3 = param_3;
  if ((*param_3 == DAT_01277b08) && (param_3[1] == DAT_01277b0c)) {
    return 0;
  }
  iVar1 = *(int *)(this + 8);
  local_4 = this;
  piVar4 = (int *)Map_FindLowerBoundNode(&param_3,param_3);
  iVar2 = *piVar4;
  if (iVar2 != *(int *)(iVar1 + 4)) {
    piVar4 = (int *)Tree_FindLowerBoundPair(&local_4,piVar3);
    piVar3 = param_2;
    iVar1 = *(int *)(*piVar4 + 0x1c);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(*piVar4 + 0x20) - iVar1 >> 2;
    }
    if (uVar5 < *(uint *)(iVar2 + 0x18)) {
      (**(code **)(*param_2 + 0x10))();
      Vec4_PushBackChecked(&param_2);
      Pool_LinkNodeLocked(piVar3);
      return 1;
    }
  }
  return 0;
}



// 00bc1750  Buf_ResetFieldsB

/* AI name (med): Frees owned buffer and zeroes three fields */

void Buf_ResetFieldsB(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(param_1 + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



// 00bc1790  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00bc189b) */
/* WARNING: Removing unreachable block (ram,0x00bc18ac) */
/* WARNING: Removing unreachable block (ram,0x00bc18b5) */
/* WARNING: Removing unreachable block (ram,0x00bc18b8) */
/* WARNING: Removing unreachable block (ram,0x00bc18a8) */
/* WARNING: Removing unreachable block (ram,0x00bc18c6) */
/* WARNING: Removing unreachable block (ram,0x00bc18d3) */
/* WARNING: Removing unreachable block (ram,0x00bc18de) */
/* WARNING: Removing unreachable block (ram,0x00bc18da) */
/* WARNING: Removing unreachable block (ram,0x00bc18ce) */
/* WARNING: Removing unreachable block (ram,0x00bc18e1) */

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
  puStack_8 = &LAB_00e6c439;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x29) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  Tree_IteratorIncrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x29) == '\0') {
    if (*(char *)(param_2[2] + 0x29) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x29) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x29) == '\0') {
      piVar3 = (int *)Tree_FindMinNode(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x29) == '\0') {
      uVar4 = List_FindNextFlagged(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[10] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[10] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[10] == '\0') {
            *(undefined1 *)(piVar5 + 10) = 1;
            *(undefined1 *)(piVar3 + 10) = 0;
            List_MoveNode2(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x29) == '\0') {
            if ((*(char *)(*piVar5 + 0x28) == '\x01') && (*(char *)(piVar5[2] + 0x28) == '\x01'))
            goto LAB_00bc19b4;
            if (*(char *)(piVar5[2] + 0x28) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x28) = 1;
              *(undefined1 *)(piVar5 + 10) = 0;
              RbTree_RotateNodeC(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 10) = (char)piVar3[10];
            *(undefined1 *)(piVar3 + 10) = 1;
            *(undefined1 *)(piVar5[2] + 0x28) = 1;
            List_MoveNode2(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[10] == '\0') {
            *(undefined1 *)(piVar5 + 10) = 1;
            *(undefined1 *)(piVar3 + 10) = 0;
            RbTree_RotateNodeC(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x29) == '\0') {
            if ((*(char *)(piVar5[2] + 0x28) != '\x01') || (*(char *)(*piVar5 + 0x28) != '\x01')) {
              if (*(char *)(*piVar5 + 0x28) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x28) = 1;
                *(undefined1 *)(piVar5 + 10) = 0;
                List_MoveNode2(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 10) = (char)piVar3[10];
              *(undefined1 *)(piVar3 + 10) = 1;
              *(undefined1 *)(*piVar5 + 0x28) = 1;
              RbTree_RotateNodeC(piVar3);
              break;
            }
LAB_00bc19b4:
            *(undefined1 *)(piVar5 + 10) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 10) = 1;
  }
  if (param_2[7] != 0) {
    Mem_FreeOrRelease(param_2[7],DAT_011e86d8);
  }
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 00bc1a60  Tree_DestroyRecursive

/* AI name (high): Recursive tree node destruction with frees */

void Tree_DestroyRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x29);
  while (cVar1 == '\0') {
    Tree_DestroyRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    if (param_1[7] != 0) {
      Mem_FreeOrRelease(param_1[7],DAT_011e86d8);
    }
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x29);
  }
  return;
}



// 00bc1ac0  Tree_ClearToSentinel

/* AI guess (low): Wrap_00bc1a60 - Calls FUN_00bc1a60 only
   AI name (med): Destroys tree recursively and resets sentinel */

void Tree_ClearToSentinel(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00bc1af0  Tree_EraseRange

/* AI name (med): Erases range of tree nodes, rebalances links */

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
    Tree_DestroyRecursive(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x29) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x29) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x29);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x29);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x29);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x29);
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



// 00bc1bb0  sr::ProjectileCache::vf00

void __thiscall sr::ProjectileCache::vf00(ProjectileCache *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (*(int *)(this + 4) != 0) {
    piVar2 = *(int **)(*(int *)(this + 4) + 4);
    piVar5 = (int *)*piVar2;
    if (piVar5 != piVar2) {
      do {
        puVar6 = (undefined4 *)piVar5[7];
        if (puVar6 != (undefined4 *)piVar5[8]) {
          do {
            (**(code **)(*(int *)*puVar6 + 0x1c))();
            puVar6 = puVar6 + 1;
          } while (puVar6 != (undefined4 *)piVar5[8]);
        }
        if (*(char *)((int)piVar5 + 0x29) == '\0') {
          piVar2 = (int *)piVar5[2];
          if (*(char *)((int)piVar2 + 0x29) == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x29);
            piVar5 = piVar2;
            piVar2 = (int *)*piVar2;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar2 + 0x29);
              piVar5 = piVar2;
              piVar2 = (int *)*piVar2;
            }
          }
          else {
            cVar1 = *(char *)(piVar5[1] + 0x29);
            piVar4 = (int *)piVar5[1];
            piVar2 = piVar5;
            while ((piVar5 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar5[2]))) {
              cVar1 = *(char *)(piVar5[1] + 0x29);
              piVar4 = (int *)piVar5[1];
              piVar2 = piVar5;
            }
          }
        }
      } while (piVar5 != *(int **)(*(int *)(this + 4) + 4));
    }
    iVar3 = *(int *)(this + 4);
    Tree_DestroyRecursive(*(undefined4 *)(*(int *)(iVar3 + 4) + 4));
    *(int *)(*(int *)(iVar3 + 4) + 4) = *(int *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)*(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar3 + 4);
    *(int *)(*(int *)(iVar3 + 4) + 8) = *(int *)(iVar3 + 4);
  }
  return;
}



// 00bc1d20  Tree_InitDefaultSentinel

/* AI guess (low): Wrap_00bc0bc0 - Calls FUN_00bc0bc0 only
   AI name (med): Creates default sentinel node and resets links */

void Tree_InitDefaultSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Class_CreateDefaultNode();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x29) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bc1d50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c476;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  *in_ECX = Connect::NodeCache::vftable;
  iVar2 = Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01166218,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  iVar3 = Class_CreateDefaultNode(uVar1);
  *(int *)(iVar2 + 4) = iVar3;
  *(undefined1 *)(iVar3 + 0x29) = 1;
  *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(iVar2 + 4);
  *(undefined4 *)*(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 4);
  *(int *)(*(int *)(iVar2 + 4) + 8) = *(int *)(iVar2 + 4);
  *(undefined4 *)(iVar2 + 8) = 0;
  in_ECX[1] = iVar2;
  local_4 = 0xffffffff;
  iVar2 = Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01166218,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 1;
  iVar3 = Obj_CreateDefaultDescriptor();
  *(int *)(iVar2 + 4) = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(iVar2 + 4);
  *(undefined4 *)*(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 4);
  *(int *)(*(int *)(iVar2 + 4) + 8) = *(int *)(iVar2 + 4);
  *(undefined4 *)(iVar2 + 8) = 0;
  in_ECX[2] = iVar2;
  ExceptionList = local_c;
  return;
}



// 00bc1ed0  Connect::NodeCache::ctor_dtor

void __thiscall Connect::NodeCache::ctor_dtor(NodeCache *this)

{
  int iVar1;
  NodeCache *local_4;
  
  *(undefined ***)this = vftable;
  local_4 = this;
  sr::ProjectileCache::vf00();
  iVar1 = *(int *)(this + 4);
  if (iVar1 != 0) {
    Tree_EraseRange(&local_4,**(undefined4 **)(iVar1 + 4),*(undefined4 **)(iVar1 + 4));
    Mem_FreeOrRelease(*(undefined4 *)(iVar1 + 4),DAT_011e86d8);
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = *(int *)(this + 8);
  *(undefined4 *)(this + 4) = 0;
  if (iVar1 != 0) {
    RbTree_EraseRangeAlt(&local_4,**(undefined4 **)(iVar1 + 4),*(undefined4 **)(iVar1 + 4));
    Mem_FreeOrRelease(*(undefined4 *)(iVar1 + 4),DAT_011e86d8);
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  *(undefined4 *)(this + 8) = 0;
  return;
}



// 00bc1f70  Math_ModFloat

/* AI name (med): Floating modulo via fmod helper */

float10 Math_ModFloat(void)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)_CIfmod();
  fVar1 = (float)fVar2;
  fVar2 = (float10)fVar1;
  if ((float10)3.1415927410125732 < fVar2) {
    return (float10)(fVar1 - 6.2831855);
  }
  if (fVar1 <= -3.1415927) {
    fVar2 = (float10)(fVar1 + 6.2831855);
  }
  return fVar2;
}



// 00bc1ff0  Math_Fmod

/* AI name (med): Floating modulo via CIfmod */

void Math_Fmod(void)

{
  float fVar1;
  float *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)_CIfmod();
  fVar1 = (float)fVar2;
  *in_ECX = fVar1;
  if (3.1415927 < fVar1) {
    *in_ECX = fVar1 - 6.2831855;
    return;
  }
  if (fVar1 < -3.1415927) {
    *in_ECX = fVar1 + 6.2831855;
  }
  return;
}



// 00bc2070  Angle_LerpShortest

/* AI name (med): wraps two angles to range, lerps shortest arc */

void Angle_LerpShortest(undefined4 param_1,undefined4 param_2,float param_3)

{
  float *in_ECX;
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)_CIfmod();
  param_1 = (float)fVar1;
  if (param_1 <= 3.1415927) {
    if (param_1 <= -3.1415927) {
      param_1 = param_1 + 6.2831855;
    }
  }
  else {
    param_1 = param_1 - 6.2831855;
  }
  fVar1 = (float10)_CIfmod();
  fVar2 = (float)fVar1;
  if (fVar2 <= 3.1415927) {
    if (fVar2 <= -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  if (fVar2 - param_1 <= 3.1415927) {
    if (fVar2 - param_1 < -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  *in_ECX = (1.0 - param_3) * param_1 + fVar2 * param_3;
  return;
}



// 00bc21c0  Math_AnglesWithinTolerance

/* AI guess (low): Math_FmodAbsWrap - CIfmod and abs helper on floats
   AI name (med): Wraps two angles to [-pi,pi] and compares tolerance */

undefined4 Math_AnglesWithinTolerance(undefined4 param_1,undefined4 param_2,float param_3)

{
  float10 fVar1;
  float10 extraout_ST0;
  float fVar2;
  
  fVar1 = (float10)_CIfmod();
  param_1 = (float)fVar1;
  if (param_1 <= 3.1415927) {
    if (param_1 <= -3.1415927) {
      param_1 = param_1 + 6.2831855;
    }
  }
  else {
    param_1 = param_1 - 6.2831855;
  }
  _CIfmod();
  fVar2 = (float)extraout_ST0;
  if (fVar2 <= 3.1415927) {
    if (fVar2 <= -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  if ((param_3 < ABS(param_1 - fVar2)) && ((ABS(param_1 - fVar2) - 6.2831855) + param_3 < 0.0)) {
    return 0;
  }
  return 1;
}



// 00bc22f0  Math_AngleDiffWrap

/* AI name (high): Wraps angle difference into minus pi to pi range */

void Math_AngleDiffWrap(float *param_1)

{
  float10 fVar1;
  float fVar2;
  float fStack00000008;
  
  fVar1 = (float10)_CIfmod();
  fStack00000008 = (float)fVar1;
  if (fStack00000008 <= 3.1415927) {
    if (fStack00000008 <= -3.1415927) {
      fStack00000008 = fStack00000008 + 6.2831855;
    }
  }
  else {
    fStack00000008 = fStack00000008 - 6.2831855;
  }
  fVar1 = (float10)_CIfmod();
  fVar2 = (float)fVar1;
  if (fVar2 <= 3.1415927) {
    if (fVar2 <= -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  fVar2 = fVar2 - fStack00000008;
  if (fVar2 <= 3.1415927) {
    if (fVar2 < -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
    *param_1 = fVar2;
    return;
  }
  *param_1 = fVar2 - 6.2831855;
  return;
}



// 00bc24f0  Rand_CheckCachedThreshold

/* AI guess (low): Gate_CheckThresholdCached - Cached threshold comparison against scaled value
   AI name (med): Cached threshold test against random word */

undefined1 Rand_CheckCachedThreshold(float *param_1,float param_2)

{
  uint3 uVar1;
  float *in_ECX;
  
  if ((0.0 <= in_ECX[2]) && (*param_1 < in_ECX[1] + in_ECX[2])) {
    return *(undefined1 *)(in_ECX + 3);
  }
  in_ECX[2] = *param_1;
  uVar1 = Rand_NextWord();
  if ((float)uVar1 * DAT_0126e4b8 <= *in_ECX * param_2) {
    *(undefined1 *)(in_ECX + 3) = 1;
    return 1;
  }
  *(undefined1 *)(in_ECX + 3) = 0;
  return 0;
}



// 00bc2640  Range_InitLinearStep

/* AI name (med): computes step and validates end value */

undefined4 Range_InitLinearStep(undefined4 param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[2] = param_2;
  fVar1 = (param_3 - param_2) / param_4;
  in_ECX[1] = fVar1;
  if (ABS((fVar1 * param_4 + param_2) - param_3) <= 0.0001) {
    return 1;
  }
  return 0;
}



// 00bc2900  Hist_AccumulateByteChannels

/* AI name (med): accumulates per-channel byte histograms */

undefined4 Hist_AccumulateByteChannels(byte *param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int *in_ECX;
  uint uVar6;
  
  iVar4 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined4 *)(*in_ECX + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  pbVar1 = param_1 + param_2 * 4;
  iVar4 = *in_ECX;
  if (param_1 != pbVar1) {
    param_2 = 0;
    pbVar5 = param_1;
    uVar6 = *(uint *)(param_1 + *(int *)in_ECX[4] * 4);
    do {
      uVar3 = *(uint *)(param_1 + *(int *)(in_ECX[4] + param_2) * 4);
      param_2 = param_2 + 4;
      if (uVar3 < uVar6) {
        for (; pbVar5 != pbVar1; pbVar5 = pbVar5 + 4) {
          piVar2 = (int *)(iVar4 + (uint)*pbVar5 * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0x400 + (uint)pbVar5[1] * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0x800 + (uint)pbVar5[2] * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0xc00 + (uint)pbVar5[3] * 4);
          *piVar2 = *piVar2 + 1;
        }
        return 0;
      }
      piVar2 = (int *)(iVar4 + (uint)*pbVar5 * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0x400 + (uint)pbVar5[1] * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0x800 + (uint)pbVar5[2] * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0xc00 + (uint)pbVar5[3] * 4);
      *piVar2 = *piVar2 + 1;
      pbVar5 = pbVar5 + 4;
      uVar6 = uVar3;
    } while (pbVar5 != pbVar1);
  }
  in_ECX[10] = in_ECX[10] + 1;
  return 1;
}



// 00bc2a30  Histogram_CountBytes4

/* AI name (med): Counts byte values into four 256-bin histograms */

undefined4 Histogram_CountBytes4(byte *param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *in_ECX;
  int iVar6;
  
  iVar4 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined4 *)(*in_ECX + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  pbVar1 = param_1 + param_2 * 4;
  iVar4 = *in_ECX;
  if (param_1 != pbVar1) {
    param_2 = 0;
    pbVar5 = param_1;
    iVar6 = *(int *)(param_1 + *(int *)in_ECX[4] * 4);
    do {
      iVar3 = *(int *)(param_1 + *(int *)(in_ECX[4] + param_2) * 4);
      param_2 = param_2 + 4;
      if (iVar3 < iVar6) {
        for (; pbVar5 != pbVar1; pbVar5 = pbVar5 + 4) {
          piVar2 = (int *)(iVar4 + (uint)*pbVar5 * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0x400 + (uint)pbVar5[1] * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0x800 + (uint)pbVar5[2] * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0xc00 + (uint)pbVar5[3] * 4);
          *piVar2 = *piVar2 + 1;
        }
        return 0;
      }
      piVar2 = (int *)(iVar4 + (uint)*pbVar5 * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0x400 + (uint)pbVar5[1] * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0x800 + (uint)pbVar5[2] * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0xc00 + (uint)pbVar5[3] * 4);
      *piVar2 = *piVar2 + 1;
      pbVar5 = pbVar5 + 4;
      iVar6 = iVar3;
    } while (pbVar5 != pbVar1);
  }
  in_ECX[10] = in_ECX[10] + 1;
  return 1;
}



// 00bc2b60  Radix_HistogramBytes

/* AI name (med): Builds byte histograms across four passes */

undefined4 Radix_HistogramBytes(byte *param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  byte *pbVar5;
  int *in_ECX;
  int iVar6;
  float fVar7;
  
  iVar4 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined4 *)(*in_ECX + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  pbVar1 = param_1 + param_2 * 4;
  iVar4 = *in_ECX;
  if (param_1 != pbVar1) {
    iVar6 = 0;
    pbVar5 = param_1;
    fVar7 = *(float *)(param_1 + *(int *)in_ECX[4] * 4);
    do {
      fVar3 = *(float *)(param_1 + *(int *)(in_ECX[4] + iVar6) * 4);
      iVar6 = iVar6 + 4;
      if (fVar3 < fVar7) {
        for (; pbVar5 != pbVar1; pbVar5 = pbVar5 + 4) {
          piVar2 = (int *)(iVar4 + (uint)*pbVar5 * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0x400 + (uint)pbVar5[1] * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0x800 + (uint)pbVar5[2] * 4);
          *piVar2 = *piVar2 + 1;
          piVar2 = (int *)(iVar4 + 0xc00 + (uint)pbVar5[3] * 4);
          *piVar2 = *piVar2 + 1;
        }
        return 0;
      }
      piVar2 = (int *)(iVar4 + (uint)*pbVar5 * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0x400 + (uint)pbVar5[1] * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0x800 + (uint)pbVar5[2] * 4);
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)(iVar4 + 0xc00 + (uint)pbVar5[3] * 4);
      *piVar2 = *piVar2 + 1;
      pbVar5 = pbVar5 + 4;
      fVar7 = fVar3;
    } while (pbVar5 != pbVar1);
  }
  in_ECX[10] = in_ECX[10] + 1;
  return 1;
}



// 00bc2d20  Wrap_FreeMember0x00

/* AI name (med): frees member at offset 0x00 if set */

void Wrap_FreeMember0x00(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00bc2d40  Buf_FreeFourMembers

/* AI name (med): frees four owned buffer pointers if nonzero */

void Buf_FreeFourMembers(void)

{
  int *in_ECX;
  
  if (in_ECX[6] != 0) {
    Mem_FreeOrRelease(in_ECX[6],DAT_011e86d8);
  }
  if (in_ECX[4] != 0) {
    Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
  }
  if (in_ECX[2] != 0) {
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00bc2da0  Vec_ResizeIdentityPerm

/* AI name (med): resizes two uint arrays, fills identity permutation */

undefined4 Vec_ResizeIdentityPerm(uint param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (param_1 != *(uint *)(in_ECX + 0x14)) {
    if ((int)param_1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x10) = 0;
    }
    else {
      iVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x10) != 0) {
        uVar2 = *(uint *)(in_ECX + 0x14);
        if ((int)param_1 < (int)*(uint *)(in_ECX + 0x14)) {
          uVar2 = param_1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar1 + (uVar2 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x10) + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x10) = iVar1;
    }
    *(uint *)(in_ECX + 0x14) = param_1;
  }
  if (param_1 != *(uint *)(in_ECX + 0x1c)) {
    if ((int)param_1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
    else {
      iVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x18) != 0) {
        uVar2 = *(uint *)(in_ECX + 0x1c);
        if ((int)param_1 < (int)*(uint *)(in_ECX + 0x1c)) {
          uVar2 = param_1;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar1 + (uVar2 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x18) + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x18) = iVar1;
    }
    *(uint *)(in_ECX + 0x1c) = param_1;
  }
  uVar2 = 0;
  *(uint *)(in_ECX + 0x20) = param_1;
  if (param_1 != 0) {
    do {
      *(uint *)(*(int *)(in_ECX + 0x10) + uVar2 * 4) = uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x20));
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// 00bc2ed0  Vec_ResizeIndexTable

/* AI name (med): resizes index table and fills identity values */

void Vec_ResizeIndexTable(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 != *(uint *)(in_ECX + 0x20)) {
    if (*(uint *)(in_ECX + 0x14) < param_1) {
      Vec_ResizeIdentityPerm();
      return;
    }
    uVar1 = 0;
    *(uint *)(in_ECX + 0x20) = param_1;
    if (param_1 != 0) {
      do {
        *(uint *)(*(int *)(in_ECX + 0x10) + uVar1 * 4) = uVar1;
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(in_ECX + 0x20));
    }
  }
  return;
}



// 00bc2f10  Radix_UpdateHistogramTable

/* AI guess (low): Hash_UpdateSubtable - updates hash tables with transforms
   AI name (med): Updates radix histogram tables and transforms */

void Radix_UpdateHistogramTable(int param_1,uint param_2,char param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint local_c;
  int local_8;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    in_ECX[9] = in_ECX[9] + 1;
    Vec_ResizeIndexTable(param_2);
    if (param_3 == '\0') {
      cVar2 = Hist_AccumulateByteChannels(param_1,param_2);
    }
    else {
      cVar2 = Histogram_CountBytes4(param_1,param_2);
    }
    if (cVar2 == '\0') {
      iVar6 = 0;
      local_8 = 0;
      if (param_3 != '\0') {
        iVar5 = 0x20;
        piVar4 = (int *)(*in_ECX + 0xe08);
        do {
          iVar6 = iVar6 + piVar4[-2] + piVar4[-1] + piVar4[1] + *piVar4;
          iVar5 = iVar5 + -1;
          piVar4 = piVar4 + 4;
        } while (iVar5 != 0);
        local_8 = iVar6;
      }
      local_c = 0;
      do {
        if (*(uint *)(*in_ECX + (local_c * 0x100 + (uint)*(byte *)(param_1 + local_c)) * 4) !=
            param_2) {
          iVar6 = local_c * 0x400 + *in_ECX;
          if ((local_c == 3) && (param_3 != '\0')) {
            *(int *)in_ECX[2] = local_8;
            uVar3 = 4;
            do {
              piVar4 = (int *)(iVar6 + -4 + uVar3);
              piVar8 = (int *)(in_ECX[2] + -4 + uVar3);
              piVar7 = (int *)(in_ECX[2] + uVar3);
              uVar3 = uVar3 + 4;
              *piVar7 = *piVar4 + *piVar8;
            } while (uVar3 < 0x200);
            *(undefined4 *)(in_ECX[2] + 0x200) = 0;
            uVar3 = 0x204;
            do {
              iVar5 = uVar3 - 4;
              piVar4 = (int *)(in_ECX[2] + -4 + uVar3);
              piVar8 = (int *)(in_ECX[2] + uVar3);
              uVar3 = uVar3 + 4;
              *piVar8 = *(int *)(iVar5 + iVar6) + *piVar4;
            } while (uVar3 < 0x400);
          }
          else {
            *(undefined4 *)in_ECX[2] = 0;
            piVar4 = (int *)(iVar6 + 8);
            iVar6 = -iVar6;
            iVar5 = 0x33;
            do {
              iVar1 = iVar6 + -4;
              *(int *)((int)piVar4 + in_ECX[2] + iVar1) =
                   *(int *)((int)piVar4 + in_ECX[2] + -4 + iVar1) + piVar4[-2];
              *(int *)((int)piVar4 + in_ECX[2] + iVar1 + 4) =
                   piVar4[-1] + *(int *)((int)piVar4 + in_ECX[2] + iVar1);
              *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 4) =
                   *(int *)((int)piVar4 + in_ECX[2] + 4 + iVar1) + *piVar4;
              *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 8) =
                   *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 4) + piVar4[1];
              *(int *)(in_ECX[2] + 0xc + iVar6 + (int)piVar4) =
                   *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 8) + piVar4[2];
              piVar4 = piVar4 + 5;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          uVar3 = 0;
          if (param_2 != 0) {
            do {
              iVar6 = *(int *)(in_ECX[4] + uVar3 * 4);
              piVar4 = (int *)(in_ECX[2] + (uint)*(byte *)(param_1 + local_c + iVar6 * 4) * 4);
              iVar5 = *piVar4;
              *piVar4 = iVar5 + 1;
              uVar3 = uVar3 + 1;
              *(int *)(in_ECX[6] + iVar5 * 4) = iVar6;
            } while (uVar3 < param_2);
          }
          iVar6 = in_ECX[6];
          iVar5 = in_ECX[7];
          in_ECX[6] = in_ECX[4];
          in_ECX[7] = in_ECX[5];
          in_ECX[4] = iVar6;
          in_ECX[5] = iVar5;
        }
        local_c = local_c + 1;
      } while (local_c < 4);
    }
  }
  return;
}



// 00bc3110  Radix_SortIndicesByBytes

/* AI guess (low): Compress_EncodeBlock - compression block encode, hash-chain style
   AI name (med): Radix sort of indices by byte histograms */

void Radix_SortIndicesByBytes(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint local_c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    in_ECX[9] = in_ECX[9] + 1;
    Vec_ResizeIndexTable(param_2);
    cVar2 = Radix_HistogramBytes(param_1,param_2);
    if (cVar2 == '\0') {
      iVar8 = 0;
      iVar5 = 0x20;
      piVar4 = (int *)(*in_ECX + 0xe08);
      do {
        iVar8 = iVar8 + piVar4[-2] + piVar4[-1] + piVar4[1] + *piVar4;
        iVar5 = iVar5 + -1;
        piVar4 = piVar4 + 4;
      } while (iVar5 != 0);
      local_c = 0;
      do {
        iVar5 = *in_ECX;
        iVar6 = local_c * 0x400 + iVar5;
        if (local_c == 3) {
          if (*(uint *)(iVar5 + 0xc00 + (uint)*(byte *)(param_1 + 3) * 4) == param_2) {
            if (*(byte *)(param_1 + 3) < 0x80) goto LAB_00bc33b1;
            uVar3 = 0;
            if (param_2 != 0) {
              iVar5 = param_2 * 4;
              do {
                *(undefined4 *)(in_ECX[6] + uVar3 * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar5);
                uVar3 = uVar3 + 1;
                iVar5 = iVar5 + -4;
              } while (uVar3 < param_2);
            }
          }
          else {
            *(int *)in_ECX[2] = iVar8;
            uVar3 = 4;
            do {
              piVar4 = (int *)(iVar6 + -4 + uVar3);
              piVar1 = (int *)(in_ECX[2] + -4 + uVar3);
              piVar9 = (int *)(in_ECX[2] + uVar3);
              uVar3 = uVar3 + 4;
              *piVar9 = *piVar4 + *piVar1;
            } while (uVar3 < 0x200);
            *(undefined4 *)(in_ECX[2] + 0x3fc) = 0;
            iVar5 = 0x3fc;
            iVar10 = 0x7f;
            do {
              piVar4 = (int *)(iVar5 + iVar6);
              piVar1 = (int *)(in_ECX[2] + iVar5);
              iVar5 = iVar5 + -4;
              iVar10 = iVar10 + -1;
              *(int *)(in_ECX[2] + iVar5) = *piVar4 + *piVar1;
            } while (iVar10 != 0);
            uVar3 = 0x208;
            piVar4 = (int *)(iVar6 + 0x208);
            do {
              iVar5 = -iVar6 + -8;
              piVar1 = (int *)((int)piVar4 + in_ECX[2] + iVar5);
              *piVar1 = *piVar1 + piVar4[-2];
              piVar1 = (int *)((int)piVar4 + in_ECX[2] + 4 + iVar5);
              *piVar1 = *piVar1 + piVar4[-1];
              *(int *)(in_ECX[2] + uVar3) = *(int *)(in_ECX[2] + uVar3) + *piVar4;
              piVar1 = (int *)((int)piVar4 + -iVar6 + in_ECX[2] + 4);
              *piVar1 = *piVar1 + piVar4[1];
              uVar3 = uVar3 + 0x10;
              piVar4 = piVar4 + 4;
            } while (uVar3 < 0x408);
            uVar3 = 0;
            if (param_2 != 0) {
              do {
                uVar7 = (uint)*(byte *)(param_1 + 3 + *(int *)(in_ECX[4] + uVar3 * 4) * 4);
                piVar4 = (int *)(in_ECX[2] + uVar7 * 4);
                if (uVar7 < 0x80) {
                  iVar5 = *piVar4;
                  *piVar4 = iVar5 + 1;
                  *(undefined4 *)(in_ECX[6] + iVar5 * 4) = *(undefined4 *)(in_ECX[4] + uVar3 * 4);
                }
                else {
                  *piVar4 = *piVar4 + -1;
                  *(undefined4 *)(in_ECX[6] + *piVar4 * 4) = *(undefined4 *)(in_ECX[4] + uVar3 * 4);
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 < param_2);
            }
          }
LAB_00bc3399:
          iVar5 = in_ECX[6];
          in_ECX[6] = in_ECX[4];
          iVar6 = in_ECX[7];
          in_ECX[7] = in_ECX[5];
          in_ECX[5] = iVar6;
          in_ECX[4] = iVar5;
        }
        else if (*(uint *)(iVar5 + (local_c * 0x100 + (uint)*(byte *)(param_1 + local_c)) * 4) !=
                 param_2) {
          *(undefined4 *)in_ECX[2] = 0;
          iVar5 = -iVar6;
          iVar10 = 0x33;
          piVar4 = (int *)(iVar6 + 8);
          do {
            iVar6 = iVar5 + -4;
            *(int *)((int)piVar4 + in_ECX[2] + iVar6) =
                 piVar4[-2] + *(int *)((int)piVar4 + in_ECX[2] + -4 + iVar6);
            *(int *)((int)piVar4 + in_ECX[2] + iVar6 + 4) =
                 piVar4[-1] + *(int *)((int)piVar4 + in_ECX[2] + iVar6);
            *(int *)((int)piVar4 + in_ECX[2] + iVar5 + 4) =
                 *(int *)((int)piVar4 + in_ECX[2] + 4 + iVar6) + *piVar4;
            *(int *)((int)piVar4 + in_ECX[2] + iVar5 + 8) =
                 *(int *)((int)piVar4 + in_ECX[2] + iVar5 + 4) + piVar4[1];
            iVar10 = iVar10 + -1;
            *(int *)((int)piVar4 + iVar5 + in_ECX[2] + 0xc) =
                 *(int *)((int)piVar4 + in_ECX[2] + iVar5 + 8) + piVar4[2];
            piVar4 = piVar4 + 5;
          } while (iVar10 != 0);
          uVar3 = 0;
          if (param_2 != 0) {
            do {
              iVar5 = *(int *)(in_ECX[4] + uVar3 * 4);
              piVar4 = (int *)(in_ECX[2] + (uint)((byte *)(param_1 + local_c))[iVar5 * 4] * 4);
              iVar6 = *piVar4;
              *piVar4 = iVar6 + 1;
              uVar3 = uVar3 + 1;
              *(int *)(in_ECX[6] + iVar6 * 4) = iVar5;
            } while (uVar3 < param_2);
          }
          goto LAB_00bc3399;
        }
LAB_00bc33b1:
        local_c = local_c + 1;
      } while (local_c < 4);
    }
  }
  return;
}



// 00bc33d0  Array_AllocDwords

/* AI name (med): Allocates count dwords, sets array size, rejects non-positive */

void Array_AllocDwords(uint param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_1 != 0) {
    if (0 < (int)param_1) {
      in_ECX[1] = param_1;
      uVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
      *in_ECX = uVar1;
      return;
    }
    Mem_FreeOrRelease(0,DAT_011e86d8);
    *in_ECX = 0;
  }
  return;
}



// 00bc3430  Array_AllocDwordCount

/* AI name (med): allocates count dwords, sets size and pointer */

void Array_AllocDwordCount(uint param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_1 != 0) {
    if (0 < (int)param_1) {
      in_ECX[1] = param_1;
      uVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
      *in_ECX = uVar1;
      return;
    }
    Mem_FreeOrRelease(0,DAT_011e86d8);
    *in_ECX = 0;
  }
  return;
}



// 00bc34d0  Buf_AllocDwordArray

/* AI name (med): allocates array of count dwords, zero-initializes pointer */

void Buf_AllocDwordArray(uint param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_1 != 0) {
    if (0 < (int)param_1) {
      in_ECX[1] = param_1;
      uVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
      *in_ECX = uVar1;
      return;
    }
    Mem_FreeOrRelease(0,DAT_011e86d8);
    *in_ECX = 0;
  }
  return;
}



// 00bc3540  Ringbuf_ResizeHistory

/* AI name (med): resizes history rings to 0x400 and 0x100 entries */

void Ringbuf_ResizeHistory(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c4c9;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  local_4 = 3;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[8] = 0;
  if (in_ECX[1] != 0x400) {
    iVar3 = std::bad_alloc::ctor_dtor(0x1000,&DAT_011e86e0,uVar2);
    if (*in_ECX != 0) {
      iVar4 = in_ECX[1];
      if (iVar4 < 0x401) goto joined_r0x00bc35da;
      iVar4 = 0x400;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + -1;
        *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(*in_ECX + -4 + iVar1);
joined_r0x00bc35da:
      } while (iVar4 != 0);
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    }
    *in_ECX = iVar3;
    in_ECX[1] = 0x400;
  }
  if (in_ECX[3] != 0x100) {
    iVar3 = std::bad_alloc::ctor_dtor(0x400,&DAT_011e86e0,uVar2);
    if (in_ECX[2] != 0) {
      iVar4 = in_ECX[3];
      if (iVar4 < 0x101) goto joined_r0x00bc364b;
      iVar4 = 0x100;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + -1;
        *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar1);
joined_r0x00bc364b:
      } while (iVar4 != 0);
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = iVar3;
    in_ECX[3] = 0x100;
  }
  in_ECX[8] = 0;
  ExceptionList = local_c;
  return;
}



// 00bc3690  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(float param_1,float param_2,uint param_3,undefined4 param_4)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_46 [2];
  undefined **local_44 [3];
  int local_38;
  int iStack_30;
  int iStack_28;
  int iStack_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c4f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_46 + -0x12);
  ExceptionList = &local_c;
  iVar3 = Mem_AllocWithTlsHeap
                    ((uint)((ulonglong)param_3 * 4) |
                     -(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_44,&PTR_s_bad_allocation_01166228,1);
    local_44[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_44,(ThrowInfo *)&DAT_01050758);
  }
  uVar5 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = Rand_NextWord(uVar2);
      *(float *)(iVar3 + uVar5 * 4) = (float)uVar1 * DAT_0126e4b8 * (param_2 - param_1) + param_1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
  }
  Ringbuf_ResizeHistory();
  local_4 = 0;
  iVar4 = Radix_SortIndicesByBytes(iVar3,param_3,param_4);
  uVar2 = 0;
  if (param_3 != 1) {
    do {
      if (*(float *)(iVar3 + *(int *)(*(int *)(iVar4 + 0x10) + uVar2 * 4 + 4) * 4) <
          *(float *)(iVar3 + *(int *)(*(int *)(iVar4 + 0x10) + uVar2 * 4) * 4)) {
        Radix_SortIndicesByBytes(iVar3,param_3,param_4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3 - 1);
  }
  Mem_FreeOrRelease(iVar3,DAT_011e86d8);
  if (iStack_20 != 0) {
    Mem_FreeOrRelease(iStack_20,DAT_011e86d8);
  }
  if (iStack_28 != 0) {
    Mem_FreeOrRelease(iStack_28,DAT_011e86d8);
  }
  if (iStack_30 != 0) {
    Mem_FreeOrRelease(iStack_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
    Mem_FreeOrRelease(local_38,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// 00bc3870  Sample_RandomSortedFloats

/* AI guess (low): Sample_RandomSortedFloats - random floats sorted by index
   AI name (med): Random floats in range, radix-sorted by index */

undefined4 Sample_RandomSortedFloats(float param_1,float param_2,uint param_3,undefined4 param_4)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c530;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_c;
  Array_AllocDwordCount(param_3);
  uVar4 = 0;
  uVar5 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = Rand_NextWord(uVar2);
      *(float *)(local_40 + uVar5 * 4) = (float)uVar1 * DAT_0126e4b8 * (param_2 - param_1) + param_1
      ;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
  }
  Ringbuf_ResizeHistory();
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar3 = Radix_SortIndicesByBytes(local_40,local_3c,param_4);
  if (param_3 != 1) {
    do {
      if (*(float *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + uVar4 * 4 + 4) * 4) <
          *(float *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + uVar4 * 4) * 4)) {
        Radix_SortIndicesByBytes(local_40,local_3c,param_4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3 - 1);
  }
  if (local_20 != 0) {
    Mem_FreeOrRelease(local_20,DAT_011e86d8);
  }
  if (local_28 != 0) {
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  if (local_30 != 0) {
    Mem_FreeOrRelease(local_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
    Mem_FreeOrRelease(local_38,DAT_011e86d8);
  }
  if (local_40 != 0) {
    Mem_FreeOrRelease(local_40,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// 00bc3a10  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  float fVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_4a [6];
  longlong local_44;
  int local_38;
  int iStack_30;
  int iStack_28;
  int iStack_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c558;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_4a + -0x12);
  ExceptionList = &local_c;
  iVar4 = Mem_AllocWithTlsHeap
                    ((uint)((ulonglong)param_3 * 4) |
                     -(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception((exception *)&local_44,&PTR_s_bad_allocation_01166228,1);
    local_44 = CONCAT44(local_44._4_4_,vftable);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_44,(ThrowInfo *)&DAT_01050758);
  }
  param_2 = param_2 - param_1;
  uVar6 = 0;
  if (param_3 != 0) {
    local_44 = CONCAT44(local_44._4_4_,param_2);
    fVar1 = (float)param_2;
    if (param_2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    do {
      uVar2 = Rand_NextWord(uVar3);
      uVar6 = uVar6 + 1;
      local_44 = (longlong)ROUND(fVar1 * (float)uVar2 * DAT_0126e4b8);
      *(int *)(iVar4 + -4 + uVar6 * 4) = (int)local_44 + param_1;
    } while (uVar6 < param_3);
  }
  Ringbuf_ResizeHistory();
  local_4 = 0;
  iVar5 = Radix_UpdateHistogramTable(iVar4,param_3,param_4);
  uVar3 = 0;
  if (param_3 != 1) {
    do {
      if (*(uint *)(iVar4 + *(int *)(*(int *)(iVar5 + 0x10) + 4 + uVar3 * 4) * 4) <
          *(uint *)(iVar4 + *(int *)(*(int *)(iVar5 + 0x10) + uVar3 * 4) * 4)) {
        Radix_UpdateHistogramTable(iVar4,param_3,param_4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3 - 1);
  }
  Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  if (iStack_20 != 0) {
    Mem_FreeOrRelease(iStack_20,DAT_011e86d8);
  }
  if (iStack_28 != 0) {
    Mem_FreeOrRelease(iStack_28,DAT_011e86d8);
  }
  if (iStack_30 != 0) {
    Mem_FreeOrRelease(iStack_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
    Mem_FreeOrRelease(local_38,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// 00bc3be0  Sample_RandomIntsRoundedSorted

/* AI guess (low): Sample_SortedRandomIndices - generates random sorted samples
   AI name (med): Random rounded ints in range, sorted by index */

undefined4 Sample_RandomIntsRoundedSorted(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  float fVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c590;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x58U;
  ExceptionList = &local_c;
  Array_AllocDwords(param_3);
  uVar5 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    fVar1 = (float)(param_2 - param_1);
    if (param_2 - param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    do {
      uVar2 = Rand_NextWord(uVar3);
      uVar5 = uVar5 + 1;
      local_40 = (int)(longlong)ROUND(fVar1 * (float)uVar2 * DAT_0126e4b8);
      *(int *)(local_48 + -4 + uVar5 * 4) = local_40 + param_1;
    } while (uVar5 < param_3);
  }
  Ringbuf_ResizeHistory();
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar4 = Radix_UpdateHistogramTable(local_48,local_44,param_4);
  uVar3 = 0;
  if (param_3 != 1) {
    do {
      if (*(uint *)(local_48 + *(int *)(*(int *)(iVar4 + 0x10) + 4 + uVar3 * 4) * 4) <
          *(uint *)(local_48 + *(int *)(*(int *)(iVar4 + 0x10) + uVar3 * 4) * 4)) {
        Radix_UpdateHistogramTable(local_48,local_44,param_4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3 - 1);
  }
  if (local_20 != 0) {
    Mem_FreeOrRelease(local_20,DAT_011e86d8);
  }
  if (local_28 != 0) {
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  if (local_30 != 0) {
    Mem_FreeOrRelease(local_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
    Mem_FreeOrRelease(local_38,DAT_011e86d8);
  }
  if (local_48 != 0) {
    Mem_FreeOrRelease(local_48,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// 00bc3d70  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_46 [2];
  undefined **local_44 [3];
  int local_38;
  int iStack_30;
  int iStack_28;
  int iStack_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c5b8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_46 + -0x12);
  ExceptionList = &local_c;
  iVar3 = Mem_AllocWithTlsHeap
                    ((uint)((ulonglong)param_3 * 4) |
                     -(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_44,&PTR_s_bad_allocation_01166228,1);
    local_44[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_44,(ThrowInfo *)&DAT_01050758);
  }
  uVar5 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = Rand_NextWord(uVar2);
      *(int *)(iVar3 + uVar5 * 4) =
           (int)((float)(param_2 - param_1) * (float)uVar1 * DAT_0126e4b8) + param_1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
  }
  Ringbuf_ResizeHistory();
  local_4 = 0;
  iVar4 = Radix_UpdateHistogramTable(iVar3,param_3,param_4);
  uVar2 = 0;
  if (param_3 != 1) {
    do {
      if (*(int *)(iVar3 + *(int *)(*(int *)(iVar4 + 0x10) + 4 + uVar2 * 4) * 4) <
          *(int *)(iVar3 + *(int *)(*(int *)(iVar4 + 0x10) + uVar2 * 4) * 4)) {
        Radix_UpdateHistogramTable(iVar3,param_3,param_4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3 - 1);
  }
  Mem_FreeOrRelease(iVar3,DAT_011e86d8);
  if (iStack_20 != 0) {
    Mem_FreeOrRelease(iStack_20,DAT_011e86d8);
  }
  if (iStack_28 != 0) {
    Mem_FreeOrRelease(iStack_28,DAT_011e86d8);
  }
  if (iStack_30 != 0) {
    Mem_FreeOrRelease(iStack_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
    Mem_FreeOrRelease(local_38,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// 00bc3f40  Sample_RandomSortedInts

/* AI guess (low): Sample_RandomSortedInts - random ints sorted by index
   AI name (med): Random ints in range, sorted by index */

undefined4 Sample_RandomSortedInts(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c5f0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_c;
  Buf_AllocDwordArray(param_3);
  uVar4 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = Rand_NextWord(uVar2);
      *(int *)(local_40 + uVar4 * 4) =
           (int)((float)(param_2 - param_1) * (float)uVar1 * DAT_0126e4b8) + param_1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  Ringbuf_ResizeHistory();
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar3 = Radix_UpdateHistogramTable(local_40,local_3c,param_4);
  uVar2 = 0;
  if (param_3 != 1) {
    do {
      if (*(int *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + 4 + uVar2 * 4) * 4) <
          *(int *)(local_40 + *(int *)(*(int *)(iVar3 + 0x10) + uVar2 * 4) * 4)) {
        Radix_UpdateHistogramTable(local_40,local_3c,param_4);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3 - 1);
  }
  if (local_20 != 0) {
    Mem_FreeOrRelease(local_20,DAT_011e86d8);
  }
  if (local_28 != 0) {
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  if (local_30 != 0) {
    Mem_FreeOrRelease(local_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
    Mem_FreeOrRelease(local_38,DAT_011e86d8);
  }
  if (local_40 != 0) {
    Mem_FreeOrRelease(local_40,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// 00bc4330  Dice::vf02

uint __thiscall Dice::vf02(Dice *this)

{
  uint Comperand;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  do {
    Comperand = *(uint *)(this + 0x5d0);
    iVar3 = Comperand - 0x10b;
    if (Comperand < 0x10b) {
      iVar3 = Comperand + 0x67;
    }
    uVar1 = *(uint *)(this + iVar3 * 4 + 8);
    uVar2 = *(uint *)(this + Comperand * 4 + 8);
    uVar4 = Comperand + 1;
    if (0x171 < uVar4) {
      uVar4 = 0;
    }
    uVar4 = InterlockedCompareExchange((LONG *)(this + 0x5d0),uVar4,Comperand);
  } while (uVar4 != Comperand);
  *(uint *)(this + Comperand * 4 + 8) = uVar1 ^ uVar2;
  return uVar1 ^ uVar2;
}



// 00bc43a0  Dice::vf00

Dice * __thiscall Dice::vf00(Dice *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bc43d0  Dice::vf01

void __thiscall Dice::vf01(Dice *this,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  Dice *pDVar4;
  int iVar5;
  __time64_t _Var6;
  
  if (param_2 == 1) {
    _Var6 = _time64((__time64_t *)0x0);
    param_2 = (uint)_Var6;
  }
  *(uint *)(this + 4) = param_2;
  srand(param_2);
  *(undefined4 *)(this + 0x5d0) = 0;
  pDVar4 = this + 8;
  iVar5 = 0x172;
  do {
    iVar1 = rand();
    uVar2 = rand();
    uVar3 = rand();
    *(uint *)pDVar4 = uVar3 & 1 | (uVar2 | iVar1 << 0xf) * 2;
    pDVar4 = pDVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar2 = 0x7fffffff;
  uVar3 = 0x40000000;
  iVar5 = 0x1f;
  this = this + 0x40;
  do {
    *(uint *)this = *(uint *)this & uVar2;
    *(uint *)this = *(uint *)this | uVar3;
    iVar5 = iVar5 + -1;
    uVar2 = uVar2 >> 1;
    uVar3 = uVar3 >> 1;
    this = this + 0x2c;
  } while (iVar5 != 0);
  return;
}



// 00bc4470  Dice::ctor_dtor

void __thiscall Dice::ctor_dtor(Dice *this)

{
  *(undefined ***)this = ThreadsafeDice::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x5d4));
  *(undefined ***)this = vftable;
  return;
}



// 00bc4490  ThreadsafeDice::vf01

void __thiscall ThreadsafeDice::vf01(ThreadsafeDice *this,undefined4 param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x5d4));
  Dice::vf01((Dice *)this,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x5d4));
  return;
}



// 00bc44c0  ThreadsafeDice::vf02

undefined4 __thiscall ThreadsafeDice::vf02(ThreadsafeDice *this)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x5d4));
  uVar1 = Dice::vf02((Dice *)this);
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x5d4));
  return uVar1;
}



// 00bc44f0  Dice::ctor_dtor

Dice * __thiscall Dice::ctor_dtor(Dice *this)

{
  *(undefined ***)this = vftable;
  vf01(this,1);
  return this;
}



// 00bc4510  Dice::ctor_dtor

Dice * __thiscall Dice::ctor_dtor(Dice *this)

{
  *(undefined ***)this = vftable;
  vf01(this,1);
  *(undefined ***)this = ThreadsafeDice::vftable;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x5d4));
  return this;
}



// 00bc4540  ThreadsafeDice::vf00

ThreadsafeDice * __thiscall ThreadsafeDice::vf00(ThreadsafeDice *this,byte param_2)

{
  *(undefined ***)this = vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x5d4));
  *(undefined ***)this = Dice::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bc4580  Interp_LerpByRatio

/* AI name (med): interpolates between two values by clamped ratio */

void Interp_LerpByRatio(void)

{
  float fVar1;
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x14);
    return;
  }
  fVar1 = *(float *)(in_ECX + 4) / *(float *)(in_ECX + 8);
  *(float *)(in_ECX + 0xc) =
       (1.0 - fVar1) * *(float *)(in_ECX + 0x10) + *(float *)(in_ECX + 0x14) * fVar1;
  return;
}



// 00bc4880  Quat_FromAxisAngle

/* AI name (high): converts axis-angle to quaternion with sin and cos */

void Quat_FromAxisAngle(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float10 fVar3;
  
  fVar1 = *param_1;
  fVar2 = SQRT(fVar1 * fVar1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  if (ABS(fVar2 - 0.0) <= 0.0001) {
    in_ECX[2] = 0.0;
    in_ECX[1] = 0.0;
    *in_ECX = 0.0;
    in_ECX[3] = 1.0;
    return;
  }
  fVar3 = (float10)_CIsin();
  fVar2 = (float)fVar3 / fVar2;
  *in_ECX = fVar2 * fVar1;
  in_ECX[1] = fVar2 * param_1[1];
  in_ECX[2] = fVar2 * param_1[2];
  fVar3 = (float10)_CIcos();
  in_ECX[3] = (float)fVar3;
  return;
}



// 00bc4a10  FUN_00bc4a10

/* AI guess (low): Unk_ClearFieldsI - Field clearing, no callees
   AI guess (low): Copy_SixDwords - Copies six dwords between structs
   AI guess (low): Copy_SixDwords - Copies six dwords between structs; no callees */

void FUN_00bc4a10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00bc4a40  Copy_Struct24Byte

/* AI name (med): copies six dwords into this object */

void Copy_Struct24Byte(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00bc4cc0  Integrator_ExpBlend

/* AI guess (low): Integrator_ExpBlend - Exponential blend integration over two vectors
   AI name (med): Exponential blend integration over two vectors */

void Integrator_ExpBlend(float param_1,float *param_2,int param_3,float *param_4,float *param_5,
                        int param_6,int param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  int local_78;
  float local_58 [7];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  iVar6 = param_6 - (int)param_5;
  iVar8 = param_3 - (int)param_5;
  iVar7 = (int)local_58 - (int)param_5;
  local_58[0] = 0.0;
  local_58[1] = 0.0;
  local_58[2] = 0.0;
  pfVar9 = param_5 + 3;
  local_78 = 3;
  do {
    pfVar1 = (float *)(iVar6 + (int)param_5);
    fVar2 = *(float *)((int)pfVar1 + (param_7 - param_6));
    if (0.0001 < ABS(fVar2)) {
      fVar4 = *pfVar1 / fVar2;
      fVar3 = *param_5;
      fVar11 = (float10)_CIexp();
      fVar5 = (float)fVar11 * (fVar3 - fVar4);
      *(float *)(iVar8 + (int)param_5) = fVar5 + fVar4;
      *(float *)(iVar7 + (int)param_5) = ((fVar3 - fVar4) - fVar5) / fVar2 + fVar4 * param_1;
    }
    else {
      fVar2 = *pfVar1;
      fVar3 = *param_5;
      *(float *)(iVar7 + (int)param_5) = fVar2 * param_1 * 0.5 * param_1 + fVar3 * param_1;
      *(float *)(iVar8 + (int)param_5) = fVar3 + fVar2 * param_1;
    }
    param_5 = param_5 + 1;
    local_78 = local_78 + -1;
  } while (local_78 != 0);
  iVar7 = (param_6 + 0xc) - (int)pfVar9;
  iVar8 = (param_3 + 0xc) - (int)pfVar9;
  iVar6 = (int)local_58 + (0xc - (int)pfVar9);
  iVar10 = 3;
  do {
    pfVar1 = (float *)(iVar7 + (int)pfVar9);
    fVar2 = *(float *)((int)pfVar1 + ((param_7 + 0xc) - (param_6 + 0xc)));
    if (0.0001 < ABS(fVar2)) {
      fVar4 = *pfVar1 / fVar2;
      fVar3 = *pfVar9;
      fVar11 = (float10)_CIexp();
      fVar5 = (float)fVar11 * (fVar3 - fVar4);
      *(float *)(iVar8 + (int)pfVar9) = fVar5 + fVar4;
      *(float *)(iVar6 + (int)pfVar9) = ((fVar3 - fVar4) - fVar5) / fVar2 + fVar4 * param_1;
    }
    else {
      fVar2 = *pfVar1;
      fVar3 = *pfVar9;
      *(float *)(iVar6 + (int)pfVar9) = fVar2 * param_1 * 0.5 * param_1 + fVar3 * param_1;
      *(float *)(iVar8 + (int)pfVar9) = fVar3 + fVar2 * param_1;
    }
    pfVar9 = pfVar9 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  Mat3_SetFromEulerAngles(local_58 + 3);
  *param_2 = *param_4 * local_58[6] + fStack_3c * param_4[3] + fStack_38 * param_4[6];
  param_2[3] = *param_4 * fStack_34 + fStack_30 * param_4[3] + fStack_2c * param_4[6];
  param_2[6] = *param_4 * fStack_28 + fStack_24 * param_4[3] + fStack_20 * param_4[6];
  param_2[9] = *param_4 * local_58[0] + local_58[1] * param_4[3] + local_58[2] * param_4[6] +
               param_4[9];
  param_2[1] = fStack_3c * param_4[4] + param_4[1] * local_58[6] + param_4[7] * fStack_38;
  param_2[4] = fStack_30 * param_4[4] + param_4[1] * fStack_34 + param_4[7] * fStack_2c;
  param_2[7] = fStack_24 * param_4[4] + param_4[1] * fStack_28 + param_4[7] * fStack_20;
  param_2[10] = local_58[1] * param_4[4] + param_4[1] * local_58[0] + param_4[7] * local_58[2] +
                param_4[10];
  param_2[2] = param_4[5] * fStack_3c + local_58[6] * param_4[2] + param_4[8] * fStack_38;
  param_2[5] = param_4[5] * fStack_30 + fStack_34 * param_4[2] + param_4[8] * fStack_2c;
  param_2[8] = param_4[5] * fStack_24 + fStack_28 * param_4[2] + param_4[8] * fStack_20;
  param_2[0xb] = param_4[5] * local_58[1] + local_58[0] * param_4[2] + param_4[8] * local_58[2] +
                 param_4[0xb];
  return;
}



// 00bc54e0  Xform_ComposeQuatMatrix

/* AI name (med): Composes rotation from quaternion and translation into 3x4 matrix */

void Xform_ComposeQuatMatrix(float param_1,int param_2,float *param_3,float *param_4)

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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *param_3;
  fVar2 = *(float *)(param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 0x28);
  fVar4 = *(float *)(param_2 + 0x2c);
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  local_30 = param_3[3] * param_1;
  local_2c = param_3[4] * param_1;
  local_28 = param_3[5] * param_1;
  Quat_FromAxisAngle(&local_30);
  Matrix3x3_ToQuaternion(param_2);
  fVar7 = (local_24 * local_20 + local_14 * local_30 + local_28 * local_1c) - local_2c * local_18;
  fVar8 = (local_2c * local_14 + local_1c * local_24 + local_18 * local_30) - local_28 * local_20;
  fVar9 = (local_18 * local_24 + local_28 * local_14 + local_2c * local_20) - local_1c * local_30;
  fVar10 = ((local_24 * local_14 - local_20 * local_30) - local_2c * local_1c) - local_18 * local_28
  ;
  param_4[9] = fVar1 * param_1 + fVar2;
  param_4[10] = fVar5 * param_1 + fVar3;
  param_4[0xb] = fVar6 * param_1 + fVar4;
  fVar1 = fVar8 * fVar8;
  fVar2 = fVar9 * fVar9;
  *param_4 = ((fVar7 * fVar7 + fVar10 * fVar10) - fVar1) - fVar2;
  param_4[3] = (fVar8 * fVar7 - fVar10 * fVar9) * 2.0;
  param_4[6] = (fVar10 * fVar8 + fVar9 * fVar7) * 2.0;
  param_4[1] = (fVar10 * fVar9 + fVar8 * fVar7) * 2.0;
  fVar3 = fVar10 * fVar10 - fVar7 * fVar7;
  param_4[4] = (fVar1 + fVar3) - fVar2;
  param_4[7] = (fVar9 * fVar8 - fVar10 * fVar7) * 2.0;
  param_4[5] = (fVar10 * fVar7 + fVar9 * fVar8) * 2.0;
  param_4[2] = (fVar9 * fVar7 - fVar10 * fVar8) * 2.0;
  param_4[8] = (fVar3 - fVar1) + fVar2;
  return;
}



// 00bc5900  Physics_IntegrateFrameState

/* AI guess (low): Math_LengthFromComponents - Computes length via helper and sqrt
   AI name (med): Integrates state then builds orthonormal frame basis */

void Physics_IntegrateFrameState
               (undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,
               float *param_5,float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = param_2[3];
  local_8 = param_2[4];
  local_4 = param_2[5];
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  Integrator_ExpBlend(param_1,param_7,param_2,param_5,&local_18,param_3,param_4);
  *param_6 = *param_2 * *param_5 + param_5[3] * param_2[1] + param_2[2] * param_5[6];
  param_6[1] = param_5[4] * param_2[1] + *param_2 * param_5[1] + param_2[2] * param_5[7];
  param_6[2] = param_5[5] * param_2[1] + *param_2 * param_5[2] + param_2[2] * param_5[8];
  param_6[3] = *param_5 * param_2[3] + param_5[3] * param_2[4] + param_5[6] * param_2[5];
  param_6[4] = param_5[4] * param_2[4] + param_2[3] * param_5[1] + param_2[5] * param_5[7];
  param_6[5] = param_5[5] * param_2[4] + param_2[3] * param_5[2] + param_2[5] * param_5[8];
  fVar1 = *param_7;
  fVar2 = param_7[1];
  fVar3 = param_7[2];
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  *param_7 = fVar1 * fVar4;
  param_7[1] = fVar2 * fVar4;
  param_7[2] = fVar3 * fVar4;
  fVar1 = param_7[3];
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + param_7[4] * param_7[4] + param_7[5] * param_7[5]);
  param_7[3] = fVar1 * fVar2;
  param_7[4] = fVar2 * param_7[4];
  param_7[5] = param_7[5] * fVar2;
  param_7[6] = param_7[1] * param_7[5] - param_7[4] * param_7[2];
  param_7[7] = param_7[3] * param_7[2] - param_7[5] * *param_7;
  param_7[8] = param_7[4] * *param_7 - param_7[3] * param_7[1];
  return;
}



// 00bc6470  Generic::FastHeap::vf01

void __thiscall Generic::FastHeap::vf01(FastHeap *this,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = w_TlsGetValue();
  w_TlsSetValue(0);
  if (this[0x30] == (FastHeap)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
    *(undefined4 *)(param_2 + -0x10) = *(undefined4 *)(*(int *)(param_2 + -0xc) + 8);
    *(undefined4 **)(*(int *)(param_2 + -0xc) + 8) = (undefined4 *)(param_2 + -0x10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + 4));
  }
  w_TlsSetValue(uVar1);
  return;
}



// 00bc6610  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c619;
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



// 00bc6690  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c649;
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



// 00bc67a0  Array_FillRangeIndirect

/* AI name (med): fills dword range from pointer value */

void Array_FillRangeIndirect(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00bc67c0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xc) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0xc,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0116626c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00bc6880  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0116626c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00bc6920  Mem_FillPtrRange2

/* AI name (med): fills pointer range with one value */

void Mem_FillPtrRange2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00bc6940  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0116626c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00bc6b10  Generic::HeapSection::vf00

HeapSection * __thiscall Generic::HeapSection::vf00(HeapSection *this,byte param_2)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bc6c00  List_ClearAndFree_2

/* AI name (med): Clears list nodes and frees list sentinel */

void List_ClearAndFree_2(void)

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



// 00bc6c40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c679;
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



// 00bc6dc0  w_memmove_s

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



// 00bc6df0  w_memmove_s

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



// 00bc6f00  ListNode_InitSelfLinked

/* AI name (med): Allocates node and links it to itself */

void ListNode_InitSelfLinked(void)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(1,0);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 00bc6f20  Obj_ClearListAndFree

/* AI guess (low): Class_ReleaseAndFree - cleanup helper then frees owned pointer
   AI name (med): Clears list then frees owned pointer */

void Obj_ClearListAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFree_2();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00bc6fa0  Vector_ClearAndFree_bc6fa0

/* AI name (med): frees buffer and zeroes vector fields */

void Vector_ClearAndFree_bc6fa0(void)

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



// 00bc7020  Array_FreeAndZero

/* AI name (med): frees array buffer and zeroes pointer and counts */

void Array_FreeAndZero(void)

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



// 00bc7050  Obj_AllocTripleRecord

/* AI name (med): Allocates three-dword record and fills fields */

void Obj_AllocTripleRecord(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// 00bc7150  Obj_InitListHeadZero

/* AI guess (low): Obj_InitFromHelperZero - stores helper result and zeroes second field
   AI name (med): Initializes self-linked node, zeroes second field */

void Obj_InitListHeadZero(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = ListNode_InitSelfLinked();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bc7170  Class_ReleaseAndFreeMember4

/* AI name (med): Calls 00BC6C00 then frees member pointer at +4 */

void Class_ReleaseAndFreeMember4(void)

{
  int in_ECX;
  
  List_ClearAndFree_2();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00bc71a0  Obj_FreeOwnedAndZero

/* AI guess (low): Obj_FatalCheck2 - Calls fatal helper on failure
   AI name (med): Frees owned pointer and zeroes three fields */

void Obj_FreeOwnedAndZero(void)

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



// 00bc71e0  Vec_FreeAndReset7

/* AI name (med): frees buffer, zeroes fields */

void Vec_FreeAndReset7(void)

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



// 00bc7250  w_memmove_s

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



// 00bc72f0  w_memmove_s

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



// 00bc7330  Generic::HeapTier::ctor_dtor

HeapTier * __thiscall
Generic::HeapTier::ctor_dtor
          (HeapTier *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined ***)this = vftable;
  uVar1 = ListNode_InitSelfLinked();
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = param_3;
  *(undefined4 *)(this + 0x20) = param_2;
  *(undefined4 *)(this + 0x28) = param_4;
  return this;
}



// 00bc7370  Generic::HeapTier::ctor_dtor

void __thiscall Generic::HeapTier::ctor_dtor(HeapTier *this)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c6ab;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  piVar3 = (int *)**(int **)(this + 0x18);
  local_4 = 0;
  if (piVar3 != *(int **)(this + 0x18)) {
    do {
      if ((undefined4 *)piVar3[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar3[2])(1,uVar1);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(this + 0x18));
  }
  piVar3 = *(int **)(this + 0x18);
  piVar2 = (int *)*piVar3;
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(this + 0x18) + 4) = *(int *)(this + 0x18);
  *(undefined4 *)(this + 0x1c) = 0;
  if (piVar2 != *(int **)(this + 0x18)) {
    do {
      piVar3 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar3;
    } while (piVar3 != (int *)*(int *)(this + 0x18));
  }
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x18),DAT_011e86d8);
  *(undefined4 *)(this + 0x18) = 0;
  ExceptionList = local_c;
  return;
}



// 00bc7420  Generic::FastHeap::ctor_dtor

void __thiscall Generic::FastHeap::ctor_dtor(FastHeap *this)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c6e6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  piVar2 = *(int **)(this + 0x20);
  local_4 = 1;
  if (piVar2 != *(int **)(this + 0x24)) {
    do {
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1,uVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(this + 0x24));
  }
  puVar3 = *(undefined4 **)(this + 0x44);
  if (puVar3 != *(undefined4 **)(this + 0x48)) {
    do {
      Mem_FreeOrRelease(*puVar3,DAT_01988f6c);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(this + 0x48));
  }
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x38),DAT_01988f6c);
  *(undefined4 *)(this + 0x38) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 4));
  if (*(int *)(this + 0x44) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x44),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  if (*(int *)(this + 0x20) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x20),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  ExceptionList = local_c;
  return;
}



// 00bc7500  List_InsertTripleRecord

/* AI guess (low): List_InsertBefore - inserts node before list end
   AI name (med): Allocates triple record and links it into list */

void List_InsertTripleRecord(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 4);
  iVar2 = Obj_AllocTripleRecord(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00bc7540  Fill_DwordRunReturnEnd

/* AI name (med): fills count dwords with value, returns end pointer */

undefined4 * Fill_DwordRunReturnEnd(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00bc7570  Copy_DwordRangeReturnEnd

/* AI name (med): copies dword values and returns end pointer */

undefined4 * Copy_DwordRangeReturnEnd(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00bc75a0  Vector_InsertRange4_bc75a0

/* AI name (med): inserts count 4-byte elements with growth */

void Vector_InsertRange4_bc75a0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Copy_DwordRangeReturnEnd(uVar2,param_2,&param_3);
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
      Copy_DwordRangeReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Mem_FillPtrRange2(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Mem_FillPtrRange2(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00bc7760  Generic::HeapTier::vf00

HeapTier * __thiscall Generic::HeapTier::vf00(HeapTier *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bc7790  Generic::FastHeap::vf02

FastHeap * __thiscall Generic::FastHeap::vf02(FastHeap *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bc77c0  Vec_InsertDwordsRange

/* AI name (med): Grows dword vector and inserts count elements */

void Vec_InsertDwordsRange(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Fill_DwordRunReturnEnd(uVar2,param_2,&param_3);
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
      Fill_DwordRunReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Array_FillRangeIndirect(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Array_FillRangeIndirect(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00bc7980  Vec_EmplaceIteratorIndex

/* AI name (med): Emplaces value and returns iterator index */

void Vec_EmplaceIteratorIndex(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRange4_bc75a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00bc79d0  Vec_InsertDwordsRangeIter

/* AI guess (low): Vec_GetIteratorPos - Computes index of position in vector, returns iterator
   AI name (med): Inserts dwords and returns iterator position */

void Vec_InsertDwordsRangeIter(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertDwordsRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00bc7a20  Vec_PushDwordOrGrow

/* AI guess (low): Vec_PushBackOrGrow_00bc7a20 - appends dword or grows storage via helper
   AI name (med): Appends dword or grows storage via helper */

void Vec_PushDwordOrGrow(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertRange4_bc75a0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 00bc7a70  Alloc_BumpAllocate16

/* AI name (med): bump allocator with sixteen-byte rounding, falls back to heap */

int Alloc_BumpAllocate16(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = param_1 & 0xfffffff0;
  if (uVar3 == 0) {
    uVar3 = 0x10;
  }
  else if (uVar3 != param_1) {
    uVar3 = uVar3 + 0x10;
  }
  iVar2 = *(int *)(in_ECX + 0x3c);
  uVar1 = iVar2 + uVar3;
  if (uVar1 < *(uint *)(in_ECX + 0x34)) {
    *(uint *)(in_ECX + 0x3c) = uVar1;
    return *(int *)(in_ECX + 0x38) + iVar2;
  }
  iVar2 = Mem_AllocWithTlsHeap(uVar3,DAT_01988f6c);
  param_1 = iVar2;
  Vec_PushDwordOrGrow(&param_1);
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + uVar3;
  return iVar2;
}



// 00bc7b20  Pool_InitGridNodes

/* AI name (med): allocates grid of nodes and links cells */

void Pool_InitGridNodes(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*(int *)(in_ECX + 4) != 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  iVar1 = *(int *)(param_3 + 0x28);
  *(int *)(in_ECX + 0xc) = param_1;
  param_1 = param_1 + 0x10;
  *(int *)(in_ECX + 0x14) = param_3;
  *(int *)(in_ECX + 0x10) = param_2;
  uVar2 = Alloc_BumpAllocate16(param_1 * param_2);
  param_2 = param_2 + -1;
  *(undefined4 *)(in_ECX + 4) = uVar2;
  iVar5 = 0;
  if (0 < param_2) {
    iVar4 = 0;
    param_3 = param_2;
    do {
      piVar3 = (int *)(*(int *)(in_ECX + 4) + iVar4);
      piVar3[1] = in_ECX;
      *(undefined1 *)((int)piVar3 + 0xf) = 0x7f;
      piVar3[2] = iVar1;
      iVar4 = iVar4 + param_1;
      param_3 = param_3 + -1;
      *piVar3 = *(int *)(in_ECX + 4) + iVar4;
      iVar5 = param_2;
    } while (param_3 != 0);
  }
  puVar6 = (undefined4 *)(iVar5 * param_1 + *(int *)(in_ECX + 4));
  puVar6[1] = in_ECX;
  puVar6[2] = iVar1;
  *(undefined1 *)((int)puVar6 + 0xf) = 0x7f;
  *puVar6 = 0;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
  return;
}



// 00bc7bd0  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined4 *local_10;
  undefined **local_c [3];
  
  piVar4 = (int *)**(int **)(in_ECX + 0x18);
  if (piVar4 != *(int **)(in_ECX + 0x18)) {
    do {
      puVar1 = *(undefined4 **)(piVar4[2] + 8);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(piVar4[2] + 8) = *puVar1;
        if (puVar1 + 4 != (undefined4 *)0x0) {
          return puVar1 + 4;
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(in_ECX + 0x18));
  }
  local_10 = (undefined4 *)Mem_AllocWithTlsHeap(0x1c,DAT_011e86d8);
  if (local_10 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0116626c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_10[4] = 0;
  local_10[5] = 0;
  *local_10 = Generic::HeapSection::vftable;
  iVar2 = **(int **)(in_ECX + 0x18);
  iVar3 = Obj_AllocTripleRecord(iVar2,*(undefined4 *)(iVar2 + 4),&local_10);
  length_error::ctor_dtor(1);
  *(int *)(iVar2 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  Pool_InitGridNodes(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),in_ECX);
  iVar2 = *(int *)(**(int **)(in_ECX + 0x18) + 8);
  puVar1 = *(undefined4 **)(iVar2 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined4 *)(iVar2 + 8) = *puVar1;
  return puVar1 + 4;
}



// 00bc7cd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c731;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  *in_ECX = Generic::FastHeap::vftable;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0xc) = param_4._0_1_;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  local_4 = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  in_ECX[0xd] = param_1;
  uVar4 = Mem_AllocWithTlsHeap(param_1,DAT_01988f6c);
  in_ECX[0xe] = uVar4;
  in_ECX[0xf] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0xb] = param_3;
  if ((param_2 != (int *)0x0) && (*(char *)(in_ECX + 0xc) == '\0')) {
    param_4 = param_2;
    do {
      piVar2 = param_4;
      if (*param_4 == 0) {
        ExceptionList = local_c;
        return;
      }
      piVar5 = (int *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
      if (piVar5 == (int *)0x0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0116626c,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      param_1 = (int *)piVar2[1];
      param_3 = *piVar2;
      local_4._0_1_ = 2;
      *piVar5 = (int)Generic::HeapTier::vftable;
      param_2 = piVar5;
      iVar6 = ListNode_InitSelfLinked(uVar3);
      piVar5[6] = iVar6;
      piVar5[7] = 0;
      piVar5[9] = (int)param_1;
      piVar5[8] = param_3;
      piVar5[10] = (int)in_ECX;
      iVar6 = in_ECX[8];
      local_4 = CONCAT31(local_4._1_3_,1);
      param_1 = piVar5;
      if ((iVar6 == 0) || ((uint)(in_ECX[10] - iVar6 >> 2) <= (uint)(in_ECX[9] - iVar6 >> 2))) {
        Vec_InsertDwordsRange(in_ECX[9],1,&param_1);
      }
      else {
        puVar1 = (undefined4 *)in_ECX[9];
        *puVar1 = piVar5;
        in_ECX[9] = puVar1 + 1;
      }
      param_4 = param_4 + 2;
    } while (param_4 != (int *)0x0);
  }
  ExceptionList = local_c;
  return;
}



// 00bc7e80  Generic::FastHeap::vf00

undefined4 * __thiscall Generic::FastHeap::vf00(FastHeap *this,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *local_28;
  LPCRITICAL_SECTION local_24;
  undefined4 local_20;
  int *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c766;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_20 = w_TlsGetValue(DAT_01106d90 ^ (uint)(local_18 + -8));
  w_TlsSetValue(0);
  local_24 = (LPCRITICAL_SECTION)(this + 4);
  EnterCriticalSection(local_24);
  if (this[0x30] == (FastHeap)0x0) {
    piVar4 = (int *)((uint)param_2 & 0xfffffff0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x10;
    }
    else if (piVar4 != param_2) {
      piVar4 = piVar4 + 4;
    }
    param_2 = *(int **)(this + 0x20);
    if (param_2 != *(int **)(this + 0x24)) {
      do {
        if (piVar4 == *(int **)(*param_2 + 0x20)) {
          goto LAB_00bc80c3;
        }
        if (piVar4 < *(int **)(*param_2 + 0x20)) {
          piVar2 = (int *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
          if (piVar2 == (int *)0x0) {
            std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0116626c,1);
            local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
          }
          local_28 = *(int **)(this + 0x2c);
          local_4 = 0;
          *piVar2 = (int)HeapTier::vftable;
          local_1c = piVar2;
          iVar3 = ListNode_InitSelfLinked();
          piVar2[6] = iVar3;
          piVar2[7] = 0;
          piVar2[9] = (int)local_28;
          piVar2[8] = (int)piVar4;
          piVar2[10] = (int)this;
          local_4 = 0xffffffff;
          local_28 = piVar2;
          Vec_InsertDwordsRange(param_2,1,&local_28);
          goto LAB_00bc80c3;
        }
        param_2 = param_2 + 1;
      } while (param_2 != *(int **)(this + 0x24));
    }
    piVar2 = (int *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
    if (piVar2 == (int *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0116626c,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    param_2 = *(int **)(this + 0x2c);
    local_4 = 1;
    *piVar2 = (int)HeapTier::vftable;
    local_1c = piVar2;
    iVar3 = ListNode_InitSelfLinked();
    piVar2[6] = iVar3;
    piVar2[7] = 0;
    piVar2[9] = (int)param_2;
    piVar2[8] = (int)piVar4;
    piVar2[10] = (int)this;
    iVar3 = *(int *)(this + 0x20);
    local_4 = 0xffffffff;
    param_2 = piVar2;
    if ((iVar3 == 0) ||
       ((uint)(*(int *)(this + 0x28) - iVar3 >> 2) <= (uint)(*(int *)(this + 0x24) - iVar3 >> 2))) {
      Vec_InsertDwordsRange(*(undefined4 *)(this + 0x24),1,&param_2);
    }
    else {
      puVar1 = *(undefined4 **)(this + 0x24);
      *puVar1 = piVar2;
      *(undefined4 **)(this + 0x24) = puVar1 + 1;
    }
LAB_00bc80c3:
    puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(piVar4);
  }
  else {
    puVar1 = (undefined4 *)Alloc_BumpAllocate16(param_2 + 4);
    *(undefined1 *)((int)puVar1 + 0xf) = 0x7f;
    puVar1[2] = this;
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
  }
  if (DAT_01988f68 < (uint)(*(int *)(this + 0x50) + *(int *)(this + 0x34))) {
    DAT_01988f68 = *(int *)(this + 0x50) + *(int *)(this + 0x34);
  }
  LeaveCriticalSection(local_24);
  w_TlsSetValue(local_20);
  ExceptionList = local_c;
  return puVar1;
}



// 00bc8110  Lerp_ByRatioClamped

/* AI name (med): Lerps two values by clamped time ratio */

void Lerp_ByRatioClamped(void)

{
  undefined1 *in_ECX;
  float10 fVar1;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x14);
    return;
  }
  fVar1 = (float10)AnimCurve_Evaluate(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  *(float *)(in_ECX + 0xc) =
       (1.0 - (float)fVar1) * *(float *)(in_ECX + 0x10) + *(float *)(in_ECX + 0x14) * (float)fVar1;
  return;
}



// 00bc8190  Interp_LerpVec3ByRatio

/* AI name (med): Linear interpolation of three floats by time ratio */

void Interp_LerpVec3ByRatio(void)

{
  float fVar1;
  float fVar2;
  undefined1 *in_ECX;
  float10 fVar3;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x2c);
    return;
  }
  fVar3 = (float10)AnimCurve_Evaluate(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  fVar1 = (float)fVar3;
  fVar2 = 1.0 - fVar1;
  *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0x24) * fVar1 + fVar2 * *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x10) = *(float *)(in_ECX + 0x1c) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1;
  *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x20) * fVar2 + *(float *)(in_ECX + 0x2c) * fVar1;
  return;
}



// 00bc82a0  Interp_LerpByRatio

/* AI name (med): lerps three vec components by ratio */

void Interp_LerpByRatio(void)

{
  float fVar1;
  float fVar2;
  undefined1 *in_ECX;
  float10 fVar3;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x2c);
    return;
  }
  fVar3 = (float10)AnimCurve_Evaluate(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  fVar1 = (float)fVar3;
  fVar2 = 1.0 - fVar1;
  *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0x24) * fVar1 + fVar2 * *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x10) = *(float *)(in_ECX + 0x1c) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1;
  *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x20) * fVar2 + *(float *)(in_ECX + 0x2c) * fVar1;
  return;
}



// 00bc83b0  Anim_SetInterpolatedPose

/* AI guess (low): Anim_SetInterpolatedPose - Copies end pose or interpolates by ratio helper
   AI name (med): Copies end pose or slerps by time ratio */

void Anim_SetInterpolatedPose(void)

{
  undefined1 *in_ECX;
  float10 fVar1;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x3c);
    return;
  }
  fVar1 = (float10)AnimCurve_Evaluate(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  Quat_Slerp(in_ECX + 0x20,in_ECX + 0x30,(float)fVar1);
  return;
}



// 00bc8440  Timer_LerpByRatio

/* AI name (med): Clamps ratio, interpolates values by elapsed time */

void Timer_LerpByRatio(void)

{
  undefined1 *in_ECX;
  float10 fVar1;
  
  *in_ECX = 0;
  if (*(float *)(in_ECX + 8) <= *(float *)(in_ECX + 4)) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x2c);
    return;
  }
  fVar1 = (float10)AnimCurve_Evaluate(*(float *)(in_ECX + 4) / *(float *)(in_ECX + 8));
  Vec3_LerpAnglesWrapped(in_ECX + 0x18,in_ECX + 0x24,(float)fVar1);
  return;
}



// 00bc84d0  Adept::OrderForm::ctor_dtor

void __thiscall Adept::OrderForm::ctor_dtor(OrderForm *this)

{
  *(undefined ***)this = vftable;
  return;
}



// 00bc84e0  gaia::OrderFormAI::vf04

undefined4 __thiscall gaia::OrderFormAI::vf04(void)

{
  return 0;
}



// 00bc84f0  Adept::OrderForm::ctor_dtor

void __thiscall Adept::OrderForm::ctor_dtor(OrderForm *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = DAT_01277b08;
  *(undefined4 *)(this + 0xc) = DAT_01277b0c;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}



// 00bc8520  Adept::OrderForm::vf00

OrderForm * __thiscall Adept::OrderForm::vf00(OrderForm *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bc8590  gaia::OrderFormAI::vf01

void __thiscall gaia::OrderFormAI::vf01(OrderFormAI *this)

{
  (**(code **)(*DAT_01279074 + 0x2c))(this);
  if (this != (OrderFormAI *)0x0) {
    (*(code *)**(undefined4 **)this)(1);
  }
  return;
}



// 00bc85c0  gaia::OrderFormAI::vf02

void __thiscall gaia::OrderFormAI::vf02(OrderFormAI *this)

{
  (**(code **)(*DAT_01279074 + 0x30))(this);
  return;
}



// 00bc85d0  PixelStorm::OrderFormEffect::vf03

void __thiscall PixelStorm::OrderFormEffect::vf03(OrderFormEffect *this)

{
  (**(code **)(*DAT_01279074 + 0x38))(this);
  return;
}



// 00bc85e0  Adept::OrderForm::ctor_dtor

void __thiscall
Adept::OrderForm::ctor_dtor
          (OrderForm *this,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 *param_5,undefined1 *param_6,undefined4 param_7,undefined4 param_8)

{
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
  
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = *param_2;
  *(undefined4 *)(this + 0xc) = param_2[1];
  *(undefined4 *)(this + 0x10) = param_3;
  *(undefined4 *)(this + 0x14) = param_4;
  *(undefined4 *)(this + 0x18) = param_7;
  *(undefined4 *)(this + 0x1c) = param_8;
  *(undefined ***)this = OrderFormWithPlacement::vftable;
  if (param_5 == (undefined4 *)0x0) {
    local_40 = 0x3f800000;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    param_5 = &local_40;
  }
  *(undefined4 *)(this + 0x20) = *param_5;
  *(undefined4 *)(this + 0x24) = param_5[1];
  *(undefined4 *)(this + 0x28) = param_5[2];
  *(undefined4 *)(this + 0x2c) = param_5[3];
  *(undefined4 *)(this + 0x30) = param_5[4];
  *(undefined4 *)(this + 0x34) = param_5[5];
  *(undefined4 *)(this + 0x38) = param_5[6];
  *(undefined4 *)(this + 0x3c) = param_5[7];
  *(undefined4 *)(this + 0x40) = param_5[8];
  *(undefined4 *)(this + 0x44) = param_5[9];
  *(undefined4 *)(this + 0x48) = param_5[10];
  *(undefined4 *)(this + 0x4c) = param_5[0xb];
  *(undefined1 **)(this + 0x50) = param_6;
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = 1;
    *(OrderForm **)(param_6 + 4) = this;
  }
  return;
}



// 00bc86f0  Adept::OrderForm::ctor_dtor

void __thiscall Adept::OrderForm::ctor_dtor(OrderForm *this)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(this + 0x50);
  *(undefined ***)this = OrderFormWithPlacement::vftable;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1[8] = '\0';
    pcVar1[9] = '\0';
    pcVar1[10] = '\0';
    pcVar1[0xb] = '\0';
    *pcVar1 = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
  }
  *(undefined ***)this = vftable;
  return;
}



// 00bc8720  Class_AttachCallbackState

/* AI name (med): sets state, calls vtable callbacks with flags */

undefined4 Class_AttachCallbackState(int param_1,int *param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  
  puVar1 = *(undefined1 **)(param_1 + 0x50);
  if (puVar1 != (undefined1 *)0x0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(puVar1 + 8) = 0;
    }
    else {
      *(int *)(puVar1 + 8) = param_2[1];
    }
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  if (param_2 != (int *)0x0) {
    cVar2 = Tree_IsAncestorOf(DAT_01279618);
    if (cVar2 == '\0') {
      return 1;
    }
    (**(code **)(*param_2 + 0x90))(param_1 + 0x20);
    if (DAT_012790c4 != 0) {
      (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
      piVar3 = (int *)IdTable_GetValue_Dup();
      (**(code **)(*piVar3 + 0x8c))(param_2);
    }
    (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
  }
  return 0;
}



// 00bc87d0  Adept::OrderForm::ctor_dtor

void __thiscall Adept::OrderForm::ctor_dtor(OrderForm *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = DAT_01277b08;
  *(undefined4 *)(this + 0xc) = DAT_01277b0c;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = OrderFormWithPlacement::vftable;
  *(code **)(this + 0x1c) = Class_AttachCallbackState;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return;
}



// 00bc8860  Adept::OrderFormWithPlacement::vf00

OrderFormWithPlacement * __thiscall
Adept::OrderFormWithPlacement::vf00(OrderFormWithPlacement *this,byte param_2)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(this + 0x50);
  *(undefined ***)this = vftable;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1[8] = '\0';
    pcVar1[9] = '\0';
    pcVar1[10] = '\0';
    pcVar1[0xb] = '\0';
    *pcVar1 = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
  }
  *(undefined ***)this = OrderForm::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bc88a0  Timer_IsExpired

/* AI name (med): compares time delta against one second */

undefined1 Timer_IsExpired(double param_1)

{
  int in_ECX;
  
  if (1.0 < param_1 - *(double *)(in_ECX + 0xb8)) {
    return 1;
  }
  return 0;
}



// 00bc8e20  Phys_CheckMotionThreshold

/* AI guess (low): Phys_CheckMotionThreshold - threshold check on position and time delta
   AI name (med): Threshold test on position and time delta */

undefined4 Phys_CheckMotionThreshold(double param_1,float *param_2,char param_3,float *param_4)

{
  char cVar1;
  int in_ECX;
  char cVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  
  dVar4 = param_1 - *(double *)(in_ECX + 8);
  if ((double)*(float *)(in_ECX + 4) < dVar4) {
    if (((0.01 <= ABS(*param_2 - *(float *)(in_ECX + 0x10))) &&
        (0.01 <= ABS(param_2[1] - *(float *)(in_ECX + 0x14)))) &&
       (0.01 <= ABS(param_2[2] - *(float *)(in_ECX + 0x18)))) {
      *(double *)(in_ECX + 0xb8) = param_1;
    }
    fVar3 = (float)(param_1 - ((double)*(float *)(in_ECX + 0x28) + *(double *)(in_ECX + 0x30)));
    fVar5 = -0.5;
    if ((fVar3 < -0.5) || (fVar5 = 0.5, 0.5 < fVar3)) {
      fVar3 = fVar5;
    }
    fVar5 = *(float *)(in_ECX + 0x44);
    if (((fVar5 < ABS(*param_2 - (*(float *)(in_ECX + 0x1c) * fVar3 + *(float *)(in_ECX + 0x10))))
        || (fVar5 < ABS(param_2[1] - (*(float *)(in_ECX + 0x20) * fVar3 + *(float *)(in_ECX + 0x14))
                       ))) ||
       (fVar5 < ABS(param_2[2] - (*(float *)(in_ECX + 0x24) * fVar3 + *(float *)(in_ECX + 0x18)))))
    goto LAB_00bc90aa;
    if (param_3 != '\0') {
      if (((ABS(*(float *)(in_ECX + 0x1c)) < 0.01) || (ABS(*(float *)(in_ECX + 0x20)) < 0.01)) ||
         (ABS(*(float *)(in_ECX + 0x24)) < 0.01)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      if (((ABS(*param_4) < 0.01) || (ABS(param_4[1]) < 0.01)) || (ABS(param_4[2]) < 0.01)) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\0';
      }
      if (cVar1 != cVar2) goto LAB_00bc90aa;
    }
  }
  if (((dVar4 <= (double)*(float *)(in_ECX + 0x40)) || (1.0 <= param_1 - *(double *)(in_ECX + 0xb8))
      ) && (dVar4 <= 5.0)) {
    if (0.0 < *(double *)(in_ECX + 0xd8)) {
      dVar4 = param_1 - *(double *)(in_ECX + 0xd8);
      *(double *)(in_ECX + 0xe0) = *(double *)(in_ECX + 0xe0) - dVar4;
      *(double *)(in_ECX + 0xf0) = *(double *)(in_ECX + 0xf0) + dVar4;
    }
    *(double *)(in_ECX + 0xd8) = param_1;
    if (*(double *)(in_ECX + 0xe0) <= 0.0) {
      *(undefined8 *)(in_ECX + 0xe0) = 0x3ff0000000000000;
      *(undefined4 *)(in_ECX + 0xe8) = 0;
    }
    return 0;
  }
LAB_00bc90aa:
  *(double *)(in_ECX + 8) = param_1;
  return 1;
}



// 00bc9160  Anim_RecordTransformHistory

/* AI guess (low): Sample_RecordTransformHistory - Records transform sample and timing into history
   slot
   AI name (med): Records transform sample and timing into history slot */

void Anim_RecordTransformHistory(double param_1,double param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  *(undefined4 *)(in_ECX + 0x94) = *param_3;
  *(undefined4 *)(in_ECX + 0x98) = param_3[1];
  *(undefined4 *)(in_ECX + 0x9c) = param_3[2];
  *(undefined4 *)(in_ECX + 0xa0) = *param_3;
  *(undefined4 *)(in_ECX + 0xa4) = param_3[1];
  *(undefined4 *)(in_ECX + 0xa8) = param_3[2];
  *(double *)(in_ECX + 0xb0) = param_2;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 0x48);
  iVar3 = *(int *)(in_ECX + 0x90);
  *(float *)(*(int *)(in_ECX + 0x80) + iVar3 * 4) = (float)(param_2 - param_1);
  uVar4 = iVar3 + 1;
  *(uint *)(in_ECX + 0x90) = -(uint)(uVar4 != *(uint *)(in_ECX + 0x84)) & uVar4;
  iVar3 = *(int *)(in_ECX + 0xd4);
  *(int *)(in_ECX + 0xd4) = iVar3 + 1;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  *(undefined4 *)(in_ECX + 0x10) = *param_3;
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  *(undefined4 *)(in_ECX + 0x18) = uVar2;
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(double *)(in_ECX + 0x30) = param_1;
  *(float *)(in_ECX + 0x28) = (float)(param_2 - param_1);
  *(int *)(in_ECX + 0x38) = iVar3;
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined8 *)(in_ECX + 0x70) = *(undefined8 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x38);
  return;
}



// 00bc9290  Havok::hk_00bc9290

void Havok::hk_00bc9290(float *param_1,double param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  
  dVar6 = (double)*(float *)(in_ECX + 0xcc);
  if ((double)*(float *)(in_ECX + 0xcc) + *(double *)(in_ECX + 0xb0) <= param_2) {
    fVar7 = -0.5;
    fVar4 = (float)(param_2 -
                   ((double)*(float *)(in_ECX + 0x28) + *(double *)(in_ECX + 0x30) + dVar6));
    if ((fVar4 < -0.5) || (fVar7 = 0.5, 0.5 < fVar4)) {
      fVar4 = fVar7;
    }
    *param_1 = *(float *)(in_ECX + 0x1c) * fVar4 + *(float *)(in_ECX + 0x10);
    param_1[1] = *(float *)(in_ECX + 0x20) * fVar4 + *(float *)(in_ECX + 0x14);
    param_1[2] = *(float *)(in_ECX + 0x24) * fVar4 + *(float *)(in_ECX + 0x18);
    return;
  }
  fVar5 = (float)((double)(float)(param_2 - *(double *)(in_ECX + 0xb0)) / dVar6);
  fVar3 = 1.0 - fVar5;
  fVar4 = *(float *)(in_ECX + 0x98);
  fVar7 = *(float *)(in_ECX + 0xa4);
  fVar1 = *(float *)(in_ECX + 0x9c);
  fVar2 = *(float *)(in_ECX + 0xa8);
  if (0.0 < *(double *)(in_ECX + 0xd8)) {
    dVar6 = param_2 - *(double *)(in_ECX + 0xd8);
    *(double *)(in_ECX + 0xe0) = *(double *)(in_ECX + 0xe0) - dVar6;
    *(double *)(in_ECX + 0xf0) = *(double *)(in_ECX + 0xf0) + dVar6;
  }
  *(double *)(in_ECX + 0xd8) = param_2;
  if (*(double *)(in_ECX + 0xe0) <= 0.0) {
    *(undefined8 *)(in_ECX + 0xe0) = 0x3ff0000000000000;
    *(undefined4 *)(in_ECX + 0xe8) = 0;
  }
  *param_1 = *(float *)(in_ECX + 0x94) * fVar3 + *(float *)(in_ECX + 0xa0) * fVar5;
  param_1[1] = fVar4 * fVar3 + fVar7 * fVar5;
  param_1[2] = fVar1 * fVar3 + fVar2 * fVar5;
  return;
}



// 00bc94a0  Track_UpdateAngleRateLimited

/* AI guess (low): Track_UpdateRateLimited - rate-limits tracked angle value over time
   AI name (med): Rate-limits tracked angle value over time */

undefined4 Track_UpdateAngleRateLimited(double param_1,float *param_2)

{
  double dVar1;
  float *in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 0.0;
  dVar1 = *(double *)(in_ECX + 0x10);
  if (0.0001 < ABS((float)(param_1 - dVar1))) {
    fVar2 = (float10)Math_ModFloat(*param_2 - in_ECX[0x25]);
    fVar3 = (float)(fVar2 / (float10)(float)(param_1 - dVar1));
  }
  in_ECX[0x25] = *param_2;
  in_ECX[0x26] = fVar3;
  if ((double)*in_ECX < param_1 - *(double *)(in_ECX + 0x1e)) {
    if (0.01 < *param_2 - in_ECX[0xc]) {
      *(double *)(in_ECX + 0x20) = param_1;
    }
    if (ABS(in_ECX[0xd]) <= 0.034906585 != ABS(fVar3) <= 0.034906585) goto LAB_00bc95c2;
    fVar4 = -0.5;
    fVar3 = (float)(param_1 - ((double)in_ECX[0xe] + *(double *)(in_ECX + 0x10)));
    if ((fVar3 < -0.5) || (fVar4 = 0.5, 0.5 < fVar3)) {
      fVar3 = fVar4;
    }
    fVar2 = (float10)Math_ModFloat(in_ECX[0xd] * fVar3 + in_ECX[0xc]);
    fVar2 = (float10)Math_ModFloat(*param_2 - (float)fVar2);
    if (in_ECX[2] < (float)ABS(fVar2)) goto LAB_00bc95c2;
  }
  if (((param_1 - *(double *)(in_ECX + 0x1e) <= (double)in_ECX[1]) ||
      (1.0 <= param_1 - *(double *)(in_ECX + 0x20))) &&
     (param_1 - *(double *)(in_ECX + 0x1e) <= 5.0)) {
    return 0;
  }
LAB_00bc95c2:
  *(double *)(in_ECX + 0x1e) = param_1;
  return 1;
}



// 00bc96b0  Anim_StartSegment

/* AI name (med): updates interpolation state */

void Anim_StartSegment(double param_1,double param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = *param_3;
  *(undefined4 *)(in_ECX + 0x68) = *param_3;
  *(double *)(in_ECX + 0x70) = param_2;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(in_ECX + 0xc);
  uVar2 = *(int *)(in_ECX + 0x60) + 1;
  *(float *)(*(int *)(in_ECX + 0x50) + -4 + uVar2 * 4) = (float)(param_2 - param_1);
  *(uint *)(in_ECX + 0x60) = -(uint)(uVar2 != *(uint *)(in_ECX + 0x54)) & uVar2;
  *(undefined4 *)(in_ECX + 0x94) = *param_3;
  iVar1 = *(int *)(in_ECX + 0x90);
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(int *)(in_ECX + 0x90) = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x30) = *param_3;
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x34);
  *(double *)(in_ECX + 0x40) = param_1;
  *(float *)(in_ECX + 0x38) = (float)(param_2 - param_1);
  *(int *)(in_ECX + 0x48) = iVar1;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined8 *)(in_ECX + 0x20) = *(undefined8 *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x48);
  return;
}



// 00bc9770  Havok::hk_00bc9770

void Havok::hk_00bc9770(float *param_1,float param_2,undefined4 param_3)

{
  double dVar1;
  int in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  
  dVar1 = (double)CONCAT44(param_3,param_2);
  dVar5 = (double)*(float *)(in_ECX + 0x88);
  if ((double)*(float *)(in_ECX + 0x88) + *(double *)(in_ECX + 0x70) <= dVar1) {
    fVar4 = -0.5;
    fVar3 = (float)(dVar1 - ((double)*(float *)(in_ECX + 0x38) + *(double *)(in_ECX + 0x40) + dVar5)
                   );
    if ((fVar3 < -0.5) || (fVar4 = 0.5, 0.5 < fVar3)) {
      fVar3 = fVar4;
    }
    fVar2 = (float10)Math_ModFloat(*(float *)(in_ECX + 0x34) * fVar3 + *(float *)(in_ECX + 0x30));
    *param_1 = (float)fVar2;
    return;
  }
  Angle_LerpShortest(in_ECX + 100,in_ECX + 0x68,
                     (float)((double)(float)(dVar1 - *(double *)(in_ECX + 0x70)) / dVar5));
  *param_1 = param_2;
  return;
}



// 00bc9840  Anim_ShouldUpdateByTime

/* AI guess (low): Anim_ShouldUpdateByTime - time threshold check on stored state
   AI name (med): Time threshold check on stored animation state */

undefined4 Anim_ShouldUpdateByTime(double param_1)

{
  char cVar1;
  float *in_ECX;
  double dVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  dVar2 = param_1 - *(double *)(in_ECX + 0x36);
  if ((double)*in_ECX < dVar2) {
    local_20 = in_ECX[0x14];
    local_1c = in_ECX[0x15];
    local_18 = in_ECX[0x16];
    local_14 = in_ECX[0x17];
    local_30 = 0x3d4ccccd;
    local_2c = 0x3d4ccccd;
    local_28 = 0x3d4ccccd;
    local_24 = 0x3d4ccccd;
    cVar1 = Vec4_WithinTolerance(&local_20,&local_30);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  if (((dVar2 <= (double)in_ECX[3]) || (1.0 <= param_1 - *(double *)(in_ECX + 0x38))) &&
     (dVar2 <= 5.0)) {
    return 0;
  }
  *(double *)(in_ECX + 0x36) = param_1;
  return 1;
}



// 00bc9930  Anim_RecordPoseSample

/* AI guess (low): Anim_RecordSample - stores pose samples and timing into sample buffer
   AI name (med): Stores pose samples and timing into sample buffer */

void Anim_RecordPoseSample(double param_1,double param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  float fVar6;
  
  *(undefined4 *)(in_ECX + 0xb0) = *param_3;
  *(undefined4 *)(in_ECX + 0xb4) = param_3[1];
  *(undefined4 *)(in_ECX + 0xb8) = param_3[2];
  *(undefined4 *)(in_ECX + 0xbc) = param_3[3];
  *(undefined4 *)(in_ECX + 0xc0) = *param_3;
  *(undefined4 *)(in_ECX + 0xc4) = param_3[1];
  *(undefined4 *)(in_ECX + 200) = param_3[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_3[3];
  *(double *)(in_ECX + 0xd0) = param_2;
  fVar6 = (float)(param_2 - param_1);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xec) = 0;
  if (fVar6 < 0.0) {
    fVar6 = 0.0;
  }
  iVar4 = *(int *)(in_ECX + 0xa0);
  *(float *)(*(int *)(in_ECX + 0x90) + iVar4 * 4) = fVar6;
  uVar5 = iVar4 + 1;
  *(uint *)(in_ECX + 0xa0) = -(uint)(uVar5 != *(uint *)(in_ECX + 0x94)) & uVar5;
  iVar4 = *(int *)(in_ECX + 0xf0);
  *(int *)(in_ECX + 0xf0) = iVar4 + 1;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *(undefined4 *)(in_ECX + 0x50) = *param_3;
  *(undefined4 *)(in_ECX + 0x54) = uVar1;
  *(undefined4 *)(in_ECX + 0x58) = uVar2;
  *(undefined4 *)(in_ECX + 0x5c) = uVar3;
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(in_ECX + 0x6c);
  *(double *)(in_ECX + 0x78) = param_1;
  *(float *)(in_ECX + 0x70) = fVar6;
  *(int *)(in_ECX + 0x80) = iVar4;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined8 *)(in_ECX + 0x38) = *(undefined8 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x80);
  return;
}



// 00bc9ab0  Havok::hk_00bc9ab0

void Havok::hk_00bc9ab0(undefined4 *param_1,double param_2)

{
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((double)*(float *)(in_ECX + 0xe8) + *(double *)(in_ECX + 0xd0) <= param_2) {
    *param_1 = *(undefined4 *)(in_ECX + 0xc0);
    param_1[1] = *(undefined4 *)(in_ECX + 0xc4);
    param_1[2] = *(undefined4 *)(in_ECX + 200);
    param_1[3] = *(undefined4 *)(in_ECX + 0xcc);
    return;
  }
  Quat_Slerp(in_ECX + 0xb0,in_ECX + 0xc0,
             (float)(param_2 - *(double *)(in_ECX + 0xd0)) / *(float *)(in_ECX + 0xe8));
  *param_1 = local_20;
  param_1[1] = local_1c;
  param_1[2] = local_18;
  param_1[3] = local_14;
  return;
}



// 00bc9b70  Stats_MedianVariance

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): sorts samples with qsort and computes variance */

float10 Stats_MedianVariance(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  size_t _NumOfElements;
  int iVar5;
  float *pfVar6;
  int *in_ECX;
  float fVar7;
  float fVar8;
  
  _NumOfElements = in_ECX[1];
  iVar5 = 0;
  if (3 < (int)_NumOfElements) {
    do {
      *(undefined4 *)(in_ECX[2] + iVar5 * 4) = *(undefined4 *)(*in_ECX + iVar5 * 4);
      *(undefined4 *)(in_ECX[2] + 4 + iVar5 * 4) = *(undefined4 *)(*in_ECX + 4 + iVar5 * 4);
      *(undefined4 *)(in_ECX[2] + 8 + iVar5 * 4) = *(undefined4 *)(*in_ECX + 8 + iVar5 * 4);
      *(undefined4 *)(in_ECX[2] + 0xc + iVar5 * 4) = *(undefined4 *)(*in_ECX + 0xc + iVar5 * 4);
      iVar5 = iVar5 + 4;
    } while (iVar5 < (int)(_NumOfElements - 3));
  }
  for (; iVar5 < (int)_NumOfElements; iVar5 = iVar5 + 1) {
    *(undefined4 *)(in_ECX[2] + iVar5 * 4) = *(undefined4 *)(*in_ECX + iVar5 * 4);
  }
  if ((_DAT_01988f74 & 1) == 0) {
    _DAT_01988f74 = _DAT_01988f74 | 1;
    _DAT_01988f70 = _NumOfElements;
  }
  qsort((void *)in_ECX[2],_NumOfElements,4,(_PtFuncCompare *)&LAB_00bc8930);
  fVar7 = 0.0;
  param_2 = _NumOfElements - param_2;
  fVar8 = 0.0;
  if (3 < param_2 - param_1) {
    pfVar6 = (float *)(in_ECX[2] + 8 + param_1 * 4);
    iVar5 = ((param_2 - param_1) - 4U >> 2) + 1;
    param_1 = param_1 + iVar5 * 4;
    do {
      fVar1 = pfVar6[-2];
      fVar2 = pfVar6[-1];
      fVar3 = *pfVar6;
      fVar4 = pfVar6[1];
      fVar7 = fVar4 + fVar3 + fVar2 + fVar1 + fVar7;
      fVar8 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar8;
      pfVar6 = pfVar6 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (param_1 < param_2) {
    pfVar6 = (float *)(in_ECX[2] + param_1 * 4);
    param_2 = param_2 - param_1;
    do {
      fVar1 = *pfVar6;
      fVar7 = fVar1 + fVar7;
      fVar8 = fVar1 * fVar1 + fVar8;
      pfVar6 = pfVar6 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return (float10)(float)(((int)ABS((fVar8 - (fVar7 * fVar7) / ((float)(int)_NumOfElements - 2.0)) /
                                    (((float)(int)_NumOfElements - 2.0) - 1.0)) >> 1) + 0x1fc00000);
}



// 00bc9db0  Anim_UpdateInterpolation

/* AI guess (low): Motion_UpdateInterpolation - Time-based interpolation with stored keyframes
   AI name (med): Time-based interpolation with stored keyframes */

void Anim_UpdateInterpolation
               (double param_1,double param_2,float *param_3,float param_4,char param_5,
               float param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int in_ECX;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  local_2c = *param_3;
  local_28 = param_3[1];
  local_24 = param_3[2];
  fVar2 = local_2c - *(float *)(in_ECX + 0x94);
  fVar3 = local_28 - *(float *)(in_ECX + 0x98);
  fVar4 = local_24 - *(float *)(in_ECX + 0x9c);
  if (param_6 == 0.0) {
    iVar1 = *(int *)(in_ECX + 0x90);
    *(float *)(*(int *)(in_ECX + 0x80) + iVar1 * 4) = (float)(param_2 - param_1);
    uVar6 = iVar1 + 1;
    *(uint *)(in_ECX + 0x90) = -(uint)(uVar6 != *(uint *)(in_ECX + 0x84)) & uVar6;
  }
  dVar12 = (double)*(float *)(in_ECX + 0xcc);
  if (param_2 < (double)*(float *)(in_ECX + 0xcc) + *(double *)(in_ECX + 0xb0)) {
    fVar10 = (float)((double)(float)(param_2 - *(double *)(in_ECX + 0xb0)) / dVar12);
    fVar9 = 1.0 - fVar10;
    fVar11 = *(float *)(in_ECX + 0x94) * fVar9 + *(float *)(in_ECX + 0xa0) * fVar10;
    fVar14 = *(float *)(in_ECX + 0x98) * fVar9 + *(float *)(in_ECX + 0xa4) * fVar10;
    fVar9 = *(float *)(in_ECX + 0x9c) * fVar9 + *(float *)(in_ECX + 0xa8) * fVar10;
    if (0.0 < *(double *)(in_ECX + 0xd8)) {
      dVar12 = param_2 - *(double *)(in_ECX + 0xd8);
      *(double *)(in_ECX + 0xe0) = *(double *)(in_ECX + 0xe0) - dVar12;
      *(double *)(in_ECX + 0xf0) = dVar12 + *(double *)(in_ECX + 0xf0);
    }
    *(double *)(in_ECX + 0xd8) = param_2;
    if (*(double *)(in_ECX + 0xe0) <= 0.0) {
      *(undefined8 *)(in_ECX + 0xe0) = 0x3ff0000000000000;
      *(undefined4 *)(in_ECX + 0xe8) = 0;
    }
  }
  else {
    fVar9 = (float)(param_2 -
                   ((double)*(float *)(in_ECX + 0x28) + *(double *)(in_ECX + 0x30) + dVar12));
    if (-0.5 <= fVar9) {
      if (0.5 < fVar9) {
        fVar9 = 0.5;
      }
    }
    else {
      fVar9 = -0.5;
    }
    fVar11 = *(float *)(in_ECX + 0x1c) * fVar9 + *(float *)(in_ECX + 0x10);
    fVar14 = *(float *)(in_ECX + 0x20) * fVar9 + *(float *)(in_ECX + 0x14);
    fVar9 = *(float *)(in_ECX + 0x24) * fVar9 + *(float *)(in_ECX + 0x18);
  }
  *(float *)(in_ECX + 0x9c) = fVar9;
  *(float *)(in_ECX + 0x94) = fVar11;
  *(float *)(in_ECX + 0x98) = fVar14;
  local_34 = (float)(param_2 - *(double *)(in_ECX + 0xb0));
  *(double *)(in_ECX + 0xb0) = param_2;
  if (0.0333 <= local_34) {
    if (0.5 < local_34) {
      local_34 = 0.5;
    }
  }
  else {
    local_34 = 0.0333;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  fVar11 = (float)(param_1 - *(double *)(in_ECX + 0x30));
  if (0.0333 <= fVar11) {
    if (0.5 < fVar11) {
      fVar11 = 0.5;
    }
  }
  else {
    fVar11 = 0.0333;
  }
  if (*(char *)(in_ECX + 0xc0) == '\0') {
    fVar14 = DAT_012779a8;
    fVar9 = DAT_012779ac;
    fVar10 = DAT_012779b0;
    if (0.0001 < ABS(fVar11)) {
      fVar11 = 1.0 / fVar11;
      fVar14 = (local_2c - *(float *)(in_ECX + 0x10)) * fVar11;
      fVar9 = (local_28 - *(float *)(in_ECX + 0x14)) * fVar11;
      fVar10 = (local_24 - *(float *)(in_ECX + 0x18)) * fVar11;
    }
  }
  else {
    local_10 = *(float *)(in_ECX + 0x20) * local_34 + *(float *)(in_ECX + 0x98);
    local_c = *(float *)(in_ECX + 0x24) * local_34 + *(float *)(in_ECX + 0x9c);
    fVar11 = *(float *)(in_ECX + 200) * 4.0;
    fVar14 = 0.0;
    if ((fVar11 < 0.0) || (fVar14 = 1.0, 1.0 < fVar11)) {
      fVar11 = fVar14;
    }
    fVar11 = fVar11 * 3.0 * fVar11 - fVar11 * 2.0 * fVar11 * fVar11;
    fVar14 = 1.0 - fVar11;
    local_2c = fVar14 * (*(float *)(in_ECX + 0x1c) * local_34 + *(float *)(in_ECX + 0x94)) +
               local_2c * fVar11;
    local_28 = local_10 * fVar14 + local_28 * fVar11;
    local_24 = local_c * fVar14 + local_24 * fVar11;
    if (0.25 < *(float *)(in_ECX + 200)) {
      *(undefined1 *)(in_ECX + 0xc0) = 0;
    }
    *(float *)(in_ECX + 200) = *(float *)(in_ECX + 200) + local_34;
    fVar14 = *(float *)(in_ECX + 0x1c);
    fVar9 = *(float *)(in_ECX + 0x20);
    fVar10 = *(float *)(in_ECX + 0x24);
  }
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x24);
  *(undefined8 *)(in_ECX + 0x70) = *(undefined8 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x38);
  iVar1 = *(int *)(in_ECX + 0xd4);
  *(int *)(in_ECX + 0xd4) = iVar1 + 1;
  *(float *)(in_ECX + 0x10) = local_2c;
  *(float *)(in_ECX + 0x18) = local_24;
  *(float *)(in_ECX + 0x14) = local_28;
  *(float *)(in_ECX + 0x1c) = fVar14;
  *(float *)(in_ECX + 0x20) = fVar9;
  *(float *)(in_ECX + 0x24) = fVar10;
  *(double *)(in_ECX + 0x30) = param_1;
  *(float *)(in_ECX + 0x28) = (float)(param_2 - param_1);
  *(int *)(in_ECX + 0x38) = iVar1;
  *(float *)(in_ECX + 0xd0) = param_6;
  if (param_5 == '\0') {
    fVar8 = (float10)Stats_MedianVariance(7,0x11);
    *(float *)(in_ECX + 0xd0) = (float)fVar8;
  }
  fVar11 = *(float *)(in_ECX + 0xd0) * 2.8;
  if ((fVar11 < param_4) || (param_4 = fVar11, fVar11 <= 0.15)) {
    if (param_4 < 0.07) {
      param_4 = 0.07;
      goto LAB_00bca4af;
    }
    if (param_4 <= 0.15) goto LAB_00bca4af;
  }
  param_4 = 0.15;
LAB_00bca4af:
  if (*(char *)(in_ECX + 0xc0) != '\0') {
    param_4 = 0.1;
  }
  fVar11 = *(float *)(in_ECX + 0xcc);
  if (fVar11 <= param_4) {
    fVar11 = local_34 * 75.0 + fVar11;
    bVar7 = fVar11 < param_4;
  }
  else {
    fVar11 = fVar11 - local_34 * 75.0;
    bVar7 = param_4 < fVar11;
  }
  *(float *)(in_ECX + 0xcc) = fVar11;
  if (bVar7 || param_4 == fVar11) {
    param_4 = fVar11;
  }
  *(float *)(in_ECX + 0xcc) = param_4;
  if (0.07 <= param_4) {
    if (0.15 < param_4) {
      param_4 = 0.15;
    }
  }
  else {
    param_4 = 0.07;
  }
  *(float *)(in_ECX + 0xcc) = param_4;
  local_14 = 0x3dcccccd;
  local_10 = 0.1;
  local_c = 0.1;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  cVar5 = Vec3_NearEqual(&DAT_012779a8,&local_14);
  if (((cVar5 == '\0') || (0.04 <= fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4)) ||
     (*(char *)(in_ECX + 0xc0) != '\0')) {
    *(float *)(in_ECX + 0xa0) = local_2c;
    *(float *)(in_ECX + 0xa4) = local_28;
    *(float *)(in_ECX + 0xa8) = local_24;
  }
  else {
    *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(in_ECX + 0x94);
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(in_ECX + 0x98);
    *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(in_ECX + 0x9c);
  }
  dVar12 = *(double *)(in_ECX + 0xe0);
  if (0.0 < *(double *)(in_ECX + 0xd8)) {
    dVar13 = param_2 - *(double *)(in_ECX + 0xd8);
    dVar12 = dVar12 - dVar13;
    *(double *)(in_ECX + 0xf0) = dVar13 + *(double *)(in_ECX + 0xf0);
  }
  *(double *)(in_ECX + 0xd8) = param_2;
  if (dVar12 <= 0.0) {
    dVar12 = 1.0;
    *(undefined4 *)(in_ECX + 0xe8) = 0;
  }
  *(int *)(in_ECX + 0xe8) = *(int *)(in_ECX + 0xe8) + 1;
  *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + 1;
  *(double *)(in_ECX + 0xe0) = dVar12;
  return;
}



// 00bca6b0  Wrap_RecordTransformHist

/* AI guess (low): Wrap_CallWithFieldPair - forwards two fields to helper
   AI name (med): Forwards two fields to transform history record */

void Wrap_RecordTransformHist(void)

{
  int in_ECX;
  
  Anim_RecordTransformHistory
            (*(undefined8 *)(in_ECX + 0x30),*(undefined8 *)(in_ECX + 0xb0),in_ECX + 0x10);
  return;
}



// 00bca6d0  Anim_AdvanceAngleTrack

/* AI guess (low): Unk_Dispatch_00bca6d0 - Calls three helpers, no strings
   AI name (med): Advances angle track, computes rate, clamps values */

void Anim_AdvanceAngleTrack
               (double param_1,undefined4 param_2,undefined4 param_3,float *param_4,float param_5,
               char param_6,float param_7)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  int in_ECX;
  bool bVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float local_8;
  
  dVar2 = (double)CONCAT44(param_3,param_2);
  if (param_7 == 0.0) {
    iVar1 = *(int *)(in_ECX + 0x60);
    *(float *)(*(int *)(in_ECX + 0x50) + iVar1 * 4) = (float)(dVar2 - param_1);
    uVar3 = iVar1 + 1;
    *(uint *)(in_ECX + 0x60) = -(uint)(uVar3 != *(uint *)(in_ECX + 0x54)) & uVar3;
  }
  dVar8 = (double)*(float *)(in_ECX + 0x88);
  if (dVar2 < (double)*(float *)(in_ECX + 0x88) + *(double *)(in_ECX + 0x70)) {
    Angle_LerpShortest(in_ECX + 100,in_ECX + 0x68,
                       (float)((double)(float)(dVar2 - *(double *)(in_ECX + 0x70)) / dVar8));
  }
  else {
    fVar7 = -0.5;
    fVar6 = (float)(dVar2 - ((double)*(float *)(in_ECX + 0x38) + *(double *)(in_ECX + 0x40) + dVar8)
                   );
    if ((fVar6 < -0.5) || (fVar7 = 0.5, 0.5 < fVar6)) {
      fVar6 = fVar7;
    }
    fVar5 = (float10)Math_ModFloat(*(float *)(in_ECX + 0x34) * fVar6 + *(float *)(in_ECX + 0x30));
    local_8 = (float)fVar5;
  }
  *(float *)(in_ECX + 100) = local_8;
  dVar8 = *(double *)(in_ECX + 0x70);
  *(ulonglong *)(in_ECX + 0x70) = CONCAT44(param_3,param_2);
  fVar7 = (float)(param_1 - *(double *)(in_ECX + 0x40));
  fVar6 = 0.0;
  if (0.0001 < ABS(fVar7)) {
    fVar5 = (float10)Math_ModFloat(*param_4 - *(float *)(in_ECX + 0x30));
    fVar6 = (float)(fVar5 / (float10)fVar7);
  }
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined8 *)(in_ECX + 0x20) = *(undefined8 *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x48);
  iVar1 = *(int *)(in_ECX + 0x90);
  *(int *)(in_ECX + 0x90) = iVar1 + 1;
  *(float *)(in_ECX + 0x30) = *param_4;
  *(float *)(in_ECX + 0x34) = fVar6;
  *(double *)(in_ECX + 0x40) = param_1;
  *(float *)(in_ECX + 0x38) = (float)(dVar2 - param_1);
  *(int *)(in_ECX + 0x48) = iVar1;
  *(float *)(in_ECX + 0x8c) = param_7;
  if (param_6 == '\0') {
    fVar5 = (float10)Stats_MedianVariance(7,0x11);
    *(float *)(in_ECX + 0x8c) = (float)fVar5;
  }
  fVar6 = *(float *)(in_ECX + 0x8c) * 2.8;
  if ((fVar6 < param_5) || (param_5 = fVar6, fVar6 <= 0.15)) {
    if (param_5 < 0.07) {
      param_5 = 0.07;
      goto LAB_00bca938;
    }
    if (param_5 <= 0.15) goto LAB_00bca938;
  }
  param_5 = 0.15;
LAB_00bca938:
  fVar6 = *(float *)(in_ECX + 0x88);
  fVar7 = (float)((double)CONCAT44(param_3,param_2) - dVar8) * 75.0;
  if (fVar6 <= param_5) {
    fVar7 = fVar7 + fVar6;
    bVar4 = fVar7 < param_5;
  }
  else {
    fVar7 = fVar6 - fVar7;
    bVar4 = param_5 < fVar7;
  }
  *(float *)(in_ECX + 0x88) = fVar7;
  if (bVar4 || param_5 == fVar7) {
    param_5 = fVar7;
  }
  *(float *)(in_ECX + 0x88) = param_5;
  *(float *)(in_ECX + 0x68) = *param_4;
  return;
}



// 00bca9b0  Wrap_StartAnimSegment

/* AI guess (low): Wrap_ForwardBc96b0 - Forwarding call with 8-byte params
   AI name (med): Forwards fields to Anim_StartSegment */

void Wrap_StartAnimSegment(void)

{
  int in_ECX;
  
  Anim_StartSegment(*(undefined8 *)(in_ECX + 0x40),*(undefined8 *)(in_ECX + 0x70),in_ECX + 0x30);
  return;
}



// 00bca9d0  Anim_AdvanceKeyframes

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_AdvanceKeyframes - advances keyframe history and interpolates values
   AI name (med): Advances keyframe history and interpolates values */

void Anim_AdvanceKeyframes
               (double param_1,double param_2,undefined4 *param_3,float param_4,char param_5,
               float param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  double dVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int in_ECX;
  bool bVar13;
  float10 fVar14;
  float fVar15;
  float local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = (float)(param_2 - param_1);
  if (local_28 < 0.0) {
    local_28 = 0.0;
  }
  if (param_6 != 0.0) {
    iVar7 = *(int *)(in_ECX + 0xa0);
    *(float *)(*(int *)(in_ECX + 0x90) + iVar7 * 4) = local_28;
    uVar12 = iVar7 + 1;
    *(uint *)(in_ECX + 0xa0) = -(uint)(uVar12 != *(uint *)(in_ECX + 0x94)) & uVar12;
  }
  puVar1 = (undefined4 *)(in_ECX + 0xc0);
  if (param_2 < (double)*(float *)(in_ECX + 0xe8) + *(double *)(in_ECX + 0xd0)) {
    Quat_Slerp(in_ECX + 0xb0,puVar1,
               (float)(param_2 - *(double *)(in_ECX + 0xd0)) / *(float *)(in_ECX + 0xe8));
  }
  else {
    local_20 = *puVar1;
    local_1c = *(undefined4 *)(in_ECX + 0xc4);
    local_18 = *(undefined4 *)(in_ECX + 200);
    local_14 = *(undefined4 *)(in_ECX + 0xcc);
  }
  *(undefined4 *)(in_ECX + 0xb0) = local_20;
  *(undefined4 *)(in_ECX + 0xb4) = local_1c;
  *(undefined4 *)(in_ECX + 0xb8) = local_18;
  *(undefined4 *)(in_ECX + 0xbc) = local_14;
  dVar6 = *(double *)(in_ECX + 0xd0);
  *(double *)(in_ECX + 0xd0) = param_2;
  if ((_DAT_0195a2a0 & 1) == 0) {
    _DAT_0195a2a0 = _DAT_0195a2a0 | 1;
    DAT_0195a290 = 0;
    DAT_0195a294 = 0;
    DAT_0195a298 = 0;
    DAT_0195a29c = 0;
  }
  uVar11 = DAT_0195a29c;
  uVar10 = DAT_0195a298;
  uVar9 = DAT_0195a294;
  uVar8 = DAT_0195a290;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined8 *)(in_ECX + 0x38) = *(undefined8 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x80);
  iVar7 = *(int *)(in_ECX + 0xf0);
  *(int *)(in_ECX + 0xf0) = iVar7 + 1;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)(in_ECX + 0x50) = *param_3;
  *(undefined4 *)(in_ECX + 0x54) = uVar2;
  *(undefined4 *)(in_ECX + 0x58) = uVar3;
  *(undefined4 *)(in_ECX + 0x5c) = uVar4;
  *(undefined4 *)(in_ECX + 0x60) = uVar8;
  *(undefined4 *)(in_ECX + 100) = uVar9;
  *(undefined4 *)(in_ECX + 0x68) = uVar10;
  *(undefined4 *)(in_ECX + 0x6c) = uVar11;
  *(double *)(in_ECX + 0x78) = param_1;
  *(float *)(in_ECX + 0x70) = local_28;
  *(int *)(in_ECX + 0x80) = iVar7;
  if (param_5 == '\0') {
    fVar14 = (float10)Stats_MedianVariance(7,0x11);
    param_6 = (float)fVar14;
  }
  fVar5 = param_6 * 2.8;
  if ((fVar5 < param_4) || (param_4 = fVar5, fVar5 <= 0.15)) {
    if (param_4 < 0.07) {
      param_4 = 0.07;
      goto LAB_00bcac74;
    }
    if (param_4 <= 0.15) goto LAB_00bcac74;
  }
  param_4 = 0.15;
LAB_00bcac74:
  *(float *)(in_ECX + 0xec) = param_6;
  fVar5 = *(float *)(in_ECX + 0xe8);
  fVar15 = (float)(param_2 - dVar6) * 75.0;
  if (fVar5 <= param_4) {
    fVar15 = fVar15 + fVar5;
    bVar13 = fVar15 < param_4;
  }
  else {
    fVar15 = fVar5 - fVar15;
    bVar13 = param_4 < fVar15;
  }
  *(float *)(in_ECX + 0xe8) = fVar15;
  if (bVar13 || param_4 == fVar15) {
    param_4 = fVar15;
  }
  *(float *)(in_ECX + 0xe8) = param_4;
  *puVar1 = *param_3;
  *(undefined4 *)(in_ECX + 0xc4) = param_3[1];
  *(undefined4 *)(in_ECX + 200) = param_3[2];
  *(undefined4 *)(in_ECX + 0xcc) = param_3[3];
  return;
}



// 00bcad00  Wrap_Unk_00bc9930

/* AI name (med): Tiny wrapper around FUN_00bc9930 with fields */

void Wrap_Unk_00bc9930(void)

{
  int in_ECX;
  
  Anim_RecordPoseSample(*(undefined8 *)(in_ECX + 0x78),*(undefined8 *)(in_ECX + 0xd0),in_ECX + 0x50)
  ;
  return;
}



// 00bcad20  Anim_InitPoseState

/* AI guess (low): Obj_InitFromPairAndVectors - initializes object fields from two vectors and
   scalars
   AI name (med): Initializes pose state from two vectors and scalars */

void Anim_InitPoseState(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,
                       undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  Obj_ResetAndRebuild(0x28,0);
  in_ECX[0x35] = 1;
  in_ECX[1] = param_4;
  in_ECX[0x10] = param_5;
  in_ECX[0x11] = param_6;
  in_ECX[0x12] = param_7;
  uVar1 = param_1[1];
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_1[2];
  in_ECX[4] = *param_1;
  in_ECX[5] = uVar1;
  in_ECX[6] = uVar5;
  in_ECX[7] = uVar2;
  in_ECX[8] = uVar3;
  in_ECX[9] = uVar4;
  *(undefined8 *)(in_ECX + 0xc) = param_3;
  in_ECX[10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x14] = in_ECX[4];
  in_ECX[0x15] = in_ECX[5];
  in_ECX[0x16] = in_ECX[6];
  in_ECX[0x17] = in_ECX[7];
  in_ECX[0x18] = in_ECX[8];
  in_ECX[0x19] = in_ECX[9];
  *(undefined8 *)(in_ECX + 0x1c) = *(undefined8 *)(in_ECX + 0xc);
  in_ECX[0x1a] = in_ECX[10];
  in_ECX[0x1e] = in_ECX[0xe];
  in_ECX[0x25] = *param_1;
  in_ECX[0x26] = param_1[1];
  in_ECX[0x27] = param_1[2];
  in_ECX[0x28] = *param_1;
  in_ECX[0x29] = param_1[1];
  in_ECX[0x2a] = param_1[2];
  *(undefined8 *)(in_ECX + 0x2c) = param_3;
  *(undefined8 *)(in_ECX + 2) = param_3;
  *(undefined8 *)(in_ECX + 0x2e) = param_3;
  in_ECX[0x33] = in_ECX[0x12];
  *(undefined8 *)(in_ECX + 0x36) = 0xbff0000000000000;
  *(undefined8 *)(in_ECX + 0x38) = 0x3ff0000000000000;
  in_ECX[0x34] = 0;
  in_ECX[0x3a] = 0;
  *(undefined8 *)(in_ECX + 0x3c) = 0;
  in_ECX[0x3e] = 0;
  *in_ECX = 0;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  return;
}



// 00bcaeb0  Obj_InitPairRecord

/* AI name (med): Base init, stores two pairs and flags */

void Obj_InitPairRecord(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,
                       undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  Obj_ResetAndRebuild(0x28,0);
  *in_ECX = param_4;
  in_ECX[1] = param_5;
  in_ECX[2] = param_6;
  in_ECX[3] = param_7;
  in_ECX[0x24] = 1;
  uVar1 = *param_2;
  in_ECX[0xc] = *param_1;
  in_ECX[0xd] = uVar1;
  *(undefined8 *)(in_ECX + 0x10) = param_3;
  in_ECX[0xe] = 0;
  in_ECX[0x12] = 0;
  in_ECX[4] = in_ECX[0xc];
  in_ECX[5] = in_ECX[0xd];
  *(undefined8 *)(in_ECX + 8) = *(undefined8 *)(in_ECX + 0x10);
  in_ECX[6] = in_ECX[0xe];
  in_ECX[10] = in_ECX[0x12];
  in_ECX[0x19] = *param_1;
  in_ECX[0x1a] = *param_1;
  in_ECX[0x23] = 0;
  *(undefined8 *)(in_ECX + 0x1c) = param_3;
  in_ECX[0x22] = in_ECX[3];
  *(undefined8 *)(in_ECX + 0x1e) = param_3;
  *(undefined8 *)(in_ECX + 0x20) = param_3;
  in_ECX[0x25] = *param_1;
  in_ECX[0x26] = *param_2;
  return;
}



// 00bcaf90  Obj_InitFromRectAndParams

/* AI name (med): Base init call, copies rectangle and parameter fields */

void Obj_InitFromRectAndParams
               (undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  
  Obj_ResetAndRebuild(0x28,0);
  in_ECX[0x3c] = 1;
  *in_ECX = param_4;
  in_ECX[3] = param_5;
  in_ECX[1] = param_6;
  in_ECX[2] = param_7;
  uVar1 = param_1[1];
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_1[2];
  uVar7 = param_1[3];
  in_ECX[0x14] = *param_1;
  in_ECX[0x15] = uVar1;
  in_ECX[0x16] = uVar6;
  in_ECX[0x17] = uVar7;
  in_ECX[0x18] = uVar2;
  in_ECX[0x19] = uVar3;
  in_ECX[0x1a] = uVar4;
  in_ECX[0x1b] = uVar5;
  in_ECX[0x20] = 0;
  *(undefined8 *)(in_ECX + 0x1e) = param_3;
  in_ECX[0x1c] = 0;
  in_ECX[4] = in_ECX[0x14];
  in_ECX[5] = in_ECX[0x15];
  in_ECX[6] = in_ECX[0x16];
  in_ECX[7] = in_ECX[0x17];
  in_ECX[8] = in_ECX[0x18];
  in_ECX[9] = in_ECX[0x19];
  in_ECX[10] = in_ECX[0x1a];
  in_ECX[0xb] = in_ECX[0x1b];
  *(undefined8 *)(in_ECX + 0xe) = *(undefined8 *)(in_ECX + 0x1e);
  in_ECX[0xc] = in_ECX[0x1c];
  in_ECX[0x10] = in_ECX[0x20];
  in_ECX[0x2c] = *param_1;
  in_ECX[0x2d] = param_1[1];
  in_ECX[0x2e] = param_1[2];
  in_ECX[0x2f] = param_1[3];
  in_ECX[0x30] = *param_1;
  in_ECX[0x31] = param_1[1];
  in_ECX[0x32] = param_1[2];
  in_ECX[0x33] = param_1[3];
  *(undefined8 *)(in_ECX + 0x34) = param_3;
  in_ECX[0x3a] = in_ECX[2];
  *(undefined8 *)(in_ECX + 0x36) = param_3;
  *(undefined8 *)(in_ECX + 0x38) = param_3;
  in_ECX[0x3b] = 0;
  return;
}



// 00bcb110  Adept::NetMessage::ctor_dtor

NetMessage * __thiscall Adept::NetMessage::ctor_dtor(NetMessage *this,NetMessage param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c798;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Netlib::Bitstream::ctor_dtor((Bitstream *)this,0,0,0);
  local_4 = 0;
  *(undefined ***)this = vftable;
  memset(this + 0x38,0,0x4001);
  this[0x38] = param_2;
  Buffer_ResetAndInit(0x3ff0,0x4000,this + 0x39);
  ExceptionList = local_c;
  return this;
}



// 00bcb1a0  Getter_ComputeBitmapSize

/* AI name (med): computes bitmap byte size from bit count */

int Getter_ComputeBitmapSize(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x18) + 7U >> 3) + 1;
}



// 00bcb1b0  Adept::NetMessage::vf00

NetMessage * __thiscall Adept::NetMessage::vf00(NetMessage *this,byte param_2)

{
  Netlib::Bitstream::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,9);
  }
  return this;
}



// 00bcb1e0  Wrap_WriteBits4

/* AI guess (low): Wrap_Forward_00bcb1e0 - single forwarding call with size 4
   AI name (med): Writes four bits via bitstream helper */

void Wrap_WriteBits4(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,4);
  return;
}



// 00bcb1f0  Wrap_ReadBits4

/* AI guess (low): Wrap_CallD6a0_4 - forwards constant 4 to helper, no other logic
   AI name (med): Reads four bits with checked helper */

void Wrap_ReadBits4(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,4);
  return;
}



// 00bcb200  Wrap_0065d700B

/* AI name (med): Tail-calls FUN_0065d700 with pointer */

void Wrap_0065d700B(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// 00bcb210  Wrap_ReadBits3

/* AI guess (low): Ctor_SetNullType3 - Calls helper with type three
   AI name (med): Reads three bits with checked helper */

void Wrap_ReadBits3(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// 00bcb390  Adept::SectorMapSnapshot::vf01

void __thiscall Adept::SectorMapSnapshot::vf01(SectorMapSnapshot *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  Elemental::Snapshot::vf01();
  if (*(int *)(this + 0x324) < 0) {
    *(undefined4 *)(this + 0x324) = 0;
  }
  if (*(int *)(this + 0x32c) < 0) {
    uVar1 = *(uint *)(this + 0x324);
    iVar2 = *(int *)(this + 800);
    if (uVar1 != *(uint *)(this + 0x32c)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x328),DAT_011e86d8);
        *(undefined4 *)(this + 0x328) = 0;
      }
      else {
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
        if (*(int *)(this + 0x328) != 0) {
          iVar3 = *(int *)(this + 0x32c);
          if (iVar2 < *(int *)(this + 0x32c)) {
            iVar3 = iVar2;
          }
          while (iVar3 != 0) {
            *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x328) + -4 + iVar3 * 4);
            iVar3 = iVar3 + -1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x328),DAT_011e86d8);
        }
        *(int *)(this + 0x328) = iVar4;
      }
      *(uint *)(this + 0x32c) = uVar1;
    }
  }
  *(undefined4 *)(this + 800) = 0;
  if (*(int *)(this + 0x334) < 0) {
    *(undefined4 *)(this + 0x334) = 0;
  }
  if (-1 < *(int *)(this + 0x33c)) {
    *(undefined4 *)(this + 0x330) = 0;
    return;
  }
  uVar1 = *(uint *)(this + 0x334);
  iVar2 = *(int *)(this + 0x330);
  if (uVar1 != *(uint *)(this + 0x33c)) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(this + 0x338),DAT_011e86d8);
      *(undefined4 *)(this + 0x338) = 0;
    }
    else {
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (*(int *)(this + 0x338) != 0) {
        iVar3 = *(int *)(this + 0x33c);
        if (iVar2 < *(int *)(this + 0x33c)) {
          iVar3 = iVar2;
        }
        while (iVar3 != 0) {
          *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
               *(undefined4 *)(*(int *)(this + 0x338) + -4 + iVar3 * 4);
          iVar3 = iVar3 + -1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x338),DAT_011e86d8);
      }
      *(int *)(this + 0x338) = iVar4;
    }
    *(uint *)(this + 0x33c) = uVar1;
  }
  *(undefined4 *)(this + 0x330) = 0;
  return;
}



// 00bcb5b0  Adept::SectorMapSnapshot::ctor_dtor

void __thiscall Adept::SectorMapSnapshot::ctor_dtor(SectorMapSnapshot *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c7c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int *)(this + 0x338) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x338),DAT_011e86d8);
  }
  if (*(int *)(this + 0x328) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x328),DAT_011e86d8);
  }
  if (*(int *)(this + 0x318) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x318),DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x308);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x34,*(int *)((int)pvVar1 + -4),Obj_DtorFreeThree);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Elemental::Snapshot::ctor_dtor((Snapshot *)this,uVar2);
  ExceptionList = local_c;
  return;
}



// 00bcb690  Adept::SectorMapSnapshot::ctor_dtor

SectorMapSnapshot * __thiscall
Adept::SectorMapSnapshot::ctor_dtor
          (SectorMapSnapshot *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  std::bad_alloc::ctor_dtor(param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x304) = 0;
  *(undefined4 *)(this + 0x308) = 0;
  *(undefined4 *)(this + 0x30c) = 0;
  *(undefined4 *)(this + 0x310) = 0;
  *(undefined4 *)(this + 0x314) = 0;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined4 *)(this + 800) = 0;
  *(undefined4 *)(this + 0x324) = 0;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x32c) = 0;
  *(undefined4 *)(this + 0x330) = 0;
  *(undefined4 *)(this + 0x334) = 0;
  *(undefined4 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x33c) = 0;
  return this;
}



// 00bcb730  Adept::SectorMapSnapshot::vf00

SectorMapSnapshot * __thiscall Adept::SectorMapSnapshot::vf00(SectorMapSnapshot *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bcb760  Child_InvokeVirtual44

/* AI guess (low): Class_ForwardToVirtual44 - forwards two parameters to sub-object virtual
   AI name (med): Forwards two params to child vtable slot 0x44 */

void Child_InvokeVirtual44(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4),param_1,param_2);
  return;
}



// 00bcb780  DirectX::DXTexture::ctor_dtor

DXTexture * __thiscall DirectX::DXTexture::ctor_dtor(DXTexture *this)

{
  DXBaseTexture::ctor_dtor();
  *(undefined ***)this = vftable;
  return this;
}



// 00bcb7a0  Obj_QueryVirtual34OrNeg1

/* AI guess (low): Obj_QueryVirtualValue - returns vfunc 0x34 result or -1
   AI name (med): Returns child vtable slot 0x34 result or -1 */

undefined4 Obj_QueryVirtual34OrNeg1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))(*(int **)(in_ECX + 4));
  return uVar1;
}



// 00bcb7c0  DirectX::DXTexture::vf01

int __thiscall DirectX::DXTexture::vf01(DXTexture *this)

{
  return (uint)(*(int *)(this + 4) != 0) * 2 + -1;
}



// 00bcb7f0  Class_SerializeRange

/* AI name (med): Loops over index range, serializes each via helper */

void Class_SerializeRange
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int in_ECX;
  undefined4 uStack_50;
  int *piStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 local_28 [36];
  
  if (param_5 == -1) {
    uStack_44 = *(int **)(in_ECX + 4);
    iStack_48 = 0xbcb811;
    param_5 = (**(code **)(*uStack_44 + 0x34))();
  }
  for (; param_4 < param_5; param_4 = param_4 + 1) {
    piStack_4c = *(int **)(in_ECX + 4);
    uStack_44 = (int *)local_28;
    uStack_50 = 0xbcb831;
    iStack_48 = param_4;
    (**(code **)(*piStack_4c + 0x44))();
    uStack_50 = 0x10;
    (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),param_4,local_28 + -0x14,0);
    Class_WriteRecordWithData(param_1,&iStack_48,&uStack_50,param_3);
    (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),param_4);
  }
  return;
}



// 00bcb880  Color_RgbToHsv

/* AI name (high): Computes hue, saturation and value from RGB */

void Color_RgbToHsv(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float in_stack_00000010;
  float *in_stack_00000014;
  
  in_stack_00000014[3] = in_stack_00000010;
  fVar4 = (float10)_CIpow();
  fVar1 = (float)fVar4;
  fVar4 = (float10)_CIpow();
  fVar2 = (float)fVar4;
  fVar4 = (float10)_CIpow();
  fVar3 = (float)fVar4;
  fVar6 = fVar3;
  if (fVar2 < fVar3) {
    fVar6 = fVar2;
  }
  if (fVar6 <= fVar1) {
    if (fVar3 <= fVar2) {
      fVar6 = fVar3;
    }
    else {
      fVar6 = fVar2;
    }
  }
  else {
    fVar6 = fVar1;
  }
  fVar5 = fVar3;
  if (fVar3 < fVar2) {
    fVar5 = fVar2;
  }
  if (fVar1 <= fVar5) {
    if (fVar2 <= fVar3) {
      fVar5 = fVar3;
    }
    else {
      fVar5 = fVar2;
    }
  }
  else {
    fVar5 = fVar1;
  }
  fVar6 = fVar5 - fVar6;
  in_stack_00000014[2] = fVar5;
  if (fVar5 == 0.0) {
    in_stack_00000014[1] = 0.0;
    *in_stack_00000014 = -1.0;
    return;
  }
  in_stack_00000014[1] = fVar6 / fVar5;
  if (fVar6 / fVar5 == 0.0) {
    *in_stack_00000014 = 0.0;
  }
  else if (fVar1 == fVar5) {
    *in_stack_00000014 = (fVar2 - fVar3) / fVar6 + 0.0;
  }
  else if (fVar2 == fVar5) {
    *in_stack_00000014 = (fVar3 - fVar1) / fVar6 + 2.0;
  }
  else {
    *in_stack_00000014 = (fVar1 - fVar2) / fVar6 + 4.0;
  }
  fVar6 = *in_stack_00000014 * 60.0;
  *in_stack_00000014 = fVar6;
  if (fVar6 < 0.0) {
    *in_stack_00000014 = fVar6 + 360.0;
  }
  *in_stack_00000014 = *in_stack_00000014 / 360.0;
  return;
}



// 00bcbac0  Obj_ReleaseAndClear

/* AI name (med): releases vtable object, clears member */

void Obj_ReleaseAndClear(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xd8))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// 00bcbb60  Mesh_RecursiveSubdivide

/* WARNING: Type propagation algorithm not settling */
/* AI guess (low): Mesh_RecursiveSubdivide - Recursively halves size and subdivides when large
   AI name (med): Recursively halves size and subdivides when large */

void Mesh_RecursiveSubdivide
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int in_ECX;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  uint uVar4;
  uint uStack_68;
  int ****ppppiStack_64;
  int ****ppppiStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int ***pppiStack_44;
  int *piStack_20;
  undefined4 *puStack_18;
  int *piStack_14;
  int ****appppiStack_10 [4];
  
  iVar2 = param_5;
  iVar3 = param_5 + -1;
  param_5 = DAT_01279860;
  if (iVar3 <= DAT_01279860) {
    param_5 = iVar3;
  }
  iVar3 = 0;
  if (0 < param_5) {
    do {
      if ((param_2 < 0x21) || (param_3 < 0x21)) break;
      param_2 = param_2 / 2;
      param_3 = param_3 / 2;
      pppiStack_44 = (int ***)param_1;
      iVar2 = iVar2 + -1;
      uStack_48 = 0xbcbbd9;
      Stream_ReadBlockAdvance();
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_5);
  }
  pppiStack_44 = (int ***)(in_ECX + 4);
  uStack_48 = param_8;
  uStack_4c = param_7;
  uStack_50 = param_6;
  ppppiStack_60 = (int ****)0xbcbc13;
  iStack_5c = param_2;
  iStack_58 = param_3;
  iStack_54 = iVar2;
  iVar3 = (**(code **)(*DAT_0127967c + 0xd4))();
  if (iVar3 != 1) {
    if (uStack_4c._3_1_ == '\0') {
      appppiStack_10[0] = (int ****)*piStack_14;
    }
    else {
      ppppiStack_60 = (int ****)appppiStack_10;
      ppppiStack_64 = (int ****)0x2;
      (**(code **)(*DAT_0127967c + 0xd4))(param_2,param_3,iVar2,param_6);
    }
    ppppiStack_64 = (int ****)0xbcbc5b;
    ppppiStack_60 = appppiStack_10[0];
    uVar1 = (*(code *)(*appppiStack_10[0])[0xd])();
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        ppppiStack_64 = (int ****)(appppiStack_10 + -0xc);
        uStack_68 = uVar4;
        (**(code **)(*piStack_14 + 0x44))(piStack_14);
        (**(code **)(*piStack_20 + 0x4c))(piStack_20,uVar4,&iStack_54,0,0);
        Stream_WriteBlockAdvance(unaff_ESI,&ppppiStack_60,&uStack_68);
        (**(code **)(*unaff_EBX + 0x50))(unaff_EBX,uVar4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
    if (uStack_50._3_1_ != '\0') {
      ppppiStack_64 = (int ****)*puStack_18;
      (**(code **)(*(int *)DAT_0127967c[1] + 0x7c))((int *)DAT_0127967c[1]);
      (**(code **)(*DAT_0127967c + 0xd8))(piStack_20);
    }
  }
  return;
}



// 00bcbd00  Obj_ReleaseGlobalHandle

/* AI guess (low): Obj_ReleaseGlobalHandle - calls vtable cleanup and releases global handle
   AI name (med): Vtable cleanup then releases global handle */

void Obj_ReleaseGlobalHandle(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xd8))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// 00bcbd50  Image_PackFloatRgbaToDword

/* AI name (med): packs float RGBA to bytes into 32-bit pixels */

void Image_PackFloatRgbaToDword(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  undefined1 *puVar7;
  uint uVar8;
  undefined2 in_FPUControlWord;
  undefined1 auStack_2e [6];
  uint uStack_28;
  uint uStack_24;
  undefined1 local_20 [12];
  int iStack_14;
  float *pfStack_8;
  
  puVar7 = local_20;
  (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4),0);
  iVar5 = Texture_FourCCToBlockSize(0x16);
  fVar1 = pfStack_8[3];
  fVar2 = *pfStack_8;
  fVar3 = pfStack_8[1];
  fVar4 = pfStack_8[2];
  pfStack_8 = (float *)CONCAT22(pfStack_8._2_2_,in_FPUControlWord);
  (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),0,auStack_2e + -6,0,0);
  uVar8 = 0;
  if (uStack_24 != 0) {
    do {
      uVar6 = 0;
      if (uStack_28 != 0) {
        do {
          *(uint *)(puVar7 + uVar6 * 4) =
               (((int)(longlong)ROUND(fVar1 * 255.0) << 8 |
                (uint)(byte)(longlong)ROUND(fVar2 * 255.0)) << 8 |
               (uint)(byte)(longlong)ROUND(fVar3 * 255.0)) << 8 |
               (uint)(byte)(longlong)ROUND(fVar4 * 255.0);
          uVar6 = uVar6 + 1;
        } while (uVar6 < uStack_28);
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + iStack_14 * (iVar5 >> 3);
    } while (uVar8 < uStack_24);
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),0);
  return;
}



// 00bcbea0  Image_ReloadPackedRgba

/* AI guess (low): Wrap_VcallAt10 - Vtable call with parameters
   AI guess (low): Image_ReloadPackedRgba - Releases handle, calls vtable, packs float RGBA
   AI name (med): Releases global handle, vtable call, packs float RGBA */

void Image_ReloadPackedRgba(undefined4 param_1)

{
  int *in_ECX;
  undefined4 uVar1;
  
  if (in_ECX[1] != 0) {
    Obj_ReleaseGlobalHandle();
  }
  uVar1 = 1;
  (**(code **)(*in_ECX + 0x10))(param_1,param_1,1,1,0,0x16,1);
  Image_PackFloatRgbaToDword(uVar1);
  return;
}



// 00bcbee0  Color_ConvertRowsToHsv

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* AI guess (low): Obj_ProcessRound - Processes values with rounding
   AI name (med): Converts RGB to HSV per pixel with rounding */

void Color_ConvertRowsToHsv(void)

{
  float fVar1;
  int iVar2;
  uint *in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  uint uVar6;
  undefined4 unaff_ESI;
  uint uVar7;
  undefined4 unaff_EDI;
  uint uVar8;
  int *piVar9;
  undefined2 in_FPUControlWord;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  longlong lVar13;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  uint uStack_30;
  uint auStack_2c [10];
  
  piVar12 = *(int **)((int)in_ECX + 4);
  lVar13 = CONCAT44(unaff_ESI,unaff_EDI);
  fVar1 = (float)(**(code **)(*piVar12 + 0x34))();
  piStack_68 = (int *)0x0;
  local_58 = fVar1;
  if (0 < (int)fVar1) {
    do {
      piVar9 = piStack_68;
      (**(code **)(**(int **)((int)in_ECX + 4) + 0x44))
                (*(int **)((int)in_ECX + 4),piStack_68,auStack_2c,piVar12,lVar13);
      if ((auStack_2c[0] == 0x15) || (auStack_2c[0] == 0x16)) {
        piVar11 = &iStack_6c;
        piVar10 = piVar9;
        (**(code **)(**(int **)((int)in_ECX + 4) + 0x48))(*(int **)((int)in_ECX + 4));
        (**(code **)(unaff_EBP + 0x34))(auStack_2c + 10,&fStack_60,0,0);
        uVar6 = 0;
        if (auStack_2c[0] != 0) {
          uVar8 = uStack_30;
          iVar5 = iStack_6c;
          do {
            uVar7 = 0;
            if (uVar8 != 0) {
              do {
                piVar9 = piVar12;
                uVar8 = *(uint *)(iVar5 + uVar7 * 4);
                local_58 = (float)(uVar8 >> 0x10 & 0xff) * 0.003921569;
                fStack_54 = (float)(uVar8 >> 8 & 0xff) * 0.003921569;
                fStack_50 = (float)(uVar8 & 0xff) * 0.003921569;
                fStack_4c = (float)(uVar8 >> 0x18) * 0.003921569;
                Color_RgbToHsv(CONCAT44(fStack_54,local_58),CONCAT44(fStack_4c,fStack_50),
                               &piStack_68);
                if ((float)piStack_68 < 1.0) {
                  if (0.0 < (float)piStack_68) {
                    piVar10 = (int *)CONCAT22(in_FPUControlWord,(short)piVar10);
                    lVar13 = (longlong)ROUND((float)piStack_68 * 255.0 + 0.5);
                    uVar8 = (uint)lVar13;
                  }
                  else {
                    uVar8 = 0;
                  }
                }
                else {
                  uVar8 = 0xff;
                }
                if (fStack_64 < 1.0) {
                  if (0.0 < fStack_64) {
                    piVar10 = (int *)CONCAT22(in_FPUControlWord,(short)piVar10);
                    lVar13 = (longlong)ROUND(fStack_64 * 255.0 + 0.5);
                    uVar4 = (uint)lVar13;
                  }
                  else {
                    uVar4 = 0;
                  }
                }
                else {
                  uVar4 = 0xff;
                }
                if (fStack_60 < 1.0) {
                  if (0.0 < fStack_60) {
                    piVar10 = (int *)CONCAT22(in_FPUControlWord,(short)piVar10);
                    lVar13 = (longlong)ROUND(fStack_60 * 255.0 + 0.5);
                    uVar3 = (uint)lVar13;
                  }
                  else {
                    uVar3 = 0;
                  }
                }
                else {
                  uVar3 = 0xff;
                }
                if (fStack_5c < 1.0) {
                  if (0.0 < fStack_5c) {
                    piVar10 = (int *)CONCAT22(in_FPUControlWord,(short)piVar10);
                    lVar13 = (longlong)ROUND(fStack_5c * 255.0 + 0.5);
                    iVar2 = (int)lVar13;
                  }
                  else {
                    iVar2 = 0;
                  }
                }
                else {
                  iVar2 = 0xff;
                }
                *(uint *)(iVar5 + uVar7 * 4) = ((iVar2 << 8 | uVar8) << 8 | uVar4) << 8 | uVar3;
                uVar7 = uVar7 + 1;
                piVar12 = piVar9;
              } while (uVar7 < uStack_30);
              uVar8 = uStack_30;
            }
            iVar5 = iVar5 + iStack_70;
            uVar6 = uVar6 + 1;
          } while (uVar6 < auStack_2c[0]);
          in_ECX = auStack_2c + 10;
        }
        (**(code **)(*piVar11 + 0x38))(piVar11);
        (**(code **)(*piVar10 + 8))();
        fVar1 = local_58;
      }
      piStack_68 = (int *)((int)piVar9 + 1);
    } while ((int)piStack_68 < (int)fVar1);
  }
  return;
}



// 00bcc1d0  Image_CopyChannelRows

/* AI guess (low): Img_CopyChannelRows - copies channel bytes for pixel rows, body cut
   AI name (med): Copies channel bytes into pixel rows (truncated) */

void Image_CopyChannelRows(void)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined1 *puVar4;
  int in_ECX;
  undefined1 *puVar5;
  int unaff_EBP;
  int iVar6;
  uint unaff_ESI;
  uint uVar7;
  char *pcVar8;
  uint unaff_EDI;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iStack_48;
  undefined1 auStack_32 [2];
  undefined1 local_30 [4];
  undefined1 local_2c [32];
  undefined4 *puStack_c;
  char *pcStack_8;
  int iStack_4;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4));
  iStack_4 = iStack_4 - (int)pcStack_8;
  iStack_48 = 0;
  do {
    puVar1 = puStack_c;
    cVar2 = String_IsBlankWs();
    if (cVar2 == '\0') {
      cVar2 = *pcStack_8;
      iVar6 = 0;
      if (cVar2 != 'b') {
        if (cVar2 == 'g') {
          iVar6 = 1;
        }
        else if (cVar2 == 'r') {
          iVar6 = 2;
        }
        else if (cVar2 == 'a') {
          iVar6 = 3;
        }
      }
      piVar3 = (int *)std::bad_alloc::ctor_dtor(*puVar1,local_30);
      iVar11 = 0x10;
      (**(code **)(*piVar3 + 0x4c))(piVar3,0,auStack_32 + -6,0);
      uVar9 = 0;
      if (unaff_ESI != 0) {
        do {
          puVar5 = (undefined1 *)(iStack_48 + iVar6);
          puVar4 = local_2c + iVar11;
          uVar7 = 0;
          if (unaff_EDI != 0) {
            do {
              *puVar4 = *puVar5;
              uVar7 = uVar7 + 1;
              puVar4 = puVar4 + 4;
              puVar5 = puVar5 + 4;
            } while (uVar7 < unaff_EDI);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < unaff_ESI);
      }
      (**(code **)(*piVar3 + 0x50))(piVar3,0);
      (**(code **)(*DAT_0127967c + 0xd8))(piVar3);
    }
    else {
      iVar6 = Obj_QueryVirtual0cValueOrNeg1();
      if (0 < iVar6) {
        iVar6 = 0;
        do {
          pcVar8 = (char *)(iVar6 * unaff_ESI + unaff_EBP + iStack_48);
          iVar10 = 0;
          iVar11 = Obj_QueryVirtual0cOrNeg1();
          if (0 < iVar11) {
            do {
              *pcVar8 = pcStack_8[iStack_4];
              pcVar8 = pcVar8 + 4;
              iVar10 = iVar10 + 1;
              iVar11 = Obj_QueryVirtual0cOrNeg1();
            } while (iVar10 < iVar11);
          }
          iVar6 = iVar6 + 1;
          iVar11 = Obj_QueryVirtual0cValueOrNeg1();
        } while (iVar6 < iVar11);
      }
    }
    pcStack_8 = pcStack_8 + 1;
    iStack_48 = iStack_48 + 1;
    puStack_c = puStack_c + 1;
  } while (iStack_48 < 4);
  (**(code **)(**(int **)(unaff_EDI + 4) + 0x50))(*(int **)(unaff_EDI + 4),0);
  return;
}



// 00bcc390  DirectX::DXTexture::ctor_dtor

void __thiscall DirectX::DXTexture::ctor_dtor(DXTexture *this)

{
  uint uVar1;
  undefined1 auStack_2e [2];
  undefined1 local_2c [28];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c7f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int *)(this + 4) != 0) {
    Child_InvokeVirtual44(0,local_2c);
    (**(code **)(*(int *)this + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xd8))(*(undefined4 *)(this + 4),uVar1);
  *(undefined4 *)(this + 4) = 0;
  puStack_8 = (undefined1 *)0xffffffff;
  DeferredDeleteable::ctor_dtor((DeferredDeleteable *)this);
  ExceptionList = pvStack_10;
  return;
}



// 00bcc420  DirectX::DXTexture::vf00

DXTexture * __thiscall DirectX::DXTexture::vf00(DXTexture *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bcc450  Wrap_InvokeVirtual44

/* AI guess (low): Wrap_ForwardVirtual44 - virtual call on child object
   AI name (med): Virtual call slot 0x44 on child object */

void Wrap_InvokeVirtual44(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4),param_1,param_2);
  return;
}



// 00bcc470  DirectX::DXCubeTexture::ctor_dtor

DXCubeTexture * __thiscall DirectX::DXCubeTexture::ctor_dtor(DXCubeTexture *this)

{
  DXBaseTexture::ctor_dtor();
  *(undefined ***)this = vftable;
  return this;
}



// 00bcc490  Obj_GetChildValueOrNeg1

/* AI guess (low): Obj_GetChildValueOrNeg1 - calls child vtable slot 0x34 or returns -1
   AI name (med): Child vtable slot 0x34 or -1 when absent */

undefined4 Obj_GetChildValueOrNeg1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))(*(int **)(in_ECX + 4));
  return uVar1;
}



// 00bcc4b0  DirectX::DXCubeTexture::vf01

int __thiscall DirectX::DXCubeTexture::vf01(DXCubeTexture *this)

{
  return (uint)(*(int *)(this + 4) != 0) * 2 + -1;
}



// 00bcc4f0  Data_WriteSixSlotRecords

/* AI guess (low): Data_ForEachSixSlot - Loops indices calling vtable slots
   AI name (med): Loops indices writing six slot records via vtables */

void Data_WriteSixSlotRecords
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int in_ECX;
  int iVar1;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_30 [8];
  undefined1 local_28 [36];
  
  if (param_5 == -1) {
    uStack_44 = *(int **)(in_ECX + 4);
    iStack_48 = 0xbcc50f;
    param_5 = (**(code **)(*uStack_44 + 0x34))();
  }
  for (; param_4 < param_5; param_4 = param_4 + 1) {
    uStack_44 = (int *)local_28;
    iStack_48 = param_4;
    (**(code **)(**(int **)(in_ECX + 4) + 0x44))(*(int **)(in_ECX + 4));
    iVar1 = 0;
    do {
      uStack_44 = (int *)0x10;
      iStack_48 = 0;
      (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),iVar1,param_4,auStack_30);
      Class_WriteRecordWithData(param_1,auStack_30 + -0x10,&iStack_48,param_3);
      (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),iVar1,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 6);
  }
  return;
}



// 00bcc5b0  Obj_ReleaseDeviceHandle

/* AI guess (low): Obj_ReleaseHandleInDevice - releases device handle and clears field
   AI name (med): Releases device handle via vtable, clears field */

void Obj_ReleaseDeviceHandle(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xe4))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// 00bcc640  Render_ProcessCubeFaces

/* AI guess (low): Render_ProcessCubeFaces - loops six faces with per-face vtable calls
   AI name (med): Loops six faces with per-face vtable calls */

void Render_ProcessCubeFaces
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int *param_6,int ***param_7,undefined4 *param_8)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  int **ppiVar3;
  int *piVar4;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int ***pppiStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  
  puVar2 = (undefined4 *)(in_ECX + 4);
  puStack_50 = param_8;
  pppiStack_54 = param_7;
  piStack_58 = param_6;
  uStack_5c = param_5;
  uStack_60 = param_2;
  pppiStack_64 = (int ***)0xbcc678;
  uStack_4c = puVar2;
  iVar1 = (**(code **)(*DAT_0127967c + 0xe0))();
  if (iVar1 != 1) {
    if (param_8 == (undefined4 *)0x0) {
      pppiStack_64 = (int ***)&pppiStack_54;
      (**(code **)(*DAT_0127967c + 0xe0))(param_2,param_5,param_6,param_7,2);
    }
    else {
      pppiStack_54 = (int ***)*puVar2;
    }
    pppiStack_64 = pppiStack_54;
    pppiStack_54 = (int ***)(*(code *)(*pppiStack_54)[0xd])();
    ppiVar3 = (int **)0x0;
    if (pppiStack_54 != (int ***)0x0) {
      do {
        (**(code **)(*piStack_58 + 0x44))(piStack_58,ppiVar3,(int)register0x00000010 + -0x44);
        iVar1 = 0;
        do {
          piVar4 = &uStack_4c;
          (**(code **)(*piStack_58 + 0x4c))(piStack_58,iVar1,ppiVar3,piVar4,0,0);
          Stream_WriteBlockAdvance(param_1,&uStack_5c,&pppiStack_64);
          (**(code **)(*piVar4 + 0x50))(piVar4,iVar1,ppiVar3);
          iVar1 = iVar1 + 1;
        } while (iVar1 < 6);
        ppiVar3 = (int **)((int)ppiVar3 + 1);
      } while (ppiVar3 < pppiStack_54);
      puVar2 = puStack_50;
    }
    if (param_8 == (undefined4 *)0x0) {
      (**(code **)(*(int *)DAT_0127967c[1] + 0x7c))((int *)DAT_0127967c[1],piStack_58,*puVar2);
      (**(code **)(*DAT_0127967c + 0xe4))(pppiStack_64);
    }
  }
  return;
}



// 00bcc770  Obj_ReleaseHandleAndClear

/* AI name (med): releases handle via vtable, clears stored id */

void Obj_ReleaseHandleAndClear(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xe4))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// 00bcc7c0  DirectX::DXCubeTexture::ctor_dtor

void __thiscall DirectX::DXCubeTexture::ctor_dtor(DXCubeTexture *this)

{
  uint uVar1;
  undefined1 auStack_2e [2];
  undefined1 local_2c [28];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c828;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int *)(this + 4) != 0) {
    Wrap_InvokeVirtual44(0,local_2c);
    (**(code **)(*(int *)this + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xe4))(*(undefined4 *)(this + 4),uVar1);
  *(undefined4 *)(this + 4) = 0;
  puStack_8 = (undefined1 *)0xffffffff;
  DeferredDeleteable::ctor_dtor((DeferredDeleteable *)this);
  ExceptionList = pvStack_10;
  return;
}



// 00bcc850  DirectX::DXCubeTexture::vf00

DXCubeTexture * __thiscall DirectX::DXCubeTexture::vf00(DXCubeTexture *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bcc880  Texture_FourCCToBlockSize

/* AI name (high): maps DXT FourCC codes to block size */

undefined4 Texture_FourCCToBlockSize(uint param_1)

{
  bool bVar1;
  
  if (param_1 < 0x31545845) {
    if (param_1 == 0x31545844) {
      return 4;
    }
    switch(param_1) {
    case 0x14:
      return 0x18;
    case 0x15:
    case 0x16:
    case 0x1f:
    case 0x20:
    case 0x22:
    case 0x23:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x47:
    case 0x4b:
    case 0x4d:
    case 0x4f:
    case 0x66:
    case 0x72:
      return 0x20;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
    case 0x1e:
    case 0x28:
    case 0x33:
    case 0x3c:
    case 0x3d:
    case 0x46:
    case 0x49:
    case 0x50:
    case 0x65:
      return 0x10;
    case 0x1c:
    case 0x29:
    case 0x32:
    case 0x34:
      goto switchD_00bcc89c_caseD_1c;
    default:
      return 0xffffffff;
    case 0x71:
    case 0x73:
      return 0x40;
    case 0x74:
      return 0x80;
    }
  }
  if (param_1 < 0x33545845) {
    if (param_1 == 0x33545844) {
      return 8;
    }
    if (param_1 == 0x32495441) {
      return 8;
    }
    bVar1 = param_1 == 0x32545844;
  }
  else {
    if (param_1 == 0x34545844) {
      return 8;
    }
    bVar1 = param_1 == 0x35545844;
  }
  if (bVar1) {
switchD_00bcc89c_caseD_1c:
    return 8;
  }
  return 0xffffffff;
}



// 00bcc980  Obj_QueryVirtual0cOrNeg1

/* AI guess (low): Obj_ForwardCallIfPresent - Calls vtable slot 0xc when object is present, returns
   result
   AI name (med): Calls vtable slot 0xc when present, returns result */

undefined4 Obj_QueryVirtual0cOrNeg1(void)

{
  int *in_ECX;
  undefined1 local_20 [16];
  undefined4 uStack_10;
  
  if (in_ECX[1] == 0) {
    return 0xffffffff;
  }
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uStack_10;
}



// 00bcc9b0  Obj_QueryVirtual0cValueOrNeg1

/* AI guess (low): Get_ObjectValueOrMinusOne - returns value from vtable 0xc or -1
   AI guess (low): Obj_QueryVirtual0cValueOrNeg1 - Returns vtable slot 0xc value or -1
   AI name (med): Returns vtable slot 0xC value, or -1 if unset */

undefined4 Obj_QueryVirtual0cValueOrNeg1(void)

{
  int *in_ECX;
  undefined1 local_20 [20];
  undefined4 uStack_c;
  
  if (in_ECX[1] == 0) {
    return 0xffffffff;
  }
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uStack_c;
}



// 00bcc9e0  Obj_CountLoaded

/* AI name (med): Returns element count or -1 when empty */

int Obj_CountLoaded(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  undefined1 local_20 [32];
  
  if (in_ECX[1] == 0) {
    return -1;
  }
  uVar2 = 0;
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  iVar1 = Texture_FourCCToBlockSize(uVar2);
  return iVar1 >> 3;
}



// 00bcca10  Obj_InvokeVirtual0cIfEnabled

/* AI guess (low): Obj_InvokeIfEnabled - invokes vtable slot when enabled flag set
   AI guess (low): Obj_InvokeVirtual0cIfEnabled - Invokes vtable slot 0xc when enabled
   AI name (med): Invokes vtable slot 0xC only when enabled flag set */

undefined4 Obj_InvokeVirtual0cIfEnabled(void)

{
  int *in_ECX;
  undefined4 uVar1;
  undefined1 local_20 [32];
  
  if (in_ECX[1] == 0) {
    return 0;
  }
  uVar1 = 0;
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uVar1;
}



// 00bcca60  Tex_ComputeDxtBlockSize

/* AI name (high): DXT1-5 fourcc selects block size */

int Tex_ComputeDxtBlockSize(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = *param_1;
  if (iVar1 < 0x33545845) {
    if ((iVar1 == 0x33545844) || (iVar1 == 0x31545844)) goto LAB_00bcca98;
    bVar3 = iVar1 == 0x32545844;
  }
  else {
    if (iVar1 == 0x34545844) goto LAB_00bcca98;
    bVar3 = iVar1 == 0x35545844;
  }
  if (!bVar3) {
    return *param_2 * param_1[7];
  }
LAB_00bcca98:
  uVar2 = (uint)param_1[7] >> 2;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  return *param_2 * uVar2;
}



// 00bccac0  DirectX::DXBaseTexture::ctor_dtor

void __thiscall DirectX::DXBaseTexture::ctor_dtor(DXBaseTexture *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  return;
}



// 00bccad0  DirectX::DeferredDeleteable::ctor_dtor

void __thiscall DirectX::DeferredDeleteable::ctor_dtor(DeferredDeleteable *this)

{
  *(undefined ***)this = vftable;
  return;
}



// 00bccae0  DirectX::DXBaseTexture::vf00

DXBaseTexture * __thiscall DirectX::DXBaseTexture::vf00(DXBaseTexture *this,byte param_2)

{
  *(undefined ***)this = DeferredDeleteable::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bccb10  Class_WriteRecordWithData

/* AI name (med): Writes 0x20-byte record and trailing data block */

void Class_WriteRecordWithData(int *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int extraout_EDX;
  undefined1 uStack00000000;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = *param_2;
  local_18 = param_2[1];
  local_10 = param_2[2];
  local_8 = param_2[3];
  Tex_ComputeDxtBlockSize(param_2,param_3);
  uVar1 = *(undefined4 *)(extraout_EDX + 4);
  (**(code **)(*param_1 + 0x1c))(&local_20,0x20);
  (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
  if ((int)local_8 != 0) {
    (**(code **)(*param_1 + 0x1c))(uVar1,(int)local_8);
  }
  return;
}



// 00bccba0  Stream_WriteBlockAdvance

/* AI guess (low): Stream_WriteOffsetBlock - advances offset and writes block through vtable
   AI name (med): Advances offset and writes block through vtable */

void Stream_WriteBlockAdvance(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  piVar1 = param_1;
  param_1[4] = param_1[4] + 0x20;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    (**(code **)(*piVar1 + 0x18))(param_1[1],unaff_ESI);
  }
  return;
}



// 00bccbe0  Stream_ReadBlockAdvance

/* AI guess (low): Stream_ReadWithOffset - reads with offset adjustment
   AI name (med): Reads block through vtable and adjusts offset */

void Stream_ReadBlockAdvance(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  piVar1 = param_1;
  param_1[4] = param_1[4] + 0x20;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    piVar1[4] = piVar1[4] + unaff_ESI;
    if ((uint)piVar1[5] < (uint)piVar1[4]) {
      piVar1[5] = piVar1[4];
    }
  }
  return;
}



// 00bccc20  Stream_WriteChunkHeader

/* AI guess (low): Stream_WriteHeaderAndSize - Writes header and size values to stream
   AI name (med): Writes 0x1c-byte header and size values */

void Stream_WriteChunkHeader(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 unaff_EDI;
  undefined1 uStack00000000;
  
  (**(code **)(*param_1 + 0x1c))(param_2,0x1c);
  (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
  (**(code **)(*param_1 + 0x1c))(*(undefined4 *)(param_3 + 8),unaff_EDI);
  return;
}



// 00bccc70  Stream_WriteRecordHeader

/* AI guess (low): Stream_WriteRecordHeader - adjusts counter then writes header via vtable
   AI name (med): Adjusts counter then writes record header */

void Stream_WriteRecordHeader(int *param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = param_1;
  param_1[4] = param_1[4] + 0x1c;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  (**(code **)(*piVar1 + 0x18))(param_1[2],unaff_ESI);
  return;
}



// 00bccd10  Node_AttachAndNotify

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Node_AttachAndNotify - sets fields and notifies via vtable
   AI name (med): Sets fields, notifies via vtable, updates counters */

void Node_AttachAndNotify(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_2;
  *in_ECX = 0;
  in_ECX[2] = 1;
  (**(code **)(*DAT_0127967c + 0x44))(param_1,param_2);
  _DAT_01988f7c = _DAT_01988f7c + 1;
  _DAT_01988f78 = _DAT_01988f78 + in_ECX[1];
  return;
}



// 00bccd60  Node_DetachAndUpdateCounters

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Class_ReleaseCounted - vtable release and decrements counters
   AI name (med): Vtable release and decrements counters */

void Node_DetachAndUpdateCounters(void)

{
  undefined4 *in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x4c))(*in_ECX);
  _DAT_01988f7c = _DAT_01988f7c + -1;
  _DAT_01988f78 = _DAT_01988f78 - in_ECX[1];
  return;
}



// 00bccdd0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 auStack_1a [2];
  undefined **local_18;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c85b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -6);
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_011663ec,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  puVar2[1] = param_1;
  *puVar2 = 0;
  puVar2[2] = 1;
  local_4 = 0;
  (**(code **)(*DAT_0127967c + 0x48))(param_1,puVar2,uVar1);
  _DAT_01988f7c = _DAT_01988f7c + 1;
  _DAT_01988f78 = _DAT_01988f78 + puVar2[1];
  ExceptionList = pvStack_14;
  return puVar2;
}



// 00bcce90  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * std::bad_alloc::ctor_dtor(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_20 [2];
  undefined4 uStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c88b;
  local_c = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (uint)(local_20 + -4);
  ExceptionList = &local_c;
  uStack_38 = param_3;
  pvStack_3c = param_2;
  (**(code **)(*DAT_0127967c + 0x50))(0,local_20,param_1);
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)(local_20 + -3),&PTR_s_bad_allocation_011663ec,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20 + -3,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = uStack_34;
  *puVar1 = 0;
  puVar1[2] = 1;
  uStack_18 = 0;
  (**(code **)(*DAT_0127967c + 0x48))(uStack_34,puVar1);
  _DAT_01988f7c = _DAT_01988f7c + 1;
  _DAT_01988f78 = _DAT_01988f78 + puVar1[1];
  local_20[0] = 0xffffffff;
  (**(code **)(*DAT_0127967c + 0x50))(0,&pvStack_3c,param_1,param_2,param_3);
  ExceptionList = pvStack_3c;
  return puVar1;
}



// 00bccf90  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * std::bad_alloc::ctor_dtor(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *unaff_EDI;
  exception aeStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e6c8bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_1 + 0x18))(param_2,4,DAT_01106d90 ^ (uint)(aeStack_16 + -0xe));
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception(aeStack_16 + -10,&PTR_s_bad_allocation_011663ec,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(aeStack_16 + -10,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = *param_2;
  puVar2[1] = uVar1;
  *puVar2 = 0;
  puVar2[2] = 1;
  local_c = (void *)0x0;
  puStack_4 = puVar2;
  (**(code **)(*DAT_0127967c + 0x48))(uVar1,puVar2);
  _DAT_01988f7c = _DAT_01988f7c + 1;
  _DAT_01988f78 = _DAT_01988f78 + puVar2[1];
  (**(code **)(*param_1 + 0x18))(0,*param_2);
  ExceptionList = unaff_EDI;
  return puVar2;
}



// 00bcd070  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined1 auStack_32 [14];
  undefined4 uStack_24;
  
  uStack_24 = param_4;
  (**(code **)(*DAT_0127967c + 0x50))();
  iVar1 = Mem_AllocWithTlsHeap(uStack_24);
  if (iVar1 == 0) {
    std::exception::exception((exception *)(auStack_32 + 0x12),&PTR_s_bad_allocation_011663ec,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(auStack_32 + 0x12,(ThrowInfo *)&DAT_01050758);
  }
  (**(code **)(*DAT_0127967c + 0x50))(iVar1,&uStack_24,param_2,param_3);
  (**(code **)(*uStack_24 + 0x1c))(auStack_32 + -6,4);
  Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  return;
}



// 00bcd120  Wrap_InvokeVirtual44Out

/* AI guess (low): Wrap_InvokeVtbl44 - single vtable 0x44 forwarding call
   AI name (med): Vtable 0x44 call copying two output fields */

void Wrap_InvokeVirtual44Out(undefined4 param_1)

{
  int in_ECX;
  int *piVar1;
  undefined1 local_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_4;
  
  piVar1 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar1 + 0x44))(piVar1,param_1,local_1c);
  *puStack_4 = piVar1;
  puStack_4[6] = uStack_18;
  puStack_4[7] = uStack_14;
  return;
}



// 00bcd180  DirectX::DXVolumeTexture::ctor_dtor

DXVolumeTexture * __thiscall DirectX::DXVolumeTexture::ctor_dtor(DXVolumeTexture *this)

{
  DXBaseTexture::ctor_dtor();
  *(undefined ***)this = vftable;
  return this;
}



// 00bcd1b0  Noop_Void_3

/* AI name (high): empty body, returns immediately */

void Noop_Void_3(void)

{
  return;
}



// 00bcd1c0  Stub_ReturnZero_BCD1C0

/* AI guess (low): Stub_ReturnZero - returns zero
   AI name (med): Returns zero, no side effects */

undefined4 Stub_ReturnZero_BCD1C0(void)

{
  return 0;
}



// 00bcd1d0  Wrap_QueryVirtual34OrNeg1

/* AI guess (low): Wrap_QueryVirtualOrNeg - calls virtual slot 0x34, returns -1 if null
   AI name (med): Virtual slot 0x34 result or -1 if null */

undefined4 Wrap_QueryVirtual34OrNeg1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))(*(int **)(in_ECX + 4));
  return uVar1;
}



// 00bcd1f0  DirectX::DXVolumeTexture::vf01

undefined4 __thiscall DirectX::DXVolumeTexture::vf01(DXVolumeTexture *this)

{
  undefined1 local_1c [12];
  undefined4 uStack_10;
  
  if (*(int *)(this + 4) == 0) {
    return 0xffffffff;
  }
  (**(code **)(**(int **)(this + 4) + 0x44))(*(int **)(this + 4),0,local_1c);
  return uStack_10;
}



// 00bcd220  Stream_WriteIndexedRecords

/* AI guess (low): Render_IterateCallbacks - loops items, calls virtual slots and output helper
   AI name (med): Loops items calling virtual slots and header writer */

void Stream_WriteIndexedRecords
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int in_ECX;
  undefined4 uStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_1c [28];
  
  if (param_5 == -1) {
    uStack_3c = (undefined1 *)0xbcd23c;
    param_5 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))();
  }
  for (; param_4 < param_5; param_4 = param_4 + 1) {
    piStack_44 = *(int **)(in_ECX + 4);
    uStack_3c = auStack_1c;
    uStack_48 = 0xbcd261;
    iStack_40 = param_4;
    (**(code **)(*piStack_44 + 0x44))();
    uStack_48 = 0x10;
    (**(code **)(**(int **)(in_ECX + 4) + 0x4c))(*(int **)(in_ECX + 4),param_4,auStack_1c + -0x18,0)
    ;
    Stream_WriteChunkHeader(param_1,&uStack_3c,&uStack_48);
    (**(code **)(**(int **)(in_ECX + 4) + 0x50))(*(int **)(in_ECX + 4),param_4);
  }
  return;
}



// 00bcd2b0  Node_ReleaseAttached

/* AI guess (low): Node_DetachAndRelease - releases attached object
   AI name (med): Releases attached object and clears field */

void Node_ReleaseAttached(void)

{
  int *piVar1;
  int *in_ECX;
  undefined1 local_1c [28];
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,0,local_1c);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xf0))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// 00bcd300  Obj_SubmitGlobalAndFlush

/* AI guess (low): Obj_SubmitToGlobalAndFlush - Forwards seven args to global vtable, then flushes
   sub-object
   AI name (med): Forwards seven args to global vtable, then flushes */

void Obj_SubmitGlobalAndFlush
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0xec))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,(undefined4 *)(in_ECX + 4));
  piVar1 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar1 + 0x34))(piVar1);
  return;
}



// 00bcd350  Stream_WriteChildRecords

/* AI guess (low): Scene_NotifyChildren - iterates children, notifies callbacks
   AI name (med): Iterates children and writes record headers */

void Stream_WriteChildRecords
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5,int *param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int unaff_retaddr;
  int *piStack_6c;
  uint uStack_68;
  int *piStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int *piStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_8;
  int ***pppiStack_4;
  
  iStack_40 = in_ECX + 4;
  uStack_44 = param_8;
  uStack_48 = param_7;
  piStack_4c = param_6;
  puStack_50 = param_5;
  uStack_54 = param_4;
  uStack_58 = param_3;
  uStack_5c = param_2;
  pppiStack_60 = (int ***)0xbcd392;
  iVar1 = (**(code **)(*DAT_0127967c + 0xec))();
  if (iVar1 != 1) {
    if (unaff_retaddr == 0) {
      pppiStack_60 = (int ***)&pppiStack_4;
      piStack_64 = (int *)0x2;
      uStack_68 = param_7;
      piStack_6c = param_6;
      (**(code **)(*DAT_0127967c + 0xec))(uStack_18,piStack_14,param_4,param_5);
    }
    else {
      pppiStack_4 = (int ***)*piStack_4c;
    }
    piStack_64 = (int *)0xbcd3df;
    pppiStack_60 = pppiStack_4;
    uVar2 = (*(code *)(*pppiStack_4)[0xd])();
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        piStack_64 = &iStack_40;
        uStack_68 = uVar3;
        (**(code **)(*piStack_8 + 0x44))();
        (**(code **)(*piStack_14 + 0x4c))(piStack_14,uVar3,&uStack_58,0,0);
        Stream_WriteRecordHeader(uStack_20,&pppiStack_60,&piStack_6c);
        (**(code **)(*piStack_28 + 0x50))(piStack_28,uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    if (pppiStack_4 == (int ***)0x0) {
      piStack_64 = (int *)*puStack_50;
      piStack_6c = (int *)DAT_0127967c[1];
      (**(code **)(*piStack_6c + 0x7c))();
      (**(code **)(*DAT_0127967c + 0xf0))(piStack_14);
    }
  }
  return;
}



// 00bcd490  Resource_ReleaseAndDetach

/* AI name (med): Calls release vtable on member, then detaches */

void Resource_ReleaseAndDetach(void)

{
  int *piVar1;
  int *in_ECX;
  undefined1 local_1c [28];
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,0,local_1c);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xf0))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// 00bcd4e0  DirectX::DXVolumeTexture::ctor_dtor

void __thiscall DirectX::DXVolumeTexture::ctor_dtor(DXVolumeTexture *this)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_2a [2];
  undefined1 local_28 [24];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c8e8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2a + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  piVar1 = *(int **)(this + 4);
  local_4 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,0,local_28,uVar2);
    (**(code **)(*(int *)this + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xf0))(*(undefined4 *)(this + 4));
  *(undefined4 *)(this + 4) = 0;
  puStack_8 = (undefined1 *)0xffffffff;
  DeferredDeleteable::ctor_dtor((DeferredDeleteable *)this);
  ExceptionList = pvStack_10;
  return;
}



// 00bcd580  DirectX::DXVolumeTexture::vf00

DXVolumeTexture * __thiscall DirectX::DXVolumeTexture::vf00(DXVolumeTexture *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bcd5c0  DirectX::Controller::vf07

void __thiscall DirectX::Controller::vf07(void)

{
  return;
}



// 00bcd5d0  PC::DInput::vf05

float10 __thiscall
PC::DInput::vf05(DInput *this,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  float10 fVar1;
  undefined4 unaff_retaddr;
  undefined4 uVar2;
  
  if (param_4 == -1) {
    param_4 = param_3 + 1;
  }
  uVar2 = param_2;
  (**(code **)(*(int *)this + 0x18))(param_2,param_3,param_5,param_6);
  fVar1 = (float10)(**(code **)(*(int *)this + 0x18))(param_2,param_4,unaff_retaddr);
  return (float10)(float)((float10)(double)CONCAT44(uVar2,param_2) - fVar1);
}



// 00bcd650  Class_RangeToIndex

/* AI name (med): Maps id range to class index 0 to 3 */

int Class_RangeToIndex(int param_1)

{
  if (param_1 < 8) {
    return 0;
  }
  if (param_1 < 0xc) {
    return 1;
  }
  return 3 - (uint)(5 < param_1 - 0xaaU);
}



// 00bcd920  PC::KeyboardMouseInputController::vf01

void __thiscall PC::KeyboardMouseInputController::vf01(KeyboardMouseInputController *this)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x10)) {
    do {
      *(undefined4 *)(*(int *)(this + 0xc) + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x10));
  }
                    /* WARNING: Could not recover jumptable at 0x00bcd945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x1c))();
  return;
}



// 00bcd960  PC::DInput::vf11

void __thiscall PC::DInput::vf11(DInput *this,int param_2)

{
  (**(code **)(**(int **)(*(int *)(this + 0x2c) + param_2 * 4) + 0x2c))();
  return;
}



// 00bcd980  PC::DInput::vf12

void __thiscall PC::DInput::vf12(DInput *this,int param_2)

{
  (**(code **)(**(int **)(*(int *)(this + 0x2c) + param_2 * 4) + 0x30))();
  return;
}



// 00bcd9a0  PC::DInput::vf0A

void __thiscall PC::DInput::vf0A(DInput *this,int param_2)

{
  (**(code **)(**(int **)(*(int *)(this + 0x2c) + param_2 * 4) + 0x10))();
  return;
}



// 00bcd9c0  PC::DInput::vf0C

void __thiscall PC::DInput::vf0C(DInput *this,int param_2)

{
  (**(code **)(**(int **)(*(int *)(this + 0x2c) + param_2 * 4) + 0x14))();
  return;
}



// 00bcd9e0  PC::DInput::vf07

float10 __thiscall PC::DInput::vf07(DInput *this,int param_2,int param_3)

{
  return (float10)*(float *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + param_2 * 4) + 0xc) +
                            param_3 * 4);
}



// 00bcda00  PC::DInput::vf08

uint __thiscall PC::DInput::vf08(DInput *this,uint param_2)

{
  uint uVar1;
  
  if (((int)param_2 < 0) || (*(int *)(this + 0x30) <= (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(*(int *)(this + 0x2c) + param_2 * 4) + 0x20))();
  return uVar1;
}



// 00bcda30  PC::DInput::vf10

void __thiscall PC::DInput::vf10(DInput *this)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)Timer_GetPerfCounterSeconds();
  *(double *)(this + 0x40) = (double)fVar3;
  iVar2 = 0;
  if (0 < *(int *)(this + 0x30)) {
    do {
      cVar1 = (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar2 * 4) + 0x20))();
      if (cVar1 != '\0') {
        (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar2 * 4) + 0x28))();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x30));
  }
  return;
}



// 00bcda80  PC::DInput::vf0F

undefined1 __thiscall PC::DInput::vf0F(DInput *this,int param_2,undefined1 param_3)

{
  char cVar1;
  float10 extraout_ST0;
  float10 fVar2;
  
  Timer_GetPerfCounterSeconds();
  if ((float10)600.0 < extraout_ST0 - (float10)*(double *)(this + 0x40)) {
    return 1;
  }
  cVar1 = (**(code **)(**(int **)(*(int *)(this + 0x2c) + param_2 * 4) + 0x20))();
  if ((cVar1 != '\0') || (param_2 == 4)) {
    cVar1 = (**(code **)(**(int **)(*(int *)(this + 0x2c) + param_2 * 4) + 0x20))();
    if (cVar1 != '\0') {
      fVar2 = (float10)Timer_GetPerfCounterSeconds();
      *(double *)(this + 0x40) = (double)fVar2;
    }
    cVar1 = (**(code **)(**(int **)(*(int *)(this + 0x2c) + param_2 * 4) + 0x24))();
    param_3 = cVar1 != '\0';
  }
  return param_3;
}



// 00bcdb10  Obj_FreeMemberPtr_00bcdb10

/* AI name (med): frees member pointer, fatal path on free */

void Obj_FreeMemberPtr_00bcdb10(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00bcdcf0  DirectX::Controller::ctor_dtor

void __thiscall DirectX::Controller::ctor_dtor(Controller *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[8] = (Controller)0x0;
  this[9] = (Controller)0x1;
  return;
}



// 00bcdd10  DirectX::Controller::vf02

undefined1 __thiscall DirectX::Controller::vf02(void)

{
  return 1;
}



// 00bcdd20  DirectX::Controller::vf03

void __thiscall DirectX::Controller::vf03(void)

{
  return;
}



// 00bcdd30  DirectX::Controller::vf04

undefined1 __thiscall DirectX::Controller::vf04(void)

{
  return 1;
}



// 00bcdd40  DirectX::Controller::vf05

void __thiscall DirectX::Controller::vf05(void)

{
  return;
}



// 00bcdd50  DirectX::Controller::vf08

undefined1 __thiscall DirectX::Controller::vf08(void)

{
  return 0;
}



// 00bcdd60  DirectX::Controller::ctor_dtor

void __thiscall DirectX::Controller::ctor_dtor(Controller *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  if (*(int *)(this + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00bcddb0  Math_NormalizeClampedRatio_00bcddb0

/* AI name (med): clamps lookup value and returns normalized ratio */

float10 Math_NormalizeClampedRatio_00bcddb0(float param_1,float param_2,float param_3)

{
  int in_ECX;
  
  param_1 = *(float *)(*(int *)(in_ECX + 0xc) + (int)param_1 * 4);
  if (param_2 <= param_1) {
    if (param_3 < param_1) {
      param_1 = param_3;
    }
  }
  else {
    param_1 = param_2;
  }
  return (float10)(((param_1 - param_2) / (param_3 - param_2)) * 1.0 + 0.0);
}



// 00bcde40  PC::DInput::vf06

void __thiscall
PC::DInput::vf06(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  Math_NormalizeClampedRatio_00bcddb0(param_3,param_4,param_5);
  return;
}



// 00bcde70  Vec_PushPointerOrGrow

/* AI guess (low): Check_FatalOnNull_00bcde70 - Calls no-return helper on failure
   AI name (med): Grows pointer array and appends element */

void Vec_PushPointerOrGrow(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x30);
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2c),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x2c) = 0;
    }
    else {
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x2c) != 0) {
        uVar3 = *(uint *)(in_ECX + 0x30);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x30)) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar4 + (uVar3 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x2c) + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2c),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x2c) = iVar4;
    }
    *(uint *)(in_ECX + 0x30) = uVar1;
  }
  (**(code **)(*param_1 + 4))();
  *(int **)(*(int *)(in_ECX + 0x2c) + uVar2 * 4) = param_1;
  return;
}



// 00bce040  List_ClearAndFreeHeadB

/* AI name (med): unlinks list nodes and frees head sentinel */

void List_ClearAndFreeHeadB(void)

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



// 00bce080  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c919;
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



// 00bce180  DirectX::Controller::vf00

Controller * __thiscall DirectX::Controller::vf00(Controller *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  if (*(int *)(this + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 4) + -4,DAT_011e86d8);
    }
  }
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bce1e0  ForEach_NotifyMatching

/* AI guess (low): ForEach_NotifyMatching - walks list, calls virtual notify on matching entries
   AI name (med): Walks list, notifies entries matching key */

void ForEach_NotifyMatching(int param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 0x38);
  if (piVar1 != *(int **)(in_ECX + 0x38)) {
    do {
      if (((int *)piVar1[2])[3] == param_1) {
        (**(code **)(*(int *)piVar1[2] + 0x10))(0);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x38));
  }
  return;
}



// 00bce210  List_PopHeadAndFreeC

/* AI name (med): Unlinks list head and frees node if not sentinel */

void List_PopHeadAndFreeC(void)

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



// 00bce250  List_RemoveByKeyAndFree

/* AI guess (low): Check_FatalOnNull_00bce250 - Calls no-return helper on failure
   AI name (med): Finds matching list node, unlinks and frees it */

void List_RemoveByKeyAndFree(int *param_1)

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



// 00bce300  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x68,DAT_0127968c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0116641c,1);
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



// 00bce350  Dtor_CallBaseThenFatal_00bce350

/* AI name (med): calls base cleanup then fatal free helper */

void Dtor_CallBaseThenFatal_00bce350(void)

{
  int in_ECX;
  
  List_PopHeadAndFreeC();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00bce380  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_0127968c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0116641c,1);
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



// 00bce3d0  Obj_ClearListHeadAndFree

/* AI guess (low): Obj_CleanupAndFree - cleanup then frees pointer
   AI name (med): Clears list head B then frees owned pointer */

void Obj_ClearListHeadAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHeadB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00bce400  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_0127968c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0116641c,1);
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



// 00bce470  Wrap_ListRemoveByKey

/* AI guess (low): Wrap_Forward00bce250 - Thin wrapper forwarding to 00bce250
   AI name (med): Forwards byte key to list remove helper */

void Wrap_ListRemoveByKey(undefined1 param_1)

{
  List_RemoveByKeyAndFree(&param_1);
  return;
}



// 00bce480  Obj_InitAllocPtr

/* AI name (med): allocates object, stores pointer, zeroes count */

void Obj_InitAllocPtr(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bce4a0  Class_DestroyAndFree

/* AI name (med): calls cleanup then frees owned pointer */

void Class_DestroyAndFree(void)

{
  int in_ECX;
  
  List_PopHeadAndFreeC();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00bce4c0  List_PopFrontFree

/* AI name (med): unlinks head node and frees it */

void List_PopFrontFree(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  return;
}



// 00bce4f0  Obj_InitAllocNode

/* AI guess (low): Obj_InitAllocNode - allocates node, zeroes size fields
   AI name (med): Allocates node and zeroes size fields */

void Obj_InitAllocNode(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00bce510  Obj_ClearListHeadAndFree

/* AI guess (low): Wrap_Forward_bce040 - Forwards to FUN_00bce040
   AI guess (low): Obj_ClearListHeadAndFreeB - Clears list head and frees owned pointer
   AI name (med): Clears list head via helper, then frees owned pointer */

void Obj_ClearListHeadAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFreeHeadB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00bce570  DirectX::GenericInput::ctor_dtor

GenericInput * __thiscall DirectX::GenericInput::ctor_dtor(GenericInput *this)

{
  uint uVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 auStackY_b0 [128];
  undefined8 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c961;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  local_4 = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x38) = uVar2;
  *(undefined4 *)(this + 0x3c) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  DAT_01279680 = this;
  this[8] = (GenericInput)0x1;
  this[0x48] = (GenericInput)0x0;
  local_14 = w_QueryPerformanceCounter();
  fVar3 = (float10)Math_ScaleInt64ToFloat(&local_14);
  *(double *)(this + 0x10) = (double)fVar3;
  List_PopHeadAndFreeC();
  fVar3 = (float10)Timer_GetPerfCounterSeconds();
  *(double *)(this + 0x40) = (double)fVar3;
  ExceptionList = local_c;
  return this;
}



// 00bce630  DirectX::GenericInput::vf01

void __thiscall DirectX::GenericInput::vf01(void)

{
  return;
}



// 00bce640  DirectX::GenericInput::vf04

void __thiscall DirectX::GenericInput::vf04(void)

{
  return;
}



// 00bce650  DirectX::GenericInput::vf0B

void __thiscall DirectX::GenericInput::vf0B(void)

{
  return;
}



// 00bce660  DirectX::GenericInput::vf0D

void __thiscall DirectX::GenericInput::vf0D(void)

{
  return;
}



// 00bce670  DirectX::GenericInput::vf15

undefined1 __thiscall DirectX::GenericInput::vf15(void)

{
  return 0;
}



// 00bce680  DirectX::GenericInput::ctor_dtor

void __thiscall DirectX::GenericInput::ctor_dtor(GenericInput *this)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c9a1;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  DAT_01279680 = 0;
  iVar5 = 0;
  local_4 = 2;
  if (0 < *(int *)(this + 0x30)) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar5 * 4) + 0xc))(uVar3);
      puVar1 = *(undefined4 **)(*(int *)(this + 0x2c) + iVar5 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x30));
  }
  piVar2 = *(int **)(this + 0x38);
  piVar4 = (int *)*piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)(this + 0x38) + 4) = *(int *)(this + 0x38);
  *(undefined4 *)(this + 0x3c) = 0;
  if (piVar4 != *(int **)(this + 0x38)) {
    do {
      piVar2 = (int *)*piVar4;
      Mem_FreeOrRelease(piVar4,DAT_011e86d8);
      piVar4 = piVar2;
    } while (piVar2 != (int *)*(int *)(this + 0x38));
  }
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x38),DAT_011e86d8);
  *(undefined4 *)(this + 0x38) = 0;
  if (*(int *)(this + 0x2c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x2c),DAT_011e86d8);
  }
  piVar2 = *(int **)(this + 0x24);
  piVar4 = (int *)*piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)(this + 0x24) + 4) = *(int *)(this + 0x24);
  *(undefined4 *)(this + 0x28) = 0;
  if (piVar4 != *(int **)(this + 0x24)) {
    do {
      piVar2 = (int *)*piVar4;
      Mem_FreeOrRelease(piVar4,DAT_011e86d8);
      piVar4 = piVar2;
    } while (piVar2 != (int *)*(int *)(this + 0x24));
  }
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x24),DAT_011e86d8);
  *(undefined4 *)(this + 0x24) = 0;
  ExceptionList = local_c;
  return;
}



// 00bce790  DirectX::GenericInput::vf0E

void __thiscall DirectX::GenericInput::vf0E(GenericInput *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  double *pdVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_68;
  double local_60;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(this + 0x28) == 0) {
    iVar2 = 0;
    if (0 < *(int *)(this + 0x30)) {
      do {
        cVar1 = (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar2 * 4) + 8))();
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar2 * 4) + 0x20))();
          if (cVar1 != '\0') {
            (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar2 * 4) + 0x14))();
          }
          (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar2 * 4) + 0x10))();
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x30));
    }
  }
  else {
    puVar3 = (undefined4 *)(**(int **)(this + 0x24) + 8);
    pdVar5 = &local_60;
    for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pdVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      pdVar5 = (double *)((int)pdVar5 + 4);
    }
    local_68 = w_QueryPerformanceCounter();
    fVar6 = (float10)Math_ScaleInt64ToFloat(&local_68);
    if ((float10)local_60 <= fVar6 - (float10)*(double *)(this + 0x18)) {
      iVar2 = (int)local_58;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x20) = local_54
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x28) = local_50
      ;
      fVar7 = 0.0;
      if (local_4c <= 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = local_4c;
      }
      *(float *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 4) = fVar8;
      if (0.0 <= local_4c) {
        local_4c = 0.0;
      }
      else {
        local_4c = -0.0 - local_4c;
      }
      **(float **)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) = local_4c;
      if (local_48 <= 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = local_48;
      }
      *(float *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 8) = fVar8;
      if (0.0 <= local_48) {
        local_48 = 0.0;
      }
      else {
        local_48 = -0.0 - local_48;
      }
      *(float *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0xc) = local_48;
      if (local_44 <= 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = local_44;
      }
      *(float *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x14) = fVar8;
      if (0.0 <= local_44) {
        local_44 = 0.0;
      }
      else {
        local_44 = -0.0 - local_44;
      }
      *(float *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x10) = local_44;
      if (local_40 <= 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = local_40;
      }
      *(float *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x18) = fVar8;
      if (local_40 < 0.0) {
        fVar7 = -0.0 - local_40;
      }
      *(float *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x1c) = fVar7;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x5c) = local_3c
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x58) = local_38
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 100) = local_34;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x60) = local_30
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x48) = local_2c
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x4c) = local_28
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x50) = local_24
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x54) = local_20
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x44) = local_1c
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x40) = local_18
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x30) = local_14
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x34) = local_10
      ;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x38) = local_c;
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 0x2c) + iVar2 * 4) + 0xc) + 0x3c) = local_8;
      piVar4 = (int *)**(int **)(this + 0x24);
      if (piVar4 != *(int **)(this + 0x24)) {
        *(int *)piVar4[1] = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        Mem_FreeOrRelease(piVar4,DAT_011e86d8);
        *(int *)(this + 0x28) = *(int *)(this + 0x28) + -1;
      }
    }
  }
  piVar4 = (int *)**(int **)(this + 0x38);
  if (piVar4 != *(int **)(this + 0x38)) {
    do {
      (**(code **)(*(int *)piVar4[2] + 0x14))(param_2);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(this + 0x38));
  }
  return;
}



// 00bceb20  DirectX::GenericInput::vf00

GenericInput * __thiscall DirectX::GenericInput::vf00(GenericInput *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bceb50  List_AppendNodeAtEnd

/* AI guess (low): List_InsertNodeEnd - inserts node at list end
   AI name (med): Allocates node and appends at list end */

void List_AppendNodeAtEnd(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x38);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00bceb90  Obj_LazyCreateFromTemplate

/* AI name (med): Creates object once, copies 0x50-byte template */

void Obj_LazyCreateFromTemplate(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_8 [4];
  void *local_4;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    uVar1 = std::bad_alloc::ctor_dtor(&local_4,local_8,4,0x14,8,1);
    *(undefined4 *)(in_ECX + 0x20) = uVar1;
    memcpy(local_4,&DAT_01166428,0x50);
    (**(code **)(**(int **)(in_ECX + 0x20) + 4))();
  }
  return;
}



// 00bcec50  DirectX::JoystickSwitchBinding::vf02

float10 __thiscall DirectX::JoystickSwitchBinding::vf02(JoystickSwitchBinding *this)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_01279680 + 0x18))
                             (*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc),
                              *(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14));
  return (float10)(float)(fVar1 * (float10)*(float *)(this + 0x18));
}



// 00bcec90  DirectX::JoystickSwitchBinding::vf03

uint __thiscall DirectX::JoystickSwitchBinding::vf03(JoystickSwitchBinding *this)

{
  if (*(uint *)(this + 0x24) == 0) {
    this[0x28] = (JoystickSwitchBinding)0x0;
  }
  return *(uint *)(this + 0x24) & ~-(uint)(this[0x28] != (JoystickSwitchBinding)0x0);
}



// 00bcecb0  DirectX::JoystickSwitchBinding::vf04

void __thiscall DirectX::JoystickSwitchBinding::vf04(JoystickSwitchBinding *this,char param_2)

{
  if (param_2 == '\0') {
    this[0x28] = (JoystickSwitchBinding)0x1;
    return;
  }
  ForEach_NotifyMatching();
  return;
}



// 00bcecf0  DirectX::JoystickSwitchBinding::vf05

void __thiscall DirectX::JoystickSwitchBinding::vf05(JoystickSwitchBinding *this,float param_2)

{
  float fVar1;
  code *pcVar2;
  float10 fVar3;
  
  pcVar2 = *(code **)(*(int *)this + 8);
  *(float *)(this + 0x1c) = param_2 + *(float *)(this + 0x1c);
  fVar3 = (float10)(*pcVar2)();
  fVar1 = (float)fVar3;
  if (*(int *)(this + 0x24) == 2) {
    *(undefined4 *)(this + 0x24) = 3;
  }
  else if (*(int *)(this + 0x24) == 1) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  if (*(int *)(this + 0x24) == 0) {
    *(undefined4 *)(this + 0x38) = 0;
    if (fVar1 < *(float *)(this + 0x34)) {
      *(float *)(this + 0x34) = fVar1;
    }
    if ((1.0 <= fVar1) || (*(float *)(this + 0x2c) + *(float *)(this + 0x34) <= fVar1)) {
      *(undefined4 *)(this + 0x24) = 2;
      *(undefined4 *)(this + 0x1c) = 0;
      return;
    }
  }
  else if (*(int *)(this + 0x24) == 3) {
    *(undefined4 *)(this + 0x34) = 0x3f800000;
    if (*(float *)(this + 0x38) < fVar1) {
      *(float *)(this + 0x38) = fVar1;
    }
    if ((fVar1 <= 0.0) || (fVar1 <= *(float *)(this + 0x38) - *(float *)(this + 0x30))) {
      *(undefined4 *)(this + 0x24) = 1;
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x1c);
      *(undefined4 *)(this + 0x1c) = 0;
    }
  }
  return;
}



// 00bcee10  DirectX::JoystickRepeatingSwitchBinding::vf05

void __thiscall
DirectX::JoystickRepeatingSwitchBinding::vf05(JoystickRepeatingSwitchBinding *this,float param_2)

{
  float fVar1;
  
  JoystickSwitchBinding::vf05((JoystickSwitchBinding *)this,param_2);
  if (*(int *)(this + 0x24) == 2) {
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x3c);
    return;
  }
  if ((*(int *)(this + 0x24) == 3) &&
     (fVar1 = *(float *)(this + 0x44), *(float *)(this + 0x44) = fVar1 - param_2,
     fVar1 - param_2 <= 0.0)) {
    *(undefined4 *)(this + 0x24) = 2;
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x40);
  }
  return;
}



// 00bcee70  DirectX::MouseAxisBinding::vf02

float10 __thiscall DirectX::MouseAxisBinding::vf02(MouseAxisBinding *this)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_01279680 + 0x1c))
                             (*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
  return (float10)(float)(fVar1 * (float10)*(float *)(this + 0x18));
}



// 00bceea0  DirectX::MouseAxisBinding::vf01

float10 __thiscall DirectX::MouseAxisBinding::vf01(MouseAxisBinding *this)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_01279680 + 0x1c))
                             (*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc));
  return (float10)(float)(fVar1 * (float10)*(float *)(this + 0x18));
}



// 00bceed0  DirectX::JoystickAxisBinding::vf02

float10 __thiscall DirectX::JoystickAxisBinding::vf02(JoystickAxisBinding *this)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_01279680 + 0x14))
                             (*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc),
                              *(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x10),
                              *(undefined4 *)(this + 0x14));
  return (float10)(float)(fVar1 * (float10)*(float *)(this + 0x18));
}



// 00bcef10  DirectX::JoystickAxisBinding::vf01

float10 __thiscall
DirectX::JoystickAxisBinding::vf01(JoystickAxisBinding *this,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_01279680 + 0x14))
                             (*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc),
                              *(undefined4 *)(this + 0x1c),param_2,param_3);
  return (float10)(float)(fVar1 * (float10)*(float *)(this + 0x18));
}



// 00bcef50  DirectX::DeviceBinding::ctor_dtor

DeviceBinding * __thiscall DirectX::DeviceBinding::ctor_dtor(DeviceBinding *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6c9cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(param_2);
  ExceptionList = local_c;
  return this;
}



// 00bcf000  DirectX::DeviceValueBinding::vf00

DeviceValueBinding * __thiscall
DirectX::DeviceValueBinding::vf00(DeviceValueBinding *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = DeviceBinding::vftable;
  if (*(int *)(this + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 4) + -4,DAT_011e86d8);
    }
  }
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bcf050  DirectX::DeviceSwitchBinding::ctor_dtor

DeviceSwitchBinding * __thiscall
DirectX::DeviceSwitchBinding::ctor_dtor
          (DeviceSwitchBinding *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c9f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DeviceBinding::ctor_dtor((DeviceBinding *)this,param_2);
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0x14) = param_6;
  *(undefined4 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = param_4;
  *(undefined4 *)(this + 0x18) = param_7;
  *(undefined ***)this = vftable;
  local_4 = 0;
  List_AppendNodeAtEnd(this);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x28] = (DeviceSwitchBinding)0x0;
  ExceptionList = local_c;
  return this;
}



// 00bcf100  DirectX::DeviceBinding::ctor_dtor

void __thiscall DirectX::DeviceBinding::ctor_dtor(DeviceBinding *this)

{
  LONG LVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6ca28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = DeviceSwitchBinding::vftable;
  local_4 = 0;
  Wrap_ListRemoveByKey(this);
  *(undefined ***)this = vftable;
  if (*(int *)(this + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 4) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00bcf180  DirectX::JoystickSwitchBinding::ctor_dtor

JoystickSwitchBinding * __thiscall
DirectX::JoystickSwitchBinding::ctor_dtor
          (JoystickSwitchBinding *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  uint uVar1;
  float10 fVar2;
  void *pvVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6ca58;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  DeviceSwitchBinding::ctor_dtor
            ((DeviceSwitchBinding *)this,param_2,param_3,param_4,param_5,param_6,param_7);
  pvVar3 = *(void **)(this + 0x14);
  *(undefined4 *)(this + 0x2c) = param_8;
  *(undefined4 *)(this + 0x30) = param_9;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x38) = 0;
  local_4 = 0;
  fVar2 = (float10)(**(code **)(*DAT_01279680 + 0x18))
                             (*(undefined4 *)(this + 8),*(undefined4 *)(this + 0xc),
                              *(undefined4 *)(this + 0x10),pvVar3,uVar1);
  *(undefined4 *)(this + 0x24) = 0;
  *(float *)(this + 0x34) = (float)(fVar2 * (float10)*(float *)(this + 0x18));
  ExceptionList = pvVar3;
  return this;
}



// 00bcf250  DirectX::MouseAxisBinding::ctor_dtor

MouseAxisBinding * __thiscall
DirectX::MouseAxisBinding::ctor_dtor
          (MouseAxisBinding *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DeviceBinding::ctor_dtor((DeviceBinding *)this,param_2);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = param_4;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  *(undefined ***)this = vftable;
  return this;
}



// 00bcf2a0  DirectX::DeviceBinding::ctor_dtor

void __thiscall DirectX::DeviceBinding::ctor_dtor(DeviceBinding *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00bcf2e0  DirectX::MouseAxisBinding::vf00

MouseAxisBinding * __thiscall DirectX::MouseAxisBinding::vf00(MouseAxisBinding *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = DeviceBinding::vftable;
  if (*(int *)(this + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 4) + -4,DAT_011e86d8);
    }
  }
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bcf330  DirectX::DeviceAxisBinding::ctor_dtor

DeviceAxisBinding * __thiscall
DirectX::DeviceAxisBinding::ctor_dtor
          (DeviceAxisBinding *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  DeviceBinding::ctor_dtor((DeviceBinding *)this,param_2);
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0x14) = param_6;
  *(undefined4 *)(this + 0x1c) = param_8;
  *(undefined4 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0xc) = param_4;
  *(undefined4 *)(this + 0x18) = param_7;
  *(undefined ***)this = vftable;
  return this;
}



// 00bcf380  DirectX::DeviceAxisBinding::vf00

DeviceAxisBinding * __thiscall
DirectX::DeviceAxisBinding::vf00(DeviceAxisBinding *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = DeviceBinding::vftable;
  if (*(int *)(this + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 4) + -4,DAT_011e86d8);
    }
  }
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bcf3d0  DirectX::DeviceSwitchBinding::vf00

DeviceSwitchBinding * __thiscall
DirectX::DeviceSwitchBinding::vf00(DeviceSwitchBinding *this,byte param_2)

{
  DeviceBinding::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bcf400  DirectX::JoystickRepeatingSwitchBinding::ctor_dtor

JoystickRepeatingSwitchBinding * __thiscall
DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
          (JoystickRepeatingSwitchBinding *this,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5,undefined4 param_6,undefined4 param_7,
          undefined4 param_8,undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  JoystickSwitchBinding::ctor_dtor
            ((JoystickSwitchBinding *)this,param_2,param_3,param_4,param_7,param_8,param_9,param_10,
             param_11);
  *(undefined4 *)(this + 0x3c) = param_5;
  *(undefined4 *)(this + 0x40) = param_6;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x44) = 0;
  return this;
}



// 00bcf480  DirectX::JoystickRepeatingSwitchBinding::vf00

JoystickRepeatingSwitchBinding * __thiscall
DirectX::JoystickRepeatingSwitchBinding::vf00(JoystickRepeatingSwitchBinding *this,byte param_2)

{
  *(undefined ***)this = JoystickSwitchBinding::vftable;
  DeviceBinding::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00bcf500  ImageProcessing::Filter::vf00

float10 __thiscall ImageProcessing::Filter::vf00(void)

{
  return (float10)0;
}



// 00bcf750  Image_ApplyWeightedKernel

/* AI guess (low): Image_ApplyWeightedKernel - weighted kernel accumulation with clamp
   AI name (med): Weighted kernel accumulation over rows with clamp */

void Image_ApplyWeightedKernel
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int local_1c;
  float *local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_c = param_7;
  if (0 < param_7) {
    param_7 = 0;
    local_1c = param_2;
    do {
      local_10 = 0;
      if (0 < param_5) {
        iVar11 = local_1c;
        do {
          if (0 < param_6) {
            piVar12 = (int *)(param_3 + 4);
            local_18 = (float *)(param_1 + (param_7 + local_10) * 4);
            local_14 = param_6;
            do {
              iVar13 = piVar12[-1];
              iVar14 = 0;
              fVar15 = 0.0;
              if (3 < iVar13) {
                piVar9 = (int *)(*piVar12 + 8);
                iVar10 = (iVar13 - 4U >> 2) + 1;
                iVar14 = iVar10 * 4;
                do {
                  piVar1 = piVar9 + -2;
                  pfVar2 = (float *)(piVar9 + -1);
                  iVar8 = *piVar9;
                  pfVar3 = (float *)(piVar9 + 1);
                  piVar4 = piVar9 + 2;
                  pfVar5 = (float *)(piVar9 + 3);
                  piVar6 = piVar9 + 4;
                  pfVar7 = (float *)(piVar9 + 5);
                  piVar9 = piVar9 + 8;
                  iVar10 = iVar10 + -1;
                  fVar15 = *(float *)(iVar11 + *piVar1 * 4) * *pfVar2 + fVar15 +
                           *(float *)(iVar11 + iVar8 * 4) * *pfVar3 +
                           *(float *)(iVar11 + *piVar4 * 4) * *pfVar5 +
                           *(float *)(iVar11 + *piVar6 * 4) * *pfVar7;
                } while (iVar10 != 0);
              }
              if (iVar14 < iVar13) {
                piVar9 = (int *)(*piVar12 + iVar14 * 8);
                iVar13 = iVar13 - iVar14;
                do {
                  iVar14 = *piVar9;
                  pfVar2 = (float *)(piVar9 + 1);
                  piVar9 = piVar9 + 2;
                  iVar13 = iVar13 + -1;
                  fVar15 = *(float *)(iVar11 + iVar14 * 4) * *pfVar2 + fVar15;
                } while (iVar13 != 0);
              }
              if (0.0 <= fVar15) {
                if (1.0 < fVar15) {
                  fVar15 = 1.0;
                }
              }
              else {
                fVar15 = 0.0;
              }
              *local_18 = fVar15;
              local_18 = local_18 + param_5;
              piVar12 = piVar12 + 2;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          local_10 = local_10 + 1;
          iVar11 = iVar11 + param_4 * 4;
        } while (local_10 < param_5);
      }
      param_7 = param_7 + param_5 * param_6;
      local_1c = local_1c + param_4 * param_5 * 4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}



// 00bcf960  Image_ConvolveReflect

/* AI name (med): 2D convolution with reflected boundary indexing */

void Image_ConvolveReflect(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  float *local_14;
  int local_10;
  
  local_10 = param_5;
  iVar1 = param_6[1];
  iVar2 = param_6[2];
  if (0 < param_5) {
    param_5 = 0;
    do {
      local_20 = 0;
      if (0 < param_3) {
        do {
          local_18 = 0;
          if (0 < param_4) {
            local_14 = (float *)(param_1 + (param_5 + local_20) * param_4 * 4);
            do {
              iVar3 = param_6[2];
              iVar5 = 0;
              fVar10 = 0.0;
              if (0 < iVar3) {
                iVar4 = param_6[1];
                local_28 = local_20 - iVar2 / 2;
                local_24 = 0;
                do {
                  iVar8 = 0;
                  if (0 < iVar4) {
                    do {
                      if ((((iVar8 < 0) || (iVar5 < 0)) || (iVar4 <= iVar8)) ||
                         ((iVar3 <= iVar5 || (*param_6 == 0)))) {
                        fVar9 = 0.0;
                      }
                      else {
                        fVar9 = *(float *)(*param_6 + (local_24 + iVar8) * 4);
                      }
                      iVar7 = local_28;
                      while( true ) {
                        for (; iVar7 < 0; iVar7 = -iVar7) {
                        }
                        if (iVar7 < param_3) break;
                        iVar7 = (param_3 * 2 - iVar7) + -1;
                      }
                      iVar6 = (local_18 - iVar1 / 2) + iVar8;
                      while( true ) {
                        for (; iVar6 < 0; iVar6 = -iVar6) {
                        }
                        if (iVar6 < param_4) break;
                        iVar6 = (param_4 * 2 - iVar6) + -1;
                      }
                      iVar8 = iVar8 + 1;
                      fVar10 = *(float *)(param_2 + ((param_5 + iVar7) * param_4 + iVar6) * 4) *
                               fVar9 + fVar10;
                    } while (iVar8 < iVar4);
                  }
                  local_28 = local_28 + 1;
                  local_24 = local_24 + iVar4;
                  iVar5 = iVar5 + 1;
                } while (iVar5 < iVar3);
                if (0.0 <= fVar10) {
                  if (1.0 < fVar10) {
                    fVar10 = 1.0;
                  }
                }
                else {
                  fVar10 = 0.0;
                }
              }
              local_18 = local_18 + 1;
              *local_14 = fVar10;
              local_14 = local_14 + 1;
            } while (local_18 < param_4);
          }
          local_20 = local_20 + 1;
        } while (local_20 < param_3);
      }
      param_5 = param_5 + param_3;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}



// 00bcfd90  ImageProcessing::Lanczos3::vf00

float10 __thiscall ImageProcessing::Lanczos3::vf00(Lanczos3 *this,float param_2)

{
  float fVar1;
  float10 fVar2;
  float local_c;
  
  if (param_2 < 0.0) {
    param_2 = -0.0 - param_2;
  }
  fVar1 = *(float *)(this + 4);
  if (fVar1 <= param_2) {
    return (float10)0;
  }
  if (param_2 * 3.1415927 == 0.0) {
    local_c = 1.0;
  }
  else {
    fVar2 = (float10)_CIsin();
    local_c = (float)fVar2 / (param_2 * 3.1415927);
  }
  fVar1 = (param_2 / fVar1) * 3.1415927;
  if (fVar1 == 0.0) {
    return (float10)(local_c * 1.0);
  }
  fVar2 = (float10)_CIsin();
  return (float10)(((float)fVar2 / fVar1) * local_c);
}



// 00bcfeb0  Buf_FreeAndResetFields

/* AI guess (low): Buf_FreeAndResetG - Frees pointer and zeroes three fields
   AI name (med): Frees pointer and zeroes three fields */

void Buf_FreeAndResetFields(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = 0;
  return;
}



// 00bcfee0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int *in_ECX;
  undefined **local_c [3];
  
  in_ECX[2] = param_1;
  in_ECX[1] = param_2;
  lVar1 = (ulonglong)(uint)(param_1 * param_2) * 4;
  iVar2 = Mem_AllocWithTlsHeap
                    ((uint)lVar1 | -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0),DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011664dc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = iVar2;
  return;
}



// 00bcff90  Math_Exp

/* AI name (med): Exponential via CIexp */

void Math_Exp(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6ca88;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  iVar4 = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = 0;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(1,param_1);
  if (0 < param_1) {
    do {
      iVar3 = *in_ECX;
      if (((iVar3 != 0) && (-1 < iVar4)) && (iVar4 < in_ECX[2] * in_ECX[1])) {
        fVar5 = (float10)_CIexp(uVar2);
        *(float *)(iVar3 + iVar4 * 4) = ((float)fVar5 * 0.3989423) / param_2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1);
  }
  iVar4 = 0;
  fVar6 = 0.0;
  if (3 < param_1) {
    iVar3 = 2;
    do {
      if (((iVar4 < 0) || (in_ECX[1] <= iVar4)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *(float *)(*in_ECX + iVar4 * 4);
      }
      if (((iVar3 + -1 < 0) || (in_ECX[1] <= iVar3 + -1)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = *(float *)(*in_ECX + 4 + iVar4 * 4);
      }
      if ((((iVar3 < 0) || (in_ECX[1] <= iVar3)) || (in_ECX[2] < 1)) || (*in_ECX == 0)) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = *(float *)(*in_ECX + 8 + iVar4 * 4);
      }
      if (((iVar3 + 1 < 0) || (in_ECX[1] <= iVar3 + 1)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = *(float *)(*in_ECX + 0xc + iVar4 * 4);
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 4;
      fVar6 = fVar9 + fVar8 + fVar7 + fVar10 + fVar6;
    } while (iVar4 < param_1 + -3);
  }
  for (; iVar4 < param_1; iVar4 = iVar4 + 1) {
    if (((iVar4 < 0) || (in_ECX[1] <= iVar4)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
      fVar10 = 0.0;
    }
    else {
      fVar10 = *(float *)(*in_ECX + iVar4 * 4);
    }
    fVar6 = fVar10 + fVar6;
  }
  iVar4 = 0;
  if (3 < param_1) {
    iVar3 = 2;
    do {
      if ((((iVar4 < 0) || (in_ECX[1] <= iVar4)) || (in_ECX[2] < 1)) || (*in_ECX == 0)) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *(float *)(*in_ECX + iVar4 * 4);
      }
      if (((*in_ECX != 0) && (-1 < iVar4)) && (iVar4 < in_ECX[2] * in_ECX[1])) {
        *(float *)(*in_ECX + iVar4 * 4) = fVar10 / fVar6;
      }
      iVar1 = iVar3 + -1;
      if (((iVar1 < 0) || (in_ECX[1] <= iVar1)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *(float *)(*in_ECX + 4 + iVar4 * 4);
      }
      if (((*in_ECX != 0) && (-1 < iVar1)) && (iVar1 < in_ECX[2] * in_ECX[1])) {
        *(float *)(*in_ECX + 4 + iVar4 * 4) = fVar10 / fVar6;
      }
      if (((iVar3 < 0) || (in_ECX[1] <= iVar3)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *(float *)(*in_ECX + 8 + iVar4 * 4);
      }
      if (((*in_ECX != 0) && (-1 < iVar3)) && (iVar3 < in_ECX[2] * in_ECX[1])) {
        *(float *)(*in_ECX + 8 + iVar4 * 4) = fVar10 / fVar6;
      }
      iVar1 = iVar3 + 1;
      if ((((iVar1 < 0) || (in_ECX[1] <= iVar1)) || (in_ECX[2] < 1)) || (*in_ECX == 0)) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *(float *)(*in_ECX + 0xc + iVar4 * 4);
      }
      if (((*in_ECX != 0) && (-1 < iVar1)) && (iVar1 < in_ECX[2] * in_ECX[1])) {
        *(float *)(*in_ECX + 0xc + iVar4 * 4) = fVar10 / fVar6;
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 4;
    } while (iVar4 < param_1 + -3);
  }
  for (; iVar4 < param_1; iVar4 = iVar4 + 1) {
    if (((iVar4 < 0) || (in_ECX[1] <= iVar4)) || ((in_ECX[2] < 1 || (*in_ECX == 0)))) {
      fVar10 = 0.0;
    }
    else {
      fVar10 = *(float *)(*in_ECX + iVar4 * 4);
    }
    if (((*in_ECX != 0) && (-1 < iVar4)) && (iVar4 < in_ECX[2] * in_ECX[1])) {
      *(float *)(*in_ECX + iVar4 * 4) = fVar10 / fVar6;
    }
  }
  ExceptionList = local_c;
  return;
}



// 00bd0360  Math_PowFloat

/* AI name (med): CIpow float power call */

void Math_PowFloat(void)

{
  int iVar1;
  float10 fVar2;
  
  if (DAT_01989780 == '\0') {
    iVar1 = 0;
    do {
      (&DAT_01989380)[iVar1] = (float)iVar1 / 255.0;
      fVar2 = (float10)_CIpow();
      iVar1 = iVar1 + 1;
      *(float *)(&DAT_01988f7c + iVar1 * 4) = (float)fVar2;
    } while (iVar1 < 0x100);
    DAT_01989780 = '\x01';
  }
  return;
}



// 00bd03d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  longlong lVar1;
  rsize_t _DstSize;
  int iVar2;
  undefined4 *_Src;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined **local_c [3];
  
  iVar2 = (int)param_2;
  iVar10 = (int)param_2 * param_4;
  uVar8 = iVar10 * param_3;
  lVar1 = (ulonglong)uVar8 * 4;
  _Src = (undefined4 *)
         Mem_AllocWithTlsHeap
                   (-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_011e86d8);
  if (_Src == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011664dc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  if (param_4 != 0) {
    local_24 = param_1;
    local_1c = param_4;
    puVar6 = _Src;
    do {
      if (param_3 != 0) {
        param_2 = local_24;
        local_20 = param_3;
        do {
          puVar3 = param_2;
          iVar9 = iVar2;
          if (3 < iVar2) {
            iVar11 = (iVar2 - 4U >> 2) + 1;
            iVar9 = iVar2 + iVar11 * -4;
            puVar7 = puVar6;
            do {
              puVar4 = puVar3 + param_4;
              *puVar7 = *puVar3;
              puVar6 = puVar7 + 4;
              puVar5 = puVar4 + param_4;
              puVar7[1] = *puVar4;
              puVar7[2] = *puVar5;
              puVar3 = puVar5 + param_4 + param_4;
              iVar11 = iVar11 + -1;
              puVar7[3] = puVar5[param_4];
              puVar7 = puVar6;
            } while (iVar11 != 0);
          }
          for (; 0 < iVar9; iVar9 = iVar9 + -1) {
            *puVar6 = *puVar3;
            puVar6 = puVar6 + 1;
            puVar3 = puVar3 + param_4;
          }
          param_2 = param_2 + iVar10;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
      local_24 = local_24 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  _DstSize = uVar8 * 4;
  memcpy_s(param_1,_DstSize,_Src,_DstSize);
  Mem_FreeOrRelease(_Src,DAT_011e86d8);
  return;
}



// 00bd0550  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  longlong lVar1;
  rsize_t _DstSize;
  int iVar2;
  undefined4 *_Src;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined **local_c [3];
  
  iVar2 = (int)param_2;
  iVar8 = (int)param_2 * param_4;
  uVar6 = iVar8 * param_3;
  lVar1 = (ulonglong)uVar6 * 4;
  _Src = (undefined4 *)
         Mem_AllocWithTlsHeap
                   (-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_011e86d8);
  if (_Src == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011664dc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  if (param_4 != 0) {
    local_1c = param_4;
    puVar4 = param_1;
    local_24 = _Src;
    do {
      if (param_3 != 0) {
        param_2 = local_24;
        local_20 = param_3;
        do {
          puVar3 = param_2;
          iVar7 = iVar2;
          if (3 < iVar2) {
            iVar9 = (iVar2 - 4U >> 2) + 1;
            iVar7 = iVar2 + iVar9 * -4;
            puVar5 = puVar4;
            do {
              puVar4 = puVar5 + 4;
              *puVar3 = *puVar5;
              puVar3 = puVar3 + param_4;
              *puVar3 = puVar5[1];
              puVar3 = puVar3 + param_4;
              *puVar3 = puVar5[2];
              puVar3[param_4] = puVar5[3];
              puVar3 = puVar3 + param_4 + param_4;
              iVar9 = iVar9 + -1;
              puVar5 = puVar4;
            } while (iVar9 != 0);
          }
          for (; 0 < iVar7; iVar7 = iVar7 + -1) {
            *puVar3 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar3 = puVar3 + param_4;
          }
          param_2 = param_2 + iVar8;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
      local_24 = local_24 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  _DstSize = uVar6 * 4;
  memcpy_s(param_1,_DstSize,_Src,_DstSize);
  Mem_FreeOrRelease(_Src,DAT_011e86d8);
  return;
}



// 00bd06d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  rsize_t _DstSize;
  longlong lVar1;
  int iVar2;
  undefined4 *_Src;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *local_20;
  int local_1c;
  undefined **local_c [3];
  
  iVar2 = (int)param_2;
  uVar6 = (int)param_2 * param_4 * param_3;
  lVar1 = (ulonglong)uVar6 * 4;
  _Src = (undefined4 *)
         Mem_AllocWithTlsHeap
                   (-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_011e86d8);
  if (_Src == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011664dc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  if (param_4 != 0) {
    iVar7 = (int)param_2 * param_3;
    local_1c = param_4;
    puVar4 = param_1;
    local_20 = _Src;
    do {
      if (param_3 != 0) {
        param_2 = local_20;
        param_4 = param_3;
        do {
          puVar3 = param_2;
          iVar8 = iVar2;
          if (3 < iVar2) {
            iVar9 = (iVar2 - 4U >> 2) + 1;
            iVar8 = iVar2 + iVar9 * -4;
            puVar5 = puVar4;
            do {
              puVar4 = puVar5 + 4;
              *puVar3 = *puVar5;
              puVar3 = puVar3 + param_3;
              *puVar3 = puVar5[1];
              puVar3 = puVar3 + param_3;
              *puVar3 = puVar5[2];
              puVar3[param_3] = puVar5[3];
              puVar3 = puVar3 + param_3 + param_3;
              iVar9 = iVar9 + -1;
              puVar5 = puVar4;
            } while (iVar9 != 0);
          }
          for (; 0 < iVar8; iVar8 = iVar8 + -1) {
            *puVar3 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar3 = puVar3 + param_3;
          }
          param_2 = param_2 + 1;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      local_20 = local_20 + iVar7;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  _DstSize = uVar6 * 4;
  memcpy_s(param_1,_DstSize,_Src,_DstSize);
  Mem_FreeOrRelease(_Src,DAT_011e86d8);
  return;
}



// 00bd0850  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(uint param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  int local_34;
  int local_28;
  undefined **local_c [3];
  
  fVar2 = (float)param_2 / (float)(int)param_1;
  piVar5 = (int *)Mem_AllocWithTlsHeap
                            (-(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) |
                             (uint)((ulonglong)param_1 * 8),DAT_011e86d8);
  if (piVar5 == (int *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011664dc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  if (1.0 < fVar2) {
    fVar4 = (float)param_3[1] * fVar2;
    local_34 = Mem_AllocWithTlsHeap();
    if (local_34 == 0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011664dc,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    local_28 = 0;
    if (0 < (int)param_1) {
      piVar8 = piVar5;
      do {
        fVar3 = (float)local_28 * fVar2 + (fVar2 - 1.0) * 0.5;
        dVar12 = (double)(fVar3 + fVar4);
        uVar10 = (uint)((ulonglong)dVar12 >> 0x20) & 0x80000000;
        dVar11 = (double)((ulonglong)uVar10 << 0x20 | 0x4330000000000000);
        dVar11 = (dVar12 + dVar11) - dVar11;
        *piVar8 = 0;
        piVar8[1] = local_34;
        ceil((double)(fVar3 - fVar4));
        for (iVar6 = Math_RoundDoubleToInt64();
            iVar6 <= (int)(dVar11 - (double)(-(ulonglong)
                                              ((double)((ulonglong)uVar10 << 0x20) < dVar11 - dVar12
                                              ) & 0x3ff0000000000000)); iVar6 = iVar6 + 1) {
          piVar1 = (int *)(piVar8[1] + *piVar8 * 8);
          *piVar8 = *piVar8 + 1;
          iVar7 = iVar6;
          while( true ) {
            for (; iVar7 < 0; iVar7 = -iVar7) {
            }
            if (iVar7 < param_2) break;
            iVar7 = (param_2 * 2 - iVar7) + -1;
          }
          *piVar1 = iVar7;
          fVar9 = (float10)(**(code **)*param_3)();
          piVar1[1] = (int)(float)(fVar9 * (float10)(1.0 / fVar2));
        }
        local_34 = local_34 + ((int)fVar4 * 2 + 1) * 8;
        local_28 = local_28 + 1;
        piVar8 = piVar8 + 2;
      } while (local_28 < (int)param_1);
    }
  }
  return piVar5;
}



// 00bd0b10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
               undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
               char param_11)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined **local_c [3];
  
  iVar2 = ctor_dtor(param_3,param_8,param_10);
  if ((param_2 != param_3) || (iVar3 = iVar2, param_7 != param_8)) {
    iVar3 = ctor_dtor(param_2,param_7,param_10);
  }
  lVar1 = (ulonglong)(uint)(param_3 * param_5 * param_7) * 4;
  iVar4 = Mem_AllocWithTlsHeap
                    (-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011664dc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  Image_ApplyWeightedKernel(iVar4,param_6,iVar2,param_8,param_7,param_3,param_5);
  Image_ApplyWeightedKernel(param_1,iVar4,iVar3,param_7,param_3,param_2,param_5);
  if (param_11 != '\0') {
    ctor_dtor(param_1,param_3,param_2,param_5);
  }
  if (iVar3 != iVar2) {
    Mem_FreeOrRelease(*(undefined4 *)(iVar3 + 4),DAT_011e86d8);
    Mem_FreeOrRelease(iVar3,DAT_011e86d8);
  }
  Mem_FreeOrRelease(*(undefined4 *)(iVar2 + 4),DAT_011e86d8);
  Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  return;
}



// 00bd0c50  Vector_FreeAndClearF

/* AI name (med): frees buffer, zeroes three fields */

void Vector_FreeAndClearF(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = 0;
  return;
}



// 00bd0dd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1,int *param_2)

{
  size_t _Size;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint unaff_EBX;
  undefined **unaff_EBP;
  undefined **ppuVar5;
  uint uVar6;
  void *_Src;
  void *_Src_00;
  char unaff_retaddr;
  int iStack_24;
  void *pvStack_20;
  undefined **local_1c;
  uint local_18;
  undefined1 local_14 [8];
  int *piStack_c;
  int iStack_8;
  void *pvStack_4;
  
  ppuVar5 = (undefined **)(param_2[2] - *param_2);
  uVar6 = param_2[3] - param_2[1];
  local_1c = ppuVar5;
  local_18 = uVar6;
  (**(code **)(*param_1 + 0x34))(param_1,local_14,param_2,0);
  iStack_8 = iStack_24;
  if ((char)pvStack_4 != '\0') {
    pvStack_4 = (void *)Mem_AllocWithTlsHeap
                                  (-(uint)((int)(ZEXT48(ppuVar5) * 4 >> 0x20) != 0) |
                                   (uint)(ZEXT48(ppuVar5) * 4),DAT_011e86d8);
    iVar2 = iStack_8;
    if (pvStack_4 == (void *)0x0) {
      std::exception::exception((exception *)&local_1c,&PTR_s_bad_allocation_011664dc,1);
      local_1c = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_1c,(ThrowInfo *)&DAT_01050758);
    }
    uVar3 = uVar6 >> 1;
    if (uVar3 != 0) {
      _Size = (int)ppuVar5 * 4;
      _Src = (void *)((uVar6 - 1) * iStack_8 + (int)pvStack_20);
      _Src_00 = pvStack_20;
      do {
        memcpy(pvStack_4,_Src_00,_Size);
        memcpy(_Src_00,_Src,_Size);
        memcpy(_Src,pvStack_4,_Size);
        _Src_00 = (void *)((int)_Src_00 + iStack_8);
        _Src = (void *)((int)_Src - iVar2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      ppuVar5 = unaff_EBP;
      uVar6 = unaff_EBX;
    }
    Mem_FreeOrRelease(pvStack_4,DAT_011e86d8);
    param_1 = piStack_c;
  }
  if ((unaff_retaddr != '\0') && (uVar6 != 0)) {
    pvStack_4 = (void *)uVar6;
    do {
      uVar6 = 0;
      if ((uint)ppuVar5 >> 1 != 0) {
        puVar4 = (undefined4 *)((int)pvStack_20 + (int)ppuVar5 * 4 + -4);
        do {
          uVar1 = *(undefined4 *)((int)pvStack_20 + uVar6 * 4);
          *(undefined4 *)((int)pvStack_20 + uVar6 * 4) = *puVar4;
          *puVar4 = uVar1;
          uVar6 = uVar6 + 1;
          puVar4 = puVar4 + -1;
        } while (uVar6 < (uint)ppuVar5 >> 1);
      }
      pvStack_20 = (void *)((int)pvStack_20 + iStack_8);
      pvStack_4 = (void *)((int)pvStack_4 - 1);
    } while (pvStack_4 != (void *)0x0);
    pvStack_4 = (void *)0x0;
    param_1 = piStack_c;
  }
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}



// 00bd0f40  Gfx_CopyCubeMapFaces_00bd0f40

/* AI name (high): loops six faces with D3DX surface copy */

void Gfx_CopyCubeMapFaces_00bd0f40(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_8 [2];
  undefined1 auStack_6 [6];
  
  iVar1 = 0;
  do {
    piVar3 = param_1;
    iVar4 = iVar1;
    (**(code **)(*param_1 + 0x48))(param_1,iVar1,param_2,local_8);
    (**(code **)(*param_3 + 0x48))(param_3,iVar1,param_4,local_8 + -0xc);
    piVar2 = (int *)0x0;
    D3DXLoadSurfaceFromSurface(piVar3,0,0,iVar4,0,0,0xffffffff,0);
    (**(code **)(*piVar2 + 8))(piVar2);
    (**(code **)(*piVar2 + 8))(piVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return;
}



// 00bd11a0  Texture_LoadVolumeFromMemory

/* AI name (high): D3DXLoadVolumeFromMemory upload path */

void Texture_LoadVolumeFromMemory(int *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 uStack_40;
  undefined1 local_3c [20];
  undefined1 auStack_28 [16];
  int iStack_18;
  undefined4 *puStack_10;
  
  uStack_70 = local_3c;
  piStack_74 = param_1;
  (**(code **)(*param_1 + 0x20))();
  puVar2 = auStack_28;
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x30))(param_1,puVar2);
  (**(code **)(*param_1 + 0x34))(param_1,local_3c + -0x30,0,0);
  if (((iStack_18 == 0) && (puStack_10 == (undefined4 *)0x0)) || (puStack_10 == (undefined4 *)0x0))
  {
    piStack_74 = (int *)0x0;
    uStack_70 = (undefined1 *)0x0;
  }
  else {
    piStack_74 = (int *)*puStack_10;
    uStack_70 = (undefined1 *)puStack_10[1];
  }
  D3DXLoadVolumeFromMemory(param_1,0,iStack_18,puVar2,uStack_40,piVar1,0,0,&piStack_74,1,0);
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}



// 00bd1cd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (void *param_1,void *param_2,int param_3,int param_4,int param_5,float param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int local_44;
  int local_3c;
  float *local_38;
  int local_34;
  float *local_30;
  int local_24;
  int local_20;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cab8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = -(int)((param_6 / 3.0) * -6.0);
  uVar2 = iVar3 + 1;
  if ((uVar2 & 1) == 0) {
    uVar2 = iVar3 + 2;
  }
  if ((int)uVar2 < 2) {
    memcpy(param_1,param_2,param_3 * param_4 * param_5 * 4);
    ExceptionList = local_c;
    return;
  }
  Math_Exp(uVar2,param_6 / 3.0);
  iVar7 = param_3 * param_4;
  lVar1 = (ulonglong)(uint)(iVar7 * param_5) * 4;
  local_4 = 0;
  iVar3 = Mem_AllocWithTlsHeap
                    (-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011664dc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  if (param_5 == 4) {
    local_44 = 3;
  }
  else {
    local_44 = param_5;
  }
  if (0 < local_44) {
    param_6 = 0.0;
    local_30 = (float *)local_44;
    do {
      local_34 = 0;
      if (0 < param_3) {
        do {
          local_3c = 0;
          if (0 < param_4) {
            iVar8 = ((int)param_6 + local_34) * param_4;
            local_38 = (float *)(iVar3 + iVar8 * 4);
            do {
              iVar6 = 0;
              fVar9 = 0.0;
              if (0 < local_20) {
                do {
                  if ((((iVar6 < 0) || (local_20 <= iVar6)) || (local_1c < 1)) || (local_24 == 0)) {
                    fVar10 = 0.0;
                  }
                  else {
                    fVar10 = *(float *)(local_24 + iVar6 * 4);
                  }
                  iVar4 = (local_3c - local_20 / 2) + iVar6;
                  while( true ) {
                    for (; iVar4 < 0; iVar4 = -iVar4) {
                    }
                    if (iVar4 < param_4) break;
                    iVar4 = (param_4 * 2 - iVar4) + -1;
                  }
                  iVar6 = iVar6 + 1;
                  fVar9 = *(float *)((int)param_2 + (iVar4 + iVar8) * 4) * fVar10 + fVar9;
                } while (iVar6 < local_20);
                if (0.0 <= fVar9) {
                  if (1.0 < fVar9) {
                    fVar9 = 1.0;
                  }
                }
                else {
                  fVar9 = 0.0;
                }
              }
              *local_38 = fVar9;
              local_3c = local_3c + 1;
              local_38 = local_38 + 1;
            } while (local_3c < param_4);
          }
          local_34 = local_34 + 1;
        } while (local_34 < param_3);
      }
      param_6 = (float)((int)param_6 + param_3);
      local_30 = (float *)((int)local_30 + -1);
    } while (local_30 != (float *)0x0);
  }
  if (0 < local_44) {
    iVar8 = 0;
    local_34 = local_44;
    do {
      param_6 = 0.0;
      if (0 < param_3) {
        do {
          iVar6 = 0;
          if (0 < param_4) {
            local_30 = (float *)((int)param_1 + (iVar8 + (int)param_6) * param_4 * 4);
            do {
              iVar4 = 0;
              fVar9 = 0.0;
              if (0 < local_20) {
                do {
                  if (((iVar4 < 0) || (local_20 <= iVar4)) || ((local_1c < 1 || (local_24 == 0)))) {
                    fVar10 = 0.0;
                  }
                  else {
                    fVar10 = *(float *)(local_24 + iVar4 * 4);
                  }
                  iVar5 = ((int)param_6 - local_20 / 2) + iVar4;
                  while( true ) {
                    for (; iVar5 < 0; iVar5 = -iVar5) {
                    }
                    if (iVar5 < param_3) break;
                    iVar5 = (param_3 * 2 - iVar5) + -1;
                  }
                  iVar4 = iVar4 + 1;
                  fVar9 = *(float *)(iVar3 + ((iVar5 + iVar8) * param_4 + iVar6) * 4) * fVar10 +
                          fVar9;
                } while (iVar4 < local_20);
                if (0.0 <= fVar9) {
                  if (1.0 < fVar9) {
                    fVar9 = 1.0;
                  }
                }
                else {
                  fVar9 = 0.0;
                }
              }
              *local_30 = fVar9;
              local_30 = local_30 + 1;
              iVar6 = iVar6 + 1;
            } while (iVar6 < param_4);
          }
          param_6 = (float)((int)param_6 + 1);
        } while ((int)param_6 < param_3);
      }
      iVar8 = iVar8 + param_3;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  if (param_5 == 4) {
    memcpy((void *)((int)param_1 + iVar7 * 0xc),(void *)((int)param_2 + iVar7 * 0xc),iVar7 * 4);
  }
  Mem_FreeOrRelease(iVar3,DAT_011e86d8);
  if (local_24 != 0) {
    Mem_FreeOrRelease(local_24,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00bd2630  Texture_SaveFramesToTga

/* AI name (high): saves each frame to name_index.tga */

void Texture_SaveFramesToTga(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  undefined4 unaff_EDI;
  LONG *lpAddend;
  int *piVar7;
  undefined1 auStack_12 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6caf0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = (**(code **)(*param_1 + 0x34))(param_1,DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  iVar1 = *param_1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puStack_8 = (undefined1 *)0x0;
  Str_StripFileExtension();
  iVar6 = 0;
  if (0 < iVar4) {
    do {
      param_1 = (int *)0x0;
      puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
      String_FormatVarArgs(&param_1,"%s_%d.tga",iVar1,iVar6);
      piVar7 = piVar2;
      (**(code **)(*piVar2 + 0x48))(piVar2,iVar6,auStack_12 + -6);
      puVar3 = puStack_8;
      D3DXSaveSurfaceToFileA(puStack_8,2,unaff_EDI,0,0);
      (**(code **)(*piVar7 + 8))(piVar7);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if (puVar3 != (undefined1 *)0x0) {
        lpAddend = (LONG *)((int)puVar3 - 4);
        LVar5 = InterlockedDecrement(lpAddend);
        if (LVar5 == 0) {
          Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease(iVar1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// 00bd2750  Gfx_DumpCubeFacesToTga_00bd2750

/* AI name (high): writes debug TGA files per cube face via D3DX */

void Gfx_DumpCubeFacesToTga_00bd2750(int *param_1)

{
  uint uVar1;
  int iVar2;
  LONG LVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack00000000;
  int *piVar6;
  undefined1 auStack_12 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cb18;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*param_1 + 0x34))(param_1,uVar1);
  iVar4 = 0;
  if (0 < iVar2) {
    iVar5 = 0;
    while( true ) {
      do {
        puStack_8 = (undefined1 *)0x0;
        String_FormatVarArgs(&uStack00000000,"c:\\debug_%d_d.tga",iVar4,iVar5);
        piVar6 = param_1;
        (**(code **)(*param_1 + 0x48))(param_1,iVar5,iVar4,auStack_12 + -6);
        D3DXSaveSurfaceToFileA(pvStack_10,2,uVar1,0,0);
        (**(code **)(*piVar6 + 8))(piVar6);
        puStack_8 = (undefined1 *)0xffffffff;
        if (pvStack_10 != (void *)0x0) {
          LVar3 = InterlockedDecrement((LONG *)((int)pvStack_10 + -4));
          if (LVar3 == 0) {
            Mem_FreeOrRelease((LONG *)((int)pvStack_10 + -4),DAT_011e86d8);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 6);
      iVar4 = iVar4 + 1;
      if (iVar2 <= iVar4) break;
      iVar5 = 0;
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// 00bd2840  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  LONG LVar3;
  int iVar4;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 auStack_8c [2];
  undefined1 auStack_8a [2];
  undefined **appuStack_88 [3];
  Stream aSStack_7c [8];
  Stream aSStack_74 [28];
  undefined4 local_58 [5];
  void *apvStack_44 [2];
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cb66;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 == (undefined4 *)0x0) {
    param_2 = local_58;
  }
  D3DXGetImageInfoFromFileA(param_1,param_2,DAT_01106d90 ^ (uint)(auStack_8c + -0xc));
  if (param_2[4] == 0x14) {
    param_2[4] = 0x16;
  }
  IO::File::ctor_dtor((File *)apvStack_44);
  local_c = (void *)0x0;
  String_AssignCStr(param_1);
  local_c._0_1_ = 1;
  uVar2 = String_AssignFromUtf8(auStack_8c + -4,auStack_8c + -8);
  local_c = (void *)CONCAT31(local_c._1_3_,2);
  File_OpenWithReadOnlyPrompt(uVar2,0x80000000,1,3,0x8000000,0);
  if (unaff_EBP != 0) {
    LVar3 = InterlockedDecrement((LONG *)(unaff_EBP + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(unaff_EBP + -4,DAT_011e86d8);
    }
  }
  local_c = (void *)((uint)local_c & 0xffffff00);
  if (unaff_ESI != 0) {
    LVar3 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(unaff_ESI + -4,DAT_011e86d8);
    }
  }
  iVar1 = (iStack_38 - iStack_34) + iStack_2c;
  iVar4 = Mem_AllocWithTlsHeap(iVar1,DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception((exception *)appuStack_88,&PTR_s_bad_allocation_011664dc,1);
    appuStack_88[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_88,(ThrowInfo *)&DAT_01050758);
  }
  IO::File::vf06((File *)apvStack_44,iVar4,(iStack_38 - iStack_34) + iStack_2c);
  IO::Stream::ctor_dtor(aSStack_7c,iVar4,iVar1,0);
  uVar2 = 2;
  local_c = (void *)CONCAT31(local_c._1_3_,3);
  (**(code **)(*DAT_0127967c + 0x1c))
            (aSStack_7c,*param_2,param_2[1],1,0,param_2[4],2,0xffffffff,0xffffffff,0,0,auStack_8c);
  Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  uStack_3c = 0xffffffff;
  IO::Stream::ctor_dtor(aSStack_74);
  ExceptionList = apvStack_44[0];
  return uVar2;
}



// 00bd2a40  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,uint *param_2)

{
  LONG LVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  undefined4 uVar4;
  uint *puVar5;
  Stream *pSVar6;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int iStack_8c;
  undefined **appuStack_88 [3];
  File aFStack_7c [28];
  void *pvStack_60;
  undefined4 uStack_58;
  Stream aSStack_4c [36];
  uint local_28 [7];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cbb6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 == (uint *)0x0) {
    param_2 = local_28;
  }
  D3DXGetImageInfoFromFileA();
  if (param_2[4] == 0x14) {
    param_2[4] = 0x16;
  }
  IO::File::ctor_dtor(aFStack_7c);
  local_c = (void *)0x0;
  String_AssignCStr();
  local_c._0_1_ = 1;
  iStack_b4 = 0xbd2acb;
  uStack_c0 = String_AssignFromUtf8();
  iStack_b4 = 3;
  uStack_b8 = 1;
  uStack_bc = 0x80000000;
  local_c = (void *)CONCAT31(local_c._1_3_,2);
  uStack_c4 = 0xbd2af0;
  File_OpenWithReadOnlyPrompt();
  if (iStack_8c != 0) {
    LVar1 = InterlockedDecrement((LONG *)(iStack_8c + -4));
    if (LVar1 == 0) {
      iStack_b4 = 0xbd2b1c;
      Mem_FreeOrRelease();
    }
  }
  local_c = (void *)((uint)local_c & 0xffffff00);
  if (unaff_ESI != 0) {
    LVar1 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
    if (LVar1 == 0) {
      iStack_b4 = 0xbd2b4a;
      Mem_FreeOrRelease();
    }
  }
  iStack_b4 = 0xbd2b66;
  iVar2 = Mem_AllocWithTlsHeap();
  if (iVar2 == 0) {
    iStack_b4 = 0xbd2b7d;
    std::exception::exception((exception *)appuStack_88,&PTR_s_bad_allocation_011664dc,1);
    appuStack_88[0] = vftable;
                    /* WARNING: Subroutine does not return */
    iStack_b4 = 0xbd2b94;
    _CxxThrowException(appuStack_88,(ThrowInfo *)&DAT_01050758);
  }
  iStack_b4 = 0xbd2bab;
  IO::File::vf06(aFStack_7c);
  uStack_b8 = 0xbd2bb8;
  iStack_b4 = iVar2;
  IO::Stream::ctor_dtor(aSStack_4c);
  uStack_c4 = param_2[4];
  iStack_b4 = 0;
  uStack_b8 = 0xffffffff;
  uStack_bc = 0xffffffff;
  uStack_c0 = 2;
  uStack_c8 = 0;
  pSVar6 = aSStack_4c;
  local_c = (void *)CONCAT31(local_c._1_3_,3);
  (**(code **)(*DAT_0127967c + 0x1c))(pSVar6,*param_2,param_2[1],1);
  Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  uVar3 = param_2[1] >> 2;
  param_2[1] = uVar3;
  *param_2 = uVar3;
  puVar5 = &uStack_c4;
  uVar4 = 2;
  (**(code **)(*DAT_0127967c + 0xe0))(uVar3,1,0,param_2[4],2,puVar5);
  func_0x00bd0fc0(puVar5,0,pSVar6,0);
  (**(code **)(*DAT_0127967c + 0xd8))(pSVar6);
  uStack_58 = 0xffffffff;
  IO::Stream::ctor_dtor((Stream *)&uStack_c8);
  ExceptionList = pvStack_60;
  return uVar4;
}



// 00bd2c90  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint auStack_d0 [8];
  int iStack_8c;
  undefined **appuStack_88 [3];
  File aFStack_7c [20];
  void *pvStack_68;
  undefined4 uStack_60;
  Stream aSStack_4c [36];
  uint local_28 [7];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cc06;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 == (uint *)0x0) {
    param_2 = local_28;
  }
  D3DXGetImageInfoFromFileA();
  if (param_2[4] == 0x14) {
    param_2[4] = 0x16;
  }
  IO::File::ctor_dtor(aFStack_7c);
  local_c = (void *)0x0;
  String_AssignCStr();
  local_c._0_1_ = 1;
  auStack_d0[7] = 0xbd2d1b;
  auStack_d0[4] = String_AssignFromUtf8();
  auStack_d0[7] = 3;
  auStack_d0[6] = 1;
  auStack_d0[5] = 0x80000000;
  local_c = (void *)CONCAT31(local_c._1_3_,2);
  auStack_d0[3] = 0xbd2d40;
  File_OpenWithReadOnlyPrompt();
  if (iStack_8c != 0) {
    LVar3 = InterlockedDecrement((LONG *)(iStack_8c + -4));
    if (LVar3 == 0) {
      auStack_d0[7] = 0xbd2d6c;
      Mem_FreeOrRelease();
    }
  }
  local_c = (void *)((uint)local_c & 0xffffff00);
  if (unaff_ESI != 0) {
    LVar3 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
    if (LVar3 == 0) {
      auStack_d0[7] = 0xbd2d9a;
      Mem_FreeOrRelease();
    }
  }
  auStack_d0[7] = 0xbd2db6;
  iVar4 = Mem_AllocWithTlsHeap();
  if (iVar4 == 0) {
    auStack_d0[7] = 0xbd2dcd;
    std::exception::exception((exception *)appuStack_88,&PTR_s_bad_allocation_011664dc,1);
    appuStack_88[0] = vftable;
                    /* WARNING: Subroutine does not return */
    auStack_d0[7] = 0xbd2de4;
    _CxxThrowException(appuStack_88,(ThrowInfo *)&DAT_01050758);
  }
  auStack_d0[7] = 0xbd2dfb;
  IO::File::vf06(aFStack_7c);
  auStack_d0[6] = 0xbd2e08;
  auStack_d0[7] = iVar4;
  IO::Stream::ctor_dtor(aSStack_4c);
  auStack_d0[3] = param_2[4];
  auStack_d0[7] = 0;
  auStack_d0[6] = 0xffffffff;
  auStack_d0[5] = 0xffffffff;
  auStack_d0[4] = 2;
  auStack_d0[0] = param_2[1];
  auStack_d0[2] = 0;
  auStack_d0[1] = 1;
  local_c = (void *)CONCAT31(local_c._1_3_,3);
  (**(code **)(*DAT_0127967c + 0x1c))(aSStack_4c,*param_2);
  Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  uVar1 = param_2[1];
  uVar2 = *param_2;
  uVar6 = param_2[4];
  uVar7 = 2;
  uVar5 = 0;
  (**(code **)(*DAT_0127967c + 0xec))(uVar1,uVar1,uVar2 / uVar1,1,0,uVar6,2,auStack_d0 + 3);
  *param_2 = uVar1;
  param_2[1] = uVar1;
  param_2[2] = uVar2 / uVar1;
  func_0x00bd1300(uVar6,0,uVar7,0);
  (**(code **)(*DAT_0127967c + 0xd8))(uVar7);
  uStack_60 = 0xffffffff;
  IO::Stream::ctor_dtor((Stream *)auStack_d0);
  ExceptionList = pvStack_68;
  return uVar5;
}



// 00bd3130  Thunk_CallVtable58

/* AI name (high): forwards argument through vtable slot 0x58 */

void Thunk_CallVtable58(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x58))(param_2);
  return;
}



// 00bd3150  Stub_Empty

/* AI name (high): empty body */

void Stub_Empty(void)

{
  return;
}



// 00bd3180  Obj_ReleaseOptionalSubsystem

/* AI guess (low): Cleanup_OptionalSubsystem - tears down subsystem if field set
   AI name (med): Tears down optional subsystem when field set */

void Obj_ReleaseOptionalSubsystem(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    return;
  }
  Obj_ReleaseOrFree();
  return;
}



// 00bd3190  Thunk_ForwardInner

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_005d4120
   AI name (med): Single forwarding call to FUN_005d4120 */

void Thunk_ForwardInner(void)

{
  Obj_UpdateCachedFlags();
  return;
}



// 00bd31a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_c [3];
  
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  iVar1 = Mem_AllocWithTlsHeap(0xab8,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01166534,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = AIMap_InitPathObjects();
  *(undefined4 *)(in_ECX + 0x28) = uVar2;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 4) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 8) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0xc) = DAT_01279ce4;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x10) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x14) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x18) = DAT_01279ce4;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x1c) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x20) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x24) = DAT_01279ce4;
  return;
}



// 00bd32f0  Track_ComputeDirectionToTarget

/* AI name (med): Computes distance and direction to tracked target */

void Track_ComputeDirectionToTarget(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *in_ECX;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_ECX[0xb] == 0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    in_ECX[7] = (int)DAT_01279cdc;
    in_ECX[8] = (int)DAT_01279ce0;
    in_ECX[9] = (int)DAT_01279ce4;
    cVar5 = CS_TryEnterWithTls();
    if (cVar5 != '\0') {
      iVar6 = in_ECX[10];
      if (*(int *)(iVar6 + 0x164) == 2) {
        Stub_NoOp_005d3b30();
        if ((*(int *)(iVar6 + 0xa4c) != 0) &&
           (iVar6 = (*(int *)(iVar6 + 0xa50) - *(int *)(iVar6 + 0xa4c)) / 0x24, 1 < iVar6)) {
          iVar6 = iVar6 + -1;
          in_ECX[0xb] = iVar6;
          while (iVar6 != 0) {
            iVar6 = in_ECX[10];
            iVar3 = *(int *)(*in_ECX + 0x1d8);
            Stub_NoOp_005d3b30();
            cVar5 = AIMap_GetPositionInfo
                              (param_1,*(int *)(iVar6 + 0xa4c) + in_ECX[0xb] * 0x24 + 0x14,
                               *(undefined4 *)(iVar3 + 0x178),0);
            if (cVar5 == '\0') break;
            in_ECX[0xb] = in_ECX[0xb] + -1;
            iVar6 = in_ECX[0xb];
          }
          iVar6 = in_ECX[10];
          Stub_NoOp_005d3b30();
          iVar3 = in_ECX[0xb];
          iVar4 = *(int *)(iVar6 + 0xa4c);
          fVar1 = *(float *)(iVar4 + 0x18 + iVar3 * 0x24);
          iVar6 = *(int *)(iVar4 + 0x1c + iVar3 * 0x24);
          fVar2 = *(float *)(*(int *)(*in_ECX + 0x1d8) + 0x14c);
          in_ECX[7] = *(int *)(iVar4 + 0x14 + iVar3 * 0x24);
          in_ECX[8] = (int)(fVar2 + fVar1);
          in_ECX[9] = iVar6;
        }
      }
      w_LeaveCriticalSection();
    }
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if ((((float)in_ECX[7] != DAT_01279cdc) || ((float)in_ECX[8] != DAT_01279ce0)) ||
     ((float)in_ECX[9] != DAT_01279ce4)) {
    local_18 = (float)in_ECX[7] - *param_1;
    local_14 = (float)in_ECX[8] - param_1[1];
    local_10 = (float)in_ECX[9] - param_1[2];
    Vec3_ToYawPitch(&local_18);
    *param_2 = local_c;
    param_2[1] = local_8;
    param_2[2] = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
    return;
  }
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *param_2 = DAT_01279d90;
  param_2[1] = DAT_01279d94;
  param_2[2] = DAT_01279d98;
  return;
}



// 00bd3630  Obj_BeginStateTransitionFromBounds

/* AI guess (low): Unk_BuildObjects - Builds objects via many helpers
   AI guess (low): Obj_BuildBoundsAndUpdate - Builds bounds objects via many helper calls
   AI name (med): Resets bounds, begins state transition, updates locked state */

void Obj_BeginStateTransitionFromBounds
               (int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_100 [2];
  undefined1 auStack_fe [2];
  int local_fc;
  undefined1 local_e0 [4];
  int local_dc;
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cc3b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_100 + -0x10);
  ExceptionList = &local_c;
  *in_ECX = param_1;
  if (*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) {
    iVar1 = **(int **)(DAT_01279d80 + 0x3c0);
    iVar4 = *(int *)(param_1[0x76] + 0x178);
    if (iVar1 != 0) {
      if (((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 3)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      if (*(char *)(iVar1 + 0x14 + iVar4) != '\0') {
        Bounds_ResetMinMax(uVar2);
        Obj_SearchRankIfValid(param_2,*(undefined4 *)(param_1[0x76] + 0x178),local_e0,1,1);
        if (local_dc != -1) {
          Bounds_ResetMinMax(uVar2);
          Obj_SearchRankIfValid(param_3,*(undefined4 *)(param_1[0x76] + 0x178),local_100,1,0);
          if (((local_fc != -1) && (*(int *)(in_ECX[10] + 0x164) != 1)) &&
             (*(int *)(in_ECX[10] + 0xb0) != 0)) {
            Obj_ResetDefaults();
            uVar9 = 0x461c3c00;
            uVar8 = 0xfa;
            uVar7 = 0;
            uVar6 = 0;
            uVar5 = 0;
            local_4 = 0;
            uVar3 = (**(code **)(*param_1 + 0x154))(0,0,0,0xfa,0x461c3c00);
            Obj_BeginStateTransition
                      (local_100,local_e0,&DAT_010f4004,param_4,uVar3,uVar5,uVar6,uVar7,uVar8,uVar9)
            ;
            in_ECX[4] = *param_3;
            in_ECX[5] = param_3[1];
            in_ECX[6] = param_3[2];
            in_ECX[1] = *param_2;
            in_ECX[2] = param_2[1];
            in_ECX[3] = param_2[2];
            Obj_TryUpdateStateLocked(local_c0);
            in_ECX[0xb] = 0;
            local_4 = 0xffffffff;
            Vec_DestroyElements();
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00bd38c0  Havok::hk_00bd38c0

void Havok::hk_00bd38c0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  *(undefined2 *)(in_ECX + 1) = *(undefined2 *)(param_1 + 1);
  *(undefined2 *)((int)in_ECX + 6) = *(undefined2 *)((int)param_1 + 6);
  *(undefined2 *)(in_ECX + 2) = *(undefined2 *)(param_1 + 2);
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  return;
}



// 00bd3980  Params_InitDefaults

/* AI guess (low): Ctor_ParamDefaults - Zeroes object, sets default floats
   AI name (med): Zeroes object and sets default float values */

void Params_InitDefaults(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0xffff;
  *(undefined2 *)((int)in_ECX + 6) = 0xffff;
  *(undefined2 *)(in_ECX + 2) = 0xffff;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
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
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x3f333333;
  in_ECX[0x18] = 0xbdcccccd;
  in_ECX[0x19] = 0xbf800000;
  in_ECX[0x1a] = 0x3f800000;
  in_ECX[0x1b] = 0x3f000000;
  in_ECX[0x1c] = 0x3f4ccccd;
  return;
}



// 00bd3ad0  Params_SetDefaultFloats

/* AI guess (low): Init_SetDefaultsFloat - sets default float values 0.2 and 1.0
   AI name (med): Sets default float values 0.2 and 1.0 */

void Params_SetDefaultFloats(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x60) = 1;
  *(undefined4 *)(in_ECX + 0x68) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x78) = 0x3f800000;
  return;
}



// 00bd3b10  Physics_SweepHitTest

/* AI guess (low): Physics_SweepHitTest - Transforms two body frames and tests contact along sweep
   direction
   AI name (med): Transforms body frames, tests contact along sweep */

void Physics_SweepHitTest
               (undefined1 *param_1,int *param_2,float *param_3,float *param_4,float *param_5,
               float *param_6)

{
  uint uVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int in_ECX;
  float unaff_EDI;
  float fVar5;
  undefined4 uStack_88;
  undefined1 *puStack_84;
  byte bVar6;
  byte bVar7;
  undefined4 uStack_74;
  float local_70;
  float local_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 local_20 [28];
  
  local_70 = *(float *)(in_ECX + 0x7c);
  local_58 = *(float *)(in_ECX + 0x80);
  local_5c = local_58 + local_70;
  *param_6 = 0.0;
  param_6[2] = 0.0;
  param_6[3] = 0.0;
  local_6c = 3.40282e+38;
  local_58 = -0.0 - local_58;
  param_6[1] = 1.0;
  local_40 = *(float *)(in_ECX + 0x40) * local_58 + *param_3;
  local_3c = *(float *)(in_ECX + 0x44) * local_58 + param_3[1];
  local_38 = *(float *)(in_ECX + 0x48) * local_58 + param_3[2];
  local_34 = *(float *)(in_ECX + 0x4c) * local_58 + param_3[3];
  local_50 = local_70 * *(float *)(in_ECX + 0x40) + *param_3;
  local_4c = *(float *)(in_ECX + 0x44) * local_70 + param_3[1];
  puStack_84 = local_20;
  uStack_88 = &local_6c;
  local_48 = *(float *)(in_ECX + 0x48) * local_70 + param_3[2];
  local_44 = *(float *)(in_ECX + 0x4c) * local_70 + param_3[3];
  puVar3 = (undefined1 *)(**(code **)(*param_2 + 4))((int)&uStack_74 + 3,&local_50,&local_40);
  fStack_54 = *param_4;
  fVar5 = 3.40282e+38;
  uStack_88 = (float *)(CONCAT13(*puVar3,(undefined3)uStack_88) & 0xff00ffff);
  uVar1 = (uint)uStack_88;
  fStack_68 = 3.40282e+38;
  uStack_74 = 8;
  if (0.001 < ABS(fStack_54 - *param_3)) {
    uStack_74 = 0;
  }
  bVar7 = 4;
  if (0.001 < ABS(param_4[1] - param_3[1])) {
    bVar7 = 0;
  }
  bVar6 = 2;
  if (0.001 < ABS(param_4[2] - param_3[2])) {
    bVar6 = 0;
  }
  if ((byte)(bVar6 | bVar7 | (byte)uStack_74) == 0xe) {
    uStack_88._2_1_ = '\0';
    cVar2 = uStack_88._2_1_;
    uStack_88 = (float *)uVar1;
  }
  else {
    fStack_64 = local_6c * *(float *)(in_ECX + 0x40) + fStack_54;
    fStack_60 = *(float *)(in_ECX + 0x44) * local_6c + param_4[1];
    local_5c = *(float *)(in_ECX + 0x48) * local_6c + param_4[2];
    local_58 = *(float *)(in_ECX + 0x4c) * local_6c + param_4[3];
    fStack_54 = *(float *)(in_ECX + 0x40) * (float)puStack_84 + fStack_54;
    local_50 = *(float *)(in_ECX + 0x44) * (float)puStack_84 + param_4[1];
    local_4c = *(float *)(in_ECX + 0x48) * (float)puStack_84 + param_4[2];
    local_48 = *(float *)(in_ECX + 0x4c) * (float)puStack_84 + param_4[3];
    pcVar4 = (char *)(**(code **)(*param_2 + 4))
                               ((int)&uStack_88 + 2,&fStack_54,&fStack_64,&local_6c,&local_44);
    cVar2 = *pcVar4;
    if (cVar2 == '\0') {
      fVar5 = fStack_68;
    }
    else {
      fVar5 = (-0.0 - ((-0.0 - (local_40 * ((fStack_60 - local_50) * local_6c + local_50) +
                                ((fStack_64 - fStack_54) * local_6c + fStack_54) * local_44 +
                               local_3c * ((local_5c - local_4c) * local_6c + local_4c))) +
                      (*(float *)(in_ECX + 0x44) * (float)puStack_84 + param_3[1]) * local_40 +
                      (*(float *)(in_ECX + 0x40) * (float)puStack_84 + *param_3) * local_44 +
                      (*(float *)(in_ECX + 0x48) * (float)puStack_84 + param_3[2]) * local_3c)) /
              ((*(float *)(in_ECX + 0x44) * local_40 + *(float *)(in_ECX + 0x40) * local_44 +
               *(float *)(in_ECX + 0x48) * local_3c) * (-0.0 - local_70));
    }
  }
  if (uStack_88._3_1_ == '\0') {
    if (cVar2 == '\0') {
      *param_1 = 0;
      return;
    }
  }
  else if (unaff_EDI <= fVar5) {
    *param_6 = local_34;
    param_6[1] = fStack_30;
    param_6[2] = fStack_2c;
    local_38 = fStack_28;
    goto LAB_00bd41b2;
  }
  param_6[2] = local_3c;
  *param_6 = local_44;
  param_6[1] = local_40;
  unaff_EDI = fVar5;
LAB_00bd41b2:
  param_6[3] = local_38;
  fVar5 = -0.0 - (unaff_EDI * local_70 - (float)puStack_84);
  *param_5 = fVar5 * *(float *)(in_ECX + 0x40) + *param_3;
  param_5[1] = *(float *)(in_ECX + 0x44) * fVar5 + param_3[1];
  param_5[2] = *(float *)(in_ECX + 0x48) * fVar5 + param_3[2];
  param_5[3] = *(float *)(in_ECX + 0x4c) * fVar5 + param_3[3];
  *param_1 = 1;
  return;
}



// 00bd4280  Havok::hkFootPlacementIkSolver::ctor_dtor

void Havok::hkFootPlacementIkSolver::ctor_dtor(int param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  hk_00bd38c0(param_1);
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x28] = *(undefined4 *)(param_1 + 0x30);
  in_ECX[0x29] = *(undefined4 *)(param_1 + 0x34);
  in_ECX[0x2a] = *(undefined4 *)(param_1 + 0x38);
  in_ECX[0x2b] = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x2c] = 0;
  return;
}



// 00bd4300  Havok::hkFootPlacementIkSolver::vf00

void Havok::hkFootPlacementIkSolver::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00bd4340  Light_ComputeCoefficients

/* AI guess (low): Compute_LightingCoefficients - Computes lighting or basis coefficients from
   inputs
   AI name (med): Lighting coefficients from inverse frame quaternion */

void Light_ComputeCoefficients(float *param_1,float *param_2,int param_3)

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
  int iVar10;
  float *pfVar11;
  char *pcVar12;
  int in_ECX;
  float fVar13;
  bool local_f1;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined1 local_a5;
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
  undefined1 local_20 [28];
  
  pfVar1 = param_1 + 0xc;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  Math_QuatToInverseMatrix(pfVar1);
  fVar2 = *(float *)(in_ECX + 0xdc);
  local_d0 = 0xbf000000;
  uStack_cc = 0xbf000000;
  uStack_c8 = 0xbf000000;
  uStack_c4 = 0xbf000000;
  fVar5 = fVar2 * fVar2;
  fVar3 = *(float *)(in_ECX + 0xd8);
  fVar4 = *(float *)(in_ECX + 0xd4);
  fVar13 = fVar4 * *(float *)(in_ECX + 0x44) + *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x40)
           + fVar3 * *(float *)(in_ECX + 0x48);
  local_90 = fVar4 * *(float *)(in_ECX + 0x48) - fVar3 * *(float *)(in_ECX + 0x44);
  fVar8 = local_90 * fVar2 +
          *(float *)(in_ECX + 0xd0) * fVar13 + *(float *)(in_ECX + 0x40) * (fVar5 + -0.5);
  fVar9 = (*(float *)(in_ECX + 0x40) * fVar3 - *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x48)
          ) * fVar2 + fVar4 * fVar13 + *(float *)(in_ECX + 0x44) * (fVar5 + -0.5);
  fVar3 = (*(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x40) * fVar4
          ) * fVar2 + fVar3 * fVar13 + *(float *)(in_ECX + 0x48) * (fVar5 + -0.5);
  fVar2 = fVar2 * 0.0 + fVar2 * fVar13 + *(float *)(in_ECX + 0x4c) * (fVar5 + -0.5);
  fVar8 = fVar8 + fVar8;
  fVar9 = fVar9 + fVar9;
  fVar3 = fVar3 + fVar3;
  fVar2 = fVar2 + fVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  fVar4 = *(float *)(in_ECX + 0x54) * param_1[1] + *param_1 * *(float *)(in_ECX + 0x50) +
          *(float *)(in_ECX + 0x58) * param_1[2];
  if ((*(byte *)((int)*(short *)(in_ECX + 0x18) + *(int *)(param_3 + 0x1c)) & 2) != 0) {
    Skel_UpdateFlaggedBones((int)*(short *)(in_ECX + 0x18));
  }
  iVar10 = (int)*(short *)(in_ECX + 0x18);
  if ((*(byte *)(iVar10 + *(int *)(param_3 + 0x1c)) & 2) == 0) {
    pfVar11 = (float *)(iVar10 * 0x30 + *(int *)(param_3 + 0x10));
  }
  else {
    pfVar11 = (float *)Skel_UpdateFlaggedBones(iVar10);
  }
  local_c0 = *pfVar11;
  local_bc = pfVar11[1];
  local_b8 = pfVar11[2];
  local_b4 = pfVar11[3];
  local_50 = pfVar11[4];
  local_4c = pfVar11[5];
  local_48 = pfVar11[6];
  local_44 = pfVar11[7];
  local_40 = pfVar11[8];
  local_3c = pfVar11[9];
  local_38 = pfVar11[10];
  local_34 = pfVar11[0xb];
  local_60 = local_c0;
  local_5c = local_bc;
  local_58 = local_b8;
  local_54 = local_b4;
  Math_ApplyQuatDelta(pfVar1,&local_c0);
  local_f1 = *(char *)(param_1 + 0x18) != '\0';
  if (local_f1) {
    Math_ApplyQuatDelta(&local_60,in_ECX + 0x30);
    Math_ApplyQuatDelta(pfVar1,local_30);
    pcVar12 = (char *)Physics_SweepHitTest
                                (&local_a5,param_1[0x19],&local_80,local_20,&local_a0,&local_d0);
    if (*pcVar12 != '\0') {
      *(undefined1 *)(param_2 + 1) = 1;
      local_64 = *(float *)(in_ECX + 0x44) * local_9c + *(float *)(in_ECX + 0x40) * local_a0 +
                 *(float *)(in_ECX + 0x48) * local_98;
      *param_2 = local_64 -
                 (*(float *)(in_ECX + 0x44) * param_1[0xd] + *pfVar1 * *(float *)(in_ECX + 0x40) +
                  *(float *)(in_ECX + 0x48) * param_1[0xe] + *(float *)(in_ECX + 0x60));
      uStack_c4 = 0;
      fVar13 = -0.0 - local_64;
      local_84 = *(float *)(in_ECX + 0x4c) * fVar13 + local_94;
      fVar5 = 1.0 - (fVar4 - *(float *)(in_ECX + 100)) /
                    (*(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 100));
      if (fVar5 < param_1[0x1e]) {
        fVar5 = param_1[0x1e];
      }
      if (param_1[0x1d] < fVar5) {
        fVar5 = param_1[0x1d];
      }
      local_a4 = local_64;
      if (*(float *)(in_ECX + 0x90) != 0.0) {
        fVar6 = *(float *)(in_ECX + 0x94);
        if (fVar6 <= local_64) {
          fVar7 = param_1[0x1b];
        }
        else {
          fVar7 = param_1[0x1c];
        }
        local_a4 = fVar7 * fVar5 * (local_64 - fVar6) + fVar6;
      }
      local_a0 = *(float *)(in_ECX + 0x40) * local_a4 +
                 fVar13 * *(float *)(in_ECX + 0x40) + local_a0;
      local_9c = *(float *)(in_ECX + 0x44) * local_a4 +
                 *(float *)(in_ECX + 0x44) * fVar13 + local_9c;
      local_98 = *(float *)(in_ECX + 0x48) * local_a4 +
                 *(float *)(in_ECX + 0x48) * fVar13 + local_98;
      local_94 = *(float *)(in_ECX + 0x4c) * local_a4 + local_84;
      Math_ApplyQuatDelta(in_ECX + 0xc0,&local_a0);
      fVar4 = fVar4 - *(float *)(in_ECX + 0x60);
      local_90 = fVar4 * fVar8 + local_90;
      local_8c = fVar9 * fVar4 + local_8c;
      local_88 = fVar3 * fVar4 + local_88;
      local_b4 = fVar2 * fVar4 + local_84;
      fVar2 = *(float *)(in_ECX + 0x54) * local_8c + *(float *)(in_ECX + 0x50) * local_90 +
              *(float *)(in_ECX + 0x58) * local_88;
      if (fVar2 <= *(float *)(in_ECX + 0x6c)) {
        if (*(float *)(in_ECX + 0x70) <= fVar2) {
          *param_2 = 0.0;
        }
        else {
          fVar2 = *(float *)(in_ECX + 0x70) - fVar2;
          local_90 = fVar2 * *(float *)(in_ECX + 0x50) + local_90;
          local_8c = *(float *)(in_ECX + 0x54) * fVar2 + local_8c;
          local_88 = *(float *)(in_ECX + 0x58) * fVar2 + local_88;
          local_b4 = *(float *)(in_ECX + 0x5c) * fVar2 + local_b4;
          *param_2 = fVar2;
        }
      }
      else {
        fVar2 = *(float *)(in_ECX + 0x6c) - fVar2;
        local_90 = *(float *)(in_ECX + 0x50) * fVar2 + local_90;
        local_8c = *(float *)(in_ECX + 0x54) * fVar2 + local_8c;
        local_88 = *(float *)(in_ECX + 0x58) * fVar2 + local_88;
        local_b4 = *(float *)(in_ECX + 0x5c) * fVar2 + local_b4;
        *param_2 = fVar2;
      }
      *(float *)(in_ECX + 0xb0) =
           *(float *)(in_ECX + 0x54) * (local_8c - local_bc) +
           (local_90 - local_c0) * *(float *)(in_ECX + 0x50) +
           *(float *)(in_ECX + 0x58) * (local_88 - local_b8);
      goto LAB_00bd4ebe;
    }
    local_f1 = false;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  local_d0 = *(undefined4 *)(in_ECX + 0xa0);
  fVar5 = *(float *)(in_ECX + 0xb0);
  uStack_cc = *(undefined4 *)(in_ECX + 0xa4);
  uStack_c8 = *(undefined4 *)(in_ECX + 0xa8);
  uStack_c4 = *(undefined4 *)(in_ECX + 0xac);
  local_90 = fVar5 * fVar8 + local_c0;
  local_8c = fVar9 * fVar5 + local_bc;
  local_88 = fVar3 * fVar5 + local_b8;
  local_b4 = fVar2 * fVar5 + local_b4;
  local_64 = (*(float *)(in_ECX + 0x44) * local_7c + *(float *)(in_ECX + 0x40) * local_80 +
              *(float *)(in_ECX + 0x48) * local_78 + fVar5) - fVar4;
  *param_2 = 0.0;
  local_a4 = local_64;
LAB_00bd4ebe:
  *(bool *)(in_ECX + 0xb4) = local_f1;
  *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(in_ECX + 0xf0);
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(in_ECX + 0xf4);
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(in_ECX + 0xf8);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(in_ECX + 0xfc);
  *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(in_ECX + 0x104);
  *(undefined4 *)(in_ECX + 0xf0) = local_d0;
  *(undefined4 *)(in_ECX + 0xf4) = uStack_cc;
  *(undefined4 *)(in_ECX + 0xf8) = uStack_c8;
  *(undefined4 *)(in_ECX + 0xfc) = uStack_c4;
  *(float *)(in_ECX + 0x100) = local_64;
  *(float *)(in_ECX + 0x104) = local_a4;
  *(float *)(in_ECX + 0x110) = local_90;
  *(float *)(in_ECX + 0x114) = local_8c;
  *(float *)(in_ECX + 0x118) = local_88;
  *(float *)(in_ECX + 0x11c) = local_b4;
  return;
}



// 00bd4f80  Fx_UpdateFadeState

/* AI guess (low): Fx_UpdateFadeState_00bd4f80 - fades intensity, builds effect parameters, body cut
   AI name (med): Fades intensity and builds effect parameters (truncated) */

void Fx_UpdateFadeState(int param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int in_ECX;
  float fVar7;
  undefined1 local_85;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0xb4) == '\0') {
    fVar7 = 0.0;
  }
  else {
    fVar7 = 1.0;
  }
  fVar7 = (fVar7 - *(float *)(in_ECX + 0x90)) * *(float *)(param_1 + 0x68) +
          *(float *)(in_ECX + 0x90);
  *(float *)(in_ECX + 0x90) = fVar7;
  if (fVar7 < 0.01) {
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  if (*(float *)(in_ECX + 0x90) <= 0.0) {
    *param_2 = 0;
  }
  local_28 = *(float *)(in_ECX + 0x90);
  if (0.0 < local_28) {
    local_40 = *(undefined4 *)(in_ECX + 0x20);
    local_50 = *(undefined2 *)(in_ECX + 0x14);
    local_4e = *(undefined2 *)(in_ECX + 0x16);
    local_4c = *(undefined2 *)(in_ECX + 0x18);
    local_3c = *(undefined4 *)(in_ECX + 0x24);
    local_38 = *(undefined4 *)(in_ECX + 0x28);
    local_34 = *(undefined4 *)(in_ECX + 0x2c);
    local_20 = *(undefined4 *)(in_ECX + 0x110);
    local_1c = *(undefined4 *)(in_ECX + 0x114);
    local_18 = *(undefined4 *)(in_ECX + 0x118);
    local_14 = *(undefined4 *)(in_ECX + 0x11c);
    local_2c = *(undefined4 *)(in_ECX + 0x78);
    local_30 = *(undefined4 *)(in_ECX + 0x74);
    local_24 = local_28;
    Physics_JointSolverProfileStep(&local_85,&local_50,param_3);
    fVar7 = *(float *)(in_ECX + 0xdc);
    fVar4 = fVar7 * fVar7;
    fVar1 = *(float *)(in_ECX + 0xd4);
    fVar2 = *(float *)(in_ECX + 0xd8);
    fVar5 = *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x40) +
            fVar1 * *(float *)(in_ECX + 0x44) + fVar2 * *(float *)(in_ECX + 0x48);
    local_74 = fVar7 * fVar5 + *(float *)(in_ECX + 0x4c) * (fVar4 + -0.5);
    fVar3 = *(float *)(in_ECX + 0xd0);
    local_60 = (*(float *)(in_ECX + 0x48) * fVar1 - *(float *)(in_ECX + 0x44) * fVar2) * fVar7 +
               *(float *)(in_ECX + 0xd0) * fVar5 + *(float *)(in_ECX + 0x40) * (fVar4 + -0.5);
    fStack_5c = (*(float *)(in_ECX + 0x40) * fVar2 - fVar3 * *(float *)(in_ECX + 0x48)) * fVar7 +
                fVar1 * fVar5 + *(float *)(in_ECX + 0x44) * (fVar4 + -0.5);
    fStack_58 = (fVar3 * *(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x40) * fVar1) * fVar7 +
                fVar2 * fVar5 + *(float *)(in_ECX + 0x48) * (fVar4 + -0.5);
    fStack_54 = fVar7 * 0.0 + local_74;
    local_60 = local_60 + local_60;
    fStack_5c = fStack_5c + fStack_5c;
    fStack_58 = fStack_58 + fStack_58;
    fStack_54 = fStack_54 + fStack_54;
    fVar7 = *(float *)(in_ECX + 0xdc);
    fStack_6c = -0.5;
    fStack_68 = -0.5;
    fStack_64 = -0.5;
    fVar4 = fVar7 * fVar7;
    fVar1 = *(float *)(in_ECX + 0xd4);
    fVar2 = *(float *)(in_ECX + 0xd8);
    fVar5 = fVar1 * *(float *)(in_ECX + 0xf4) + fVar3 * *(float *)(in_ECX + 0xf0) +
            fVar2 * *(float *)(in_ECX + 0xf8);
    local_80 = fVar3 * fVar5 + *(float *)(in_ECX + 0xf0) * (fVar4 + -0.5);
    local_7c = fVar1 * fVar5 + *(float *)(in_ECX + 0xf4) * (fVar4 + -0.5);
    local_78 = fVar2 * fVar5 + *(float *)(in_ECX + 0xf8) * (fVar4 + -0.5);
    local_70 = *(float *)(in_ECX + 0xf8) * fVar1 - *(float *)(in_ECX + 0xf4) * fVar2;
    fVar3 = local_70 * fVar7 + local_80;
    fVar4 = (*(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0xf4) -
            *(float *)(in_ECX + 0xf0) * fVar1) * fVar7 + local_78;
    fVar7 = (*(float *)(in_ECX + 0xf0) * fVar2 -
            *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0xf8)) * fVar7 + local_7c;
    fVar3 = fVar3 + fVar3;
    fVar7 = fVar7 + fVar7;
    fVar4 = fVar4 + fVar4;
    fVar1 = fVar7 * fStack_5c + fVar3 * local_60 + fVar4 * fStack_58;
    if (fVar1 <= 0.99999) {
      if (fVar1 < -0.99999) {
        Vec3_OrthoBasis(&local_60);
      }
      else {
        local_74 = SQRT((fVar1 + 1.0) * 0.5);
        local_78 = 0.5 / local_74;
        local_80 = (fVar4 * fStack_5c - fVar7 * fStack_58) * local_78;
        local_7c = (fStack_58 * fVar3 - fVar4 * local_60) * local_78;
        local_78 = (fVar7 * local_60 - fStack_5c * fVar3) * local_78;
        local_84 = local_74;
      }
    }
    else {
      local_80 = 0.0;
      local_74 = 1.0;
      local_7c = 0.0;
      local_78 = 0.0;
    }
    fVar7 = *(float *)(param_1 + 0x10);
    fVar1 = *(float *)(param_1 + 0x1c);
    fVar2 = *(float *)(in_ECX + 0x90);
    fVar3 = 1.0 - fVar2;
    local_70 = fVar7 * fVar3 +
               (fVar1 * local_80 +
               fVar7 * local_74 +
               (*(float *)(param_1 + 0x18) * local_7c - *(float *)(param_1 + 0x14) * local_78)) *
               fVar2;
    fStack_6c = *(float *)(param_1 + 0x14) * fVar3 +
                (local_7c * fVar1 +
                *(float *)(param_1 + 0x14) * local_74 +
                (*(float *)(param_1 + 0x10) * local_78 - *(float *)(param_1 + 0x18) * local_80)) *
                fVar2;
    fStack_68 = fVar3 * *(float *)(param_1 + 0x18) +
                (local_78 * fVar1 +
                *(float *)(param_1 + 0x18) * local_74 +
                (*(float *)(param_1 + 0x14) * local_80 - *(float *)(param_1 + 0x10) * local_7c)) *
                fVar2;
    fStack_64 = fVar3 * *(float *)(param_1 + 0x1c) +
                (*(float *)(param_1 + 0x1c) * local_74 -
                (fVar7 * local_80 + *(float *)(param_1 + 0x14) * local_7c +
                *(float *)(param_1 + 0x18) * local_78)) * fVar2;
    fVar7 = local_70 * local_70 + fStack_6c * fStack_6c + fStack_68 * fStack_68 +
            fStack_64 * fStack_64;
    if (fVar7 == 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 1.0 / SQRT(fVar7);
    }
    local_70 = fVar7 * local_70;
    fStack_6c = fStack_6c * fVar7;
    fStack_68 = fStack_68 * fVar7;
    fStack_64 = fStack_64 * fVar7;
    iVar6 = FUN_00a449c0((int)*(short *)(in_ECX + 0x18),1);
    *(float *)(iVar6 + 0x10) = local_70;
    *(float *)(iVar6 + 0x14) = fStack_6c;
    *(float *)(iVar6 + 0x18) = fStack_68;
    *(float *)(iVar6 + 0x1c) = fStack_64;
    return;
  }
  return;
}



// 00bd5cf0  List_PopFront

/* AI name (med): Removes head node from intrusive list */

void List_PopFront(void)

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



// 00bd5d50  Tree_IterNextB

/* AI name (med): in-order successor step, red-black tree */

void Tree_IterNextB(void)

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



// 00bd6050  Wrap_ListPopFront

/* AI guess (low): Wrap_Unk00bd5cf0 - single forwarding call
   AI name (med): Single forwarding call to list pop-front */

void Wrap_ListPopFront(void)

{
  List_PopFront();
  return;
}



// 00bd6060  Wrap_TreeIterNextA

/* AI guess (low): Wrap_CallBd5d50 - forwards to helper with no arguments
   AI guess (low): Wrap_TreeIterNextA - Forwards to tree iterator next
   AI name (med): Single forward to tree iterator next */

void Wrap_TreeIterNextA(void)

{
  Tree_IterNextB();
  return;
}



// 00bd6070  Array_CopyPairs8

/* AI name (med): copies 8-byte pairs */

void Array_CopyPairs8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 00bd6140  Util_CopyPairRange

/* AI name (high): copies eight-byte pairs over range into output */

void Util_CopyPairRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 00bd6390  Wrap_00bd5cf0

/* AI name (high): tiny wrapper calling 00bd5cf0 */

void Wrap_00bd5cf0(void)

{
  List_PopFront();
  return;
}



// 00bd63a0  Wrap_TreeIterNextB

/* AI guess (low): Wrap_Unk_bd5d50 - calls one unnamed function
   AI guess (low): Wrap_TreeIterNextB - Forwards to tree iterator next
   AI name (med): Single forward to tree iterator next (duplicate of A) */

void Wrap_TreeIterNextB(void)

{
  Tree_IterNextB();
  return;
}



// 00bd63b0  Vec_CopyPairsBackward

/* AI name (med): Copies pairs backward in memory */

void Vec_CopyPairsBackward(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}



// 00bd63e0  Mem_CopyDwordPairs

/* AI name (med): Copies dword pairs to destination */

void Mem_CopyDwordPairs(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 00bd64b0  Mem_CopyDwordRange_00bd64b0

/* AI name (med): copies dword range to output with nullable target */

void Mem_CopyDwordRange_00bd64b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00bd64e0  Map_LowerBoundKeyB

/* AI name (med): tree lower-bound lookup on dword key */

void Map_LowerBoundKeyB(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (uint)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00bd6550  Tree_FindByUshortKey

/* AI name (med): binary tree lookup by 16-bit key */

void Tree_FindByUshortKey(undefined4 *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < *(ushort *)(puVar3 + 3))) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00bd65c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01166568,1);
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



// 00bd6630  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01166568,1);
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



// 00bd66a0  Thunk_Forward00bd63e0

/* AI name (high): forwards four arguments to helper with zero pads */

void Thunk_Forward00bd63e0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Mem_CopyDwordPairs(param_1,param_2,param_3,param_4,0,0);
  return;
}



// 00bd66d0  Array_FillRange

/* AI name (high): fills range with value from source */

void Array_FillRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00bd66f0  Array_CopyBackwardDword2

/* AI name (med): copies dwords backward */

void Array_CopyBackwardDword2(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 00bd6720  Array_CopyDwordsCount

/* AI name (med): Copies count dwords skipping null destinations */

void Array_CopyDwordsCount(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00bd67a0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Map_LowerBoundKeyB(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 00bd67e0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_FindByUshortKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 00bd6820  Vec8_AppendRangeReturnEnd

/* AI guess (low): Vec8_AppendRangeReturnEnd - calls fill helper then returns end pointer
   AI name (med): Copies dword pairs, returns end pointer */

int Vec8_AppendRangeReturnEnd(int param_1,int param_2,undefined4 param_3)

{
  Mem_CopyDwordPairs(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 00bd6860  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e6cc69;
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
          Tree_RotateNode_7(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RelinkNodeOrder(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RelinkNodeOrder(piVar2);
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



// 00bd6a50  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e6cc99;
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
          RbTree_RotateNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_UnlinkAndInsertNode_008892c0(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_UnlinkAndInsertNode_008892c0(piVar2);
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



// 00bd6cc0  hkAllCdBodyPairCollector::ctor_dtor

void hkAllCdBodyPairCollector::ctor_dtor
               (undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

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
  LPVOID pvVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 *in_ECX;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_18 = &LAB_00e6ccd6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  *in_ECX = Havok::ShapeCaster::vftable;
  in_ECX[1] = vftable;
  in_ECX[3] = in_ECX + 6;
  in_ECX[5] = 0x80000010;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  local_14 = 0;
  pvVar15 = TlsGetValue(DAT_0195b754);
  puVar16 = *(undefined4 **)((int)pvVar15 + 0x60);
  if (puVar16 == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)Pool_InsertNodeBucket(5);
  }
  else {
    *(int *)((int)pvVar15 + 100) = *(int *)((int)pvVar15 + 100) + -1;
    *(undefined4 *)((int)pvVar15 + 0x60) = *puVar16;
  }
  if (puVar16 == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)0x0;
  }
  else {
    uVar18 = param_3[7];
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    uVar4 = param_3[4];
    uVar5 = param_3[5];
    uVar6 = param_3[6];
    uVar7 = param_3[8];
    uVar8 = param_3[9];
    uVar9 = param_3[10];
    uVar10 = param_3[0xb];
    uVar11 = param_3[0xc];
    uVar12 = param_3[0xd];
    uVar13 = param_3[0xe];
    uVar14 = param_3[0xf];
    *puVar16 = *param_3;
    puVar16[1] = uVar1;
    puVar16[2] = uVar2;
    puVar16[3] = uVar3;
    puVar16[7] = uVar18;
    puVar16[4] = uVar4;
    puVar16[5] = uVar5;
    puVar16[6] = uVar6;
    puVar16[8] = uVar7;
    puVar16[9] = uVar8;
    puVar16[10] = uVar9;
    puVar16[0xb] = uVar10;
    puVar16[0xc] = uVar11;
    puVar16[0xd] = uVar12;
    puVar16[0xe] = uVar13;
    puVar16[0xf] = uVar14;
  }
  in_ECX[0x47] = puVar16;
  TlsGetValue(DAT_0195b754);
  iVar17 = Alloc_FreeSized(0x140,0x2f);
  *(undefined2 *)(iVar17 + 4) = 0x140;
  local_14._0_1_ = 1;
  uVar18 = hkSimpleShapePhantom::ctor_dtor(param_4,in_ECX[0x47],CONCAT22(param_2,param_1));
  local_14 = (uint)local_14._1_3_ << 8;
  in_ECX[0x46] = uVar18;
  Vec_AddUnique(4,in_ECX,0);
  ExceptionList = local_1c;
  return;
}



// 00bd6ed0  Havok::ShapeCaster::ctor_dtor

void Havok::ShapeCaster::ctor_dtor(void)

{
  undefined4 *puVar1;
  uint uVar2;
  LPVOID pvVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6cd0b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  Obj_DecrementRefAndRelease(uVar2);
  puVar1 = (undefined4 *)in_ECX[0x47];
  pvVar3 = TlsGetValue(DAT_0195b754);
  if (*(int *)((int)pvVar3 + 0x34) <= *(int *)((int)pvVar3 + 100)) {
    FUN_00a49bd0(5,0);
  }
  *(int *)((int)pvVar3 + 100) = *(int *)((int)pvVar3 + 100) + 1;
  *puVar1 = *(undefined4 *)((int)pvVar3 + 0x60);
  *(undefined4 **)((int)pvVar3 + 0x60) = puVar1;
  local_4 = 0xffffffff;
  hkCdBodyPairCollector::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00bd6f70  Array_CopyDwordsReturnEnd

/* AI guess (low): Fill_DwordRangeReturnEnd - fills range via helper, returns end
   AI name (med): Copies dwords, returns end pointer */

int Array_CopyDwordsReturnEnd(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyDwordsCount(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 00bd6fb0  Tree_FindOrInsert3

/* AI name (med): Tree search with insert on missing key */

void Tree_FindOrInsert3(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  puVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < (uint)puVar4[3];
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2 = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    List_PopFront();
  }
  if (param_2[3] < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 00bd7070  Map_FindUshortKey

/* AI name (med): tree lookup by ushort key with insert */

void Map_FindUshortKey(undefined4 *param_1,ushort *param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  puVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < *(ushort *)(puVar4 + 3);
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2 = (ushort *)puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IterNextB();
  }
  if (*(ushort *)((int)param_2 + 0xc) < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 00bd7130  Wrap_ForwardTo_bd6140

/* AI name (med): wrapper calling sibling function */

void Wrap_ForwardTo_bd6140(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Util_CopyPairRange(param_1,param_2,param_3);
  return;
}



// 00bd7190  Havok::ShapeCaster::vf00

void Havok::ShapeCaster::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00bd71c0  Map_InsertRangeLimited

/* AI guess (low): Map_InsertRangeLimited - tree insert/find with length checks
   AI name (med): Tree insert or find with range length checks */

undefined4 * Map_InsertRangeLimited(undefined4 *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < (uint)param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(uint *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    uVar2 = *param_3;
    uVar3 = param_2[3];
    if (uVar2 < uVar3) {
      List_PopFront();
      if ((uint)param_2[3] < uVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      uVar3 = param_2[3];
    }
    if (uVar3 < uVar2) {
      Tree_IteratorDecrement();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar2 < (uint)param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)Tree_FindOrInsert3(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00bd7330  Map_FindOrInsertUShort

/* AI name (med): map find-or-insert keyed by ushort value */

undefined4 * Map_FindOrInsertUShort(undefined4 *param_1,int *param_2,ushort *param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar2 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar2) {
    if (*param_3 < *(ushort *)(param_2 + 3)) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar2) {
    if (*(ushort *)(piVar2[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar2[2],param_3);
      return param_1;
    }
  }
  else {
    uVar1 = *param_3;
    if (uVar1 < *(ushort *)(param_2 + 3)) {
      Tree_IterNextB();
      if (*(ushort *)(param_2 + 3) < uVar1) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    if (*(ushort *)(param_2 + 3) < uVar1) {
      RBTree_Decrement();
      if ((param_2 == *(int **)(in_ECX + 4)) || (uVar1 < *(ushort *)(param_2 + 3))) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar3 = (undefined4 *)Map_FindUshortKey(local_8,param_3);
  *param_1 = *puVar3;
  return param_1;
}



// 00bd74b0  Vec8_InsertRange

/* AI name (med): inserts count 8-byte items with growth */

void Vec8_InsertRange(int param_1,uint param_2,undefined4 *param_3)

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
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e6cd30;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  local_1c = param_3[1];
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
      uVar2 = Util_CopyPairRange(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
      uVar2 = Vec8_AppendRangeReturnEnd(uVar2,param_2,&local_20);
      Util_CopyPairRange(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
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
      Wrap_ForwardTo_bd6140(param_1,iVar5,uVar6 * 8 + param_1);
      local_8 = 2;
      Vec8_AppendRangeReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 8;
      Array_CopyPairs8(param_1,*(int *)(in_ECX + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = Wrap_ForwardTo_bd6140(iVar4,iVar5,iVar5);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    Vec_CopyPairsBackward(param_1,iVar4,iVar5);
    Array_CopyPairs8(param_1,uVar6 * 8 + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 00bd762e  Catch_All@00bd762e

void Catch_All_00bd762e(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00bd763d  Catch_All@00bd763d

void Catch_All_00bd763d(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00bd7710  Wrap_CopyDwordRange

/* AI guess (low): Wrap_Forward_00bd7710 - forwards three args to FUN_00bd64b0
   AI name (med): Forwards three args to dword range copy */

void Wrap_CopyDwordRange(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Mem_CopyDwordRange_00bd64b0(param_1,param_2,param_3);
  return;
}



// 00bd7740  Map_FindOrInsertKey

/* AI name (med): map lookup returning value slot, insert if absent */

undefined4 * Map_FindOrInsertKey(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((uint)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (uint)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)Map_InsertRangeLimited(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 00bd77b0  Map_FindOrInsertUshort

/* AI name (med): tree search by ushort key, inserts when missing */

undefined4 * Map_FindOrInsertUshort(ushort *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  ushort local_8 [2];
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < *(ushort *)(puVar4 + 3))) {
    local_8[0] = *param_1;
    local_4 = 0;
    piVar3 = (int *)Map_FindOrInsertUShort(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 00bd7830  Vec8_PushBack2

/* AI name (med): appends 8-byte element with growth */

void Vec8_PushBack2(int *param_1,int param_2,undefined4 param_3)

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
  Vec8_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 00bd7880  Vector_InsertCopies4B

/* AI name (med): vector insert with growth via helper calls */

void Vector_InsertCopies4B(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e6cd50;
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
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = Mem_CopyDwordRange_00bd64b0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_CopyDwordsReturnEnd(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      Mem_CopyDwordRange_00bd64b0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      Array_CopyDwordsReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      Array_FillRange(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = Wrap_CopyDwordRange(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Array_CopyBackwardDword2(param_1,iVar1,iVar2);
    Array_FillRange(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 00bd79f8  Catch_All@00bd79f8

void Catch_All_00bd79f8(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00bd7a07  Catch_All@00bd7a07

void Catch_All_00bd7a07(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00bd7b20  Vec8_PushPairOrGrow

/* AI guess (low): Unk_CallsPair_00bd7b20 - Calls two helpers, no strings
   AI name (med): Appends dword pair or grows storage */

void Vec8_PushPairOrGrow(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    Vec8_InsertRange(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Mem_CopyDwordPairs(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 00bd7b90  Vec_GetIndexIterator

/* AI name (med): computes index from element pointer */

void Vec_GetIndexIterator(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertCopies4B(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00bd7be0  Vec4_PushBackB

/* AI name (med): appends dword to vector with capacity check */

void Vec4_PushBackB(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertCopies4B(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyDwordsCount(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 00bd7c50  Render_CollectDrawItems

/* AI guess (low): Render_CollectDrawItems - Builds lists and draw items, bad_alloc paths
   AI name (med): Builds lists and draw items with allocation paths */

void Render_CollectDrawItems
               (undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 *puVar5;
  undefined4 local_68;
  int local_64;
  int local_60;
  uint local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cd80;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_60 = in_ECX;
  local_1c = (undefined4 *)std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_4c + -0x2c));
  *(undefined1 *)((int)local_1c + 0x15) = 1;
  local_1c[1] = local_1c;
  *local_1c = local_1c;
  local_1c[2] = local_1c;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_30 = (undefined4 *)std::bad_alloc::ctor_dtor();
  *(undefined1 *)((int)local_30 + 0x15) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_4._0_1_ = 1;
  puVar5 = param_3;
  if (param_3 == (undefined1 *)0x0) {
    puVar5 = local_20;
  }
  if (param_4 == (undefined1 *)0x0) {
    param_4 = local_34;
  }
  local_64 = 0;
  if (*(int *)(in_ECX + 0x10) < 1) {
LAB_00bd7e58:
    local_4 = (uint)local_4._1_3_ << 8;
    Tree_InsertEmplace(local_44,*local_30,local_30);
    Mem_FreeOrRelease(local_30,DAT_011e86d8);
    local_30 = (undefined4 *)0x0;
    local_2c = 0;
    local_4 = 0xffffffff;
    Tree_EraseRange(auStack_40,*local_1c,local_1c);
    Mem_FreeOrRelease(local_1c,DAT_011e86d8);
    ExceptionList = local_c;
    return;
  }
  param_3 = (undefined1 *)0x0;
  do {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 8 + (int)param_3);
    local_54 = *(uint *)(*(int *)(in_ECX + 0xc) + (int)param_3 + 0xc);
    local_68 = uVar1;
    iVar2 = Check_MatchTypeAndDispatch(uVar1);
    piVar3 = (int *)Map_LowerBoundKeyB(local_4c,&local_68);
    if (*piVar3 == *(int *)(puVar5 + 4)) {
      if (iVar2 != 0) {
        local_5c = (uint)*(ushort *)(iVar2 + 4);
        piVar3 = (int *)Tree_FindByUshortKey(local_48,&local_5c);
        if (*piVar3 != *(int *)(param_4 + 4)) goto LAB_00bd7e03;
      }
      puVar4 = (undefined4 *)Map_FindOrInsertKey(&local_68);
      *puVar4 = 0;
      if (iVar2 == 0) {
        local_38 = local_54;
        local_3c = uVar1;
        Vec8_PushPairOrGrow(&local_3c);
      }
      else {
        local_58 = *(undefined4 *)(iVar2 + 4);
        Vec4_PushBackB(&local_58);
        local_54 = (uint)*(ushort *)(iVar2 + 4);
        puVar4 = (undefined4 *)Map_FindOrInsertUshort(&local_54);
        *puVar4 = 0;
      }
    }
    else {
LAB_00bd7e03:
      puVar4 = (undefined4 *)Map_FindOrInsertKey(&local_68);
      *puVar4 = 1;
      if (iVar2 != 0) {
        local_50 = (uint)*(ushort *)(iVar2 + 4);
        puVar4 = (undefined4 *)Map_FindOrInsertUshort(&local_50);
        *puVar4 = 1;
      }
    }
    param_3 = (undefined1 *)((int)param_3 + 0x10);
    local_64 = local_64 + 1;
    if (*(int *)(local_60 + 0x10) <= local_64) goto LAB_00bd7e58;
    in_ECX = local_60;
  } while( true );
}



// 00bd7ee0  Netlib::Console::ctor_dtor

void __thiscall Netlib::Console::ctor_dtor(Console *this)

{
  *(undefined ***)this = vftable;
  DAT_01989784 = this;
  return;
}



// 00bd7ef0  Netlib::Console::ctor_dtor

void __thiscall Netlib::Console::ctor_dtor(Console *this)

{
  *(undefined ***)this = vftable;
  DAT_01989784 = 0;
  return;
}



// 00bd7f10  Get_GlobalDword01989784

/* AI name (high): returns global dword value */

undefined4 Get_GlobalDword01989784(void)

{
  return DAT_01989784;
}



// 00bd7f50  Netlib::Console::vf00

Console * __thiscall Netlib::Console::vf00(Console *this,byte param_2)

{
  *(undefined ***)this = vftable;
  DAT_01989784 = 0;
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00bd80a6  MSVCR80.DLL::wcsncpy
// (thunk/external - skipped)

// 00bd80c0  __allmul

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



// 00bd80f4  MSVCR80.DLL::ceil
// (thunk/external - skipped)

// 00bd8100  __allrem

/* Library Function - Single Match
    __allrem
   
   Library: Visual Studio */

undefined8 __allrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  bVar12 = (int)param_2 < 0;
  if (bVar12) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar11 - param_2;
  }
  uVar10 = (uint)bVar12;
  if ((int)param_4 < 0) {
    bVar12 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar12 - param_4;
  }
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
    if ((int)(uVar10 - 1) < 0) goto LAB_00bd81ad;
  }
  else {
    uVar5 = param_1;
    uVar4 = param_3;
    uVar8 = param_2;
    uVar9 = param_4;
    do {
      uVar3 = uVar9 & 1;
      uVar9 = uVar9 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar8 & 1;
      uVar8 = uVar8 >> 1;
      uVar5 = (uint)(CONCAT14(uVar3 != 0,uVar5) >> 1);
    } while (uVar9 != 0);
    uVar1 = CONCAT44(uVar8,uVar5) / (ulonglong)uVar4;
    uVar4 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = (uint)lVar2;
    uVar9 = uVar8 + uVar4;
    if (((CARRY4(uVar8,uVar4)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar5)))) {
      bVar12 = uVar5 < param_3;
      uVar5 = uVar5 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar12;
    }
    iVar6 = uVar5 - param_1;
    iVar7 = (uVar9 - param_2) - (uint)(uVar5 < param_1);
    if (-1 < (int)(uVar10 - 1)) goto LAB_00bd81ad;
  }
  bVar12 = iVar6 != 0;
  iVar6 = -iVar6;
  iVar7 = -(uint)bVar12 - iVar7;
LAB_00bd81ad:
  return CONCAT44(iVar7,iVar6);
}



// 00bd81b2  MSVCR80.DLL::_vsnprintf
// (thunk/external - skipped)

// 00bd81b8  MSVCR80.DLL::_vsnwprintf
// (thunk/external - skipped)

// 00bd81fa  MSVCR80.DLL::swscanf
// (thunk/external - skipped)

// 00bd8200  MSVCR80.DLL::_snwprintf
// (thunk/external - skipped)

// 00bd8206  MSVCR80.DLL::_itow
// (thunk/external - skipped)

// 00bd820c  MSVCR80.DLL::_vswprintf
// (thunk/external - skipped)

// 00bd8212  MSVCR80.DLL::modf
// (thunk/external - skipped)

// 00bd8218  MSVCR80.DLL::wcstod
// (thunk/external - skipped)

// 00bd821e  MSVCR80.DLL::_wcslwr
// (thunk/external - skipped)

// 00bd8224  MSVCR80.DLL::longjmp
// (thunk/external - skipped)

// 00bd822a  MSVCR80.DLL::setjmp3
// (thunk/external - skipped)

// 00bd8230  MSVCR80.DLL::towlower
// (thunk/external - skipped)

// 00bd8236  MSVCR80.DLL::_isnan
// (thunk/external - skipped)

// 00bd8250  Wwise::Cmd_QueueAndSignal
// (thunk/external - skipped)

// 00bd8256  D3DX9_31.DLL::D3DXQuaternionSlerp
// (thunk/external - skipped)

// 00bd825c  D3DX9_31.DLL::D3DXVec2TransformCoord
// (thunk/external - skipped)

// 00bd8262  D3DX9_31.DLL::D3DXMatrixRotationZ
// (thunk/external - skipped)

// 00bd8268  D3DX9_31.DLL::D3DXVec3TransformCoord
// (thunk/external - skipped)

// 00bd826e  D3DX9_31.DLL::D3DXMatrixRotationQuaternion
// (thunk/external - skipped)

// 00bd8274  D3DX9_31.DLL::D3DXVec2Normalize
// (thunk/external - skipped)

// 00bd827a  D3DX9_31.DLL::D3DXPlaneFromPointNormal
// (thunk/external - skipped)

// 00bd8280  D3DX9_31.DLL::D3DXLoadSurfaceFromSurface
// (thunk/external - skipped)

// 00bd828c  D3DX9_31.DLL::D3DXLoadVolumeFromMemory
// (thunk/external - skipped)

// 00bd8292  D3DX9_31.DLL::D3DXGetImageInfoFromFileA
// (thunk/external - skipped)

// 00bd82a0  Quat_Slerp

/* AI name (high): spherical interpolation of two quaternions with sqrt normalize */

void Quat_Slerp(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float10 fVar5;
  float local_24;
  
  fVar1 = param_1 * (param_2[2] * param_3[2] + param_2[1] * param_3[1] + *param_2 * *param_3) +
          (1.0 - param_1);
  if (0.99999 < fVar1) {
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[3] = 1.0;
    return;
  }
  if (fVar1 < -0.99999) {
    Vec3_OrthoBasis(param_2);
    return;
  }
  fVar5 = (float10)_CIsqrt();
  fVar1 = (float)fVar5;
  fVar2 = (param_1 * 0.5) / fVar1;
  fVar3 = fVar2 * (param_3[2] * param_2[1] - param_2[2] * param_3[1]);
  fVar4 = (param_2[2] * *param_3 - param_3[2] * *param_2) * fVar2;
  fVar2 = fVar2 * (*param_2 * param_3[1] - *param_3 * param_2[1]);
  if (fVar1 * fVar1 + fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_24 = 1.0 / (float)fVar5;
  }
  *in_ECX = local_24 * fVar3;
  in_ECX[1] = local_24 * fVar4;
  in_ECX[2] = local_24 * fVar2;
  in_ECX[3] = local_24 * fVar1;
  return;
}



// 00bd8470  Physics_JointSolverProfileStep

/* AI name (high): TLS profiling marks LtTWOJOINTSOLVER and StINIT */

void Physics_JointSolverProfileStep(undefined1 *param_1,short *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float *local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined8 local_70;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [28];
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = "LtTWOJOINTSOLVER";
    puVar3[3] = "StINIT";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 4;
  }
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = "StFIXLENGTH";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
  }
  iVar8 = (int)*param_2;
  if ((*(byte *)(iVar8 + *(int *)(param_3 + 0x1c)) & 2) == 0) {
    local_8c = (float *)(iVar8 * 0x30 + *(int *)(param_3 + 0x10));
  }
  else {
    local_8c = (float *)Skel_UpdateFlaggedBones(iVar8);
  }
  iVar8 = (int)param_2[1];
  if ((*(byte *)(iVar8 + *(int *)(param_3 + 0x1c)) & 2) == 0) {
    pfVar10 = (float *)(iVar8 * 0x30 + *(int *)(param_3 + 0x10));
  }
  else {
    pfVar10 = (float *)Skel_UpdateFlaggedBones(iVar8);
  }
  iVar8 = (int)param_2[2];
  if ((*(byte *)(iVar8 + *(int *)(param_3 + 0x1c)) & 2) == 0) {
    pfVar9 = (float *)(iVar8 * 0x30 + *(int *)(param_3 + 0x10));
  }
  else {
    pfVar9 = (float *)Skel_UpdateFlaggedBones(iVar8);
  }
  local_60 = *pfVar10 - *local_8c;
  local_5c = pfVar10[1] - local_8c[1];
  local_58 = pfVar10[2] - local_8c[2];
  local_50 = *pfVar9 - *pfVar10;
  local_4c = pfVar9[1] - pfVar10[1];
  local_48 = pfVar9[2] - pfVar10[2];
  local_40 = *(float *)(param_2 + 0x18) - *local_8c;
  local_3c = *(float *)(param_2 + 0x1a) - local_8c[1];
  local_38 = *(float *)(param_2 + 0x1c) - local_8c[2];
  fVar2 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
  fVar5 = local_50 * local_50 + local_4c * local_4c + local_48 * local_48;
  fVar1 = *(float *)(param_2 + 0x12);
  local_70 = (double)(((local_38 * local_38 + local_3c * local_3c + local_40 * local_40) - fVar2) -
                     fVar5);
  fVar11 = (float10)_CIsqrt();
  fVar12 = (float10)_CIsqrt();
  fVar6 = (float)local_70 / ((float)fVar12 * (float)fVar11 * -2.0);
  if (fVar1 < fVar6) {
    fVar6 = fVar1;
  }
  if (fVar6 < *(float *)(param_2 + 0x10)) {
    fVar6 = *(float *)(param_2 + 0x10);
  }
  if (ABS(fVar6) < 1.0) {
    fVar11 = (float10)_CIacos();
    local_80 = (float)fVar11;
  }
  else if (fVar6 <= 0.0) {
    local_80 = 3.1415927;
  }
  else {
    local_80 = 0.0;
  }
  if (fVar2 == 0.0) {
    local_88 = 0.0;
  }
  else {
    fVar11 = (float10)_CIsqrt();
    local_88 = 1.0 / (float)fVar11;
  }
  local_60 = -(local_88 * local_60);
  local_5c = -(local_5c * local_88);
  local_58 = -(local_88 * local_58);
  if (fVar5 == 0.0) {
    local_84 = 0.0;
  }
  else {
    fVar11 = (float10)_CIsqrt();
    local_84 = 1.0 / (float)fVar11;
  }
  local_50 = local_84 * local_50;
  local_4c = local_4c * local_84;
  local_48 = local_84 * local_48;
  fVar1 = local_48 * local_58 + local_4c * local_5c + local_60 * local_50;
  if (ABS(fVar1) < 1.0) {
    fVar11 = (float10)_CIacos();
    fVar2 = (float)fVar11;
  }
  else {
    fVar2 = 0.0;
    if (fVar1 <= 0.0) {
      fVar2 = 3.1415927;
    }
  }
  iVar8 = FUN_00a449c0((int)param_2[1],1);
  local_50 = *(float *)(iVar8 + 0x10);
  local_4c = *(float *)(iVar8 + 0x14);
  local_48 = *(float *)(iVar8 + 0x18);
  fStack_44 = *(float *)(iVar8 + 0x1c);
  fVar5 = fStack_44 * fStack_44;
  local_60 = -0.5;
  local_5c = -0.5;
  local_58 = -0.5;
  fStack_54 = -0.5;
  fStack_34 = fVar5 + -0.5;
  fVar1 = local_50 * *(float *)(param_2 + 8) + local_4c * *(float *)(param_2 + 10) +
          local_48 * *(float *)(param_2 + 0xc);
  local_40 = *(float *)(param_2 + 0xc) * local_4c - local_48 * *(float *)(param_2 + 10);
  local_3c = *(float *)(param_2 + 8) * local_48 - *(float *)(param_2 + 0xc) * local_50;
  local_38 = local_50 * *(float *)(param_2 + 10) - *(float *)(param_2 + 8) * local_4c;
  fStack_30 = fStack_44 * local_40 + fVar1 * local_50 + (fVar5 + -0.5) * *(float *)(param_2 + 8);
  fStack_2c = local_3c * fStack_44 + local_4c * fVar1 + (fVar5 + -0.5) * *(float *)(param_2 + 10);
  local_70 = (double)CONCAT44(fStack_2c,fStack_30);
  fStack_68 = local_38 * fStack_44 + local_48 * fVar1 + *(float *)(param_2 + 0xc) * (fVar5 + -0.5);
  fStack_64 = fStack_44 * 0.0 + fVar1 * fStack_44 + *(float *)(param_2 + 0xe) * fStack_34;
  fStack_30 = fStack_30 + fStack_30;
  fStack_2c = fStack_2c + fStack_2c;
  fStack_28 = fStack_68 + fStack_68;
  fStack_24 = fStack_64 + fStack_64;
  Quat_FromAxisAngle(&fStack_30,(local_80 - fVar2) * *(float *)(param_2 + 0x16));
  Quat_Multiply(auStack_20,&local_50);
  Quat_Normalize();
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = "StFIXDIRECTION";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
  }
  iVar8 = (int)*param_2;
  if ((*(byte *)(iVar8 + *(int *)(param_3 + 0x1c)) & 2) == 0) {
    pfVar10 = (float *)(iVar8 * 0x30 + *(int *)(param_3 + 0x10));
  }
  else {
    pfVar10 = (float *)Skel_UpdateFlaggedBones(iVar8);
  }
  iVar8 = (int)param_2[2];
  if ((*(byte *)(iVar8 + *(int *)(param_3 + 0x1c)) & 2) == 0) {
    pfVar9 = (float *)(iVar8 * 0x30 + *(int *)(param_3 + 0x10));
  }
  else {
    pfVar9 = (float *)Skel_UpdateFlaggedBones(iVar8);
  }
  local_70._0_4_ = *pfVar9 - *pfVar10;
  local_70._4_4_ = pfVar9[1] - pfVar10[1];
  fStack_68 = pfVar9[2] - pfVar10[2];
  fStack_64 = pfVar9[3] - pfVar10[3];
  if (fStack_68 * fStack_68 + (float)local_70 * (float)local_70 + local_70._4_4_ * local_70._4_4_ ==
      0.0) {
    local_80 = 0.0;
  }
  else {
    fVar11 = (float10)_CIsqrt();
    local_80 = 1.0 / (float)fVar11;
  }
  fVar1 = 0.0;
  local_70 = (double)CONCAT44(local_70._4_4_ * local_80,local_80 * (float)local_70);
  fStack_68 = fStack_68 * local_80;
  fStack_64 = local_80 * fStack_64;
  local_60 = *(float *)(param_2 + 0x18) - *pfVar10;
  local_5c = *(float *)(param_2 + 0x1a) - pfVar10[1];
  local_58 = *(float *)(param_2 + 0x1c) - pfVar10[2];
  fStack_54 = *(float *)(param_2 + 0x1e) - pfVar10[3];
  if (local_58 * local_58 + local_60 * local_60 + local_5c * local_5c != 0.0) {
    fVar11 = (float10)_CIsqrt();
    fVar1 = 1.0 / (float)fVar11;
  }
  local_60 = fVar1 * local_60;
  local_5c = local_5c * fVar1;
  local_58 = local_58 * fVar1;
  fStack_54 = fVar1 * fStack_54;
  Quat_Slerp(*(undefined4 *)(param_2 + 0x14),&local_70,&local_60);
  iVar8 = FUN_00a449c0((int)*param_2,1);
  fStack_2c = *(float *)(iVar8 + 0x14);
  fStack_28 = *(float *)(iVar8 + 0x18);
  fStack_30 = *(float *)(iVar8 + 0x10);
  fStack_24 = *(float *)(iVar8 + 0x1c);
  Quat_Multiply(auStack_20,&fStack_30);
  Quat_Normalize();
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
  }
  *param_1 = 1;
  return;
}



// 00bd8ea0  hkSingleton<hkTraceStream>::vf00

void hkSingleton<hkTraceStream>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00bd8ee0  Tls_FreeArray

/* AI name (med): frees buffer via TLS allocator sized by count */

void Tls_FreeArray(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// 00bd8f10  Pool_FreeBlock0x20Alt

/* AI name (med): TLS lookup then frees 32-byte stride block */

void Pool_FreeBlock0x20Alt(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 5,0x15);
  }
  return;
}



// 00bd8f70  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 << 5,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00bd8fb0  hkTraceStream::vf00

void hkTraceStream::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 << 5,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00bd9060  Record_SetOffsetFromHeader

/* AI guess (low): Record_SetOffsetFromHeader - stores pointer and offset from record ushort
   AI name (med): Stores pointer and offset from record header ushort */

void Record_SetOffsetFromHeader(int param_1,int param_2)

{
  ushort uVar1;
  int *in_ECX;
  
  uVar1 = *(ushort *)(param_2 + 0x12);
  in_ECX[1] = param_2;
  *in_ECX = (uint)uVar1 + param_1;
  return;
}



// 00bd9080  Xml_FindChildNode

/* AI guess (low): Xml_FindChildNode - looks up named child node and stores offsets
   AI name (med): Looks up named child node, stores offsets */

void Xml_FindChildNode(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = 0;
  iVar2 = Table_FindEntryByNameB(param_2);
  in_ECX[1] = iVar2;
  if (iVar2 != 0) {
    *in_ECX = (uint)*(ushort *)(iVar2 + 0x12) + iVar1;
  }
  return;
}



// 00bd90c0  Symbol_LookupStringOffset

/* AI name (med): Looks up string table entry and stores offset */

void Symbol_LookupStringOffset(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  
  *in_ECX = 0;
  iVar1 = Table_FindEntryByNameB(param_3);
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    *in_ECX = (uint)*(ushort *)(iVar1 + 0x12) + param_1;
  }
  return;
}



// 00bd90f0  Ptr_WriteNonNullFlag

/* AI guess (low): Ptr_OutIsNonNull - writes bool true when pointer nonzero
   AI name (med): Writes bool true when pointer nonzero */

void Ptr_WriteNonNullFlag(undefined4 param_1)

{
  int *in_ECX;
  
  *(bool *)param_1 = *in_ECX != 0;
  return;
}



// 00bd9100  FUN_00bd9100

/* AI guess (low): Class_GetValue0 - returns first dword of object
   AI guess (low): Obj_GetFirstDwordA - Returns first dword of object
   AI guess (low): Obj_GetFirstDwordA - Returns first dword of object; no other context */

undefined4 FUN_00bd9100(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// 00bd9110  FUN_00bd9110

/* AI guess (low): Class_GetFirstField - returns first field of object
   AI guess (low): Obj_GetFirstDwordB - Returns first dword of object
   AI guess (low): Obj_GetFirstDwordB - Returns first dword of object; no other context */

undefined4 FUN_00bd9110(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// 00bd9120  Index_GetDwordPtr

/* AI name (med): returns base pointer plus index times four */

int Index_GetDwordPtr(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// 00bd9130  Array_AddressOfElement

/* AI name (med): returns element address by index */

int Array_AddressOfElement(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// 00bd9140  FUN_00bd9140

/* AI guess (low): Unk_ReturnField_00bd9140 - Returns int from field
   AI guess (low): Obj_ReturnFieldPlusArg - Returns stored field plus argument
   AI guess (low): Obj_ReturnFieldPlusArg - Returns stored field plus argument; no callees */

int FUN_00bd9140(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// 00bd9150  Array_ElementAddr4

/* AI guess (low): Array_AddressOfIndex4 - Returns element address for four-byte stride
   AI name (med): Returns base plus index times four */

int Array_ElementAddr4(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// 00bd9160  FUN_00bd9160

/* AI guess (low): Getter_IndexedDwordAddr - returns table base plus index times four
   AI guess (low): Getter_ElementAddr4B - Returns base plus index times four
   AI guess (low): Getter_IndexedDwordAddr - Returns table base plus index times four */

int FUN_00bd9160(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// 00bd9170  FUN_00bd9170

/* AI guess (low): Getter_OffsetPointer2 - Returns base pointer plus twice the index
   AI guess (low): Getter_OffsetPointer2 - Returns base plus index times two
   AI guess (low): Getter_OffsetPointer2 - Returns base pointer plus index times two */

int FUN_00bd9170(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 2;
}



// 00bd9180  FUN_00bd9180

/* AI guess (low): Getter_ArrayPlusIdx2 - Returns base pointer plus index times two
   AI guess (low): Getter_ElementAddr2 - Returns base plus index times two
   AI guess (low): Getter_ElementAddr2 - Returns base pointer plus index times two (duplicate form)
    */

int FUN_00bd9180(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 2;
}



// 00bd9190  FUN_00bd9190

/* AI guess (low): Obj_OffsetFromBase - Returns base pointer plus offset argument
   AI guess (low): Getter_OffsetAddA - Returns base plus argument offset
   AI guess (low): Getter_OffsetAddA - Returns stored base plus argument offset */

int FUN_00bd9190(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// 00bd91a0  FUN_00bd91a0

/* AI guess (low): Getter_OffsetAdd - returns stored base plus parameter
   AI guess (low): Getter_OffsetAddB - Returns base plus argument offset
   AI guess (low): Getter_OffsetAddB - Returns stored base plus argument offset (duplicate form) */

int FUN_00bd91a0(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// 00bd91b0  Array_ElementAddr16

/* AI guess (low): Array_AddressOfIndex16 - Returns element address for 16-byte stride
   AI name (med): Returns base plus index times 16 */

int Array_ElementAddr16(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x10 + *in_ECX;
}



// 00bd91c0  Array_ElementAddr48

/* AI guess (low): Class_GetEntryPtr30 - index times 0x30 plus base pointer
   AI name (med): Returns base plus index times 48 */

int Array_ElementAddr48(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x30 + *in_ECX;
}



// 00bd91d0  Array_GetElement0x40

/* AI name (med): returns element pointer at 0x40 stride */

int Array_GetElement0x40(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x40 + *in_ECX;
}



// 00bd91e0  Vec_IndexStride48

/* AI name (med): index times 0x30 plus base */

int Vec_IndexStride48(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x30 + *in_ECX;
}



// 00bd91f0  Array_ElementAddr8

/* AI guess (low): Array_ElemAddr8B - Base plus index times eight
   AI name (med): Returns base plus index times eight */

int Array_ElementAddr8(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 8;
}



// 00bd9200  Array_GetSlotAddr_00bd9200

/* AI name (med): returns base plus index*8 */

int Array_GetSlotAddr_00bd9200(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 8;
}



// 00bd9210  FUN_00bd9210

/* AI guess (low): Unk_GetField0x04 - Returns dword at offset 4
   AI guess (low): Obj_GetField0x04 - Returns dword at offset 4
   AI guess (low): Obj_GetField0x04 - Returns dword at offset 4; no callees */

undefined4 FUN_00bd9210(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 00bd9220  Xml_FindChildOffsetPair

/* AI guess (low): Havok_LookupStringIndex - looks up string index table
   AI name (med): Finds child node and stores offset pair */

int * Xml_FindChildOffsetPair(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  Accessor_GetField4();
  iVar1 = *in_ECX;
  *param_1 = 0;
  iVar2 = Table_FindEntryByNameB(param_2);
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    *param_1 = (uint)*(ushort *)(iVar2 + 0x12) + iVar1;
  }
  return param_1;
}



// 00bd9280  Vec2_Assign

/* AI name (med): Copies two-element value */

void Vec2_Assign(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  return;
}



// 00bd92a0  Obj_CopyPairFromCall

/* AI guess (low): Class_CopyPairFromCall - copies field and call result to output pair
   AI guess (low): Obj_CopyPairFromCall - Copies field and call result into output pair
   AI name (med): Copies field and accessor result into output pair */

void Obj_CopyPairFromCall(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = Accessor_GetField4();
  *param_1 = *in_ECX;
  param_1[1] = uVar1;
  return;
}



// 00bd9310  Bitmap_SetBitIndex

/* AI name (med): Sets or clears one bit in bitmap by index */

void Bitmap_SetBitIndex(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  
  iVar2 = (int)((in_ECX[2] & 0x7fffffffU) - 1) >> 5;
  puVar1 = (uint *)(*in_ECX + iVar2 * 4);
  iVar2 = (in_ECX[2] & 0x7fffffffU) + iVar2 * -0x20;
  if (iVar2 < 0x20) {
    uVar3 = -1 << ((byte)iVar2 & 0x1f);
    if (param_1 == 0) {
      *puVar1 = *puVar1 & ~uVar3;
      return;
    }
    *puVar1 = *puVar1 | uVar3;
  }
  return;
}



// 00bd9350  Bitset_ResizeAndFill

/* AI name (med): resizes bitset words and fills with flag */

void Bitset_ResizeAndFill(uint param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = (int)(param_1 + 0x1f) >> 5;
  if (param_1 == 0) {
    if (*in_ECX != 0) {
      if ((in_ECX[2] & 0x80000000U) == 0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(*in_ECX,in_ECX[1] * 4,0x15);
      }
      in_ECX[1] = 0;
      in_ECX[2] = 0;
      *in_ECX = 0;
      return;
    }
  }
  else if (*in_ECX == 0) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(iVar3 * 4,0x15);
    *in_ECX = iVar1;
    iVar1 = 0;
    in_ECX[1] = iVar3;
    if (0 < iVar3) {
      do {
        *(uint *)(*in_ECX + iVar1 * 4) = -(uint)(param_2 != 0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[1]);
      in_ECX[1] = iVar3;
      in_ECX[2] = param_1;
      return;
    }
  }
  else if (in_ECX[1] < iVar3) {
    TlsGetValue(DAT_0195b754);
    pvVar2 = (void *)Alloc_FreeSized(iVar3 * 4,0x15);
    memcpy(pvVar2,(void *)*in_ECX,in_ECX[1] * 4);
    if ((*in_ECX != 0) && ((in_ECX[2] & 0x80000000U) == 0)) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,in_ECX[1] * 4,0x15);
    }
    *in_ECX = (int)pvVar2;
    Bitmap_SetBitIndex(param_2);
    iVar1 = in_ECX[1];
    if (iVar1 < iVar3) {
      do {
        *(uint *)(*in_ECX + iVar1 * 4) = -(uint)(param_2 != 0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
      in_ECX[1] = iVar3;
      in_ECX[2] = param_1;
      return;
    }
  }
  else {
    if (in_ECX[1] <= iVar3) {
      if ((int)(in_ECX[2] & 0x7fffffffU) < (int)param_1) {
        Bitmap_SetBitIndex(param_2);
      }
      in_ECX[2] = in_ECX[2] & 0x80000000U | param_1;
      return;
    }
    TlsGetValue(DAT_0195b754);
    pvVar2 = (void *)Alloc_FreeSized(iVar3 * 4,0x15);
    memcpy(pvVar2,(void *)*in_ECX,iVar3 * 4);
    if ((*in_ECX != 0) && ((in_ECX[2] & 0x80000000U) == 0)) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,in_ECX[1] * 4,0x15);
    }
    *in_ECX = (int)pvVar2;
  }
  in_ECX[1] = iVar3;
  in_ECX[2] = param_1;
  return;
}



// 00bd9550  Buffer_ReallocCopy

/* AI name (med): reallocates copy with memcpy, frees old */

void Buffer_ReallocCopy(undefined4 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  void *_Dst;
  
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized(param_2 * param_3,0x15);
  memcpy(_Dst,(void *)*param_1,(uint)*(ushort *)(param_1 + 1) * param_3);
  uVar1 = *(ushort *)((int)param_1 + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*param_1,(uVar1 & 0x3fff) * param_3,0x15);
  }
  *param_1 = _Dst;
  *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) & 0x4000 | (ushort)param_2;
  return;
}



// 00bd95e0  Array_ReallocElements

/* AI name (med): reallocates element buffer scaled by size */

void Array_ReallocElements(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  void *_Dst;
  
  puVar2 = param_1;
  if (*(ushort *)(param_1 + 1) == 0) {
    param_1 = (undefined4 *)0x1;
  }
  else {
    param_1 = (undefined4 *)((uint)*(ushort *)(param_1 + 1) * 2);
  }
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized((int)param_1 * param_2,0x15);
  memcpy(_Dst,(void *)*puVar2,(uint)*(ushort *)(puVar2 + 1) * param_2);
  uVar1 = *(ushort *)((int)puVar2 + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*puVar2,(uVar1 & 0x3fff) * param_2,0x15);
  }
  *puVar2 = _Dst;
  *(ushort *)((int)puVar2 + 6) = *(ushort *)((int)puVar2 + 6) & 0x4000 | (ushort)param_1;
  return;
}



// 00bd96b0  Havok::hk_00bd96b0

void Havok::hk_00bd96b0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffffffd1;
  return;
}



// 00bd96c0  Havok::hk_00bd96c0

void Havok::hk_00bd96c0(void)

{
  int *in_ECX;
  
  if (*in_ECX == -0x2f) {
    *in_ECX = -0xf;
    *(undefined2 *)(in_ECX + 1) = 0;
  }
  return;
}



// 00bd9740  CritSec_ResetStateAndLeave

/* AI guess (low): Lock_ResetStateAndLeave - switch on state, leaves critical section
   AI name (med): Switches lock state, locks, leaves critical section */

void CritSec_ResetStateAndLeave(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  switch(*in_ECX) {
  case -0x3f:
  case -0x1f:
  case -0xf:
    CriticalSection_LockWithTrace();
    *in_ECX = (-(uint)(param_1 != 1) & 0xffffffe0) - 0x1f;
    break;
  default:
    CriticalSection_LockWithTrace();
    break;
  case -0x2f:
    return;
  }
  *(short *)((int)in_ECX + 6) = *(short *)((int)in_ECX + 6) << 1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  iVar1 = DAT_0198978c;
  *(undefined4 *)(DAT_0198978c + 0x28) = 0xffffffff;
  *(undefined4 *)(DAT_0198978c + 0x2c) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00bd97ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00bd9800  Lock_ReleaseRecursiveOwner

/* AI name (med): Releases recursive critical section owner by thread id */

void Lock_ReleaseRecursiveOwner(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = DAT_0198978c;
  if (*in_ECX != -0x2f) {
    CriticalSection_LockWithTrace();
    iVar2 = w_GetCurrentThreadId();
    *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
    *(ushort *)((int)in_ECX + 6) = *(short *)((int)in_ECX + 6) * 2 | 1;
    if (*in_ECX == -0xf) {
      *in_ECX = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  }
  return;
}



// 00bd98b0  CritSec_ReleaseWithCounter

/* AI guess (low): Lock_ReleaseWithCounter - decrements counters and releases critical section
   AI name (med): Decrements counters and leaves critical section */

void CritSec_ReleaseWithCounter(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = DAT_0198978c;
  if (*in_ECX != -0x2f) {
    CriticalSection_LockWithTrace();
    *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) >> 1;
    *(short *)(in_ECX + 1) = (short)in_ECX[1] + -1;
    if ((short)in_ECX[1] == 0) {
      *in_ECX = -0xf;
    }
    *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  }
  return;
}



// 00bd9900  CritSection_ReleaseSlot

/* AI name (med): decrements slot counter, leaves critical section */

void CritSection_ReleaseSlot(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = DAT_0198978c;
  if (*in_ECX != -0x2f) {
    CriticalSection_LockWithTrace();
    *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) >> 1;
    *(short *)(in_ECX + 1) = (short)in_ECX[1] + -1;
    if ((short)in_ECX[1] == 0) {
      *in_ECX = -0xf;
    }
    *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  }
  return;
}



// 00bd99b0  Queue_RemoveAndSignalSemaphore

/* AI name (med): removes queue node then releases semaphore */

void Queue_RemoveAndSignalSemaphore(void)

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



// 00bd9a20  Sync_ReleaseSemaphoreCount

/* AI name (high): releases semaphore once per remaining count */

void Sync_ReleaseSemaphoreCount(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    w_ReleaseSemaphore(1);
  }
  return;
}



// 00bd9a80  CritSec_LockAndGetField40

/* AI guess (low): Obj_GetFieldAfterInit - Initialises helper then returns field 0x40
   AI name (med): Locks critical section and returns field at 0x40 */

undefined4 CritSec_LockAndGetField40(void)

{
  int in_ECX;
  
  CriticalSection_LockWithTrace();
  return *(undefined4 *)(in_ECX + 0x40);
}



// 00bd9ac0  Class_ExitCriticalAndReset

/* AI name (med): Resets fields and leaves critical section */

void Class_ExitCriticalAndReset(undefined4 param_1)

{
  int in_ECX;
  
  CriticalSection_LockWithTrace();
  Array_GrowCopy128(param_1);
  Array_GrowCopy128(param_1);
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 00bd9b10  Havok::hk_00bd9b10

void Havok::hk_00bd9b10(void)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  Node_RegisterInGlobalList(0);
  w_CreateSemaphoreA(0,1000);
  w_CreateSemaphoreA(0,1000);
  w_CreateSemaphoreA(0,1000);
  pvVar1 = TlsGetValue(DAT_0195b754);
  puVar2 = *(undefined4 **)((int)pvVar1 + 0x68);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)Pool_InsertNodeBucket(6);
  }
  else {
    *(int *)((int)pvVar1 + 0x6c) = *(int *)((int)pvVar1 + 0x6c) + -1;
    *(undefined4 *)((int)pvVar1 + 0x68) = *puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0;
  }
  *(undefined4 **)(in_ECX + 0x40) = puVar2;
  puVar2[1] = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0x40) + 8) = 0;
  **(undefined4 **)(in_ECX + 0x40) = 0;
  Array_GrowCopy128(0x80);
  Array_GrowCopy128(0x80);
  Array_GrowCopy128(0x80);
  Array_GrowCopy128(0x80);
  *(undefined1 *)(in_ECX + 0x44) = 2;
  *(undefined1 *)(in_ECX + 0x47) = 2;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined1 *)(in_ECX + 0x49) = 0;
  *(undefined1 *)(in_ECX + 0x46) = 1;
  *(undefined1 *)(in_ECX + 0x48) = 1;
  return;
}



// 00bd9c30  Worker_ReleaseAndReset

/* AI name (med): Runs helper, releases semaphore, resets indices */

void Worker_ReleaseAndReset(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  CriticalSection_LockWithTrace();
  iVar1 = *(int *)(in_ECX + 0x40);
  if (param_2 == 0) {
    Vec0x80_PushBack(param_1);
  }
  else {
    Ring_PushRecord32(param_1);
  }
  if ((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0x30) + *(int *)(iVar1 + 0x1c) != 0)) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
    w_ReleaseSemaphore(1);
  }
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 00bd9cb0  Job_GetNextFromQueue

/* AI name (med): Profiled loop fetching next job, tag TtGetNextJob */

undefined4
Job_GetNextFromQueue(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  byte *pbVar2;
  int *piVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uStack_134;
  int local_128;
  int local_120;
  int iStack_11c;
  undefined4 auStack_110 [32];
  undefined4 auStack_90 [35];
  
  pcVar9 = TlsGetValue_exref;
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar10 = *(undefined4 **)((int)pvVar5 + 4);
  local_128 = in_ECX;
  if (puVar10 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar10 = "TtGetNextJob";
    uVar4 = rdtsc();
    puVar10[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar10 + 3;
  }
  while( true ) {
    CriticalSection_LockWithTrace();
    piVar3 = *(int **)(in_ECX + 0x40);
    if (param_2 != 0) {
      iVar6 = (**(code **)(in_ECX + 0x50))(in_ECX,piVar3,param_2,&local_120);
      if (iVar6 == 0) {
        piVar1 = piVar3 + local_120 * 5 + 3;
        iVar6 = piVar1[1];
        if (iStack_11c == 0) {
          if (iVar6 <= piVar1[4]) {
            if (iVar6 == 0) {
              iVar6 = 8;
            }
            else {
              iVar6 = iVar6 * 2;
            }
            Array_GrowCopy128(iVar6);
          }
          if (piVar1[2] == 0) {
            piVar1[2] = piVar1[1];
          }
          piVar1[2] = piVar1[2] + -1;
          puVar10 = auStack_110;
          puVar11 = (undefined4 *)(piVar1[2] * 0x80 + *piVar1);
          for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          piVar1[4] = piVar1[4] + 1;
        }
        else {
          if (iVar6 <= piVar1[4]) {
            if (iVar6 == 0) {
              iVar6 = 8;
            }
            else {
              iVar6 = iVar6 * 2;
            }
            Array_GrowCopy128(iVar6);
          }
          if (piVar1[3] == piVar1[1]) {
            piVar1[3] = 0;
          }
          puVar10 = auStack_110;
          puVar11 = (undefined4 *)(piVar1[3] * 0x80 + *piVar1);
          for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          piVar1[3] = piVar1[3] + 1;
          piVar1[4] = piVar1[4] + 1;
        }
        pcVar9 = TlsGetValue_exref;
        in_ECX = local_128;
      }
      if (param_1 == -1) {
        if ((piVar3[1] != 0) && (piVar3[0xc] + piVar3[7] != 0)) {
          piVar3[1] = piVar3[1] + -1;
          w_ReleaseSemaphore(1);
        }
        *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
        LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
        iVar6 = (*pcVar9)(DAT_0195b8f8);
        puVar10 = *(undefined4 **)(iVar6 + 4);
        if (*(undefined4 **)(iVar6 + 0xc) <= puVar10) {
          return 1;
        }
        *puVar10 = &DAT_00f2f250;
        uVar4 = rdtsc();
        uStack_134 = (undefined4)uVar4;
        goto LAB_00bda0b8;
      }
      *piVar3 = *piVar3 + -1;
      param_2 = 0;
    }
    pbVar2 = (byte *)(param_1 * 3 + 0x44 + in_ECX);
    iVar6 = 0;
    if (*pbVar2 != 0) {
      do {
        piVar1 = piVar3 + (uint)pbVar2[iVar6 + 1] * 5 + 3;
        if (piVar3[(uint)pbVar2[iVar6 + 1] * 5 + 7] != 0) {
          iVar7 = piVar1[2] + 1;
          iVar6 = piVar1[1];
          puVar10 = (undefined4 *)(piVar1[2] * 0x80 + *piVar1);
          puVar11 = auStack_90;
          for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          piVar1[2] = iVar7;
          if (iVar7 == iVar6) {
            piVar1[2] = 0;
          }
          piVar1[4] = piVar1[4] + -1;
          iVar6 = (**(code **)(local_128 + 0x4c))(local_128,piVar3,auStack_90,param_3);
          if (iVar6 == 1) {
            iVar6 = piVar1[1];
            if (iVar6 <= piVar1[4]) {
              if (iVar6 == 0) {
                iVar6 = 8;
              }
              else {
                iVar6 = iVar6 * 2;
              }
              Array_GrowCopy128(iVar6);
            }
            if (piVar1[2] == 0) {
              piVar1[2] = piVar1[1];
            }
            piVar1[2] = piVar1[2] + -1;
            puVar10 = auStack_90;
            puVar11 = (undefined4 *)(piVar1[2] * 0x80 + *piVar1);
            for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar11 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar11 = puVar11 + 1;
            }
            piVar1[4] = piVar1[4] + 1;
          }
          *piVar3 = *piVar3 + 1;
          if ((piVar3[1] != 0) && (piVar3[0xc] + piVar3[7] != 0)) {
            piVar3[1] = piVar3[1] + -1;
            w_ReleaseSemaphore(1);
          }
          *(undefined4 *)(local_128 + 0x28) = 0xffffffff;
          *(undefined4 *)(local_128 + 0x2c) = 0xffffffff;
          LeaveCriticalSection((LPCRITICAL_SECTION)(local_128 + 0xc));
          pvVar5 = TlsGetValue(DAT_0195b8f8);
          puVar10 = *(undefined4 **)((int)pvVar5 + 4);
          if (puVar10 < *(undefined4 **)((int)pvVar5 + 0xc)) {
            *puVar10 = &DAT_00f2f250;
            uVar4 = rdtsc();
            puVar10[1] = (int)uVar4;
            *(undefined4 **)((int)pvVar5 + 4) = puVar10 + 3;
          }
          return 0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*pbVar2);
      pcVar9 = TlsGetValue_exref;
    }
    if ((*piVar3 == 0) && (piVar3[0xc] + piVar3[7] == 0)) {
      Sync_ReleaseSemaphoreCount(piVar3);
      *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
      iVar6 = (*pcVar9)(DAT_0195b8f8);
      puVar10 = *(undefined4 **)(iVar6 + 4);
      if (puVar10 < *(undefined4 **)(iVar6 + 0xc)) {
        *puVar10 = &DAT_00f2f250;
        uVar4 = rdtsc();
        puVar10[1] = (int)uVar4;
        *(undefined4 **)(iVar6 + 4) = puVar10 + 3;
      }
      return 3;
    }
    if (param_5 == 1) break;
    piVar3[1] = piVar3[1] + 1;
    *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
    iVar6 = (*pcVar9)(DAT_0195b8f8);
    puVar10 = *(undefined4 **)(iVar6 + 4);
    if (puVar10 < *(undefined4 **)(iVar6 + 0xc)) {
      *puVar10 = "TtWaitForSignal";
      uVar4 = rdtsc();
      local_128 = (int)uVar4;
      puVar10[1] = local_128;
      *(undefined4 **)(iVar6 + 4) = puVar10 + 3;
    }
    w_WaitForSingleObject();
    iVar6 = (*pcVar9)(DAT_0195b8f8);
    puVar10 = *(undefined4 **)(iVar6 + 4);
    if (puVar10 < *(undefined4 **)(iVar6 + 0xc)) {
      *puVar10 = &DAT_00f2f250;
      uVar4 = rdtsc();
      puVar10[1] = (int)uVar4;
      *(undefined4 **)(iVar6 + 4) = puVar10 + 3;
    }
  }
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  iVar6 = (*pcVar9)(DAT_0195b8f8);
  puVar10 = *(undefined4 **)(iVar6 + 4);
  if (puVar10 < *(undefined4 **)(iVar6 + 0xc)) {
    *puVar10 = &DAT_00f2f250;
    uVar4 = rdtsc();
    uStack_134 = (undefined4)uVar4;
LAB_00bda0b8:
    puVar10[1] = uStack_134;
    *(undefined4 **)(iVar6 + 4) = puVar10 + 3;
  }
  return 1;
}



// 00bda0e0  JobQueue_GetNextEntry

/* AI name (med): fetches next job entry from queue */

undefined4
JobQueue_GetNextEntry(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  LPVOID pvVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 local_90 [35];
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar10 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar10 = "TtGetNextJob";
    uVar4 = rdtsc();
    puVar10[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
  }
  pbVar1 = (byte *)(param_3 * 3 + 0x44 + in_ECX);
  bVar5 = true;
  while( true ) {
    CriticalSection_LockWithTrace();
    piVar3 = *(int **)(in_ECX + 0x40);
    if (bVar5) {
      if (param_2 == 0) {
        piVar2 = piVar3 + param_1 * 5 + 3;
        iVar13 = piVar2[1];
        if (iVar13 <= piVar2[4]) {
          if (iVar13 == 0) {
            iVar13 = 8;
          }
          else {
            iVar13 = iVar13 * 2;
          }
          Array_GrowCopy128(iVar13);
        }
        if (piVar2[2] == 0) {
          piVar2[2] = piVar2[1];
        }
        piVar2[2] = piVar2[2] + -1;
        puVar10 = param_4;
        puVar12 = (undefined4 *)(piVar2[2] * 0x80 + *piVar2);
        for (iVar13 = 0x20; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        piVar2[4] = piVar2[4] + 1;
      }
      else {
        iVar13 = piVar3[param_1 * 5 + 4];
        piVar2 = piVar3 + param_1 * 5 + 3;
        if (iVar13 <= piVar3[param_1 * 5 + 7]) {
          if (iVar13 == 0) {
            iVar13 = 8;
          }
          else {
            iVar13 = iVar13 * 2;
          }
          Array_GrowCopy128(iVar13);
        }
        if (piVar2[3] == piVar2[1]) {
          piVar2[3] = 0;
        }
        puVar10 = param_4;
        puVar12 = (undefined4 *)(piVar2[3] * 0x80 + *piVar2);
        for (iVar13 = 0x20; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
        piVar2[3] = piVar2[3] + 1;
        piVar2[4] = piVar2[4] + 1;
      }
      *piVar3 = *piVar3 + -1;
    }
    uVar11 = (uint)*pbVar1;
    iVar13 = 0;
    if (uVar11 != 0) break;
LAB_00bda22b:
    bVar6 = true;
LAB_00bda230:
    bVar5 = false;
    if (!bVar6) {
      if ((piVar3[1] != 0) && (piVar3[0xc] + piVar3[7] != 0)) {
        piVar3[1] = piVar3[1] + -1;
        w_ReleaseSemaphore(1);
      }
      *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar10 = &DAT_00f2f250;
        uVar4 = rdtsc();
        puVar10[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
      }
      return 0;
    }
    if ((*piVar3 == 0) && (piVar3[0xc] + piVar3[7] == 0)) {
      Sync_ReleaseSemaphoreCount(piVar3);
      *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar10 = &DAT_00f2f250;
        uVar4 = rdtsc();
        puVar10[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
      }
      return 3;
    }
    if (param_5 == 1) {
      *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
      return 1;
    }
    piVar3[1] = piVar3[1] + 1;
    *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
    pvVar7 = TlsGetValue(DAT_0195b8f8);
    puVar10 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar10 = "TtWaitForSignal";
      uVar4 = rdtsc();
      puVar10[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
    }
    w_WaitForSingleObject();
    pvVar7 = TlsGetValue(DAT_0195b8f8);
    puVar10 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar10 = &DAT_00f2f250;
      uVar4 = rdtsc();
      puVar10[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
    }
  }
LAB_00bda209:
  uVar8 = (uint)pbVar1[iVar13 + 1];
  piVar2 = piVar3 + uVar8 * 5 + 3;
  if (piVar3[uVar8 * 5 + 7] == 0) goto code_r0x00bda224;
  iVar13 = piVar2[2];
  puVar10 = (undefined4 *)(iVar13 * 0x80 + *piVar2);
  puVar12 = local_90;
  for (iVar9 = 0x20; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar12 = puVar12 + 1;
  }
  iVar13 = iVar13 + 1;
  piVar2[2] = iVar13;
  if (iVar13 == piVar2[1]) {
    piVar2[2] = 0;
  }
  piVar2[4] = piVar2[4] + -1;
  iVar13 = (**(code **)(in_ECX + 0x4c))(in_ECX,piVar3,local_90,param_4);
  if (iVar13 == 1) {
    iVar13 = piVar2[1];
    if (iVar13 <= piVar2[4]) {
      if (iVar13 == 0) {
        iVar13 = 8;
      }
      else {
        iVar13 = iVar13 * 2;
      }
      Array_GrowCopy128(iVar13);
    }
    if (piVar2[2] == 0) {
      piVar2[2] = piVar2[1];
    }
    piVar2[2] = piVar2[2] + -1;
    puVar10 = local_90;
    puVar12 = (undefined4 *)(piVar2[2] * 0x80 + *piVar2);
    for (iVar13 = 0x20; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    piVar2[4] = piVar2[4] + 1;
  }
  *piVar3 = *piVar3 + 1;
  bVar6 = false;
  goto LAB_00bda230;
code_r0x00bda224:
  iVar13 = iVar13 + 1;
  if ((int)uVar11 <= iVar13) goto LAB_00bda22b;
  goto LAB_00bda209;
}



// 00bda470  Havok::hk_00bda470

void Havok::hk_00bda470(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x40);
  if (puVar1 != (undefined4 *)0x0) {
    hk_00bda860();
    pvVar2 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x6c)) {
      FUN_00a49bd0(6,0);
    }
    *(int *)((int)pvVar2 + 0x6c) = *(int *)((int)pvVar2 + 0x6c) + 1;
    *puVar1 = *(undefined4 *)((int)pvVar2 + 0x68);
    *(undefined4 **)((int)pvVar2 + 0x68) = puVar1;
  }
  w_CloseHandle();
  w_CloseHandle();
  w_CloseHandle();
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



// 00bda520  Wrap_JobGetNextFromQueue

/* AI guess (low): Wrap_Unk_00bd9cb0 - single call wrapper with fixed args
   AI name (med): Forwards to job queue next helper */

void Wrap_JobGetNextFromQueue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Job_GetNextFromQueue(param_1,0,param_2,0,param_3);
  return;
}



// 00bda860  Havok::hk_00bda860

void Havok::hk_00bda860(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  int local_4;
  
  puVar3 = (undefined4 *)(in_ECX + 0x5c);
  local_4 = 3;
  do {
    iVar1 = puVar3[-4];
    puVar3 = puVar3 + -5;
    if (iVar1 != 0) {
      uVar2 = *puVar3;
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(uVar2,iVar1 << 7,0x15);
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  return;
}



// 00bda8b0  Ring_PushRecord32

/* AI name (med): pushes 0x20-dword record into ring buffer */

void Ring_PushRecord32(undefined4 *param_1)

{
  int *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = in_ECX[1];
  if (iVar2 <= in_ECX[4]) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    Array_GrowCopy128(iVar2);
  }
  if (in_ECX[3] == in_ECX[1]) {
    in_ECX[3] = 0;
  }
  puVar1 = (undefined4 *)(in_ECX[3] * 0x80 + *in_ECX);
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 1;
  }
  in_ECX[3] = in_ECX[3] + 1;
  in_ECX[4] = in_ECX[4] + 1;
  return;
}



// 00bda950  Queue_ProcessRing

/* AI name (med): Processes ring queue of 0x80-byte records with callback */

undefined4 Queue_ProcessRing(int param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_90 [35];
  
  pbVar1 = (byte *)(param_1 * 3 + 0x44 + in_ECX);
  uVar7 = (uint)*pbVar1;
  iVar4 = 0;
  if (uVar7 != 0) {
    do {
      uVar3 = (uint)pbVar1[iVar4 + 1];
      piVar2 = param_3 + uVar3 * 5 + 3;
      if (param_3[uVar3 * 5 + 7] != 0) {
        iVar4 = piVar2[2];
        puVar6 = (undefined4 *)(iVar4 * 0x80 + *piVar2);
        puVar8 = local_90;
        for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        iVar4 = iVar4 + 1;
        piVar2[2] = iVar4;
        if (iVar4 == piVar2[1]) {
          piVar2[2] = 0;
        }
        piVar2[4] = piVar2[4] + -1;
        iVar4 = (**(code **)(in_ECX + 0x4c))(in_ECX,param_3,local_90,param_2);
        if (iVar4 == 1) {
          iVar4 = piVar2[1];
          if (iVar4 <= piVar2[4]) {
            if (iVar4 == 0) {
              iVar4 = 8;
            }
            else {
              iVar4 = iVar4 * 2;
            }
            Array_GrowCopy128(iVar4);
          }
          if (piVar2[2] == 0) {
            piVar2[2] = piVar2[1];
          }
          piVar2[2] = piVar2[2] + -1;
          puVar6 = local_90;
          puVar8 = (undefined4 *)(piVar2[2] * 0x80 + *piVar2);
          for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          piVar2[4] = piVar2[4] + 1;
        }
        *param_3 = *param_3 + 1;
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar7);
  }
  return 1;
}



// 00bdaa50  Hash_InitSlots

/* AI name (med): stores table pointer and fills slots with minus one */

void Hash_InitSlots(undefined4 param_1,int param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  
  *in_ECX = param_1;
  iVar1 = 0;
  in_ECX[1] = param_2;
  if (0 < param_2) {
    do {
      *(undefined4 *)(*(int *)*in_ECX + iVar1 * 4) = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}



// 00bdaa90  UnionFind_Merge

/* AI guess (low): Unk_Leaf_00bdaa90 - Leaf routine, no callees or strings
   AI name (med): Merges two union-find sets by element sizes */

void UnionFind_Merge(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2;
  if (param_2 < param_1) {
    iVar5 = param_1;
    param_1 = param_2;
  }
  iVar2 = *(int *)*in_ECX;
  iVar3 = *(int *)(iVar2 + param_1 * 4);
  if (-1 < iVar3) {
    iVar4 = iVar3;
    do {
      iVar6 = iVar4;
      iVar4 = *(int *)(iVar2 + iVar6 * 4);
    } while (-1 < iVar4);
    while (-1 < iVar3) {
      iVar4 = *(int *)(iVar2 + param_1 * 4);
      *(int *)(iVar2 + param_1 * 4) = iVar6;
      iVar2 = *(int *)*in_ECX;
      param_1 = iVar4;
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
    }
  }
  iVar2 = *(int *)*in_ECX;
  iVar3 = *(int *)(iVar2 + iVar5 * 4);
  if (-1 < iVar3) {
    iVar4 = iVar3;
    do {
      iVar6 = iVar4;
      iVar4 = *(int *)(iVar2 + iVar6 * 4);
    } while (-1 < iVar4);
    while (-1 < iVar3) {
      iVar4 = *(int *)(iVar2 + iVar5 * 4);
      *(int *)(iVar2 + iVar5 * 4) = iVar6;
      iVar2 = *(int *)*in_ECX;
      iVar5 = iVar4;
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
    }
  }
  if (param_1 != iVar5) {
    iVar3 = *(int *)*in_ECX;
    if (param_1 < iVar5) {
      piVar1 = (int *)(iVar3 + param_1 * 4);
      *piVar1 = *piVar1 + *(int *)(iVar3 + iVar5 * 4);
      *(int *)(*(int *)*in_ECX + iVar5 * 4) = param_1;
      return;
    }
    piVar1 = (int *)(iVar3 + iVar5 * 4);
    *piVar1 = *piVar1 + *(int *)(iVar3 + param_1 * 4);
    *(int *)(*(int *)*in_ECX + param_1 * 4) = iVar5;
  }
  return;
}



// 00bdab40  UnionFind_Compress

/* AI name (med): path compression over index table */

void UnionFind_Compress(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_ECX;
  int *piVar4;
  
  piVar3 = *(int **)*in_ECX;
  piVar1 = piVar3 + in_ECX[1];
  piVar4 = piVar3;
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    if (-1 < *piVar3) {
      iVar2 = piVar4[*piVar3];
      while (-1 < iVar2) {
        *piVar3 = piVar4[*piVar3];
        piVar4 = *(int **)*in_ECX;
        iVar2 = piVar4[*piVar3];
      }
    }
  }
  return;
}



// 00bdab80  UnionFind_CompactRoots

/* AI guess (low): Class_DestroyMemberPair - Helper and member destroy calls
   AI name (med): Compresses sets and renumbers roots into list */

void UnionFind_CompactRoots(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  int local_4;
  
  UnionFind_Compress();
  iVar3 = 0;
  local_4 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar1 = *(int *)*in_ECX;
      iVar2 = *(int *)(iVar1 + iVar3 * 4);
      if (iVar2 < 0) {
        if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_1,4);
        }
        *(int *)(*param_1 + param_1[1] * 4) = -iVar2;
        param_1[1] = param_1[1] + 1;
        *(int *)(*(int *)*in_ECX + iVar3 * 4) = local_4;
        local_4 = local_4 + 1;
      }
      else {
        *(undefined4 *)(iVar1 + iVar3 * 4) = *(undefined4 *)(iVar1 + iVar2 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[1]);
  }
  return;
}



// 00bdac00  Alloc_CustomVtable

/* AI name (med): Allocates through object vtable slots */

int Alloc_CustomVtable(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *in_ECX;
  uint uVar9;
  int iVar10;
  
  iVar8 = param_1[1];
  piVar6 = (int *)*param_1;
  iVar7 = *piVar6;
  iVar4 = 1;
  iVar10 = 0;
  if (1 < iVar8) {
    do {
      piVar6 = piVar6 + 1;
      if (iVar7 < *piVar6) {
        iVar7 = *piVar6;
        iVar10 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar8);
    if (iVar10 != 0) {
      piVar5 = TlsGetValue(DAT_0195b754);
      piVar6 = (int *)piVar5[8];
      uVar9 = iVar8 * 4 + 0x10U & 0xfffffff0;
      uVar1 = (int)piVar6 + uVar9;
      if ((uint)piVar5[0xb] < uVar1) {
        piVar6 = (int *)(**(code **)(*piVar5 + 0x14))(uVar9);
      }
      else {
        piVar5[8] = uVar1;
      }
      iVar7 = 0;
      if (0 < iVar8) {
        do {
          piVar6[iVar7] = iVar7;
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      *piVar6 = iVar10;
      piVar6[iVar10] = 0;
      puVar2 = (undefined4 *)*param_1;
      uVar3 = puVar2[iVar10];
      puVar2[iVar10] = *puVar2;
      iVar8 = 0;
      *(undefined4 *)*param_1 = uVar3;
      if (0 < (int)in_ECX[1]) {
        do {
          piVar5 = (int *)(*(int *)*in_ECX + iVar8 * 4);
          iVar8 = iVar8 + 1;
          *piVar5 = piVar6[*piVar5];
        } while (iVar8 < (int)in_ECX[1]);
      }
      piVar5 = TlsGetValue(DAT_0195b754);
      piVar5[8] = (int)piVar6;
      if (piVar6 == (int *)piVar5[10]) {
        (**(code **)(*piVar5 + 0x18))(piVar6);
      }
      return iVar10;
    }
  }
  return 0;
}



// 00bdacf0  Vec_ScatterPermuteSum

/* AI guess (low): Vec_ScatterPermuteSum - permutes array using index map, TLS temp buffer
   AI name (med): Permutes array via index map with TLS temp buffer */

void Vec_ScatterPermuteSum(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar1 = iVar4 * 4;
      iVar2 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)*in_ECX + iVar2) =
           *(undefined4 *)(*param_1 + *(int *)(*(int *)*in_ECX + iVar1) * 4);
    } while (iVar4 < (int)in_ECX[1]);
  }
  piVar5 = TlsGetValue(DAT_0195b754);
  puVar6 = (undefined4 *)piVar5[8];
  uVar7 = param_2 * 4 + 0x10U & 0xfffffff0;
  uVar3 = (int)puVar6 + uVar7;
  if ((uint)piVar5[0xb] < uVar3) {
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar3;
  }
  if (0 < param_2) {
    puVar8 = puVar6;
    for (iVar4 = param_2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  iVar4 = 0;
  if (0 < param_3[1]) {
    do {
      puVar6[*(int *)(*param_1 + iVar4 * 4)] =
           puVar6[*(int *)(*param_1 + iVar4 * 4)] + *(int *)(*param_3 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3[1]);
  }
  if ((int)(param_3[2] & 0x3fffffffU) < param_2) {
    iVar4 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar4 <= param_2) {
      iVar4 = param_2;
    }
    Buffer_ReallocWithCopy(param_3,iVar4,4);
  }
  iVar4 = 0;
  param_3[1] = param_2;
  if (0 < param_2) {
    do {
      *(undefined4 *)(*param_3 + iVar4 * 4) = puVar6[iVar4];
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  piVar5 = TlsGetValue(DAT_0195b754);
  piVar5[8] = (int)puVar6;
  if (puVar6 == (undefined4 *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(puVar6);
  }
  return;
}



// 00bdaea0  Array_IsAllMinusOne

/* AI name (med): Checks array entries are all -1 */

void Array_IsAllMinusOne(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (-1 < (int)in_ECX[2]) {
    piVar2 = (int *)*in_ECX;
    do {
      if (*piVar2 != -1) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 <= (int)in_ECX[2]);
  }
  return;
}



// 00bdaec0  FUN_00bdaec0

/* AI guess (low): Vec_GetAtOffset - Returns dword at computed index offset
   AI guess (low): Vec_GetDwordAtOffset - Returns dword at computed index offset
   AI guess (low): Vec_GetDwordAtOffset - Returns dword at computed index offset; no callees */

undefined4 FUN_00bdaec0(int param_1)

{
  int *in_ECX;
  
  return *(undefined4 *)(*in_ECX + 4 + (in_ECX[2] + param_1) * 4);
}



// 00bdaed0  FUN_00bdaed0

/* AI guess (low): Array_GetByOffset - Reads dword from array using stored stride
   AI guess (low): Vec_GetDwordAtOffsetB - Reads dword from array using stored stride
   AI guess (low): Vec_GetDwordAtOffsetB - Reads dword from array via stored stride; no callees */

undefined4 FUN_00bdaed0(int param_1)

{
  int *in_ECX;
  
  return *(undefined4 *)(*in_ECX + (param_1 + 2 + in_ECX[2] * 2) * 4);
}



// 00bdaf10  Array_SkipFreeSlots

/* AI name (med): Advances index past slots not marked free */

void Array_SkipFreeSlots(int param_1)

{
  int *in_ECX;
  int *piVar1;
  
  param_1 = param_1 + 1;
  if (param_1 <= in_ECX[2]) {
    piVar1 = (int *)(*in_ECX + param_1 * 4);
    do {
      if (*piVar1 != -1) {
        return;
      }
      param_1 = param_1 + 1;
      piVar1 = piVar1 + 1;
    } while (param_1 <= in_ECX[2]);
  }
  return;
}



// 00bdaf40  Obj_StoreLessEqualLimit

/* AI guess (low): Class_CompareLimit - stores comparison of parameter against limit
   AI name (med): Stores comparison of parameter against limit */

void Obj_StoreLessEqualLimit(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  *(bool *)param_1 = param_2 <= *(int *)(in_ECX + 8);
  return;
}



// 00bdaf60  Hash_InsertStringKey

/* AI name (med): hashes string key, probes, stores key and value */

void Hash_InsertStringKey(char *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *in_ECX;
  char *pcVar5;
  uint uVar6;
  
  cVar4 = *param_1;
  uVar1 = 0;
  if (cVar4 != '\0') {
    pcVar5 = param_1;
    do {
      iVar2 = (int)cVar4;
      cVar4 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
      uVar1 = iVar2 + uVar1 * 0x1f;
    } while (cVar4 != '\0');
  }
  uVar1 = uVar1 & 0x7fffffff;
  if (in_ECX[2] < in_ECX[1] * 2) {
    Hash_RebuildTableFromOld(in_ECX[2] * 2 + 2);
  }
  uVar3 = in_ECX[2];
  uVar6 = uVar3 & uVar1;
  if (*(int *)(*in_ECX + uVar6 * 4) != -1) {
    do {
      if ((*(uint *)(*in_ECX + uVar6 * 4) == uVar1) &&
         (iVar2 = Str_CompareOrdinal(param_1,*(undefined4 *)(*in_ECX + 4 + (uVar3 + uVar6) * 4)),
         iVar2 == 0)) goto LAB_00bdafef;
      uVar3 = in_ECX[2];
      uVar6 = uVar6 + 1 & uVar3;
    } while (*(int *)(*in_ECX + uVar6 * 4) != -1);
  }
  in_ECX[1] = in_ECX[1] + 1;
LAB_00bdafef:
  *(uint *)(*in_ECX + uVar6 * 4) = uVar1;
  *(char **)(*in_ECX + 4 + (in_ECX[2] + uVar6) * 4) = param_1;
  *(undefined4 *)(*in_ECX + (uVar6 + 2 + in_ECX[2] * 2) * 4) = param_2;
  return;
}



// 00bdb020  Hash_FindStringKey

/* AI name (med): Hashes string (x31) and probes table for match */

uint Hash_FindStringKey(char *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int *in_ECX;
  char *pcVar6;
  uint uVar7;
  
  cVar5 = *param_1;
  uVar3 = 0;
  if (cVar5 != '\0') {
    pcVar6 = param_1;
    do {
      iVar4 = (int)cVar5;
      cVar5 = pcVar6[1];
      pcVar6 = pcVar6 + 1;
      uVar3 = iVar4 + uVar3 * 0x1f;
    } while (cVar5 != '\0');
  }
  iVar4 = *in_ECX;
  uVar1 = in_ECX[2];
  uVar7 = uVar1 & uVar3 & 0x7fffffff;
  uVar2 = *(uint *)(iVar4 + uVar7 * 4);
  while( true ) {
    if (uVar2 == 0xffffffff) {
      return in_ECX[2] + 1;
    }
    if ((uVar2 == (uVar3 & 0x7fffffff)) &&
       (iVar4 = Str_CompareOrdinal(param_1,*(undefined4 *)(iVar4 + 4 + (uVar1 + uVar7) * 4)),
       iVar4 == 0)) break;
    uVar1 = in_ECX[2];
    iVar4 = *in_ECX;
    uVar7 = uVar7 + 1 & uVar1;
    uVar2 = *(uint *)(iVar4 + uVar7 * 4);
  }
  return uVar7;
}



// 00bdb0b0  Table_GetIndexedValue

/* AI name (med): Computes index via 00BDB020, returns indexed value */

undefined4 Table_GetIndexedValue(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Hash_FindStringKey(param_1);
  if (in_ECX[2] < iVar1) {
    return 1;
  }
  *param_2 = *(undefined4 *)(*in_ECX + (iVar1 + 2 + in_ECX[2] * 2) * 4);
  return 0;
}



// 00bdb0f0  Hash_LookupStringKeyOrDefault

/* AI guess (low): Table_LookupValue - looks up table entry by index
   AI name (med): Finds string key index, returns value or default */

undefined4 Hash_LookupStringKeyOrDefault(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Hash_FindStringKey(param_1);
  if (in_ECX[2] < iVar1) {
    return param_2;
  }
  return *(undefined4 *)(*in_ECX + (iVar1 + 2 + in_ECX[2] * 2) * 4);
}



// 00bdb290  Havok::hk_00bdb290

void Havok::hk_00bdb290(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = 0;
  if (0 < in_ECX[2] + 1) {
    do {
      *(undefined4 *)(*in_ECX + iVar1 * 4) = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < in_ECX[2] + 1);
  }
  in_ECX[1] = 0;
  return;
}



// 00bdb2f0  Table_AllocFilledBuffer

/* AI guess (low): Table_InitFilledBuffer - Allocates 0xC0 buffer, fills with 0xFF
   AI name (med): Allocates 0xC0 buffer, fills with 0xFF */

void Table_AllocFilledBuffer(void)

{
  void *_Dst;
  undefined4 *in_ECX;
  
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized(0xc0,0x15);
  *in_ECX = _Dst;
  memset(_Dst,0xff,0x40);
  in_ECX[1] = 0;
  in_ECX[2] = 0xf;
  return;
}



// 00bdb340  Tls_AllocArray12

/* AI name (med): TLS alloc of count times 12 */

void Tls_AllocArray12(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  uVar2 = *in_ECX;
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(uVar2,(iVar1 + 1) * 0xc,0x15);
  return;
}



// 00bdb400  Hash_RebuildTableFromOld

/* AI guess (low): Tls_ResetMemset - TLS lookup, memset, helper
   AI name (med): Reallocates hash table and reinserts entries */

void Hash_RebuildTableFromOld(undefined4 *param_1)

{
  int iVar1;
  void *_Dst;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar1 = *in_ECX;
  iVar3 = in_ECX[2] + 1;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized((int)param_1 * 0xc,0x15);
  *in_ECX = (int)_Dst;
  memset(_Dst,0xff,(int)param_1 * 4);
  in_ECX[2] = (int)param_1 + -1;
  iVar2 = 0;
  in_ECX[1] = 0;
  if (0 < iVar3) {
    param_1 = (undefined4 *)(iVar1 + iVar3 * 4);
    do {
      if (*(int *)(iVar1 + iVar2 * 4) != -1) {
        Hash_InsertStringKey(*param_1,*(undefined4 *)(iVar1 + (iVar2 + iVar3 * 2) * 4));
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(iVar1,iVar3 * 0xc,0x15);
  return;
}



// 00bdb4c0  hkOffsetOnlyStreamWriter::vf03

void hkOffsetOnlyStreamWriter::vf03(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2;
  if (*(int *)(in_ECX + 0xc) < *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 8);
    return;
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc);
  return;
}



// 00bdb4e0  hkOffsetOnlyStreamWriter::vf06

undefined4 hkOffsetOnlyStreamWriter::vf06(int param_1,int param_2)

{
  int in_ECX;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
      goto LAB_00bdb50c;
    }
    if (param_2 != 2) goto LAB_00bdb50c;
    param_1 = *(int *)(in_ECX + 0xc) - param_1;
  }
  *(int *)(in_ECX + 8) = param_1;
LAB_00bdb50c:
  if (*(int *)(in_ECX + 0xc) < *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 8);
    return 0;
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc);
  return 0;
}



// 00bdb530  hkOffsetOnlyStreamWriter::vf07

undefined4 hkOffsetOnlyStreamWriter::vf07(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// 00bdb540  hkOffsetOnlyStreamWriter::vf02

void hkOffsetOnlyStreamWriter::vf02(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00bdb550  hkOffsetOnlyStreamWriter::vf05

void hkOffsetOnlyStreamWriter::vf05(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



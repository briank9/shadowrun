// ===== 00b0d030 FUN_00b0d030

/* AI guess (low): Table_FindAndMoveToFront - Searches entry list by key, moves match to front */

uint FUN_00b0d030(byte *param_1,short *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_EAX;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint local_4;
  
  local_4 = 0;
  uVar7 = 0;
  if (param_1[2] != 0) {
    uVar7 = (uint)param_1[2];
    pbVar5 = param_1;
    do {
      if ((*(byte *)(param_2 + 4) == pbVar5[4]) && (*(byte *)((int)param_2 + 9) == pbVar5[5])) {
        uVar6 = (uint)*(byte *)((int)param_2 + 9) + (uint)*(byte *)(param_2 + 4);
        iVar4 = uVar7 * 8;
        if ((((*param_2 == *(short *)(param_1 + (uint)(pbVar5[8] >> 3) + iVar4 + 4)) &&
             (param_2[1] == *(short *)(param_1 + (uint)(pbVar5[9] >> 3) + iVar4 + 4))) &&
            ((uVar6 < 3 || (param_2[2] == *(short *)(param_1 + (uint)(pbVar5[10] >> 3) + iVar4 + 4))
             ))) && ((uVar6 < 4 ||
                     (param_2[3] == *(short *)(param_1 + (uint)(pbVar5[0xb] >> 3) + iVar4 + 4))))) {
          if (local_4 != 0) {
            uVar2 = *(undefined4 *)(param_1 + local_4 * 8 + 4);
            uVar3 = *(undefined4 *)(param_1 + local_4 * 8 + 8);
            *(undefined4 *)(param_1 + local_4 * 8 + 4) = *(undefined4 *)(param_1 + 4);
            *(undefined4 *)(param_1 + local_4 * 8 + 8) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 4) = uVar2;
            *(undefined4 *)(param_1 + 8) = uVar3;
          }
          return CONCAT31((int3)(local_4 >> 8),1);
        }
      }
      uVar7 = (uint)param_1[2];
      in_EAX = local_4 + 1;
      pbVar5 = pbVar5 + 8;
      local_4 = in_EAX;
    } while (in_EAX < uVar7);
  }
  if ((((char)param_2[4] == '\x01') || (*(char *)((int)param_2 + 9) == '\x01')) &&
     (uVar6 = 0, uVar7 != 0)) {
    pbVar5 = param_1 + 4;
    while( true ) {
      bVar1 = *(byte *)(param_2 + 4);
      in_EAX = CONCAT31((int3)(in_EAX >> 8),bVar1);
      if ((((bVar1 == 1) && (*pbVar5 == 1)) &&
          (*(short *)(param_1 + uVar7 * 8 + (pbVar5[4] >> 3) + 4) == *param_2)) ||
         (((*(char *)((int)param_2 + 9) == '\x01' && (pbVar5[1] == 1)) &&
          (in_EAX = (uint)bVar1,
          *(short *)(param_1 + uVar7 * 8 + (pbVar5[*pbVar5 + 4] >> 3) + 4) == param_2[in_EAX]))))
      break;
      uVar6 = uVar6 + 1;
      pbVar5 = pbVar5 + 8;
      if (uVar7 <= uVar6) {
        return in_EAX & 0xffffff00;
      }
    }
    pbVar5[1] = 0;
    *pbVar5 = 0;
  }
  return in_EAX & 0xffffff00;
}



// ===== 00b0d560 FUN_00b0d560

/* AI guess (low): Geom_ClipSegmentAgainstPlane_00b0d560 - computes segment ratio and clipped point,
   returns status */

undefined4 FUN_00b0d560(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_EAX;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *unaff_EDI;
  
  bVar1 = *(byte *)(in_EAX + 4);
  bVar2 = *(byte *)(in_EAX + 5);
  bVar3 = *(byte *)(in_EAX + 6);
  unaff_EDI[8] = *(float *)(param_1 + 0x100);
  pfVar10 = (float *)((uint)bVar2 + param_1);
  unaff_EDI[9] = *(float *)(param_1 + 0x104);
  pfVar9 = (float *)((uint)bVar1 + param_1);
  pfVar11 = (float *)((uint)bVar3 + param_1);
  unaff_EDI[10] = *(float *)(param_1 + 0x108);
  unaff_EDI[0xb] = *(float *)(param_1 + 0x10c);
  fVar4 = *pfVar10 - *pfVar9;
  fVar5 = pfVar10[1] - pfVar9[1];
  fVar6 = pfVar10[2] - pfVar9[2];
  fVar7 = (*pfVar10 - *pfVar11) * fVar4 + fVar5 * (pfVar10[1] - pfVar11[1]) +
          fVar6 * (pfVar10[2] - pfVar11[2]);
  fVar8 = (pfVar11[2] - pfVar9[2]) * fVar6 +
          (*pfVar11 - *pfVar9) * fVar4 + (pfVar11[1] - pfVar9[1]) * fVar5;
  if ((0.0 <= *(float *)(param_1 + 0x11c) * (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)) &&
     (0.0 <= fVar8 && 0.0 <= fVar7)) {
    fVar7 = fVar7 / (fVar8 + fVar7);
    fVar4 = 1.0 - fVar7;
    *unaff_EDI = *pfVar9 * fVar7 + fVar4 * *pfVar10;
    unaff_EDI[1] = pfVar9[1] * fVar7 + pfVar10[1] * fVar4;
    unaff_EDI[2] = pfVar9[2] * fVar7 + pfVar10[2] * fVar4;
    unaff_EDI[3] = fVar4 * pfVar10[3] + pfVar9[3] * fVar7;
    unaff_EDI[4] = *unaff_EDI - *pfVar11;
    unaff_EDI[5] = unaff_EDI[1] - pfVar11[1];
    unaff_EDI[6] = unaff_EDI[2] - pfVar11[2];
    unaff_EDI[7] = unaff_EDI[3] - pfVar11[3];
    return 0;
  }
  return 1;
}



// ===== 00b0d7c0 FUN_00b0d7c0

/* AI guess (low): Collide_ProcessPrimitiveSwitch - switch on primitive type, distance test, writes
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
    unaff_ESI[7] = fVar7 - fVar8;
    unaff_ESI[8] = *(float *)(in_ECX + 0x100);
// ===== 00b0e9e0 FUN_00b0e9e0

/* AI guess (low): Pack_CompactIndexTable - Compacts indexed flag table into packed entries
   (truncated) */

void FUN_00b0e9e0(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *in_EDX;
  uint uVar9;
  uint local_64;
  char local_60 [16];
  uint auStack_50 [19];
  
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  bVar5 = in_EDX[2];
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  if (bVar5 != 0) {
    local_64 = (uint)in_EDX[2];
    pbVar7 = in_EDX;
    do {
      bVar1 = pbVar7[5];
      bVar2 = pbVar7[4];
      local_60[pbVar7[8] >> 4] = '\x01';
      local_60[pbVar7[9] >> 4] = '\x01';
      if (2 < (uint)bVar2 + (uint)bVar1) {
        local_60[pbVar7[10] >> 4] = '\x01';
      }
      if ((uint)bVar2 + (uint)bVar1 == 4) {
        local_60[pbVar7[0xb] >> 4] = '\x01';
      }
      local_64 = local_64 - 1;
      pbVar7 = pbVar7 + 8;
    } while (local_64 != 0);
  }
  bVar1 = *in_EDX;
  iVar4 = (uint)bVar5 * 8 + 4;
  bVar5 = in_EDX[1];
  iVar6 = 0;
  iVar8 = 0;
  local_64 = 0;
  if ((uint)bVar5 + (uint)bVar1 != 0) {
    do {
      cVar3 = local_60[iVar6];
      auStack_50[iVar6] = local_64;
      if (cVar3 != '\0') {
        *(undefined2 *)(in_EDX + iVar8 * 2 + iVar4) = *(undefined2 *)(in_EDX + iVar6 * 2 + iVar4);
        iVar8 = iVar8 + 1;
        local_64 = local_64 + 0x10;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)((uint)bVar5 + (uint)bVar1));
  }
  bVar5 = (byte)(auStack_50[*in_EDX] >> 4);
  uVar9 = 0;
  *in_EDX = bVar5;
  in_EDX[1] = (char)iVar8 - bVar5;
  if (in_EDX[2] != 0) {
    pbVar7 = in_EDX + 9;
// ===== 00b0eb20 FUN_00b0eb20

/* AI guess (low): Wrap_00b0e9e0 - Forwards to FUN_00b0e9e0 */

void FUN_00b0eb20(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  param_1[2] = param_1[2] - 1;
  bVar1 = param_1[2];
  *(undefined4 *)(param_1 + param_2 * 8 + 4) = *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 4);
  *(undefined4 *)(param_1 + param_2 * 8 + 8) = *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 8);
  pbVar3 = param_1 + (uint)param_1[2] * 8;
  pbVar4 = pbVar3 + 0xc;
  for (iVar2 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1; -1 < iVar2; iVar2 = iVar2 + -1) {
    pbVar3 = pbVar3 + 4;
    *(undefined4 *)pbVar3 = *(undefined4 *)pbVar4;
    pbVar4 = pbVar4 + 4;
  }
  FUN_00b0e9e0();
  return;
}



// ===== 00b0eb80 FUN_00b0eb80

/* AI guess (low): Script_ExecuteOpcodeSwitch - dispatches byte opcodes via large switch */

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
          local_2f8 = fVar3;
// ===== 00b10260 FUN_00b10260

/* AI guess (low): Dist_ComputeMinMaxSquared - Computes squared distances between points for min and
   max */

int FUN_00b10260(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar16;
  float fVar17;
  float fVar18;
  float *in_ECX;
  uint uVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  float local_ec;
  float local_a4;
  int local_84 [32];
  
  local_ec = 0.0;
  local_a4 = 3.40282e+38;
  fVar1 = in_ECX[0x30];
  fVar2 = *in_ECX;
  local_84[0] = 0;
  local_84[1] = 0;
  local_84[2] = 0;
  local_84[3] = 0;
  local_84[4] = 0;
  fVar3 = in_ECX[0x31];
  fVar4 = in_ECX[1];
  fVar5 = in_ECX[0x32];
  fVar6 = in_ECX[2];
  fVar11 = (fVar5 - fVar6) * (fVar5 - fVar6) +
           (fVar1 - fVar2) * (fVar1 - fVar2) + (fVar3 - fVar4) * (fVar3 - fVar4);
  if (0.0 < fVar11) {
    local_ec = fVar11;
  }
  if (fVar11 < 3.40282e+38) {
    local_a4 = fVar11;
  }
  fVar13 = local_a4;
  fVar12 = (fVar5 - in_ECX[0xe]) * (fVar5 - in_ECX[0xe]) +
           (fVar1 - in_ECX[0xc]) * (fVar1 - in_ECX[0xc]) +
           (fVar3 - in_ECX[0xd]) * (fVar3 - in_ECX[0xd]);
  bVar9 = local_ec < fVar12;
  if (bVar9) {
    local_ec = fVar12;
  }
  uVar19 = (uint)bVar9;
  if (fVar12 < local_a4) {
    local_a4 = fVar12;
  }
  uVar21 = (uint)(fVar12 < fVar13);
  fVar13 = (fVar5 - in_ECX[0x1a]) * (fVar5 - in_ECX[0x1a]) +
           (fVar1 - in_ECX[0x18]) * (fVar1 - in_ECX[0x18]) +
           (fVar3 - in_ECX[0x19]) * (fVar3 - in_ECX[0x19]);
  if (local_ec < fVar13) {
    uVar19 = 2;
    local_ec = fVar13;
  }
  if (fVar13 < local_a4) {
    uVar21 = 2;
    local_a4 = fVar13;
  }
// ===== 00b10f50 FUN_00b10f50

/* AI guess (low): Stream_ParseCompressedRecord - parses compressed record fields, returns status
   code */

int FUN_00b10f50(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8,int *param_9,int param_10)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 unaff_retaddr;
  uint local_8;
  int local_4;
  
  pbVar8 = param_1;
  local_4 = 4;
  if (param_1[2] == 4) {
    local_4 = FUN_00b10260();
    if (local_4 == 4) {
      return 5;
    }
    (**(code **)(*param_9 + 0x10))
              (*(undefined2 *)(param_1 + local_4 * 8 + 6),*(undefined4 *)(param_5 + 4));
    if (local_4 == 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      *(undefined4 *)(param_1 + local_4 * 8 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + local_4 * 8 + 8) = *(undefined4 *)(param_1 + 8);
    }
    FUN_00b0e9e0();
    uVar3 = (**(code **)(*param_9 + 8))(unaff_retaddr,param_1,param_2,param_3,param_4,param_5);
    if (uVar3 == 0xffff) {
      param_1[2] = param_1[2] - 1;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x1c);
      pbVar6 = param_1 + (uint)param_1[2] * 8;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x20);
      pbVar8 = pbVar6 + 0xc;
      for (iVar4 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1; -1 < iVar4; iVar4 = iVar4 + -1) {
        pbVar6 = pbVar6 + 4;
        *(undefined4 *)pbVar6 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
      }
      Class_CopyHeaderState(param_8 + 0x90);
      return 6;
    }
    *(uint *)(param_7 + 0x20) = (uint)uVar3;
    Class_CopyHeaderState(param_7);
  }
  else {
    if ((param_10 == 0) || (*(char *)(param_6 + 9) == '\x03')) {
      uVar3 = (**(code **)(*param_9 + 8))(param_2,param_3,param_4,param_5,param_6,param_7);
      uVar5 = (uint)uVar3;
      if (uVar3 == 0xffff) {
        return 5;
      }
    }
    else {
      uVar5 = 0xffff;
    }
    uVar3 = (ushort)uVar5;
    *(uint *)(param_7 + 0x20) = uVar5;
    iVar10 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
    iVar4 = iVar10 + (uint)param_1[2] * 2;
    pbVar6 = param_1 + iVar4 * 4 + 0xc;
    pbVar9 = param_1 + iVar4 * 4 + 4;
    for (; -1 < iVar10; iVar10 = iVar10 + -1) {
      *(undefined4 *)pbVar6 = *(undefined4 *)pbVar9;
      pbVar6 = pbVar6 + -4;
      pbVar9 = pbVar9 + -4;
    }
// ===== 00b113b0 FUN_00b113b0

/* AI guess (low): Physics_ComputeBodyDeltas - computes per-body delta vectors from scales */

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

/* AI guess (low): Math_DotAndLengthPair_00b114a0 - two dot products and sqrt-scaled outputs */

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

/* AI guess (low): Geom_ComputeSignedVolume - computes signed distance-like value from vectors */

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

/* AI guess (low): Physics_BuildCollisionGroup - Havok-style helper calls, no strings */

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
  FUN_00b3c140(param_3,param_1 + 0x14);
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
  FUN_00b09ac0(param_1,param_2,&local_50,&local_60);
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

/* AI guess (low): Havok_SolveIslandStep - iterative solver step over contacts */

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
              pfVar10[1] = pfVar11[-1];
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

/* AI guess (low): Math_LargeTransform - large float transform with stack buffers */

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
  float fStack_3b8;
// ===== 00b159b0 FUN_00b159b0

/* AI guess (low): Obj_VirtualReset - Resets fields, calls virtual slot 0x10 */

void FUN_00b159b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_232 [9];
  undefined1 uStack_229;
  undefined4 *puStack_228;
  int iStack_224;
  
  piVar2 = (int *)(**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x2c) + 0x38) + 0x10))();
  iVar1 = *(int *)(in_ECX + 0x2c);
  iStack_224 = *(int *)(iVar1 + 0x30);
  puStack_228 = *(undefined4 **)(iStack_224 + 8);
  pcVar3 = (char *)(**(code **)*puStack_228)
                             (&uStack_229,iStack_224,*(undefined4 *)(iVar1 + 0x34),
                              *(undefined4 *)(iVar1 + 0x38),piVar2,param_1);
  if (*pcVar3 != '\0') {
    iVar4 = (**(code **)(*piVar2 + 0x14))(param_1,&puStack_228);
    piVar2 = *(int **)(*(int *)(in_ECX + 0x2c) + 0x30);
    iVar1 = *piVar2;
    (**(code **)(iVar1 + 0x9a0 +
                (uint)*(byte *)(*(int *)(in_ECX + 0x18) * 0x20 + *(int *)(iVar4 + 0xc) + 0x194 +
                               iVar1) * 0x14))
              (*(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x34),auStack_232 + -0xe,piVar2,
               *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28));
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 4);
  }
  return;
}



// ===== 00b15a80 FUN_00b15a80

/* AI guess (low): Unk_FloatBytes_00b15a80 - Float array with byte flags */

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
  float local_23c;
// ===== 00b16ee0 FUN_00b16ee0

/* AI guess (low): Havok_ProcessCollisionPair - Processes collision pair with Havok helper calls */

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
  iVar17 = FUN_00b0b220(&local_154,param_4,param_6,&local_140);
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
    if (iVar17 == 1) {
// ===== 00b175a0 FUN_00b175a0

/* AI guess (low): Collision_DispatchByShapeType - Dispatches pair callback based on shape type */

void FUN_00b175a0(char *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      pcVar3 = param_1 + 0x30;
      goto LAB_00b175ba;
    }
    if (cVar1 != '\x06') {
      return;
    }
  }
  pcVar3 = param_1 + 0x20;
LAB_00b175ba:
  pcVar2 = *(code **)((uint)(byte)param_1[1] * 0x40 + 0x16b8 + *param_2);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,pcVar3,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2
              ,param_3);
  }
  return;
}



// ===== 00b17670 FUN_00b17670

/* AI guess (low): Event_DispatchByType - dispatches to handler table by type code */

void FUN_00b17670(char *param_1,float param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  code *pcVar2;
  
  cVar1 = *param_1;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      if (param_2 == *(float *)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x1c) = param_3;
      }
      else {
        param_1[0x1c] = '\0';
        param_1[0x1d] = '\0';
        param_1[0x1e] = -0x80;
        param_1[0x1f] = -0x41;
      }
      pcVar2 = *(code **)(((byte)param_1[1] + 0x5b) * 0x40 + *param_4);
      if (pcVar2 == (code *)0x0) {
        return;
      }
      (*pcVar2)(param_1,param_1 + 0x30,param_2,param_3,param_4);
      return;
    }
    if (cVar1 != '\x06') {
      return;
    }
  }
  pcVar2 = *(code **)(((byte)param_1[1] + 0x5b) * 0x40 + *param_4);
  if (pcVar2 == (code *)0x0) {
    return;
  }
  (*pcVar2)(param_1,param_1 + 0x20,param_2,param_3,param_4);
  return;
}



// ===== 00b17860 FUN_00b17860

/* AI guess (low): Tls_GetAndRelease - TlsGetValue and helper release */

int FUN_00b17860(void)

{
  uint uVar1;
  int iVar2;
  uint *unaff_EDI;
  
  uVar1 = *unaff_EDI;
  if (uVar1 < 0x200) {
    iVar2 = *(int *)((unaff_EDI[1] - 4) + unaff_EDI[2] * 4);
    *unaff_EDI = uVar1 + 0x80;
    return iVar2 + uVar1;
  }
  TlsGetValue(DAT_0195b754);
  iVar2 = Alloc_FreeSized(0x200,0x25);
  if (unaff_EDI[2] == (unaff_EDI[3] & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(unaff_EDI + 1,4);
  }
  *(int *)(unaff_EDI[1] + unaff_EDI[2] * 4) = iVar2;
  unaff_EDI[2] = unaff_EDI[2] + 1;
  *unaff_EDI = 0x80;
  return iVar2;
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

/* AI guess (low): Physics_DispatchConstraintType - switch on constraint type and dispatch */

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
    local_10c = (*(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x44)) * fVar5 +
// ===== 00b192b0 FUN_00b192b0

/* AI guess (low): Wrap_00a4dc60C - Calls FUN_00a4dc60 only */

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

/* AI guess (low): Wrap_00a4dc60D - Calls FUN_00a4dc60 only */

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



// ===== 00b1dea0 FUN_00b1dea0

/* AI guess (low): Tls_GetSlotWrapper - TlsGetValue wrapper with slot helper */

void FUN_00b1dea0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// ===== 00b1e1a0 FUN_00b1e1a0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Wrap_00b18550 - Forwards to FUN_00b18550 */

void FUN_00b1e1a0(int param_1,int *param_2,undefined4 param_3)

{
  undefined1 *local_3080;
  undefined4 local_307c;
  undefined1 local_3070 [12320];
  undefined4 local_50;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb1e1b0;
  local_50 = 0x7f7fffee;
  local_307c = param_3;
  param_2[0xc] = *param_2 + 0x1c2c;
  local_3080 = local_3070;
  local_20 = 0;
  *(undefined1 *)(param_2 + 4) =
       *(undefined1 *)(*param_2 + 0x1b10 + *(char *)(param_1 + 0x10) * 0x3c);
  FUN_00b18550(param_1,param_2,&local_3080,*(undefined4 *)(param_1 + 0xc));
  if (local_3080 != local_3070) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
              (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2,&local_3080);
  }
  return;
}



// ===== 00b1e260 FUN_00b1e260

/* AI guess (low): Pool_ReleaseBlock64 - Frees block of 0x40 units via TLS allocator */

void FUN_00b1e260(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// ===== 00b1e660 FUN_00b1e660

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Collision_CheckPairsScratch - Scratch-buffer pair check using TLS heap
   (truncated) */

void FUN_00b1e660(int *param_1,int param_2,int *param_3)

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
  
  uStack_14 = 0xb1e670;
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
  local_30a4 = 0;
  local_307c = iVar2;
  if (0 < param_2) {
    do {
      iVar3 = param_1[local_30a4];
      *(undefined1 *)((uint)*(ushort *)(iVar3 + 0x68) + (int)local_30a8) = 1;
      local_30a0 = 0;
      if (0 < *(int *)(iVar3 + 0x38)) {
        do {
          iVar6 = *(int *)(*(int *)(iVar3 + 0x34) + 4 + local_30a0 * 8);
          iVar6 = *(char *)(iVar6 + 0x10) + iVar6;
          if ((*(int *)(iVar6 + 0x90) != iVar2) ||
             (*(char *)((uint)*(ushort *)(iVar6 + 0x68) + (int)local_30a8) == '\0')) {
            iVar4 = *(int *)(*(int *)(iVar3 + 0x34) + local_30a0 * 8);
            local_50 = 3.40282e+38;
            local_3080 = local_3070;
            local_20 = 0;
            iVar6 = *param_3 + 0x1b00 + *(char *)(iVar4 + 0x10) * 0x3c;
            param_3[0xc] = iVar6;
            *(undefined1 *)(param_3 + 4) = *(undefined1 *)(iVar6 + 0x10);
            FUN_00b18550(iVar4,param_3,&local_3080,*(undefined4 *)(iVar4 + 0xc));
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
              TlsGetValue(DAT_0195b754);
              Pool_FreeBlock(local_30a8,_Size & 0x3fffffff,0x15);
              return;
            }
            if (local_3080 != local_3070) {
// ===== 00b1e8e0 FUN_00b1e8e0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Ragdoll_SampleCollidingBodies - Uses stack buffer and TLS allocator to test body
   collisions */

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
                TlsGetValue(DAT_0195b754);
                Pool_FreeBlock(local_30a8,_Size & 0x3fffffff,0x15);
// ===== 00b265f0 FUN_00b265f0

/* AI guess (low): Broadphase_CollectBitPairs - walks bitmask and appends matching pair records */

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

/* AI guess (low): Mask_UpdateEntryList - walks bitmask entries updating index lists */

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
// ===== 00b28a50 FUN_00b28a50

/* AI guess (low): Buffer_FreeIfAllocated - frees buffer when size flag is set */

void FUN_00b28a50(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xc);
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 4),(uVar1 & 0x3fffffff) * 2,0x15);
  }
  return;
}



// ===== 00b29100 FUN_00b29100

/* AI guess (low): Edge_FindClosestPair - scans pairs for closest points, NAN sentinels */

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
    param_5[5] = param_6[5];
// ===== 00b29550 FUN_00b29550

/* AI guess (low): Collide_AddPairRecursive - Adds collision pair to list and recurses on children
    */

void FUN_00b29550(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 local_61;
  int local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_20 [28];
  
  if (0 < param_3[1]) {
    iVar6 = *param_1;
    piVar2 = (int *)*param_3;
    iVar5 = 0;
    do {
      if (((*piVar2 == iVar6) && (piVar2[1] == param_1[1])) ||
         ((iVar6 = *param_1, piVar2[1] == iVar6 && (*piVar2 == param_1[1])))) {
        if (iVar5 != -1) {
          return;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar2 = piVar2 + 8;
    } while (iVar5 < param_3[1]);
  }
  if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(param_3,0x20);
  }
  iVar6 = param_3[1];
  param_3[1] = iVar6 + 1;
  piVar2 = (int *)(iVar6 * 0x20 + *param_3);
  *piVar2 = *param_1;
  piVar2[1] = param_1[1];
  piVar2[2] = param_1[2];
  piVar2[4] = param_1[4];
  piVar2[5] = param_1[5];
  piVar2[6] = param_1[6];
  piVar2[7] = param_1[7];
  local_5c = (undefined4 *)0x0;
  local_58 = 0;
  local_54 = -0x80000000;
  pcVar3 = (char *)Collide_FindClosestHit
                             (&local_61,param_1 + 4,param_2,*param_1,param_1[1],param_1[2],&local_5c
                             );
  puVar1 = local_5c;
  if (*pcVar3 != '\0') {
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      Buffer_GrowDoubleCopy(param_4,0x10);
    }
    puVar4 = (undefined4 *)(param_4[1] * 0x10 + *param_4);
    param_4[1] = param_4[1] + 1;
    *puVar4 = *puVar1;
    puVar4[1] = puVar1[1];
    puVar4[2] = puVar1[2];
    iVar6 = 0;
    puVar4[3] = puVar1[3];
    local_60 = 0;
    if (0 < local_58) {
      do {
        local_50 = *(undefined4 *)((int)local_5c + iVar6 + 0x10);
        local_48 = (int)local_5c + iVar6;
        local_4c = *(undefined4 *)(local_48 + 0x18);
// ===== 00b29770 FUN_00b29770

/* AI guess (low): Physics_FindBestSupportPair - searches best point pair, dot threshold 0.9 */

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
    } while (iVar7 < iVar3);
// ===== 00b2a050 FUN_00b2a050

/* AI guess (low): Wrap_A4DC60 - Forwards to FUN_00a4dc60 */

void FUN_00b2a050(undefined4 *param_1)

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



// ===== 00b2a100 FUN_00b2a100

/* AI guess (low): Array32_FreeIfSet - frees array if allocated */

void FUN_00b2a100(void)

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



// ===== 00b2a2f0 FUN_00b2a2f0

/* AI guess (low): TLS_ReleaseBlock32 - TlsGetValue then frees block of 0x20 stride */

void FUN_00b2a2f0(void)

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



// ===== 00b2a4c0 FUN_00b2a4c0

/* AI guess (low): Tls_ReallocArray32 - Calls TLS realloc helper sized by count shifted by five */

void FUN_00b2a4c0(void)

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



// ===== 00b2a620 FUN_00b2a620

/* AI guess (low): Topo_CompareEdgePairs - compares short index pairs for edge equality */

char * FUN_00b2a620(char *param_1,int param_2,short *param_3,short *param_4,short *param_5,
                   short *param_6)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  
  if (((param_3 == param_4) || (*param_3 != *param_4)) ||
     (bVar3 = true,
     *(short *)(param_2 + (uint)(ushort)param_3[1] * 8) ==
     *(short *)(param_2 + (uint)(ushort)param_4[1] * 8))) {
    bVar3 = false;
  }
  if (((param_5 == param_6) || (*param_5 != *param_6)) ||
     (bVar4 = true,
     *(short *)(param_2 + (uint)(ushort)param_5[1] * 8) ==
     *(short *)(param_2 + (uint)(ushort)param_6[1] * 8))) {
    bVar4 = false;
  }
  if ((!bVar3) || (!bVar4)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  *param_1 = cVar1;
  if (cVar1 == '\0') {
    return param_1;
  }
  if (((((param_3 == param_6) || (*param_3 != *param_6)) ||
       (*(short *)(param_2 + (uint)(ushort)param_3[1] * 8) !=
        *(short *)(param_2 + (uint)(ushort)param_6[1] * 8))) &&
      ((param_5 != param_6 && (sVar2 = *param_6, *param_5 == sVar2)))) &&
     (*(short *)(param_2 + (uint)(ushort)param_5[1] * 8) ==
      *(short *)(param_2 + (uint)(ushort)param_6[1] * 8))) {
LAB_00b2a72d:
    if ((*(short *)(param_2 + (uint)(ushort)param_5[1] * 8) != sVar2) ||
       (*(short *)(param_2 + (uint)(ushort)param_6[1] * 8) != *param_5)) goto LAB_00b2a75e;
    bVar3 = (short *)(param_2 + (uint)(ushort)param_5[1] * 8) == param_6;
  }
  else {
    sVar2 = *param_6;
    if (((*(short *)(param_2 + (uint)(ushort)param_3[1] * 8) != sVar2) ||
        (*(short *)(param_2 + (uint)(ushort)param_6[1] * 8) != *param_3)) ||
       ((short *)(param_2 + (uint)(ushort)param_3[1] * 8) == param_6)) goto LAB_00b2a72d;
LAB_00b2a75e:
    bVar3 = true;
  }
  if ((((param_3 == param_4) || (*param_3 != *param_4)) ||
      (*(short *)(param_2 + (uint)(ushort)param_3[1] * 8) !=
       *(short *)(param_2 + (uint)(ushort)param_4[1] * 8))) &&
     (((param_5 != param_4 && (sVar2 = *param_4, *param_5 == sVar2)) &&
      (*(short *)(param_2 + (uint)(ushort)param_5[1] * 8) ==
       *(short *)(param_2 + (uint)(ushort)param_4[1] * 8))))) {
LAB_00b2a7df:
    if ((*(short *)(param_2 + (uint)(ushort)param_5[1] * 8) == sVar2) &&
       (*(short *)(param_2 + (uint)(ushort)param_4[1] * 8) == *param_5)) {
      bVar4 = (short *)(param_2 + (uint)(ushort)param_5[1] * 8) == param_4;
      goto LAB_00b2a807;
    }
  }
  else {
    sVar2 = *param_4;
    if (((*(short *)(param_2 + (uint)(ushort)param_3[1] * 8) != sVar2) ||
        (*(short *)(param_2 + (uint)(ushort)param_4[1] * 8) != *param_3)) ||
       ((short *)(param_2 + (uint)(ushort)param_3[1] * 8) == param_4)) goto LAB_00b2a7df;
  }
  bVar4 = true;
LAB_00b2a807:
  if ((bVar3) && (bVar4)) {
    *param_1 = '\x01';
    return param_1;
  }
  *param_1 = '\0';
  return param_1;
// ===== 00b2ab20 FUN_00b2ab20

/* AI guess (low): Wrap_b2a970 - Forwards to FUN_00b2a970 */

void FUN_00b2ab20(int *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40 [6];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  Bounds_ComputeFromVertexList(param_1,&local_a0);
  *param_3 = local_90 + local_a0;
  param_3[1] = local_8c + local_9c;
  param_3[2] = local_88 + local_98;
  param_3[3] = local_94 + local_84;
  *param_3 = *param_3 * 0.5;
  param_3[1] = param_3[1] * 0.5;
  param_3[2] = param_3[2] * 0.5;
  param_3[3] = param_3[3] * 0.5;
  local_90 = local_90 - local_a0;
  *param_2 = local_90;
  local_8c = local_8c - local_9c;
  param_2[1] = local_8c;
  local_88 = local_88 - local_98;
  param_2[2] = local_88;
  param_2[3] = local_84 - local_94;
  if (local_88 <= 1.1920929e-07) {
    local_18 = 1.0;
  }
  else {
    local_18 = 1.0 / local_88;
  }
  if (local_8c <= 1.1920929e-07) {
    local_40[5] = 1.0;
  }
  else {
    local_40[5] = 1.0 / local_8c;
  }
  if (local_90 <= 1.1920929e-07) {
    local_40[0] = 1.0;
  }
  else {
    local_40[0] = 1.0 / local_90;
  }
  iVar3 = 0;
  local_40[1] = 0.0;
  local_40[2] = 0.0;
  local_a4 = 0;
  local_40[3] = 0.0;
  local_40[4] = 0.0;
// ===== 00b2ae90 FUN_00b2ae90

/* AI guess (low): Geom_ClipPolygonPair - Polygon pair computation with helper calls; truncated */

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
    fVar4 = *(float *)(local_7c * 0x10 + iVar5) - *(float *)(uVar21 * 0x10 + iVar5);
// ===== 00b2b6d0 FUN_00b2b6d0

/* AI guess (low): Geom_HullExtremeWalk - walks hull neighbours by dot product */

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



// ===== 00b2b8c0 FUN_00b2b8c0

/* AI guess (low): Collision_EdgeDistance - Computes normalized distance and edge test with sqrt */

float10 FUN_00b2b8c0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float local_4c;
  float fStack_48;
  
  fVar1 = *param_2 - *param_4;
  fVar2 = param_2[1] - param_4[1];
  fVar3 = param_2[2] - param_4[2];
  fVar4 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  if (fVar4 < *(float *)(param_1 + 8)) {
    return (float10)0;
  }
  if (fVar4 == 0.0) {
    local_4c = 0.0;
  }
  else {
    fVar8 = (float10)_CIsqrt();
    local_4c = 1.0 / (float)fVar8;
  }
  fVar1 = local_4c * fVar1;
  fVar2 = local_4c * fVar2;
  fVar3 = local_4c * fVar3;
  fVar4 = -(param_3[2] * fVar3 + param_3[1] * fVar2 + *param_3 * fVar1);
  fVar7 = (param_4[1] - param_5[1]) * param_3[2] - (param_4[2] - param_5[2]) * param_3[1];
  fVar6 = (param_4[2] - param_5[2]) * *param_3 - (*param_4 - *param_5) * param_3[2];
  fVar5 = (*param_4 - *param_5) * param_3[1] - *param_3 * (param_4[1] - param_5[1]);
  if (fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 == 0.0) {
    local_4c = 0.0;
  }
  else {
    fVar8 = (float10)_CIsqrt();
    local_4c = 1.0 / (float)fVar8;
  }
  fVar1 = local_4c * fVar5 * fVar3 + local_4c * fVar6 * fVar2 + local_4c * fVar7 * fVar1;
  if (fVar4 * fVar4 + fVar1 * fVar1 < *(float *)(param_1 + 8)) {
    return (float10)1.70141e+38;
  }
  fVar2 = ABS(fVar4);
  if ((1e-06 <= fVar2) || (1e-07 <= ABS(fVar1))) {
    if (ABS(fVar1) < fVar2) {
      local_4c = 2.0 - fVar1 / fVar4;
      if (-1e-06 <= fVar4) {
        local_4c = local_4c + 0.0;
      }
      else {
        local_4c = local_4c + 4.0;
      }
      goto LAB_00b2bc4f;
    }
    if ((-0.999999 <= fVar1) || (1e-06 <= fVar2)) {
      if (-1e-06 <= fVar1) {
        fStack_48 = 0.0;
      }
      else {
        fStack_48 = 4.0;
      }
      local_4c = fStack_48 + fVar4 / fVar1;
    }
    else {
      local_4c = 4.0;
    }
    if (*(float *)(param_1 + 0x30) <= ABS(local_4c)) {
      if ((fVar1 <= 1e-06) || (1e-07 <= fVar2)) {
        fStack_48 = 0.0;
      }
      else {
        fStack_48 = 8.0;
      }
// ===== 00b2c3e0 FUN_00b2c3e0

/* AI guess (low): Calc_ContactFrameBasis - builds orthonormal contact basis from points with sqrt
    */

void FUN_00b2c3e0(int param_1,int param_2,float param_3,float *param_4,ushort *param_5,
                 float *param_6,float *param_7,int *param_8)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar2 = *(float *)(param_2 + 0xc);
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  pfVar5 = (float *)((uint)*param_5 * 0x10 + param_1);
  local_30 = *param_6 - *param_7;
  local_2c = param_6[1] - param_7[1];
  local_28 = param_6[2] - param_7[2];
  if ((param_3 < fVar2) || (8.0 - fVar2 < param_3)) {
    fVar3 = local_38 * local_30 - local_40 * local_28;
    fVar2 = local_2c * local_40 - local_3c * local_30;
    local_40 = local_28 * local_3c - local_38 * local_2c;
    if (fVar3 * fVar3 + local_40 * local_40 + fVar2 * fVar2 == 0.0) {
      local_44 = 0.0;
    }
    else {
      fVar7 = (float10)_CIsqrt();
      local_44 = 1.0 / (float)fVar7;
    }
    local_40 = local_44 * local_40;
    local_3c = local_44 * fVar3;
    local_38 = local_44 * fVar2;
    local_4c = local_44;
  }
  else {
    if (fVar2 <= ABS(param_3 - 4.0)) goto LAB_00b2c63d;
    fVar3 = local_40 * local_28 - local_38 * local_30;
    fVar2 = local_3c * local_30 - local_2c * local_40;
    local_40 = local_2c * local_38 - local_3c * local_28;
    if (fVar3 * fVar3 + local_40 * local_40 + fVar2 * fVar2 == 0.0) {
      local_4c = 0.0;
    }
    else {
      fVar7 = (float10)_CIsqrt();
      local_4c = 1.0 / (float)fVar7;
    }
    local_40 = local_4c * local_40;
    local_3c = local_4c * fVar3;
    local_38 = local_4c * fVar2;
  }
  local_34 = local_4c * 0.0;
LAB_00b2c63d:
  fVar2 = *pfVar5 + (local_3c * local_28 - local_2c * local_38);
  fVar3 = pfVar5[1] + (local_38 * local_30 - local_40 * local_28);
  fVar4 = pfVar5[2] + (local_2c * local_40 - local_3c * local_30);
  if (pfVar5 == param_6) {
    fStack_24 = pfVar5[3];
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
// ===== 00b2c7a0 FUN_00b2c7a0

/* AI guess (low): Physics_PairCandidates - candidate pair list building, body truncated */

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
      iVar7 = 0;
// ===== 00b2ca40 FUN_00b2ca40

/* AI guess (low): Geom_BuildPlaneSetPairs - Builds plane pairs with thread-local scratch storage */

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
  else {
// ===== 00b2dd10 FUN_00b2dd10

/* AI guess (low): Math_SolveFactorSystem - square root and loop-based linear solve */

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
                fVar4 = local_c0 * fVar4;
// ===== 00b2e2f0 FUN_00b2e2f0

/* AI guess (low): Physics_ResolveContactPairs - contact pair loop with epsilon checks */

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
          if ((((uVar10 != uVar8) && (pfVar15[3] == 0.0)) && (pfVar11[3] == 0.0)) &&
// ===== 00b2eb10 FUN_00b2eb10

/* AI guess (low): Geom_SampleCurveOrWeights - samples curve data with weight computations */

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
          fVar16 = (float10)0;
// ===== 00b2fd10 FUN_00b2fd10

/* AI guess (low): Unk_CopyArray_00b2fd10 - Copies array elements with helpers */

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



// ===== 00b2fe00 FUN_00b2fe00

/* AI guess (low): Graph_AppendEdgeRecords - Maps entries through index table, appends 12-byte
   records */

void FUN_00b2fe00(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_10;
  
  iVar5 = *(int *)(param_1 + 4);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      uVar6 = *(uint *)(*(int *)(param_1 + 4) + local_10 * 8);
      uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 4 + local_10 * 8);
      if ((local_10 < (int)uVar8) && (local_10 < (int)(uint)*(ushort *)(iVar5 + 4 + uVar8 * 8))) {
        uVar3 = *(ushort *)(iVar5 + uVar8 * 8);
        uVar4 = *(ushort *)(iVar5 + (uint)*(ushort *)(iVar5 + 4 + uVar8 * 8) * 8);
        iVar7 = *(int *)(param_2 + 0x10);
        iVar1 = iVar7 + 1;
        uVar8 = *(uint *)(param_2 + 0x14) & 0x3fffffff;
        if ((int)uVar8 < iVar1) {
          iVar9 = uVar8 * 2;
          if (iVar9 <= iVar1) {
            iVar9 = iVar1;
          }
          Buffer_ReallocWithCopy((int *)(param_2 + 0xc),iVar9,0xc);
        }
        puVar2 = (uint *)(*(int *)(param_2 + 0xc) + iVar7 * 0xc);
        *(int *)(param_2 + 0x10) = iVar1;
        *puVar2 = uVar6 & 0xffff;
        puVar2[1] = (uint)uVar4;
        puVar2[2] = (uint)uVar3;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 8));
  }
  return;
}



// ===== 00b2fed0 FUN_00b2fed0

/* AI guess (low): Unk_TempBuildAndRelease_00b2fed0 - builds temporary state then frees TLS scratch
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

/* AI guess (low): Unk_Tls_00b30100 - TlsGetValue with helpers, large body */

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
      piVar11 = (int *)(*param_3 + param_2);
// ===== 00b30560 FUN_00b30560

/* AI guess (low): Segments_ClipByHeight - Clips segment list by height threshold */

void FUN_00b30560(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *local_20c;
  uint local_208;
  uint local_204;
  undefined4 local_200 [128];
  
  fVar2 = *(float *)(param_1 + 0xc);
  uVar4 = *param_2;
  if ((1 < param_7[1]) &&
     (iVar6 = *param_7, *(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4) < fVar2)) {
    local_20c = local_200;
    local_208 = 0;
    local_204 = 0x80000040;
    fVar3 = *(float *)(iVar6 + 4);
    iVar6 = 0;
    if (0 < param_7[1]) {
      do {
        puVar1 = (undefined4 *)(*param_7 + iVar6 * 8);
        if (fVar2 < *(float *)(*param_7 + 4 + iVar6 * 8) - fVar3) break;
        if (local_208 == (local_204 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(&local_20c,8);
        }
        local_20c[local_208 * 2] = *puVar1;
        local_20c[local_208 * 2 + 1] = puVar1[1];
        local_208 = local_208 + 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_7[1]);
    }
    FUN_00b2c3e0(uVar4,param_1,fVar3,param_3,param_4,param_5,param_6,&local_20c);
    puVar1 = (undefined4 *)*param_7;
    *puVar1 = *local_20c;
    puVar1[1] = local_20c[1];
    *(float *)(*param_7 + 4) = fVar3;
    if ((param_7[2] & 0x3fffffffU) == 0) {
      Buffer_ReallocWithCopy(param_7,1,8);
    }
    uVar5 = local_204;
    param_7[1] = 1;
    if (-1 < (int)local_204) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_20c,uVar5 * 8,0x15);
    }
  }
  return;
}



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
      FUN_00b2c3e0(param_2,param_1,puVar2[1],param_3,uVar4,param_6,param_7,&local_1c);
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

/* AI guess (low): Graph_FloodMarkState - flood traversal marking node states */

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

/* AI guess (low): Graph_MarkVisitedEntries - Marks and walks entry graph, updating visit flags */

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
            iVar8 = *(int *)(iVar11 + *param_5);
// ===== 00b30d50 FUN_00b30d50

/* AI guess (low): Entries_ScoreMatchingWeights - loops entries scoring with helper weights */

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
        fVar9 = (float10)FUN_00b2b8c0(param_1,(uint)*puVar8 * 0x10 + iVar5,param_3,param_6,param_7);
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
    FUN_00b30560(param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 00b30fc0 FUN_00b30fc0

/* AI guess (low): Serialize_ComplexBuffers - large buffer serializer with many local arrays */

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
  undefined1 local_814 [2064];
// ===== 00b31bf0 FUN_00b31bf0

/* AI guess (low): Physics_SolveZeroRowSet - collects zero rows and applies solver step */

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
      else if (iVar6 == 2) {
// ===== 00b32220 FUN_00b32220

/* AI guess (low): Audio_BuildFilterTable_00b32220 - fills entry table from constant float
   coefficients */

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
      puVar4 = puVar4 + 4;
// ===== 00b32df0 FUN_00b32df0

/* AI guess (low): Obj_ReleaseMemory - Releases memory via helper */

void FUN_00b32df0(undefined4 *param_1)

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



// ===== 00b33150 FUN_00b33150

/* AI guess (low): Array_FreeStride0x20 - frees TLS-backed array of 0x20-byte entries */

void FUN_00b33150(void)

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



// ===== 00b33230 FUN_00b33230

/* AI guess (low): Arena_FreeBlock - TlsGetValue then releases block with size shift */

void FUN_00b33230(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// ===== 00b33310 FUN_00b33310

/* AI guess (low): Buf_FreeTlsBlock - Frees TLS-allocated block when valid */

void FUN_00b33310(void)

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



// ===== 00b335e0 FUN_00b335e0

/* AI guess (low): Tls_ResetCache - TLS cache reset helper */

void FUN_00b335e0(int *param_1)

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



// ===== 00b33e60 FUN_00b33e60

/* AI guess (low): Math_ComputeSqrtRange - Computes sqrt over range */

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
    local_68 = CONCAT22(3,(short)param_2);
// ===== 00b34720 FUN_00b34720

/* AI guess (low): Vm_RunOpcodeLoop - Interprets opcode bytes in a dispatch loop */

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
      pbVar9 = param_2 + (uint)param_2[1] * 0x100 + param_2[2] + 3;
// ===== 00b35180 FUN_00b35180

/* AI guess (low): Unk_InitSceneQuery - initializes query object and calls helper, body cut */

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



// ===== 00b35310 FUN_00b35310

/* AI guess (low): Class_RegisterChildEntry - Appends child id to list, updates state flags */

void FUN_00b35310(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  piVar1 = (int *)(in_ECX + 0x34);
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    piVar5 = (int *)*piVar1;
    do {
      if (*piVar5 == param_1) {
        if (iVar4 != -1) goto LAB_00b353ca;
        break;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x38));
  }
  if ((*(char *)(in_ECX + 0xb8) == '\0') || (param_1 != *(int *)(in_ECX + 0xbc))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((*(char *)(in_ECX + 0xb8) == '\0') || (bVar2)) {
    puVar7 = *(undefined4 **)(in_ECX + 0x40);
    puVar7[0x1a] = param_1;
    *(undefined1 *)((int)puVar7 + 0x6d) = 1;
    *(undefined1 *)(puVar7 + 0x1b) = *(undefined1 *)(in_ECX + 0xac);
    puVar6 = (undefined4 *)(in_ECX + 0x44);
    for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 0x70;
    if ((*(char *)(in_ECX + 0xb0) != '\0') || (bVar2)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(undefined1 *)(in_ECX + 0xb0) = uVar3;
  }
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(piVar1,4);
  }
  *(int *)(*piVar1 + *(int *)(in_ECX + 0x38) * 4) = param_1;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
LAB_00b353ca:
  if (*(char *)(in_ECX + 0xb0) != '\0') {
    *(undefined1 *)(in_ECX + 0xc0) = 1;
  }
  return;
}



// ===== 00b353f0 FUN_00b353f0

/* Source: e.cpp
   AI guess (low): Havok_DecodeOpStream - switch decoder over packed opcode stream */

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
    pbStack_254 = (byte *)0x251;
// ===== 00b36040 FUN_00b36040

/* AI guess (low): Init_ResetPhysicsState - Resets physics state fields to defaults */

void FUN_00b36040(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0x80000000;
  *(undefined1 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  return;
}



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



// ===== 00b378e0 FUN_00b378e0

/* AI guess (low): BVH_TestNodeOverlap - Tests bounding node children, returns status codes 0 to 3
    */

undefined4 FUN_00b378e0(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  int local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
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
  
  pfVar1 = *(float **)(param_2 + 0x10);
  local_40 = *param_3 - *pfVar1;
  local_3c = param_3[1] - pfVar1[1];
  local_38 = param_3[2] - pfVar1[2];
  local_34 = param_3[3] - pfVar1[3];
  pfVar1 = *(float **)(param_2 + 0x20);
  local_30 = *param_3 - *pfVar1;
  local_2c = param_3[1] - pfVar1[1];
  local_28 = param_3[2] - pfVar1[2];
  local_24 = param_3[3] - pfVar1[3];
  pfVar1 = *(float **)(param_2 + 0x30);
  local_20 = *param_3 - *pfVar1;
  local_1c = param_3[1] - pfVar1[1];
  local_18 = param_3[2] - pfVar1[2];
  local_14 = param_3[3] - pfVar1[3];
  FUN_00b3c140(&local_40,param_2);
  if ((local_48 < *(float *)(in_ECX + 0x48) || local_4c < *(float *)(in_ECX + 0x44)) ||
      local_50 < *(float *)(in_ECX + 0x40)) {
    *param_4 = 0;
    return 1;
  }
  local_58 = 0;
  iVar2 = FUN_00b3ab80(param_2,param_3,&local_58,&local_54);
  if (iVar2 != 0) {
    *param_4 = 3;
    return 1;
  }
  if ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10)) + 0x37 < local_58) {
    *param_4 = 2;
    return 1;
  }
  iVar2 = FUN_00b3abf0(local_58,local_54,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  *param_4 = 3;
  return 1;
}



// ===== 00b37ab0 FUN_00b37ab0

/* AI guess (low): Xform_CopyCandidateSet - copies four matrices, tests candidates over ten tries */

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
  fVar11 = pfVar12[1];
// ===== 00b37d10 FUN_00b37d10

/* AI guess (low): Geom_ComputeSignedDistance - Computes signed plane distance between vectors */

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

/* AI guess (low): Geom_ProjectPointOnBounds - projects point onto bounds using sqrt */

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



// ===== 00b37f80 FUN_00b37f80

/* AI guess (low): Quat_PickCloser - chooses closer of two quaternions */

void FUN_00b37f80(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int in_ECX;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_50;
  float local_4c;
  float local_48;
  
  pfVar4 = *(float **)(in_ECX + 0x68);
  Math_TransformPairByMatrix(pfVar4,&local_90);
  pfVar5 = *(float **)(in_ECX + 0x68);
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  local_a0 = -*pfVar4;
  local_9c = -pfVar4[1];
  local_98 = -pfVar4[2];
  local_94 = -pfVar4[3];
  Math_TransformPairByMatrix(&local_a0,&local_50);
  pfVar4 = *(float **)(in_ECX + 0x68);
  fVar1 = (local_90 - fVar1) * (local_90 - fVar1) + (local_8c - fVar2) * (local_8c - fVar2) +
          (local_88 - fVar3) * (local_88 - fVar3);
  fVar2 = (local_50 - *pfVar4) * (local_50 - *pfVar4) +
          (local_4c - pfVar4[1]) * (local_4c - pfVar4[1]) +
          (local_48 - pfVar4[2]) * (local_48 - pfVar4[2]);
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    Pair_PushTransform(&local_50);
    return;
  }
  Pair_PushTransform(&local_90);
  return;
}



// ===== 00b38340 FUN_00b38340

/* AI guess (low): Wrap_00b376c0 - Calls helpers 00b37d10 and 00b376c0 */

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

/* AI guess (low): Ai_StateMachineStep - switch-driven state machine step, purpose partly unclear */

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
    *param_2 = 3;
// ===== 00b38be0 FUN_00b38be0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Unk_ProcessAllStages - Calls many stage helpers */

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
      iVar3 = FUN_00b378e0(local_2ec0,uVar2,auStack_2ea0 + iVar1,&local_2ed4);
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
        iVar3 = FUN_00b378e0(local_2ec0,uVar2,auStack_2ea0 + iVar1 * 0x40,&local_2ed4);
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
    }
// ===== 00b38ed0 FUN_00b38ed0

/* AI guess (low): Anim_SetupTracks - Allocates track data and fills per-track fields */

undefined4
FUN_00b38ed0(float *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
            int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_88;
  double *local_84;
  int local_80;
  double local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  
  piVar10 = TlsGetValue(DAT_0195b754);
  local_88 = piVar10[8];
  iVar11 = param_4 * 0x3000 + 0x10;
  uVar4 = local_88 + iVar11;
  if ((uint)piVar10[0xb] < uVar4) {
    local_88 = (**(code **)(*piVar10 + 0x14))(iVar11);
  }
  else {
    piVar10[8] = uVar4;
  }
  local_80 = 0;
  if (0 < param_4) {
    local_84 = (double *)param_3;
    puVar12 = (undefined4 *)(local_88 + 0x18);
    do {
      puVar12[0x47] = *(undefined4 *)local_84;
      puVar12[0x48] = *(undefined4 *)((param_6 - (int)param_3) + (int)local_84);
      puVar12[0x46] = 0;
      uVar7 = *(undefined4 *)local_84;
      puVar12[-6] = *param_5;
      puVar12[-5] = param_5[1];
      puVar12[-4] = param_5[2];
      puVar12[-3] = param_5[3];
      puVar12[-2] = param_5[4];
      puVar12[-1] = param_5[5];
      *puVar12 = param_5[6];
      puVar12[1] = param_5[7];
      puVar12[2] = param_5[8];
      puVar12[3] = param_5[9];
      puVar12[4] = param_5[10];
      puVar12[5] = param_5[0xb];
      puVar12[6] = param_5[0xc];
      puVar12[7] = param_5[0xd];
      puVar12[8] = param_5[0xe];
      puVar12[9] = param_5[0xf];
      puVar12[0xf] = param_2;
      puVar12[0x10] = uVar7;
      puVar12[10] = 0x38d1b717;
      puVar12[0xb] = 0x38d1b717;
      puVar12[0xc] = 0x38d1b717;
      puVar12[0xd] = 0x38d1b717;
// ===== 00b393c0 FUN_00b393c0

/* AI guess (low): Unk_Calls_b3a550 - Long body, calls one helper */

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
  FUN_00b3a550();
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00b39b50 FUN_00b39b50

/* AI guess (low): Str_BuildMessage - Builds char string via helpers */

char * FUN_00b39b50(char *param_1,int *param_2,int *param_3,int *param_4,float param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  pcVar3 = param_1;
  iVar7 = 0;
  *param_1 = '\x01';
  param_1 = (char *)0x0;
  do {
    if (param_4[1] <= (int)param_1) {
      return pcVar3;
    }
    iVar9 = 0;
    if (*pcVar3 != '\0') {
      iVar1 = param_2[1];
      iVar8 = 0;
      do {
        if (iVar1 <= iVar9) break;
        pfVar6 = (float *)(*param_2 + iVar8);
        pfVar5 = (float *)(*param_4 + iVar7);
        if ((*pcVar3 == '\0') ||
           (param_5 <= pfVar6[2] * pfVar5[2] + *pfVar6 * *pfVar5 + pfVar6[1] * pfVar5[1] + pfVar5[3]
           )) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x10;
        *pcVar3 = cVar4;
      } while (cVar4 != '\0');
    }
    iVar9 = 0;
    if (*pcVar3 != '\0') {
      iVar1 = param_3[1];
      iVar8 = 0;
      do {
        if (iVar1 <= iVar9) break;
        if ((*pcVar3 == '\0') ||
           (iVar2 = *param_4, pfVar5 = (float *)(*param_3 + iVar8),
           param_5 <=
           pfVar5[2] * *(float *)(iVar2 + iVar7 + 8) +
           *(float *)(iVar2 + iVar7) * *pfVar5 +
           *(float *)(*param_3 + 4 + iVar8) * *(float *)(iVar2 + 4 + iVar7) +
           *(float *)(iVar2 + iVar7 + 0xc))) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x10;
        *pcVar3 = cVar4;
      } while (cVar4 != '\0');
    }
    param_1 = (char *)((int)param_1 + 1);
    iVar7 = iVar7 + 0x10;
    if (*pcVar3 == '\0') {
      return pcVar3;
    }
  } while( true );
}



// ===== 00b39c70 FUN_00b39c70

/* AI guess (low): Class_CheckAllPairsMatch - pairwise checks over array, returns boolean */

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
  pcVar3 = (char *)FUN_00b39b50(&local_6,param_2,param_4,param_5,param_7);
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



// ===== 00b39d60 FUN_00b39d60

/* AI guess (low): Geom_CompareVertexPairs - compares vertex pairs against 0.001 threshold */

char * FUN_00b39d60(char *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                   int *param_6,undefined4 param_7)

{
  short sVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 extraout_ST0;
  char local_34;
  char local_33;
  char local_32;
  undefined1 local_31;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_1 = '\x01';
  pcVar4 = (char *)FUN_00b39b50(&local_32,param_2,param_4,param_5,param_7);
  iVar8 = param_6[1];
  iVar9 = 0;
  *param_1 = *pcVar4 != '\0';
  local_30 = 0;
  if (0 < iVar8) {
    fVar10 = (float10)0.001;
    local_28 = iVar8;
    do {
      if (*param_1 == '\0') {
LAB_00b39de0:
        cVar3 = '\0';
      }
      else {
        iVar2 = *param_6;
        sVar1 = **(short **)(iVar2 + 0x14 + iVar9);
        if ((**(short **)(iVar2 + 0x10 + iVar9) == sVar1) ||
           (sVar1 == **(short **)(iVar2 + iVar9 + 0x18))) goto LAB_00b39de0;
        cVar3 = '\x01';
      }
      *param_1 = cVar3;
      local_34 = '\0';
      local_33 = '\0';
      local_32 = '\0';
      local_2c = 0;
      if (0 < iVar8) {
        iVar8 = 0;
        do {
          if (local_2c != local_30) {
            if (*param_1 == '\0') {
LAB_00b39f31:
              cVar3 = '\0';
            }
            else {
              iVar2 = *param_6;
              if (((**(short **)(iVar9 + 0x10 + iVar2) == **(short **)(iVar8 + 0x10 + iVar2)) &&
                  (**(short **)(iVar9 + 0x14 + iVar2) == **(short **)(iVar8 + 0x14 + iVar2))) &&
                 (**(short **)(iVar9 + 0x18 + iVar2) == **(short **)(iVar8 + 0x18 + iVar2))) {
                local_20 = ABS(*(float *)(iVar9 + iVar2) - *(float *)(iVar8 + iVar2));
                local_1c = ABS(*(float *)(iVar9 + 4 + iVar2) - *(float *)(iVar8 + 4 + iVar2));
                local_18 = ABS(*(float *)(iVar9 + 8 + iVar2) - *(float *)(iVar8 + 8 + iVar2));
                local_24 = ABS(*(float *)(iVar9 + 0xc + iVar2) - *(float *)(iVar8 + 0xc + iVar2));
                if (fVar10 < (float10)local_20) {
                  bVar7 = 0;
                }
                else {
                  bVar7 = 8;
                }
// ===== 00b3a010 FUN_00b3a010

/* AI guess (low): Mopp_BuildAndQuery - builds temporary point list, runs query helpers */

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
    FUN_00b2ab20(param_6,local_50,local_60);
    FUN_00b2ab20(&local_84,local_30,local_40);
  }
  *param_1 = 1;
  FUN_00b2eb10(&local_89,param_2,param_5,param_6,local_20,&local_8a,&local_78,&local_6c);
  if (local_8a == '\0') {
    puVar4 = (undefined1 *)
             FUN_00b39d60(&local_89,&local_84,param_5,param_6,&local_78,&local_6c,local_88);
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
  uVar1 = local_7c;
  if (-1 < (int)local_7c) {
// ===== 00b3a3f0 FUN_00b3a3f0

/* AI guess (low): Node_TraverseResolveChildren - recursive child traversal with state codes 1 2 4
    */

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



// ===== 00b3a550 FUN_00b3a550

/* AI guess (low): Grid_InitCells - Initialises grid cell links and selects corner */

void FUN_00b3a550(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar3 = in_ECX + 0xf70;
  *(undefined4 *)(in_ECX + 0x10) = 4;
  piVar4 = &DAT_00feac40;
  if (iVar3 != in_ECX + 0x10b0) {
    do {
      *(int *)(iVar3 + 0x14) = iVar3 + 0x20;
      *(int *)(iVar3 + 0x24) = iVar3 + 0x30;
      piVar2 = (int *)(iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(int **)(iVar3 + 0x34) = piVar2;
      for (; piVar2 < (int *)(iVar3 + 0x40U); piVar2 = piVar2 + 4) {
        piVar2[3] = iVar3;
        *piVar2 = *piVar4 + 0x20 + in_ECX;
        piVar2[2] = piVar4[2] + piVar4[1] + 0xf80 + in_ECX;
        piVar4 = piVar4 + 3;
      }
      iVar3 = iVar3 + 0x50;
    } while (iVar3 != in_ECX + 0x10b0);
  }
  Geom_ComputeTrianglePlane();
  iVar3 = in_ECX + 0x20;
  iVar1 = in_ECX + 0x60;
  if (0.0 < *(float *)(in_ECX + 0x1068) * (*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x68)) +
            *(float *)(in_ECX + 0x1060) * (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x60)) +
            *(float *)(in_ECX + 0x1064) * (*(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 100))) {
    *(int *)(in_ECX + 0x1020) = iVar1;
    *(int *)(in_ECX + 0xfd0) = iVar1;
    *(int *)(in_ECX + 0xf80) = iVar1;
    *(int *)(in_ECX + 0x1070) = iVar3;
    *(int *)(in_ECX + 0xfe0) = iVar3;
    *(int *)(in_ECX + 4000) = iVar3;
  }
  iVar3 = 3;
  do {
    Geom_ComputeTrianglePlane();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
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

/* AI guess (low): Capsule_ClosestPointPair - finds closest segment pair */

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
                local_8 = param_1;
// ===== 00b3ab80 FUN_00b3ab80

/* AI guess (low): Calc_RangeCheckedCall - sets min max floats, calls helper on success */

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
// ===== 00b3af80 FUN_00b3af80

/* AI guess (low): Plane_SignedDistance - dot product of offset with stored direction */

float10 FUN_00b3af80(float *param_1)

{
  float *pfVar1;
  float *in_ECX;
  
  pfVar1 = (float *)in_ECX[4];
  return (float10)(in_ECX[2] * (param_1[2] - pfVar1[2]) +
                  *in_ECX * (*param_1 - *pfVar1) + in_ECX[1] * (param_1[1] - pfVar1[1]));
}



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
// ===== 00b3c140 FUN_00b3c140

/* AI guess (low): Unk_CopyFloatVector - Copies float vector values */

void FUN_00b3c140(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *in_ECX = fVar2 * param_1[1] + fVar1 * *param_1 + fVar3 * param_1[2];
  in_ECX[1] = param_1[6] * fVar3 + param_1[4] * fVar1 + param_1[5] * fVar2;
  in_ECX[2] = fVar3 * param_1[10] + param_1[9] * fVar2 + param_1[8] * fVar1;
  in_ECX[3] = 0.0;
  return;
}



// ===== 00b3c240 FUN_00b3c240

/* AI guess (low): Math_ApplyQuatDelta - Applies quaternion-style delta to four-float value */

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

/* AI guess (low): Calc_DualQuatFromPose - builds quaternion-like pose from matrix and vectors */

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



// ===== 00b3c9e0 FUN_00b3c9e0

/* AI guess (low): Mat3_FromVectorPair - Builds 3x3 matrix from two vectors */

void FUN_00b3c9e0(float *param_1,float *param_2)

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
   offsets */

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



// ===== 00b3d1a0 FUN_00b3d1a0

/* AI guess (low): Wrap_Forward_b3cf00 - Forwards to FUN_00b3cf00 */

void FUN_00b3d1a0(undefined4 param_1)

{
  undefined4 *in_ECX;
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
  
  local_50 = *in_ECX;
  local_4c = in_ECX[1];
  local_48 = in_ECX[2];
  local_44 = in_ECX[3];
  local_40 = in_ECX[4];
  local_3c = in_ECX[5];
  local_38 = in_ECX[6];
  local_34 = in_ECX[7];
  local_30 = in_ECX[8];
  local_2c = in_ECX[9];
  local_28 = in_ECX[10];
  local_24 = in_ECX[0xb];
  local_20 = in_ECX[0xc];
  local_1c = in_ECX[0xd];
  local_18 = in_ECX[0xe];
  local_14 = in_ECX[0xf];
  FUN_00b3cf00(&local_50,param_1);
  return;
}


// ===== 00b3d2b0 FUN_00b3d2b0

/* AI guess (low): Matrix_CopyPairTransform - forwards two transform helpers */

void FUN_00b3d2b0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_50 [76];
  
  Matrix_ComputeNegatedRotation(param_2);
  FUN_00b3cf00(param_1,local_50);
  return;
}



// ===== 00b3d6e0 FUN_00b3d6e0

/* AI guess (low): Wrap_Forward_b3d540 - Forwards to FUN_00b3d540 */

void FUN_00b3d6e0(void)

{
  Mat_ToQuaternion();
  return;
}



// ===== 00b3d700 FUN_00b3d700

/* AI guess (low): Wrap_61bf20 - Forwards to FUN_0061bf20 */

void FUN_00b3d700(void)

{
  Mat_ToQuaternion();
  Quat_Normalize();
  return;
}



// ===== 00b3e410 FUN_00b3e410

/* AI guess (low): Copy_Vec4FromHelper - calls helper then copies four dwords */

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

/* AI guess (low): Havok_CopyQueryResult - copies query result into output */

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

/* AI guess (low): Wrap_ComputeIntoLocal - builds local buffer then calls helper */

void FUN_00b3ebd0(undefined1 param_1)

{
  undefined1 local_40 [64];
  
  Mat44_CopyFromThis(local_40);
  FUN_00b3e920(&param_1,local_40);
  return;
}



// ===== 00b3ec00 FUN_00b3ec00

/* AI guess (low): Wrap_InitAndApply - init helper then apply helper */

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



// ===== 00b3f740 FUN_00b3f740

/* AI guess (low): Obj_SetTwoFields0x4c - stores two values at offsets 0x4c and 0x5c */

void FUN_00b3f740(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 0x4c) = param_1;
  *(undefined4 *)(param_3 + 0x5c) = param_2;
  return;
}



// ===== 00b40600 FUN_00b40600

/* AI guess (low): Math_QuatIntegrateNormalize_00b40600 - quaternion integration with normalization
    */

void FUN_00b40600(float param_1,float *param_2)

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
  float10 fVar13;
  float local_44;
  
  if (param_1 <= param_2[0x13]) {
    param_1 = param_2[0x13];
  }
  pfVar1 = param_2 + 0x1c;
  fVar6 = (param_1 - param_2[0x13]) * param_2[0x17];
  fVar2 = *pfVar1;
  fVar3 = param_2[0x1f];
  fVar7 = fVar2 + param_2[0x18];
  fVar4 = param_2[0x1d];
  fVar8 = param_2[0x19] + fVar4;
  fVar5 = param_2[0x1e];
  fVar9 = fVar5 + param_2[0x1a];
  fVar10 = param_2[0x1b] + fVar3;
  fVar11 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + fVar10 * fVar10;
  fVar12 = 0.75 - fVar11 * 0.125;
  fVar12 = fVar12 * (1.5 - fVar12 * fVar12 * fVar11 * 0.5);
  *pfVar1 = fVar12 * fVar7;
  param_2[0x1d] = fVar12 * fVar8;
  param_2[0x1e] = fVar9 * fVar12;
  param_2[0x1f] = fVar12 * fVar10;
  fVar7 = fVar6 + fVar6;
  if (0.5 <= fVar6) {
    fVar7 = fVar7 - 1.0;
    fVar8 = 1.0 - fVar7;
    *pfVar1 = fVar7 * fVar2 + fVar8 * *pfVar1;
    param_2[0x1d] = fVar7 * fVar4 + param_2[0x1d] * fVar8;
    param_2[0x1e] = fVar5 * fVar7 + param_2[0x1e] * fVar8;
    fVar2 = fVar8 * param_2[0x1f] + fVar3 * fVar7;
  }
  else {
    fVar2 = 1.0 - fVar7;
    *pfVar1 = fVar2 * param_2[0x18] + *pfVar1 * fVar7;
    param_2[0x1d] = fVar2 * param_2[0x19] + param_2[0x1d] * fVar7;
    param_2[0x1e] = param_2[0x1a] * fVar2 + param_2[0x1e] * fVar7;
    fVar2 = fVar2 * param_2[0x1b] + param_2[0x1f] * fVar7;
  }
  param_2[0x1f] = fVar2;
  if (param_2[0x1f] * param_2[0x1f] +
      param_2[0x1e] * param_2[0x1e] + *pfVar1 * *pfVar1 + param_2[0x1d] * param_2[0x1d] == 0.0) {
    local_44 = 0.0;
  }
  else {
    fVar13 = (float10)_CIsqrt();
    local_44 = 1.0 / (float)fVar13;
  }
  *pfVar1 = local_44 * *pfVar1;
  param_2[0x1d] = param_2[0x1d] * local_44;
  param_2[0x1e] = param_2[0x1e] * local_44;
  param_2[0x1f] = local_44 * param_2[0x1f];
  param_2[0x18] = *pfVar1;
  param_2[0x19] = param_2[0x1d];
  param_2[0x1a] = param_2[0x1e];
  param_2[0x1b] = param_2[0x1f];
  fVar2 = 1.0 - fVar6;
  param_2[0x14] = param_2[0x14] * fVar6 + fVar2 * param_2[0x10];
  param_2[0x15] = param_2[0x11] * fVar2 + param_2[0x15] * fVar6;
  param_2[0x16] = param_2[0x12] * fVar2 + param_2[0x16] * fVar6;
  param_2[0x17] = fVar2 * param_2[0x13] + param_2[0x17] * fVar6;
// ===== 00b40da0 FUN_00b40da0

/* AI guess (low): Pose_UpdateFromParams - updates pose fields from inputs */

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

/* AI guess (low): Obj_CopyPartialState_00b41340 - copies eleven fields from source state */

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



// ===== 00b41fa0 FUN_00b41fa0

/* AI guess (low): Wrap_00b41d70 - Forwards to FUN_00b41d70 */

void FUN_00b41fa0(undefined4 param_1)

{
  undefined4 *in_ECX;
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
  
  FUN_00b41d70(in_ECX,param_1);
  *in_ECX = local_40;
  in_ECX[1] = local_3c;
  in_ECX[2] = local_38;
  in_ECX[3] = local_34;
  in_ECX[4] = local_30;
  in_ECX[5] = local_2c;
  in_ECX[6] = local_28;
  in_ECX[7] = local_24;
  in_ECX[8] = local_20;
  in_ECX[9] = local_1c;
  in_ECX[10] = local_18;
  in_ECX[0xb] = local_14;
  return;
}



// ===== 00b42020 FUN_00b42020

/* AI guess (low): Wrap_ProcessAndCopy - forwards to two helpers with buffer */

void FUN_00b42020(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_40 [60];
  
  Mat4_TransformVec4Block(in_ECX,param_1);
  FUN_00b41d70(param_1,local_40);
  return;
}



// ===== 00b422c0 FUN_00b422c0

/* AI guess (low): Math_InterpolateAndNormalize_00b422c0 - interpolates quaternion and applies
   offsets */

void FUN_00b422c0(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (param_1 - in_ECX[3]) * in_ECX[7];
  fVar2 = 1.0 - fVar1;
  local_20 = in_ECX[0xc] * fVar1 + fVar2 * in_ECX[8];
  local_1c = in_ECX[0xd] * fVar1 + in_ECX[9] * fVar2;
  local_18 = in_ECX[0xe] * fVar1 + in_ECX[10] * fVar2;
  local_14 = fVar2 * in_ECX[0xb] + in_ECX[0xf] * fVar1;
  fVar3 = 0.0;
  if (local_14 * local_14 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20 != 0.0)
  {
    fVar4 = (float10)_CIsqrt();
    fVar3 = 1.0 / (float)fVar4;
  }
  local_20 = fVar3 * local_20;
  local_1c = fVar3 * local_1c;
  local_18 = fVar3 * local_18;
  local_14 = fVar3 * local_14;
  Math_QuaternionToMatrix(&local_20);
  param_2[0xc] = fVar1 * in_ECX[4] + fVar2 * *in_ECX;
  param_2[0xd] = in_ECX[5] * fVar1 + in_ECX[1] * fVar2;
  param_2[0xe] = in_ECX[6] * fVar1 + in_ECX[2] * fVar2;
  param_2[0xf] = fVar1 * in_ECX[7] + in_ECX[3] * fVar2;
  fVar1 = in_ECX[0x10];
  fVar2 = in_ECX[0x11];
  fVar3 = in_ECX[0x12];
  param_2[0xc] = param_2[0xc] - (fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8]);
  param_2[0xd] = param_2[0xd] - (param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2);
  param_2[0xe] = param_2[0xe] - (fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1);
  param_2[0xf] = param_2[0xf] - 0.0;
  return;
}



// ===== 00b42640 FUN_00b42640

/* AI guess (low): Wrap_Unk_00b3d450 - calls 00b3d450 then helper */

void FUN_00b42640(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [28];
  
  Quat_FromAxisAngle(param_1,param_2);
  Math_QuaternionToMatrix(local_20);
  return;
}



// ===== 00b42880 FUN_00b42880

/* AI guess (low): Wrap_ResetThenFlush_00b42880 - Calls two helpers with local buffer, no other
   logic */

void FUN_00b42880(void)

{
  undefined4 in_ECX;
  undefined1 local_20 [28];
  
  FUN_00b3d700(in_ECX);
  Math_QuaternionToMatrix(local_20);
  return;
}



// ===== 00b42930 FUN_00b42930

/* AI guess (low): Unk_ProcessLargeBlock - Large block processing, no clear callees */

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
  undefined4 local_4c;
// ===== 00b43230 FUN_00b43230

/* AI guess (low): Math_CopyMatrix3x4AndApply - Copies twelve floats into local buffer then helper
    */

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

/* AI guess (low): Module_InitAndSetup - initializes module objects and sets state */

undefined4 FUN_00b433d0(undefined4 param_1,char param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(in_ECX + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    return 1;
  }
  FUN_00aa71e0(*(int **)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),1);
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      FUN_00aa9c30(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4));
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

/* AI guess (low): Class_ProcessPending - iterates pending entries then finishes call */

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

/* AI guess (low): Skeleton_ApplyNodeTransforms - applies quaternion transforms to node list */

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
      FUN_00ab3590(&local_40,local_30);
      FUN_00ac27d0();
      (**(code **)(*(int *)(iVar4 + 0xa0) + 0x3c))(&DAT_00feaf50);
      FUN_00ac27d0();
      (**(code **)(*piStack_a0 + 0x40))(&DAT_00feaf50);
      local_94 = local_94 + 1;
      pfVar10 = pfVar10 + 0xc;
    } while (local_94 < iVar3);
  }
  return;
}



// ===== 00b442e0 FUN_00b442e0

/* AI guess (low): Unk_Empty_00b442e0 - Small body, no callees */

void FUN_00b442e0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x3e2e147b;
  in_ECX[1] = 0;
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 0x3f19999a;
  in_ECX[4] = 0x3d4ccccd;
  in_ECX[5] = 0x3fb33333;
  in_ECX[6] = 0x3fe66666;
  in_ECX[7] = 0x3dcccccd;
  in_ECX[8] = 0x3e99999a;
  in_ECX[9] = 0x3e99999a;
  in_ECX[10] = 0x3cf5c28f;
  in_ECX[0xb] = 0x3dcccccd;
  return;
}



// ===== 00b443e0 FUN_00b443e0

/* AI guess (low): Wrap_Unk00b44c80 - single forwarding call */

void FUN_00b443e0(void)

{
  int in_ECX;
  
  FUN_00b44c80(in_ECX + 0x18,*(undefined4 *)(in_ECX + 0x28));
  return;
}



// ===== 00b445b0 FUN_00b445b0

/* AI guess (low): Init_BoneTransform - zeroes fields, base init call */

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
  puVar1 = (undefined4 *)FUN_00b442e0();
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



// ===== 00b44840 FUN_00b44840

/* AI guess (low): Dtor_FreeIndexedBuffer64 - frees indexed buffer via helper when index valid */

void FUN_00b44840(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// ===== 00b448b0 FUN_00b448b0

/* AI guess (low): Obj_DispatchChildrenByType - iterates children, dispatches by type ids 2 and 7 */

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
          FUN_00aba9e0(iVar2,1);
          piVar3[0x2b] = 0;
        }
        else if (iVar4 == 7) {
          FUN_00ae3350(iVar2,1);
          FUN_00ae32b0(&DAT_01164200);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}



// ===== 00b44930 FUN_00b44930

/* AI guess (low): Phys_DispatchByType - iterates children dispatching by shape type */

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
          FUN_00aba9e0(iVar2,extraout_ECX & 0xffffff00);
        }
        else if (iVar3 == 7) {
          FUN_00ae3350(iVar2,extraout_ECX & 0xffffff00);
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

/* AI guess (low): Tree_ComputeMaxDepthByType - recursive switch on node type returning max depth */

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
      FUN_00a50040();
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
/* AI guess (low): Class_RecurseSubtreeSize - recursive walk over class tree entries */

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
        uVar3 = FUN_00a50040();
        iVar2 = FUN_00a4cd00(uVar3);
        if (*(int *)(iVar1 + 8) < iVar2) {
          uVar3 = FUN_00a50040(param_2,iVar1);
          FUN_00b46890(uVar3);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1);
  }
  while (param_1 = iVar4, param_1 != 0) {
    FUN_00b46bc0(0,&param_1,1);
    iVar4 = FUN_00a4c2d0();
  }
  return;
}



// ===== 00b46ad0 FUN_00b46ad0

/* AI guess (low): Cache_CheckSizeAndGrow - size compare, grow helper */

void FUN_00b46ad0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00a4cd00(param_1);
  if (*(int *)(param_2 + 8) < iVar1) {
    FUN_00b46890(param_1);
  }
  return;
}



// ===== 00b46bc0 FUN_00b46bc0

/* AI guess (low): Unk_CallWithTwoArgs - Calls helper with two args */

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



// ===== 00b486a0 FUN_00b486a0

/* AI guess (low): Thunk_ForwardA4d860 - single forward call */

void FUN_00b486a0(void)

{
  Pool_AllocZero0x80();
  return;
}



// ===== 00b486e0 FUN_00b486e0

/* AI guess (low): Wrap_a4d860 - Forwards to FUN_00a4d860 */

void FUN_00b486e0(void)

{
  Pool_AllocZero0x80();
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

/* AI guess (low): Map_FindMatchingValueByKey - Searches list for key and compares entry values */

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
          iVar1 = FUN_00a4c2c0();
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

/* AI guess (low): Map_FindFirstMatch - finds matching list entry and returns value */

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
            uVar3 = FUN_00a50040(param_2);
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
      iVar2 = FUN_00a4c2e0();
      if (iVar2 == 0) {
        return;
      }
      param_1 = FUN_00a4c2e0();
      uVar1 = HashTable_FindValue(param_1,0);
    } while ((uVar1 & 2) == 0);
  }
  return;
}



// ===== 00b4a5e0 FUN_00b4a5e0

/* AI guess (low): Buffer_AllocFillBytes - allocates buffer and fills with 0xff */

void FUN_00b4a5e0(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  int *unaff_EDI;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 auStack_20 [32];
  
  uVar1 = (**(code **)(*unaff_EDI + 0x1c))();
  puStack_2c = auStack_20;
  uStack_28 = 0;
  uStack_24 = 0x80000020;
  if (0 < in_EAX) {
    if (0x20 < in_EAX) {
      iVar2 = 0x40;
      if (0x3f < in_EAX) {
        iVar2 = in_EAX;
      }
      Buffer_ReallocWithCopy(&puStack_2c,iVar2,1);
    }
    iVar2 = 0;
    if (0 < in_EAX) {
      do {
        puStack_2c[iVar2] = 0xff;
        iVar2 = iVar2 + 1;
      } while (iVar2 < in_EAX);
    }
  }
  uVar1 = in_EAX - 1U & uVar1;
  if (uVar1 != 0) {
    (**(code **)(*unaff_EDI + 0xc))(puStack_2c,in_EAX - uVar1);
  }
  if (-1 < (int)uStack_24) {
    uVar1 = uStack_24 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(puStack_2c,uVar1,0x15);
  }
  return;
}



// ===== 00b4b420 FUN_00b4b420

/* AI guess (low): Thunk_ForwardM - single tail call to FUN_00bdb2f0 */

void FUN_00b4b420(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b4bcd0 FUN_00b4bcd0

/* AI guess (low): Pool_ReleaseBlock34 - Frees block of 0x34 units via TLS allocator */

void FUN_00b4bcd0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  return;
}



// ===== 00b4c1b0 FUN_00b4c1b0

/* AI guess (low): Unk_TlsCall_00b4c1b0 - TLS lookup and helper call */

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

/* AI guess (low): Array_PushMappedValue - maps value through lookup then appends to array */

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
  uVar3 = FUN_00a4e320(uVar1);
  uVar1 = *(undefined4 *)(in_ECX + 0x60);
  Hash_InsertStringKey(uVar3,uVar1);
  if (*(uint *)(in_ECX + 0x60) == (*(uint *)(in_ECX + 100) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x5c),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x5c) + *(int *)(in_ECX + 0x60) * 4) = uVar3;
  *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
  return uVar1;
}



// ===== 00b4c8d0 FUN_00b4c8d0

/* AI guess (low): Types_ResolveOrReport - resolves type lookups, reports via types error string */

void FUN_00b4c8d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = HashTable_FindValue(param_1,0xffffffff);
  if (iVar1 == -1) {
    uVar2 = FUN_00a4c2c0();
    iVar1 = FUN_00bdb0f0(uVar2,0xffffffff);
    if (iVar1 == -1) {
      while (iVar1 = FUN_00a4c2d0(), iVar1 != 0) {
        uVar2 = FUN_00a4c2c0();
        iVar1 = FUN_00bdb0f0(uVar2,0xffffffff);
        if (iVar1 != -1) {
          return;
        }
      }
      uVar2 = FUN_00a4c2c0();
      uVar2 = FUN_00a4c2c0(uVar2);
      iVar1 = Str_CompareOrdinal(uVar2);
      if (iVar1 == 0) {
        FUN_00b4c860(PTR_s___types___011646a0);
      }
      uVar2 = FUN_00a4c2c0();
      uVar2 = FUN_00a4c2c0(uVar2);
      iVar1 = Str_CompareOrdinal(uVar2);
      if (iVar1 == 0) {
        FUN_00b4c860(PTR_s___types___011646a0);
      }
      uVar2 = FUN_00a4c2c0();
      uVar2 = FUN_00a4c2c0(uVar2);
      iVar1 = Str_CompareOrdinal(uVar2);
      if (iVar1 == 0) {
        FUN_00b4c860(PTR_s___types___011646a0);
        return;
      }
      FUN_00b4c860(param_3);
    }
  }
  return;
}



// ===== 00b4cd60 FUN_00b4cd60

/* AI guess (low): Hk_ProcessGraphRecursive - recursive havok object walk over children */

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
  iVar4 = FUN_00a4cd00(param_1);
  iVar6 = param_2;
  if (iVar4 <= *(int *)(in_ECX + 0x1c)) {
    return;
  }
  pcVar5 = (char *)FUN_00a4c5c0(&param_1);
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
    if ((iVar7 != param_1) && (iVar6 = FUN_00a4cd00(param_1), iVar6 <= *(int *)(in_ECX + 0x1c))) {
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
  HashSet_Insert(iVar7,0xffffffff);
  if (*(uint *)(in_ECX + 0x78) == (*(uint *)(in_ECX + 0x7c) & 0x3fffffff)) {
// ===== 00b4cfb0 FUN_00b4cfb0

/* AI guess (low): Wrap_CallA4D860 - Forwards to helper FUN_00a4d860 */

void FUN_00b4cfb0(void)

{
  Pool_AllocZero0x80();
  return;
}



// ===== 00b4cff0 FUN_00b4cff0

/* AI guess (low): Wrap_CallBdb2f0 - forwards to helper with no arguments */

void FUN_00b4cff0(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b4d020 FUN_00b4d020

/* AI guess (low): Wrap_Unk00a4d860 - Tiny wrapper around unnamed helper */

void FUN_00b4d020(void)

{
  Pool_AllocZero0x80();
  return;
}



// ===== 00b4d070 FUN_00b4d070

/* AI guess (low): Wrap_Forward_00b4d070 - single forwarding call to helper */

void FUN_00b4d070(void)

{
  Pool_AllocZero0x80();
  return;
}



// ===== 00b4d1e0 FUN_00b4d1e0

/* AI guess (low): Class_DestroyMembers4 - Calls destructor helper on members */

void FUN_00b4d1e0(undefined4 *param_1)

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



// ===== 00b4d3a0 FUN_00b4d3a0

/* AI guess (low): Serialize_CopyBufferAttr - Copies named buffer attribute when flag set */

void FUN_00b4d3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  size_t _Size;
  void *_Src;
  void *_Dst;
  undefined1 local_11 [17];
  
  FUN_00bd9080(param_1,param_2);
  FUN_00bd9080(param_3,param_4);
  pcVar1 = (char *)FUN_00bd90f0(local_11);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00bd90f0(local_11);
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

/* AI guess (low): Unk_ForEachEntryCopy - Loops entries calling helpers to copy values */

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
          FUN_00bd9060(param_1,iVar1);
          piVar5 = param_3;
          switch(*(undefined1 *)(iVar1 + 0xc)) {
          case 0x16:
          case 0x1a:
            piVar3 = (int *)FUN_00bd91f0(0);
            if (*(char *)(iVar1 + 0xd) == '\x1c') {
              local_1c = piVar3[1];
              if (0 < local_1c) {
                piVar5 = (int *)(*piVar3 + 4);
                do {
                  if (*piVar5 != 0) {
                    iVar1 = *param_3;
                    uVar2 = FUN_00a4c2c0();
                    iVar1 = (**(code **)(iVar1 + 0xc))(uVar2);
                    *piVar5 = iVar1;
                  }
                  piVar5 = piVar5 + 2;
                  local_1c = local_1c + -1;
                } while (local_1c != 0);
              }
            }
            else if (*(char *)(iVar1 + 0xd) == '\x19') {
              uVar2 = FUN_00a50040();
              iVar1 = piVar3[1];
              iVar4 = *piVar3;
              goto LAB_00b4d722;
            }
            break;
          case 0x19:
            iVar1 = FUN_00a50060();
            if (iVar1 == 0) {
              iVar1 = 1;
            }
            else {
              iVar1 = FUN_00a50060();
            }
            uVar2 = FUN_00a50040();
            iVar4 = FUN_00bd9100(uVar2,param_3,iVar1);
LAB_00b4d722:
            FUN_00b4d5d0(iVar4,uVar2,piVar5,iVar1);
            break;
          case 0x1c:
            iVar1 = FUN_00a50060();
            if (iVar1 == 0) {
              local_1c = 1;
            }
            else {
              local_1c = FUN_00a50060();
            }
            iVar1 = FUN_00bd9100();
            if (0 < local_1c) {
              piVar5 = (int *)(iVar1 + 4);
              do {
                if (*piVar5 != 0) {
                  iVar1 = *param_3;
                  uVar2 = FUN_00a4c2c0();
// ===== 00b4d780 FUN_00b4d780

/* AI guess (low): Havok_SerializeTable - hkOstream table serialization of int arrays */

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
    do {
// ===== 00b4da10 FUN_00b4da10

/* AI guess (low): ClassRegistry_BuildTable - Builds Havok class name registry table */

undefined4 FUN_00b4da10(int *param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_7d;
  int local_7c;
  int local_78;
  undefined4 *local_74;
  int local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  undefined4 *local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined1 local_24 [32];
  int *local_4;
  
  uVar2 = Havok_GetClassRegistry(param_3[3]);
  hkClassNameRegistry::ctor_dtor(*param_3,uVar2);
  local_3c = 0;
  local_38 = 0;
  local_34 = -0x80000000;
  FUN_00b4e2c0(param_3,param_1,&local_3c);
  local_50 = param_1[1];
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x80000000;
  local_54 = (undefined4 *)0x0;
  local_4c = -0x80000000;
  if (0 < local_50) {
    TlsGetValue(DAT_0195b754);
    local_54 = (undefined4 *)Alloc_FreeSized(param_1[1] * 8,0x15);
    local_50 = param_1[1];
    local_4c = local_50;
  }
  iVar7 = *param_1;
  if (0 < local_50) {
    puVar3 = local_54;
    iVar6 = local_50;
    do {
      *puVar3 = *(undefined4 *)((iVar7 - (int)local_54) + (int)puVar3);
      puVar3[1] = *(undefined4 *)((iVar7 - (int)local_54) + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x80000000;
  local_78 = 0;
  if (0 < local_38) {
    do {
      iVar6 = *(int *)(local_3c + local_78 * 4);
      iVar7 = iVar6 * 8;
      local_7c = iVar6;
      uVar2 = FUN_00a4c2c0();
      local_74 = (undefined4 *)FUN_00bdb0f0(uVar2,0);
      uVar2 = FUN_00bdb0f0(uVar2,uVar2);
      uVar2 = (**(code **)(*local_4 + 0xc))(uVar2);
// ===== 00b4e060 FUN_00b4e060

/* AI guess (low): Wrap_Unk00bdb2f0 - single forwarding call */

void FUN_00b4e060(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b4e090 FUN_00b4e090

/* AI guess (low): Wrap_ForwardBdb2f0 - Single forwarding call to helper */

void FUN_00b4e090(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b4e2c0 FUN_00b4e2c0

/* AI guess (low): Map_BuildIndexList - loops entries, looks up keys, appends indices */

undefined4 FUN_00b4e2c0(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 in_ECX;
  int iVar6;
  
  FUN_00bdb2f0();
  piVar1 = param_3;
  iVar6 = 0;
  if (param_2[1] < 1) {
    return in_ECX;
  }
  do {
    uVar5 = *(undefined4 *)(*param_2 + 4 + iVar6 * 8);
    uVar2 = FUN_00a4c2c0();
    iVar3 = Table_GetIndexedValue(uVar2,&param_3);
    if (iVar3 == 0) {
      piVar4 = param_3;
    }
    else {
      piVar4 = (int *)Map_FindNextOccupied(uVar5);
      uVar5 = FUN_00a4c2c0();
      Hash_InsertStringKey(uVar5,piVar4);
    }
    if (piVar4 != (int *)0x0) {
      if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(piVar1,4);
      }
      *(int *)(*piVar1 + piVar1[1] * 4) = iVar6;
      piVar1[1] = piVar1[1] + 1;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < param_2[1]);
  return in_ECX;
}



// ===== 00b4e380 FUN_00b4e380

/* AI guess (low): Unk_Tls_00b4e380 - TlsGetValue with slot helpers */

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



// ===== 00b4e480 FUN_00b4e480

/* AI guess (low): Thunk_00a4d860 - tail-calls FUN_00a4d860 only */

void FUN_00b4e480(void)

{
  Pool_AllocZero0x80();
  return;
}



// ===== 00b4ecc0 FUN_00b4ecc0

/* AI guess (low): List_ForEachLockedCall - walks list calling helper with lock held */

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
// ===== 00b4f480 FUN_00b4f480

/* AI guess (low): Wrap_CallBDB2F0 - thin wrapper forwarding to FUN_00bdb2f0 */

void FUN_00b4f480(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b4f740 FUN_00b4f740

/* AI guess (low): Iter_AnyTrueWithStride - loops with stride returning true if any match */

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
      iVar2 = FUN_00b4f850(param_1,param_2,param_3);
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

/* AI guess (low): Vec_InsertPairs - inserts count pair entries at index */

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



// ===== 00b4f850 FUN_00b4f850

/* Source: r.cpp
   AI guess (low): Render_WalkCommandList - walks command list with switch on node type, source
   r.cpp */

undefined4 FUN_00b4f850(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_210;
  undefined1 local_200 [512];
  
  local_210 = 0;
  iVar1 = FUN_00a4c480();
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00a4c4a0(local_210);
      piVar4 = (int *)((uint)*(ushort *)(iVar1 + 0x12) + param_1);
      uVar2 = param_3;
      switch(*(undefined1 *)(iVar1 + 0xc)) {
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
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1d:
      case 0x1e:
        break;
      case 0x14:
        if (*(char *)(iVar1 + 0xd) == '\x19') {
          iVar1 = FUN_00a50060();
          if (iVar1 != 0) {
            FUN_00a50060();
          }
          uVar2 = FUN_00a50040();
          Vec_AppendFillPairs(piVar4,uVar2);
        }
        break;
      case 0x16:
      case 0x17:
      case 0x1a:
        iVar1 = Getter_ByteAt0xD();
        piVar5 = (int *)*piVar4;
        if (piVar5 != (int *)0x0) {
          if (iVar1 == 0x14) {
            uVar2 = FUN_00a50040();
            Vec_AppendFillPairs(*piVar4,uVar2);
          }
          else {
            if (iVar1 == 0x19) {
              iVar1 = FUN_00a50040(param_3);
              piVar4 = (int *)*piVar4;
              goto LAB_00b4f95b;
            }
            if (iVar1 == 0x1c) goto LAB_00b4f9b8;
          }
        }
        break;
      case 0x19:
        iVar1 = FUN_00a50040();
// ===== 00b4faa0 FUN_00b4faa0

/* AI guess (low): Tree_RecursiveFindLeaf - recursive traversal calling match callback */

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
  iVar2 = FUN_00b4f850(param_1,param_2,&local_c);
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



// ===== 00b4fff0 FUN_00b4fff0

/* AI guess (low): Wrap_CallBdb2f0 - tail-calls FUN_00bdb2f0 */

void FUN_00b4fff0(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b500c0 FUN_00b500c0

/* AI guess (low): Wrap_ForwardRelease_00b500c0 - Forwards pointer pair to release helper */

void FUN_00b500c0(undefined4 *param_1)

{
  Hash_InsertStringKey(*param_1,param_1);
  return;
}



// ===== 00b500e0 FUN_00b500e0

/* AI guess (low): Registry_LookupAndInvoke - looks up registry entry and invokes its callback */

int FUN_00b500e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00bdb0f0(param_2,0);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
    (**(code **)(iVar1 + 4))(param_1);
  }
  return iVar1;
}



// ===== 00b50ce0 FUN_00b50ce0

/* AI guess (low): Wrap_Unk00a4d860 - single forwarding call */

void FUN_00b50ce0(void)

{
  Pool_AllocZero0x80();
  return;
}



// ===== 00b51050 FUN_00b51050

/* AI guess (low): Obj_ResetRange - calls two helpers then resets three fields */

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
  
  iVar1 = FUN_00a50060();
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_00a50060();
  return uVar2;
}



// ===== 00b512a0 FUN_00b512a0

/* AI guess (low): Havok_StreamWriteEntry - Appends entry to array, writes via substream writer */

undefined4 FUN_00b512a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  
  piVar3 = (int *)FUN_00a50cd0();
  uVar4 = (**(code **)(*piVar3 + 0x1c))();
  if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = unaff_ESI[1];
  iVar2 = *unaff_ESI;
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = uVar4;
  unaff_ESI[1] = unaff_ESI[1] + 1;
  FUN_00a4e000();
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



// ===== 00b514d0 FUN_00b514d0

/* Source: r.cpp
   AI guess (low): Render_DispatchByType - switch on type byte, source r.cpp */

void FUN_00b514d0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 unaff_ESI;
  uint uVar7;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  undefined1 local_20c;
  undefined4 local_20b;
  undefined4 local_207;
  undefined2 local_203;
  undefined1 local_201;
  undefined1 local_200 [512];
  
  cVar1 = *(char *)(param_2 + 0xd);
  uVar7 = 0;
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
  case '\x18':
    uVar7 = Type_ComputeElementSize();
    break;
  default:
    hkErrStream::ctor_dtor(local_200,0x200);
    Log_WriteStringOrNull("Unknown class member type found!");
    (**(code **)(*DAT_0195b8f4 + 8))(3,0x5ef4e5a4,local_200,".\\copier\\hkObjectCopier.cpp",0xa9);
    hkBaseObject::ctor_dtor();
    break;
  case '\x14':
  case '\x15':
  case '\x1e':
    iVar2 = FUN_00a50060();
    if (iVar2 == 0) {
      uVar7 = (uint)*(byte *)(in_ECX + 0xc);
    }
    else {
      iVar2 = FUN_00a50060();
      uVar7 = (uint)*(byte *)(in_ECX + 0xc) * iVar2;
    }
    break;
  case '\x16':
  case '\x17':
  case '\x1a':
  case '\x1b':
    if (cVar1 == '\x1b') {
      uVar7 = (uint)*(byte *)(in_ECX + 0xc);
    }
    uVar7 = uVar7 + 4 + (uint)*(byte *)(in_ECX + 0xc);
    if (cVar1 == '\x16') {
      local_20b = 0;
      local_207 = 0;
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
  
  piVar2 = (int *)FUN_00a50cd0();
  local_240 = piVar2;
  iVar3 = (**(code **)(*piVar2 + 0x1c))();
  iStack_254 = 0;
  iStack_23c = iVar3;
  iVar4 = FUN_00a4c480();
  if (0 < iVar4) {
    while( true ) {
      puVar5 = (undefined4 *)FUN_00a4c4a0(iStack_254);
      (**(code **)(*piVar2 + 0x18))((uint)*(ushort *)((int)puVar5 + 0x12) + iVar3,0);
      iVar3 = FUN_00a4c520(*puVar5);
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
   AI guess (low): Track_DispatchByType - dispatches list entries by record type 1-15 */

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
    uVar3 = FUN_00a4c2c0();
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
      iVar4 = FUN_00a4c520(*puVar5);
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
          case '\x0e':
// ===== 00b52750 FUN_00b52750

/* AI guess (low): Class_DestroyMember3 - Calls member destroy helper FUN_00a4dc60 */

void FUN_00b52750(undefined4 *param_1)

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



// ===== 00b529d0 FUN_00b529d0

/* AI guess (low): Array_ForEachCallCallback - Walks null-terminated pairs invoking callback */

void FUN_00b529d0(int *param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  if (*param_1 != 0) {
    param_2 = param_2 - (int)param_1;
    do {
      iVar1 = *(int *)(param_2 + (int)param_1);
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(*param_1 + 0xc) != 0) {
        (**(code **)(*in_ECX + 8))(*(int *)(*param_1 + 0xc),iVar1);
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
  }
  return;
}



// ===== 00b53230 FUN_00b53230

/* AI guess (low): Wrap_CallVirtual50 - Calls helper, then vtable slot 0x50 with arguments */

void FUN_00b53230(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_00ac27d0();
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x50))(param_1,param_2,param_3);
  return;
}



// ===== 00b546c0 FUN_00b546c0

/* AI guess (low): Collect_ChildValues - gathers nonzero values from child list into vector */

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



// ===== 00b55460 FUN_00b55460

/* AI guess (low): Vec_PushBackDwordC - appends dword to vector, grows when full */

void FUN_00b55460(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b558a0 FUN_00b558a0

/* AI guess (low): Obj_EnsureWorldInfo - creates world info once then runs update helpers */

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



// ===== 00b57340 FUN_00b57340

/* AI guess (low): Wrap_ForwardToSubobject58 - Calls helper then forwards to vtable slot 0x58 */

void FUN_00b57340(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00ac27d0();
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x58))(param_1,param_2);
  return;
}



// ===== 00b57d70 FUN_00b57d70

/* AI guess (low): Set_AddUniqueAndCheck - Adds handle to set if absent, sets result flag */

void FUN_00b57d70(undefined1 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
LAB_00b57d7c:
    *param_1 = 0;
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    piVar2 = *(int **)(in_ECX + 0x34);
    do {
      if (*piVar2 == param_2) goto LAB_00b57d7c;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x38));
  }
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x34),4);
  }
  *(int *)(*(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x38) * 4) = param_2;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
  iVar3 = in_ECX + 0x30;
  iVar1 = 0;
  if (*(ushort *)(param_2 + 0x1e4) != 0) {
    piVar2 = *(int **)(param_2 + 0x1e0);
    while (*piVar2 != iVar3) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if ((int)(uint)*(ushort *)(param_2 + 0x1e4) <= iVar1) {
        Vec_InsertPtrSlot(iVar3);
        *param_1 = 1;
        return;
      }
    }
    if (-1 < iVar1) goto LAB_00b57e0f;
  }
  Vec_InsertPtrSlot(iVar3);
LAB_00b57e0f:
  *param_1 = 1;
  return;
}



// ===== 00b58790 FUN_00b58790

/* AI guess (low): Wrap_MakeShapeFilter - Constructs shape collection filter, returns result */

undefined4 FUN_00b58790(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// ===== 00b58fb0 FUN_00b58fb0

/* AI guess (low): Get_ComputedOffset30 - returns pointer offset computed from nested field */

int FUN_00b58fb0(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0x30) + 0x18) + 0x30;
}



// ===== 00b58fc0 FUN_00b58fc0

/* AI guess (low): Obj_CallWithSummedFields - calls helper with sum of two float fields */

void FUN_00b58fc0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00aaeb40(param_1,*(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x58));
  return;
}



// ===== 00b58ff0 FUN_00b58ff0

/* AI guess (low): Get_PtrOffset10 - Returns object address plus 0x10 */

int FUN_00b58ff0(void)

{
  int in_ECX;
  
  return in_ECX + 0x10;
}



// ===== 00b59020 FUN_00b59020

/* AI guess (low): Getter_Field30 - returns field +0x30 */

undefined4 FUN_00b59020(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x30);
}



// ===== 00b59380 FUN_00b59380

/* AI guess (low): Class_AddRayHit - tests dot product and appends normalized hit vector */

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



// ===== 00b59e80 FUN_00b59e80

/* AI guess (low): Obj_NotifyChildrenReverse - loops child array in reverse calling vtable slot 4 */

void FUN_00b59e80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x84);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar1 * 4) + 4))(param_1,param_2);
  }
  return;
}



// ===== 00b5dd70 FUN_00b5dd70

/* AI guess (low): Array64_FreeIfSet - frees array if allocated */

void FUN_00b5dd70(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// ===== 00b5ddd0 FUN_00b5ddd0

/* AI guess (low): Obj_FreeTlsBlock16 - TLS lookup then frees 16-byte blocks */

void FUN_00b5ddd0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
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

/* AI guess (low): Unk_Dispatch_00b5e2f0 - Calls four helpers, no strings */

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

/* AI guess (low): Unk_ClearFieldsH - Field clearing, no callees */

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

/* AI guess (low): Unk_Leaf_00b5ed30 - Leaf routine, no callees or strings */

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



// ===== 00b5ef60 FUN_00b5ef60

/* AI guess (low): Scale_FieldAndNotify - Scales field by parameter then calls helper */

void FUN_00b5ef60(float param_1)

{
  int in_EAX;
  
  *(float *)(in_EAX + 4) = param_1 * *(float *)(in_EAX + 4);
  Mat3x4_ScaleAll(param_1);
  return;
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
// ===== 00b5f350 FUN_00b5f350

/* AI guess (low): Mat_CalcCubicCoefs - cubic curve coefficients from control points */

void FUN_00b5f350(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *extraout_ECX;
  
  FUN_00b5ef80(param_1);
  fVar4 = (-*param_2 * *param_1 - param_1[1] * param_2[1]) - param_1[2] * param_2[2];
  pfVar1 = param_2 + extraout_ECX[1];
  fVar5 = 1.0 / param_2[extraout_ECX[2]];
  param_2 = param_2 + *extraout_ECX;
  fVar7 = fVar5 * fVar5 * fVar5;
  extraout_ECX[0xd] = (int)((float)extraout_ECX[4] * fVar5);
  extraout_ECX[0xe] = (int)((float)extraout_ECX[5] * fVar5);
  fVar6 = fVar4 * (float)extraout_ECX[3];
  fVar8 = -(fVar5 * fVar5);
  extraout_ECX[0xf] =
       (int)((*param_2 * (float)extraout_ECX[4] + *pfVar1 * (float)extraout_ECX[5] + fVar6) * fVar8)
  ;
  extraout_ECX[0x10] = (int)((float)extraout_ECX[6] * fVar5);
  extraout_ECX[0x11] = (int)((float)extraout_ECX[8] * fVar5);
  extraout_ECX[0x12] =
       (int)((((*param_2 * (float)extraout_ECX[4] + *pfVar1 * (float)extraout_ECX[5]) * 2.0 + fVar6)
              * fVar4 +
             *pfVar1 * *pfVar1 * (float)extraout_ECX[8] +
             *param_2 * *param_2 * (float)extraout_ECX[6] +
             (float)extraout_ECX[7] * *pfVar1 * *param_2 * 2.0) * fVar7);
  extraout_ECX[0x13] = (int)(fVar5 * (float)extraout_ECX[9]);
  extraout_ECX[0x14] = (int)(fVar5 * (float)extraout_ECX[0xc]);
  fVar2 = *param_2;
  fVar3 = *pfVar1;
  extraout_ECX[0x15] =
       (int)(-(fVar7 * fVar5) *
            (fVar4 * 3.0 *
             (*pfVar1 * *pfVar1 * (float)extraout_ECX[8] +
             *param_2 * *param_2 * (float)extraout_ECX[6] +
             *param_2 * 2.0 * *pfVar1 * (float)extraout_ECX[7]) +
             fVar3 * fVar3 * fVar3 * (float)extraout_ECX[0xc] +
             *param_2 * 3.0 * *pfVar1 * *pfVar1 * (float)extraout_ECX[0xb] +
             fVar2 * fVar2 * fVar2 * (float)extraout_ECX[9] +
             *param_2 * *param_2 * 3.0 * *pfVar1 * (float)extraout_ECX[10] +
            fVar4 * fVar4 *
            ((*param_2 * (float)extraout_ECX[4] + *pfVar1 * (float)extraout_ECX[5]) * 3.0 + fVar6)))
  ;
  extraout_ECX[0x16] = (int)((float)extraout_ECX[10] * fVar5);
  extraout_ECX[0x17] =
       (int)(((float)extraout_ECX[8] * fVar4 +
             *param_2 * (float)extraout_ECX[0xb] + *pfVar1 * (float)extraout_ECX[0xc]) * fVar8);
  extraout_ECX[0x18] =
       (int)((*pfVar1 * *pfVar1 * (float)extraout_ECX[0xb] +
              *param_2 * *param_2 * (float)extraout_ECX[9] +
              *param_2 * 2.0 * *pfVar1 * (float)extraout_ECX[10] +
             ((float)extraout_ECX[4] * fVar4 +
             ((float)extraout_ECX[7] * *pfVar1 + *param_2 * (float)extraout_ECX[6]) * 2.0) * fVar4)
            * fVar7);
  return;
}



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

/* AI guess (low): Math_BuildQuatFromBasis - builds quaternion from params via sqrt, body cut */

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
    afStack_70[4] = 0.0;
// ===== 00b5ffd0 FUN_00b5ffd0

/* AI guess (low): Geometry_ComputeClipVolume - Computes cube and volume terms, returns success flag
    */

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
    FUN_00b5ef60(param_2 / (fVar1 - fVar2));
    return 0;
  }
  return 1;
}



// ===== 00b60140 FUN_00b60140

/* AI guess (low): Math_WeightedCentroidMatrix - accumulates weighted centroid over element array */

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
      param_2[0x13] = 0.0;
// ===== 00b60530 FUN_00b60530

/* AI guess (low): Geom_ComputeTriangleNormals - computes triangle normals and bounds from vertex
   data */

void FUN_00b60530(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  int *in_ECX;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float local_a0 [6];
  int local_88;
  int local_84;
  double local_80;
  double local_78;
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
  float local_30;
  float local_2c;
  float local_28;
  double local_18;
  
  local_84 = param_1[4];
  in_ECX[0x22] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x19] = 0;
  if (0 < local_84) {
    local_88 = 0;
    do {
      local_50 = *param_2;
      piVar3 = (int *)(param_1[3] + local_88);
      iVar7 = *param_1;
      iVar5 = *piVar3 * 0x10 + iVar7;
      local_70 = *(float *)(*piVar3 * 0x10 + iVar7) + local_50;
      pfVar6 = (float *)(piVar3[1] * 0x10 + iVar7);
      local_4c = param_2[1];
      pfVar4 = (float *)(piVar3[2] * 0x10 + iVar7);
      local_6c = *(float *)(iVar5 + 4) + local_4c;
      local_48 = param_2[2];
      local_68 = *(float *)(iVar5 + 8) + local_48;
      local_44 = param_2[3];
      local_64 = *(float *)(iVar5 + 0xc) + local_44;
      local_60 = *pfVar6 + local_50;
      local_5c = pfVar6[1] + local_4c;
      local_58 = pfVar6[2] + local_48;
      local_54 = pfVar6[3] + local_44;
      local_50 = *pfVar4 + local_50;
      local_4c = pfVar4[1] + local_4c;
      local_48 = local_48 + pfVar4[2];
      local_44 = local_44 + pfVar4[3];
      local_30 = local_60 - local_70;
      local_2c = local_5c - local_6c;
      local_28 = local_58 - local_68;
      local_40 = local_50 - local_70;
// ===== 00b60960 FUN_00b60960

/* AI guess (low): Phys_ComputeSweepProfile - computes sweep profile via transform and NaN checks */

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
  FUN_00b60530(param_1,&local_100);
  if (!(NAN(local_3c) || local_3c < 0.0 == (local_3c == 0.0))) {
    FUN_00b64480(&local_f0);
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
    if (*pfVar6 < fVar1) {
// ===== 00b60be0 FUN_00b60be0

/* AI guess (low): Unk_SolveTableStep - iterative solver step over local tables, purpose unclear */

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
  FUN_00b60530(param_1,&local_100);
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
      *pfVar6 = fVar1;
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

/* AI guess (low): Class_BuildVertexStrides - copies strided vertex records into buffer */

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
  iVar6 = param_21;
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
// ===== 00b62210 FUN_00b62210

/* AI guess (low): Collide_SegmentWithRadius - Segment versus radius collision test with distances
    */

undefined4
FUN_00b62210(float *param_1,float *param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float local_370;
  float local_36c;
  float local_368;
  float fStack_364;
  float fStack_354;
  float local_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  float afStack_2e0 [12];
  undefined1 auStack_2b0 [64];
  double adStack_270 [2];
  float fStack_260;
  float fStack_25c;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [48];
  undefined1 auStack_210 [48];
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined1 *puStack_1d0;
  uint uStack_1cc;
  uint uStack_1c8;
  undefined1 auStack_1c0 [444];
  
  if ((param_4 <= 0.0) || (param_3 <= 0.0)) {
    return 1;
  }
  local_370 = *param_2 - *param_1;
  local_36c = param_2[1] - param_1[1];
  local_368 = param_2[2] - param_1[2];
  local_350 = local_368 * local_368 + local_36c * local_36c + local_370 * local_370;
  fVar8 = (float10)_CIsqrt();
  fStack_34c = (float)fVar8;
  if (0.0 < fStack_34c) {
    fStack_354 = local_350;
    if (local_350 == 0.0) {
      local_350 = 0.0;
// ===== 00b62bd0 FUN_00b62bd0

/* AI guess (low): Math_BuildOrientation - vector math building orientation, partial body */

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
        uStack_dc = 0x3f800000;
// ===== 00b63050 FUN_00b63050

/* AI guess (low): Geom_BuildCapsuleOrPrism - Geometry build with early return on non-positive size
    */

undefined4 FUN_00b63050(int *param_1,float param_2,char param_3,float param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  int local_108;
  int local_104;
  int local_100;
  uint local_fc;
  int local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 uStack_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 uStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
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
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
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
  
  if ((param_4 <= 0.0) || (param_2 <= 0.0)) {
    return 1;
  }
  *(undefined4 *)(param_5 + 0x20) = 0;
  *(undefined4 *)(param_5 + 0x24) = 0;
  pfVar7 = (float *)(param_5 + 0x10);
// ===== 00b63610 FUN_00b63610

/* AI guess (low): Phys_ComputeStateFrame - large local-state computation, purpose unclear */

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
  local_328 = 0;
// ===== 00b63d90 FUN_00b63d90

/* AI guess (low): Calc_SubtreeBoundsRecursive - recursive subtree bound computation over children
    */

float10 FUN_00b63d90(int *param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  float unaff_ESI;
  float10 fVar9;
  float local_a4;
  float fStack_9c;
  float local_98;
  float local_94;
  undefined1 *local_90;
  uint local_8c;
  uint local_88;
  undefined1 local_84 [64];
  float fStack_44;
  undefined1 local_40 [16];
  float fStack_30;
  float fStack_1c;
  
  iVar7 = param_1[1];
  local_90 = local_84;
  local_8c = 0;
  local_88 = 0x80000010;
joined_r0x00b63dc0:
  iVar7 = iVar7 + -1;
  if (iVar7 < 0) {
    local_94 = 0.0;
    local_98 = 0.0;
    uVar5 = local_88;
    uVar4 = local_8c;
    while( true ) {
      uVar4 = uVar4 - 1;
      local_88 = uVar5;
      if ((int)uVar4 < 0) break;
      iVar7 = *(int *)(*(int *)(local_90 + uVar4 * 4) + 0x14);
      if (iVar7 == param_2) {
        iVar7 = *(int *)(*(int *)(local_90 + uVar4 * 4) + 0x18);
      }
      fVar9 = (float10)FUN_00b63d90(param_1,iVar7,param_3);
      fVar1 = (float)fVar9;
      local_94 = fVar1 + local_94;
      uVar5 = local_88;
      if (local_98 < fVar1) {
        local_98 = fVar1;
      }
    }
    if ((*(char *)(param_2 + 0xa8) == '\a') || (*(char *)(param_2 + 0xa8) == '\x06')) {
      if (-1 < (int)uVar5) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_90,uVar5 * 4,0x15);
      }
      return (float10)0;
    }
    (**(code **)(*(int *)(param_2 + 0xa0) + 0x10))(local_40);
    uVar4 = local_8c;
    if (fStack_30 <= fStack_1c) {
      local_a4 = fStack_1c;
    }
    else {
      local_a4 = fStack_30;
    }
    if (local_a4 < fStack_44) {
      local_a4 = fStack_44;
    }
    if (local_98 == 0.0) {
      if (-1 < (int)local_8c) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_94,uVar4 * 4,0x15);
      }
// ===== 00b640a0 FUN_00b640a0

/* AI guess (low): Sort_IndexArrayScratch - Copies indices into scratch buffer and sorts */

void FUN_00b640a0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  local_4 = piVar2[8];
  uVar4 = param_2 * 4 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_8 = param_2 | 0x80000000;
  iVar3 = 0;
  if (0 < (int)param_2) {
    do {
      *(undefined4 *)(local_4 + local_c * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
      local_c = local_c + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_2);
  }
  local_10 = local_4;
  FUN_00b63d90(&local_10,param_3,param_4);
  iVar3 = local_4;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  uVar1 = local_8;
  if (-1 < (int)local_8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_10,uVar1 * 4,0x15);
  }
  return;
}



// ===== 00b641a0 FUN_00b641a0

/* AI guess (low): Calc_ScaledTransformUpdate - builds transform, scales by bound and updates */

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
  }
// ===== 00b64350 FUN_00b64350

/* AI guess (low): Anim_BlendStepUpdate - resets blend state, applies step to pose */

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
  }
// ===== 00b64480 FUN_00b64480

/* AI guess (low): Struct_CopyFromSource - copies 0x4c-byte struct from source */

void FUN_00b64480(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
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
  return;
}



// ===== 00b647e0 FUN_00b647e0

/* AI guess (low): Class_DestroyMember4 - Calls member destroy helper FUN_00a4dc60 */

void FUN_00b647e0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b658f0 FUN_00b658f0

/* AI guess (low): Get_Value0xC - returns field at +0xc */

undefined4 FUN_00b658f0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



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

/* AI guess (low): Physics_ComputeJointPair - computes joint transforms for two bodies */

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

/* AI guess (low): Unk_DispatchSix - Calls six helpers */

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
      FUN_00b68050(*(undefined4 *)(param_1 + 0x18));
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
      FUN_00b68050(*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
  }
  return 1;
}



// ===== 00b67162 FUN_00b67162

/* WARNING: Removing unreachable block (ram,0x00b677e5) */
/* WARNING: Removing unreachable block (ram,0x00b67914) */
/* AI guess (low): Havok_BuildIndexedList - builds indexed list from stacked input, many params */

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
      iVar6 = FUN_00a4cd00();
      if (param_5 < iVar6) {
        HashSet_Insert();
        uVar2 = *(undefined4 *)(iVar7 + 0x14);
        if (param_1 == (param_2 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy();
        }
        *(undefined4 *)(param_1 * 4) = uVar2;
        param_1 = param_1 + 1;
      }
      iVar6 = FUN_00a4cd00();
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
      iVar8 = iVar8 + 1;
// ===== 00b679e0 FUN_00b679e0

/* AI guess (low): Obj_FreeTlsBlock16B - TLS lookup then frees 16-byte blocks */

void FUN_00b679e0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// ===== 00b68050 FUN_00b68050

/* AI guess (low): Wrap_SetByteAndNotify - Calls helper with byte argument, then notifier */

void FUN_00b68050(undefined1 param_1)

{
  Vec_InsertShifted(0,&param_1,1);
  FUN_00ac1810();
  return;
}



// ===== 00b6c4a0 FUN_00b6c4a0

/* AI guess (low): Struct_CopyMatrixState - copies 0x2e-dword state record */

void FUN_00b6c4a0(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  in_ECX[0x1f] = param_1[0x1f];
  in_ECX[0x20] = param_1[0x20];
  in_ECX[0x21] = param_1[0x21];
  in_ECX[0x22] = param_1[0x22];
  in_ECX[0x23] = param_1[0x23];
  in_ECX[0x24] = param_1[0x24];
  in_ECX[0x25] = param_1[0x25];
  in_ECX[0x26] = param_1[0x26];
  in_ECX[0x27] = param_1[0x27];
  in_ECX[0x28] = param_1[0x28];
  in_ECX[0x29] = param_1[0x29];
  in_ECX[0x2a] = param_1[0x2a];
  in_ECX[0x2b] = param_1[0x2b];
  in_ECX[0x2c] = param_1[0x2c];
  in_ECX[0x2d] = param_1[0x2d];
  return;
}



// ===== 00b6c970 FUN_00b6c970

/* AI guess (low): Tls_Unk - TLS get and helper calls */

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
      FUN_00b6c4a0(iVar3 + iVar4);
      iVar4 = iVar4 + 0xc0;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// ===== 00b705c0 FUN_00b705c0

/* AI guess (low): TLS_ReleaseBlock32B - TlsGetValue then frees block of 0x20 stride */

void FUN_00b705c0(void)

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



// ===== 00b70d50 FUN_00b70d50

/* AI guess (low): Unk_TwoStepDispatch - Calls helper twice then a final dispatch */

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
   finishing helper */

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



// ===== 00b70e00 FUN_00b70e00

/* AI guess (low): Node_ForEachChildUpdate - Loops child list calling vtable slot 0x20 */

void FUN_00b70e00(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = *param_1 + *param_2;
  iVar1 = 0;
  local_1c = param_1[1] + param_2[1];
  local_18 = param_1[2] + param_2[2];
  local_14 = param_1[3] + param_2[3];
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x20))
                (param_1,&local_20,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  return;
}



// ===== 00b70e70 FUN_00b70e70

/* AI guess (low): Basis_BuildFromVector - orthonormal basis from vector, blended 0.85/0.15 */

void FUN_00b70e70(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float local_80;
  undefined8 local_70;
  float fStack_68;
  float fStack_64;
  float local_60 [5];
  float local_4c;
  float local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar1 = *param_2 * *param_2;
  local_70 = (double)fVar1;
  if (1.1920929e-07 <= param_2[1] * param_2[1] + fVar1 + param_2[2] * param_2[2]) {
    local_60[4] = *param_1 + *param_2;
    local_4c = param_1[1] + param_2[1];
    local_48 = param_1[2] + param_2[2];
    local_44 = param_2[3] + param_1[3];
    fVar1 = ABS(*param_2);
    fVar2 = ABS(param_2[1]);
    bVar4 = fVar1 <= fVar2;
    if (bVar4) {
      local_80 = fVar1;
    }
    else {
      local_80 = fVar2;
    }
    uVar3 = 2;
    if (ABS(param_2[2]) < local_80) {
      uVar3 = (uint)(fVar2 < fVar1);
    }
    local_60[3] = 0.0;
    local_60[2] = 0.0;
    local_60[1] = 0.0;
    local_60[0] = 0.0;
    local_60[bVar4] = param_2[uVar3];
    local_60[uVar3] = -param_2[bVar4];
    if (local_60[2] * local_60[2] + local_60[0] * local_60[0] + local_60[1] * local_60[1] == 0.0) {
      local_80 = 0.0;
    }
    else {
      fVar5 = (float10)_CIsqrt();
      local_80 = 1.0 / (float)fVar5;
    }
    local_60[0] = local_80 * local_60[0];
    local_60[1] = local_60[1] * local_80;
    local_60[2] = local_60[2] * local_80;
    local_60[3] = local_80 * local_60[3];
    fStack_40 = local_60[2] * param_2[1] - local_60[1] * param_2[2];
    fStack_3c = local_60[0] * param_2[2] - *param_2 * local_60[2];
    fStack_38 = local_60[1] * *param_2 - param_2[1] * local_60[0];
    fVar5 = (float10)_CIsqrt();
    fVar1 = (float)fVar5;
    fStack_20 = *param_1 * 0.14999998 + local_60[4] * 0.85;
    fStack_1c = local_4c * 0.85 + param_1[1] * 0.14999998;
    fStack_18 = local_48 * 0.85 + param_1[2] * 0.14999998;
    fStack_14 = param_1[3] * 0.14999998 + local_44 * 0.85;
    fStack_30 = fStack_20 + fVar1 * local_60[0] * 0.14999998;
    fStack_2c = fStack_1c + local_60[1] * fVar1 * 0.14999998;
    fStack_28 = fStack_18 + local_60[2] * fVar1 * 0.14999998;
// ===== 00b71240 FUN_00b71240

/* AI guess (low): Axis_ProcessThreeSweeps - loops three axes, calls FUN_00b70cf0 each */

void FUN_00b71240(float *param_1,float param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float local_40 [5];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = 0;
  do {
    local_40[3] = 0.0;
    local_40[2] = 0.0;
    local_40[1] = 0.0;
    local_40[0] = 0.0;
    local_40[iVar1] = param_2;
    local_20 = local_40[0] + *param_1;
    local_1c = local_40[1] + param_1[1];
    local_18 = local_40[2] + param_1[2];
    local_14 = param_1[3] + 0.0;
    local_40[4] = *param_1 - local_40[0];
    local_2c = param_1[1] - local_40[1];
    local_28 = param_1[2] - local_40[2];
    local_24 = param_1[3] - 0.0;
    Group_ForEachChildCallAndLeave(&local_20,local_40 + 4,param_3,param_4);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}



// ===== 00b71300 FUN_00b71300

/* AI guess (low): Wrap_ForwardTwo - calls two helpers forwarding args */

void FUN_00b71300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_20 [28];
  
  FUN_00b3c240(param_1,param_2);
  FUN_00b71240(local_20,param_3,param_4,param_5);
  return;
}



// ===== 00b71340 FUN_00b71340

/* AI guess (low): Wrap_InitVariantValue - initializes helper then forwards variant value */

void FUN_00b71340(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_20 [28];
  
  Mat34_TransformPoint(param_1,param_2);
  FUN_00b71240(local_20,param_3,param_4,param_5);
  return;
}



// ===== 00b71380 FUN_00b71380

/* AI guess (low): Geom_ComputeBoxPlaneTest - computes box corners and plane distances */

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
    fVar6 = (float10)_CIsqrt();
// ===== 00b71920 FUN_00b71920

/* AI guess (low): Class_ForEachChildCall28 - iterates children calling virtual slot 0x28, leaves
   lock */

void FUN_00b71920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x28))
                (param_1,param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b71c60 FUN_00b71c60

/* AI guess (low): Wrap_Unk_00b71aa0 - single call wrapper with local buffer */

void FUN_00b71c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_40 [60];
  
  FUN_00b3ebd0(param_1);
  Quat_TransformAndEmit(local_40,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b71e40 FUN_00b71e40

/* AI guess (low): Wrap_CallB3ebd0AndB71ca0 - calls two helpers with forwarded args */

void FUN_00b71e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_40 [60];
  
  FUN_00b3ebd0(param_1);
  Debug_DrawAxes(local_40,param_2,param_3);
  return;
}



// ===== 00b71f90 FUN_00b71f90

/* AI guess (low): Wrap_A4DC60B - Forwards to FUN_00a4dc60 */

void FUN_00b71f90(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b73d1c FUN_00b73d1c

/* AI guess (low): Xui_SetTypedValueOrInvalid - Applies typed setting or returns invalid-argument
   code */

undefined4 FUN_00b73d1c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_3 == 3) {
    iVar2 = FUN_00b89712(param_2);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xe4) = param_3[1];
      FUN_00b8fc23();
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



// ===== 00b73d70 FUN_00b73d70

/* AI guess (low): Class_ReleaseTwoMembers - releases two member objects */

void FUN_00b73d70(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  SafeFree_Object(*(undefined4 *)(in_ECX + 8));
  return;
}



// ===== 00b73d85 FUN_00b73d85

/* AI guess (low): Slot_ReplaceWithRelease - calls lookup, releases old value, stores new */

int FUN_00b73d85(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = FUN_00ba9c1f(param_1,param_2,param_3,0,&param_3);
  if (-1 < iVar1) {
    if (*unaff_ESI != 0) {
      Refcount_DecrementAndRelease(*unaff_ESI);
    }
    *unaff_ESI = param_3;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b73dcf FUN_00b73dcf

/* AI guess (low): Holder_ReleaseTwoFields - releases two member fields via helper */

void FUN_00b73dcf(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 0xc));
  if (*(int *)(in_ECX + 0x10) != 0) {
    Refcount_DecrementAndRelease(*(int *)(in_ECX + 0x10));
  }
  return;
}



// ===== 00b73dec FUN_00b73dec

/* AI guess (low): Obj_SetFieldWithReplace - stores field and replaces slot when present */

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

/* AI guess (low): Obj_ValidateFlagTransition - validates flag change then calls helper */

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



// ===== 00b73e59 FUN_00b73e59

/* AI guess (low): Class_ReleaseAndReset - Calls release helper then reset helper */

void FUN_00b73e59(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x20));
  FUN_00b73dcf();
  return;
}



// ===== 00b73e79 FUN_00b73e79

/* AI guess (low): Stream_OpenOrCloseState - Opens or closes stream state via helper calls */

int FUN_00b73e79(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    if (((in_ECX[5] != 0) || (in_ECX[8] == 0)) ||
       (iVar1 = FUN_00ba9c1f(in_ECX[4],in_ECX[3],in_ECX[6],0,in_ECX + 5), -1 < iVar1)) {
      iVar1 = FUN_00b8b365(*in_ECX,in_ECX[8],in_ECX[6],0,0,0,*(undefined4 *)(param_1 + 0x10));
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
             (iVar1 = FUN_00ba9c1f(in_ECX[4],in_ECX[3],in_ECX[6],0,in_ECX + 5), iVar1 < 0)))) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b73f41 FUN_00b73f41

/* AI guess (low): Stub_ReturnZero - Returns 0 */

undefined4 FUN_00b73f41(int param_1)

{
  if (*(int *)(param_1 + 4) == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  return 0;
}



// ===== 00b73f82 FUN_00b73f82

/* AI guess (low): Obj_DestructorReleaseChild - Resets vtable and releases child object */

void FUN_00b73f82(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0acc;
  if (in_ECX[4] != 0) {
    Ref_AddIfNonNull(in_ECX[4]);
    in_ECX[4] = 0;
  }
  return;
}



// ===== 00b73f9e FUN_00b73f9e

/* AI guess (low): Unk_Leaf_00b73f9e - Leaf routine, no callees or strings */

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

/* AI guess (low): Unk_LookupIndexedEntry - Looks up indexed entry via virtual call */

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
    */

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



// ===== 00b7440e FUN_00b7440e

/* AI guess (low): Obj_ReleaseMemberRefs - Calls release helper on eight member pointers */

void FUN_00b7440e(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  SafeFree_Object(*(undefined4 *)(in_ECX + 8));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x14));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x18));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x1c));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x20));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x24));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x2c));
  return;
}



// ===== 00b74850 FUN_00b74850

/* AI guess (low): Setter_IndexValidated - Stores index at +4 when in range 0-5 */

undefined4 FUN_00b74850(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 < 0) || (5 < param_1)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(in_ECX + 4) = param_1;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b748bb FUN_00b748bb

/* AI guess (low): Field_SetIndex0To3 - Stores index if in 0..3, else E_INVALIDARG */

undefined4 FUN_00b748bb(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 < 0) || (3 < param_1)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(in_ECX + 4) = param_1;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b74a8f FUN_00b74a8f

/* AI guess (low): Alloc_ZeroTaggedStore - allocates zeroed block with tag 0x12 */

void FUN_00b74a8f(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b74ab1 FUN_00b74ab1

/* AI guess (low): Init_Alloc0x18 - allocates 0x18 bytes and zeroes pointer */

void FUN_00b74ab1(void)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b74ace FUN_00b74ace

/* AI guess (low): Alloc_ZeroedBlock0x19 - Zeroed 0x19-unit block, clears output pointer */

void FUN_00b74ace(void)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x19);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b74b75 FUN_00b74b75

/* AI guess (low): Wrap_InitVec4NegOne - init helper, memset, sets values and -1.0f */

void FUN_00b74b75(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x7df);
  w_memset();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// ===== 00b74bc7 FUN_00b74bc7

/* AI guess (low): Ctor_InitBuffer2016 - allocs 0x7e0 buffer */

void FUN_00b74bc7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x7e0);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// ===== 00b74c15 FUN_00b74c15

/* AI guess (low): Obj_ResetDefaults - zeroes fields, sets default flag and counts */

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

/* AI guess (low): Unk_CleanupStatic - Calls two cleanup helpers */

void FUN_00b74c39(void)

{
  undefined4 *in_ECX;
  
  FUN_00b8d1eb();
  SafeFree_Object(*in_ECX);
  return;
}



// ===== 00b74c98 FUN_00b74c98

/* AI guess (low): Obj_ZeroInit - Zeroes buffer via helper */

void FUN_00b74c98(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x7fa);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b74cf2 FUN_00b74cf2

/* AI guess (low): Obj_ReleaseAndFreeField1C - Frees field at 8 and releases pointer at 0x1c */

void FUN_00b74cf2(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 8));
  if (*(int *)(in_ECX + 0x1c) != 0) {
    Ref_AddIfNonNull(*(int *)(in_ECX + 0x1c));
  }
  return;
}



// ===== 00b74dd6 FUN_00b74dd6

/* AI guess (low): Create_BufferAllocate - allocates 0x1000 bytes and returns HRESULT */

int FUN_00b74dd6(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00427700(0x1000);
  *in_ECX = iVar1;
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}



// ===== 00b752df FUN_00b752df

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_LockedGet - Locked read via helper */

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
    iVar1 = FUN_00427700(param_1);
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



// ===== 00b753d1 FUN_00b753d1

/* AI guess (low): Obj_ShutdownAndFree - shuts down object, frees when flag set */

void FUN_00b753d1(byte param_1)

{
  undefined4 in_ECX;
  
  Node_DestroyRecursive_00b97288(in_ECX);
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b75450 FUN_00b75450

/* AI guess (low): Wrap_427700 - Forwards to FUN_00427700 */

void FUN_00b75450(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0xc) == (undefined4 *)0x0) {
    FUN_00427700(*(undefined4 *)(in_ECX + 8));
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = **(undefined4 **)(in_ECX + 0xc);
  return;
}



// ===== 00b755d5 FUN_00b755d5

/* AI guess (low): Parse_ReadUintOrZero - helper call, error returns zero */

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

/* AI guess (low): Unk_LookupAndCopy - Lookup and copy with bounds checks */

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



// ===== 00b75993 FUN_00b75993

/* AI guess (low): Wrap_Call_00b751cb - Thin wrapper around one helper */

undefined4 FUN_00b75993(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  short *psVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + (param_1 >> 9 & 0x7f) * 4)),
      (*(byte *)(psVar2 + 1) & 1) != 0)) && (*psVar2 == (short)(param_1 >> 0x10))) {
    puVar5 = *(uint **)(psVar2 + 2);
  }
  if (puVar5 == (uint *)0x0) {
    uVar3 = 0x8030000a;
  }
  else {
    uVar4 = puVar5[6];
    while( true ) {
      uVar1 = *(uint *)(uVar4 + 0x24);
      if ((uVar1 <= param_2) && (param_2 < *(int *)(uVar4 + 0x28) + uVar1)) {
        uVar3 = Xui_SetPropertyByType
                          (puVar5[8],param_3,(param_2 - uVar1) * 0x34 + *(int *)(uVar4 + 0x18),
                           param_1,param_4);
        return uVar3;
      }
      uVar4 = *(uint *)(uVar4 + 0x20);
      if (uVar4 == 0) break;
      puVar5 = (uint *)puVar5[1];
      param_1 = *puVar5;
    }
    uVar3 = 0x80300007;
  }
  return uVar3;
}



// ===== 00b75b31 FUN_00b75b31

/* AI guess (low): Unk_Leaf_00b75b31 - Small leaf, no callees or strings */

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

/* AI guess (low): Unk_GetCachedValue - Returns cached value for id */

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

/* AI guess (low): Unk_Dispatch_00b75c57 - Calls three helpers, no strings */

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




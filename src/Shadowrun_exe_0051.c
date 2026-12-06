// Ghidra decompile of Shadowrun.exe - chunk 51

// 00a55a90  hkTriSampledHeightFieldCollection::vf02

undefined4 hkTriSampledHeightFieldCollection::vf02(void)

{
  return 0;
}



// 00a55aa0  hkTriSampledHeightFieldCollection::vf03

uint hkTriSampledHeightFieldCollection::vf03(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1 & 1) == 0) {
    return param_1 | 1;
  }
  iVar1 = (param_1 >> 1 & 0x7fff) + 1;
  param_1 = param_1 >> 0x10;
  if (iVar1 == *(int *)(*(int *)(in_ECX + 8) + 0x10) + -1) {
    param_1 = param_1 + 1;
    iVar1 = 0;
    if (param_1 == *(int *)(*(int *)(in_ECX + 8) + 0x14) - 1U) {
      return 0xffffffff;
    }
  }
  return (param_1 * 0x8000 + iVar1) * 2;
}



// 00a55b30  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  *in_ECX = hkTriSampledHeightFieldCollection::vftable;
  in_ECX[4] = hkTriSampledHeightFieldCollection::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a55b70  hkTriSampledHeightFieldCollection::vf06

void hkTriSampledHeightFieldCollection::vf06(undefined4 param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))
            (param_1,*(float *)(in_ECX + 0x1c) + param_2,param_3);
  return;
}



// 00a55be0  hkTriSampledHeightFieldCollection::vf05

void hkTriSampledHeightFieldCollection::vf05(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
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
  char *pcVar16;
  int in_ECX;
  undefined4 unaff_EBX;
  uint uVar17;
  float unaff_ESI;
  float10 fVar18;
  undefined4 uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_48;
  undefined4 uStack_38;
  
  uVar17 = param_1 >> 1 & 0x7fff;
  uStack_84 = param_1 >> 0x10;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0xc);
    *(undefined2 *)((int)param_2 + 6) = 1;
    param_2[2] = 0;
    param_2[3] = 5;
    param_2[4] = uVar1;
    *param_2 = hkTriangleShape::vftable;
    *(undefined2 *)(param_2 + 5) = 0;
    *(undefined1 *)((int)param_2 + 0x16) = 6;
    param_2[0x17] = 0;
    param_2[0x16] = 0;
    param_2[0x15] = 0;
    param_2[0x14] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
  }
  piVar2 = *(int **)(in_ECX + 8);
  uStack_8c = 1.5186042e-38;
  uStack_88 = uVar17;
  (**(code **)(*piVar2 + 0x28))();
  fVar3 = (float)(int)fStack_6c;
  fVar5 = (fVar3 + 0.0) * (float)piVar2[10];
  fVar4 = (float)piVar2[0xb] * 0.0;
  uStack_8c = (float)((int)fStack_6c + 1);
  (**(code **)(**(int **)(in_ECX + 8) + 0x28))(uVar17);
  fVar6 = fStack_6c + 1.0;
  fVar7 = (float)((int)fStack_6c + 1) + 1.0;
  fVar18 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x28))(uVar17 + 1,uStack_74);
  fVar8 = fStack_48 * (float)piVar2[8];
  fVar9 = (float)piVar2[9] * (float)fVar18;
  fVar10 = fVar6 * (float)piVar2[10];
  fVar11 = (float)piVar2[0xb] * 0.0;
  fVar18 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x28))(uVar17 + 1,unaff_EBX);
  fVar12 = ((float)uVar17 + 0.0) * (float)piVar2[8];
  fVar13 = (float)piVar2[9] * (float)fVar18;
  fVar14 = unaff_ESI * (float)piVar2[10];
  fVar15 = (float)piVar2[0xb] * 0.0;
  pcVar16 = (char *)(**(code **)(**(int **)(in_ECX + 8) + 0x2c))((int)&uStack_8c + 3);
  if (*pcVar16 == '\0') {
    if ((param_1 & 1) == 0) {
      *(undefined4 *)((int)uStack_8c + 0x20) = uStack_74;
      *(undefined4 *)((int)uStack_8c + 0x24) = uStack_70;
      *(float *)((int)uStack_8c + 0x28) = fVar6;
      *(float *)((int)uStack_8c + 0x2c) = fVar7;
      *(float *)((int)uStack_8c + 0x30) = fVar9;
      *(float *)((int)uStack_8c + 0x34) = fVar10;
      *(float *)((int)uStack_8c + 0x38) = fVar11;
      *(undefined4 *)((int)uStack_8c + 0x3c) = uStack_38;
      *(float *)((int)uStack_8c + 0x40) = fVar15;
      *(float *)((int)uStack_8c + 0x44) = fVar5;
      *(float *)((int)uStack_8c + 0x48) = fVar4;
      *(float *)((int)uStack_8c + 0x4c) = fVar8;
      return;
    }
    *(float *)((int)uStack_8c + 0x20) = fVar3;
    *(float *)((int)uStack_8c + 0x24) = fVar12;
    *(float *)((int)uStack_8c + 0x28) = fVar13;
    *(float *)((int)uStack_8c + 0x2c) = fVar14;
    *(float *)((int)uStack_8c + 0x30) = fVar15;
    *(float *)((int)uStack_8c + 0x34) = fVar5;
    *(float *)((int)uStack_8c + 0x38) = fVar4;
    *(float *)((int)uStack_8c + 0x3c) = fVar8;
    *(float *)((int)uStack_8c + 0x40) = fVar9;
    *(float *)((int)uStack_8c + 0x44) = fVar10;
    *(float *)((int)uStack_8c + 0x48) = fVar11;
    *(undefined4 *)((int)uStack_8c + 0x4c) = uStack_38;
    return;
  }
  *(undefined4 *)((int)uStack_8c + 0x20) = uStack_74;
  *(undefined4 *)((int)uStack_8c + 0x24) = uStack_70;
  *(float *)((int)uStack_8c + 0x28) = fVar6;
  *(float *)((int)uStack_8c + 0x2c) = fVar7;
  if ((param_1 & 1) == 0) {
    *(float *)((int)uStack_8c + 0x30) = fVar9;
    *(float *)((int)uStack_8c + 0x34) = fVar10;
    *(float *)((int)uStack_8c + 0x38) = fVar11;
    *(undefined4 *)((int)uStack_8c + 0x3c) = uStack_38;
    *(float *)((int)uStack_8c + 0x40) = fVar3;
    *(float *)((int)uStack_8c + 0x44) = fVar12;
    *(float *)((int)uStack_8c + 0x48) = fVar13;
    *(float *)((int)uStack_8c + 0x4c) = fVar14;
    return;
  }
  *(float *)((int)uStack_8c + 0x30) = fVar3;
  *(float *)((int)uStack_8c + 0x34) = fVar12;
  *(float *)((int)uStack_8c + 0x38) = fVar13;
  *(float *)((int)uStack_8c + 0x3c) = fVar14;
  *(float *)((int)uStack_8c + 0x40) = fVar15;
  *(float *)((int)uStack_8c + 0x44) = fVar5;
  *(float *)((int)uStack_8c + 0x48) = fVar4;
  *(float *)((int)uStack_8c + 0x4c) = fVar8;
  return;
}



// 00a55ff0  hkTriSampledHeightFieldCollection::vf00

void hkTriSampledHeightFieldCollection::vf00(void)

{
  vf00();
  return;
}



// 00a56030  hkShapeCollection::vf00

void hkShapeCollection::vf00(void)

{
  vf00();
  return;
}



// 00a56040  hkShapeCollection::vf00

void hkShapeCollection::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = in_ECX + 4;
  }
  *puVar1 = hkShapeContainer::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a560c0  hkTriSampledHeightFieldCollection::vf00

void hkTriSampledHeightFieldCollection::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  *in_ECX = vftable;
  in_ECX[4] = vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a561b0  hkTriSampledHeightFieldBvTreeShape::vf03

void hkTriSampledHeightFieldBvTreeShape::vf03(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a561bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0x18) + 0xc))();
  return;
}



// 00a561c0  hkTriSampledHeightFieldBvTreeShape::vf06

void hkTriSampledHeightFieldBvTreeShape::vf06
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x18))(param_1,param_2,param_3);
  return;
}



// 00a561e0  hkTriSampledHeightFieldBvTreeShape::vf07

undefined4
hkTriSampledHeightFieldBvTreeShape::vf07(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0x18) + 0x1c))(param_1,param_2,param_3);
  return param_1;
}



// 00a56210  hkTriSampledHeightFieldBvTreeShape::vf08

void hkTriSampledHeightFieldBvTreeShape::vf08(float *param_1,undefined4 param_2)

{
  int *in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = param_1[3];
  local_24 = -param_1[3];
  local_20 = local_14 + *param_1;
  local_1c = param_1[1] + local_14;
  local_18 = param_1[2] + local_14;
  local_14 = local_14 + param_1[3];
  local_30 = local_24 + *param_1;
  local_2c = param_1[1] + local_24;
  local_28 = param_1[2] + local_24;
  local_24 = local_24 + param_1[3];
  (**(code **)(*in_ECX + 0x28))(&local_30,param_2);
  return;
}



// 00a562a0  hkTriSampledHeightFieldBvTreeShape::vf09

void hkTriSampledHeightFieldBvTreeShape::vf09
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_ECX;
  undefined1 local_30 [44];
  
  Havok::hk_00a56a80(param_1,param_2,param_3,local_30);
  (**(code **)(*in_ECX + 0x28))(local_30,param_4);
  return;
}



// 00a56380  hkTriSampledHeightFieldBvTreeShape::vf0A

void hkTriSampledHeightFieldBvTreeShape::vf0A(float *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  float10 fVar12;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  fVar1 = *(float *)(iVar2 + 0x1c);
  fVar4 = -*(float *)(iVar2 + 0x1c);
  piVar3 = *(int **)(iVar2 + 0x18);
  fVar5 = param_1[5] + fVar1;
  fVar6 = param_1[1] + fVar4;
  local_4c = (uint)((float)piVar3[0xc] * ((float)piVar3[0x10] + fVar4 + *param_1) + 196608.0) >> 6 &
             0xffff;
  local_58 = (uint)((float)piVar3[0xe] * ((float)piVar3[0x12] + fVar4 + param_1[2]) + 196608.0) >> 6
             & 0xffff;
  local_60 = (uint)((float)piVar3[0xc] * ((float)piVar3[0x10] + fVar1 + param_1[4]) + 196608.0) >> 6
             & 0xffff;
  local_64 = (uint)((float)piVar3[0xe] * ((float)piVar3[0x12] + fVar1 + param_1[6]) + 196608.0) >> 6
             & 0xffff;
  uVar10 = piVar3[4] - 1;
  if (((local_4c < uVar10) || (local_60 < uVar10)) &&
     ((uVar11 = piVar3[5] - 1, local_58 < uVar11 || (local_64 < uVar11)))) {
    if (uVar10 <= local_4c) {
      local_4c = 0;
    }
    if (uVar11 <= local_58) {
      local_58 = 0;
    }
    if (uVar10 <= local_60) {
      local_60 = piVar3[4] - 2;
    }
    if (uVar11 <= local_64) {
      local_64 = piVar3[5] - 2;
    }
    iVar2 = param_2[1];
    if (*(char *)(in_ECX + 0x18) == '\0') {
      for (; local_4c <= local_60; local_4c = local_4c + 1) {
        if (local_58 <= local_64) {
          uVar10 = (local_58 * 0x8000 + local_4c) * 2;
          local_48 = (local_64 - local_58) + 1;
          do {
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              Buffer_GrowDoubleCopy(param_2,4);
            }
            *(uint *)(*param_2 + param_2[1] * 4) = uVar10;
            param_2[1] = param_2[1] + 1;
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              Buffer_GrowDoubleCopy(param_2,4);
            }
            *(uint *)(*param_2 + param_2[1] * 4) = uVar10 | 1;
            param_2[1] = param_2[1] + 1;
            uVar10 = uVar10 + 0x10000;
            local_48 = local_48 + -1;
          } while (local_48 != 0);
        }
      }
    }
    else {
      bVar7 = true;
      bVar8 = true;
      local_5c = local_4c;
      if (local_4c <= local_60) {
        do {
          if (local_58 <= local_64) {
            local_50 = (local_58 * 0x8000 + local_5c) * 2;
            local_54 = local_58;
            do {
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                Buffer_GrowDoubleCopy(param_2,4);
              }
              *(uint *)(*param_2 + param_2[1] * 4) = local_50;
              param_2[1] = param_2[1] + 1;
              if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
                Buffer_GrowDoubleCopy(param_2,4);
              }
              *(uint *)(*param_2 + param_2[1] * 4) = local_50 | 1;
              param_2[1] = param_2[1] + 1;
              if ((bVar7) || (bVar8)) {
                fVar12 = (float10)(**(code **)(*piVar3 + 0x28))(local_5c,local_54);
                if (fVar6 < (float)(fVar12 * (float10)(float)piVar3[9])) {
                  bVar7 = false;
                }
                if ((float)(fVar12 * (float10)(float)piVar3[9]) < fVar5) {
                  bVar8 = false;
                }
              }
              local_50 = local_50 + 0x10000;
              local_54 = local_54 + 1;
            } while (local_54 <= local_64);
          }
          local_5c = local_5c + 1;
        } while (local_5c <= local_60);
        if ((!bVar7) && (!bVar8)) {
          return;
        }
      }
      for (; local_4c <= local_60 + 1; local_4c = local_4c + 1) {
        fVar12 = (float10)(**(code **)(*piVar3 + 0x28))(local_4c,local_64 + 1);
        if (fVar6 < (float)(fVar12 * (float10)(float)piVar3[9])) {
          bVar7 = false;
        }
        if ((float)(fVar12 * (float10)(float)piVar3[9]) < fVar5) {
          bVar8 = false;
        }
      }
      for (; local_58 <= local_64 + 1; local_58 = local_58 + 1) {
        fVar12 = (float10)(**(code **)(*piVar3 + 0x28))(local_60 + 1,local_58);
        if (fVar6 < (float)(fVar12 * (float10)(float)piVar3[9])) {
          bVar7 = false;
        }
        if ((float)(fVar12 * (float10)(float)piVar3[9]) < fVar5) {
          bVar8 = false;
        }
      }
      if ((bVar7) || (bVar8)) {
        if ((int)(param_2[2] & 0x3fffffffU) < iVar2) {
          iVar9 = (param_2[2] & 0x3fffffffU) * 2;
          if (iVar9 <= iVar2) {
            iVar9 = iVar2;
          }
          Buffer_ReallocWithCopy(param_2,iVar9,4);
        }
        param_2[1] = iVar2;
        return;
      }
    }
  }
  return;
}



// 00a568e0  hkSingleShapeContainer::vf01

undefined4 hkSingleShapeContainer::vf01(void)

{
  return 1;
}



// 00a568f0  hkSingleShapeContainer::vf02

undefined4 hkSingleShapeContainer::vf02(void)

{
  return 0;
}



// 00a56900  hkSingleShapeContainer::vf03

undefined4 hkSingleShapeContainer::vf03(void)

{
  return 0xffffffff;
}



// 00a56910  hkSingleShapeContainer::vf05

undefined4 hkSingleShapeContainer::vf05(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 00a56920  hkShapeContainer::ctor_dtor

void hkShapeContainer::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[1];
  *in_ECX = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00a56970  hkSingleShapeContainer::vf00

void hkSingleShapeContainer::vf00(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[1];
  *in_ECX = vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = hkShapeContainer::vftable;
  return;
}



// 00a569c0  Pack_Float4ToShort

/* AI name (med): rounds four float products into short values */

void Pack_Float4ToShort(float *param_1,float *param_2,float *param_3,undefined2 *param_4)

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
  
  fVar1 = param_1[1];
  fVar2 = param_2[1];
  fVar3 = param_1[2];
  fVar4 = param_2[2];
  fVar5 = param_1[3];
  fVar6 = param_2[3];
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = param_3[3];
  *param_4 = (short)((uint)(*param_3 * (*param_1 + *param_2) + 196608.0) >> 6);
  param_4[1] = (short)((uint)(fVar7 * (fVar1 + fVar2) + 196608.0) >> 6);
  param_4[2] = (short)((uint)(fVar8 * (fVar3 + fVar4) + 196608.0) >> 6);
  param_4[3] = (short)((uint)(fVar9 * (fVar5 + fVar6) + 196608.0) >> 6);
  return;
}



// 00a56a80  Havok::hk_00a56a80

void Havok::hk_00a56a80(float *param_1,float *param_2,float param_3,float *param_4)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar8 = ABS(fVar2 * param_1[4]) + ABS(fVar1 * *param_1) + param_3 + ABS(fVar3 * param_1[8]);
  fVar9 = ABS(param_1[5] * fVar2) + ABS(param_1[1] * fVar1) + ABS(param_1[9] * fVar3) + param_3;
  fVar10 = ABS(param_1[6] * fVar2) + ABS(param_1[2] * fVar1) + ABS(param_1[10] * fVar3) + param_3;
  fVar11 = ABS(fVar2 * param_1[7]) + ABS(fVar1 * param_1[3]) + param_3 + ABS(fVar3 * param_1[0xb]);
  fVar1 = param_1[0xd];
  fVar2 = param_1[0xe];
  fVar3 = param_1[0xf];
  fVar4 = param_1[0xc];
  fVar5 = param_1[0xd];
  fVar6 = param_1[0xe];
  fVar7 = param_1[0xf];
  param_4[4] = param_1[0xc] + fVar8;
  param_4[5] = fVar1 + fVar9;
  param_4[6] = fVar10 + fVar2;
  param_4[7] = fVar11 + fVar3;
  *param_4 = fVar4 + -fVar8;
  param_4[1] = fVar5 + -fVar9;
  param_4[2] = fVar6 + -fVar10;
  param_4[3] = fVar7 + -fVar11;
  return;
}



// 00a56d80  Vector_PushBackDword

/* AI name (med): appends dword to array with growth check */

void Vector_PushBackDword(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a56e10  hkBvTreeShape::vf00

void hkBvTreeShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a56ea0  hkTriSampledHeightFieldBvTreeShape::vf04

void hkTriSampledHeightFieldBvTreeShape::vf04(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a56ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x10))();
  return;
}



// 00a56eb0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[5];
  in_ECX[4] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a56ef0  hkTriSampledHeightFieldBvTreeShape::vf00

void hkTriSampledHeightFieldBvTreeShape::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[5];
  in_ECX[4] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a56f80  hkTransformShape::vf01

void hkTransformShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("TransformShp",1);
  (**(code **)(*param_1 + 0xc))("ChildShape",1,*(undefined4 *)(in_ECX + 0x14));
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a56fc0  hkTransformShape::vf04

int hkTransformShape::vf04(void)

{
  int in_ECX;
  
  return in_ECX + 0x10;
}



// 00a570a0  hkTransformShape::vf06

void hkTransformShape::vf06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined1 local_50 [76];
  
  FUN_00b3cf00(param_1,in_ECX + 0x30);
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x18))(local_50,param_2,param_3);
  return;
}



// 00a570e0  hkTransformShape::vf02

float10 hkTransformShape::vf02(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float10 fVar4;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  local_30 = fVar2 * *(float *)(in_ECX + 0x34) + fVar1 * *(float *)(in_ECX + 0x30) +
             fVar3 * *(float *)(in_ECX + 0x38);
  local_2c = *(float *)(in_ECX + 0x48) * fVar3 +
             *(float *)(in_ECX + 0x40) * fVar1 + *(float *)(in_ECX + 0x44) * fVar2;
  local_28 = fVar3 * *(float *)(in_ECX + 0x58) +
             *(float *)(in_ECX + 0x54) * fVar2 + *(float *)(in_ECX + 0x50) * fVar1;
  local_24 = 0;
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x14) + 8))(&local_30);
  fVar1 = (float)fVar4;
  fVar3 = fVar1 * fVar3;
  local_30 = fVar1 * local_30;
  fVar1 = fVar1 * local_2c;
  return (float10)(param_1[2] *
                   (*(float *)(in_ECX + 0x38) * fVar3 + *(float *)(in_ECX + 0x48) * local_30 +
                    *(float *)(in_ECX + 0x58) * fVar1 + *(float *)(in_ECX + 0x68)) +
                  *param_1 *
                  (local_30 * *(float *)(in_ECX + 0x40) + fVar3 * *(float *)(in_ECX + 0x30) +
                   fVar1 * *(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x60)) +
                  param_1[1] *
                  (*(float *)(in_ECX + 0x54) * fVar1 +
                   *(float *)(in_ECX + 0x44) * local_30 + *(float *)(in_ECX + 0x34) * fVar3 +
                  *(float *)(in_ECX + 100)));
}



// 00a57230  hkTransformShape::vf07

char * hkTransformShape::vf07(char *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  int in_ECX;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float local_40 [5];
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = "TtrcTransform";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  fVar1 = *param_2 - *(float *)(in_ECX + 0x60);
  pfVar8 = param_2;
  pfVar9 = local_40;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar9 = pfVar9 + 1;
  }
  fVar2 = param_2[1] - *(float *)(in_ECX + 100);
  fVar3 = param_2[2] - *(float *)(in_ECX + 0x68);
  pfVar8 = (float *)(in_ECX + 0x30);
  local_40[0] = fVar2 * *(float *)(in_ECX + 0x34) + fVar1 * *pfVar8 +
                fVar3 * *(float *)(in_ECX + 0x38);
  local_40[1] = *(float *)(in_ECX + 0x48) * fVar3 +
                *(float *)(in_ECX + 0x40) * fVar1 + *(float *)(in_ECX + 0x44) * fVar2;
  local_40[2] = fVar3 * *(float *)(in_ECX + 0x58) +
                *(float *)(in_ECX + 0x54) * fVar2 + *(float *)(in_ECX + 0x50) * fVar1;
  local_40[3] = 0.0;
  local_58 = param_2[4] - *(float *)(in_ECX + 0x60);
  local_54 = param_2[5] - *(float *)(in_ECX + 100);
  local_5c = param_2[6] - *(float *)(in_ECX + 0x68);
  local_40[4] = local_54 * *(float *)(in_ECX + 0x34) + local_58 * *pfVar8 +
                local_5c * *(float *)(in_ECX + 0x38);
  local_2c = *(float *)(in_ECX + 0x48) * local_5c +
             *(float *)(in_ECX + 0x44) * local_54 + *(float *)(in_ECX + 0x40) * local_58;
  fVar1 = *(float *)(in_ECX + 0x50);
  fVar2 = *(float *)(in_ECX + 0x54);
  fVar3 = *(float *)(in_ECX + 0x58);
  param_3[0x10] = (float)((int)param_3[0x10] + 1);
  local_28 = fVar1 * local_58 + fVar2 * local_54 + fVar3 * local_5c;
  local_24 = 0;
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x1c))(param_1,local_40,param_3);
  param_3[0x10] = (float)((int)param_3[0x10] + -1);
  if (*param_1 != '\0') {
    local_58 = param_3[1];
    local_5c = *param_3;
    local_54 = param_3[2];
    fStack_50 = param_3[3];
    Havok::hk_00b3c1c0_dup(pfVar8,&local_5c);
    param_3[(int)param_3[0x10] + 8] = 0.0;
  }
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  return param_1;
}



// 00a57410  hkTransformShape::vf03

void hkTransformShape::vf03(float *param_1,int param_2,undefined4 param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int *local_90;
  undefined4 local_8c;
  undefined1 *local_88;
  int local_84;
  float local_80 [5];
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined1 local_50 [76];
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "TtrcTransform";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  pfVar1 = (float *)(in_ECX + 0x30);
  fVar4 = *param_1 - *(float *)(in_ECX + 0x60);
  pfVar9 = param_1;
  pfVar10 = local_80;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  fVar5 = param_1[1] - *(float *)(in_ECX + 100);
  fVar6 = param_1[2] - *(float *)(in_ECX + 0x68);
  local_80[0] = fVar5 * *(float *)(in_ECX + 0x34) + fVar4 * *pfVar1 +
                fVar6 * *(float *)(in_ECX + 0x38);
  local_80[1] = *(float *)(in_ECX + 0x48) * fVar6 +
                *(float *)(in_ECX + 0x40) * fVar4 + *(float *)(in_ECX + 0x44) * fVar5;
  local_80[2] = fVar6 * *(float *)(in_ECX + 0x58) +
                *(float *)(in_ECX + 0x54) * fVar5 + *(float *)(in_ECX + 0x50) * fVar4;
  local_80[3] = 0.0;
  fVar4 = param_1[4] - *(float *)(in_ECX + 0x60);
  fVar5 = param_1[5] - *(float *)(in_ECX + 100);
  fVar6 = param_1[6] - *(float *)(in_ECX + 0x68);
  local_80[4] = fVar5 * *(float *)(in_ECX + 0x34) + fVar4 * *pfVar1 +
                fVar6 * *(float *)(in_ECX + 0x38);
  local_6c = *(float *)(in_ECX + 0x48) * fVar6 +
             *(float *)(in_ECX + 0x44) * fVar5 + *(float *)(in_ECX + 0x40) * fVar4;
  local_68 = *(float *)(in_ECX + 0x50) * fVar4 + *(float *)(in_ECX + 0x54) * fVar5 +
             *(float *)(in_ECX + 0x58) * fVar6;
  local_64 = 0;
  FUN_00b3cf00(*(undefined4 *)(param_2 + 8),pfVar1);
  local_88 = local_50;
  local_90 = *(int **)(in_ECX + 0x14);
  local_84 = param_2;
  local_8c = 0;
  (**(code **)(*local_90 + 0xc))(local_80,&local_90,param_3);
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  return;
}



// 00a57640  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[5];
  in_ECX[4] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a576a0  hkTransformShape::vf00

void hkTransformShape::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[5];
  in_ECX[4] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a57870  hkStorageSampledHeightFieldShape::ctor_dtor

void hkStorageSampledHeightFieldShape::ctor_dtor(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  piVar2 = param_1;
  in_ECX[2] = 0;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[3] = 0x16;
  *in_ECX = vftable;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0x80000000;
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  puVar3 = (undefined1 *)(**(code **)(*param_1 + 0x2c))(&param_1);
  *(undefined1 *)(in_ECX + 0x1b) = *puVar3;
  in_ECX[6] = piVar2[6];
  in_ECX[8] = piVar2[8];
  in_ECX[9] = piVar2[9];
  in_ECX[10] = piVar2[10];
  in_ECX[0xb] = piVar2[0xb];
  in_ECX[0xc] = piVar2[0xc];
  in_ECX[0xd] = piVar2[0xd];
  in_ECX[0xe] = piVar2[0xe];
  in_ECX[0xf] = piVar2[0xf];
  in_ECX[0x10] = piVar2[0x10];
  in_ECX[0x11] = piVar2[0x11];
  in_ECX[0x12] = piVar2[0x12];
  in_ECX[0x13] = piVar2[0x13];
  in_ECX[0x14] = piVar2[0x14];
  in_ECX[0x15] = piVar2[0x15];
  in_ECX[0x16] = piVar2[0x16];
  in_ECX[0x17] = piVar2[0x17];
  iVar5 = in_ECX[5] * in_ECX[4];
  if ((int)(in_ECX[0x1a] & 0x3fffffff) < iVar5) {
    iVar6 = (in_ECX[0x1a] & 0x3fffffff) * 2;
    if (iVar6 <= iVar5) {
      iVar6 = iVar5;
    }
    Buffer_ReallocWithCopy(in_ECX + 0x18,iVar6,4);
  }
  in_ECX[0x19] = iVar5;
  iVar5 = 0;
  if (0 < (int)in_ECX[5]) {
    do {
      iVar6 = 0;
      if (0 < (int)in_ECX[4]) {
        do {
          iVar1 = in_ECX[0x18];
          iVar4 = in_ECX[4] * iVar5 + iVar6;
          fVar7 = (float10)(**(code **)(*piVar2 + 0x28))(iVar6,iVar5);
          iVar6 = iVar6 + 1;
          *(float *)(iVar1 + iVar4 * 4) = (float)fVar7;
        } while (iVar6 < (int)in_ECX[4]);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_ECX[5]);
  }
  return;
}



// 00a57a90  hkHeightFieldShape::vf00

void hkHeightFieldShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a57b10  hkSampledHeightFieldShape::vf00

void hkSampledHeightFieldShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a57c60  hkStorageSampledHeightFieldShape::vf0B

void hkStorageSampledHeightFieldShape::vf0B(undefined1 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined1 *)(in_ECX + 0x6c);
  return;
}



// 00a57c70  hkStorageSampledHeightFieldShape::vf0A

float10 hkStorageSampledHeightFieldShape::vf0A(int param_1,int param_2)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x60) +
                            (*(int *)(in_ECX + 0x10) * param_2 + param_1) * 4);
}



// 00a57c90  Heightfield_SampleGradient

/* AI guess (low): Heightfield_SampleGradient - samples height grid and computes gradient per entry
   AI name (med): samples height grid and computes gradient per entry */

void Heightfield_SampleGradient(int param_1,undefined4 *param_2,int param_3)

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
  int iVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float10 fVar14;
  float local_50;
  float *local_48;
  float local_3c;
  float local_38;
  int local_34;
  
  local_48 = (float *)*param_2;
  local_34 = param_2[1] + -1;
  if (-1 < local_34) {
    pfVar13 = (float *)(param_3 + 8);
    do {
      pfVar13[-2] = 0.0;
      pfVar13[-1] = 1.0;
      *pfVar13 = 0.0;
      pfVar13[1] = 3.40282e+38;
      fVar1 = *(float *)(param_1 + 0x34);
      fVar2 = local_48[1];
      uVar11 = (uint)(*(float *)(param_1 + 0x30) * (*local_48 + *(float *)(param_1 + 0x40)) +
                     196608.0) >> 6 & 0xffff;
      uVar12 = (uint)(*(float *)(param_1 + 0x38) * (*(float *)(param_1 + 0x48) + local_48[2]) +
                     196608.0) >> 6 & 0xffff;
      iVar7 = *(int *)(param_1 + 0x10);
      if (((int)uVar11 < iVar7 + -1) && ((int)uVar12 < *(int *)(param_1 + 0x14) + -1)) {
        fVar8 = *local_48 * *(float *)(param_1 + 0x30) - (float)uVar11;
        iVar10 = iVar7 * uVar12 + uVar11;
        fVar9 = *(float *)(param_1 + 0x38) * local_48[2] - (float)uVar12;
        if (*(char *)(param_1 + 0x6c) == '\0') {
          fVar3 = *(float *)(*(int *)(param_1 + 0x60) + 4 + iVar10 * 4);
          iVar10 = *(int *)(param_1 + 0x60);
          fVar4 = *(float *)(iVar10 + (iVar7 * (uVar12 + 1) + uVar11) * 4);
          if (fVar8 + fVar9 <= 1.0) {
            fVar6 = *(float *)(iVar10 + (iVar7 * uVar12 + uVar11) * 4);
            local_3c = fVar3 - fVar6;
            fVar5 = fVar4 - fVar6;
            local_50 = fVar5 * fVar9 + fVar6 + local_3c * fVar8;
          }
          else {
            fVar5 = *(float *)(iVar10 + 4 + ((uVar12 + 1) * iVar7 + uVar11) * 4);
            local_3c = fVar5 - fVar4;
            fVar5 = fVar5 - fVar3;
            local_50 = fVar5 * fVar9 + fVar3 + local_3c * (fVar8 - 1.0);
          }
        }
        else {
          fVar3 = *(float *)(*(int *)(param_1 + 0x60) + iVar10 * 4);
          fVar4 = *(float *)(*(int *)(param_1 + 0x60) + 4 + ((uVar12 + 1) * iVar7 + uVar11) * 4);
          if (fVar8 <= fVar9) {
            fVar5 = *(float *)(*(int *)(param_1 + 0x60) + ((uVar12 + 1) * iVar7 + uVar11) * 4);
            local_3c = fVar4 - fVar5;
            fVar5 = fVar5 - fVar3;
          }
          else {
            fVar5 = *(float *)(*(int *)(param_1 + 0x60) + 4 + (iVar7 * uVar12 + uVar11) * 4);
            local_3c = fVar5 - fVar3;
            fVar5 = fVar4 - fVar5;
          }
          local_50 = fVar5 * fVar9 + fVar3 + local_3c * fVar8;
        }
        pfVar13[-2] = -local_3c;
        *pfVar13 = -fVar5;
        pfVar13[-2] = pfVar13[-2] * *(float *)(param_1 + 0x30);
        pfVar13[-1] = *(float *)(param_1 + 0x34) * pfVar13[-1];
        *pfVar13 = *(float *)(param_1 + 0x38) * *pfVar13;
        pfVar13[1] = *(float *)(param_1 + 0x3c) * pfVar13[1];
        if (pfVar13[-1] * pfVar13[-1] + pfVar13[-2] * pfVar13[-2] + *pfVar13 * *pfVar13 == 0.0) {
          local_38 = 0.0;
        }
        else {
          fVar14 = (float10)_CIsqrt();
          local_38 = 1.0 / (float)fVar14;
        }
        pfVar13[-2] = local_38 * pfVar13[-2];
        pfVar13[-1] = local_38 * pfVar13[-1];
        *pfVar13 = *pfVar13 * local_38;
        pfVar13[1] = local_38 * pfVar13[1];
        pfVar13[1] = (fVar1 * fVar2 - local_50) * *(float *)(param_1 + 0x24) - local_48[3];
      }
      local_48 = local_48 + 4;
      pfVar13 = pfVar13 + 4;
      local_34 = local_34 + -1;
    } while (-1 < local_34);
  }
  return;
}



// 00a58030  hkStorageSampledHeightFieldShape::vf08

void hkStorageSampledHeightFieldShape::vf08(undefined4 *param_1,int param_2)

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
  int iVar10;
  int in_ECX;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float10 fVar14;
  float local_50;
  float *local_48;
  float local_3c;
  float local_38;
  int local_34;
  
  local_48 = (float *)*param_1;
  local_34 = param_1[1] + -1;
  if (-1 < local_34) {
    pfVar13 = (float *)(param_2 + 8);
    do {
      pfVar13[-2] = 0.0;
      pfVar13[-1] = 1.0;
      *pfVar13 = 0.0;
      pfVar13[1] = 3.40282e+38;
      fVar1 = *(float *)(in_ECX + 0x34);
      fVar2 = local_48[1];
      uVar11 = (uint)((*local_48 + *(float *)(in_ECX + 0x40)) * *(float *)(in_ECX + 0x30) + 196608.0
                     ) >> 6 & 0xffff;
      uVar12 = (uint)(*(float *)(in_ECX + 0x38) * (*(float *)(in_ECX + 0x48) + local_48[2]) +
                     196608.0) >> 6 & 0xffff;
      iVar7 = *(int *)(in_ECX + 0x10);
      if (((int)uVar11 < iVar7 + -1) && ((int)uVar12 < *(int *)(in_ECX + 0x14) + -1)) {
        fVar8 = *local_48 * *(float *)(in_ECX + 0x30) - (float)uVar11;
        iVar10 = iVar7 * uVar12 + uVar11;
        fVar9 = *(float *)(in_ECX + 0x38) * local_48[2] - (float)uVar12;
        if (*(char *)(in_ECX + 0x6c) == '\0') {
          fVar3 = *(float *)(*(int *)(in_ECX + 0x60) + 4 + iVar10 * 4);
          iVar10 = *(int *)(in_ECX + 0x60);
          fVar4 = *(float *)(iVar10 + (iVar7 * (uVar12 + 1) + uVar11) * 4);
          if (fVar8 + fVar9 <= 1.0) {
            fVar6 = *(float *)(iVar10 + (iVar7 * uVar12 + uVar11) * 4);
            local_3c = fVar3 - fVar6;
            fVar5 = fVar4 - fVar6;
            local_50 = fVar5 * fVar9 + fVar6 + local_3c * fVar8;
          }
          else {
            fVar5 = *(float *)(iVar10 + 4 + ((uVar12 + 1) * iVar7 + uVar11) * 4);
            local_3c = fVar5 - fVar4;
            fVar5 = fVar5 - fVar3;
            local_50 = fVar5 * fVar9 + fVar3 + local_3c * (fVar8 - 1.0);
          }
        }
        else {
          fVar3 = *(float *)(*(int *)(in_ECX + 0x60) + iVar10 * 4);
          fVar4 = *(float *)(*(int *)(in_ECX + 0x60) + 4 + ((uVar12 + 1) * iVar7 + uVar11) * 4);
          if (fVar8 <= fVar9) {
            fVar5 = *(float *)(*(int *)(in_ECX + 0x60) + ((uVar12 + 1) * iVar7 + uVar11) * 4);
            local_3c = fVar4 - fVar5;
            fVar5 = fVar5 - fVar3;
          }
          else {
            fVar5 = *(float *)(*(int *)(in_ECX + 0x60) + 4 + (iVar7 * uVar12 + uVar11) * 4);
            local_3c = fVar5 - fVar3;
            fVar5 = fVar4 - fVar5;
          }
          local_50 = fVar5 * fVar9 + fVar3 + local_3c * fVar8;
        }
        pfVar13[-2] = -local_3c;
        *pfVar13 = -fVar5;
        pfVar13[-2] = *(float *)(in_ECX + 0x30) * pfVar13[-2];
        pfVar13[-1] = *(float *)(in_ECX + 0x34) * pfVar13[-1];
        *pfVar13 = *(float *)(in_ECX + 0x38) * *pfVar13;
        pfVar13[1] = *(float *)(in_ECX + 0x3c) * pfVar13[1];
        if (pfVar13[-1] * pfVar13[-1] + pfVar13[-2] * pfVar13[-2] + *pfVar13 * *pfVar13 == 0.0) {
          local_38 = 0.0;
        }
        else {
          fVar14 = (float10)_CIsqrt();
          local_38 = 1.0 / (float)fVar14;
        }
        pfVar13[-2] = local_38 * pfVar13[-2];
        pfVar13[-1] = local_38 * pfVar13[-1];
        *pfVar13 = *pfVar13 * local_38;
        pfVar13[1] = local_38 * pfVar13[1];
        pfVar13[1] = (fVar1 * fVar2 - local_50) * *(float *)(in_ECX + 0x24) - local_48[3];
      }
      local_48 = local_48 + 4;
      pfVar13 = pfVar13 + 4;
      local_34 = local_34 + -1;
    } while (-1 < local_34);
  }
  return;
}



// 00a583d0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x1a];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x18],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a58410  hkStorageSampledHeightFieldShape::vf00

void hkStorageSampledHeightFieldShape::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x1a];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x18],iVar1 * 4,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a58550  hkStorageMeshShape::ctor_dtor

void __thiscall hkStorageMeshShape::ctor_dtor(hkStorageMeshShape *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = vftable;
  *(undefined ***)&this->field_0x10 = vftable;
  if (0 < *(int *)&this->field_0x64) {
    do {
      puVar1 = *(undefined4 **)(*(int *)&this->field_0x60 + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)&this->field_0x64);
  }
  iVar2 = *(int *)&this->field_0x68;
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)&this->field_0x60,iVar2 * 4,0x15);
  }
  hkBaseObject::ctor_dtor();
  return;
}



// 00a585e0  MeshShape::vf08

void __thiscall MeshShape::vf08(MeshShape *this,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  
  puVar9 = &(this->base).field_0x34;
  if (*(uint *)&(this->base).field_0x38 == (*(uint *)&(this->base).field_0x3c & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(puVar9,0x34);
  }
  iVar10 = *(int *)&(this->base).field_0x38;
  piVar14 = (int *)(iVar10 * 0x34 + *(int *)puVar9);
  *(int *)&(this->base).field_0x38 = iVar10 + 1;
  TlsGetValue(DAT_0195b754);
  puVar2 = (undefined4 *)Alloc_FreeSized(0x50,0x23);
  *(undefined2 *)(puVar2 + 1) = 0x50;
  *(undefined2 *)((int)puVar2 + 6) = 1;
  *puVar2 = hkStorageMeshShape::SubpartStorage::vftable;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0x80000000;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0x80000000;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0x80000000;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0x80000000;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0x80000000;
  puVar9 = &(this->base).field_0x60;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0x80000000;
  if (*(uint *)&(this->base).field_0x64 == (*(uint *)&(this->base).field_0x68 & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(puVar9,4);
  }
  *(undefined4 **)(*(int *)puVar9 + *(int *)&(this->base).field_0x64 * 4) = puVar2;
  puVar1 = &(this->base).field_0x64;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  iVar10 = *(int *)(*(int *)puVar9 + -4 + *(int *)&(this->base).field_0x64 * 4);
  iVar12 = *(int *)(iVar10 + 0xc);
  piVar11 = (int *)(iVar10 + 8);
  iVar13 = iVar12 + param_2[2] * 2 + param_2[2];
  uVar3 = *(uint *)(iVar10 + 0x10) & 0x3fffffff;
  if ((int)uVar3 < iVar13) {
    iVar6 = uVar3 * 2;
    if (iVar6 <= iVar13) {
      iVar6 = iVar13;
    }
    Buffer_ReallocWithCopy(piVar11,iVar6,4);
  }
  *(int *)(iVar10 + 0xc) = iVar13;
  puVar2 = (undefined4 *)*param_2;
  iVar13 = 0;
  puVar8 = (undefined4 *)(*piVar11 + iVar12 * 4);
  if (0 < (int)param_2[2]) {
    do {
      iVar13 = iVar13 + 1;
      *puVar8 = *puVar2;
      puVar8[1] = puVar2[1];
      puVar8[2] = puVar2[2];
      puVar2 = (undefined4 *)((int)puVar2 + param_2[1]);
      puVar8 = puVar8 + 3;
    } while (iVar13 < (int)param_2[2]);
  }
  *piVar14 = *piVar11;
  piVar14[1] = 0xc;
  piVar14[2] = param_2[2];
  if (*(char *)(param_2 + 4) == '\x01') {
    uVar4 = (uint)param_2[5] >> 1;
    uVar3 = uVar4;
    if (2 < uVar4) {
      uVar3 = 3;
    }
    piVar14[5] = uVar3 * 2;
    iVar12 = param_2[6];
    if (uVar4 == 1) {
      iVar12 = iVar12 + 2;
    }
    else if (uVar4 == 2) {
      iVar12 = iVar12 * 2 + 1;
    }
    else {
      iVar12 = iVar12 * 3;
    }
    iVar13 = *(int *)(iVar10 + 0x18);
    iVar12 = iVar13 + iVar12;
    uVar3 = *(uint *)(iVar10 + 0x1c) & 0x3fffffff;
    if ((int)uVar3 < iVar12) {
      iVar6 = uVar3 * 2;
      if (iVar6 <= iVar12) {
        iVar6 = iVar12;
      }
      Buffer_ReallocWithCopy((int *)(iVar10 + 0x14),iVar6,2);
    }
    *(int *)(iVar10 + 0x18) = iVar12;
    puVar2 = (undefined4 *)(*(int *)(iVar10 + 0x14) + iVar13 * 2);
    puVar7 = (undefined2 *)param_2[3];
    iVar12 = 0;
    puVar8 = puVar2;
    if (0 < (int)param_2[6]) {
      do {
        *(undefined2 *)puVar8 = *puVar7;
        *(undefined2 *)((int)puVar8 + 2) = puVar7[1];
        *(undefined2 *)(puVar8 + 1) = puVar7[2];
        puVar7 = (undefined2 *)((int)puVar7 + param_2[5]);
        iVar12 = iVar12 + 1;
        puVar8 = (undefined4 *)((int)puVar8 + piVar14[5]);
      } while (iVar12 < (int)param_2[6]);
    }
  }
  else {
    uVar4 = (uint)param_2[5] >> 2;
    uVar3 = uVar4;
    if (2 < uVar4) {
      uVar3 = 3;
    }
    piVar14[5] = uVar3 * 4;
    iVar12 = param_2[6];
    if (uVar4 == 1) {
      iVar12 = iVar12 + 2;
    }
    else if (uVar4 == 2) {
      iVar12 = iVar12 * 2 + 1;
    }
    else {
      iVar12 = iVar12 * 3;
    }
    iVar13 = *(int *)(iVar10 + 0x24);
    iVar12 = iVar13 + iVar12;
    uVar3 = *(uint *)(iVar10 + 0x28) & 0x3fffffff;
    if ((int)uVar3 < iVar12) {
      iVar6 = uVar3 * 2;
      if (iVar6 <= iVar12) {
        iVar6 = iVar12;
      }
      Buffer_ReallocWithCopy((int *)(iVar10 + 0x20),iVar6,4);
    }
    *(int *)(iVar10 + 0x24) = iVar12;
    puVar2 = (undefined4 *)(*(int *)(iVar10 + 0x20) + iVar13 * 4);
    puVar8 = (undefined4 *)param_2[3];
    iVar12 = 0;
    puVar5 = puVar2;
    if (0 < (int)param_2[6]) {
      do {
        *puVar5 = *puVar8;
        puVar5[1] = puVar8[1];
        puVar5[2] = puVar8[2];
        puVar5 = (undefined4 *)((int)puVar5 + piVar14[5]);
        puVar8 = (undefined4 *)((int)puVar8 + param_2[5]);
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)param_2[6]);
    }
  }
  *(undefined1 *)(piVar14 + 4) = *(undefined1 *)(param_2 + 4);
  piVar14[6] = param_2[6];
  piVar14[3] = (int)puVar2;
  *(undefined1 *)((int)piVar14 + 0x11) = *(undefined1 *)((int)param_2 + 0x11);
  puVar7 = (undefined2 *)param_2[7];
  if (puVar7 == (undefined2 *)0x0) {
    piVar14[7] = 0;
    piVar14[8] = 0;
  }
  else {
    if (*(char *)((int)param_2 + 0x11) == '\x01') {
      if (param_2[8] == 0) {
        piVar11 = (int *)(iVar10 + 0x2c);
        if (*(uint *)(iVar10 + 0x30) == (*(uint *)(iVar10 + 0x34) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(piVar11,1);
        }
        *(undefined1 *)(*(int *)(iVar10 + 0x30) + *piVar11) = *(undefined1 *)puVar7;
        *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + 1;
        piVar14[7] = *(int *)(iVar10 + 0x30) + -1 + *piVar11;
      }
      else {
        iVar12 = *(int *)(iVar10 + 0x30);
        iVar13 = param_2[6] + iVar12;
        uVar3 = *(uint *)(iVar10 + 0x34) & 0x3fffffff;
        if ((int)uVar3 < iVar13) {
          iVar6 = uVar3 * 2;
          if (iVar6 <= iVar13) {
            iVar6 = iVar13;
          }
          Buffer_ReallocWithCopy((int *)(iVar10 + 0x2c),iVar6,1);
        }
        *(int *)(iVar10 + 0x30) = iVar13;
        iVar12 = *(int *)(iVar10 + 0x2c) + iVar12;
        piVar14[7] = iVar12;
        puVar9 = (undefined1 *)param_2[7];
        iVar13 = 0;
        if (0 < (int)param_2[6]) {
          do {
            *(undefined1 *)(iVar12 + iVar13) = *puVar9;
            puVar9 = puVar9 + param_2[8];
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)param_2[6]);
        }
      }
    }
    else if (param_2[8] == 0) {
      piVar11 = (int *)(iVar10 + 0x44);
      if (*(uint *)(iVar10 + 0x48) == (*(uint *)(iVar10 + 0x4c) & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(piVar11,2);
      }
      *(undefined2 *)(*piVar11 + *(int *)(iVar10 + 0x48) * 2) = *puVar7;
      *(int *)(iVar10 + 0x48) = *(int *)(iVar10 + 0x48) + 1;
      piVar14[7] = *piVar11 + -2 + *(int *)(iVar10 + 0x48) * 2;
    }
    else {
      iVar12 = *(int *)(iVar10 + 0x48);
      iVar13 = param_2[6] + iVar12;
      uVar3 = *(uint *)(iVar10 + 0x4c) & 0x3fffffff;
      if ((int)uVar3 < iVar13) {
        iVar6 = uVar3 * 2;
        if (iVar6 <= iVar13) {
          iVar6 = iVar13;
        }
        Buffer_ReallocWithCopy((int *)(iVar10 + 0x44),iVar6,2);
      }
      *(int *)(iVar10 + 0x48) = iVar13;
      iVar12 = *(int *)(iVar10 + 0x44) + iVar12 * 2;
      piVar14[7] = iVar12;
      puVar7 = (undefined2 *)param_2[7];
      iVar13 = 0;
      if (0 < (int)param_2[6]) {
        do {
          *(undefined2 *)(iVar12 + iVar13 * 2) = *puVar7;
          puVar7 = (undefined2 *)((int)puVar7 + param_2[8]);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)param_2[6]);
      }
    }
    iVar12 = param_2[8];
    piVar14[8] = iVar12;
    if (iVar12 != 0) {
      if (*(char *)((int)piVar14 + 0x11) == '\x01') {
        piVar14[8] = 1;
      }
      else if (*(char *)((int)piVar14 + 0x11) == '\x02') {
        piVar14[8] = 2;
      }
    }
  }
  if (piVar14[7] == 0) {
    piVar14[0xb] = 1;
    piVar14[9] = (int)&DAT_00feaf50;
    piVar14[10] = 0;
    piVar14[7] = (int)&DAT_00feaf50;
    piVar14[0xc] = param_2[0xc];
    return;
  }
  piVar11 = (int *)(iVar10 + 0x38);
  uVar3 = *(uint *)(iVar10 + 0x40) & 0x3fffffff;
  if (param_2[10] == 0) {
    puVar2 = (undefined4 *)param_2[9];
    if (*(uint *)(iVar10 + 0x3c) == uVar3) {
      Buffer_GrowDoubleCopy(piVar11,4);
    }
    *(undefined4 *)(*piVar11 + *(int *)(iVar10 + 0x3c) * 4) = *puVar2;
    *(int *)(iVar10 + 0x3c) = *(int *)(iVar10 + 0x3c) + 1;
    piVar14[10] = 0;
    piVar14[0xb] = 1;
    piVar14[9] = *piVar11;
    piVar14[0xc] = param_2[0xc];
    return;
  }
  iVar12 = *(int *)(iVar10 + 0x3c);
  iVar13 = param_2[0xb] + iVar12;
  if ((int)uVar3 < iVar13) {
    iVar6 = uVar3 * 2;
    if ((int)(uVar3 * 2) <= iVar13) {
      iVar6 = iVar13;
    }
    Buffer_ReallocWithCopy(piVar11,iVar6,4);
  }
  iVar6 = *piVar11;
  *(int *)(iVar10 + 0x3c) = iVar13;
  puVar2 = (undefined4 *)param_2[9];
  iVar10 = 0;
  if (0 < (int)param_2[0xb]) {
    do {
      *(undefined4 *)(iVar6 + iVar12 * 4 + iVar10 * 4) = *puVar2;
      puVar2 = (undefined4 *)((int)puVar2 + param_2[10]);
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)param_2[0xb]);
  }
  piVar14[10] = 4;
  piVar14[0xb] = param_2[0xb];
  piVar14[9] = *piVar11;
  piVar14[0xc] = param_2[0xc];
  return;
}



// 00a58b60  hkStorageMeshShape::ctor_dtor

hkStorageMeshShape * __thiscall hkStorageMeshShape::ctor_dtor(hkStorageMeshShape *this,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  hkShapeContainer::ctor_dtor(param_2);
  *(undefined ***)this = vftable;
  *(undefined ***)&this->field_0x10 = vftable;
  if ((param_2 != 0) && (iVar3 = 0, 0 < *(int *)&this->field_0x38)) {
    iVar5 = 0;
    do {
      iVar1 = *(int *)(*(int *)&this->field_0x60 + iVar3 * 4);
      puVar2 = (undefined4 *)(*(int *)&this->field_0x34 + iVar5);
      *puVar2 = *(undefined4 *)(iVar1 + 8);
      if (*(char *)(puVar2 + 4) == '\x01') {
        uVar4 = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        uVar4 = *(undefined4 *)(iVar1 + 0x20);
      }
      puVar2[3] = uVar4;
      if (*(char *)((int)puVar2 + 0x11) == '\x01') {
        uVar4 = *(undefined4 *)(iVar1 + 0x2c);
      }
      else {
        uVar4 = *(undefined4 *)(iVar1 + 0x44);
      }
      puVar2[7] = uVar4;
      iVar3 = iVar3 + 1;
      puVar2[9] = *(undefined4 *)(iVar1 + 0x38);
      iVar5 = iVar5 + 0x34;
    } while (iVar3 < *(int *)&this->field_0x38);
  }
  return this;
}



// 00a58be0  hkStorageMeshShape::ctor_dtor

hkStorageMeshShape * __thiscall hkStorageMeshShape::ctor_dtor(hkStorageMeshShape *this,int param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  hkMeshShape::ctor_dtor(*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x30));
  *(undefined ***)this = vftable;
  *(undefined ***)&this->field_0x10 = vftable;
  *(undefined4 *)&this->field_0x68 = 0x80000000;
  iVar3 = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)&this->field_0x64 = 0;
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)&this->field_0x24 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)&this->field_0x28 = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)&this->field_0x2c = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)&this->field_0x8 = *(undefined4 *)(param_2 + 8);
  this->field_0x14 = *(undefined1 *)(param_2 + 0x14);
  if (0 < *(int *)(param_2 + 0x38)) {
    iVar5 = 0;
    do {
      MeshShape::vf08((MeshShape *)this,*(int *)(param_2 + 0x34) + iVar5);
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x34;
    } while (iVar3 < *(int *)(param_2 + 0x38));
  }
  uVar4 = *(uint *)&this->field_0x48 & 0x3fffffff;
  if ((int)uVar4 < *(int *)(param_2 + 0x44)) {
    if (-1 < (int)*(uint *)&this->field_0x48) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)&this->field_0x40,uVar4 * 2,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar1 = Alloc_FreeSized(*(int *)(param_2 + 0x44) * 2,0x15);
    *(undefined4 *)&this->field_0x40 = uVar1;
    *(uint *)&this->field_0x48 = *(uint *)&this->field_0x48 & 0x40000000 | *(uint *)(param_2 + 0x44)
    ;
  }
  iVar3 = *(int *)(param_2 + 0x44);
  puVar2 = *(undefined2 **)&this->field_0x40;
  *(int *)&this->field_0x44 = iVar3;
  if (0 < iVar3) {
    iVar5 = *(int *)(param_2 + 0x40) - (int)puVar2;
    do {
      *puVar2 = *(undefined2 *)(iVar5 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  this->field_0x4c = *(undefined1 *)(param_2 + 0x4c);
  return this;
}



// 00a58d10  Physics_CreateStorageMeshShape

/* AI name (med): constructs storage mesh shape object */

undefined4 Physics_CreateStorageMeshShape(void)

{
  hkStorageMeshShape local_80;
  
  hkStorageMeshShape::ctor_dtor(&local_80,0);
  return local_80._0_4_;
}



// 00a59040  Vec_AllocNext34Entry

/* AI name (med): Grows 0x34-byte entry array if full, returns next slot */

int Vec_AllocNext34Entry(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x34 + *in_ECX;
}



// 00a59070  Vec_PushBackU16

/* AI name (med): Appends 16-bit value with growth */

void Vec_PushBackU16(undefined2 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined2 *)(*in_ECX + in_ECX[1] * 2) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a590b0  Buf_AppendByte

/* AI guess (low): Wrap_00a4dc60E - Calls FUN_00a4dc60 only
   AI name (med): appends byte to buffer, grows when full */

void Buf_AppendByte(undefined1 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined1 *)(*in_ECX + in_ECX[1]) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a590f0  Vec_PushBackDwordB

/* AI guess (low): Vec_PushBackDwordB - appends dword to vector, grows when full
   AI name (med): appends dword to vector, grows when full */

void Vec_PushBackDwordB(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a59130  Array_FreeTlsBuffer

/* AI name (med): Frees TLS-owned buffer with allocator tag 0x15 */

void Array_FreeTlsBuffer(void)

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



// 00a59160  Vec_SetSizeReserve

/* AI name (med): Reserves capacity if needed, sets size field */

void Vec_SetSizeReserve(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    Buffer_ReallocWithCopy();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// 00a59270  TLS_GetContext

/* AI name (med): Reads thread-local value then calls helper */

void TLS_GetContext(void)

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



// 00a592a0  Vec_AssignWords

/* AI name (med): assigns 16-bit element array */

void Vec_AssignWords(int *param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar5 < param_1[1]) {
    if (-1 < (int)in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar5 * 2,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar1 = Alloc_FreeSized(param_1[1] * 2,0x15);
    *in_ECX = uVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000 | param_1[1];
  }
  iVar4 = param_1[1];
  puVar2 = (undefined2 *)*in_ECX;
  in_ECX[1] = iVar4;
  if (0 < iVar4) {
    iVar3 = *param_1 - (int)puVar2;
    do {
      *puVar2 = *(undefined2 *)(iVar3 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



// 00a59550  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = hkStorageMeshShape::SubpartStorage::vftable;
  uVar1 = in_ECX[0x13];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x11],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  iVar2 = in_ECX[0x10];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xe],iVar2 * 4,0x15);
  }
  uVar1 = in_ECX[0xd];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xb],uVar1 & 0x3fffffff,0x15);
  }
  iVar2 = in_ECX[10];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[8],iVar2 * 4,0x15);
  }
  uVar1 = in_ECX[7];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  iVar2 = in_ECX[4];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],iVar2 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a59660  hkStorageMeshShape::SubpartStorage::vf00

void hkStorageMeshShape::SubpartStorage::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x23);
  }
  return;
}



// 00a59690  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[0x12];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x10],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  uVar1 = in_ECX[0xf];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xd],(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  if (in_ECX == (undefined4 *)0x0) {
    ppuRam00000000 = vftable;
    return;
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a59710  hkStorageMeshShape::vf00

void __thiscall hkStorageMeshShape::vf00(hkStorageMeshShape *this)

{
  vf00((hkStorageMeshShape *)&this[-1].field_0x5b);
  return;
}



// 00a59720  hkStorageMeshShape::vf00

hkStorageMeshShape * __thiscall hkStorageMeshShape::vf00(hkStorageMeshShape *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(this,*(undefined2 *)&this->field_0x4,0x25);
  }
  return this;
}



// 00a59830  hkStorageExtendedMeshShape::ctor_dtor

void hkStorageExtendedMeshShape::ctor_dtor(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  hkShapeContainer::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[4] = vftable;
  if (param_1 == 0) {
    return;
  }
  iVar3 = 0;
  if (0 < (int)in_ECX[0xe]) {
    iVar5 = 0;
    do {
      iVar1 = *(int *)(in_ECX[0x18] + iVar3 * 4);
      iVar2 = in_ECX[0xd] + iVar5;
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar1 + 8);
      if (*(char *)(iVar2 + 0x2c) == '\x01') {
        uVar4 = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        uVar4 = *(undefined4 *)(iVar1 + 0x20);
      }
      *(undefined4 *)(iVar2 + 0x28) = uVar4;
      if (*(char *)(iVar2 + 1) == '\x01') {
        uVar4 = *(undefined4 *)(iVar1 + 0x2c);
      }
      else {
        uVar4 = *(undefined4 *)(iVar1 + 0x44);
      }
      *(undefined4 *)(iVar2 + 4) = uVar4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0x38);
      iVar5 = iVar5 + 0x38;
    } while (iVar3 < (int)in_ECX[0xe]);
  }
  if (0 < (int)in_ECX[0x11]) {
    iVar5 = 0;
    iVar3 = 0;
    do {
      iVar1 = *(int *)(in_ECX[0x1b] + iVar3 * 4);
      iVar2 = in_ECX[0x10] + iVar5;
      if (*(char *)(iVar2 + 1) == '\x01') {
        uVar4 = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        uVar4 = *(undefined4 *)(iVar1 + 0x2c);
      }
      *(undefined4 *)(iVar2 + 4) = uVar4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0x20);
      iVar5 = iVar5 + 0x70;
    } while (iVar3 < (int)in_ECX[0x11]);
  }
  return;
}



// 00a59940  hkStorageExtendedMeshShape::ctor_dtor

void hkStorageExtendedMeshShape::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar3 = 0;
  *in_ECX = vftable;
  in_ECX[4] = vftable;
  if (0 < (int)in_ECX[0x19]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[0x18] + iVar3 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x19]);
  }
  iVar3 = 0;
  local_4 = 0;
  if (0 < (int)in_ECX[0x11]) {
    do {
      iVar4 = in_ECX[0x10] + iVar3;
      iVar2 = 0;
      if (0 < *(int *)(iVar4 + 0x1c)) {
        do {
          puVar1 = *(undefined4 **)(*(int *)(iVar4 + 0x18) + iVar2 * 4);
          if ((*(short *)(puVar1 + 1) != 0) &&
             (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
             *(short *)((int)puVar1 + 6) == 0)) {
            (**(code **)*puVar1)(1);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar4 + 0x1c));
      }
      local_4 = local_4 + 1;
      iVar3 = iVar3 + 0x70;
    } while (local_4 < (int)in_ECX[0x11]);
  }
  iVar3 = 0;
  in_ECX[0x11] = 0;
  if (0 < (int)in_ECX[0x1c]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[0x1b] + iVar3 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x1c]);
  }
  iVar3 = in_ECX[0x1d];
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x1b],iVar3 * 4,0x15);
  }
  iVar3 = in_ECX[0x1a];
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x18],iVar3 * 4,0x15);
  }
  hkBaseObject::ctor_dtor();
  return;
}



// 00a59a90  hkStorageExtendedMeshShape::vf08

void hkStorageExtendedMeshShape::vf08(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x34),0x38);
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x38) * 0x38);
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
  local_38._0_1_ = 0;
  local_38._1_1_ = 1;
  local_30 = 0;
  local_28 = 0;
  local_24 = 1;
  local_2c = 0;
  local_34 = 0;
  puVar2 = &local_38;
  puVar5 = puVar1;
  for (iVar8 = 0xe; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  TlsGetValue(DAT_0195b754);
  puVar2 = (undefined4 *)Alloc_FreeSized(0x50,0x23);
  *(undefined2 *)(puVar2 + 1) = 0x50;
  *(undefined2 *)((int)puVar2 + 6) = 1;
  *puVar2 = MeshSubpartStorage::vftable;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0x80000000;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0x80000000;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0x80000000;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0x80000000;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0x80000000;
  piVar11 = (int *)(in_ECX + 0x60);
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0x80000000;
  if (*(uint *)(in_ECX + 100) == (*(uint *)(in_ECX + 0x68) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(piVar11,4);
  }
  *(undefined4 **)(*piVar11 + *(int *)(in_ECX + 100) * 4) = puVar2;
  *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + 1;
  iVar8 = *(int *)(*piVar11 + -4 + *(int *)(in_ECX + 100) * 4);
  iVar13 = *(int *)(iVar8 + 0xc);
  piVar11 = (int *)(iVar8 + 8);
  iVar12 = iVar13 + *(int *)(param_1 + 0x24) * 2 + *(int *)(param_1 + 0x24);
  uVar3 = *(uint *)(iVar8 + 0x10) & 0x3fffffff;
  if ((int)uVar3 < iVar12) {
    iVar7 = uVar3 * 2;
    if (iVar7 <= iVar12) {
      iVar7 = iVar12;
    }
    Buffer_ReallocWithCopy(piVar11,iVar7,4);
  }
  *(int *)(iVar8 + 0xc) = iVar12;
  iVar12 = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  puVar5 = (undefined4 *)(*piVar11 + iVar13 * 4);
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      iVar12 = iVar12 + 1;
      *puVar5 = *puVar2;
      puVar5[1] = puVar2[1];
      puVar5[2] = puVar2[2];
      puVar2 = (undefined4 *)((int)puVar2 + *(int *)(param_1 + 0x20));
      puVar5 = puVar5 + 3;
    } while (iVar12 < *(int *)(param_1 + 0x24));
  }
  puVar1[7] = *piVar11;
  puVar1[8] = 0xc;
  puVar1[9] = *(undefined4 *)(param_1 + 0x24);
  if (*(char *)(param_1 + 0x2c) == '\x01') {
    uVar4 = *(uint *)(param_1 + 0x30) >> 1;
    uVar3 = uVar4;
    if (2 < uVar4) {
      uVar3 = 3;
    }
    puVar1[0xc] = uVar3 * 2;
    iVar13 = *(int *)(param_1 + 0x18);
    if (uVar4 == 1) {
      iVar13 = iVar13 + 2;
    }
    else if (uVar4 == 2) {
      iVar13 = iVar13 * 2 + 1;
    }
    else {
      iVar13 = iVar13 * 3;
    }
    iVar12 = *(int *)(iVar8 + 0x18);
    iVar13 = iVar12 + iVar13;
    uVar3 = *(uint *)(iVar8 + 0x1c) & 0x3fffffff;
    if ((int)uVar3 < iVar13) {
      iVar7 = uVar3 * 2;
      if (iVar7 <= iVar13) {
        iVar7 = iVar13;
      }
      Buffer_ReallocWithCopy((int *)(iVar8 + 0x14),iVar7,2);
    }
    *(int *)(iVar8 + 0x18) = iVar13;
    puVar2 = (undefined4 *)(*(int *)(iVar8 + 0x14) + iVar12 * 2);
    puVar9 = *(undefined2 **)(param_1 + 0x28);
    iVar13 = 0;
    puVar5 = puVar2;
    if (0 < *(int *)(param_1 + 0x18)) {
      do {
        *(undefined2 *)puVar5 = *puVar9;
        *(undefined2 *)((int)puVar5 + 2) = puVar9[1];
        *(undefined2 *)(puVar5 + 1) = puVar9[2];
        puVar5 = (undefined4 *)((int)puVar5 + puVar1[0xc]);
        puVar9 = (undefined2 *)((int)puVar9 + *(int *)(param_1 + 0x30));
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(param_1 + 0x18));
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x30) >> 2;
    uVar3 = uVar4;
    if (2 < uVar4) {
      uVar3 = 3;
    }
    puVar1[0xc] = uVar3 * 4;
    iVar13 = *(int *)(param_1 + 0x18);
    if (uVar4 == 1) {
      iVar13 = iVar13 + 2;
    }
    else if (uVar4 == 2) {
      iVar13 = iVar13 * 2 + 1;
    }
    else {
      iVar13 = iVar13 * 3;
    }
    iVar12 = *(int *)(iVar8 + 0x24);
    iVar13 = iVar12 + iVar13;
    uVar3 = *(uint *)(iVar8 + 0x28) & 0x3fffffff;
    if ((int)uVar3 < iVar13) {
      iVar7 = uVar3 * 2;
      if (iVar7 <= iVar13) {
        iVar7 = iVar13;
      }
      Buffer_ReallocWithCopy((int *)(iVar8 + 0x20),iVar7,4);
    }
    *(int *)(iVar8 + 0x24) = iVar13;
    puVar2 = (undefined4 *)(*(int *)(iVar8 + 0x20) + iVar12 * 4);
    puVar5 = *(undefined4 **)(param_1 + 0x28);
    iVar13 = 0;
    puVar6 = puVar2;
    if (0 < *(int *)(param_1 + 0x18)) {
      do {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
        puVar6 = (undefined4 *)((int)puVar6 + puVar1[0xc]);
        puVar5 = (undefined4 *)((int)puVar5 + *(int *)(param_1 + 0x30));
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(param_1 + 0x18));
    }
  }
  *(undefined1 *)(puVar1 + 0xb) = *(undefined1 *)(param_1 + 0x2c);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  puVar1[10] = puVar2;
  *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)(param_1 + 1);
  puVar9 = *(undefined2 **)(param_1 + 4);
  if (puVar9 == (undefined2 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  else {
    if (*(char *)(param_1 + 1) == '\x01') {
      if (*(int *)(param_1 + 8) == 0) {
        piVar11 = (int *)(iVar8 + 0x2c);
        if (*(uint *)(iVar8 + 0x30) == (*(uint *)(iVar8 + 0x34) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(piVar11,1);
        }
        *(undefined1 *)(*piVar11 + *(int *)(iVar8 + 0x30)) = *(undefined1 *)puVar9;
        *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
        puVar1[1] = *(int *)(iVar8 + 0x30) + -1 + *piVar11;
      }
      else {
        iVar13 = *(int *)(iVar8 + 0x30);
        iVar12 = *(int *)(param_1 + 0x18) + iVar13;
        uVar3 = *(uint *)(iVar8 + 0x34) & 0x3fffffff;
        if ((int)uVar3 < iVar12) {
          iVar7 = uVar3 * 2;
          if (iVar7 <= iVar12) {
            iVar7 = iVar12;
          }
          Buffer_ReallocWithCopy((int *)(iVar8 + 0x2c),iVar7,1);
        }
        *(int *)(iVar8 + 0x30) = iVar12;
        iVar13 = *(int *)(iVar8 + 0x2c) + iVar13;
        puVar1[1] = iVar13;
        puVar10 = *(undefined1 **)(param_1 + 4);
        iVar12 = 0;
        if (0 < *(int *)(param_1 + 0x18)) {
          do {
            *(undefined1 *)(iVar12 + iVar13) = *puVar10;
            puVar10 = puVar10 + *(int *)(param_1 + 8);
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(int *)(param_1 + 0x18));
        }
      }
    }
    else if (*(int *)(param_1 + 8) == 0) {
      piVar11 = (int *)(iVar8 + 0x44);
      if (*(uint *)(iVar8 + 0x48) == (*(uint *)(iVar8 + 0x4c) & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(piVar11,2);
      }
      *(undefined2 *)(*piVar11 + *(int *)(iVar8 + 0x48) * 2) = *puVar9;
      *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1;
      puVar1[1] = *piVar11 + -2 + *(int *)(iVar8 + 0x48) * 2;
    }
    else {
      iVar13 = *(int *)(iVar8 + 0x48);
      iVar12 = *(int *)(param_1 + 0x18) + iVar13;
      uVar3 = *(uint *)(iVar8 + 0x4c) & 0x3fffffff;
      if ((int)uVar3 < iVar12) {
        iVar7 = uVar3 * 2;
        if (iVar7 <= iVar12) {
          iVar7 = iVar12;
        }
        Buffer_ReallocWithCopy((int *)(iVar8 + 0x44),iVar7,2);
      }
      *(int *)(iVar8 + 0x48) = iVar12;
      iVar13 = *(int *)(iVar8 + 0x44) + iVar13 * 2;
      puVar1[1] = iVar13;
      puVar9 = *(undefined2 **)(param_1 + 4);
      iVar12 = 0;
      if (0 < *(int *)(param_1 + 0x18)) {
        do {
          *(undefined2 *)(iVar13 + iVar12 * 2) = *puVar9;
          puVar9 = (undefined2 *)((int)puVar9 + *(int *)(param_1 + 8));
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(param_1 + 0x18));
      }
    }
    iVar13 = *(int *)(param_1 + 8);
    puVar1[2] = iVar13;
    if (iVar13 != 0) {
      if (*(char *)((int)puVar1 + 1) == '\x01') {
        puVar1[2] = 1;
      }
      else if (*(char *)((int)puVar1 + 1) == '\x02') {
        puVar1[2] = 2;
      }
    }
  }
  if (puVar1[1] == 0) {
    puVar1[5] = 1;
    puVar1[3] = &DAT_00feaf50;
    puVar1[4] = 0;
    puVar1[1] = &DAT_00feaf50;
    return;
  }
  piVar11 = (int *)(iVar8 + 0x38);
  uVar3 = *(uint *)(iVar8 + 0x40) & 0x3fffffff;
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    if (*(uint *)(iVar8 + 0x3c) == uVar3) {
      Buffer_GrowDoubleCopy(piVar11,4);
    }
    *(undefined4 *)(*piVar11 + *(int *)(iVar8 + 0x3c) * 4) = *puVar2;
    *(int *)(iVar8 + 0x3c) = *(int *)(iVar8 + 0x3c) + 1;
    puVar1[4] = 0;
    puVar1[5] = 1;
    puVar1[3] = *piVar11;
    return;
  }
  iVar13 = *(int *)(iVar8 + 0x3c);
  iVar12 = *(int *)(param_1 + 0x14) + iVar13;
  if ((int)uVar3 < iVar12) {
    iVar7 = uVar3 * 2;
    if ((int)(uVar3 * 2) <= iVar12) {
      iVar7 = iVar12;
    }
    Buffer_ReallocWithCopy(piVar11,iVar7,4);
  }
  iVar7 = *piVar11;
  *(int *)(iVar8 + 0x3c) = iVar12;
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      *(undefined4 *)(iVar7 + iVar13 * 4 + iVar8 * 4) = *puVar2;
      puVar2 = (undefined4 *)((int)puVar2 + *(int *)(param_1 + 0x10));
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x14));
  }
  puVar1[4] = 4;
  puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  puVar1[3] = *piVar11;
  return;
}



// 00a59ff0  hkStorageExtendedMeshShape::vf09

void hkStorageExtendedMeshShape::vf09(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  
  iVar1 = param_1;
  if (*(uint *)(in_ECX + 0x44) == (*(uint *)(in_ECX + 0x48) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x40),0x70);
  }
  iVar10 = *(int *)(in_ECX + 0x44) * 0x70 + *(int *)(in_ECX + 0x40);
  *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + 1;
  TlsGetValue(DAT_0195b754);
  puVar2 = (undefined4 *)Alloc_FreeSized(0x38,0x23);
  *(undefined2 *)(puVar2 + 1) = 0x38;
  *(undefined2 *)((int)puVar2 + 6) = 1;
  *puVar2 = ShapeSubpartStorage::vftable;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0x80000000;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0x80000000;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0x80000000;
  piVar11 = (int *)(in_ECX + 0x6c);
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0x80000000;
  if (*(uint *)(in_ECX + 0x70) == (*(uint *)(in_ECX + 0x74) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(piVar11,4);
  }
  *(undefined4 **)(*piVar11 + *(int *)(in_ECX + 0x70) * 4) = puVar2;
  *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + 1;
  iVar8 = *(int *)(*piVar11 + -4 + *(int *)(in_ECX + 0x70) * 4);
  Havok::hk_00a5aae0(param_1);
  piVar11 = (int *)(param_1 + 0x1c);
  param_1 = 0;
  if (0 < *piVar11) {
    do {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x18) + param_1 * 4);
      if (*(uint *)(iVar8 + 0xc) == (*(uint *)(iVar8 + 0x10) & 0x3fffffff)) {
        Buffer_GrowDoubleCopy((int *)(iVar8 + 8),4);
      }
      *(int *)(*(int *)(iVar8 + 8) + *(int *)(iVar8 + 0xc) * 4) = iVar3;
      *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
      if (*(short *)(iVar3 + 4) != 0) {
        *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(iVar1 + 0x1c));
  }
  *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar8 + 8);
  *(undefined1 *)(iVar10 + 1) = *(undefined1 *)(iVar1 + 1);
  puVar4 = *(undefined2 **)(iVar1 + 4);
  if (puVar4 == (undefined2 *)0x0) {
    *(undefined4 *)(iVar10 + 4) = 0;
    *(undefined4 *)(iVar10 + 8) = 0;
  }
  else {
    if (*(char *)(iVar1 + 1) == '\x01') {
      if (*(int *)(iVar1 + 8) == 0) {
        piVar11 = (int *)(iVar8 + 0x14);
        if (*(uint *)(iVar8 + 0x18) == (*(uint *)(iVar8 + 0x1c) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(piVar11,1);
        }
        *(undefined1 *)(*piVar11 + *(int *)(iVar8 + 0x18)) = *(undefined1 *)puVar4;
        *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + 1;
        *(int *)(iVar10 + 4) = *(int *)(iVar8 + 0x18) + -1 + *piVar11;
      }
      else {
        iVar3 = *(int *)(iVar8 + 0x18);
        iVar9 = *(int *)(iVar1 + 0x1c) + iVar3;
        uVar5 = *(uint *)(iVar8 + 0x1c) & 0x3fffffff;
        if ((int)uVar5 < iVar9) {
          iVar6 = uVar5 * 2;
          if (iVar6 <= iVar9) {
            iVar6 = iVar9;
          }
          Buffer_ReallocWithCopy((int *)(iVar8 + 0x14),iVar6,1);
        }
        *(int *)(iVar8 + 0x18) = iVar9;
        iVar3 = *(int *)(iVar8 + 0x14) + iVar3;
        *(int *)(iVar10 + 4) = iVar3;
        puVar7 = *(undefined1 **)(iVar1 + 4);
        iVar9 = 0;
        if (0 < *(int *)(iVar1 + 0x1c)) {
          do {
            *(undefined1 *)(iVar9 + iVar3) = *puVar7;
            puVar7 = puVar7 + *(int *)(iVar1 + 8);
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(iVar1 + 0x1c));
        }
      }
    }
    else if (*(int *)(iVar1 + 8) == 0) {
      piVar11 = (int *)(iVar8 + 0x2c);
      if (*(uint *)(iVar8 + 0x30) == (*(uint *)(iVar8 + 0x34) & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(piVar11,2);
      }
      *(undefined2 *)(*piVar11 + *(int *)(iVar8 + 0x30) * 2) = *puVar4;
      *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
      *(int *)(iVar10 + 4) = *piVar11 + -2 + *(int *)(iVar8 + 0x30) * 2;
    }
    else {
      iVar3 = *(int *)(iVar8 + 0x30);
      iVar9 = *(int *)(iVar1 + 0x1c) + iVar3;
      uVar5 = *(uint *)(iVar8 + 0x34) & 0x3fffffff;
      if ((int)uVar5 < iVar9) {
        iVar6 = uVar5 * 2;
        if (iVar6 <= iVar9) {
          iVar6 = iVar9;
        }
        Buffer_ReallocWithCopy((int *)(iVar8 + 0x2c),iVar6,2);
      }
      *(int *)(iVar8 + 0x30) = iVar9;
      iVar3 = *(int *)(iVar8 + 0x2c) + iVar3 * 2;
      *(int *)(iVar10 + 4) = iVar3;
      puVar4 = *(undefined2 **)(iVar1 + 4);
      iVar9 = 0;
      if (0 < *(int *)(iVar1 + 0x1c)) {
        do {
          *(undefined2 *)(iVar3 + iVar9 * 2) = *puVar4;
          puVar4 = (undefined2 *)((int)puVar4 + *(int *)(iVar1 + 8));
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar1 + 0x1c));
      }
    }
    iVar3 = *(int *)(iVar1 + 8);
    *(int *)(iVar10 + 8) = iVar3;
    if (iVar3 != 0) {
      if (*(char *)(iVar10 + 1) == '\x01') {
        *(undefined4 *)(iVar10 + 8) = 1;
      }
      else if (*(char *)(iVar10 + 1) == '\x02') {
        *(undefined4 *)(iVar10 + 8) = 2;
      }
    }
  }
  if (*(int *)(iVar10 + 4) == 0) {
    *(undefined4 *)(iVar10 + 0x10) = 0;
    *(undefined4 *)(iVar10 + 0x14) = 1;
    *(undefined4 **)(iVar10 + 0xc) = &DAT_00feaf50;
    *(undefined4 **)(iVar10 + 4) = &DAT_00feaf50;
    return;
  }
  piVar11 = (int *)(iVar8 + 0x20);
  uVar5 = *(uint *)(iVar8 + 0x28) & 0x3fffffff;
  if (*(int *)(iVar1 + 0x10) == 0) {
    puVar2 = *(undefined4 **)(iVar1 + 0xc);
    if (*(uint *)(iVar8 + 0x24) == uVar5) {
      Buffer_GrowDoubleCopy(piVar11,4);
    }
    *(undefined4 *)(*piVar11 + *(int *)(iVar8 + 0x24) * 4) = *puVar2;
    *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 1;
    *(undefined4 *)(iVar10 + 0x10) = 0;
    *(undefined4 *)(iVar10 + 0x14) = 1;
    *(int *)(iVar10 + 0xc) = *piVar11;
    return;
  }
  iVar3 = *(int *)(iVar8 + 0x24);
  iVar9 = *(int *)(iVar1 + 0x14) + iVar3;
  if ((int)uVar5 < iVar9) {
    iVar6 = uVar5 * 2;
    if ((int)(uVar5 * 2) <= iVar9) {
      iVar6 = iVar9;
    }
    Buffer_ReallocWithCopy(piVar11,iVar6,4);
  }
  iVar6 = *piVar11;
  *(int *)(iVar8 + 0x24) = iVar9;
  puVar2 = *(undefined4 **)(iVar1 + 0xc);
  iVar8 = 0;
  if (0 < *(int *)(iVar1 + 0x14)) {
    do {
      *(undefined4 *)(iVar6 + iVar3 * 4 + iVar8 * 4) = *puVar2;
      puVar2 = (undefined4 *)((int)puVar2 + *(int *)(iVar1 + 0x10));
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar1 + 0x14));
  }
  *(undefined4 *)(iVar10 + 0x10) = 4;
  *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
  *(int *)(iVar10 + 0xc) = *piVar11;
  return;
}



// 00a5a3b0  Havok_CreateExtMeshShape

/* AI name (high): constructs hkStorageExtendedMeshShape object */

undefined4 Havok_CreateExtMeshShape(void)

{
  undefined4 local_90;
  
  hkStorageExtendedMeshShape::ctor_dtor(0);
  return local_90;
}



// 00a5a430  hkStorageExtendedMeshShape::ctor_dtor

void hkStorageExtendedMeshShape::ctor_dtor(int param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  hkExtendedMeshShape::ctor_dtor(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x30));
  *in_ECX = vftable;
  in_ECX[4] = vftable;
  iVar3 = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0x80000000;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0x80000000;
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  in_ECX[10] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[0xb] = *(undefined4 *)(param_1 + 0x2c);
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)(param_1 + 0x14);
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar5 = 0;
    do {
      vf08(*(int *)(param_1 + 0x34) + iVar5);
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x38;
    } while (iVar3 < *(int *)(param_1 + 0x38));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    iVar5 = 0;
    do {
      vf09(*(int *)(param_1 + 0x40) + iVar5);
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x70;
    } while (iVar3 < *(int *)(param_1 + 0x44));
  }
  uVar4 = in_ECX[0x15] & 0x3fffffff;
  if ((int)uVar4 < *(int *)(param_1 + 0x50)) {
    if (-1 < (int)in_ECX[0x15]) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(in_ECX[0x13],uVar4 * 2,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar1 = Alloc_FreeSized(*(int *)(param_1 + 0x50) * 2,0x15);
    in_ECX[0x13] = uVar1;
    in_ECX[0x15] = in_ECX[0x15] & 0x40000000 | *(uint *)(param_1 + 0x50);
  }
  iVar3 = *(int *)(param_1 + 0x50);
  puVar2 = (undefined2 *)in_ECX[0x13];
  in_ECX[0x14] = iVar3;
  if (0 < iVar3) {
    iVar5 = *(int *)(param_1 + 0x4c) - (int)puVar2;
    do {
      *puVar2 = *(undefined2 *)(iVar5 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(undefined1 *)(in_ECX + 0x16) = *(undefined1 *)(param_1 + 0x58);
  return;
}



// 00a5a8f0  Pool_BumpAllocate0x38

/* AI name (med): bump allocates 0x38-byte entry, grows when full */

int Pool_BumpAllocate0x38(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 0x38;
}



// 00a5a930  Pool_Alloc70

/* AI name (med): Allocates 0x70-byte node from pool */

int Pool_Alloc70(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x70 + *in_ECX;
}



// 00a5a960  Vec_PushBackDword_00a5a960

/* AI name (med): Grows dword array when full, appends value */

void Vec_PushBackDword_00a5a960(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a5a9a0  Vec_PushBackDword2

/* AI name (med): Appends dword growing storage when full */

void Vec_PushBackDword2(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a5a9e0  Vec4_PushBack

/* AI name (med): appends dword value to vector */

void Vec4_PushBack(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a5aae0  Havok::hk_00a5aae0

void Havok::hk_00a5aae0(undefined4 *param_1)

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
  *(undefined1 *)(in_ECX + 8) = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)((int)in_ECX + 0x21) = *(undefined1 *)((int)param_1 + 0x21);
  Mat4_Copy(param_1 + 0xc);
  return;
}



// 00a5ac70  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = hkStorageExtendedMeshShape::MeshSubpartStorage::vftable;
  uVar1 = in_ECX[0x13];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x11],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  iVar2 = in_ECX[0x10];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xe],iVar2 * 4,0x15);
  }
  uVar1 = in_ECX[0xd];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xb],uVar1 & 0x3fffffff,0x15);
  }
  iVar2 = in_ECX[10];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[8],iVar2 * 4,0x15);
  }
  uVar1 = in_ECX[7];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  iVar2 = in_ECX[4];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],iVar2 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a5ade0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = hkStorageExtendedMeshShape::ShapeSubpartStorage::vftable;
  uVar1 = in_ECX[0xd];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xb],(uVar1 & 0x3fffffff) * 2,0x15);
  }
  iVar2 = in_ECX[10];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[8],iVar2 * 4,0x15);
  }
  uVar1 = in_ECX[7];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],uVar1 & 0x3fffffff,0x15);
  }
  iVar2 = in_ECX[4];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],iVar2 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a5aea0  hkStorageExtendedMeshShape::MeshSubpartStorage::vf00

void hkStorageExtendedMeshShape::MeshSubpartStorage::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x23);
  }
  return;
}



// 00a5aed0  hkStorageExtendedMeshShape::ShapeSubpartStorage::vf00

void hkStorageExtendedMeshShape::ShapeSubpartStorage::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x23);
  }
  return;
}



// 00a5af00  hkStorageExtendedMeshShape::vf00

void hkStorageExtendedMeshShape::vf00(void)

{
  vf00();
  return;
}



// 00a5af30  hkStorageExtendedMeshShape::vf00

void hkStorageExtendedMeshShape::vf00(byte param_1)

{
  int in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a5af80  hkShapeContainer::vf04

undefined4 hkShapeContainer::vf04(void)

{
  return 0;
}



// 00a5af90  MeshShape::vf01

int __thiscall MeshShape::vf01(MeshShape *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = (**(code **)(*(int *)&this->base + 8))(); iVar1 != -1;
      iVar1 = (**(code **)(*(int *)&this->base + 0xc))(iVar1)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// 00a5aff0  hkSimpleMeshShape::vf02

undefined4 hkSimpleMeshShape::vf02(void)

{
  return 0;
}



// 00a5b050  hkSimpleMeshShape::vf06

void hkSimpleMeshShape::vf06(undefined4 param_1,float param_2,float *param_3)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_3 = 3.40282e+38;
  param_3[1] = 3.40282e+38;
  param_3[2] = 3.40282e+38;
  iVar2 = 0;
  param_3[3] = 0.0;
  param_3[4] = -3.40282e+38;
  param_3[5] = -3.40282e+38;
  param_3[6] = -3.40282e+38;
  param_3[7] = 0.0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    local_28 = 0;
    do {
      Mat34_TransformPoint(param_1,*(int *)(in_ECX + 0x18) + local_28);
      if (local_20 <= *param_3) {
        local_24 = local_20;
      }
      else {
        local_24 = *param_3;
      }
      *param_3 = local_24;
      if (local_1c <= param_3[1]) {
        local_24 = local_1c;
      }
      else {
        local_24 = param_3[1];
      }
      param_3[1] = local_24;
      if (local_18 <= param_3[2]) {
        local_24 = local_18;
      }
      else {
        local_24 = param_3[2];
      }
      param_3[2] = local_24;
      if (local_14 <= param_3[3]) {
        local_24 = local_14;
      }
      else {
        local_24 = param_3[3];
      }
      param_3[3] = local_24;
      if (param_3[4] <= local_20) {
        fVar1 = local_20;
      }
      else {
        fVar1 = param_3[4];
      }
      param_3[4] = fVar1;
      if (param_3[5] <= local_1c) {
        fVar1 = local_1c;
      }
      else {
        fVar1 = param_3[5];
      }
      param_3[5] = fVar1;
      fVar1 = local_18;
      if (local_18 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      fVar1 = local_14;
      if (local_14 < param_3[7]) {
        fVar1 = param_3[7];
      }
      local_28 = local_28 + 0x10;
      iVar2 = iVar2 + 1;
      param_3[7] = fVar1;
    } while (iVar2 < *(int *)(in_ECX + 0x1c));
  }
  param_2 = *(float *)(in_ECX + 0x3c) + param_2;
  *param_3 = *param_3 - param_2;
  param_3[1] = param_3[1] - param_2;
  param_3[2] = param_3[2] - param_2;
  param_3[3] = param_3[3] - param_2;
  param_3[4] = param_3[4] + param_2;
  param_3[5] = param_2 + param_3[5];
  param_3[6] = param_3[6] + param_2;
  param_3[7] = param_2 + param_3[7];
  return;
}



// 00a5b220  hkSimpleMeshShape::vf03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hkSimpleMeshShape::vf03(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 + 1;
  if (iVar5 < *(int *)(in_ECX + 0x18)) {
    iVar4 = iVar5 * 0x10;
    do {
      iVar2 = *(int *)(in_ECX + 8);
      piVar1 = (int *)(*(int *)(in_ECX + 0x14) + iVar4);
      pcVar3 = (char *)Geom_SegmentTriangleTest
                                 (&param_1,*piVar1 * 0x10 + iVar2,
                                  *(int *)(*(int *)(in_ECX + 0x14) + 4 + iVar4) * 0x10 + iVar2,
                                  piVar1[2] * 0x10 + iVar2,_DAT_0110fe50);
      if (*pcVar3 == '\0') {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar5 < *(int *)(in_ECX + 0x18));
  }
  return -1;
}



// 00a5b2a0  hkSimpleMeshShape::vf05

void hkSimpleMeshShape::vf05(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined1 *)(in_ECX + 0x30);
    uVar2 = *(undefined2 *)(param_1 * 0x10 + 0xc + *(int *)(in_ECX + 0x14));
    param_2[4] = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined2 *)(param_2 + 5) = uVar2;
    *(undefined2 *)((int)param_2 + 6) = 1;
    param_2[2] = 0;
    param_2[3] = 5;
    *param_2 = hkTriangleShape::vftable;
    *(undefined1 *)((int)param_2 + 0x16) = uVar1;
    param_2[0x17] = 0;
    param_2[0x16] = 0;
    param_2[0x15] = 0;
    param_2[0x14] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
  }
  param_1 = param_1 * 0x10;
  puVar3 = (undefined4 *)(*(int *)(param_1 + *(int *)(in_ECX + 0x14)) * 0x10 + *(int *)(in_ECX + 8))
  ;
  param_2[8] = *puVar3;
  param_2[9] = puVar3[1];
  param_2[10] = puVar3[2];
  param_2[0xb] = puVar3[3];
  puVar3 = (undefined4 *)
           (*(int *)(param_1 + 4 + *(int *)(in_ECX + 0x14)) * 0x10 + *(int *)(in_ECX + 8));
  param_2[0xc] = *puVar3;
  param_2[0xd] = puVar3[1];
  param_2[0xe] = puVar3[2];
  param_2[0xf] = puVar3[3];
  puVar3 = (undefined4 *)
           (*(int *)(param_1 + 8 + *(int *)(in_ECX + 0x14)) * 0x10 + *(int *)(in_ECX + 8));
  param_2[0x10] = *puVar3;
  param_2[0x11] = puVar3[1];
  param_2[0x12] = puVar3[2];
  param_2[0x13] = puVar3[3];
  return;
}



// 00a5b380  hkSimpleMeshShape::vf01

void hkSimpleMeshShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("StorageMesh",1);
  if (-1 < *(int *)(in_ECX + 0x20)) {
    (**(code **)(*param_1 + 8))
              ("Vertices",1,*(undefined4 *)(in_ECX + 0x18),*(int *)(in_ECX + 0x1c) << 4,
               *(int *)(in_ECX + 0x20) << 4);
  }
  if (-1 < *(int *)(in_ECX + 0x2c)) {
    (**(code **)(*param_1 + 8))
              ("Triangles",1,*(undefined4 *)(in_ECX + 0x24),*(int *)(in_ECX + 0x28) << 4,
               *(int *)(in_ECX + 0x2c) << 4);
  }
  if (-1 < (int)*(uint *)(in_ECX + 0x38)) {
    (**(code **)(*param_1 + 8))
              ("MaterialIds",1,*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),
               *(uint *)(in_ECX + 0x38) & 0x3fffffff);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a5b640  Obj_FreeTlsBuffer16

/* AI guess (low): Obj_FreeTlsBuffer16 - TLS lookup then frees buffer when index valid
   AI name (med): reads TLS buffer and frees block when index valid */

void Obj_FreeTlsBuffer16(void)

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



// 00a5b670  Vec_FreeArray_00a5b670

/* AI name (med): Frees array buffer through allocator when capacity is set */

void Vec_FreeArray_00a5b670(void)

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



// 00a5b6d0  hkSimpleMeshShape::vf00

void hkSimpleMeshShape::vf00(void)

{
  vf00();
  return;
}



// 00a5b6e0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[0xe];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xc],uVar1 & 0x3fffffff,0x15);
  }
  iVar2 = in_ECX[0xb];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[9],iVar2 << 4,0x15);
  }
  iVar2 = in_ECX[8];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[6],iVar2 << 4,0x15);
  }
  if (in_ECX == (undefined4 *)0x0) {
    ppuRam00000000 = vftable;
    return;
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a5b790  hkSimpleMeshShape::vf00

void hkSimpleMeshShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a5b7d0  hkMoppModifier::vf00

void hkMoppModifier::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00a5b860  Table_MergeBitFlags

/* AI guess (low): Table_MergeBitFlags - merges bit values from table entries into flags
   AI name (med): merges bit values from table entries into flags */

void Table_MergeBitFlags(int param_1)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 4) + iVar4 * 4);
      pbVar3 = (byte *)((*puVar1 >> 8) + *(int *)(param_1 + 0x20));
      iVar4 = iVar4 + 1;
      bVar2 = *pbVar3;
      *(undefined1 *)puVar1 = 0;
      *puVar1 = *puVar1 | (uint)bVar2;
      *pbVar3 = 0;
    } while (iVar4 < *(int *)(in_ECX + 8));
  }
  return;
}



// 00a5b8e0  hkRemoveTerminalsMoppModifier::vf01

void hkRemoveTerminalsMoppModifier::vf01(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar1 = (*(undefined4 **)(in_ECX + 0x10))[1];
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)**(undefined4 **)(in_ECX + 0x10);
    do {
      if (*piVar3 == param_2) goto LAB_00a5b904;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  iVar2 = -1;
LAB_00a5b904:
  *(bool *)param_1 = -1 < iVar2;
  return;
}



// 00a5b920  hkRemoveTerminalsMoppModifier::vf02

void hkRemoveTerminalsMoppModifier::vf02(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 8) == (*(uint *)(in_ECX + 0xc) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 4),4);
  }
  puVar1 = (uint *)(*(int *)(in_ECX + 4) + *(int *)(in_ECX + 8) * 4);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  *(byte *)puVar1 = 0;
  *puVar1 = (uint)(byte)*puVar1 | param_1 << 8;
  return;
}



// 00a5b980  hkRemoveTerminalsMoppModifier::ctor_dtor

void hkRemoveTerminalsMoppModifier::ctor_dtor(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *in_ECX;
  float unaff_EBX;
  int iVar2;
  float unaff_ESI;
  float unaff_EDI;
  undefined1 *puStack_274;
  undefined4 uStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  undefined1 auStack_24c [4];
  int iStack_248;
  undefined1 *puStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  undefined4 *local_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_224 [20];
  undefined1 local_210 [524];
  
  *in_ECX = vftable;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  if (param_3[1] != 0) {
    puStack_274 = local_210;
    local_234 = in_ECX;
    piVar1 = (int *)(**(code **)(*param_2 + 0x14))(*(undefined4 *)*param_3);
    (**(code **)(*piVar1 + 0x18))(&DAT_01164200,0,auStack_24c + -0x1c);
    iVar2 = 1;
    if (1 < param_3[1]) {
      do {
        piVar1 = (int *)(**(code **)(*param_2 + 0x14))
                                  (*(undefined4 *)(*param_3 + iVar2 * 4),auStack_224);
        (**(code **)(*piVar1 + 0x18))(&DAT_01164200,0,auStack_24c);
        if ((float)puStack_244 <= (float)puStack_274) {
          puStack_274 = puStack_244;
        }
        if (fStack_240 <= unaff_EDI) {
          unaff_EDI = fStack_240;
        }
        if (fStack_23c <= unaff_ESI) {
          unaff_ESI = fStack_23c;
        }
        if (fStack_238 <= unaff_EBX) {
          unaff_EBX = fStack_238;
        }
        if ((float)uStack_264 <= (float)local_234) {
          uStack_264 = local_234;
        }
        if (fStack_260 <= fStack_230) {
          fStack_260 = fStack_230;
        }
        if (fStack_25c <= fStack_22c) {
          fStack_25c = fStack_22c;
        }
        if (fStack_258 <= fStack_228) {
          fStack_258 = fStack_228;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_3[1]);
    }
    *(int **)(iStack_248 + 0x10) = param_3;
    Havok::hk_00ae8860(param_1,&puStack_274,iStack_248);
    *(undefined4 *)(iStack_248 + 0x10) = 0;
  }
  return;
}



// 00a5bb30  hkMoppModifier::ctor_dtor

void hkMoppModifier::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkRemoveTerminalsMoppModifier::vftable;
  iVar1 = in_ECX[3];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[1],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a5bbd0  Array_NextSlot

/* AI guess (low): Array_NextSlot - returns next slot, grows when full
   AI name (med): returns next slot, grows when full */

int Array_NextSlot(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 4;
}



// 00a5bc50  hkRemoveTerminalsMoppModifier::vf00

void hkRemoveTerminalsMoppModifier::vf00(byte param_1)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  iVar1 = in_ECX[3];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[1],iVar1 * 4,0x15);
  }
  *in_ECX = hkMoppModifier::vftable;
  if ((param_1 & 1) != 0) {
    pvVar2 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x54)) {
      FUN_00a49bd0(3,0);
    }
    *(int *)((int)pvVar2 + 0x54) = *(int *)((int)pvVar2 + 0x54) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar2 + 0x50);
    *(undefined4 **)((int)pvVar2 + 0x50) = in_ECX;
  }
  return;
}



// 00a5bce0  hkPlaneShape::vf01

void hkPlaneShape::vf01(int *param_1)

{
  (**(code **)(*param_1 + 4))("PlaneShape",1);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a5bd10  hkPlaneShape::vf03

void hkPlaneShape::vf03(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *in_ECX;
  undefined4 unaff_EDI;
  undefined1 auStack_66 [5];
  undefined1 local_61;
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  local_50 = param_3[1];
  local_4c = 0xffffffff;
  local_40 = 0xffffffff;
  local_20 = 0;
  (**(code **)(*in_ECX + 0x1c))(&local_61,param_1,local_60);
  if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
    Havok::hk_00b3c1c0(*(undefined4 *)(param_2 + 8),auStack_66 + -6);
    (**(code **)*param_3)(param_2,auStack_66 + -6);
  }
  return;
}



// 00a5bd80  hkPlaneShape::vf09

void hkPlaneShape::vf09(float *param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  int in_ECX;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  local_50 = (*(float *)(in_ECX + 0x18) * param_1[2] +
              *(float *)(in_ECX + 0x10) * *param_1 + *(float *)(in_ECX + 0x14) * param_1[1] +
             *(float *)(in_ECX + 0x1c)) - param_1[0xc];
  fVar1 = (param_1[6] * *(float *)(in_ECX + 0x18) +
           *(float *)(in_ECX + 0x10) * param_1[4] + param_1[5] * *(float *)(in_ECX + 0x14) +
          *(float *)(in_ECX + 0x1c)) - param_1[0xc];
  if ((fVar1 < 0.0) && (fVar1 = local_50 - fVar1, param_1[0xd] <= fVar1)) {
    if (NAN(local_50) || local_50 < 0.0 == (local_50 == 0.0)) {
      local_50 = local_50 / fVar1;
    }
    else {
      local_50 = 0.0;
    }
    fVar1 = 1.0 - local_50;
    if (*(float *)(in_ECX + 0x30) <
        ABS((param_1[4] * local_50 + fVar1 * *param_1) - *(float *)(in_ECX + 0x20))) {
      bVar4 = 0;
    }
    else {
      bVar4 = 8;
    }
    if (*(float *)(in_ECX + 0x34) <
        ABS((fVar1 * param_1[1] + param_1[5] * local_50) - *(float *)(in_ECX + 0x24))) {
      bVar3 = 0;
    }
    else {
      bVar3 = 4;
    }
    if (*(float *)(in_ECX + 0x38) <
        ABS((param_1[2] * fVar1 + param_1[6] * local_50) - *(float *)(in_ECX + 0x28))) {
      bVar2 = 0;
    }
    else {
      bVar2 = 2;
    }
    if ((byte)(bVar2 | bVar3 | bVar4) == 0xe) {
      local_60 = *(undefined4 *)(in_ECX + 0x10);
      local_4c = 0xffffffff;
      local_5c = *(undefined4 *)(in_ECX + 0x14);
      local_40 = 0xffffffff;
      local_58 = *(undefined4 *)(in_ECX + 0x18);
      local_54 = *(undefined4 *)(in_ECX + 0x1c);
      local_20 = 0;
      (**(code **)*param_3)(param_2,&local_60);
      return;
    }
  }
  return;
}



// 00a5bfc0  hkPlaneShape::vf08

void hkPlaneShape::vf08(undefined4 *param_1,undefined4 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  
  pfVar6 = (float *)*param_1;
  uVar8 = param_1[1];
  iVar7 = uVar8 - 1;
  if (3 < (int)uVar8) {
    uVar8 = uVar8 >> 2;
    iVar7 = iVar7 + uVar8 * -4;
    puVar5 = param_2;
    do {
      *puVar5 = *(undefined4 *)(in_ECX + 0x10);
      puVar5[1] = *(undefined4 *)(in_ECX + 0x14);
      puVar5[2] = *(undefined4 *)(in_ECX + 0x18);
      puVar5[3] = *(undefined4 *)(in_ECX + 0x1c);
      puVar5[3] = (pfVar6[2] * *(float *)(in_ECX + 0x18) +
                   *pfVar6 * *(float *)(in_ECX + 0x10) + pfVar6[1] * *(float *)(in_ECX + 0x14) +
                  *(float *)(in_ECX + 0x1c)) - pfVar6[3];
      puVar5[4] = *(undefined4 *)(in_ECX + 0x10);
      puVar5[5] = *(undefined4 *)(in_ECX + 0x14);
      puVar5[6] = *(undefined4 *)(in_ECX + 0x18);
      puVar5[7] = *(undefined4 *)(in_ECX + 0x1c);
      puVar5[7] = (pfVar6[6] * *(float *)(in_ECX + 0x18) +
                   pfVar6[4] * *(float *)(in_ECX + 0x10) + pfVar6[5] * *(float *)(in_ECX + 0x14) +
                  *(float *)(in_ECX + 0x1c)) - pfVar6[7];
      puVar5[8] = *(undefined4 *)(in_ECX + 0x10);
      puVar5[9] = *(undefined4 *)(in_ECX + 0x14);
      puVar5[10] = *(undefined4 *)(in_ECX + 0x18);
      puVar5[0xb] = *(undefined4 *)(in_ECX + 0x1c);
      puVar5[0xb] = (pfVar6[10] * *(float *)(in_ECX + 0x18) +
                     pfVar6[8] * *(float *)(in_ECX + 0x10) + pfVar6[9] * *(float *)(in_ECX + 0x14) +
                    *(float *)(in_ECX + 0x1c)) - pfVar6[0xb];
      puVar5[0xc] = *(undefined4 *)(in_ECX + 0x10);
      puVar5[0xd] = *(undefined4 *)(in_ECX + 0x14);
      puVar5[0xe] = *(undefined4 *)(in_ECX + 0x18);
      puVar5[0xf] = *(undefined4 *)(in_ECX + 0x1c);
      pfVar1 = pfVar6 + 0xd;
      pfVar2 = pfVar6 + 0xc;
      pfVar3 = pfVar6 + 0xe;
      param_2 = puVar5 + 0x10;
      pfVar4 = pfVar6 + 0xf;
      pfVar6 = pfVar6 + 0x10;
      uVar8 = uVar8 - 1;
      puVar5[0xf] = (*pfVar3 * *(float *)(in_ECX + 0x18) +
                     *pfVar2 * *(float *)(in_ECX + 0x10) + *pfVar1 * *(float *)(in_ECX + 0x14) +
                    *(float *)(in_ECX + 0x1c)) - *pfVar4;
      puVar5 = param_2;
    } while (uVar8 != 0);
  }
  for (; -1 < iVar7; iVar7 = iVar7 + -1) {
    *param_2 = *(undefined4 *)(in_ECX + 0x10);
    param_2[1] = *(undefined4 *)(in_ECX + 0x14);
    param_2[2] = *(undefined4 *)(in_ECX + 0x18);
    param_2[3] = *(undefined4 *)(in_ECX + 0x1c);
    param_2[3] = (pfVar6[2] * *(float *)(in_ECX + 0x18) +
                  *pfVar6 * *(float *)(in_ECX + 0x10) + pfVar6[1] * *(float *)(in_ECX + 0x14) +
                 *(float *)(in_ECX + 0x1c)) - pfVar6[3];
    param_2 = param_2 + 4;
    pfVar6 = pfVar6 + 4;
  }
  return;
}



// 00a5c2f0  hkPlaneShape::vf06

void hkPlaneShape::vf06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  Havok::hk_00a5c650(param_1,in_ECX + 0x30,in_ECX + 0x20,param_2,param_3);
  return;
}



// 00a5c320  hkPlaneShape::vf07

undefined8 hkPlaneShape::vf07(undefined1 *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  DWORD dwTlsIndex;
  LPVOID pvVar6;
  undefined4 uVar7;
  byte bVar8;
  int in_ECX;
  byte bVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  byte bVar10;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = "TtrcPlane";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
  dwTlsIndex = DAT_0195b8f8;
  fVar4 = *(float *)(in_ECX + 0x18) * param_2[2] +
          *param_2 * *(float *)(in_ECX + 0x10) + *(float *)(in_ECX + 0x14) * param_2[1] +
          *(float *)(in_ECX + 0x1c);
  fVar5 = param_2[6] * *(float *)(in_ECX + 0x18) +
          *(float *)(in_ECX + 0x10) * param_2[4] + param_2[5] * *(float *)(in_ECX + 0x14) +
          *(float *)(in_ECX + 0x1c);
  if ((0.0 <= fVar4) && (fVar5 < 0.0)) {
    fVar4 = fVar4 / (fVar4 - fVar5);
    fVar5 = 1.0 - fVar4;
    if (*(float *)(in_ECX + 0x30) <
        ABS((param_2[4] * fVar4 + fVar5 * *param_2) - *(float *)(in_ECX + 0x20))) {
      bVar10 = 0;
    }
    else {
      bVar10 = 8;
    }
    if (*(float *)(in_ECX + 0x34) <
        ABS((fVar5 * param_2[1] + param_2[5] * fVar4) - *(float *)(in_ECX + 0x24))) {
      bVar9 = 0;
    }
    else {
      bVar9 = 4;
    }
    if (*(float *)(in_ECX + 0x38) <
        ABS((param_2[2] * fVar5 + param_2[6] * fVar4) - *(float *)(in_ECX + 0x28))) {
      bVar8 = 0;
    }
    else {
      bVar8 = 2;
    }
    if ((byte)(bVar8 | bVar9 | bVar10) == 0xe) {
      iVar2 = param_3[0x10];
      param_3[4] = fVar4;
      *param_3 = *(undefined4 *)(in_ECX + 0x10);
      *param_1 = 1;
      param_3[1] = *(undefined4 *)(in_ECX + 0x14);
      param_3[2] = *(undefined4 *)(in_ECX + 0x18);
      param_3[3] = *(undefined4 *)(in_ECX + 0x1c);
      param_3[iVar2 + 8] = 0xffffffff;
      pvVar6 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar6 + 4);
      uVar7 = extraout_EDX;
      if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar1 = &DAT_00f2f250;
        uVar3 = rdtsc();
        puVar1[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
        return CONCAT44((int)((ulonglong)uVar3 >> 0x20),param_1);
      }
      goto LAB_00a5c59e;
    }
  }
  *param_1 = 0;
  pvVar6 = TlsGetValue(dwTlsIndex);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  uVar7 = extraout_EDX_00;
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar3 = rdtsc();
    uVar7 = (undefined4)uVar3;
    puVar1[1] = uVar7;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
LAB_00a5c59e:
  return CONCAT44(uVar7,param_1);
}



// 00a5c610  hkPlaneShape::vf00

void hkPlaneShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a5c650  Havok::hk_00a5c650

void Havok::hk_00a5c650(float *param_1,float *param_2,float *param_3,float param_4,float *param_5)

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
  fVar4 = ABS(fVar2 * param_1[4]) + ABS(fVar1 * *param_1) + param_4 + ABS(fVar3 * param_1[8]);
  fVar5 = ABS(param_1[5] * fVar2) + ABS(fVar1 * param_1[1]) + ABS(param_1[9] * fVar3) + param_4;
  fVar6 = ABS(param_1[6] * fVar2) + ABS(param_1[2] * fVar1) + ABS(param_1[10] * fVar3) + param_4;
  fVar7 = ABS(fVar2 * param_1[7]) + ABS(fVar1 * param_1[3]) + param_4 + ABS(fVar3 * param_1[0xb]);
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar8 = fVar1 * *param_1 + fVar2 * param_1[4] + fVar3 * param_1[8] + param_1[0xc];
  fVar9 = param_1[9] * fVar3 + fVar1 * param_1[1] + param_1[5] * fVar2 + param_1[0xd];
  fVar1 = param_1[6] * fVar2 + param_1[2] * fVar1 + param_1[10] * fVar3 + param_1[0xe];
  param_5[4] = fVar8 + fVar4;
  param_5[5] = fVar9 + fVar5;
  param_5[6] = fVar1 + fVar6;
  param_5[7] = fVar7 + 0.0;
  *param_5 = -fVar4 + fVar8;
  param_5[1] = -fVar5 + fVar9;
  param_5[2] = fVar1 + -fVar6;
  param_5[3] = -fVar7 + 0.0;
  return;
}



// 00a5c9c0  hkPackedConvexVerticesShape::vf0A

void hkPackedConvexVerticesShape::vf0A(void)

{
  return;
}



// 00a5c9d0  hkPackedConvexVerticesShape::vf08

uint hkPackedConvexVerticesShape::vf08(void)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0x2c) & 0xc0ffffff) + 3 & 0xfffffffc;
}



// 00a5c9e0  hkPackedConvexVerticesShape::vf09

void hkPackedConvexVerticesShape::vf09(int param_1)

{
  byte *pbVar1;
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
  float fVar17;
  float fVar18;
  float fVar19;
  int in_ECX;
  float *pfVar20;
  byte *pbVar21;
  uint uVar22;
  
  fVar2 = *(float *)(in_ECX + 0x10);
  fVar17 = *(float *)(in_ECX + 0x30) * 0.003921569;
  uVar22 = (*(uint *)(in_ECX + 0x2c) & 0xc0ffffff) + 3 >> 2;
  fVar18 = *(float *)(in_ECX + 0x34) * 0.003921569;
  fVar19 = *(float *)(in_ECX + 0x38) * 0.003921569;
  fVar3 = *(float *)(in_ECX + 0x20);
  fVar4 = *(float *)(in_ECX + 0x24);
  fVar5 = *(float *)(in_ECX + 0x28);
  if (uVar22 != 0) {
    pbVar21 = (byte *)(in_ECX + 0x42);
    pfVar20 = (float *)(param_1 + 0x18);
    while( true ) {
      pbVar1 = pbVar21 + -2;
      bVar6 = pbVar21[-1];
      bVar7 = *pbVar21;
      bVar8 = pbVar21[1];
      bVar9 = pbVar21[2];
      bVar10 = pbVar21[3];
      bVar11 = pbVar21[4];
      bVar12 = pbVar21[5];
      bVar13 = pbVar21[6];
      bVar14 = pbVar21[7];
      bVar15 = pbVar21[8];
      bVar16 = pbVar21[9];
      pbVar21 = pbVar21 + 0xc;
      uVar22 = uVar22 - 1;
      pfVar20[-6] = (float)*pbVar1 * fVar17 + fVar3;
      pfVar20[-5] = fVar18 * (float)bVar9 + fVar4;
      pfVar20[-4] = fVar19 * (float)bVar13 + fVar5;
      pfVar20[-3] = fVar2;
      pfVar20[-2] = (float)bVar6 * fVar17 + fVar3;
      pfVar20[-1] = (float)bVar10 * fVar18 + fVar4;
      *pfVar20 = (float)bVar14 * fVar19 + fVar5;
      pfVar20[1] = fVar2;
      pfVar20[2] = (float)bVar7 * fVar17 + fVar3;
      pfVar20[3] = (float)bVar11 * fVar18 + fVar4;
      pfVar20[4] = (float)bVar15 * fVar19 + fVar5;
      pfVar20[5] = fVar2;
      pfVar20[6] = (float)bVar8 * fVar17 + fVar3;
      pfVar20[7] = (float)bVar12 * fVar18 + fVar4;
      pfVar20[8] = (float)bVar16 * fVar19 + fVar5;
      pfVar20[9] = fVar2;
      if (uVar22 == 0) break;
      pfVar20 = pfVar20 + 0x10;
    }
  }
  return;
}



// 00a5cc70  hkPackedConvexVerticesShape::vf0C

void hkPackedConvexVerticesShape::vf0C(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int in_ECX;
  int iVar12;
  ushort *puVar13;
  int local_2c;
  
  fVar8 = *(float *)(in_ECX + 0x30) * 0.003921569;
  iVar12 = 0;
  fVar9 = *(float *)(in_ECX + 0x34) * 0.003921569;
  fVar10 = *(float *)(in_ECX + 0x38) * 0.003921569;
  if (3 < param_2) {
    local_2c = (param_2 - 4U >> 2) + 1;
    puVar13 = (ushort *)(param_1 + 4);
    iVar12 = local_2c * 4;
    pfVar11 = (float *)(param_3 + 0x18);
    do {
      uVar7 = puVar13[-2];
      iVar1 = (uVar7 & 3) + (uint)(uVar7 >> 2) * 0xc;
      iVar2 = iVar1 + 0x40 + in_ECX;
      bVar5 = *(byte *)(iVar2 + 4);
      bVar6 = *(byte *)(iVar2 + 8);
      fVar3 = *(float *)(in_ECX + 0x24);
      fVar4 = *(float *)(in_ECX + 0x28);
      pfVar11[-6] = (float)*(byte *)(iVar1 + 0x40 + in_ECX) * fVar8 + *(float *)(in_ECX + 0x20);
      pfVar11[-5] = (float)bVar5 * fVar9 + fVar3;
      pfVar11[-4] = (float)bVar6 * fVar10 + fVar4;
      pfVar11[-3] = (float)(uVar7 | 0x3f000000);
      uVar7 = puVar13[-1];
      iVar1 = (uVar7 & 3) + (uint)(uVar7 >> 2) * 0xc;
      iVar2 = iVar1 + 0x40 + in_ECX;
      bVar5 = *(byte *)(iVar2 + 4);
      bVar6 = *(byte *)(iVar2 + 8);
      fVar3 = *(float *)(in_ECX + 0x24);
      fVar4 = *(float *)(in_ECX + 0x28);
      pfVar11[-2] = (float)*(byte *)(iVar1 + 0x40 + in_ECX) * fVar8 + *(float *)(in_ECX + 0x20);
      pfVar11[-1] = (float)bVar5 * fVar9 + fVar3;
      *pfVar11 = (float)bVar6 * fVar10 + fVar4;
      pfVar11[1] = (float)(uVar7 | 0x3f000000);
      uVar7 = *puVar13;
      iVar1 = (uVar7 & 3) + (uint)(uVar7 >> 2) * 0xc;
      iVar2 = iVar1 + 0x40 + in_ECX;
      bVar5 = *(byte *)(iVar2 + 4);
      bVar6 = *(byte *)(iVar2 + 8);
      fVar3 = *(float *)(in_ECX + 0x24);
      fVar4 = *(float *)(in_ECX + 0x28);
      pfVar11[2] = (float)*(byte *)(iVar1 + 0x40 + in_ECX) * fVar8 + *(float *)(in_ECX + 0x20);
      pfVar11[3] = (float)bVar5 * fVar9 + fVar3;
      pfVar11[4] = (float)bVar6 * fVar10 + fVar4;
      pfVar11[5] = (float)(uVar7 | 0x3f000000);
      uVar7 = puVar13[1];
      iVar1 = (uVar7 & 3) + (uint)(uVar7 >> 2) * 0xc;
      iVar2 = iVar1 + 0x40 + in_ECX;
      bVar5 = *(byte *)(iVar2 + 4);
      bVar6 = *(byte *)(iVar2 + 8);
      fVar3 = *(float *)(in_ECX + 0x24);
      fVar4 = *(float *)(in_ECX + 0x28);
      pfVar11[6] = (float)*(byte *)(iVar1 + 0x40 + in_ECX) * fVar8 + *(float *)(in_ECX + 0x20);
      puVar13 = puVar13 + 4;
      pfVar11[7] = (float)bVar5 * fVar9 + fVar3;
      local_2c = local_2c + -1;
      pfVar11[8] = (float)bVar6 * fVar10 + fVar4;
      pfVar11[9] = (float)(uVar7 | 0x3f000000);
      pfVar11 = pfVar11 + 0x10;
    } while (local_2c != 0);
  }
  if (param_2 <= iVar12) {
    return;
  }
  pfVar11 = (float *)(iVar12 * 0x10 + 8 + param_3);
  do {
    uVar7 = *(ushort *)(param_1 + iVar12 * 2);
    iVar1 = (uVar7 & 3) + (uint)(uVar7 >> 2) * 0xc;
    iVar2 = iVar1 + 0x40 + in_ECX;
    bVar5 = *(byte *)(iVar2 + 4);
    bVar6 = *(byte *)(iVar2 + 8);
    iVar12 = iVar12 + 1;
    fVar3 = *(float *)(in_ECX + 0x24);
    fVar4 = *(float *)(in_ECX + 0x28);
    pfVar11[-2] = (float)*(byte *)(iVar1 + 0x40 + in_ECX) * fVar8 + *(float *)(in_ECX + 0x20);
    pfVar11[-1] = (float)bVar5 * fVar9 + fVar3;
    *pfVar11 = (float)bVar6 * fVar10 + fVar4;
    pfVar11[1] = (float)(uVar7 | 0x3f000000);
    pfVar11 = pfVar11 + 4;
  } while (iVar12 < param_2);
  return;
}



// 00a5d030  hkPackedConvexVerticesShape::vf0E

void hkPackedConvexVerticesShape::vf0E(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x34);
  fVar2 = *(float *)(in_ECX + 0x38);
  fVar3 = *(float *)(in_ECX + 0x3c);
  *param_1 = *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x30) * 0.5;
  param_1[1] = *(float *)(in_ECX + 0x24) + fVar1 * 0.5;
  param_1[2] = *(float *)(in_ECX + 0x28) + fVar2 * 0.5;
  param_1[3] = *(float *)(in_ECX + 0x2c) + fVar3 * 0.5;
  return;
}



// 00a5d0a0  hkPackedConvexVerticesShape::vf06

void hkPackedConvexVerticesShape::vf06(undefined4 param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = *(float *)(in_ECX + 0x30) * 0.5;
  local_2c = *(float *)(in_ECX + 0x34) * 0.5;
  local_28 = *(float *)(in_ECX + 0x38) * 0.5;
  local_24 = *(float *)(in_ECX + 0x3c) * 0.5;
  local_20 = *(float *)(in_ECX + 0x20) + local_30;
  local_1c = *(float *)(in_ECX + 0x24) + local_2c;
  local_18 = *(float *)(in_ECX + 0x28) + local_28;
  local_14 = *(float *)(in_ECX + 0x2c) + local_24;
  Havok::hk_00a5c650(param_1,&local_30,&local_20,*(float *)(in_ECX + 0x10) + param_2,param_3);
  return;
}



// 00a5d140  hkPackedConvexVerticesShape::vf0B

void hkPackedConvexVerticesShape::vf0B(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int in_ECX;
  byte *pbVar11;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_74;
  
  fVar1 = *(float *)(in_ECX + 0x30) * *param_1;
  fVar2 = *(float *)(in_ECX + 0x34) * param_1[1];
  fVar3 = *(float *)(in_ECX + 0x38) * param_1[2];
  local_74 = (int)((*(uint *)(in_ECX + 0x2c) & 0xc0ffffff) +
                  ((int)*(uint *)(in_ECX + 0x2c) >> 0x1f & 3U)) >> 2;
  local_c0 = -3.40282e+38;
  local_bc = -3.40282e+38;
  local_b8 = -3.40282e+38;
  local_b4 = -3.40282e+38;
  if (0 < local_74) {
    pbVar11 = (byte *)(in_ECX + 0x42);
    do {
      fVar4 = fVar3 * (float)pbVar11[6] + fVar2 * (float)pbVar11[2] + (float)pbVar11[-2] * fVar1;
      fVar7 = (float)pbVar11[7] * fVar3 + (float)pbVar11[3] * fVar2 + (float)pbVar11[-1] * fVar1;
      fVar8 = (float)pbVar11[8] * fVar3 + (float)pbVar11[4] * fVar2 + (float)*pbVar11 * fVar1;
      fVar9 = (float)pbVar11[9] * fVar3 + (float)pbVar11[5] * fVar2 + (float)pbVar11[1] * fVar1;
      if (local_c0 < fVar4) {
        local_c0 = fVar4;
      }
      if (local_bc < fVar7) {
        local_bc = fVar7;
      }
      if (local_b8 < fVar8) {
        local_b8 = fVar8;
      }
      if (local_b4 < fVar9) {
        local_b4 = fVar9;
      }
      pbVar11 = pbVar11 + 0xc;
      local_74 = local_74 + -1;
    } while (local_74 != 0);
  }
  uVar10 = Math_RoundDoubleToInt64();
  fVar1 = *(float *)(in_ECX + 0x34);
  pbVar11 = (byte *)((uVar10 & 3) + (uVar10 >> 2) * 0xc + 0x40 + in_ECX);
  bVar5 = pbVar11[4];
  fVar2 = *(float *)(in_ECX + 0x38);
  bVar6 = pbVar11[8];
  fVar3 = *(float *)(in_ECX + 0x24);
  fVar4 = *(float *)(in_ECX + 0x28);
  *param_2 = (float)*pbVar11 * *(float *)(in_ECX + 0x30) * 0.003921569 + *(float *)(in_ECX + 0x20);
  param_2[1] = (float)bVar5 * fVar1 * 0.003921569 + fVar3;
  param_2[2] = (float)bVar6 * fVar2 * 0.003921569 + fVar4;
  param_2[3] = (float)(uVar10 | 0x3f000000);
  return;
}



// 00a5d630  hkPackedConvexVerticesShape::vf07

undefined1 * hkPackedConvexVerticesShape::vf07(undefined1 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  DWORD dwTlsIndex;
  LPVOID pvVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar9 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar9 = "TtrcPackedConvexVert";
    uVar3 = rdtsc();
    puVar9[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar9 + 3;
  }
  dwTlsIndex = DAT_0195b8f8;
  iVar8 = *(int *)(in_ECX + 0x18) + -1;
  fVar1 = param_3[4];
  local_14 = 0.0;
  local_18 = 0.0;
  local_1c = 0.0;
  local_20 = 0.0;
  if (-1 < iVar8) {
    fVar2 = -1.0;
    pfVar7 = (float *)(iVar8 * 0x10 + *(int *)(in_ECX + 0x14));
    do {
      fVar4 = param_2[2] * pfVar7[2] + *param_2 * *pfVar7 + pfVar7[1] * param_2[1] + pfVar7[3];
      fVar5 = param_2[6] * pfVar7[2] + pfVar7[1] * param_2[5] + param_2[4] * *pfVar7 + pfVar7[3];
      if (fVar4 < 0.0) {
        if (0.0 <= fVar5) {
          fVar4 = fVar4 / (fVar4 - fVar5);
          if (fVar1 < fVar4) goto LAB_00a5d76d;
          goto LAB_00a5d76f;
        }
      }
      else {
        if (0.0 <= fVar5) {
          *param_1 = 0;
          pvVar6 = TlsGetValue(dwTlsIndex);
          puVar9 = *(undefined4 **)((int)pvVar6 + 4);
          if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar9) {
            return param_1;
          }
          *puVar9 = &DAT_00f2f250;
          uVar3 = rdtsc();
          local_24 = (undefined4)uVar3;
          goto LAB_00a5d887;
        }
        fVar4 = fVar4 / (fVar4 - fVar5);
        if (fVar4 < fVar2) {
LAB_00a5d76d:
          fVar4 = fVar1;
        }
        else {
          local_20 = *pfVar7;
          local_1c = pfVar7[1];
          local_18 = pfVar7[2];
          local_14 = pfVar7[3];
          fVar2 = fVar4;
          fVar4 = fVar1;
        }
LAB_00a5d76f:
        fVar1 = fVar4;
        if (fVar4 < fVar2) {
          *param_1 = 0;
          pvVar6 = TlsGetValue(dwTlsIndex);
          puVar9 = *(undefined4 **)((int)pvVar6 + 4);
          if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar9) {
            return param_1;
          }
          *puVar9 = &DAT_00f2f250;
          uVar3 = rdtsc();
          local_24 = (undefined4)uVar3;
          goto LAB_00a5d887;
        }
      }
      iVar8 = iVar8 + -1;
      pfVar7 = pfVar7 + -4;
    } while (-1 < iVar8);
    if (0.0 <= fVar2) {
      fVar1 = param_3[0x10];
      *param_3 = local_20;
      *param_1 = 1;
      param_3[1] = local_1c;
      param_3[2] = local_18;
      param_3[3] = local_14;
      param_3[4] = fVar2;
      param_3[(int)fVar1 + 8] = -NAN;
      pvVar6 = TlsGetValue(DAT_0195b8f8);
      puVar9 = *(undefined4 **)((int)pvVar6 + 4);
      if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar9) {
        return param_1;
      }
      *puVar9 = &DAT_00f2f250;
      uVar3 = rdtsc();
      local_24 = (undefined4)uVar3;
      goto LAB_00a5d887;
    }
  }
  *param_1 = 0;
  pvVar6 = TlsGetValue(dwTlsIndex);
  puVar9 = *(undefined4 **)((int)pvVar6 + 4);
  if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar9) {
    return param_1;
  }
  *puVar9 = &DAT_00f2f250;
  uVar3 = rdtsc();
  local_24 = (undefined4)uVar3;
LAB_00a5d887:
  puVar9[1] = local_24;
  *(undefined4 **)((int)pvVar6 + 4) = puVar9 + 3;
  return param_1;
}



// 00a5d8a0  hkPackedConvexVerticesShape::vf01

void hkPackedConvexVerticesShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("PackedCvxVerts",1);
  if (-1 < *(int *)(in_ECX + 0x1c)) {
    (**(code **)(*param_1 + 8))
              ("Verts",1,*(undefined4 *)(in_ECX + 0x14),*(int *)(in_ECX + 0x18) << 4,
               *(int *)(in_ECX + 0x1c) << 4);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a5d940  Mesh_ComputeBoundsAndCopyVerts

/* AI guess (low): Math_CopyTransformedVerts - Transform and copy vertex data via TLS buffer;
   truncated
   AI name (med): computes bounding box then copies transformed vertex data */

void Mesh_ComputeBoundsAndCopyVerts(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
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
  uint uVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  void *_Src;
  int in_ECX;
  uint uVar22;
  undefined4 *puVar23;
  float *pfVar24;
  int iVar25;
  undefined1 *puVar26;
  int iVar27;
  undefined4 *local_78;
  undefined4 *local_74;
  int local_70;
  int local_6c;
  undefined1 local_64;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  ComputeBoundingBox(param_1,param_3,param_2,&local_30);
  *(float *)(in_ECX + 0x20) = local_30;
  uVar17 = param_3 + 3 & 0xfffffffc;
  *(float *)(in_ECX + 0x24) = local_2c;
  *(float *)(in_ECX + 0x28) = local_28;
  *(float *)(in_ECX + 0x2c) = local_24;
  *(float *)(in_ECX + 0x30) = local_20 - local_30;
  *(float *)(in_ECX + 0x34) = local_1c - local_2c;
  *(float *)(in_ECX + 0x38) = local_18 - local_28;
  *(float *)(in_ECX + 0x3c) = local_14 - local_24;
  *(uint *)(in_ECX + 0x2c) = param_3 | 0x3f000000;
  piVar18 = TlsGetValue(DAT_0195b754);
  iVar19 = piVar18[8];
  iVar25 = (uVar17 + 1) * 0x10;
  uVar22 = iVar19 + iVar25;
  if ((uint)piVar18[0xb] < uVar22) {
    iVar19 = (**(code **)(*piVar18 + 0x14))(iVar25);
  }
  else {
    piVar18[8] = uVar22;
  }
  local_70 = 0;
  if (3 < (int)param_3) {
    local_78 = (undefined4 *)(param_1 + 8);
    local_74 = (undefined4 *)(param_2 * 3 + 8 + param_1);
    local_6c = (param_3 - 4 >> 2) + 1;
    local_70 = local_6c * 4;
    puVar23 = (undefined4 *)(param_1 + 8 + param_2);
    puVar20 = (undefined4 *)(iVar19 + 0x18);
    while( true ) {
      puVar20[-6] = *(undefined4 *)((-8 - param_2) + (int)puVar23);
      puVar20[-5] = *(undefined4 *)((-4 - param_2) + (int)puVar23);
      puVar20[-4] = *local_78;
      local_78 = local_78 + param_2;
      puVar20[-2] = puVar23[-2];
      puVar20[-1] = puVar23[-1];
      *puVar20 = *puVar23;
      puVar20[2] = *(undefined4 *)(param_2 + -8 + (int)puVar23);
      puVar20[3] = *(undefined4 *)(param_2 + -4 + (int)puVar23);
      puVar1 = (undefined4 *)((int)puVar23 + param_2);
      puVar23 = puVar23 + param_2;
      puVar20[4] = *puVar1;
      puVar20[6] = local_74[-2];
      puVar20[7] = local_74[-1];
      puVar20[8] = *local_74;
      local_74 = local_74 + param_2;
      local_6c = local_6c + -1;
      if (local_6c == 0) break;
      puVar20 = puVar20 + 0x10;
    }
  }
  if (local_70 < (int)param_3) {
    puVar23 = (undefined4 *)(local_70 * param_2 + 8 + param_1);
    iVar25 = param_3 - local_70;
    puVar20 = (undefined4 *)(local_70 * 0x10 + 8 + iVar19);
    do {
      puVar20[-2] = puVar23[-2];
      puVar20[-1] = puVar23[-1];
      uVar2 = *puVar23;
      puVar23 = (undefined4 *)((int)puVar23 + param_2);
      iVar25 = iVar25 + -1;
      *puVar20 = uVar2;
      puVar20 = puVar20 + 4;
    } while (iVar25 != 0);
  }
  uVar22 = param_3;
  if (3 < (int)(uVar17 - param_3)) {
    iVar25 = param_3 * 0x10 + iVar19;
    iVar27 = ((uVar17 - param_3) - 4 >> 2) + 1;
    uVar22 = param_3 + iVar27 * 4;
    puVar23 = (undefined4 *)(iVar25 + 0x18);
    do {
      iVar27 = iVar27 + -1;
      puVar23[-6] = *(undefined4 *)(iVar25 + -0x10);
      puVar23[-5] = *(undefined4 *)(iVar25 + -0xc);
      puVar23[-4] = *(undefined4 *)(iVar25 + -8);
      puVar23[-3] = *(undefined4 *)(iVar25 + -4);
      puVar23[-2] = *(undefined4 *)(iVar25 + -0x10);
      puVar23[-1] = *(undefined4 *)(iVar25 + -0xc);
      *puVar23 = *(undefined4 *)(iVar25 + -8);
      puVar23[1] = *(undefined4 *)(iVar25 + -4);
      puVar23[2] = *(undefined4 *)(iVar25 + -0x10);
      puVar23[3] = *(undefined4 *)(iVar25 + -0xc);
      puVar23[4] = *(undefined4 *)(iVar25 + -8);
      puVar23[5] = *(undefined4 *)(iVar25 + -4);
      puVar23[6] = *(undefined4 *)(iVar25 + -0x10);
      puVar23[7] = *(undefined4 *)(iVar25 + -0xc);
      puVar23[8] = *(undefined4 *)(iVar25 + -8);
      puVar23[9] = *(undefined4 *)(iVar25 + -4);
      puVar23 = puVar23 + 0x10;
    } while (iVar27 != 0);
  }
  if ((int)uVar22 < (int)uVar17) {
    puVar23 = (undefined4 *)(param_3 * 0x10 + -0x10 + iVar19);
    iVar25 = uVar17 - uVar22;
    puVar20 = (undefined4 *)(uVar22 * 0x10 + 8 + iVar19);
    do {
      iVar25 = iVar25 + -1;
      puVar20[-2] = *puVar23;
      puVar20[-1] = puVar23[1];
      *puVar20 = puVar23[2];
      puVar20[1] = puVar23[3];
      puVar20 = puVar20 + 4;
    } while (iVar25 != 0);
  }
  fVar11 = (1.0 / *(float *)(in_ECX + 0x30)) * 255.0;
  fVar12 = (1.0 / *(float *)(in_ECX + 0x34)) * 255.0;
  fVar13 = (1.0 / *(float *)(in_ECX + 0x38)) * 255.0;
  fVar14 = *(float *)(in_ECX + 0x30) * 0.0019607844 - *(float *)(in_ECX + 0x20);
  fVar15 = *(float *)(in_ECX + 0x34) * 0.0019607844 - *(float *)(in_ECX + 0x24);
  fVar16 = *(float *)(in_ECX + 0x38) * 0.0019607844 - *(float *)(in_ECX + 0x28);
  piVar18 = TlsGetValue(DAT_0195b754);
  _Src = (void *)piVar18[8];
  uVar21 = ((int)(uVar17 + ((int)(param_3 + 3) >> 0x1f & 3U)) >> 2) * 0xc + 0x10U & 0xfffffff0;
  uVar22 = (int)_Src + uVar21;
  if ((uint)piVar18[0xb] < uVar22) {
    _Src = (void *)(**(code **)(*piVar18 + 0x14))(uVar21);
  }
  else {
    piVar18[8] = uVar22;
  }
  iVar25 = 0;
  if (0 < (int)uVar17) {
    pfVar24 = (float *)(iVar19 + 0x18);
    iVar25 = (uVar17 - 1 >> 2) + 1;
    puVar26 = (undefined1 *)((int)_Src + 2);
    iVar27 = iVar25;
    do {
      fVar3 = pfVar24[-5];
      fVar4 = pfVar24[-4];
      fVar5 = pfVar24[-2];
      fVar6 = pfVar24[-1];
      fVar7 = *pfVar24;
      fVar8 = pfVar24[2];
      fVar9 = pfVar24[3];
      fVar10 = pfVar24[4];
      local_30 = (pfVar24[6] + fVar14) * fVar11;
      local_2c = (pfVar24[7] + fVar15) * fVar12;
      local_28 = (pfVar24[8] + fVar16) * fVar13;
      local_64 = (undefined1)(int)ROUND((pfVar24[-6] + fVar14) * fVar11);
      puVar26[-2] = local_64;
      local_64 = (undefined1)(int)ROUND((fVar5 + fVar14) * fVar11);
      puVar26[-1] = local_64;
      local_64 = (undefined1)(int)ROUND((fVar8 + fVar14) * fVar11);
      *puVar26 = local_64;
      local_64 = (undefined1)(int)ROUND(local_30);
      puVar26[1] = local_64;
      local_64 = (undefined1)(int)ROUND((fVar3 + fVar15) * fVar12);
      puVar26[2] = local_64;
      local_64 = (undefined1)(int)ROUND((fVar6 + fVar15) * fVar12);
      puVar26[3] = local_64;
      local_64 = (undefined1)(int)ROUND((fVar9 + fVar15) * fVar12);
      puVar26[4] = local_64;
      local_64 = (undefined1)(int)ROUND(local_2c);
      puVar26[5] = local_64;
      local_64 = (undefined1)(int)ROUND((fVar4 + fVar16) * fVar13);
      puVar26[6] = local_64;
      pfVar24 = pfVar24 + 0x10;
      local_64 = (undefined1)(int)ROUND((fVar7 + fVar16) * fVar13);
      puVar26[7] = local_64;
      local_64 = (undefined1)(int)ROUND((fVar10 + fVar16) * fVar13);
      puVar26[8] = local_64;
      iVar27 = iVar27 + -1;
      local_64 = (undefined1)(int)ROUND(local_28);
      puVar26[9] = local_64;
      puVar26 = puVar26 + 0xc;
    } while (iVar27 != 0);
  }
  memcpy((void *)(in_ECX + 0x40),_Src,iVar25 * 0xc);
  piVar18 = TlsGetValue(DAT_0195b754);
  piVar18[8] = (int)_Src;
  if (_Src == (void *)piVar18[10]) {
    (**(code **)(*piVar18 + 0x18))(_Src);
  }
  piVar18 = TlsGetValue(DAT_0195b754);
  piVar18[8] = iVar19;
  if (iVar19 == piVar18[10]) {
    (**(code **)(*piVar18 + 0x18))(iVar19);
  }
  return;
}



// 00a5e5e0  TLS_GetPerThreadPtr

/* AI name (med): Reads TLS slot and helper */

int * TLS_GetPerThreadPtr(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar1 << 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar4 = Alloc_FreeSized(param_1[1] << 4,0x15);
    *in_ECX = iVar4;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar8 = param_1[1];
  iVar2 = *in_ECX;
  iVar4 = 0;
  in_ECX[1] = iVar8;
  iVar3 = *param_1;
  if (3 < iVar8) {
    iVar7 = (iVar8 - 4U >> 2) + 1;
    iVar4 = iVar7 * 4;
    puVar5 = (undefined4 *)(iVar2 + 0x14);
    puVar6 = (undefined4 *)(iVar3 + 0x1c);
    do {
      puVar5[-5] = puVar6[-7];
      iVar7 = iVar7 + -1;
      puVar5[-4] = puVar6[-6];
      puVar5[-3] = puVar6[-5];
      puVar5[-2] = puVar6[-4];
      puVar5[-1] = puVar6[-3];
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar3 - iVar2));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5[3] = puVar6[1];
      puVar5[4] = puVar6[2];
      puVar5[5] = puVar6[3];
      puVar5[6] = puVar6[4];
      puVar5[7] = puVar6[5];
      puVar5[8] = puVar6[6];
      puVar5[9] = puVar6[7];
      puVar5[10] = puVar6[8];
      puVar5 = puVar5 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (iVar7 != 0);
  }
  if (iVar4 < iVar8) {
    iVar8 = iVar8 - iVar4;
    puVar5 = (undefined4 *)(iVar4 * 0x10 + 4 + iVar2);
    puVar6 = (undefined4 *)(iVar4 * 0x10 + 0xc + iVar3);
    do {
      puVar5[-1] = puVar6[-3];
      iVar8 = iVar8 + -1;
      *puVar5 = *(undefined4 *)((iVar3 - iVar2) + -0x10 + (int)(puVar5 + 4));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while (iVar8 != 0);
  }
  return in_ECX;
}



// 00a5e880  hkPackedConvexVerticesShape::vf05

undefined4 hkPackedConvexVerticesShape::vf05(void)

{
  return 0x100;
}



// 00a5e890  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],iVar1 << 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a5e8d0  hkPackedConvexVerticesShape::vf00

void hkPackedConvexVerticesShape::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],iVar1 << 4,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a5ea30  hkNullCollisionFilter::vf01

void hkNullCollisionFilter::vf01(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a5ea40  hkNullCollisionFilter::vf00

void hkNullCollisionFilter::vf00(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a5ea50  hkNullCollisionFilter::vf00

void hkNullCollisionFilter::vf00(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a5ea60  hkNullCollisionFilter::vf01

void hkNullCollisionFilter::vf01(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a5ea70  hkNullCollisionFilter::vf00

void hkNullCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00a5ea80  hkNullCollisionFilter::vf01

void hkNullCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00a5ea90  hkNullCollisionFilter::vf01

void hkNullCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00a5eaa0  hkNullCollisionFilter::vf00

void hkNullCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00a5eab0  hkNullCollisionFilter::vf00

void hkNullCollisionFilter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[2] = vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = vftable;
  in_ECX[5] = vftable;
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a5eb30  hkMultiSphereShape::vf08

undefined4 hkMultiSphereShape::vf08(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x10);
}



// 00a5eb40  hkMultiSphereShape::vf01

void hkMultiSphereShape::vf01(int *param_1)

{
  (**(code **)(*param_1 + 4))("MultiSphere",1);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a5eb70  Havok::hk_00a5eb70

int Havok::hk_00a5eb70(int param_1,int param_2,int param_3,int param_4,float *param_5)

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
  float *in_ECX;
  int iVar15;
  float *pfVar16;
  int iVar17;
  float local_34;
  
  local_34 = in_ECX[4];
  iVar17 = -1;
  iVar15 = 0;
  if (3 < param_4) {
    pfVar16 = (float *)(param_2 + 8);
    do {
      if (pfVar16[-2] < local_34) {
        local_34 = pfVar16[-2];
        iVar17 = iVar15;
      }
      if (pfVar16[-1] < local_34) {
        local_34 = pfVar16[-1];
        iVar17 = iVar15 + 1;
      }
      if (*pfVar16 < local_34) {
        local_34 = *pfVar16;
        iVar17 = iVar15 + 2;
      }
      if (pfVar16[1] < local_34) {
        local_34 = pfVar16[1];
        iVar17 = iVar15 + 3;
      }
      iVar15 = iVar15 + 4;
      pfVar16 = pfVar16 + 4;
    } while (iVar15 < param_4 + -3);
  }
  for (; iVar15 < param_4; iVar15 = iVar15 + 1) {
    if (*(float *)(param_2 + iVar15 * 4) < local_34) {
      local_34 = *(float *)(param_2 + iVar15 * 4);
      iVar17 = iVar15;
    }
  }
  iVar15 = -1;
  if (iVar17 != -1) {
    in_ECX[(int)in_ECX[0x10] + 8] = -NAN;
    fVar13 = *(float *)(param_3 + iVar17 * 4);
    in_ECX[4] = local_34;
    iVar15 = (int)fVar13 * 0x10;
    pfVar16 = (float *)(iVar15 + param_1);
    fVar1 = param_5[5];
    fVar2 = pfVar16[1];
    fVar3 = param_5[6];
    fVar4 = pfVar16[2];
    fVar5 = param_5[7];
    fVar6 = pfVar16[3];
    fVar7 = param_5[1];
    fVar8 = pfVar16[1];
    fVar9 = param_5[2];
    fVar10 = pfVar16[2];
    fVar11 = param_5[3];
    fVar12 = pfVar16[3];
    fVar14 = 1.0 - local_34;
    *in_ECX = (*param_5 - *pfVar16) * fVar14 +
              (param_5[4] - *(float *)(iVar15 + param_1)) * local_34;
    in_ECX[1] = (fVar7 - fVar8) * fVar14 + (fVar1 - fVar2) * local_34;
    in_ECX[2] = (fVar9 - fVar10) * fVar14 + (fVar3 - fVar4) * local_34;
    in_ECX[3] = fVar14 * (fVar11 - fVar12) + (fVar5 - fVar6) * local_34;
    fVar1 = 1.0 / pfVar16[3];
    in_ECX[5] = fVar13;
    *in_ECX = *in_ECX * fVar1;
    in_ECX[1] = in_ECX[1] * fVar1;
    in_ECX[2] = in_ECX[2] * fVar1;
    in_ECX[3] = fVar1 * in_ECX[3];
    iVar15 = iVar17;
  }
  return iVar15;
}



// 00a5ee60  hkMultiSphereShape::vf06

void hkMultiSphereShape::vf06(float *param_1,float param_2,float *param_3)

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
  float *pfVar16;
  int in_ECX;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_90 [35];
  
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = param_1[4];
  fVar8 = param_1[5];
  fVar9 = param_1[6];
  fVar10 = param_1[8];
  fVar11 = param_1[9];
  fVar12 = param_1[10];
  fVar13 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar15 = param_1[0xe];
  iVar19 = *(int *)(in_ECX + 0x10);
  iVar18 = iVar19 + -1;
  pfVar16 = local_90 + iVar18 * 4 + 2;
  pfVar17 = (float *)(iVar18 * 0x10 + 0x28 + in_ECX);
  do {
    fVar1 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    pfVar16[-2] = fVar13 + fVar3 * fVar10 + fVar1 * fVar4 + fVar2 * fVar7;
    pfVar16[-1] = fVar11 * fVar3 + fVar5 * fVar1 + fVar8 * fVar2 + fVar14;
    *pfVar16 = fVar3 * fVar12 + fVar1 * fVar6 + fVar9 * fVar2 + fVar15;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  local_f0 = 3.40282e+38;
  local_ec = 3.40282e+38;
  local_e8 = 3.40282e+38;
  local_e4 = 3.40282e+38;
  local_e0 = -3.40282e+38;
  local_dc = -3.40282e+38;
  local_d8 = -3.40282e+38;
  local_d4 = -3.40282e+38;
  if (0 < iVar19) {
    pfVar16 = local_90 + 2;
    pfVar17 = (float *)(in_ECX + 0x2c);
    do {
      fVar4 = *pfVar17;
      if (pfVar16[-2] - fVar4 <= local_f0) {
        local_f0 = pfVar16[-2] - fVar4;
      }
      if (pfVar16[-1] - fVar4 <= local_ec) {
        local_ec = pfVar16[-1] - fVar4;
      }
      if (*pfVar16 - fVar4 <= local_e8) {
        local_e8 = *pfVar16 - fVar4;
      }
      if (pfVar16[1] - fVar4 <= local_e4) {
        local_e4 = pfVar16[1] - fVar4;
      }
      if (local_e0 <= pfVar16[-2] + fVar4) {
        local_e0 = pfVar16[-2] + fVar4;
      }
      if (local_dc <= pfVar16[-1] + fVar4) {
        local_dc = pfVar16[-1] + fVar4;
      }
      if (local_d8 <= *pfVar16 + fVar4) {
        local_d8 = *pfVar16 + fVar4;
      }
      if (local_d4 <= fVar4 + pfVar16[1]) {
        local_d4 = fVar4 + pfVar16[1];
      }
      pfVar17 = pfVar17 + 4;
      pfVar16 = pfVar16 + 4;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  *param_3 = local_f0 - param_2;
  param_3[1] = local_ec - param_2;
  param_3[2] = local_e8 - param_2;
  param_3[3] = local_e4 - param_2;
  param_3[4] = local_e0 + param_2;
  param_3[5] = local_dc + param_2;
  param_3[6] = local_d8 + param_2;
  param_3[7] = param_2 + local_d4;
  return;
}



// 00a5f160  hkMultiSphereShape::vf09

void hkMultiSphereShape::vf09(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    puVar1 = (undefined4 *)(in_ECX + 0x28);
    puVar2 = (undefined4 *)(param_1 + 8);
    do {
      iVar3 = iVar3 + 1;
      puVar2[-2] = puVar1[-2];
      puVar2[-1] = puVar1[-1];
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar1 = puVar1 + 4;
      puVar2 = puVar2 + 4;
    } while (iVar3 < *(int *)(in_ECX + 0x10));
  }
  return;
}



// 00a5f1a0  Havok::hk_00a5f1a0

int Havok::hk_00a5f1a0(float *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *in_EAX;
  LPVOID pvVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
  int local_54;
  
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = "TtrcMultiSpher";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  iVar11 = 0;
  local_54 = 0;
  if (0 < param_3) {
    pfVar12 = (float *)(param_2 + 8);
    param_4 = param_4 - (int)in_EAX;
    do {
      fVar3 = *param_1 - pfVar12[-2];
      fVar4 = param_1[1] - pfVar12[-1];
      fVar5 = param_1[2] - *pfVar12;
      fVar6 = (param_1[4] - pfVar12[-2]) - fVar3;
      fVar8 = (param_1[5] - pfVar12[-1]) - fVar4;
      fVar9 = (param_1[6] - *pfVar12) - fVar5;
      fVar7 = fVar9 * fVar5 + fVar6 * fVar3 + fVar8 * fVar4;
      fVar7 = fVar7 + fVar7;
      if (fVar7 < 0.0) {
        fVar6 = fVar6 * fVar6 + fVar8 * fVar8 + fVar9 * fVar9;
        fVar3 = fVar7 * fVar7 -
                fVar6 * 4.0 *
                ((fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5) - pfVar12[1] * pfVar12[1]);
        if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
          fVar13 = (float10)_CIsqrt();
          fVar3 = (-fVar7 - (float)fVar13) * 0.5;
          if (((NAN(fVar6) || NAN(fVar3)) || fVar6 < fVar3 == (fVar6 == fVar3)) && (0.0 <= fVar3)) {
            local_54 = local_54 + 1;
            *(float *)(param_4 + -4 + (int)(in_EAX + 1)) = fVar3 / fVar6;
            *in_EAX = iVar11;
            in_EAX = in_EAX + 1;
          }
        }
      }
      iVar11 = iVar11 + 1;
      pfVar12 = pfVar12 + 4;
    } while (iVar11 < param_3);
  }
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  return local_54;
}



// 00a5f430  hkMultiSphereShape::vf07

void hkMultiSphereShape::vf07(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  uVar1 = Havok::hk_00a5f1a0(param_2,in_ECX + 0x20,*(undefined4 *)(in_ECX + 0x10),local_20);
  iVar2 = Havok::hk_00a5eb70(in_ECX + 0x20,local_20,local_40,uVar1,param_2);
  *(bool *)param_1 = iVar2 != -1;
  return;
}



// 00a5f480  hkMultiSphereShape::vf03

void hkMultiSphereShape::vf03(undefined4 param_1,int param_2,undefined4 *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_80;
  undefined4 local_60;
  undefined4 auStack_54 [8];
  undefined4 auStack_34 [12];
  
  for (iVar6 = Havok::hk_00a5f1a0(param_1,in_ECX + 0x20,*(undefined4 *)(in_ECX + 0x10),
                                  auStack_54 + 1); iVar6 != 0; iVar6 = iVar6 + -1) {
    local_8c = 0xffffffff;
    local_80 = 0xffffffff;
    local_90 = 0x3f800000;
    local_60 = 0;
    iVar7 = Havok::hk_00a5eb70(in_ECX + 0x20,auStack_54 + 1,auStack_34 + 1,iVar6,param_1);
    pfVar1 = *(float **)(param_2 + 8);
    fVar3 = local_98 * pfVar1[8];
    fVar5 = local_a0 * pfVar1[1];
    fVar4 = pfVar1[9] * local_98;
    local_98 = pfVar1[6] * local_9c + pfVar1[2] * local_a0 + pfVar1[10] * local_98;
    local_94 = 0;
    local_a0 = pfVar1[4] * local_9c + *pfVar1 * local_a0 + fVar3;
    local_9c = fVar4 + local_9c * pfVar1[5] + fVar5;
    (**(code **)*param_3)(param_2,&local_a0);
    uVar2 = auStack_34[iVar6];
    auStack_54[iVar7 + 1] = auStack_54[iVar6];
    auStack_34[iVar7 + 1] = uVar2;
  }
  return;
}



// 00a5f620  hkMultiSphereShape::vf00

void hkMultiSphereShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a5f670  hkMultiRayShape::vf03

void hkMultiRayShape::vf03(void)

{
  return;
}



// 00a5f680  hkMultiRayShape::vf07

void hkMultiRayShape::vf07(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



// 00a5f690  hkMultiRayShape::vf01

void hkMultiRayShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("MultiRay",1);
  if (-1 < *(int *)(in_ECX + 0x18)) {
    (**(code **)(*param_1 + 8))
              (&DAT_00fcd550,1,*(undefined4 *)(in_ECX + 0x10),*(int *)(in_ECX + 0x14) << 5,
               *(int *)(in_ECX + 0x18) << 5);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a5f720  hkMultiRayShape::ctor_dtor

void hkMultiRayShape::ctor_dtor(float *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  undefined4 *in_ECX;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float *local_30;
  int local_28;
  
  in_ECX[2] = 0;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[3] = 0x14;
  *in_ECX = vftable;
  piVar1 = in_ECX + 4;
  *piVar1 = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0x80000000;
  in_ECX[7] = param_3;
  iVar6 = in_ECX[5];
  iVar2 = iVar6 + param_2;
  if ((int)(in_ECX[6] & 0x3fffffff) < iVar2) {
    iVar11 = (in_ECX[6] & 0x3fffffff) * 2;
    if (iVar11 <= iVar2) {
      iVar11 = iVar2;
    }
    Buffer_ReallocWithCopy(piVar1,iVar11,0x20);
  }
  local_30 = (float *)(iVar6 * 0x20 + *piVar1);
  in_ECX[5] = iVar6 + param_2;
  local_28 = param_2 + -1;
  if (-1 < local_28) {
    pfVar12 = local_30 + 6;
    pfVar13 = param_1 + 6;
    do {
      *local_30 = *param_1;
      pfVar12[-5] = pfVar13[-5];
      pfVar12[-4] = pfVar13[-4];
      pfVar12[-3] = pfVar13[-3];
      pfVar12[-2] = pfVar13[-2];
      pfVar12[-1] = pfVar13[-1];
      *pfVar12 = *pfVar13;
      pfVar12[1] = pfVar13[1];
      fVar7 = pfVar12[-2] - *local_30;
      fVar8 = pfVar12[-1] - pfVar12[-5];
      fVar9 = *pfVar12 - pfVar12[-4];
      fVar3 = pfVar12[1];
      fVar4 = pfVar12[-3];
      fVar14 = (float10)_CIsqrt();
      pfVar12[-3] = (float)fVar14;
      fVar10 = 0.0;
      if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 != 0.0) {
        fVar14 = (float10)_CIsqrt();
        fVar10 = 1.0 / (float)fVar14;
      }
      local_30 = local_30 + 8;
      param_1 = param_1 + 8;
      pfVar13 = pfVar13 + 8;
      fVar5 = (float)in_ECX[7];
      pfVar12[-2] = pfVar12[-2] + fVar5 * fVar10 * fVar7;
      pfVar12[-1] = pfVar12[-1] + fVar10 * fVar8 * fVar5;
      *pfVar12 = *pfVar12 + fVar10 * fVar9 * fVar5;
      pfVar12[1] = pfVar12[1] + fVar5 * fVar10 * (fVar3 - fVar4);
      pfVar12 = pfVar12 + 8;
      local_28 = local_28 + -1;
    } while (-1 < local_28);
  }
  return;
}



// 00a5f920  hkMultiRayShape::vf06

void hkMultiRayShape::vf06(float *param_1,undefined4 param_2,float *param_3)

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
  int in_ECX;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  undefined1 *local_220;
  int local_21c;
  int local_218;
  undefined1 local_210 [524];
  
  iVar4 = *(int *)(in_ECX + 0x14);
  local_220 = local_210;
  local_21c = 0;
  local_218 = -0x7ffffff0;
  if (0x10 < iVar4) {
    iVar20 = 0x20;
    if (0x1f < iVar4) {
      iVar20 = iVar4;
    }
    Buffer_ReallocWithCopy(&local_220,iVar20,0x20);
  }
  iVar17 = local_218;
  fVar5 = *param_1;
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  fVar8 = param_1[4];
  fVar9 = param_1[6];
  fVar10 = param_1[5];
  fVar11 = param_1[8];
  fVar12 = param_1[10];
  fVar13 = param_1[9];
  fVar14 = param_1[0xc];
  fVar15 = param_1[0xe];
  fVar16 = param_1[0xd];
  iVar20 = *(int *)(in_ECX + 0x14) * 2 + -1;
  pfVar19 = (float *)(local_220 + iVar20 * 0x10 + 8);
  pfVar18 = (float *)(iVar20 * 0x10 + 8 + *(int *)(in_ECX + 0x10));
  do {
    fVar1 = pfVar18[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar18[-1];
    fVar3 = *pfVar18;
    pfVar19[-2] = fVar14 + fVar3 * fVar11 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar19[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar19 = fVar3 * fVar12 + fVar1 * fVar7 + fVar9 * fVar2 + fVar15;
    pfVar19[1] = 0.0;
    pfVar19 = pfVar19 + -4;
    pfVar18 = pfVar18 + -4;
  } while (-1 < iVar20);
  local_270 = 3.40282e+38;
  local_26c = 3.40282e+38;
  local_268 = 3.40282e+38;
  local_264 = 3.40282e+38;
  local_260 = -3.40282e+38;
  local_25c = -3.40282e+38;
  local_258 = -3.40282e+38;
  local_254 = -3.40282e+38;
  if (0 < iVar4) {
    pfVar19 = (float *)(local_220 + 0x18);
    iVar20 = iVar4;
    do {
      if (pfVar19[-2] <= local_270) {
        local_270 = pfVar19[-2];
      }
      if (pfVar19[-1] <= local_26c) {
        local_26c = pfVar19[-1];
      }
      if (*pfVar19 <= local_268) {
        local_268 = *pfVar19;
      }
      if (pfVar19[1] <= local_264) {
        local_264 = pfVar19[1];
      }
      if (pfVar19[-6] <= local_270) {
        local_270 = pfVar19[-6];
      }
      if (pfVar19[-5] <= local_26c) {
        local_26c = pfVar19[-5];
      }
      if (pfVar19[-4] <= local_268) {
        local_268 = pfVar19[-4];
      }
      if (pfVar19[-3] <= local_264) {
        local_264 = pfVar19[-3];
      }
      if (local_260 <= pfVar19[-2]) {
        local_260 = pfVar19[-2];
      }
      if (local_25c <= pfVar19[-1]) {
        local_25c = pfVar19[-1];
      }
      if (local_258 <= *pfVar19) {
        local_258 = *pfVar19;
      }
      if (local_254 <= pfVar19[1]) {
        local_254 = pfVar19[1];
      }
      if (local_260 <= pfVar19[-6]) {
        local_260 = pfVar19[-6];
      }
      if (local_25c <= pfVar19[-5]) {
        local_25c = pfVar19[-5];
      }
      if (local_258 <= pfVar19[-4]) {
        local_258 = pfVar19[-4];
      }
      if (local_254 <= pfVar19[-3]) {
        local_254 = pfVar19[-3];
      }
      pfVar19 = pfVar19 + 8;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  *param_3 = local_270;
  param_3[1] = local_26c;
  param_3[2] = local_268;
  param_3[3] = local_264;
  param_3[4] = local_260;
  param_3[5] = local_25c;
  param_3[6] = local_258;
  param_3[7] = local_254;
  if (-1 < local_218) {
    local_21c = iVar4;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_220,iVar17 << 5,0x15);
  }
  return;
}



// 00a5fe80  Arena_FreeIndexed

/* AI guess (low): Arena_FreeIndexed - TLS arena free with index shifted by five
   AI name (med): TLS arena free with index shifted by five */

void Arena_FreeIndexed(void)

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



// 00a5feb0  Dtor_FreeTlsBuffer

/* AI name (med): Frees thread-local buffer when index is valid */

void Dtor_FreeTlsBuffer(void)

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



// 00a5ff20  hkBaseObject::ctor_dtor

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



// 00a5ff60  Buffer_FreeTlsBlock

/* AI guess (low): Buffer_FreeTlsBlock - Frees TLS-backed buffer when index valid
   AI name (med): frees TLS-backed buffer when index valid, duplicate variant */

void Buffer_FreeTlsBlock(void)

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



// 00a5ff90  hkMultiRayShape::vf00

void hkMultiRayShape::vf00(byte param_1)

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
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a600b0  hkMoppEmbeddedShape::vf01

void hkMoppEmbeddedShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("MoppEmbeddedShape",1);
  (**(code **)(*param_1 + 8))
            (&DAT_00fcd5cc,1,*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),0);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a60100  hkMoppEmbeddedShape::vf08

void hkMoppEmbeddedShape::vf08(void)

{
  return;
}



// 00a60110  hkMoppEmbeddedShape::vf09

void hkMoppEmbeddedShape::vf09(void)

{
  return;
}



// 00a60120  hkMoppEmbeddedShape::vf01

int hkMoppEmbeddedShape::vf01(void)

{
  int iVar1;
  int in_ECX;
  undefined1 *puVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(in_ECX + 0xc) >> 9;
  iVar1 = 0;
  if (uVar3 != 0) {
    puVar2 = (undefined1 *)(*(int *)(in_ECX + 8) + 4);
    do {
      iVar1 = iVar1 + (uint)CONCAT11(puVar2[-1],*puVar2);
      uVar3 = uVar3 - 1;
      puVar2 = puVar2 + 0x200;
    } while (uVar3 != 0);
  }
  return iVar1;
}



// 00a60150  hkMoppEmbeddedShape::vf02

int hkMoppEmbeddedShape::vf02(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  iVar2 = *(int *)(in_ECX + 8);
  uVar3 = 0;
  if (CONCAT11(*(undefined1 *)(iVar2 + 3),*(undefined1 *)(iVar2 + 4)) == 0) {
    uVar4 = uVar3;
    puVar5 = (undefined1 *)(iVar2 + 4);
    do {
      uVar3 = uVar4 + 1;
      puVar6 = puVar5 + 0x200;
      if (uVar4 == *(uint *)(in_ECX + 0xc) >> 9) {
        return -1;
      }
      puVar1 = puVar5 + 0x1ff;
      uVar4 = uVar3;
      puVar5 = puVar6;
    } while (CONCAT11(*puVar1,*puVar6) == 0);
  }
  return uVar3 << 8;
}



// 00a601a0  hkMoppEmbeddedShape::vf03

uint hkMoppEmbeddedShape::vf03(uint param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  uVar2 = param_1 >> 8;
  uVar3 = (param_1 & 0xff) + 1;
  iVar4 = uVar2 * 0x200 + *(int *)(in_ECX + 8);
  if (CONCAT11(*(undefined1 *)(iVar4 + 3),*(undefined1 *)(iVar4 + 4)) <= uVar3) {
    uVar3 = 0;
    puVar5 = (undefined1 *)(iVar4 + 4);
    do {
      uVar2 = uVar2 + 1;
      puVar6 = puVar5 + 0x200;
      if (uVar2 == *(uint *)(in_ECX + 0xc) >> 9) {
        return 0xffffffff;
      }
      puVar1 = puVar5 + 0x1ff;
      puVar5 = puVar6;
    } while (CONCAT11(*puVar1,*puVar6) == 0);
  }
  return uVar2 << 8 | uVar3;
}



// 00a60290  BBox_ComputeFromPoints

/* AI name (med): accumulates min/max over points, sets half-extents */

void BBox_ComputeFromPoints(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  undefined4 uStack_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_210 [524];
  
  local_248 = 0.0;
  local_24c = 0.0;
  local_250 = 0.0;
  local_234 = 0.0;
  piVar1 = (int *)(in_ECX + 0x10);
  local_238 = 0.0;
  local_23c = 0.0;
  local_240 = 0.0;
  iVar2 = (**(code **)(*(int *)(in_ECX + 0x10) + 8))();
  if (iVar2 != -1) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x14))(iVar2,auStack_210);
    (**(code **)(*piVar3 + 0x18))(&DAT_01164200,*(undefined4 *)(in_ECX + 0x60),auStack_210 + -0x48);
    do {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x14))(iVar2);
      (**(code **)(*piVar3 + 0x18))(&DAT_01164200,*(undefined4 *)(in_ECX + 0x60),&local_238);
      if (0.0 <= unaff_EDI) {
        unaff_EDI = local_240;
      }
      if (0.0 <= unaff_ESI) {
        unaff_ESI = local_23c;
      }
      if (local_238 <= unaff_EBX) {
        unaff_EBX = local_238;
      }
      if (uStack_254 <= local_234) {
        uStack_254 = local_234;
      }
      if (local_250 <= fStack_230) {
        local_250 = fStack_230;
      }
      if (local_24c <= fStack_22c) {
        local_24c = fStack_22c;
      }
      if (local_248 <= fStack_228) {
        local_248 = fStack_228;
      }
      iVar2 = (**(code **)(*piVar1 + 0xc))(iVar2);
    } while (iVar2 != -1);
  }
  *(float *)(in_ECX + 0x20) = 0.0 - local_250;
  *(float *)(in_ECX + 0x24) = 0.0 - local_24c;
  *(float *)(in_ECX + 0x28) = local_238 - local_248;
  *(float *)(in_ECX + 0x2c) = local_234 - 0.0;
  *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) * 0.5;
  *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) * 0.5;
  *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) * 0.5;
  *(float *)(in_ECX + 0x2c) = *(float *)(in_ECX + 0x2c) * 0.5;
  *(float *)(in_ECX + 0x30) = local_250 + 0.0;
  *(float *)(in_ECX + 0x34) = local_24c + 0.0;
  *(float *)(in_ECX + 0x38) = local_238 + local_248;
  *(float *)(in_ECX + 0x3c) = local_234 + 0.0;
  *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x30) * 0.5;
  *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * 0.5;
  *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) * 0.5;
  *(float *)(in_ECX + 0x3c) = *(float *)(in_ECX + 0x3c) * 0.5;
  return;
}



// 00a604d0  hkMoppEmbeddedShape::vf04

undefined4 hkMoppEmbeddedShape::vf04(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) == 0) {
    return 0;
  }
  iVar1 = (param_1 >> 8) * 0x200 + *(int *)(in_ECX + 8);
  iVar1 = iVar1 + (uint)CONCAT11(*(undefined1 *)(iVar1 + 1),*(undefined1 *)(iVar1 + 2));
  return *(undefined4 *)
          ((uint)*(byte *)((param_1 & 0xff) + 0x20 +
                          iVar1 + (uint)*(byte *)(iVar1 + 0xd) * 5 +
                          (uint)*(byte *)(iVar1 + 0xc) * 6) * *(int *)(in_ECX + 0x5c) +
          *(int *)(in_ECX + 0x58));
}



// 00a605e0  hkMoppEmbeddedShape::vf0A

void hkMoppEmbeddedShape::vf0A(float *param_1,undefined4 param_2)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_40 = *(undefined4 *)(in_ECX + 0x40);
  local_3c = *(undefined4 *)(in_ECX + 0x44);
  local_38 = *(undefined4 *)(in_ECX + 0x48);
  local_34 = *(undefined4 *)(in_ECX + 0x4c);
  local_2c = *(undefined4 *)(in_ECX + 0x1c);
  local_28 = *(undefined4 *)(in_ECX + 0x1c);
  local_94 = 16777216.0 / *(float *)(in_ECX + 0x4c);
  fVar1 = *(float *)(in_ECX + 0x40);
  local_c0[1] = *(float *)(in_ECX + 0x44);
  local_c0[2] = *(float *)(in_ECX + 0x48);
  local_c0[3] = *(float *)(in_ECX + 0x4c);
  local_30 = *(undefined4 *)(in_ECX + 0x18);
  local_90[0] = fVar1;
  local_90[1] = local_c0[1];
  local_90[2] = local_c0[2];
  local_90[3] = local_c0[3];
  local_80 = local_94 + fVar1;
  local_7c = local_94 + local_c0[1];
  local_78 = local_c0[2] + local_94;
  local_74 = local_c0[3] + 0.0;
  pfVar3 = local_90;
  pfVar4 = local_c0;
  local_c0[0] = fVar1;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  if (fVar1 <= *param_1) {
    local_c0[0] = *param_1;
  }
  if (local_c0[1] <= param_1[1]) {
    local_c0[1] = param_1[1];
  }
  if (local_c0[2] <= param_1[2]) {
    local_c0[2] = param_1[2];
  }
  if (local_c0[3] <= param_1[3]) {
    local_c0[3] = param_1[3];
  }
  if (param_1[4] <= local_b0) {
    local_b0 = param_1[4];
  }
  if (param_1[5] <= local_ac) {
    local_ac = param_1[5];
  }
  if (param_1[6] <= local_a8) {
    local_a8 = param_1[6];
  }
  if (param_1[7] <= local_a4) {
    local_a4 = param_1[7];
  }
  Grid_ComputeCellRange(auStack_50,local_c0,param_2);
  return;
}



// 00a60780  hkMoppEmbeddedShape::vf06

void hkMoppEmbeddedShape::vf06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  Havok::hk_00a5c650(param_1,in_ECX + 0x20,in_ECX + 0x30,param_2,param_3);
  return;
}



// 00a607b0  hkMoppEmbeddedShape::vf07

char * hkMoppEmbeddedShape::vf07(char *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  undefined1 auStack_c0 [16];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_40;
  undefined4 local_3c;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcMopp";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  local_b0 = *(undefined4 *)(in_ECX + 0x40);
  local_9c = *(undefined4 *)(in_ECX + 0x1c);
  local_a0 = *(undefined4 *)(in_ECX + 0x18);
  local_ac = *(undefined4 *)(in_ECX + 0x44);
  local_40 = 0;
  local_a8 = *(undefined4 *)(in_ECX + 0x48);
  local_3c = 0;
  local_a4 = *(undefined4 *)(in_ECX + 0x4c);
  local_98 = local_9c;
  Havok::hk_00af19f0(param_1,in_ECX + 0x10,auStack_c0,param_2,param_3);
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
  if (*param_1 != '\0') {
    *(undefined4 *)(param_3 + 0x20 + *(int *)(param_3 + 0x40) * 4) = 0;
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return param_1;
}



// 00a608a0  hkMoppEmbeddedShape::vf03

void hkMoppEmbeddedShape::vf03(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  undefined1 local_d0 [4];
  undefined4 local_cc;
  undefined4 local_c8;
  int local_c4;
  undefined1 auStack_c0 [16];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_40;
  undefined4 local_3c;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcMopp";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_b0 = *(undefined4 *)(in_ECX + 0x40);
  local_a0 = *(undefined4 *)(in_ECX + 0x18);
  local_c4 = param_2;
  local_c8 = *(undefined4 *)(param_2 + 8);
  local_ac = *(undefined4 *)(in_ECX + 0x44);
  local_40 = 0;
  local_3c = 0;
  local_a8 = *(undefined4 *)(in_ECX + 0x48);
  local_cc = 0;
  local_9c = *(undefined4 *)(in_ECX + 0x1c);
  local_a4 = *(undefined4 *)(in_ECX + 0x4c);
  local_98 = local_9c;
  Havok::hk_00af1b60(in_ECX + 0x10,auStack_c0,param_1,local_d0,param_3);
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



// 00a60990  hkMoppEmbeddedShape::vf05

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * hkMoppEmbeddedShape::vf05(uint param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int3 iVar8;
  undefined1 uVar9;
  float fVar10;
  undefined1 uVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  undefined4 *puVar15;
  int in_ECX;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  
  uVar2 = _DAT_0110fde8;
  iVar14 = (param_1 >> 8) * 0x200 + *(int *)(in_ECX + 8);
  iVar18 = 0;
  puVar15 = (undefined4 *)
            (iVar14 + (uint)CONCAT11(*(undefined1 *)(iVar14 + 1),*(undefined1 *)(iVar14 + 2)));
  if (param_2 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    *(undefined2 *)((int)param_2 + 6) = 1;
    param_2[2] = 0;
    param_2[3] = 5;
    param_2[4] = uVar2;
    *param_2 = hkTriangleShape::vftable;
    *(undefined2 *)(param_2 + 5) = 0;
    *(undefined1 *)((int)param_2 + 0x16) = 6;
    param_2[0x17] = 0;
    param_2[0x16] = 0;
    local_40 = param_2;
    param_2[0x15] = 0;
    param_2[0x14] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
  }
  uVar2 = puVar15[2];
  local_50._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_50._1_1_ = (undefined1)((uint)uVar2 >> 8);
  uVar3 = puVar15[1];
  local_50._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uVar11 = local_50._3_1_;
  local_50._0_1_ = (undefined1)uVar2;
  uVar9 = (undefined1)local_50;
  uVar2 = *puVar15;
  iVar8 = CONCAT21(CONCAT11(local_50._3_1_,local_50._1_1_),local_50._2_1_);
  uVar4 = puVar15[6];
  uVar5 = puVar15[5];
  local_50 = (float)CONCAT13(uVar9,iVar8 << 8);
  local_54._1_1_ = (undefined1)((uint)uVar3 >> 8);
  uVar6 = puVar15[4];
  local_50 = (float)CONCAT31(local_50._1_3_,uVar11);
  fVar13 = local_50;
  local_54._2_1_ = (undefined1)((uint)uVar3 >> 0x10);
  local_54._3_1_ = (undefined1)((uint)uVar3 >> 0x18);
  uVar11 = local_54._3_1_;
  local_54._0_1_ = (undefined1)uVar3;
  uVar9 = (undefined1)local_54;
  iVar8 = CONCAT21(CONCAT11(local_54._3_1_,local_54._1_1_),local_54._2_1_);
  local_54 = (float)CONCAT13(uVar9,iVar8 << 8);
  local_58._1_1_ = (undefined1)((uint)uVar2 >> 8);
  local_54 = (float)CONCAT31(local_54._1_3_,uVar11);
  fVar12 = local_54;
  local_58._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_58._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uVar11 = local_58._3_1_;
  local_58._0_1_ = (undefined1)uVar2;
  uVar9 = (undefined1)local_58;
  iVar8 = CONCAT21(CONCAT11(local_58._3_1_,local_58._1_1_),local_58._2_1_);
  local_58 = (float)CONCAT13(uVar9,iVar8 << 8);
  local_4c._1_1_ = (undefined1)((uint)uVar4 >> 8);
  local_58 = (float)CONCAT31(local_58._1_3_,uVar11);
  fVar10 = local_58;
  local_4c._2_1_ = (undefined1)((uint)uVar4 >> 0x10);
  local_4c._3_1_ = (undefined1)((uint)uVar4 >> 0x18);
  uVar11 = local_4c._3_1_;
  local_4c._0_1_ = (undefined1)uVar4;
  uVar9 = (undefined1)local_4c;
  iVar8 = CONCAT21(CONCAT11(local_4c._3_1_,local_4c._1_1_),local_4c._2_1_);
  local_4c = (float)CONCAT13(uVar9,iVar8 << 8);
  local_48._1_1_ = (undefined1)((uint)uVar5 >> 8);
  local_4c = (float)CONCAT31(local_4c._1_3_,uVar11);
  local_48._2_1_ = (undefined1)((uint)uVar5 >> 0x10);
  local_48._3_1_ = (undefined1)((uint)uVar5 >> 0x18);
  uVar11 = local_48._3_1_;
  local_48._0_1_ = (undefined1)uVar5;
  uVar9 = (undefined1)local_48;
  iVar8 = CONCAT21(CONCAT11(local_48._3_1_,local_48._1_1_),local_48._2_1_);
  local_48 = (float)CONCAT13(uVar9,iVar8 << 8);
  local_44._1_1_ = (undefined1)((uint)uVar6 >> 8);
  local_48 = (float)CONCAT31(local_48._1_3_,uVar11);
  local_44._2_1_ = (undefined1)((uint)uVar6 >> 0x10);
  local_44._3_1_ = (undefined1)((uint)uVar6 >> 0x18);
  uVar11 = local_44._3_1_;
  local_44._0_1_ = (undefined1)uVar6;
  uVar9 = (undefined1)local_44;
  iVar8 = CONCAT21(CONCAT11(local_44._3_1_,local_44._1_1_),local_44._2_1_);
  local_44 = (float)CONCAT13(uVar9,iVar8 << 8);
  iVar14 = (uint)*(byte *)(puVar15 + 3) * 6 + 0x20;
  local_44 = (float)CONCAT31(local_44._1_3_,uVar11);
  pfVar16 = (float *)(local_40 + 10);
  do {
    uVar17 = (uint)*(byte *)((int)puVar15 + iVar18 + (param_1 & 0xff) * 3 + iVar14);
    uVar7 = *(undefined2 *)((int)puVar15 + uVar17 * 6 + 0x24);
    puVar1 = (undefined2 *)((int)puVar15 + uVar17 * 6 + 0x20);
    local_50._0_2_ = CONCAT11((char)uVar7,(char)((ushort)uVar7 >> 8));
    uVar7 = puVar1[1];
    local_54._0_2_ = CONCAT11((char)uVar7,(char)((ushort)uVar7 >> 8));
    uVar7 = *puVar1;
    local_58._0_2_ = CONCAT11((char)uVar7,(char)((ushort)uVar7 >> 8));
    iVar18 = iVar18 + 1;
    pfVar16[-2] = (float)(ushort)local_58 * local_44 + fVar10;
    pfVar16[-1] = (float)(ushort)local_54 * local_48 + fVar12;
    *pfVar16 = (float)(ushort)local_50 * local_4c + fVar13;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + 4;
  } while (iVar18 < 3);
  uVar7 = *(undefined2 *)
           ((int)puVar15 + (param_1 & 0xff) * 2 + (uint)*(byte *)((int)puVar15 + 0xd) * 3 + iVar14);
  *(ushort *)(local_40 + 5) = CONCAT11((char)uVar7,(char)((ushort)uVar7 >> 8));
  local_40[4] = *(undefined4 *)(in_ECX + 0x50);
  *(undefined1 *)((int)local_40 + 0x16) = *(undefined1 *)(in_ECX + 0x54);
  *(bool *)((int)local_40 + 0x17) =
       0.0 < *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
             *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x40) +
             *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44);
  local_40[0x14] = *(undefined4 *)(in_ECX + 0x40);
  local_40[0x15] = *(undefined4 *)(in_ECX + 0x44);
  local_40[0x16] = *(undefined4 *)(in_ECX + 0x48);
  local_40[0x17] = *(undefined4 *)(in_ECX + 0x4c);
  return local_40;
}



// 00a60cc0  hkShapeContainer::ctor_dtor

void hkShapeContainer::ctor_dtor(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[4] = vftable;
  *in_ECX = hkMoppEmbeddedShape::vftable;
  in_ECX[4] = hkMoppEmbeddedShape::vftable;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0x80000000;
  in_ECX[3] = 0xb;
  if (param_1 == 1) {
    iVar1 = in_ECX[5];
    in_ECX[0x10] = *(undefined4 *)(iVar1 + 0x10);
    in_ECX[0x11] = *(undefined4 *)(iVar1 + 0x14);
    in_ECX[0x12] = *(undefined4 *)(iVar1 + 0x18);
    in_ECX[0x13] = *(undefined4 *)(iVar1 + 0x1c);
    in_ECX[6] = *(undefined4 *)(in_ECX[5] + 0x20);
    in_ECX[7] = *(undefined4 *)(in_ECX[5] + 0x24);
  }
  return;
}



// 00a60d30  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[5];
  *in_ECX = hkMoppEmbeddedShape::vftable;
  in_ECX[4] = hkMoppEmbeddedShape::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  iVar2 = in_ECX[0x1f];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x1d],iVar2 * 8,0x15);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a60da0  Bounds_ComputeTransformed

/* AI name (med): computes transformed bounding box corners */

undefined4 Bounds_ComputeTransformed(float *param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_c8;
  float local_c4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_40 = *(undefined4 *)(in_ECX + 0x40);
  local_3c = *(undefined4 *)(in_ECX + 0x44);
  local_38 = *(undefined4 *)(in_ECX + 0x48);
  local_34 = *(undefined4 *)(in_ECX + 0x4c);
  local_2c = *(undefined4 *)(in_ECX + 0x1c);
  local_28 = *(undefined4 *)(in_ECX + 0x1c);
  local_94 = 16777216.0 / *(float *)(in_ECX + 0x4c);
  fVar1 = *(float *)(in_ECX + 0x40);
  local_c4 = *(float *)(in_ECX + 0x4c);
  local_30 = *(undefined4 *)(in_ECX + 0x18);
  local_90[0] = fVar1;
  local_90[1] = *(float *)(in_ECX + 0x44);
  local_90[2] = *(float *)(in_ECX + 0x48);
  local_90[3] = local_c4;
  local_80 = local_94 + fVar1;
  local_7c = local_94 + *(float *)(in_ECX + 0x44);
  local_78 = *(float *)(in_ECX + 0x48) + local_94;
  local_74 = local_c4 + 0.0;
  pfVar5 = local_90;
  pfVar6 = local_c0;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  if (fVar1 <= *param_1) {
    local_c0[0] = *param_1;
  }
  if (local_c0[1] <= param_1[1]) {
    local_c0[1] = param_1[1];
  }
  if (local_c0[2] <= param_1[2]) {
    local_c0[2] = param_1[2];
  }
  if (local_c0[3] <= param_1[3]) {
    local_c0[3] = param_1[3];
  }
  if (param_1[4] <= local_b0) {
    local_b0 = param_1[4];
  }
  if (param_1[5] <= local_ac) {
    local_ac = param_1[5];
  }
  if (param_1[6] <= local_a8) {
    local_a8 = param_1[6];
  }
  if (param_1[7] <= local_a4) {
    local_a4 = param_1[7];
  }
  local_d0 = param_2;
  local_c8 = param_3 | 0x80000000;
  local_cc = 0;
  Grid_ComputeCellRange(auStack_50,local_c0,&local_d0);
  uVar3 = local_c8;
  uVar2 = *(undefined4 *)((int)local_90[0] + 4);
  if (-1 < (int)local_c8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_d0,uVar3 * 4,0x15);
  }
  return uVar2;
}



// 00a60fb0  Havok_CreateShapeContainer

/* AI name (med): Constructs hkShapeContainer, returns result */

undefined4 Havok_CreateShapeContainer(void)

{
  undefined4 local_90;
  
  hkShapeContainer::ctor_dtor(0);
  return local_90;
}



// 00a61480  Sort_QuickPartitionPairs

/* AI name (high): Recursive quicksort partition over 8-byte key and value pairs */

void Sort_QuickPartitionPairs(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  do {
    uVar1 = *(uint *)(param_1 + 4 + (param_2 + param_3 >> 1) * 8);
    iVar5 = param_3;
    iVar7 = param_2;
    do {
      puVar6 = (uint *)(param_1 + 4 + iVar7 * 8);
      uVar2 = *(uint *)(param_1 + 4 + iVar7 * 8);
      while (uVar2 < uVar1) {
        puVar6 = puVar6 + 2;
        iVar7 = iVar7 + 1;
        uVar2 = *puVar6;
      }
      puVar6 = (uint *)(param_1 + 4 + iVar5 * 8);
      uVar2 = *(uint *)(param_1 + 4 + iVar5 * 8);
      while (uVar1 < uVar2) {
        puVar6 = puVar6 + -2;
        iVar5 = iVar5 + -1;
        uVar2 = *puVar6;
      }
      if (iVar5 < iVar7) break;
      if (iVar5 != iVar7) {
        uVar3 = *(undefined4 *)(param_1 + 4 + iVar5 * 8);
        uVar4 = *(undefined4 *)(param_1 + iVar5 * 8);
        *(undefined4 *)(param_1 + iVar5 * 8) = *(undefined4 *)(param_1 + iVar7 * 8);
        *(undefined4 *)(param_1 + 4 + iVar5 * 8) = *(undefined4 *)(param_1 + 4 + iVar7 * 8);
        *(undefined4 *)(param_1 + iVar7 * 8) = uVar4;
        *(undefined4 *)(param_1 + 4 + iVar7 * 8) = uVar3;
      }
      iVar5 = iVar5 + -1;
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar5);
    if (param_2 < iVar5) {
      Sort_QuickPartitionPairs(param_1,param_2,iVar5,param_4);
    }
    if (param_3 <= iVar7) {
      return;
    }
    param_2 = iVar7;
  } while( true );
}



// 00a615b0  FUN_00a615b0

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
  iVar8 = CONCAT21(CONCAT11(local_3c._3_1_,local_3c._1_1_),local_3c._2_1_);
  local_3c = (float)CONCAT13(uVar10,iVar8 << 8);
  local_38._1_1_ = (undefined1)((uint)uVar6 >> 8);
  local_3c = (float)CONCAT31(local_3c._1_3_,uVar12);
  local_38._2_1_ = (undefined1)((uint)uVar6 >> 0x10);
  local_38._3_1_ = (undefined1)((uint)uVar6 >> 0x18);
  uVar12 = local_38._3_1_;
  local_38._0_1_ = (undefined1)uVar6;
  uVar10 = (undefined1)local_38;
  iVar8 = CONCAT21(CONCAT11(local_38._3_1_,local_38._1_1_),local_38._2_1_);
  local_38 = (float)CONCAT13(uVar10,iVar8 << 8);
  iVar9 = (uint)*(byte *)(param_3 + 3) * 6 + 0x20;
  iVar16 = 0;
  local_38 = (float)CONCAT31(local_38._1_3_,uVar12);
  pfVar15 = (float *)(param_1 + 0x28);
  do {
    puVar1 = (undefined2 *)
             ((int)param_3 + (uint)*(byte *)((int)param_3 + iVar16 + param_2 * 3 + iVar9) * 6 + 0x20
             );
    local_44._0_2_ = CONCAT11((char)puVar1[2],(char)((ushort)puVar1[2] >> 8));
    local_48._0_2_ = CONCAT11((char)puVar1[1],(char)((ushort)puVar1[1] >> 8));
    local_4c._0_2_ = CONCAT11((char)*puVar1,(char)((ushort)*puVar1 >> 8));
    iVar16 = iVar16 + 1;
    pfVar15[-2] = (float)(ushort)local_4c * local_38 + fVar11;
    pfVar15[-1] = (float)(ushort)local_48 * local_3c + fVar13;
    *pfVar15 = (float)(ushort)local_44 * local_40 + fVar14;
    pfVar15[1] = 0.0;
    pfVar15 = pfVar15 + 4;
  } while (iVar16 < 3);
  uVar7 = *(undefined2 *)
           ((int)param_3 + param_2 * 2 + (uint)*(byte *)((int)param_3 + 0xd) * 3 + iVar9);
  local_44._0_2_ = CONCAT11((char)uVar7,(char)((ushort)uVar7 >> 8));
  *(ushort *)(param_1 + 0x14) = (ushort)local_44;
  return;
}



// 00a61870  hkMoppEmbeddedShape::vf05

undefined4 hkMoppEmbeddedShape::vf05(void)

{
  return 0x80;
}



// 00a61880  hkMoppEmbeddedShape::vf04

int hkMoppEmbeddedShape::vf04(void)

{
  int in_ECX;
  
  if (in_ECX == 0) {
    return 0;
  }
  return in_ECX + 0x10;
}



// 00a61890  hkMoppEmbeddedShape::vf00

void hkMoppEmbeddedShape::vf00(void)

{
  vf00();
  return;
}



// 00a618d0  hkMoppEmbeddedShape::vf00

void hkMoppEmbeddedShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a61930  hkMoppBvTreeShape::vf08

void hkMoppBvTreeShape::vf08(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Havok_ComputeGridBounds(*(undefined4 *)(in_ECX + 0x18),param_1,param_2);
  return;
}



// 00a61960  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  *in_ECX = hkMoppBvTreeShape::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[5];
  in_ECX[4] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a619c0  hkMoppBvTreeShape::vf06

void hkMoppBvTreeShape::vf06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x18))(param_1,param_2,param_3);
  return;
}



// 00a619e0  hkMoppBvTreeShape::vf09

void hkMoppBvTreeShape::vf09
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  
  Class_ComputeBoundsIndices(*(undefined4 *)(in_ECX + 0x18),param_1,param_2,param_3,param_4);
  return;
}



// 00a61a10  hkMoppBvTreeShape::vf0A

void hkMoppBvTreeShape::vf0A(float *param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  fVar2 = *(float *)(iVar1 + 0x10);
  local_70[1] = *(float *)(iVar1 + 0x14);
  local_70[2] = *(float *)(iVar1 + 0x18);
  local_70[3] = *(float *)(iVar1 + 0x1c);
  fVar3 = 16777216.0 / *(float *)(iVar1 + 0x1c);
  local_50[0] = fVar2;
  local_50[1] = local_70[1];
  local_50[2] = local_70[2];
  local_50[3] = local_70[3];
  local_40 = fVar3 + fVar2;
  local_3c = fVar3 + local_70[1];
  local_38 = local_70[2] + fVar3;
  local_34 = local_70[3] + 0.0;
  pfVar5 = local_50;
  pfVar6 = local_70;
  local_70[0] = fVar2;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  if (fVar2 <= *param_1) {
    local_70[0] = *param_1;
  }
  if (local_70[1] <= param_1[1]) {
    local_70[1] = param_1[1];
  }
  if (local_70[2] <= param_1[2]) {
    local_70[2] = param_1[2];
  }
  if (local_70[3] <= param_1[3]) {
    local_70[3] = param_1[3];
  }
  if (param_1[4] <= local_60) {
    local_60 = param_1[4];
  }
  if (param_1[5] <= local_5c) {
    local_5c = param_1[5];
  }
  if (param_1[6] <= local_58) {
    local_58 = param_1[6];
  }
  if (param_1[7] <= local_54) {
    local_54 = param_1[7];
  }
  Grid_ComputeCellRange(iVar1,local_70,param_2);
  return;
}



// 00a61b80  hkMoppBvTreeShape::vf01

void hkMoppBvTreeShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("MoppShape",1);
  (**(code **)(*param_1 + 0xc))(&DAT_00fcd67c,1,*(undefined4 *)(in_ECX + 0x14));
  (**(code **)(*param_1 + 8))
            (&DAT_00fcd5cc,1,*(int *)(in_ECX + 0x18),*(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x24)
             ,0);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a61c70  hkMoppBvTreeShape::vf07

char * hkMoppBvTreeShape::vf07(char *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int in_ECX;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcMopp";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x14) + 0x10;
  }
  Havok::hk_00af19f0(param_1,iVar4,*(undefined4 *)(in_ECX + 0x18),param_2,param_3);
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
  if (*param_1 != '\0') {
    *(undefined4 *)(param_3 + 0x20 + *(int *)(param_3 + 0x40) * 4) = 0;
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return param_1;
}



// 00a61d40  hkMoppBvTreeShape::vf03

void hkMoppBvTreeShape::vf03(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int in_ECX;
  int local_90 [3];
  int local_84;
  undefined4 local_40;
  undefined4 local_3c;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcMopp";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_84 = param_2;
  local_90[2] = *(undefined4 *)(param_2 + 8);
  local_90[0] = *(int *)(in_ECX + 0x14);
  local_40 = 0;
  local_3c = 0;
  local_90[1] = 0;
  if (local_90[0] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = local_90[0] + 0x10;
  }
  Havok::hk_00af1b60(iVar4,*(undefined4 *)(in_ECX + 0x18),param_1,local_90,param_3);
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



// 00a61e00  hkMoppBvTreeShape::vf04

void hkMoppBvTreeShape::vf04(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a61e08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x10))();
  return;
}



// 00a61e30  hkMoppBvTreeShape::vf00

void hkMoppBvTreeShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a61e80  MeshShape::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall MeshShape::vf02(MeshShape *this)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_219 [9];
  undefined1 local_210 [524];
  
  if (*(int *)&(this->base).field_0x28 == 0) {
    return 0xffffffff;
  }
  iVar1 = (**(code **)(*(int *)&this->base + 0x14))(0,local_210);
  pcVar2 = (char *)Geom_SegmentTriangleTest
                             (auStack_219,iVar1 + 0x20,iVar1 + 0x30,iVar1 + 0x40,_DAT_0110fe50);
  if (*pcVar2 == '\0') {
    return 0;
  }
  uVar3 = (**(code **)(*(int *)&this->base + 0xc))(0);
  return uVar3;
}



// 00a61ef0  MeshShape::vf03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall MeshShape::vf03(MeshShape *this,uint param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 uStack_219;
  uint local_218;
  int local_214;
  undefined1 local_210 [524];
  
  bVar1 = (byte)*(undefined4 *)&(this->base).field_0x20;
  local_218 = param_2 >> (0x20 - bVar1 & 0x1f);
  param_2 = 0xffffffffU >> (bVar1 & 0x1f) & param_2;
  local_214 = local_218 * 0x34;
  do {
    param_2 = param_2 + 1;
    if (*(int *)(*(int *)&(this->base).field_0x24 + 0x18 + local_214) <= (int)param_2) {
      local_218 = local_218 + 1;
      local_214 = local_214 + 0x34;
      if (*(uint *)&(this->base).field_0x28 <= local_218) {
        return 0xffffffff;
      }
      param_2 = 0;
    }
    uVar4 = local_218 << (0x20U - (char)*(undefined4 *)&(this->base).field_0x20 & 0x1f) | param_2;
    iVar2 = (**(code **)(*(int *)&this->base + 0x14))(uVar4,local_210);
    pcVar3 = (char *)Geom_SegmentTriangleTest
                               (&uStack_219,iVar2 + 0x20,iVar2 + 0x30,iVar2 + 0x40,_DAT_0110fe50);
  } while (*pcVar3 != '\0');
  return uVar4;
}



// 00a61fc0  MeshShape::vf04

undefined4 __thiscall MeshShape::vf04(MeshShape *this,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = BitTable_Lookup(param_2);
  if ((iVar1 == -1) ||
     (iVar3 = (param_2 >> (0x20U - (char)*(undefined4 *)&(this->base).field_0x20 & 0x1f)) * 0x34 +
              *(int *)&(this->base).field_0x24,
     puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x28) * iVar1 + *(int *)(iVar3 + 0x24)),
     puVar2 == (undefined4 *)0x0)) {
    return 0;
  }
  return *puVar2;
}



// 00a62000  Havok::hk_00a63b40_dup

void Havok::hk_00a63b40_dup(undefined4 param_1)

{
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = *in_ECX * *in_EAX;
  local_2c = in_ECX[1] * in_EAX[1];
  local_28 = in_ECX[2] * in_EAX[2];
  local_24 = 0;
  Mat34_TransformPoint(param_1,&local_30);
  if (local_20 <= *unaff_ESI) {
    local_34 = local_20;
  }
  else {
    local_34 = *unaff_ESI;
  }
  *unaff_ESI = local_34;
  if (local_1c <= unaff_ESI[1]) {
    local_34 = local_1c;
  }
  else {
    local_34 = unaff_ESI[1];
  }
  unaff_ESI[1] = local_34;
  if (local_18 <= unaff_ESI[2]) {
    local_34 = local_18;
  }
  else {
    local_34 = unaff_ESI[2];
  }
  unaff_ESI[2] = local_34;
  if (local_14 <= unaff_ESI[3]) {
    local_34 = local_14;
  }
  else {
    local_34 = unaff_ESI[3];
  }
  unaff_ESI[3] = local_34;
  if (local_20 < unaff_ESI[4]) {
    local_20 = unaff_ESI[4];
  }
  unaff_ESI[4] = local_20;
  if (local_1c < unaff_ESI[5]) {
    local_1c = unaff_ESI[5];
  }
  unaff_ESI[5] = local_1c;
  if (local_18 < unaff_ESI[6]) {
    local_18 = unaff_ESI[6];
  }
  unaff_ESI[6] = local_18;
  if (local_14 < unaff_ESI[7]) {
    local_14 = unaff_ESI[7];
  }
  unaff_ESI[7] = local_14;
  return;
}



// 00a62150  MeshShape::vf06

void __thiscall MeshShape::vf06(MeshShape *this,undefined4 param_2,float param_3,float *param_4)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_14;
  
  *param_4 = 3.40282e+38;
  param_4[1] = 3.40282e+38;
  param_4[2] = 3.40282e+38;
  param_4[3] = 0.0;
  local_14 = 0;
  param_4[4] = -3.40282e+38;
  param_4[5] = -3.40282e+38;
  param_4[6] = -3.40282e+38;
  param_4[7] = 0.0;
  if (0 < *(int *)&(this->base).field_0x38) {
    local_1c = 0;
    do {
      iVar1 = *(int *)&(this->base).field_0x34 + local_1c;
      local_20 = 0;
      if (0 < *(int *)(iVar1 + 0x18)) {
        do {
          Havok::hk_00a63b40_dup(param_2);
          Havok::hk_00a63b40_dup(param_2);
          Havok::hk_00a63b40_dup(param_2);
          local_20 = local_20 + 1;
        } while (local_20 < *(int *)(iVar1 + 0x18));
      }
      local_1c = local_1c + 0x34;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)&(this->base).field_0x38);
  }
  param_3 = *(float *)&(this->base).field_0x50 + param_3;
  *param_4 = *param_4 - param_3;
  param_4[1] = param_4[1] - param_3;
  param_4[2] = param_4[2] - param_3;
  param_4[3] = param_4[3] - param_3;
  param_4[4] = param_4[4] + param_3;
  param_4[5] = param_4[5] + param_3;
  param_4[6] = param_4[6] + param_3;
  param_4[7] = param_3 + param_4[7];
  return;
}



// 00a622f0  Mesh_BuildNeighborIndexTable

/* AI guess (low): Unk_ApplyFlagUpdate - Calls two helpers with flag
   AI guess (low): Mesh_BuildNeighborIndexTable - computes index offsets, fills table via neighbor
   helper
   AI name (med): computes index offsets, fills neighbor index table */

void Mesh_BuildNeighborIndexTable(undefined4 param_1,undefined1 param_2)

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
        uVar1 = Collide_ComputeSixteenBitMask
                          (local_4 << (0x20U - (char)*(undefined4 *)(in_ECX + 0x30) & 0x1f) | uVar3,
                           param_1);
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



// 00a62400  MeshShape::vf05

void __thiscall MeshShape::vf05(MeshShape *this,uint param_2,undefined4 *param_3)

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
  undefined4 uVar19;
  undefined1 uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  float *pfVar24;
  byte bVar25;
  uint uVar26;
  undefined2 uVar27;
  uint *puVar28;
  uint uVar29;
  float *pfVar30;
  int *piVar31;
  
  bVar25 = (byte)*(undefined4 *)&(this->base).field_0x20;
  uVar22 = 0xffffffffU >> (bVar25 & 0x1f) & param_2;
  piVar31 = (int *)((param_2 >> (0x20 - bVar25 & 0x1f)) * 0x34 + *(int *)&(this->base).field_0x24);
  iVar21 = piVar31[1];
  puVar28 = (uint *)(piVar31[5] * uVar22 + piVar31[3]);
  if ((char)piVar31[4] == '\x01') {
    uVar23 = (uint)(ushort)*puVar28;
    uVar26 = (uint)*(ushort *)((int)puVar28 + 2);
    uVar29 = (uint)(ushort)puVar28[1];
  }
  else {
    uVar23 = *puVar28;
    uVar26 = puVar28[1];
    uVar29 = puVar28[2];
  }
  pfVar24 = (float *)(uVar23 * iVar21 + *piVar31);
  fVar1 = *pfVar24;
  fVar2 = *(float *)&(this->base).field_0x10;
  fVar3 = pfVar24[1];
  fVar4 = *(float *)&(this->base).field_0x14;
  fVar5 = pfVar24[2];
  fVar6 = *(float *)&(this->base).field_0x18;
  fVar7 = *(float *)&(this->base).field_0x10;
  pfVar24 = (float *)(uVar26 * iVar21 + *piVar31);
  pfVar30 = (float *)(uVar29 * iVar21 + *piVar31);
  fVar8 = *pfVar24;
  fVar9 = pfVar24[1];
  fVar10 = *(float *)&(this->base).field_0x14;
  fVar11 = pfVar24[2];
  fVar12 = *(float *)&(this->base).field_0x18;
  fVar13 = *(float *)&(this->base).field_0x10;
  fVar14 = *pfVar30;
  fVar15 = pfVar30[1];
  fVar16 = *(float *)&(this->base).field_0x14;
  fVar17 = pfVar30[2];
  fVar18 = *(float *)&(this->base).field_0x18;
  if (*(int *)&(this->base).field_0x34 == 0) {
    uVar27 = 0;
  }
  else {
    uVar27 = *(undefined2 *)(*(int *)&(this->base).field_0x30 + (piVar31[0xc] + uVar22) * 2);
  }
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    uVar19 = *(undefined4 *)&(this->base).field_0x40;
    uVar20 = (this->base).field_0x3c;
    *(undefined2 *)((int)param_3 + 6) = 1;
    param_3[2] = 0;
    param_3[4] = uVar19;
    param_3[3] = 5;
    *param_3 = hkTriangleShape::vftable;
    *(undefined2 *)(param_3 + 5) = uVar27;
    *(undefined1 *)((int)param_3 + 0x16) = uVar20;
    param_3[0x17] = 0;
    param_3[0x16] = 0;
    param_3[0x15] = 0;
    param_3[0x14] = 0;
    *(undefined1 *)((int)param_3 + 0x17) = 0;
  }
  param_3[8] = fVar1 * fVar2;
  param_3[9] = fVar3 * fVar4;
  param_3[10] = fVar5 * fVar6;
  param_3[0xb] = 0;
  param_3[0xc] = fVar7 * fVar8;
  param_3[0xd] = fVar9 * fVar10;
  param_3[0xe] = fVar11 * fVar12;
  param_3[0xf] = 0;
  param_3[0x10] = fVar13 * fVar14;
  param_3[0x11] = fVar15 * fVar16;
  param_3[0x12] = fVar17 * fVar18;
  param_3[0x13] = 0;
  return;
}



// 00a62580  hkMeshShape::vf08

void hkMeshShape::vf08(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x34),0x34);
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x38) * 0x34 + *(int *)(in_ECX + 0x34));
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
  puVar3 = puVar1;
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  if (puVar1[7] == 0) {
    puVar1[0xb] = 1;
    puVar1[9] = &DAT_00feaf50;
    puVar1[7] = &DAT_00feaf50;
  }
  return;
}



// 00a625e0  MeshShape::vf01

void __thiscall MeshShape::vf01(MeshShape *this,int *param_2)

{
  uint uVar1;
  
  (**(code **)(*param_2 + 4))("MeshShape",1,this);
  uVar1 = *(uint *)&(this->base).field_0x3c;
  if (-1 < (int)uVar1) {
    (**(code **)(*param_2 + 8))
              ("SubParts",1,*(undefined4 *)&(this->base).field_0x34,
               *(int *)&(this->base).field_0x38 * 0x34,(uVar1 & 0x3fffffff) * 0x34);
  }
  (**(code **)(*param_2 + 0x18))();
  return;
}



// 00a62640  hkMeshShape::ctor_dtor

void hkMeshShape::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkShapeContainer::ctor_dtor(0x12);
  *in_ECX = vftable;
  in_ECX[4] = vftable;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0x80000000;
  in_ECX[8] = 0x3f800000;
  in_ECX[9] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[0xc] = param_2;
  *(undefined1 *)(in_ECX + 0x13) = 6;
  in_ECX[0x14] = param_1;
  return;
}



// 00a626a0  hkShapeContainer::ctor_dtor

void hkShapeContainer::ctor_dtor(int param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  int iVar2;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[4] = vftable;
  in_ECX[3] = 2;
  *in_ECX = hkMeshShape::vftable;
  in_ECX[4] = hkMeshShape::vftable;
  if (param_1 == 0) {
    in_ECX[3] = 0x12;
    return;
  }
  iVar2 = 0;
  if (0 < (int)in_ECX[0xe]) {
    iVar1 = 0;
    do {
      if (*(char *)(in_ECX[0xd] + 0x11 + iVar1) == '\0') {
        *(undefined1 *)(in_ECX[0xd] + 0x11 + iVar1) = 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x34;
    } while (iVar2 < (int)in_ECX[0xe]);
  }
  in_ECX[3] = 0x12;
  return;
}



// 00a62730  hkFastMeshShape::ctor_dtor_dup

undefined4 hkFastMeshShape::ctor_dtor_dup(void)

{
  undefined4 local_70;
  
  hkShapeContainer::ctor_dtor(0);
  return local_70;
}



// 00a627e0  BitTable_Lookup

/* AI name (med): looks up bit-packed table entry */

uint BitTable_Lookup(uint param_1)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  ushort *puVar3;
  
  bVar1 = (byte)*(undefined4 *)(in_ECX + 0x30);
  iVar2 = (param_1 >> (0x20 - bVar1 & 0x1f)) * 0x34 + *(int *)(in_ECX + 0x34);
  if (*(int *)(iVar2 + 0x1c) == 0) {
    return 0xffffffff;
  }
  puVar3 = (ushort *)
           ((0xffffffffU >> (bVar1 & 0x1f) & param_1) * *(int *)(iVar2 + 0x20) +
           *(int *)(iVar2 + 0x1c));
  if (*(char *)(iVar2 + 0x11) == '\x01') {
    return (uint)(byte)*puVar3;
  }
  return (uint)*puVar3;
}



// 00a628e0  hkMeshShape::vf00

void hkMeshShape::vf00(void)

{
  vf00();
  return;
}



// 00a628f0  hkMeshShape::vf00

void hkMeshShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a62930  hkListShape::vf02

undefined4 hkListShape::vf02(void)

{
  return 0;
}



// 00a62940  Havok::hk_00a62940

void Havok::hk_00a62940(void)

{
  int in_ECX;
  float unaff_EBX;
  int iVar1;
  float unaff_ESI;
  int iVar2;
  float fStack_54;
  float local_50;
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
  
  (**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x18) + 0x18))(&DAT_01164200,0,&local_50);
  iVar2 = 1;
  if (1 < *(int *)(in_ECX + 0x1c)) {
    iVar1 = 0x10;
    do {
      (**(code **)(**(int **)(iVar1 + *(int *)(in_ECX + 0x18)) + 0x18))(&DAT_01164200,0,&fStack_3c);
      if (fStack_3c <= unaff_ESI) {
        unaff_ESI = fStack_3c;
      }
      if (fStack_38 <= unaff_EBX) {
        unaff_EBX = fStack_38;
      }
      if (fStack_34 <= fStack_54) {
        fStack_54 = fStack_34;
      }
      if (fStack_30 <= local_50) {
        local_50 = fStack_30;
      }
      if (fStack_4c <= fStack_2c) {
        fStack_4c = fStack_2c;
      }
      if (fStack_48 <= fStack_28) {
        fStack_48 = fStack_28;
      }
      if (fStack_44 <= fStack_24) {
        fStack_44 = fStack_24;
      }
      if (fStack_40 <= fStack_20) {
        fStack_40 = fStack_20;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (iVar2 < *(int *)(in_ECX + 0x1c));
  }
  *(float *)(in_ECX + 0x30) = fStack_4c - unaff_ESI;
  *(float *)(in_ECX + 0x34) = fStack_48 - unaff_EBX;
  *(float *)(in_ECX + 0x38) = fStack_44 - fStack_54;
  *(float *)(in_ECX + 0x3c) = fStack_40 - local_50;
  *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x30) * 0.5;
  *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * 0.5;
  *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) * 0.5;
  *(float *)(in_ECX + 0x3c) = *(float *)(in_ECX + 0x3c) * 0.5;
  *(float *)(in_ECX + 0x40) = unaff_ESI + fStack_4c;
  *(float *)(in_ECX + 0x44) = unaff_EBX + fStack_48;
  *(float *)(in_ECX + 0x48) = fStack_44 + fStack_54;
  *(float *)(in_ECX + 0x4c) = fStack_40 + local_50;
  *(float *)(in_ECX + 0x40) = *(float *)(in_ECX + 0x40) * 0.5;
  *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) * 0.5;
  *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x48) * 0.5;
  *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) * 0.5;
  return;
}



// 00a62b40  hkListShape::vf01

undefined4 hkListShape::vf01(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// 00a62b50  hkListShape::vf03

int hkListShape::vf03(int param_1)

{
  int in_ECX;
  
  param_1 = param_1 + 1;
  if (*(int *)(in_ECX + 0xc) <= param_1) {
    param_1 = -1;
  }
  return param_1;
}



// 00a62b70  hkListShape::vf05

undefined4 hkListShape::vf05(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(param_1 * 0x10 + *(int *)(in_ECX + 8));
}



// 00a62b80  hkListShape::vf04

undefined4 hkListShape::vf04(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(param_1 * 0x10 + 4 + *(int *)(in_ECX + 8));
}



// 00a62bc0  hkListShape::vf05

undefined4 hkListShape::vf05(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  if (0x1fe < *(int *)(in_ECX + 0x1c)) {
    return 0xffffffff;
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(in_ECX + 0x18);
      uVar2 = (**(code **)(**(int **)(iVar1 + iVar4) + 0x14))(0x100);
      *(undefined4 *)(iVar1 + iVar4 + 8) = uVar2;
      *(undefined4 *)(*(int *)(in_ECX + 0x18) + 0xc + iVar4) = *(undefined4 *)(in_ECX + 0x1c);
      if (*(int *)(*(int *)(in_ECX + 0x18) + 8 + iVar4) == -1) {
        return 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < *(int *)(in_ECX + 0x1c));
  }
  return 0x50;
}



// 00a62ce0  hkListShape::vf07

void hkListShape::vf07(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  char *pcVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_222 [5];
  char cStack_21d;
  int local_21c;
  int local_218;
  undefined1 local_211;
  undefined1 local_210 [524];
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcList";
    uVar2 = rdtsc();
    local_21c = (int)uVar2;
    puVar1[1] = local_21c;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  iVar6 = 0;
  local_218 = -1;
  if (*(int *)(param_2 + 0x24) == 0) {
    if (0 < *(int *)(in_ECX + 0x1c)) {
      do {
        piVar4 = (int *)(**(code **)(*(int *)(in_ECX + 0x10) + 0x14))(iVar6,local_210);
        (**(code **)(*piVar4 + 0x1c))(auStack_222 + -3,param_2,param_3);
        if (cStack_21d != '\0') {
          local_218 = iVar6;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(in_ECX + 0x1c));
    }
  }
  else if (0 < *(int *)(in_ECX + 0x1c)) {
    local_21c = 0;
    do {
      pcVar5 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))(&local_211,param_2);
      if ((*pcVar5 != '\0') &&
         ((**(code **)(**(int **)(local_21c + *(int *)(in_ECX + 0x18)) + 0x1c))
                    (&cStack_21d,param_2,param_3), cStack_21d != '\0')) {
        local_218 = iVar6;
      }
      local_21c = local_21c + 0x10;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x1c));
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
  if (local_218 != -1) {
    *(int *)(param_3 + 0x20 + *(int *)(param_3 + 0x40) * 4) = local_218;
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(bool *)param_1 = local_218 != -1;
  return;
}



// 00a62e30  hkListShape::vf06

void hkListShape::vf06(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  byte bVar2;
  int in_ECX;
  byte bVar3;
  int iVar4;
  byte bVar5;
  int iStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  if (0.0 < *(float *)(in_ECX + 0x30)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  if (0.0 < *(float *)(in_ECX + 0x34)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 4;
  }
  if (0.0 < *(float *)(in_ECX + 0x38)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 2;
  }
  if ((byte)(*(float *)(in_ECX + 0x3c) <= 0.0 | bVar2 | bVar3 | bVar5) == 0xf) {
    Havok::hk_00a62940();
  }
  (**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x18) + 0x18))(param_1,param_2,param_3);
  iVar4 = 1;
  if (1 < *(int *)(in_ECX + 0x1c)) {
    iStack_44 = 0x10;
    do {
      (**(code **)(**(int **)(iStack_44 + *(int *)(in_ECX + 0x18)) + 0x18))
                (param_1,param_2,&fStack_3c);
      fVar1 = fStack_3c;
      if (*param_3 < fStack_3c) {
        fVar1 = *param_3;
      }
      *param_3 = fVar1;
      fVar1 = fStack_38;
      if (param_3[1] < fStack_38) {
        fVar1 = param_3[1];
      }
      param_3[1] = fVar1;
      fVar1 = fStack_34;
      if (param_3[2] < fStack_34) {
        fVar1 = param_3[2];
      }
      param_3[2] = fVar1;
      fVar1 = fStack_30;
      if (param_3[3] < fStack_30) {
        fVar1 = param_3[3];
      }
      param_3[3] = fVar1;
      fVar1 = fStack_2c;
      if (fStack_2c < param_3[4]) {
        fVar1 = param_3[4];
      }
      param_3[4] = fVar1;
      fVar1 = fStack_28;
      if (fStack_28 < param_3[5]) {
        fVar1 = param_3[5];
      }
      param_3[5] = fVar1;
      fVar1 = fStack_24;
      if (fStack_24 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      fVar1 = fStack_20;
      if (fStack_20 < param_3[7]) {
        fVar1 = param_3[7];
      }
      iStack_44 = iStack_44 + 0x10;
      iVar4 = iVar4 + 1;
      param_3[7] = fVar1;
    } while (iVar4 < *(int *)(in_ECX + 0x1c));
  }
  return;
}



// 00a63040  hkListShape::vf01

void hkListShape::vf01(int *param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 4))("ListShape",1);
  if (-1 < *(int *)(in_ECX + 0x20)) {
    (**(code **)(*param_1 + 8))
              ("ChildPtrs",1,*(undefined4 *)(in_ECX + 0x18),*(int *)(in_ECX + 0x1c) << 4,
               *(int *)(in_ECX + 0x20) << 4);
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0xc))("Child",1,*(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar2));
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar1 < *(int *)(in_ECX + 0x1c));
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a63180  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  *in_ECX = hkListShape::vftable;
  in_ECX[4] = hkListShape::vftable;
  if (0 < (int)in_ECX[7]) {
    iVar3 = 0;
    do {
      puVar1 = *(undefined4 **)(iVar3 + in_ECX[6]);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < (int)in_ECX[7]);
  }
  iVar2 = in_ECX[8];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[6],iVar2 << 4,0x15);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a63370  Class_FreeTlsBuffer

/* AI name (med): TlsGetValue then frees tracked buffer */

void Class_FreeTlsBuffer(void)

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



// 00a633a0  Pool_FreeIndexedBlock16

/* AI guess (low): Dtor_FreeIndexedBuffer - frees indexed buffer via helper when index valid
   AI name (med): frees indexed 16-byte block via TLS pool when index valid */

void Pool_FreeIndexedBlock16(void)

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



// 00a633d0  hkListShape::vf00

void hkListShape::vf00(void)

{
  vf00();
  return;
}



// 00a633e0  hkListShape::vf00

void hkListShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a63420  Havok::hk_00a63420

void Havok::hk_00a63420(undefined1 *param_1,uint param_2,uint param_3)

{
  int in_ECX;
  
  if ((((param_2 ^ param_3) & 0xffff0000) != 0) || ((param_2 & 0xffff0000) == 0)) {
    *param_1 = (*(uint *)(in_ECX + 0x34 + (param_2 & 0x1f) * 4) & 1 << ((byte)param_3 & 0x1f)) != 0;
    return;
  }
  if ((((param_3 >> 5 ^ param_2) & 0x3e0) == 0) || (((param_2 >> 5 ^ param_3) & 0x3e0) == 0)) {
    *param_1 = 0;
    return;
  }
  *param_1 = 1;
  return;
}



// 00a63490  hkGroupFilter::vf00

undefined4 __thiscall
hkGroupFilter::vf00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   int *param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*param_5 + 0x10))(param_6);
  Havok::hk_00a63420(unaff_retaddr,*(undefined4 *)(param_2 + 0x20),uVar1);
  return unaff_retaddr;
}



// 00a63510  Graph_SetAdjacencyBit

/* AI name (med): Sets symmetric bit flags in adjacency bitmasks */

void Graph_SetAdjacencyBit(int param_1,int param_2)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0x34 + param_1 * 4);
  *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
  puVar1 = (uint *)(in_ECX + 0x34 + param_2 * 4);
  *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
  return;
}



// 00a63570  Bitset_ClearMutualFlags

/* AI name (med): clears mutually exclusive bits across 32 words */

void Bitset_ClearMutualFlags(uint param_1,uint param_2)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  uint *puVar3;
  
  iVar2 = 0;
  puVar3 = (uint *)(in_ECX + 0x34);
  do {
    uVar1 = 1 << ((byte)iVar2 & 0x1f);
    if ((param_1 & uVar1) != 0) {
      *puVar3 = *puVar3 & ~param_2;
    }
    if ((param_2 & uVar1) != 0) {
      *puVar3 = *puVar3 & ~param_1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x20);
  return;
}



// 00a635d0  Havok_ConstructShapeFilter

/* AI guess (low): Collision_ConstructFilter - constructs filter and returns local
   AI name (med): constructs collision shape filter, returns local */

undefined4 Havok_ConstructShapeFilter(void)

{
  undefined4 local_110;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_110;
}



// 00a635f0  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  *in_ECX = hkGroupFilter::vftable;
  in_ECX[2] = hkGroupFilter::vftable;
  in_ECX[3] = hkGroupFilter::vftable;
  in_ECX[4] = hkGroupFilter::vftable;
  in_ECX[5] = hkGroupFilter::vftable;
  in_ECX[8] = 2;
  in_ECX[0xd] = 0xffffffff;
  in_ECX[0xe] = 0xffffffff;
  in_ECX[0xf] = 0xffffffff;
  in_ECX[0x10] = 0xffffffff;
  in_ECX[0x11] = 0xffffffff;
  in_ECX[0x12] = 0xffffffff;
  in_ECX[0x13] = 0xffffffff;
  in_ECX[0x14] = 0xffffffff;
  in_ECX[0x15] = 0xffffffff;
  in_ECX[0x16] = 0xffffffff;
  in_ECX[0x17] = 0xffffffff;
  in_ECX[0x18] = 0xffffffff;
  in_ECX[0x19] = 0xffffffff;
  in_ECX[0x1a] = 0xffffffff;
  in_ECX[0x1b] = 0xffffffff;
  in_ECX[0x1c] = 0xffffffff;
  in_ECX[0x1d] = 0xffffffff;
  in_ECX[0x1e] = 0xffffffff;
  in_ECX[0x1f] = 0xffffffff;
  in_ECX[0x20] = 0xffffffff;
  in_ECX[0x21] = 0xffffffff;
  in_ECX[0x22] = 0xffffffff;
  in_ECX[0x23] = 0xffffffff;
  in_ECX[0x24] = 0xffffffff;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x26] = 0xffffffff;
  in_ECX[0x27] = 0xffffffff;
  in_ECX[0x28] = 0xffffffff;
  in_ECX[0x29] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x2c] = 0xffffffff;
  in_ECX[0xc] = 0;
  return;
}



// 00a636d0  hkGroupFilter::ctor_dtor

void __thiscall hkGroupFilter::ctor_dtor(hkGroupFilter *this)

{
  *(undefined ***)this = vftable;
  *(undefined ***)&this->field_0x8 = vftable;
  *(undefined ***)&this->field_0xc = vftable;
  *(undefined ***)&this->field_0x10 = vftable;
  *(undefined ***)&this->field_0x14 = vftable;
  hkBaseObject::ctor_dtor();
  return;
}



// 00a63700  hkGroupFilter::vf01

undefined4 __thiscall
hkGroupFilter::vf01(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  Havok::hk_00a63420(param_2,*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_4 + 0x1c));
  return param_2;
}



// 00a63730  hkGroupFilter::vf01

undefined4 __thiscall
hkGroupFilter::vf01(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  Havok::hk_00a63420(param_2,*(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_4 + 0x1c));
  return param_2;
}



// 00a63760  hkGroupFilter::vf00

undefined1 * __thiscall
hkGroupFilter::vf00(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,
                   undefined4 param_5,int *param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *unaff_retaddr;
  
  uVar2 = (**(code **)(*param_6 + 0x10))(param_7);
  if (param_3[1] == -1) {
    piVar4 = (int *)param_3[3];
    while (piVar5 = piVar4, piVar5 != (int *)0x0) {
      param_3 = piVar5;
      piVar4 = (int *)piVar5[3];
    }
    iVar3 = param_3[7];
  }
  else {
    piVar4 = (int *)param_3[3];
    piVar5 = piVar4;
    do {
      uVar1 = *(uint *)(*param_2 + 0x110 + *(int *)(*piVar5 + 0xc) * 4);
      if ((uVar1 >> 2 & 1) != 0) {
        iVar3 = (**(code **)(*(int *)(*piVar5 + 0x10) + 0x10))(param_3[1]);
        goto LAB_00a637ea;
      }
      if ((uVar1 >> 0x13 & 1) != 0) {
        piVar4 = (int *)(**(code **)(*(int *)*piVar5 + 0x10))();
        iVar3 = (**(code **)(*piVar4 + 0x10))(param_3[1]);
        goto LAB_00a637ea;
      }
      if ((uVar1 >> 0x10 & 1) != 0) {
        if (piVar4 != (int *)0x0) {
          do {
            param_3 = piVar4;
            piVar4 = (int *)param_3[3];
          } while ((int *)param_3[3] != (int *)0x0);
        }
        iVar3 = param_3[7];
        goto LAB_00a637ea;
      }
      if ((uVar1 >> 0x11 & 1) != 0) {
        *unaff_retaddr = 1;
        return unaff_retaddr;
      }
      piVar5 = (int *)piVar5[3];
    } while (piVar5 != (int *)0x0);
    iVar3 = 0;
  }
LAB_00a637ea:
  Havok::hk_00a63420(unaff_retaddr,iVar3,uVar2);
  return unaff_retaddr;
}



// 00a63880  hkFastMeshShape::vf05

void hkFastMeshShape::vf05(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int in_ECX;
  undefined2 uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  
  piVar3 = *(int **)(in_ECX + 0x24);
  puVar5 = (ushort *)(piVar3[5] * param_1 + piVar3[3]);
  iVar4 = *piVar3;
  pfVar8 = (float *)((uint)*puVar5 * piVar3[1] + iVar4);
  pfVar9 = (float *)((uint)puVar5[1] * piVar3[1] + iVar4);
  pfVar7 = (float *)((uint)puVar5[2] * piVar3[1] + iVar4);
  if (*(int *)(in_ECX + 0x34) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined2 *)(*(int *)(in_ECX + 0x30) + (piVar3[0xc] + param_1) * 2);
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x40);
    uVar2 = *(undefined1 *)(in_ECX + 0x3c);
    *(undefined2 *)((int)param_2 + 6) = 1;
    param_2[2] = 0;
    param_2[4] = uVar1;
    param_2[3] = 5;
    *param_2 = hkTriangleShape::vftable;
    *(undefined2 *)(param_2 + 5) = uVar6;
    *(undefined1 *)((int)param_2 + 0x16) = uVar2;
    param_2[0x17] = 0;
    param_2[0x16] = 0;
    param_2[0x15] = 0;
    param_2[0x14] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
  }
  param_2[8] = *(float *)(in_ECX + 0x10) * *pfVar8;
  param_2[9] = *(float *)(in_ECX + 0x14) * pfVar8[1];
  param_2[10] = *(float *)(in_ECX + 0x18) * pfVar8[2];
  param_2[0xb] = *(float *)(in_ECX + 0x1c) * pfVar8[3];
  param_2[0xc] = *(float *)(in_ECX + 0x10) * *pfVar9;
  param_2[0xd] = *(float *)(in_ECX + 0x14) * pfVar9[1];
  param_2[0xe] = *(float *)(in_ECX + 0x18) * pfVar9[2];
  param_2[0xf] = *(float *)(in_ECX + 0x1c) * pfVar9[3];
  param_2[0x10] = *(float *)(in_ECX + 0x10) * *pfVar7;
  param_2[0x11] = *(float *)(in_ECX + 0x14) * pfVar7[1];
  param_2[0x12] = *(float *)(in_ECX + 0x18) * pfVar7[2];
  param_2[0x13] = *(float *)(in_ECX + 0x1c) * pfVar7[3];
  return;
}



// 00a63990  hkFastMeshShape::ctor_dtor

void hkFastMeshShape::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    hkShapeContainer::ctor_dtor(1);
    *param_1 = vftable;
    param_1[4] = vftable;
    param_1[3] = 0x12;
  }
  return;
}



// 00a639c0  hkFastMeshShape::ctor_dtor

undefined ** hkFastMeshShape::ctor_dtor(void)

{
  hkShapeContainer::ctor_dtor(0);
  return vftable;
}



// 00a63a10  hkFastMeshShape::vf00

void hkFastMeshShape::vf00(void)

{
  vf00();
  return;
}



// 00a63a30  hkFastMeshShape::vf00

void hkFastMeshShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a63b20  hkStorageExtendedMeshShape::vf04

undefined4 hkStorageExtendedMeshShape::vf04(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Havok::hk_00a65100(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  return *puVar1;
}



// 00a63b40  Havok::hk_00a63b40

void Havok::hk_00a63b40(undefined4 param_1)

{
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = *in_ECX * *in_EAX;
  local_2c = in_ECX[1] * in_EAX[1];
  local_28 = in_ECX[2] * in_EAX[2];
  local_24 = 0;
  Mat34_TransformPoint(param_1,&local_30);
  if (local_20 <= *unaff_ESI) {
    local_34 = local_20;
  }
  else {
    local_34 = *unaff_ESI;
  }
  *unaff_ESI = local_34;
  if (local_1c <= unaff_ESI[1]) {
    local_34 = local_1c;
  }
  else {
    local_34 = unaff_ESI[1];
  }
  unaff_ESI[1] = local_34;
  if (local_18 <= unaff_ESI[2]) {
    local_34 = local_18;
  }
  else {
    local_34 = unaff_ESI[2];
  }
  unaff_ESI[2] = local_34;
  if (local_14 <= unaff_ESI[3]) {
    local_34 = local_14;
  }
  else {
    local_34 = unaff_ESI[3];
  }
  unaff_ESI[3] = local_34;
  if (local_20 < unaff_ESI[4]) {
    local_20 = unaff_ESI[4];
  }
  unaff_ESI[4] = local_20;
  if (local_1c < unaff_ESI[5]) {
    local_1c = unaff_ESI[5];
  }
  unaff_ESI[5] = local_1c;
  if (local_18 < unaff_ESI[6]) {
    local_18 = unaff_ESI[6];
  }
  unaff_ESI[6] = local_18;
  if (local_14 < unaff_ESI[7]) {
    local_14 = unaff_ESI[7];
  }
  unaff_ESI[7] = local_14;
  return;
}



// 00a63c90  hkStorageExtendedMeshShape::vf06

void hkStorageExtendedMeshShape::vf06(undefined4 param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int local_44;
  int local_40;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_3 = 3.40282e+38;
  param_3[1] = 3.40282e+38;
  param_3[2] = 3.40282e+38;
  param_3[3] = 3.40282e+38;
  local_34 = 0;
  param_3[4] = -3.40282e+38;
  param_3[5] = -param_3[1];
  param_3[6] = -param_3[2];
  param_3[7] = -param_3[3];
  fVar2 = *(float *)(in_ECX + 0x5c) + param_2;
  if (0 < *(int *)(in_ECX + 0x38)) {
    local_40 = 0;
    do {
      iVar3 = *(int *)(in_ECX + 0x34) + local_40;
      local_30 = 3.40282e+38;
      local_2c = 3.40282e+38;
      local_28 = 3.40282e+38;
      local_24 = 3.40282e+38;
      local_44 = 0;
      local_20 = -*param_3;
      local_1c = -param_3[1];
      local_18 = -param_3[2];
      local_14 = -param_3[3];
      if (0 < *(int *)(iVar3 + 0x18)) {
        do {
          Havok::hk_00a63b40(param_1);
          Havok::hk_00a63b40(param_1);
          Havok::hk_00a63b40(param_1);
          local_44 = local_44 + 1;
        } while (local_44 < *(int *)(iVar3 + 0x18));
      }
      local_30 = local_30 - fVar2;
      local_2c = local_2c - fVar2;
      local_28 = local_28 - fVar2;
      local_24 = local_24 - fVar2;
      local_20 = local_20 + fVar2;
      local_1c = local_1c + fVar2;
      local_18 = local_18 + fVar2;
      local_14 = local_14 + fVar2;
      fVar1 = local_30;
      if (*param_3 < local_30) {
        fVar1 = *param_3;
      }
      *param_3 = fVar1;
      fVar1 = local_2c;
      if (param_3[1] < local_2c) {
        fVar1 = param_3[1];
      }
      param_3[1] = fVar1;
      fVar1 = local_28;
      if (param_3[2] < local_28) {
        fVar1 = param_3[2];
      }
      param_3[2] = fVar1;
      fVar1 = local_24;
      if (param_3[3] < local_24) {
        fVar1 = param_3[3];
      }
      param_3[3] = fVar1;
      fVar1 = local_20;
      if (local_20 < param_3[4]) {
        fVar1 = param_3[4];
      }
      param_3[4] = fVar1;
      fVar1 = local_1c;
      if (local_1c < param_3[5]) {
        fVar1 = param_3[5];
      }
      param_3[5] = fVar1;
      fVar1 = local_18;
      if (local_18 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      fVar1 = local_14;
      if (local_14 < param_3[7]) {
        fVar1 = param_3[7];
      }
      local_40 = local_40 + 0x38;
      local_34 = local_34 + 1;
      param_3[7] = fVar1;
    } while (local_34 < *(int *)(in_ECX + 0x38));
  }
  local_38 = 0;
  if (0 < *(int *)(in_ECX + 0x44)) {
    local_40 = 0;
    do {
      iVar4 = *(int *)(in_ECX + 0x40) + local_40;
      iVar3 = 0;
      if (0 < *(int *)(iVar4 + 0x1c)) {
        do {
          (**(code **)(**(int **)(*(int *)(iVar4 + 0x18) + iVar3 * 4) + 0x18))
                    (param_1,param_2,&local_30);
          fVar2 = local_30;
          if (*param_3 < local_30) {
            fVar2 = *param_3;
          }
          *param_3 = fVar2;
          fVar2 = local_2c;
          if (param_3[1] < local_2c) {
            fVar2 = param_3[1];
          }
          param_3[1] = fVar2;
          fVar2 = local_28;
          if (param_3[2] < local_28) {
            fVar2 = param_3[2];
          }
          param_3[2] = fVar2;
          fVar2 = local_24;
          if (param_3[3] < local_24) {
            fVar2 = param_3[3];
          }
          param_3[3] = fVar2;
          fVar2 = local_20;
          if (local_20 < param_3[4]) {
            fVar2 = param_3[4];
          }
          param_3[4] = fVar2;
          fVar2 = local_1c;
          if (local_1c < param_3[5]) {
            fVar2 = param_3[5];
          }
          param_3[5] = fVar2;
          fVar2 = local_18;
          if (local_18 < param_3[6]) {
            fVar2 = param_3[6];
          }
          param_3[6] = fVar2;
          fVar2 = local_14;
          if (local_14 < param_3[7]) {
            fVar2 = param_3[7];
          }
          iVar3 = iVar3 + 1;
          param_3[7] = fVar2;
        } while (iVar3 < *(int *)(iVar4 + 0x1c));
      }
      local_40 = local_40 + 0x70;
      local_38 = local_38 + 1;
    } while (local_38 < *(int *)(in_ECX + 0x44));
  }
  return;
}



// 00a64120  Table_BuildPrefixIndex

/* AI name (med): computes prefix offsets and fills index table */

void Table_BuildPrefixIndex(undefined4 param_1,undefined1 param_2)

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
      *(int *)(iVar4 + 0x34 + iVar2) = iVar6;
      iVar2 = *(int *)(in_ECX + 0x34);
      iVar6 = iVar6 + *(int *)(iVar4 + 0x18 + iVar2);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x38;
    } while (iVar5 < *(int *)(in_ECX + 0x38));
  }
  if ((int)(*(uint *)(in_ECX + 0x54) & 0x3fffffff) < iVar6) {
    Buffer_ReallocWithCopy(in_ECX + 0x4c,iVar6,2);
  }
  uVar3 = *(uint *)(in_ECX + 0x54) & 0x3fffffff;
  if ((int)uVar3 < iVar6) {
    iVar5 = uVar3 * 2;
    if (iVar5 <= iVar6) {
      iVar5 = iVar6;
    }
    Buffer_ReallocWithCopy(in_ECX + 0x4c,iVar5,2);
  }
  *(int *)(in_ECX + 0x50) = iVar6;
  iVar5 = 0;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x38) < 1) {
    *(undefined1 *)(in_ECX + 0x14) = 1;
    *(undefined1 *)(in_ECX + 0x58) = param_2;
    return;
  }
  local_8 = 0;
  do {
    uVar3 = 0;
    if (0 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34))) {
      do {
        iVar6 = *(int *)(in_ECX + 0x4c);
        uVar1 = Collide_ComputeSixteenBitMask
                          (local_4 << (0x20U - (char)*(undefined4 *)(in_ECX + 0x30) & 0x1f) | uVar3,
                           param_1);
        *(undefined2 *)(iVar6 + iVar5 * 2) = uVar1;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 1;
      } while ((int)uVar3 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34)));
    }
    local_8 = local_8 + 0x38;
    local_4 = local_4 + 1;
  } while (local_4 < *(int *)(in_ECX + 0x38));
  *(undefined1 *)(in_ECX + 0x14) = 1;
  *(undefined1 *)(in_ECX + 0x58) = param_2;
  return;
}



// 00a64230  hkStorageExtendedMeshShape::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hkStorageExtendedMeshShape::vf02(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *in_ECX;
  undefined1 auStack_216 [6];
  undefined1 local_210 [524];
  
  if (in_ECX[0xd] + in_ECX[10] == 0) {
    return -1;
  }
  iVar1 = (-(uint)(in_ECX[10] != 0) & 0x80000000) + 0x80000000;
  iVar2 = (**(code **)(*in_ECX + 0x14))(iVar1,local_210);
  if (*(int *)(iVar2 + 0xc) == 5) {
    pcVar3 = (char *)Geom_SegmentTriangleTest
                               (auStack_216 + -3,iVar2 + 0x20,iVar2 + 0x30,iVar2 + 0x40,
                                _DAT_0110fe50);
    if (*pcVar3 != '\0') {
      iVar1 = (**(code **)(*in_ECX + 0xc))(iVar1);
      return iVar1;
    }
  }
  return iVar1;
}



// 00a642c0  hkStorageExtendedMeshShape::vf03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hkStorageExtendedMeshShape::vf03(uint param_1)

{
  int iVar1;
  char *pcVar2;
  int *in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_219;
  uint local_218;
  int *local_214;
  undefined1 local_210 [524];
  
  uVar4 = (param_1 & 0x7fffffff) >> (0x20 - (byte)in_ECX[8] & 0x1f);
  uVar5 = 0xffffffffU >> ((byte)in_ECX[8] & 0x1f) & param_1;
  local_218 = param_1 & 0x80000000;
  local_214 = in_ECX;
  do {
    while (uVar5 = uVar5 + 1, local_218 == 0) {
      if ((int)uVar5 < *(int *)(in_ECX[9] + 0x18 + uVar4 * 0x38)) goto LAB_00a64351;
      uVar4 = uVar4 + 1;
      uVar5 = 0;
      if (uVar4 < (uint)in_ECX[10]) goto LAB_00a64351;
      if (in_ECX[0xd] == 0) {
        return 0xffffffff;
      }
      uVar4 = 0;
      uVar5 = 0xffffffff;
      local_218 = 0x80000000;
    }
    if (*(int *)(uVar4 * 0x70 + 0x1c + in_ECX[0xc]) <= (int)uVar5) {
      uVar4 = uVar4 + 1;
      if ((uint)in_ECX[0xd] <= uVar4) {
        return 0xffffffff;
      }
      uVar5 = 0;
    }
LAB_00a64351:
    uVar3 = uVar4 << (0x20U - (char)in_ECX[8] & 0x1f) | local_218 | uVar5;
    iVar1 = (**(code **)(*in_ECX + 0x14))(uVar3,local_210);
    if (*(int *)(iVar1 + 0xc) != 5) {
      return uVar3;
    }
    pcVar2 = (char *)Geom_SegmentTriangleTest
                               (&uStack_219,iVar1 + 0x20,iVar1 + 0x30,iVar1 + 0x40,_DAT_0110fe50);
    if (*pcVar2 == '\0') {
      return uVar3;
    }
    in_ECX = local_214;
  } while( true );
}



// 00a643c0  hkStorageExtendedMeshShape::vf05

undefined4 * hkStorageExtendedMeshShape::vf05(uint param_1,undefined4 *param_2)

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
  undefined4 uVar19;
  undefined1 uVar20;
  int iVar21;
  byte bVar22;
  uint uVar23;
  float *pfVar24;
  undefined4 *puVar25;
  int in_ECX;
  uint uVar26;
  undefined2 uVar27;
  uint *puVar28;
  uint uVar29;
  float *pfVar30;
  int iVar31;
  uint uVar32;
  
  bVar22 = (byte)*(undefined4 *)(in_ECX + 0x20);
  uVar32 = (param_1 & 0x7fffffff) >> (0x20 - bVar22 & 0x1f);
  uVar23 = 0xffffffffU >> (bVar22 & 0x1f) & param_1;
  if (-1 < (int)param_1) {
    iVar21 = *(int *)(*(int *)(in_ECX + 0x24) + 0x20 + uVar32 * 0x38);
    iVar31 = *(int *)(in_ECX + 0x24) + uVar32 * 0x38;
    puVar28 = (uint *)(*(int *)(iVar31 + 0x30) * uVar23 + *(int *)(iVar31 + 0x28));
    if (*(char *)(iVar31 + 0x2c) == '\x01') {
      uVar32 = (uint)(ushort)*puVar28;
      uVar26 = (uint)*(ushort *)((int)puVar28 + 2);
      uVar29 = (uint)(ushort)puVar28[1];
    }
    else {
      uVar32 = *puVar28;
      uVar26 = puVar28[1];
      uVar29 = puVar28[2];
    }
    pfVar24 = (float *)(uVar32 * iVar21 + *(int *)(iVar31 + 0x1c));
    fVar1 = *pfVar24;
    fVar2 = *(float *)(in_ECX + 0x10);
    fVar3 = pfVar24[1];
    fVar4 = *(float *)(in_ECX + 0x14);
    fVar5 = pfVar24[2];
    fVar6 = *(float *)(in_ECX + 0x18);
    fVar7 = *(float *)(in_ECX + 0x10);
    pfVar24 = (float *)(uVar26 * iVar21 + *(int *)(iVar31 + 0x1c));
    pfVar30 = (float *)(uVar29 * iVar21 + *(int *)(iVar31 + 0x1c));
    fVar8 = *pfVar24;
    fVar9 = pfVar24[1];
    fVar10 = *(float *)(in_ECX + 0x14);
    fVar11 = pfVar24[2];
    fVar12 = *(float *)(in_ECX + 0x18);
    fVar13 = *(float *)(in_ECX + 0x10);
    fVar14 = *pfVar30;
    fVar15 = pfVar30[1];
    fVar16 = *(float *)(in_ECX + 0x14);
    fVar17 = pfVar30[2];
    fVar18 = *(float *)(in_ECX + 0x18);
    if (*(int *)(in_ECX + 0x40) == 0) {
      uVar27 = 0;
    }
    else {
      uVar27 = *(undefined2 *)(*(int *)(in_ECX + 0x3c) + (*(int *)(iVar31 + 0x34) + uVar23) * 2);
    }
    if (param_2 == (undefined4 *)0x0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      uVar19 = *(undefined4 *)(in_ECX + 0x4c);
      uVar20 = *(undefined1 *)(in_ECX + 0x48);
      *(undefined2 *)((int)param_2 + 6) = 1;
      param_2[2] = 0;
      param_2[4] = uVar19;
      param_2[3] = 5;
      *param_2 = hkTriangleShape::vftable;
      *(undefined2 *)(param_2 + 5) = uVar27;
      *(undefined1 *)((int)param_2 + 0x16) = uVar20;
      param_2[0x17] = 0;
      param_2[0x16] = 0;
      param_2[0x15] = 0;
      param_2[0x14] = 0;
      *(undefined1 *)((int)param_2 + 0x17) = 0;
    }
    param_2[8] = fVar1 * fVar2;
    param_2[9] = fVar3 * fVar4;
    param_2[10] = fVar5 * fVar6;
    param_2[0xb] = 0;
    param_2[0xc] = fVar7 * fVar8;
    param_2[0xd] = fVar9 * fVar10;
    param_2[0xe] = fVar11 * fVar12;
    param_2[0xf] = 0;
    param_2[0x10] = fVar13 * fVar14;
    param_2[0x11] = fVar15 * fVar16;
    param_2[0x12] = fVar17 * fVar18;
    param_2[0x13] = 0;
    return param_2;
  }
  iVar31 = uVar32 * 0x70 + *(int *)(in_ECX + 0x30);
  puVar25 = *(undefined4 **)(*(int *)(iVar31 + 0x18) + uVar23 * 4);
  if (*(char *)(iVar31 + 0x20) != '\0') {
    if (*(char *)(iVar31 + 0x21) == '\0') {
      if (param_2 != (undefined4 *)0x0) {
        puVar25 = (undefined4 *)hkSingleShapeContainer::ctor_dtor(puVar25,iVar31 + 0x60);
        return puVar25;
      }
    }
    else if (param_2 != (undefined4 *)0x0) {
      puVar25 = (undefined4 *)hkSingleShapeContainer::ctor_dtor(puVar25,iVar31 + 0x30);
      return puVar25;
    }
    puVar25 = (undefined4 *)0x0;
  }
  return puVar25;
}



// 00a645c0  hkExtendedMeshShape::vf08

void hkExtendedMeshShape::vf08(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x34),0x38);
  }
  iVar2 = *(int *)(in_ECX + 0x38);
  *(int *)(in_ECX + 0x38) = iVar2 + 1;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 0x38);
  puVar3 = puVar1;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  if (puVar1[1] == 0) {
    puVar1[5] = 1;
    puVar1[3] = &DAT_00feaf50;
    puVar1[1] = &DAT_00feaf50;
  }
  return;
}



// 00a64620  Tls_GetFloatAndCompute

/* AI name (med): TlsGetValue then float math helper */

void Tls_GetFloatAndCompute(undefined4 *param_1,int param_2,float *param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined1 *in_ECX;
  byte bVar5;
  int iVar6;
  byte local_24;
  
  *in_ECX = 1;
  in_ECX[1] = 1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 1;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)Alloc_FreeSized(param_2 * 4,0x25);
  *(undefined4 **)(in_ECX + 0x18) = puVar3;
  *(int *)(in_ECX + 0x1c) = param_2;
  if (0 < param_2) {
    iVar6 = param_2;
    do {
      *puVar3 = *param_1;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + iVar6 * 4);
      if (*(short *)(iVar2 + 4) != 0) {
        psVar1 = (short *)(iVar2 + 6);
        *psVar1 = *psVar1 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
  }
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x44) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x58) = 0x3f800000;
  in_ECX[0x21] = 0;
  *(float *)(in_ECX + 0x60) = *param_3;
  *(float *)(in_ECX + 100) = param_3[1];
  *(float *)(in_ECX + 0x68) = param_3[2];
  *(float *)(in_ECX + 0x6c) = param_3[3];
  local_24 = 8;
  if (0.001 < ABS(*param_3 - 0.0)) {
    local_24 = 0;
  }
  if (0.001 < ABS(param_3[1] - 0.0)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
  }
  if (0.001 < ABS(param_3[2] - 0.0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
  }
  in_ECX[0x20] = (byte)(bVar4 | bVar5 | local_24) != 0xe;
  return;
}



// 00a64800  Obj_InitFromParamBlock

/* AI guess (low): Obj_InitFromParamBlock - Copies parameter block and bumps refcounts
   AI name (med): copies parameter block and bumps refcounts */

void Obj_InitFromParamBlock(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *in_ECX;
  int iVar4;
  
  *in_ECX = 1;
  in_ECX[1] = 1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 1;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)Alloc_FreeSized(param_2 * 4,0x25);
  *(undefined4 **)(in_ECX + 0x18) = puVar3;
  *(int *)(in_ECX + 0x1c) = param_2;
  if (0 < param_2) {
    iVar4 = param_2;
    do {
      *puVar3 = *param_1;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + iVar4 * 4);
      if (*(short *)(iVar2 + 4) != 0) {
        psVar1 = (short *)(iVar2 + 6);
        *psVar1 = *psVar1 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  *(undefined4 *)(in_ECX + 0x30) = *param_3;
  *(undefined4 *)(in_ECX + 0x34) = param_3[1];
  *(undefined4 *)(in_ECX + 0x38) = param_3[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_3[3];
  *(undefined4 *)(in_ECX + 0x40) = param_3[4];
  *(undefined4 *)(in_ECX + 0x44) = param_3[5];
  *(undefined4 *)(in_ECX + 0x48) = param_3[6];
  *(undefined4 *)(in_ECX + 0x4c) = param_3[7];
  *(undefined4 *)(in_ECX + 0x50) = param_3[8];
  *(undefined4 *)(in_ECX + 0x54) = param_3[9];
  *(undefined4 *)(in_ECX + 0x58) = param_3[10];
  *(undefined4 *)(in_ECX + 0x5c) = param_3[0xb];
  *(undefined4 *)(in_ECX + 0x60) = param_3[0xc];
  *(undefined4 *)(in_ECX + 100) = param_3[0xd];
  *(undefined4 *)(in_ECX + 0x68) = param_3[0xe];
  *(undefined4 *)(in_ECX + 0x6c) = param_3[0xf];
  in_ECX[0x20] = 1;
  in_ECX[0x21] = 1;
  return;
}



// 00a64900  Refcount_ReleaseEntries

/* AI name (med): decrements entry refcounts, frees at zero */

void Refcount_ReleaseEntries(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x18) + iVar3 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x1c));
  }
  iVar3 = *(int *)(in_ECX + 0x1c);
  uVar2 = *(undefined4 *)(in_ECX + 0x18);
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(uVar2,iVar3 * 4,0x25);
  return;
}



// 00a64970  hkStorageExtendedMeshShape::vf01

void hkStorageExtendedMeshShape::vf01(int *param_1)

{
  uint uVar1;
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("MeshShape",1);
  uVar1 = *(uint *)(in_ECX + 0x3c);
  if (-1 < (int)uVar1) {
    (**(code **)(*param_1 + 8))
              ("TriangleSubParts",1,*(undefined4 *)(in_ECX + 0x34),*(int *)(in_ECX + 0x38) * 0x38,
               (uVar1 * 8 - (uVar1 & 0x3fffffff)) * 8);
  }
  uVar1 = *(uint *)(in_ECX + 0x48);
  if (-1 < (int)uVar1) {
    (**(code **)(*param_1 + 8))
              ("ShapeSubParts",1,*(undefined4 *)(in_ECX + 0x40),*(int *)(in_ECX + 0x44) * 0x70,
               (uVar1 * 8 - (uVar1 & 0x3fffffff)) * 0x10);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a64a20  hkExtendedMeshShape::ctor_dtor

void hkExtendedMeshShape::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  hkShapeContainer::ctor_dtor(2);
  *in_ECX = vftable;
  in_ECX[4] = vftable;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0x80000000;
  in_ECX[8] = 0x3f800000;
  in_ECX[9] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[0xc] = param_2;
  *(undefined1 *)(in_ECX + 0x16) = 6;
  in_ECX[0x17] = param_1;
  return;
}



// 00a64d50  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  iVar5 = 0;
  *in_ECX = hkExtendedMeshShape::vftable;
  in_ECX[4] = hkExtendedMeshShape::vftable;
  if (0 < (int)in_ECX[0x11]) {
    local_4 = 0;
    do {
      iVar6 = in_ECX[0x10] + local_4;
      iVar4 = 0;
      if (0 < *(int *)(iVar6 + 0x1c)) {
        do {
          puVar1 = *(undefined4 **)(*(int *)(iVar6 + 0x18) + iVar4 * 4);
          if ((*(short *)(puVar1 + 1) != 0) &&
             (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
             *(short *)((int)puVar1 + 6) == 0)) {
            (**(code **)*puVar1)(1);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar6 + 0x1c));
      }
      iVar4 = *(int *)(iVar6 + 0x1c);
      uVar2 = *(undefined4 *)(iVar6 + 0x18);
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(uVar2,iVar4 * 4,0x25);
      local_4 = local_4 + 0x70;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_ECX[0x11]);
  }
  uVar3 = in_ECX[0x15];
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x13],(uVar3 & 0x3fffffff) * 2,0x15);
  }
  uVar3 = in_ECX[0x12];
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x10],(uVar3 & 0x3fffffff) * 0x70,0x15);
  }
  uVar3 = in_ECX[0xf];
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xd],(uVar3 * 8 - (uVar3 & 0x3fffffff)) * 8,0x15);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a64e80  hkShapeContainer::ctor_dtor

void hkShapeContainer::ctor_dtor(int param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  int iVar2;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[4] = vftable;
  in_ECX[3] = 2;
  *in_ECX = hkExtendedMeshShape::vftable;
  in_ECX[4] = hkExtendedMeshShape::vftable;
  if (param_1 == 0) {
    in_ECX[3] = 2;
    return;
  }
  iVar2 = 0;
  if (0 < (int)in_ECX[0xe]) {
    iVar1 = 0;
    do {
      if (*(char *)(iVar1 + 1 + in_ECX[0xd]) == '\0') {
        *(undefined1 *)(iVar1 + 1 + in_ECX[0xd]) = 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x38;
    } while (iVar2 < (int)in_ECX[0xe]);
  }
  iVar2 = 0;
  if (0 < (int)in_ECX[0x11]) {
    iVar1 = 0;
    do {
      if (*(char *)(in_ECX[0x10] + 1 + iVar1) == '\0') {
        *(undefined1 *)(in_ECX[0x10] + 1 + iVar1) = 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x70;
    } while (iVar2 < (int)in_ECX[0x11]);
  }
  in_ECX[3] = 2;
  return;
}



// 00a64f20  hkExtendedMeshShape::vf09

void hkExtendedMeshShape::vf09(int param_1)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*(uint *)(in_ECX + 0x44) == (*(uint *)(in_ECX + 0x48) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x40),0x70);
  }
  iVar5 = *(int *)(in_ECX + 0x44) * 0x70 + *(int *)(in_ECX + 0x40);
  *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + 1;
  Havok::hk_00a5aae0(param_1);
  iVar4 = *(int *)(iVar5 + 0x1c);
  TlsGetValue(DAT_0195b754);
  puVar3 = (undefined4 *)Alloc_FreeSized(iVar4 * 4,0x25);
  *(undefined4 **)(iVar5 + 0x18) = puVar3;
  iVar4 = *(int *)(param_1 + 0x1c);
  puVar6 = *(undefined4 **)(param_1 + 0x18);
  if (0 < iVar4) {
    do {
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = 0;
  if (0 < *(int *)(iVar5 + 0x1c)) {
    do {
      iVar2 = *(int *)(*(int *)(iVar5 + 0x18) + iVar4 * 4);
      if (*(short *)(iVar2 + 4) != 0) {
        psVar1 = (short *)(iVar2 + 6);
        *psVar1 = *psVar1 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar5 + 0x1c));
  }
  if (*(int *)(iVar5 + 4) == 0) {
    *(undefined4 *)(iVar5 + 0x14) = 1;
    *(undefined4 **)(iVar5 + 0xc) = &DAT_00feaf50;
    *(undefined4 **)(iVar5 + 4) = &DAT_00feaf50;
  }
  return;
}



// 00a65000  hkFastMeshShape::ctor_dtor_dup

undefined4 hkFastMeshShape::ctor_dtor_dup(void)

{
  undefined4 local_70;
  
  hkShapeContainer::ctor_dtor(0);
  return local_70;
}



// 00a65100  Havok::hk_00a65100

int Havok::hk_00a65100(uint param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  bVar2 = (byte)*(undefined4 *)(in_ECX + 0x30);
  uVar3 = (param_1 & 0x7fffffff) >> (0x20 - bVar2 & 0x1f);
  if ((int)param_1 < 0) {
    iVar4 = uVar3 * 0x70 + *(int *)(in_ECX + 0x40);
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x34) + uVar3 * 0x38;
  }
  iVar1 = *(int *)(iVar4 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar5 = *(int *)(iVar4 + 8) * (0xffffffffU >> (bVar2 & 0x1f) & param_1);
  if (*(char *)(iVar4 + 1) == '\x01') {
    return *(int *)(iVar4 + 0x10) * (uint)*(byte *)(iVar5 + iVar1) + *(int *)(iVar4 + 0xc);
  }
  return *(int *)(iVar4 + 0x10) * (uint)*(ushort *)(iVar5 + iVar1) + *(int *)(iVar4 + 0xc);
}



// 00a652f0  Buffer_FreeIfAllocated

/* AI name (med): frees AK buffer when offset non-negative */

void Buffer_FreeIfAllocated(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  return;
}



// 00a65360  Array_FreeStride0x70

/* AI guess (low): Array_FreeStride0x70 - frees 0x70-stride array when allocated
   AI name (med): frees 0x70-stride array when allocated */

void Array_FreeStride0x70(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  return;
}



// 00a65390  hkExtendedMeshShape::vf00

void hkExtendedMeshShape::vf00(void)

{
  vf00();
  return;
}



// 00a653a0  hkExtendedMeshShape::vf00

void hkExtendedMeshShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a65420  hkDefaultConvexListFilter::vf02

byte hkDefaultConvexListFilter::vf02(undefined4 param_1,int *param_2,int *param_3)

{
  return (byte)(*(uint *)(*param_3 + 0x110 + *(int *)(*param_2 + 0xc) * 4) >> 0x13) & 1;
}



// 00a654c0  hkDefaultConvexListFilter::vf00

void hkDefaultConvexListFilter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a65500  hkConvexListFilter::vf00

void hkConvexListFilter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a655c0  Getter_FloatAt0x14

/* AI name (med): Returns float stored at offset 0x14 */

float10 Getter_FloatAt0x14(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x14);
}



// 00a655d0  hkCylinderShape::vf08

undefined4 hkCylinderShape::vf08(void)

{
  return 0x12;
}



// 00a655e0  hkCylinderShape::vf01

void hkCylinderShape::vf01(int *param_1)

{
  (**(code **)(*param_1 + 4))("Cylinder",1);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a65610  Util_FindFirstRoundedStep

/* AI guess (low): Util_FindFirstRoundedStep - steps from 0 by 0.01 until rounded value nonzero
   AI name (med): steps from zero by 0.01 until rounded value nonzero */

float10 Util_FindFirstRoundedStep(void)

{
  float local_8;
  
  local_8 = 0.0;
  do {
    if ((int)ROUND(local_8) != 0) {
      return (float10)local_8;
    }
    local_8 = local_8 + 0.01;
  } while (local_8 < 1.1);
  return (float10)1;
}



// 00a65660  Math_BuildOrthoBasis

/* AI name (med): builds orthonormal basis from vector */

void Math_BuildOrthoBasis(void)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  float10 fVar5;
  float local_2c;
  float local_20 [7];
  
  local_20[0] = *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20);
  local_20[1] = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
  local_20[2] = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
  local_20[3] = *(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x2c);
  if (local_20[2] * local_20[2] + local_20[0] * local_20[0] + local_20[1] * local_20[1] == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_2c = 1.0 / (float)fVar5;
  }
  local_20[0] = local_2c * local_20[0];
  local_20[1] = local_2c * local_20[1];
  local_20[2] = local_2c * local_20[2];
  local_20[3] = local_2c * local_20[3];
  fVar2 = ABS(local_20[0]);
  fVar1 = ABS(local_20[1]);
  if (fVar2 <= fVar1) {
    local_2c = fVar2;
  }
  else {
    local_2c = fVar1;
  }
  uVar3 = (uint)(fVar2 <= fVar1);
  uVar4 = 2;
  if (ABS(local_20[2]) < local_2c) {
    uVar4 = (uint)(fVar1 < fVar2);
  }
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(float *)(uVar3 * 4 + 0x40 + in_ECX) = local_20[uVar4];
  *(float *)(uVar4 * 4 + 0x40 + in_ECX) = -local_20[uVar3];
  if (*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
      *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x40) +
      *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44) == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_2c = 1.0 / (float)fVar5;
  }
  *(float *)(in_ECX + 0x40) = local_2c * *(float *)(in_ECX + 0x40);
  *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) * local_2c;
  *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x48) * local_2c;
  *(float *)(in_ECX + 0x4c) = local_2c * *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x50) =
       local_20[1] * *(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x44) * local_20[2];
  *(float *)(in_ECX + 0x54) =
       local_20[2] * *(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x48) * local_20[0];
  *(float *)(in_ECX + 0x58) =
       local_20[0] * *(float *)(in_ECX + 0x44) - local_20[1] * *(float *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  return;
}



// 00a658b0  hkCylinderShape::vf0B

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hkCylinderShape::vf0B(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  byte bVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  float local_4c;
  float local_48;
  
  fVar1 = *(float *)(in_ECX + 0x30);
  fVar2 = *(float *)(in_ECX + 0x20);
  fVar3 = *(float *)(in_ECX + 0x34);
  fVar4 = *(float *)(in_ECX + 0x24);
  fVar5 = *(float *)(in_ECX + 0x38);
  fVar6 = *(float *)(in_ECX + 0x28);
  local_48 = *(float *)(in_ECX + 0x48) * param_1[2] +
             *(float *)(in_ECX + 0x40) * *param_1 + *(float *)(in_ECX + 0x44) * param_1[1];
  local_4c = *(float *)(in_ECX + 0x58) * param_1[2] +
             *param_1 * *(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x54) * param_1[1];
  if (local_48 * local_48 + local_4c * local_4c < 1.4210855e-14) {
    iVar11 = 1;
    local_4c = 0.0;
    local_48 = 1.0;
  }
  else {
    fVar13 = (float10)_CIsqrt();
    local_4c = (1.0 / (float)fVar13) * local_4c;
    local_48 = (1.0 / (float)fVar13) * local_48;
    if (local_4c <= 0.0) {
      iVar11 = 0;
    }
    else {
      iVar11 = 1;
    }
  }
  local_4c = ABS(local_4c);
  fVar7 = ABS(local_48);
  bVar8 = fVar7 < local_4c;
  if (!bVar8) {
    fVar7 = local_4c;
  }
  uVar12 = ((uint)!bVar8 +
           ((uint)(0.0 <= local_48) +
           (iVar11 + (uint)(param_1[2] * (fVar5 - fVar6) +
                            *param_1 * (fVar1 - fVar2) + param_1[1] * (fVar3 - fVar4) <= 0.0) * 2) *
           2) * 2) * 0x10 + (int)ROUND((_DAT_0110fc18 * fVar7 - _DAT_0110fc20) + 0.05);
  bVar9 = (byte)uVar12;
  local_48 = ((float)(uVar12 & 0xf) + 0.5) * _DAT_0110fc1c;
  if ((bVar9 >> 4 & 1) == 0) {
    fVar13 = (float10)_CIsqrt();
    local_4c = (float)fVar13;
  }
  else {
    fVar13 = (float10)_CIsqrt();
    local_4c = local_48;
    local_48 = (float)fVar13;
  }
  if ((bVar9 >> 6 & 1) == 0) {
    local_4c = -local_4c;
  }
  if ((bVar9 >> 5 & 1) == 0) {
    local_48 = -local_48;
  }
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar2 = *(float *)(in_ECX + 0x48);
  pfVar10 = (float *)((3 - (uint)((char)bVar9 < '\0')) * 0x10 + in_ECX);
  fVar3 = *(float *)(in_ECX + 0x4c);
  fVar4 = *(float *)(in_ECX + 0x54);
  fVar5 = *(float *)(in_ECX + 0x58);
  fVar6 = *(float *)(in_ECX + 0x5c);
  fVar7 = *(float *)(in_ECX + 0x14);
  *param_2 = *pfVar10 +
             fVar7 * (local_4c * *(float *)(in_ECX + 0x50) + local_48 * *(float *)(in_ECX + 0x40));
  param_2[1] = pfVar10[1] + (fVar4 * local_4c + fVar1 * local_48) * fVar7;
  param_2[2] = pfVar10[2] + (fVar5 * local_4c + fVar2 * local_48) * fVar7;
  param_2[3] = pfVar10[3] + fVar7 * (local_4c * fVar6 + local_48 * fVar3);
  param_2[3] = (float)(uVar12 | 0x3f000000);
  return;
}



// 00a65c10  hkCylinderShape::vf0C

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hkCylinderShape::vf0C(ushort *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float *pfVar9;
  int in_ECX;
  float10 fVar10;
  float local_4c;
  float local_48;
  int local_44;
  
  local_44 = param_2 + -1;
  if (-1 < local_44) {
    do {
      bVar8 = (byte)*param_1;
      fVar1 = ((float)(bVar8 & 0xf) + 0.5) * _DAT_0110fc1c;
      if ((bVar8 >> 4 & 1) == 0) {
        fVar10 = (float10)_CIsqrt();
        local_48 = (float)fVar10;
        local_4c = fVar1;
      }
      else {
        fVar10 = (float10)_CIsqrt();
        local_4c = (float)fVar10;
        local_48 = fVar1;
      }
      if ((bVar8 >> 6 & 1) == 0) {
        local_48 = -local_48;
      }
      if ((bVar8 >> 5 & 1) == 0) {
        local_4c = -local_4c;
      }
      fVar1 = *(float *)(in_ECX + 0x44);
      pfVar9 = (float *)((3 - (uint)((char)bVar8 < '\0')) * 0x10 + in_ECX);
      fVar2 = *(float *)(in_ECX + 0x48);
      fVar3 = *(float *)(in_ECX + 0x4c);
      fVar4 = *(float *)(in_ECX + 0x54);
      fVar5 = *(float *)(in_ECX + 0x58);
      fVar6 = *(float *)(in_ECX + 0x5c);
      fVar7 = *(float *)(in_ECX + 0x14);
      *param_3 = *pfVar9 + fVar7 * (local_48 * *(float *)(in_ECX + 0x50) +
                                   local_4c * *(float *)(in_ECX + 0x40));
      param_3[1] = pfVar9[1] + (fVar4 * local_48 + local_4c * fVar1) * fVar7;
      param_3[2] = pfVar9[2] + (fVar5 * local_48 + fVar2 * local_4c) * fVar7;
      param_3[3] = pfVar9[3] + fVar7 * (local_48 * fVar6 + local_4c * fVar3);
      param_3[3] = (float)(*param_1 | 0x3f000000);
      local_44 = local_44 + -1;
      param_1 = param_1 + 1;
      param_3 = param_3 + 4;
    } while (-1 < local_44);
  }
  return;
}



// 00a65e20  hkCylinderShape::vf0E

void hkCylinderShape::vf0E(float *param_1)

{
  int in_ECX;
  
  *param_1 = *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x30);
  param_1[1] = *(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x34);
  param_1[2] = *(float *)(in_ECX + 0x28) + *(float *)(in_ECX + 0x38);
  param_1[3] = *(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x3c);
  *param_1 = *param_1 * 0.5;
  param_1[1] = param_1[1] * 0.5;
  param_1[2] = param_1[2] * 0.5;
  param_1[3] = param_1[3] * 0.5;
  return;
}



// 00a65e70  hkCylinderShape::vf0A

void hkCylinderShape::vf0A(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x30);
  param_1[1] = *(undefined4 *)(in_ECX + 0x34);
  param_1[2] = *(undefined4 *)(in_ECX + 0x38);
  param_1[3] = *(undefined4 *)(in_ECX + 0x3c);
  return;
}



// 00a65e90  hkCylinderShape::vf09

void hkCylinderShape::vf09(int param_1)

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
  int in_ECX;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float local_6c;
  float local_68;
  
  local_6c = *(float *)(in_ECX + 0x14);
  pfVar18 = (float *)(in_ECX + 0x20);
  local_68 = 0.0;
  fVar5 = *(float *)(in_ECX + 0x30) - *pfVar18;
  fVar6 = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
  fVar7 = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
  fVar5 = fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6;
  fVar6 = *(float *)(in_ECX + 0x14) * 4.0 * *(float *)(in_ECX + 0x14);
  if ((!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5)) {
    local_6c = *(float *)(in_ECX + 0x18) * *(float *)(in_ECX + 0x14);
    local_68 = *(float *)(in_ECX + 0x14);
  }
  iVar19 = 2;
  fVar5 = local_6c * 0.70710677;
  fVar13 = fVar5 * (*(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x40));
  fVar11 = (*(float *)(in_ECX + 0x54) + *(float *)(in_ECX + 0x44)) * fVar5;
  fVar12 = fVar5 * (*(float *)(in_ECX + 0x58) + *(float *)(in_ECX + 0x48));
  fVar15 = fVar5 * (*(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x50));
  fVar14 = (*(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x54)) * fVar5;
  fVar5 = fVar5 * (*(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x58));
  fVar6 = *(float *)(in_ECX + 0x40) * local_6c;
  fVar7 = *(float *)(in_ECX + 0x44) * local_6c;
  fVar8 = *(float *)(in_ECX + 0x48) * local_6c;
  fVar9 = *(float *)(in_ECX + 0x50) * local_6c;
  fVar10 = *(float *)(in_ECX + 0x54) * local_6c;
  local_6c = local_6c * *(float *)(in_ECX + 0x58);
  pfVar17 = (float *)(param_1 + 0x18);
  while( true ) {
    fVar2 = *pfVar18;
    fVar1 = *(float *)(in_ECX + 0x10);
    fVar3 = pfVar18[1];
    fVar4 = pfVar18[2];
    pfVar17[-6] = fVar2 + fVar6;
    pfVar17[-5] = fVar3 + fVar7;
    pfVar17[-4] = fVar4 + fVar8;
    fVar16 = fVar1 + 0.0;
    pfVar17[-3] = fVar16;
    pfVar17[-2] = fVar2 + fVar13;
    pfVar17[-1] = fVar3 + fVar11;
    *pfVar17 = fVar4 + fVar12;
    pfVar17[1] = fVar16;
    pfVar17[2] = fVar2 + fVar9;
    pfVar17[3] = fVar3 + fVar10;
    pfVar17[4] = fVar4 + local_6c;
    pfVar17[5] = fVar16;
    pfVar17[6] = fVar2 - fVar15;
    pfVar17[7] = fVar3 - fVar14;
    pfVar17[8] = fVar4 - fVar5;
    fVar1 = fVar1 - 0.0;
    pfVar17[9] = fVar1;
    pfVar17[10] = fVar2 - fVar6;
    pfVar17[0xb] = fVar3 - fVar7;
    pfVar17[0xc] = fVar4 - fVar8;
    pfVar17[0xd] = fVar1;
    pfVar17[0xe] = fVar2 - fVar13;
    pfVar17[0xf] = fVar3 - fVar11;
    pfVar17[0x10] = fVar4 - fVar12;
    pfVar18 = pfVar18 + 4;
    iVar19 = iVar19 + -1;
    pfVar17[0x11] = fVar1;
    pfVar17[0x12] = fVar2 - fVar9;
    pfVar17[0x13] = fVar3 - fVar10;
    pfVar17[0x14] = fVar4 - local_6c;
    pfVar17[0x15] = fVar1;
    pfVar17[0x16] = fVar15 + fVar2;
    pfVar17[0x17] = fVar3 + fVar14;
    pfVar17[0x18] = fVar4 + fVar5;
    pfVar17[0x19] = fVar16;
    if (iVar19 == 0) break;
    pfVar17 = pfVar17 + 0x20;
  }
  fVar6 = *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x58) -
          *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x54);
  fVar7 = *(float *)(in_ECX + 0x50) * *(float *)(in_ECX + 0x48) -
          *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x58);
  fVar8 = *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x54) -
          *(float *)(in_ECX + 0x50) * *(float *)(in_ECX + 0x44);
  *(float *)(param_1 + 0x100) = *(float *)(in_ECX + 0x20) + local_68 * fVar6;
  *(float *)(param_1 + 0x104) = fVar7 * local_68 + *(float *)(in_ECX + 0x24);
  *(float *)(param_1 + 0x108) = fVar8 * local_68 + *(float *)(in_ECX + 0x28);
  *(float *)(param_1 + 0x10c) = local_68 * 0.0 + *(float *)(in_ECX + 0x2c);
  fVar5 = -local_68;
  *(float *)(param_1 + 0x110) = *(float *)(in_ECX + 0x30) + fVar5 * fVar6;
  *(float *)(param_1 + 0x114) = *(float *)(in_ECX + 0x34) + fVar5 * fVar7;
  *(float *)(param_1 + 0x118) = fVar8 * fVar5 + *(float *)(in_ECX + 0x38);
  *(float *)(param_1 + 0x11c) = *(float *)(in_ECX + 0x3c) + fVar5 * 0.0;
  *(float *)(param_1 + 0x10c) = *(float *)(in_ECX + 0x10) + local_68;
  *(float *)(param_1 + 0x11c) = local_68 + *(float *)(in_ECX + 0x10);
  return;
}



// 00a66330  hkCylinderShape::vf06

void hkCylinderShape::vf06(float *param_1,float param_2,float *param_3)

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
  float *pfVar17;
  int in_ECX;
  float *pfVar18;
  int iVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float local_7c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  fVar4 = param_1[1];
  fVar5 = *param_1;
  fVar6 = param_1[2];
  fVar7 = param_1[4];
  fVar16 = 0.0;
  fVar8 = param_1[5];
  fVar9 = param_1[6];
  fVar10 = param_1[8];
  fVar11 = param_1[9];
  fVar12 = param_1[10];
  fVar13 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar15 = param_1[0xe];
  iVar19 = 1;
  pfVar17 = local_20 + 2;
  pfVar18 = (float *)(in_ECX + 0x38);
  do {
    fVar1 = pfVar18[-2];
    iVar19 = iVar19 + -1;
    fVar2 = pfVar18[-1];
    fVar3 = *pfVar18;
    pfVar17[-2] = fVar13 + fVar3 * fVar10 + fVar1 * fVar5 + fVar2 * fVar7;
    pfVar17[-1] = fVar11 * fVar3 + fVar4 * fVar1 + fVar8 * fVar2 + fVar14;
    *pfVar17 = fVar3 * fVar12 + fVar1 * fVar6 + fVar9 * fVar2 + fVar15;
    pfVar17[1] = 0.0;
    pfVar17 = pfVar17 + -4;
    pfVar18 = pfVar18 + -4;
  } while (-1 < iVar19);
  fVar4 = local_20[3] - local_24;
  if ((local_20[2] - local_28) * (local_20[2] - local_28) +
      (local_20[0] - local_30) * (local_20[0] - local_30) +
      (local_20[1] - local_2c) * (local_20[1] - local_2c) != 0.0) {
    fVar20 = (float10)_CIsqrt();
    fVar16 = 1.0 / (float)fVar20;
  }
  fVar20 = (float10)_CIsqrt();
  fVar21 = (float10)_CIsqrt();
  fVar22 = (float10)_CIsqrt();
  fVar5 = *(float *)(in_ECX + 0x14);
  param_2 = *(float *)(in_ECX + 0x10) + param_2;
  fVar8 = param_2 + fVar5 * (float)fVar20;
  fVar6 = (float)fVar21 * fVar5 + param_2;
  fVar7 = (float)fVar22 * fVar5 + param_2;
  param_2 = param_2 + fVar5 * fVar16 * fVar4;
  if (local_20[0] <= local_30) {
    local_7c = local_20[0];
  }
  else {
    local_7c = local_30;
  }
  *param_3 = local_7c;
  if (local_20[1] <= local_2c) {
    fVar4 = local_20[1];
  }
  else {
    fVar4 = local_2c;
  }
  param_3[1] = fVar4;
  if (local_20[2] <= local_28) {
    fVar5 = local_20[2];
  }
  else {
    fVar5 = local_28;
  }
  param_3[2] = fVar5;
  fVar9 = local_20[3];
  if (local_24 < local_20[3]) {
    fVar9 = local_24;
  }
  *param_3 = local_7c - fVar8;
  param_3[1] = fVar4 - fVar6;
  param_3[2] = fVar5 - fVar7;
  param_3[3] = fVar9 - param_2;
  if (local_30 <= local_20[0]) {
    local_30 = local_20[0];
  }
  param_3[4] = local_30;
  if (local_2c <= local_20[1]) {
    local_2c = local_20[1];
  }
  param_3[5] = local_2c;
  if (local_28 <= local_20[2]) {
    local_28 = local_20[2];
  }
  param_3[6] = local_28;
  if (local_24 <= local_20[3]) {
    local_24 = local_20[3];
  }
  param_3[7] = local_24;
  param_3[4] = param_3[4] + fVar8;
  param_3[5] = fVar6 + param_3[5];
  param_3[6] = param_3[6] + fVar7;
  param_3[7] = param_2 + param_3[7];
  return;
}



// 00a66730  hkCylinderShape::vf07

void hkCylinderShape::vf07(undefined1 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  LPVOID pvVar14;
  int in_ECX;
  float10 fVar15;
  float10 fVar16;
  float fStack_108;
  float local_104;
  float local_100;
  float local_fc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined8 uStack_90;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_74 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 local_50 [16];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [28];
  
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = "TtrcCylinder";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  local_c4 = *(float *)(in_ECX + 0x10);
  local_d0 = local_c4 *
             (*(float *)(in_ECX + 0x54) * *(float *)(in_ECX + 0x48) -
             *(float *)(in_ECX + 0x58) * *(float *)(in_ECX + 0x44));
  local_cc = (*(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x58) -
             *(float *)(in_ECX + 0x50) * *(float *)(in_ECX + 0x48)) * local_c4;
  local_c8 = (*(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x50) -
             *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x54)) * local_c4;
  local_c4 = local_c4 * 0.0;
  local_c0 = local_d0 + *(float *)(in_ECX + 0x20);
  local_bc = local_cc + *(float *)(in_ECX + 0x24);
  local_b8 = local_c8 + *(float *)(in_ECX + 0x28);
  local_b4 = local_c4 + *(float *)(in_ECX + 0x2c);
  local_a0 = *(float *)(in_ECX + 0x30) - local_d0;
  local_9c = *(float *)(in_ECX + 0x34) - local_cc;
  local_98 = *(float *)(in_ECX + 0x38) - local_c8;
  local_94 = *(float *)(in_ECX + 0x3c) - local_c4;
  fVar1 = *(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0x10);
  Havok::hk_00a529e0(param_2,&local_c0,&local_a0,local_50);
  fVar15 = (float10)_CIsqrt();
  if ((float)fVar15 < fVar1) {
    if ((0.0 < (param_2[2] - local_b8) * (local_98 - local_b8) +
               (param_2[1] - local_bc) * (local_9c - local_bc) +
               (*param_2 - local_c0) * (local_a0 - local_c0)) &&
       ((param_2[2] - local_98) * (local_98 - local_b8) +
        (param_2[1] - local_9c) * (local_9c - local_bc) +
        (*param_2 - local_a0) * (local_a0 - local_c0) < 0.0)) goto LAB_00a67168;
  }
  fStack_d4 = 3.40282e+38;
  fStack_70 = param_2[4] - *param_2;
  fStack_6c = param_2[5] - param_2[1];
  fStack_68 = param_2[6] - param_2[2];
  fStack_64 = param_2[7] - param_2[3];
  local_d0 = local_a0 - local_c0;
  local_cc = local_9c - local_bc;
  local_c8 = local_98 - local_b8;
  local_c4 = local_94 - local_b4;
  Havok::hk_00a52740(param_2,&fStack_70,&local_c0,&local_d0,&fStack_d4,&fStack_a4,auStack_74,
                     auStack_30,auStack_20);
  uStack_90 = (double)(fVar1 * fVar1);
  if ((fStack_d4 <= fVar1 * fVar1) &&
     (1.1920929e-07 < local_c8 * local_c8 + local_cc * local_cc + local_d0 * local_d0)) {
    fVar15 = (float10)_CIsqrt();
    fVar1 = (float)fVar15;
    fVar5 = 1.0 / fVar1;
    fVar8 = fVar5 * local_d0;
    fVar6 = local_cc * fVar5;
    fVar7 = local_c8 * fVar5;
    fVar5 = fVar5 * local_c4;
    fVar9 = fVar7 * fStack_68 + fVar8 * fStack_70 + fStack_6c * fVar6;
    fVar10 = -fVar9;
    fVar2 = fVar10 * fVar8 + fStack_70;
    fVar11 = fVar6 * fVar10 + fStack_6c;
    fVar10 = fVar10 * fVar7 + fStack_68;
    fVar15 = (float10)_CIsqrt();
    if (fVar10 * fVar10 + fVar11 * fVar11 + fVar2 * fVar2 == 0.0) {
      local_104 = -1.0;
    }
    else {
      fVar16 = (float10)_CIsqrt();
      local_104 = fStack_a4 - (1.0 / (float)fVar16) * (float)fVar15;
    }
    fVar2 = param_3[4];
    if ((NAN(fVar2) || NAN(local_104)) || fVar2 < local_104 == (fVar2 == local_104)) {
      fVar13 = fVar7 * local_b8 + fVar6 * local_bc + fVar8 * local_c0;
      fVar12 = 1.0 - local_104;
      fVar11 = local_104 * param_2[4] + fVar12 * *param_2;
      fVar10 = fVar12 * param_2[1] + param_2[5] * local_104;
      fStack_88 = param_2[2] * fVar12 + param_2[6] * local_104;
      fVar2 = (fStack_88 * fVar7 + fVar10 * fVar6 + fVar11 * fVar8) - fVar13;
      if (((0.0 <= local_104) && (0.0 < fVar2)) && (fVar2 < fVar1)) {
        fVar2 = fVar2 / fVar1;
        fVar1 = 1.0 - fVar2;
        uStack_90._0_4_ = fVar11 - (fVar1 * local_c0 + fVar2 * local_a0);
        uStack_90._4_4_ = fVar10 - (local_bc * fVar1 + local_9c * fVar2);
        fStack_88 = fStack_88 - (local_b8 * fVar1 + local_98 * fVar2);
        fStack_84 = (param_2[7] * local_104 + param_2[3] * fVar12) -
                    (fVar1 * local_b4 + local_94 * fVar2);
        if (fStack_88 * fStack_88 +
            uStack_90._4_4_ * uStack_90._4_4_ + (float)uStack_90 * (float)uStack_90 == 0.0) {
          fStack_d8 = 0.0;
        }
        else {
          fVar15 = (float10)_CIsqrt();
          fStack_d8 = 1.0 / (float)fVar15;
        }
        uStack_90._0_4_ = fStack_d8 * (float)uStack_90;
        uStack_90._4_4_ = uStack_90._4_4_ * fStack_d8;
        fStack_88 = fStack_88 * fStack_d8;
        fStack_84 = fStack_d8 * fStack_84;
        *param_3 = (float)uStack_90;
        param_3[1] = uStack_90._4_4_;
        param_3[2] = fStack_88;
        param_3[3] = fStack_84;
        param_3[4] = local_104;
        param_3[(int)param_3[0x10] + 8] = -NAN;
        pvVar14 = TlsGetValue(DAT_0195b8f8);
        puVar3 = *(undefined4 **)((int)pvVar14 + 4);
        if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
          *puVar3 = &DAT_00f2f250;
          uVar4 = rdtsc();
          puVar3[1] = (int)uVar4;
          *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
        }
        *param_1 = 1;
        return;
      }
      fVar2 = fVar6 * param_2[1] + *param_2 * fVar8 + fVar7 * param_2[2];
      if (fVar13 <= fVar2) {
        if (fVar2 <= fVar1 + fVar13) goto LAB_00a67168;
        fStack_108 = 1.0;
        local_100 = local_a0;
        local_fc = local_9c;
        fVar1 = local_98;
      }
      else {
        fStack_108 = -1.0;
        local_100 = local_c0;
        local_fc = local_bc;
        fVar1 = local_b8;
      }
      fStack_60 = local_100 - *param_2;
      fStack_5c = local_fc - param_2[1];
      fStack_58 = fVar1 - param_2[2];
      fVar2 = fStack_108 * (fStack_5c * fVar6 + fStack_60 * fVar8 + fStack_58 * fVar7) * -1.0;
      if (0.0 <= fVar2) {
        fVar9 = fVar9 * fStack_108 * -1.0;
        fVar10 = fVar9 * param_3[4];
        if ((NAN(fVar10) || NAN(fVar2)) || fVar10 < fVar2 == (fVar10 == fVar2)) {
          fVar2 = fVar2 / fVar9;
          fVar9 = 1.0 - fVar2;
          fStack_60 = fVar9 * *param_2 + param_2[4] * fVar2;
          fStack_5c = fVar9 * param_2[1] + param_2[5] * fVar2;
          fStack_58 = param_2[6] * fVar2 + param_2[2] * fVar9;
          fStack_40 = fStack_60 - local_100;
          fStack_3c = fStack_5c - local_fc;
          fStack_38 = fStack_58 - fVar1;
          if (fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40 <=
              (float)uStack_90) {
            *param_3 = fStack_108 * fVar8;
            param_3[1] = fStack_108 * fVar6;
            param_3[2] = fVar7 * fStack_108;
            param_3[3] = fVar5 * fStack_108;
            param_3[4] = fVar2;
            param_3[(int)param_3[0x10] + 8] = -NAN;
            pvVar14 = TlsGetValue(DAT_0195b8f8);
            puVar3 = *(undefined4 **)((int)pvVar14 + 4);
            if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
              *puVar3 = &DAT_00f2f250;
              uVar4 = rdtsc();
              puVar3[1] = (int)uVar4;
              *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
            }
            *param_1 = 1;
            return;
          }
        }
      }
    }
  }
LAB_00a67168:
  pvVar14 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar14 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar14 + 0xc)) {
    *puVar3 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar14 + 4) = puVar3 + 3;
  }
  *param_1 = 0;
  return;
}



// 00a672a0  Vec3_ComputePerpendicular

/* AI name (med): Builds vector perpendicular to input direction */

void Vec3_ComputePerpendicular(float *param_1,undefined4 *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  bool bVar6;
  
  pfVar4 = param_1;
  fVar2 = ABS(*param_1);
  fVar3 = ABS(param_1[1]);
  pfVar1 = param_1 + 2;
  bVar6 = fVar2 <= fVar3;
  param_1 = (float *)fVar2;
  if (!bVar6) {
    param_1 = (float *)fVar3;
  }
  uVar5 = 2;
  if (ABS(*pfVar1) < (float)param_1) {
    uVar5 = (uint)(fVar3 < fVar2);
  }
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[bVar6] = pfVar4[uVar5];
  param_2[uVar5] = -pfVar4[bVar6];
  return;
}



// 00a67340  Math_OctantToVec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Math_PolarToVec - builds vector from angle values with sqrt
   AI name (med): builds vector from octant bits and angle values with sqrt */

void Math_OctantToVec(byte param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int in_ECX;
  float10 fVar9;
  float local_48;
  float local_44;
  
  fVar1 = ((float)(param_1 & 0xf) + 0.5) * _DAT_0110fc1c;
  if ((param_1 >> 4 & 1) == 0) {
    fVar9 = (float10)_CIsqrt();
    local_44 = (float)fVar9;
    local_48 = fVar1;
  }
  else {
    fVar9 = (float10)_CIsqrt();
    local_48 = (float)fVar9;
    local_44 = fVar1;
  }
  if ((param_1 >> 6 & 1) == 0) {
    local_44 = -local_44;
  }
  if ((param_1 >> 5 & 1) == 0) {
    local_48 = -local_48;
  }
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar2 = *(float *)(in_ECX + 0x48);
  pfVar8 = (float *)((3 - (uint)((char)param_1 < '\0')) * 0x10 + in_ECX);
  fVar3 = *(float *)(in_ECX + 0x4c);
  fVar4 = *(float *)(in_ECX + 0x54);
  fVar5 = *(float *)(in_ECX + 0x58);
  fVar6 = *(float *)(in_ECX + 0x5c);
  fVar7 = *(float *)(in_ECX + 0x14);
  *param_2 = *pfVar8 + fVar7 * (local_44 * *(float *)(in_ECX + 0x50) +
                               local_48 * *(float *)(in_ECX + 0x40));
  param_2[1] = pfVar8[1] + (fVar4 * local_44 + fVar1 * local_48) * fVar7;
  param_2[2] = pfVar8[2] + (fVar5 * local_44 + fVar2 * local_48) * fVar7;
  param_2[3] = pfVar8[3] + fVar7 * (local_44 * fVar6 + local_48 * fVar3);
  return;
}



// 00a67520  hkCylinderShape::vf00

void hkCylinderShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a67570  hkConvexVerticesShape::vf08

undefined4 hkConvexVerticesShape::vf08(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x4c);
}



// 00a675a0  hkConvexVerticesShape::vf0A

void hkConvexVerticesShape::vf0A(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x40);
  *param_1 = *puVar1;
  param_1[1] = puVar1[4];
  param_1[2] = puVar1[8];
  param_1[3] = 0;
  return;
}



// 00a675c0  hkConvexVerticesShape::vf09

undefined4 * hkConvexVerticesShape::vf09(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar6 = *(undefined4 **)(in_ECX + 0x40);
  iVar4 = *(uint *)(in_ECX + 0x4c) - 1;
  puVar9 = param_1;
  if (2 < iVar4) {
    uVar7 = *(uint *)(in_ECX + 0x4c) >> 2;
    iVar4 = iVar4 + uVar7 * -4;
    puVar5 = puVar6;
    puVar8 = param_1;
    do {
      uVar1 = puVar5[4];
      puVar6 = puVar5 + 0xc;
      uVar2 = puVar5[8];
      uVar3 = *(undefined4 *)(in_ECX + 0x10);
      *puVar8 = *puVar5;
      puVar8[1] = uVar1;
      puVar8[2] = uVar2;
      puVar8[3] = uVar3;
      uVar1 = puVar5[5];
      uVar2 = puVar5[9];
      uVar3 = *(undefined4 *)(in_ECX + 0x10);
      puVar8[4] = puVar5[1];
      puVar8[5] = uVar1;
      puVar8[6] = uVar2;
      puVar8[7] = uVar3;
      uVar1 = puVar5[6];
      uVar2 = puVar5[10];
      uVar3 = *(undefined4 *)(in_ECX + 0x10);
      puVar8[8] = puVar5[2];
      puVar8[9] = uVar1;
      puVar8[10] = uVar2;
      puVar8[0xb] = uVar3;
      puVar9 = puVar8 + 0x10;
      uVar7 = uVar7 - 1;
      uVar1 = puVar5[7];
      uVar2 = puVar5[0xb];
      uVar3 = *(undefined4 *)(in_ECX + 0x10);
      puVar8[0xc] = puVar5[3];
      puVar8[0xd] = uVar1;
      puVar8[0xe] = uVar2;
      puVar8[0xf] = uVar3;
      puVar5 = puVar6;
      puVar8 = puVar9;
    } while (uVar7 != 0);
  }
  puVar5 = puVar9;
  if (-1 < iVar4) {
    puVar5 = puVar9 + 4;
    uVar1 = puVar6[4];
    uVar2 = puVar6[8];
    uVar3 = *(undefined4 *)(in_ECX + 0x10);
    *puVar9 = *puVar6;
    puVar9[1] = uVar1;
    puVar9[2] = uVar2;
    puVar9[3] = uVar3;
  }
  puVar9 = puVar5;
  if (0 < iVar4) {
    puVar9 = puVar5 + 4;
    uVar1 = puVar6[5];
    uVar2 = puVar6[9];
    uVar3 = *(undefined4 *)(in_ECX + 0x10);
    *puVar5 = puVar6[1];
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
  }
  if (1 < iVar4) {
    uVar1 = puVar6[6];
    uVar2 = puVar6[10];
    uVar3 = *(undefined4 *)(in_ECX + 0x10);
    *puVar9 = puVar6[2];
    puVar9[1] = uVar1;
    puVar9[2] = uVar2;
    puVar9[3] = uVar3;
  }
  return param_1;
}



// 00a677c0  hkConvexVerticesShape::vf0B

void hkConvexVerticesShape::vf0B(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  int iVar10;
  byte bVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  byte bVar15;
  float *local_74;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  local_50 = -3.40282e+38;
  local_4c = -3.40282e+38;
  local_48 = -3.40282e+38;
  iVar10 = *(int *)(in_ECX + 0x44) * 4;
  local_44 = -3.40282e+38;
  local_74 = *(float **)(in_ECX + 0x40);
  uVar13 = 0;
  if (iVar10 < 1) {
LAB_00a67a7d:
    iVar10 = (uVar13 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
    uVar12 = uVar13 & 3;
    *param_2 = *(undefined4 *)(iVar10 + uVar12 * 4);
    param_2[1] = *(undefined4 *)(iVar10 + 0x10 + uVar12 * 4);
    uVar4 = *(undefined4 *)(iVar10 + 0x20 + uVar12 * 4);
    param_2[3] = uVar13 | 0x3f000000;
    param_2[2] = uVar4;
    return;
  }
  fVar1 = *param_1;
  pfVar14 = local_74 + 6;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  uVar12 = 3;
  do {
    bVar9 = 8;
    fVar5 = pfVar14[2] * fVar3 + pfVar14[-2] * fVar2 + fVar1 * *local_74;
    fVar6 = pfVar14[3] * fVar3 + pfVar14[-1] * fVar2 + pfVar14[-5] * fVar1;
    fVar7 = pfVar14[4] * fVar3 + fVar2 * *pfVar14 + pfVar14[-4] * fVar1;
    fVar8 = fVar3 * pfVar14[5] + pfVar14[1] * fVar2 + pfVar14[-3] * fVar1;
    if (fVar5 <= local_50) {
      bVar9 = 0;
    }
    if (fVar6 <= local_4c) {
      bVar11 = 0;
    }
    else {
      bVar11 = 4;
    }
    if (fVar7 <= local_48) {
      bVar15 = 0;
    }
    else {
      bVar15 = 2;
    }
    bVar9 = local_44 < fVar8 | bVar15 | bVar11 | bVar9;
    if (bVar9 == 0) goto LAB_00a67a5d;
    uVar13 = uVar12;
    switch(bVar9) {
    case 1:
LAB_00a679ad:
      fVar7 = fVar8;
      break;
    case 2:
      uVar13 = uVar12 - 1;
      break;
    default:
      if (fVar5 <= fVar6) goto LAB_00a67a1a;
      goto LAB_00a679e1;
    case 4:
      uVar13 = uVar12 - 2;
      goto LAB_00a679b1;
    case 7:
LAB_00a67a1a:
      if (fVar6 <= fVar7) {
        if (fVar7 <= fVar8) goto LAB_00a679ad;
        uVar13 = uVar12 - 1;
        fVar6 = fVar7;
      }
      else {
        if (fVar6 <= fVar8) goto LAB_00a679ad;
        uVar13 = uVar12 - 2;
      }
      goto LAB_00a679b1;
    case 8:
      uVar13 = uVar12 - 3;
      fVar7 = fVar5;
      break;
    case 0xb:
LAB_00a679e1:
      if (fVar5 <= fVar7) {
        if (fVar7 <= fVar8) goto LAB_00a679fe;
        uVar13 = uVar12 - 1;
      }
      else {
        if (fVar5 <= fVar8) {
LAB_00a679fe:
          fVar6 = fVar8;
          goto LAB_00a679b1;
        }
        uVar13 = uVar12 - 3;
        fVar7 = fVar5;
      }
    }
    fVar6 = fVar7;
LAB_00a679b1:
    local_50 = fVar6;
    local_4c = fVar6;
    local_48 = fVar6;
    local_44 = fVar6;
LAB_00a67a5d:
    local_74 = local_74 + 0xc;
    pfVar14 = pfVar14 + 0xc;
    if (iVar10 <= (int)(uVar12 + 1)) goto LAB_00a67a7d;
    uVar12 = uVar12 + 4;
  } while( true );
}



// 00a67af0  hkConvexVerticesShape::vf0C

void hkConvexVerticesShape::vf0C(ushort *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = param_2 - 1;
  puVar6 = param_3;
  if (3 < (int)param_2) {
    iVar8 = iVar8 + (param_2 >> 2) * -4;
    puVar2 = param_3 + 6;
    puVar4 = param_1;
    puVar5 = param_3;
    param_3 = (undefined4 *)(param_2 >> 2);
    do {
      uVar7 = (uint)*puVar4;
      iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
      uVar9 = uVar7 & 3;
      param_1 = puVar4 + 4;
      puVar6 = puVar5 + 0x10;
      *puVar5 = *(undefined4 *)(iVar3 + uVar9 * 4);
      puVar2[-5] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
      puVar2[-4] = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
      puVar2[-3] = uVar7 | 0x3f000000;
      uVar7 = (uint)puVar4[1];
      iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
      uVar9 = uVar7 & 3;
      puVar2[-2] = *(undefined4 *)(iVar3 + uVar9 * 4);
      puVar2[-1] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
      *puVar2 = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
      puVar2[1] = uVar7 | 0x3f000000;
      uVar7 = (uint)puVar4[2];
      iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
      uVar9 = uVar7 & 3;
      puVar2[2] = *(undefined4 *)(iVar3 + uVar9 * 4);
      puVar2[3] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
      puVar2[4] = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
      puVar2[5] = uVar7 | 0x3f000000;
      uVar7 = (uint)puVar4[3];
      iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
      uVar9 = uVar7 & 3;
      param_3 = (undefined4 *)((int)param_3 - 1);
      puVar2[6] = *(undefined4 *)(iVar3 + uVar9 * 4);
      puVar2[7] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
      puVar2[8] = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
      puVar2[9] = uVar7 | 0x3f000000;
      puVar2 = puVar2 + 0x10;
      puVar4 = param_1;
      puVar5 = puVar6;
    } while (param_3 != (undefined4 *)0x0);
  }
  for (; -1 < iVar8; iVar8 = iVar8 + -1) {
    uVar7 = (uint)*param_1;
    iVar3 = ((int)uVar7 >> 2) * 0x30 + *(int *)(in_ECX + 0x40);
    uVar9 = uVar7 & 3;
    param_1 = param_1 + 1;
    *puVar6 = *(undefined4 *)(iVar3 + uVar9 * 4);
    puVar6[1] = *(undefined4 *)(iVar3 + 0x10 + uVar9 * 4);
    uVar1 = *(undefined4 *)(iVar3 + 0x20 + uVar9 * 4);
    puVar6[3] = uVar7 | 0x3f000000;
    puVar6[2] = uVar1;
    puVar6 = puVar6 + 4;
  }
  return;
}



// 00a67c60  hkConvexVerticesShape::vf0E

void hkConvexVerticesShape::vf0E(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x30);
  param_1[1] = *(undefined4 *)(in_ECX + 0x34);
  param_1[2] = *(undefined4 *)(in_ECX + 0x38);
  param_1[3] = *(undefined4 *)(in_ECX + 0x3c);
  return;
}



// 00a67d20  Havok::hk_00a67d20

void Havok::hk_00a67d20(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar3 = param_3 + 3U & 0xfffffffc;
  piVar1 = (int *)(in_ECX + 0x40);
  *(int *)(in_ECX + 0x4c) = param_3;
  iVar4 = (int)(uVar3 + ((int)(param_3 + 3U) >> 0x1f & 3U)) >> 2;
  uVar8 = *(uint *)(in_ECX + 0x48) & 0x3fffffff;
  if ((int)uVar8 < iVar4) {
    iVar2 = uVar8 * 2;
    iVar5 = iVar4;
    if (iVar4 < iVar2) {
      iVar5 = iVar2;
    }
    Buffer_ReallocWithCopy(piVar1,iVar5,0x30);
  }
  uVar8 = 0;
  *(int *)(in_ECX + 0x44) = iVar4;
  puVar7 = param_1;
  if (3 < param_3) {
    uVar9 = 1;
    do {
      uVar10 = uVar8 >> 2;
      *(undefined4 *)(*piVar1 + uVar10 * 0x30) = *puVar7;
      uVar8 = uVar8 + 4;
      *(undefined4 *)(*piVar1 + 0x10 + uVar10 * 0x30) = puVar7[1];
      puVar6 = (undefined4 *)((int)puVar7 + param_2);
      *(undefined4 *)(*piVar1 + 0x20 + uVar10 * 0x30) = puVar7[2];
      iVar4 = (uVar9 & 3) + (uVar9 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar4 * 4) = *puVar6;
      *(undefined4 *)(*piVar1 + 0x10 + iVar4 * 4) = puVar6[1];
      puVar7 = (undefined4 *)((int)puVar6 + param_2);
      *(undefined4 *)(*piVar1 + 0x20 + iVar4 * 4) = puVar6[2];
      iVar4 = (uVar9 + 1 & 3) + (uVar9 + 1 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar4 * 4) = *puVar7;
      *(undefined4 *)(*piVar1 + 0x10 + iVar4 * 4) = puVar7[1];
      puVar6 = (undefined4 *)((int)puVar7 + param_2);
      *(undefined4 *)(*piVar1 + 0x20 + iVar4 * 4) = puVar7[2];
      iVar4 = (uVar9 - 2 & 3) + (uVar9 + 2 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar4 * 4) = *puVar6;
      uVar9 = uVar9 + 4;
      *(undefined4 *)(*piVar1 + 0x10 + iVar4 * 4) = puVar6[1];
      puVar7 = (undefined4 *)((int)puVar6 + param_2);
      *(undefined4 *)(*piVar1 + 0x20 + iVar4 * 4) = puVar6[2];
    } while ((int)uVar8 < param_3 + -3);
  }
  if ((int)uVar8 < param_3) {
    do {
      iVar4 = (uVar8 & 3) + (uVar8 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar4 * 4) = *puVar7;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(*piVar1 + 0x10 + iVar4 * 4) = puVar7[1];
      puVar6 = puVar7 + 2;
      puVar7 = (undefined4 *)((int)puVar7 + param_2);
      *(undefined4 *)(*piVar1 + 0x20 + iVar4 * 4) = *puVar6;
    } while ((int)uVar8 < param_3);
  }
  puVar7 = (undefined4 *)((int)puVar7 - param_2);
  if (3 < (int)(uVar3 - uVar8)) {
    uVar9 = uVar8 + 1;
    do {
      iVar4 = (uVar8 & 3) + ((int)uVar8 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar4 * 4) = *puVar7;
      uVar8 = uVar8 + 4;
      *(undefined4 *)(*piVar1 + 0x10 + iVar4 * 4) = puVar7[1];
      *(undefined4 *)(*piVar1 + 0x20 + iVar4 * 4) = puVar7[2];
      iVar4 = (uVar9 & 3) + ((int)uVar9 >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar4 * 4) = *puVar7;
      *(undefined4 *)(*piVar1 + 0x10 + iVar4 * 4) = puVar7[1];
      *(undefined4 *)(*piVar1 + 0x20 + iVar4 * 4) = puVar7[2];
      iVar4 = (uVar9 + 1 & 3) + ((int)(uVar9 + 1) >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar4 * 4) = *puVar7;
      *(undefined4 *)(*piVar1 + 0x10 + iVar4 * 4) = puVar7[1];
      *(undefined4 *)(*piVar1 + 0x20 + iVar4 * 4) = puVar7[2];
      iVar4 = (uVar9 - 2 & 3) + ((int)(uVar9 + 2) >> 2) * 0xc;
      *(undefined4 *)(*piVar1 + iVar4 * 4) = *puVar7;
      uVar9 = uVar9 + 4;
      *(undefined4 *)(*piVar1 + 0x10 + iVar4 * 4) = puVar7[1];
      *(undefined4 *)(*piVar1 + 0x20 + iVar4 * 4) = puVar7[2];
    } while ((int)uVar8 < (int)(uVar3 - 3));
  }
  for (; (int)uVar8 < (int)uVar3; uVar8 = uVar8 + 1) {
    iVar4 = (uVar8 & 3) + ((int)uVar8 >> 2) * 0xc;
    *(undefined4 *)(*piVar1 + iVar4 * 4) = *puVar7;
    *(undefined4 *)(*piVar1 + 0x10 + iVar4 * 4) = puVar7[1];
    *(undefined4 *)(*piVar1 + 0x20 + iVar4 * 4) = puVar7[2];
  }
  ComputeBoundingBox(param_1,param_3,param_2,&local_30);
  *(float *)(in_ECX + 0x30) = local_30 + local_20;
  *(float *)(in_ECX + 0x34) = local_2c + local_1c;
  *(float *)(in_ECX + 0x38) = local_28 + local_18;
  *(float *)(in_ECX + 0x3c) = local_24 + local_14;
  *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x30) * 0.5;
  *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * 0.5;
  *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) * 0.5;
  *(float *)(in_ECX + 0x3c) = *(float *)(in_ECX + 0x3c) * 0.5;
  *(float *)(in_ECX + 0x20) = local_20 - local_30;
  *(float *)(in_ECX + 0x24) = local_1c - local_2c;
  *(float *)(in_ECX + 0x28) = local_18 - local_28;
  *(float *)(in_ECX + 0x2c) = local_14 - local_24;
  *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) * 0.5;
  *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) * 0.5;
  *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) * 0.5;
  *(float *)(in_ECX + 0x2c) = *(float *)(in_ECX + 0x2c) * 0.5;
  return;
}



// 00a68080  hkConvexVerticesShape::vf06

void hkConvexVerticesShape::vf06(undefined4 param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  
  Havok::hk_00a5c650(param_1,in_ECX + 0x20,in_ECX + 0x30,*(float *)(in_ECX + 0x10) + param_2,param_3
                    );
  return;
}



// 00a680b0  hkConvexVerticesShape::vf07

void hkConvexVerticesShape::vf07(undefined1 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  int in_ECX;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = "TtrcConvexVert";
    uVar3 = rdtsc();
    puVar8[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
  iVar9 = *(int *)(in_ECX + 0x54) + -1;
  fVar1 = param_3[4];
  local_14 = 0.0;
  local_18 = 0.0;
  local_1c = 0.0;
  local_20 = 0.0;
  if (-1 < iVar9) {
    fVar2 = -1.0;
    pfVar7 = (float *)(iVar9 * 0x10 + *(int *)(in_ECX + 0x50));
    do {
      fVar4 = param_2[2] * pfVar7[2] + *param_2 * *pfVar7 + pfVar7[1] * param_2[1] + pfVar7[3];
      fVar5 = param_2[6] * pfVar7[2] + pfVar7[1] * param_2[5] + param_2[4] * *pfVar7 + pfVar7[3];
      if (fVar4 < 0.0) {
        if (0.0 <= fVar5) {
          fVar4 = fVar4 / (fVar4 - fVar5);
          if (fVar1 < fVar4) goto LAB_00a681ed;
          goto LAB_00a681ef;
        }
      }
      else {
        if (0.0 <= fVar5) {
          pvVar6 = TlsGetValue(DAT_0195b8f8);
          puVar8 = *(undefined4 **)((int)pvVar6 + 4);
          if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar8) goto LAB_00a682a4;
          *puVar8 = &DAT_00f2f250;
          uVar3 = rdtsc();
          local_24 = (undefined4)uVar3;
          goto LAB_00a68297;
        }
        fVar4 = fVar4 / (fVar4 - fVar5);
        if (fVar4 < fVar2) {
LAB_00a681ed:
          fVar4 = fVar1;
        }
        else {
          local_20 = *pfVar7;
          local_1c = pfVar7[1];
          local_18 = pfVar7[2];
          local_14 = pfVar7[3];
          fVar2 = fVar4;
          fVar4 = fVar1;
        }
LAB_00a681ef:
        fVar1 = fVar4;
        if (fVar4 < fVar2) {
          pvVar6 = TlsGetValue(DAT_0195b8f8);
          puVar8 = *(undefined4 **)((int)pvVar6 + 4);
          if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar8) goto LAB_00a682a4;
          *puVar8 = &DAT_00f2f250;
          uVar3 = rdtsc();
          local_24 = (undefined4)uVar3;
          goto LAB_00a68297;
        }
      }
      iVar9 = iVar9 + -1;
      pfVar7 = pfVar7 + -4;
    } while (-1 < iVar9);
    if (0.0 <= fVar2) {
      *param_3 = local_20;
      param_3[1] = local_1c;
      param_3[2] = local_18;
      param_3[3] = local_14;
      param_3[4] = fVar2;
      param_3[(int)param_3[0x10] + 8] = -NAN;
      pvVar6 = TlsGetValue(DAT_0195b8f8);
      puVar8 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar8 = &DAT_00f2f250;
        uVar3 = rdtsc();
        puVar8[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
      }
      *param_1 = 1;
      return;
    }
  }
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar8 = &DAT_00f2f250;
    uVar3 = rdtsc();
    local_24 = (undefined4)uVar3;
LAB_00a68297:
    puVar8[1] = local_24;
    *(undefined4 **)((int)pvVar6 + 4) = puVar8 + 3;
  }
LAB_00a682a4:
  *param_1 = 0;
  return;
}



// 00a68320  hkConvexVerticesShape::vf01

void hkConvexVerticesShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("CvxVerts",1);
  if (-1 < (int)*(uint *)(in_ECX + 0x48)) {
    (**(code **)(*param_1 + 8))
              ("Verts",1,*(undefined4 *)(in_ECX + 0x40),*(int *)(in_ECX + 0x44) * 0x30,
               (*(uint *)(in_ECX + 0x48) & 0x3fffffff) * 0x30);
  }
  if (-1 < *(int *)(in_ECX + 0x58)) {
    (**(code **)(*param_1 + 8))
              ("Verts",1,*(undefined4 *)(in_ECX + 0x50),*(int *)(in_ECX + 0x54) << 4,
               *(int *)(in_ECX + 0x58) << 4);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a683e0  hkConvexVerticesShape::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00a68434) */

void hkConvexVerticesShape::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  in_ECX[4] = param_5;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  in_ECX[3] = 8;
  *in_ECX = vftable;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0x80000000;
  if (0 < param_4[1]) {
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(param_4[1] << 4,0x15);
    in_ECX[0x14] = uVar3;
    in_ECX[0x16] = in_ECX[0x16] & 0x40000000 | param_4[1];
  }
  iVar8 = param_4[1];
  iVar1 = in_ECX[0x14];
  in_ECX[0x15] = iVar8;
  iVar2 = *param_4;
  if (3 < iVar8) {
    iVar6 = (iVar8 - 4U >> 2) + 1;
    iVar7 = iVar6 * 4;
    puVar4 = (undefined4 *)(iVar1 + 0x14);
    puVar5 = (undefined4 *)(iVar2 + 0x1c);
    do {
      puVar4[-5] = puVar5[-7];
      iVar6 = iVar6 + -1;
      puVar4[-4] = puVar5[-6];
      puVar4[-3] = puVar5[-5];
      puVar4[-2] = puVar5[-4];
      puVar4[-1] = puVar5[-3];
      *puVar4 = *(undefined4 *)((int)puVar4 + (iVar2 - iVar1));
      puVar4[1] = puVar5[-1];
      puVar4[2] = *puVar5;
      puVar4[3] = puVar5[1];
      puVar4[4] = puVar5[2];
      puVar4[5] = puVar5[3];
      puVar4[6] = puVar5[4];
      puVar4[7] = puVar5[5];
      puVar4[8] = puVar5[6];
      puVar4[9] = puVar5[7];
      puVar4[10] = puVar5[8];
      puVar4 = puVar4 + 0x10;
      puVar5 = puVar5 + 0x10;
    } while (iVar6 != 0);
  }
  if (iVar7 < iVar8) {
    iVar8 = iVar8 - iVar7;
    puVar4 = (undefined4 *)(iVar7 * 0x10 + 4 + iVar1);
    puVar5 = (undefined4 *)(iVar7 * 0x10 + 0xc + iVar2);
    do {
      puVar4[-1] = puVar5[-3];
      iVar8 = iVar8 + -1;
      *puVar4 = *(undefined4 *)((iVar2 - iVar1) + -0x10 + (int)(puVar4 + 4));
      puVar4[1] = puVar5[-1];
      puVar4[2] = *puVar5;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 4;
    } while (iVar8 != 0);
  }
  Havok::hk_00a67d20(param_1,param_3,param_2);
  return;
}



// 00a68910  hkConvexVerticesShape::vf05

undefined4 hkConvexVerticesShape::vf05(void)

{
  return 0x60;
}



// 00a68920  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x16];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x14],iVar1 << 4,0x15);
  }
  uVar2 = in_ECX[0x12];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x10],(uVar2 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a68990  hkConvexVerticesShape::vf00

void hkConvexVerticesShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a68a20  hkConvexTranslateShape::vf05

int hkConvexTranslateShape::vf05(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x14))(param_1 + -0x30);
  if ((iVar1 < 0) || (param_1 + -0x30 < iVar1)) {
    return -1;
  }
  if (*(int *)(in_ECX + 0x18) == in_ECX + 0x30) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    return iVar1 + 0x30;
  }
  *(int *)(in_ECX + 0x1c) = iVar1;
  return 0x30;
}



// 00a68a70  hkConvexTranslateShape::vf08

void hkConvexTranslateShape::vf08(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a68a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))();
  return;
}



// 00a68a80  hkConvexTranslateShape::vf01

void hkConvexTranslateShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("CvxTranslate",1);
  (**(code **)(*param_1 + 0xc))("Child",1,*(undefined4 *)(in_ECX + 0x18));
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a68ac0  hkConvexTranslateShape::vf04

int hkConvexTranslateShape::vf04(void)

{
  int in_ECX;
  
  return in_ECX + 0x14;
}



// 00a68ad0  hkConvexTranslateShape::vf02

float10 hkConvexTranslateShape::vf02(float *param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 8))(param_1);
  return (float10)(*(float *)(in_ECX + 0x28) * param_1[2] +
                   *(float *)(in_ECX + 0x20) * *param_1 + *(float *)(in_ECX + 0x24) * param_1[1] +
                  (float)fVar1);
}



// 00a68b20  hkConvexTranslateShape::vf03

void hkConvexTranslateShape::vf03(float *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_40[0] = *param_1 - *(float *)(in_ECX + 0x20);
  pfVar2 = param_1;
  pfVar3 = local_40;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  local_40[1] = param_1[1] - *(float *)(in_ECX + 0x24);
  local_40[2] = param_1[2] - *(float *)(in_ECX + 0x28);
  local_40[3] = param_1[3] - *(float *)(in_ECX + 0x2c);
  local_44 = param_2;
  local_48 = *(undefined4 *)(param_2 + 8);
  local_30 = param_1[4] - *(float *)(in_ECX + 0x20);
  local_4c = 0;
  local_2c = param_1[5] - *(float *)(in_ECX + 0x24);
  local_28 = param_1[6] - *(float *)(in_ECX + 0x28);
  local_24 = param_1[7] - *(float *)(in_ECX + 0x2c);
  local_50 = *(int **)(in_ECX + 0x18);
  (**(code **)(*local_50 + 0xc))(local_40,&local_50,param_3);
  return;
}



// 00a68bd0  hkConvexTranslateShape::vf0B

void hkConvexTranslateShape::vf0B(undefined4 param_1,float *param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x2c))(param_1,param_2);
  *param_2 = *param_2 + *(float *)(in_ECX + 0x20);
  param_2[1] = *(float *)(in_ECX + 0x24) + param_2[1];
  param_2[2] = *(float *)(in_ECX + 0x28) + param_2[2];
  return;
}



// 00a68c10  hkConvexTranslateShape::vf0C

void hkConvexTranslateShape::vf0C(undefined4 param_1,int param_2,int param_3)

{
  float *pfVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x30))(param_1,param_2,param_3);
  iVar3 = 0;
  if (3 < param_2) {
    iVar2 = (param_2 - 4U >> 2) + 1;
    iVar3 = iVar2 * 4;
    pfVar1 = (float *)(param_3 + 0x18);
    do {
      iVar2 = iVar2 + -1;
      pfVar1[-6] = *(float *)(in_ECX + 0x20) + pfVar1[-6];
      pfVar1[-5] = pfVar1[-5] + *(float *)(in_ECX + 0x24);
      pfVar1[-4] = *(float *)(in_ECX + 0x28) + pfVar1[-4];
      pfVar1[-2] = *(float *)(in_ECX + 0x20) + pfVar1[-2];
      pfVar1[-1] = pfVar1[-1] + *(float *)(in_ECX + 0x24);
      *pfVar1 = *(float *)(in_ECX + 0x28) + *pfVar1;
      pfVar1[2] = pfVar1[2] + *(float *)(in_ECX + 0x20);
      pfVar1[3] = pfVar1[3] + *(float *)(in_ECX + 0x24);
      pfVar1[4] = *(float *)(in_ECX + 0x28) + pfVar1[4];
      pfVar1[6] = pfVar1[6] + *(float *)(in_ECX + 0x20);
      pfVar1[7] = pfVar1[7] + *(float *)(in_ECX + 0x24);
      pfVar1[8] = *(float *)(in_ECX + 0x28) + pfVar1[8];
      pfVar1 = pfVar1 + 0x10;
    } while (iVar2 != 0);
  }
  if (iVar3 < param_2) {
    param_2 = param_2 - iVar3;
    pfVar1 = (float *)(iVar3 * 0x10 + 8 + param_3);
    do {
      param_2 = param_2 + -1;
      pfVar1[-2] = pfVar1[-2] + *(float *)(in_ECX + 0x20);
      pfVar1[-1] = pfVar1[-1] + *(float *)(in_ECX + 0x24);
      *pfVar1 = *(float *)(in_ECX + 0x28) + *pfVar1;
      pfVar1 = pfVar1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// 00a68d00  hkConvexTranslateShape::vf0E

void hkConvexTranslateShape::vf0E(float *param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x38))(param_1);
  *param_1 = *(float *)(in_ECX + 0x20) + *param_1;
  param_1[1] = *(float *)(in_ECX + 0x24) + param_1[1];
  param_1[2] = *(float *)(in_ECX + 0x28) + param_1[2];
  param_1[3] = *(float *)(in_ECX + 0x2c) + param_1[3];
  return;
}



// 00a68d40  hkConvexTranslateShape::vf0A

void hkConvexTranslateShape::vf0A(float *param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))(param_1);
  *param_1 = *(float *)(in_ECX + 0x20) + *param_1;
  param_1[1] = *(float *)(in_ECX + 0x24) + param_1[1];
  param_1[2] = *(float *)(in_ECX + 0x28) + param_1[2];
  param_1[3] = *(float *)(in_ECX + 0x2c) + param_1[3];
  return;
}



// 00a68d80  hkConvexTranslateShape::vf09

float * hkConvexTranslateShape::vf09(float *param_1)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar1 = (float *)(**(code **)(**(int **)(in_ECX + 0x18) + 0x24))(param_1);
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))();
  iVar4 = 0;
  pfVar7 = param_1;
  if (3 < iVar2) {
    iVar3 = (iVar2 - 4U >> 2) + 1;
    iVar4 = iVar3 * 4;
    pfVar5 = pfVar1;
    pfVar6 = param_1;
    do {
      pfVar1 = pfVar5 + 0x10;
      pfVar7 = pfVar6 + 0x10;
      iVar3 = iVar3 + -1;
      *pfVar6 = *pfVar5 + *(float *)(in_ECX + 0x20);
      pfVar6[1] = pfVar5[1] + *(float *)(in_ECX + 0x24);
      pfVar6[2] = pfVar5[2] + *(float *)(in_ECX + 0x28);
      pfVar6[3] = pfVar5[3] + *(float *)(in_ECX + 0x2c);
      pfVar6[4] = pfVar5[4] + *(float *)(in_ECX + 0x20);
      pfVar6[5] = pfVar5[5] + *(float *)(in_ECX + 0x24);
      pfVar6[6] = pfVar5[6] + *(float *)(in_ECX + 0x28);
      pfVar6[7] = pfVar5[7] + *(float *)(in_ECX + 0x2c);
      pfVar6[8] = pfVar5[8] + *(float *)(in_ECX + 0x20);
      pfVar6[9] = pfVar5[9] + *(float *)(in_ECX + 0x24);
      pfVar6[10] = pfVar5[10] + *(float *)(in_ECX + 0x28);
      pfVar6[0xb] = pfVar5[0xb] + *(float *)(in_ECX + 0x2c);
      pfVar6[0xc] = pfVar5[0xc] + *(float *)(in_ECX + 0x20);
      pfVar6[0xd] = pfVar5[0xd] + *(float *)(in_ECX + 0x24);
      pfVar6[0xe] = pfVar5[0xe] + *(float *)(in_ECX + 0x28);
      pfVar6[0xf] = pfVar5[0xf] + *(float *)(in_ECX + 0x2c);
      pfVar5 = pfVar1;
      pfVar6 = pfVar7;
    } while (iVar3 != 0);
  }
  if (iVar4 < iVar2) {
    iVar2 = iVar2 - iVar4;
    do {
      iVar2 = iVar2 + -1;
      *pfVar7 = *pfVar1 + *(float *)(in_ECX + 0x20);
      pfVar7[1] = pfVar1[1] + *(float *)(in_ECX + 0x24);
      pfVar7[2] = pfVar1[2] + *(float *)(in_ECX + 0x28);
      pfVar7[3] = pfVar1[3] + *(float *)(in_ECX + 0x2c);
      pfVar1 = pfVar1 + 4;
      pfVar7 = pfVar7 + 4;
    } while (iVar2 != 0);
  }
  return param_1;
}



// 00a68ee0  hkSingleShapeContainer::ctor_dtor

void hkSingleShapeContainer::ctor_dtor(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  in_ECX[4] = uVar1;
  in_ECX[3] = 0xc;
  *in_ECX = hkConvexTranslateShape::vftable;
  in_ECX[5] = vftable;
  in_ECX[6] = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  in_ECX[8] = *param_2;
  in_ECX[9] = param_2[1];
  in_ECX[10] = param_2[2];
  in_ECX[0xb] = param_2[3];
  in_ECX[0xb] = 0;
  in_ECX[7] = 0;
  return;
}



// 00a68f50  hkConvexTranslateShape::vf06

void hkConvexTranslateShape::vf06(float *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(param_1,param_2,param_3);
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x24);
  fVar3 = *(float *)(in_ECX + 0x28);
  fVar4 = fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8];
  fVar5 = param_1[9] * fVar3 + param_1[1] * fVar1 + param_1[5] * fVar2;
  fVar1 = fVar3 * param_1[10] + param_1[6] * fVar2 + param_1[2] * fVar1;
  *param_3 = fVar4 + *param_3;
  param_3[1] = fVar5 + param_3[1];
  param_3[2] = fVar1 + param_3[2];
  param_3[3] = param_3[3] + 0.0;
  param_3[4] = param_3[4] + fVar4;
  param_3[5] = param_3[5] + fVar5;
  param_3[6] = fVar1 + param_3[6];
  param_3[7] = param_3[7] + 0.0;
  return;
}



// 00a69050  hkConvexTranslateShape::vf07

char * hkConvexTranslateShape::vf07(char *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int in_ECX;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = "TtrcConvTransl";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  fVar1 = *param_2;
  fVar2 = *(float *)(in_ECX + 0x20);
  pfVar7 = param_2;
  pfVar8 = local_40;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_40[1] = param_2[1] - *(float *)(in_ECX + 0x24);
  local_40[2] = param_2[2] - *(float *)(in_ECX + 0x28);
  local_40[3] = param_2[3] - *(float *)(in_ECX + 0x2c);
  local_30 = param_2[4] - *(float *)(in_ECX + 0x20);
  local_2c = param_2[5] - *(float *)(in_ECX + 0x24);
  local_28 = param_2[6] - *(float *)(in_ECX + 0x28);
  local_24 = param_2[7] - *(float *)(in_ECX + 0x2c);
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  local_40[0] = fVar1 - fVar2;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(param_1,local_40,param_3);
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
  if (*param_1 != '\0') {
    *(undefined4 *)(param_3 + 0x20 + *(int *)(param_3 + 0x40) * 4) = 0;
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar3 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
  }
  return param_1;
}



// 00a691b0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  in_ECX[5] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[5] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a69210  hkConvexTranslateShape::vf00

void hkConvexTranslateShape::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  in_ECX[5] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[5] = hkShapeContainer::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a69290  hkConvexTransformShape::vf08

void hkConvexTransformShape::vf08(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a69298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))();
  return;
}



// 00a692a0  hkConvexTransformShape::vf01

void hkConvexTransformShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("CvxTransform",1);
  (**(code **)(*param_1 + 0xc))("Child",1,*(undefined4 *)(in_ECX + 0x18));
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a692e0  hkConvexTransformShape::vf04

int hkConvexTransformShape::vf04(void)

{
  int in_ECX;
  
  return in_ECX + 0x14;
}



// 00a69340  hkSingleShapeContainer::ctor_dtor

void hkSingleShapeContainer::ctor_dtor(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = *(undefined4 *)(param_1 + 0x10);
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  in_ECX[3] = 0xd;
  *in_ECX = hkConvexTransformShape::vftable;
  in_ECX[5] = vftable;
  in_ECX[6] = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  Mat4_Copy(param_2);
  return;
}



// 00a693a0  hkConvexTransformShape::vf06

void hkConvexTransformShape::vf06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined1 local_50 [76];
  
  FUN_00b3cf00(param_1,in_ECX + 0x20);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(local_50,param_2,param_3);
  return;
}



// 00a693e0  hkConvexTransformShape::vf02

float10 hkConvexTransformShape::vf02(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float10 fVar4;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  local_30 = fVar2 * *(float *)(in_ECX + 0x24) + fVar1 * *(float *)(in_ECX + 0x20) +
             fVar3 * *(float *)(in_ECX + 0x28);
  local_2c = *(float *)(in_ECX + 0x38) * fVar3 +
             *(float *)(in_ECX + 0x30) * fVar1 + *(float *)(in_ECX + 0x34) * fVar2;
  local_28 = fVar3 * *(float *)(in_ECX + 0x48) +
             *(float *)(in_ECX + 0x44) * fVar2 + *(float *)(in_ECX + 0x40) * fVar1;
  local_24 = 0;
  fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 8))(&local_30);
  fVar1 = (float)fVar4;
  fVar3 = fVar1 * fVar3;
  local_30 = fVar1 * local_30;
  fVar1 = fVar1 * local_2c;
  return (float10)(param_1[2] *
                   (*(float *)(in_ECX + 0x28) * fVar3 + *(float *)(in_ECX + 0x38) * local_30 +
                    *(float *)(in_ECX + 0x48) * fVar1 + *(float *)(in_ECX + 0x58)) +
                  *param_1 *
                  (local_30 * *(float *)(in_ECX + 0x30) + fVar3 * *(float *)(in_ECX + 0x20) +
                   fVar1 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50)) +
                  param_1[1] *
                  (*(float *)(in_ECX + 0x44) * fVar1 +
                   *(float *)(in_ECX + 0x34) * local_30 + *(float *)(in_ECX + 0x24) * fVar3 +
                  *(float *)(in_ECX + 0x54)));
}



// 00a69530  hkConvexTransformShape::vf07

char * hkConvexTransformShape::vf07(char *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  int in_ECX;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float local_40 [5];
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = "TtrcConvTransl";
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  fVar1 = *param_2 - *(float *)(in_ECX + 0x50);
  pfVar8 = param_2;
  pfVar9 = local_40;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar9 = pfVar9 + 1;
  }
  fVar2 = param_2[1] - *(float *)(in_ECX + 0x54);
  fVar3 = param_2[2] - *(float *)(in_ECX + 0x58);
  pfVar8 = (float *)(in_ECX + 0x20);
  local_40[0] = fVar2 * *(float *)(in_ECX + 0x24) + fVar1 * *pfVar8 +
                fVar3 * *(float *)(in_ECX + 0x28);
  local_40[1] = *(float *)(in_ECX + 0x38) * fVar3 +
                *(float *)(in_ECX + 0x30) * fVar1 + *(float *)(in_ECX + 0x34) * fVar2;
  local_40[2] = fVar3 * *(float *)(in_ECX + 0x48) +
                *(float *)(in_ECX + 0x44) * fVar2 + *(float *)(in_ECX + 0x40) * fVar1;
  local_40[3] = 0.0;
  local_58 = param_2[4] - *(float *)(in_ECX + 0x50);
  local_54 = param_2[5] - *(float *)(in_ECX + 0x54);
  local_5c = param_2[6] - *(float *)(in_ECX + 0x58);
  local_40[4] = local_54 * *(float *)(in_ECX + 0x24) + local_58 * *pfVar8 +
                local_5c * *(float *)(in_ECX + 0x28);
  local_2c = *(float *)(in_ECX + 0x38) * local_5c +
             *(float *)(in_ECX + 0x34) * local_54 + *(float *)(in_ECX + 0x30) * local_58;
  fVar1 = *(float *)(in_ECX + 0x40);
  fVar2 = *(float *)(in_ECX + 0x44);
  fVar3 = *(float *)(in_ECX + 0x48);
  param_3[0x10] = (float)((int)param_3[0x10] + 1);
  local_28 = fVar1 * local_58 + fVar2 * local_54 + fVar3 * local_5c;
  local_24 = 0;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(param_1,local_40,param_3);
  param_3[0x10] = (float)((int)param_3[0x10] + -1);
  if (*param_1 != '\0') {
    local_58 = param_3[1];
    local_5c = *param_3;
    local_54 = param_3[2];
    fStack_50 = param_3[3];
    Havok::hk_00b3c1c0_dup(pfVar8,&local_5c);
    param_3[(int)param_3[0x10] + 8] = 0.0;
  }
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar4[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar6 + 4) = puVar4 + 3;
  }
  return param_1;
}



// 00a69710  hkConvexTransformShape::vf03

void hkConvexTransformShape::vf03(float *param_1,int param_2,undefined4 param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int *local_90;
  undefined4 local_8c;
  undefined1 *local_88;
  int local_84;
  float local_80 [5];
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined1 local_50 [76];
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "TtrcCxTransform";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  pfVar1 = (float *)(in_ECX + 0x20);
  fVar4 = *param_1 - *(float *)(in_ECX + 0x50);
  pfVar9 = param_1;
  pfVar10 = local_80;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  fVar5 = param_1[1] - *(float *)(in_ECX + 0x54);
  fVar6 = param_1[2] - *(float *)(in_ECX + 0x58);
  local_80[0] = fVar5 * *(float *)(in_ECX + 0x24) + fVar4 * *pfVar1 +
                fVar6 * *(float *)(in_ECX + 0x28);
  local_80[1] = *(float *)(in_ECX + 0x38) * fVar6 +
                *(float *)(in_ECX + 0x30) * fVar4 + *(float *)(in_ECX + 0x34) * fVar5;
  local_80[2] = fVar6 * *(float *)(in_ECX + 0x48) +
                *(float *)(in_ECX + 0x44) * fVar5 + *(float *)(in_ECX + 0x40) * fVar4;
  local_80[3] = 0.0;
  fVar4 = param_1[4] - *(float *)(in_ECX + 0x50);
  fVar5 = param_1[5] - *(float *)(in_ECX + 0x54);
  fVar6 = param_1[6] - *(float *)(in_ECX + 0x58);
  local_80[4] = fVar5 * *(float *)(in_ECX + 0x24) + fVar4 * *pfVar1 +
                fVar6 * *(float *)(in_ECX + 0x28);
  local_6c = *(float *)(in_ECX + 0x38) * fVar6 +
             *(float *)(in_ECX + 0x34) * fVar5 + *(float *)(in_ECX + 0x30) * fVar4;
  local_68 = *(float *)(in_ECX + 0x40) * fVar4 + *(float *)(in_ECX + 0x44) * fVar5 +
             *(float *)(in_ECX + 0x48) * fVar6;
  local_64 = 0;
  FUN_00b3cf00(*(undefined4 *)(param_2 + 8),pfVar1);
  local_88 = local_50;
  local_90 = *(int **)(in_ECX + 0x18);
  local_84 = param_2;
  local_8c = 0;
  (**(code **)(*local_90 + 0xc))(local_80,&local_90,param_3);
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  return;
}



// 00a698e0  hkConvexTransformShape::vf0B

void hkConvexTransformShape::vf0B(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  local_30 = fVar2 * *(float *)(in_ECX + 0x24) + fVar1 * *(float *)(in_ECX + 0x20) +
             fVar3 * *(float *)(in_ECX + 0x28);
  local_2c = *(float *)(in_ECX + 0x38) * fVar3 +
             *(float *)(in_ECX + 0x30) * fVar1 + *(float *)(in_ECX + 0x34) * fVar2;
  local_28 = fVar3 * *(float *)(in_ECX + 0x48) +
             *(float *)(in_ECX + 0x44) * fVar2 + *(float *)(in_ECX + 0x40) * fVar1;
  local_24 = 0.0;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x2c))(&local_30,&local_20);
  *param_2 = local_28 * *(float *)(in_ECX + 0x20) + local_24 * *(float *)(in_ECX + 0x30) +
             local_20 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50);
  param_2[1] = *(float *)(in_ECX + 0x44) * local_20 +
               *(float *)(in_ECX + 0x24) * local_28 + *(float *)(in_ECX + 0x34) * local_24 +
               *(float *)(in_ECX + 0x54);
  param_2[2] = local_28 * *(float *)(in_ECX + 0x28) + *(float *)(in_ECX + 0x38) * local_24 +
               *(float *)(in_ECX + 0x48) * local_20 + *(float *)(in_ECX + 0x58);
  param_2[3] = 0.0;
  param_2[3] = fStack_1c;
  return;
}



// 00a699f0  hkConvexTransformShape::vf0C

void hkConvexTransformShape::vf0C(undefined4 param_1,int param_2,int param_3)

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
  float *pfVar16;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x30))(param_1,param_2,param_3);
  fVar4 = *(float *)(in_ECX + 0x20);
  fVar5 = *(float *)(in_ECX + 0x24);
  fVar6 = *(float *)(in_ECX + 0x28);
  fVar7 = *(float *)(in_ECX + 0x30);
  fVar8 = *(float *)(in_ECX + 0x38);
  fVar9 = *(float *)(in_ECX + 0x44);
  fVar10 = *(float *)(in_ECX + 0x34);
  fVar11 = *(float *)(in_ECX + 0x50);
  fVar12 = *(float *)(in_ECX + 0x48);
  fVar13 = *(float *)(in_ECX + 0x40);
  fVar14 = *(float *)(in_ECX + 0x54);
  param_2 = param_2 + -1;
  fVar15 = *(float *)(in_ECX + 0x58);
  pfVar16 = (float *)(param_2 * 0x10 + 8 + param_3);
  do {
    fVar1 = pfVar16[-2];
    param_2 = param_2 + -1;
    fVar2 = pfVar16[-1];
    fVar3 = *pfVar16;
    pfVar16[-2] = fVar11 + fVar3 * fVar13 + fVar1 * fVar4 + fVar2 * fVar7;
    pfVar16[-1] = fVar9 * fVar3 + fVar1 * fVar5 + fVar2 * fVar10 + fVar14;
    *pfVar16 = fVar3 * fVar12 + fVar1 * fVar6 + fVar8 * fVar2 + fVar15;
    pfVar16[1] = pfVar16[1];
    pfVar16 = pfVar16 + -4;
  } while (-1 < param_2);
  return;
}



// 00a69b50  hkConvexTransformShape::vf0E

void hkConvexTransformShape::vf0E(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x38))(param_1);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *param_1 = fVar2 * *(float *)(in_ECX + 0x30) + fVar1 * *(float *)(in_ECX + 0x20) +
             fVar3 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50);
  param_1[1] = *(float *)(in_ECX + 0x44) * fVar3 +
               *(float *)(in_ECX + 0x24) * fVar1 + *(float *)(in_ECX + 0x34) * fVar2 +
               *(float *)(in_ECX + 0x54);
  param_1[2] = fVar3 * *(float *)(in_ECX + 0x48) +
               *(float *)(in_ECX + 0x38) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1 +
               *(float *)(in_ECX + 0x58);
  param_1[3] = 0.0;
  return;
}



// 00a69bf0  hkConvexTransformShape::vf0A

void hkConvexTransformShape::vf0A(float *param_1)

{
  int in_ECX;
  float fStack_24;
  float local_20;
  float fStack_1c;
  
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))(&local_20);
  *param_1 = local_20 * *(float *)(in_ECX + 0x30) + fStack_24 * *(float *)(in_ECX + 0x20) +
             fStack_1c * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50);
  param_1[1] = *(float *)(in_ECX + 0x44) * fStack_1c +
               *(float *)(in_ECX + 0x24) * fStack_24 + *(float *)(in_ECX + 0x34) * local_20 +
               *(float *)(in_ECX + 0x54);
  param_1[2] = fStack_1c * *(float *)(in_ECX + 0x48) +
               *(float *)(in_ECX + 0x38) * local_20 + *(float *)(in_ECX + 0x28) * fStack_24 +
               *(float *)(in_ECX + 0x58);
  param_1[3] = 0.0;
  return;
}



// 00a69c80  hkConvexTransformShape::vf09

int hkConvexTransformShape::vf09(int param_1)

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
  int iVar17;
  int iVar18;
  float *pfVar19;
  int in_ECX;
  float *pfVar20;
  
  iVar17 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x24))(param_1);
  iVar18 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))();
  fVar5 = *(float *)(in_ECX + 0x24);
  fVar6 = *(float *)(in_ECX + 0x20);
  fVar7 = *(float *)(in_ECX + 0x34);
  fVar8 = *(float *)(in_ECX + 0x28);
  fVar9 = *(float *)(in_ECX + 0x30);
  fVar10 = *(float *)(in_ECX + 0x44);
  fVar11 = *(float *)(in_ECX + 0x38);
  fVar12 = *(float *)(in_ECX + 0x40);
  fVar13 = *(float *)(in_ECX + 0x54);
  fVar14 = *(float *)(in_ECX + 0x48);
  fVar15 = *(float *)(in_ECX + 0x50);
  iVar18 = iVar18 + -1;
  fVar16 = *(float *)(in_ECX + 0x58);
  pfVar19 = (float *)(iVar18 * 0x10 + 8 + iVar17);
  pfVar20 = (float *)(iVar18 * 0x10 + 0xc + param_1);
  do {
    fVar1 = pfVar19[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    fVar4 = pfVar19[1];
    pfVar20[-3] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar20[-2] = fVar10 * fVar3 + fVar1 * fVar5 + fVar2 * fVar7 + fVar13;
    *(float *)((param_1 - iVar17) + 0x10 + (int)(pfVar19 + -4)) =
         fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar16;
    *pfVar20 = fVar4;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar18);
  return param_1;
}



// 00a69e20  hkConvexTransformShape::vf05

int hkConvexTransformShape::vf05(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x14))(param_1 + -0x60);
  if ((iVar1 < 0) || (param_1 + -0x60 < iVar1)) {
    return -1;
  }
  if (*(int *)(in_ECX + 0x18) == in_ECX + 0x60) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    return iVar1 + 0x60;
  }
  *(int *)(in_ECX + 0x1c) = iVar1;
  return 0x60;
}



// 00a69e70  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  in_ECX[5] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[5] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a69ed0  hkConvexTransformShape::vf00

void hkConvexTransformShape::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[6];
  in_ECX[5] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[5] = hkShapeContainer::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a69f30  Vertex_TransformStream4x4

/* AI name (med): Applies 4x4 transform to interleaved vertex stream */

void Vertex_TransformStream4x4(float *param_1,int param_2,int param_3,int param_4)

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
  float *pfVar17;
  float *pfVar18;
  
  fVar5 = param_1[1];
  fVar6 = *param_1;
  fVar7 = param_1[5];
  fVar8 = param_1[2];
  fVar9 = param_1[4];
  fVar10 = param_1[9];
  fVar11 = param_1[6];
  fVar12 = param_1[8];
  fVar13 = param_1[0xd];
  fVar14 = param_1[10];
  fVar15 = param_1[0xc];
  fVar16 = param_1[0xe];
  param_3 = param_3 + -1;
  pfVar17 = (float *)(param_3 * 0x10 + 8 + param_2);
  pfVar18 = (float *)(param_3 * 0x10 + 0xc + param_4);
  do {
    fVar1 = pfVar17[-2];
    param_3 = param_3 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    fVar4 = pfVar17[1];
    pfVar18[-3] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-2] = fVar10 * fVar3 + fVar1 * fVar5 + fVar7 * fVar2 + fVar13;
    *(float *)((param_4 - param_2) + 0x10 + (int)(pfVar17 + -4)) =
         fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar16;
    *pfVar18 = fVar4;
    pfVar17 = pfVar17 + -4;
    pfVar18 = pfVar18 + -4;
  } while (-1 < param_3);
  return;
}



// 00a6a0b0  hkConvexPieceMeshShape::vf02

undefined4 hkConvexPieceMeshShape::vf02(void)

{
  return 0;
}



// 00a6a150  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[7];
  *in_ECX = hkConvexPieceMeshShape::vftable;
  in_ECX[4] = hkConvexPieceMeshShape::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[6];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[4] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a6a1b0  hkConvexPieceMeshShape::vf03

int hkConvexPieceMeshShape::vf03(int param_1)

{
  int in_ECX;
  
  param_1 = param_1 + 1;
  if (*(int *)(*(int *)(in_ECX + 8) + 0x24) + *(int *)(*(int *)(in_ECX + 8) + 0x18) <= param_1) {
    param_1 = -1;
  }
  return param_1;
}



// 00a6a1d0  hkConvexPieceMeshShape::vf05

int hkConvexPieceMeshShape::vf05(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_220;
  int local_218;
  undefined1 local_210 [524];
  
  if (param_2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = hkShapeContainer::ctor_dtor(*(undefined4 *)(in_ECX + 0x10));
  }
  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(in_ECX + 0xc);
  iVar6 = *(int *)(in_ECX + 8);
  puVar8 = (undefined4 *)(param_2 + 0x3bU & 0xfffffff0);
  if (param_1 < *(uint *)(iVar6 + 0x18)) {
    iVar2 = *(int *)(*(int *)(iVar6 + 0x14) + param_1 * 4);
    iVar3 = *(int *)(*(int *)(iVar6 + 8) + iVar2 * 4);
    piVar1 = (int *)(*(int *)(iVar6 + 8) + iVar2 * 4);
    *(int **)(iVar5 + 0x24) = piVar1 + 1;
    *(int *)(iVar5 + 0x28) = iVar3;
    *(undefined4 **)(iVar5 + 0x18) = puVar8;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    local_218 = 0;
    if (0 < iVar3) {
      local_220 = 2;
      do {
        iVar6 = (**(code **)(*(int *)(*(int *)(in_ECX + 0xc) + 0x10) + 0x14))
                          (*(undefined4 *)(*(int *)(iVar5 + 0x24) + local_218 * 4),local_210);
        uVar7 = (local_220 - 2) / 0x1f;
        cVar4 = (char)local_220;
        puVar9 = puVar8;
        if ((piVar1[*piVar1 + uVar7 + 1] & 1 << ((cVar4 + (char)uVar7 * -0x1f) - 2U & 0x1f)) != 0) {
          puVar9 = puVar8 + 4;
          *puVar8 = *(undefined4 *)(iVar6 + 0x20);
          puVar8[1] = *(undefined4 *)(iVar6 + 0x24);
          puVar8[2] = *(undefined4 *)(iVar6 + 0x28);
          puVar8[3] = *(undefined4 *)(iVar6 + 0x2c);
          *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
        }
        uVar7 = (local_220 - 1) / 0x1f;
        puVar10 = puVar9;
        if ((piVar1[*piVar1 + uVar7 + 1] & 1 << ((cVar4 + (char)uVar7 * -0x1f) - 1U & 0x1f)) != 0) {
          puVar10 = puVar9 + 4;
          *puVar9 = *(undefined4 *)(iVar6 + 0x30);
          puVar9[1] = *(undefined4 *)(iVar6 + 0x34);
          puVar9[2] = *(undefined4 *)(iVar6 + 0x38);
          puVar9[3] = *(undefined4 *)(iVar6 + 0x3c);
          *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
        }
        puVar8 = puVar10;
        if ((piVar1[*piVar1 + local_220 / 0x1f + 1] &
            1 << (cVar4 + (char)(local_220 / 0x1f) * -0x1f & 0x1fU)) != 0) {
          puVar8 = puVar10 + 4;
          *puVar10 = *(undefined4 *)(iVar6 + 0x40);
          puVar10[1] = *(undefined4 *)(iVar6 + 0x44);
          puVar10[2] = *(undefined4 *)(iVar6 + 0x48);
          puVar10[3] = *(undefined4 *)(iVar6 + 0x4c);
          *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
        }
        local_220 = local_220 + 3;
        local_218 = local_218 + 1;
      } while (local_218 < *(int *)(iVar5 + 0x28));
      return iVar5;
    }
  }
  else {
    *(undefined4 *)(iVar5 + 0x28) = 1;
    puVar9 = (undefined4 *)
             (*(int *)(*(int *)(in_ECX + 8) + 0x20) +
             (param_1 - *(int *)(*(int *)(in_ECX + 8) + 0x18)) * 4);
    *(undefined4 **)(iVar5 + 0x24) = puVar9;
    *(undefined4 **)(iVar5 + 0x18) = puVar8;
    *(undefined4 *)(iVar5 + 0x1c) = 3;
    iVar6 = (**(code **)(*(int *)(*(int *)(in_ECX + 0xc) + 0x10) + 0x14))(*puVar9,local_210);
    *puVar8 = *(undefined4 *)(iVar6 + 0x20);
    puVar8[1] = *(undefined4 *)(iVar6 + 0x24);
    puVar8[2] = *(undefined4 *)(iVar6 + 0x28);
    puVar8[3] = *(undefined4 *)(iVar6 + 0x2c);
    puVar8[4] = *(undefined4 *)(iVar6 + 0x30);
    puVar8[5] = *(undefined4 *)(iVar6 + 0x34);
    puVar8[6] = *(undefined4 *)(iVar6 + 0x38);
    puVar8[7] = *(undefined4 *)(iVar6 + 0x3c);
    puVar8[8] = *(undefined4 *)(iVar6 + 0x40);
    puVar8[9] = *(undefined4 *)(iVar6 + 0x44);
    puVar8[10] = *(undefined4 *)(iVar6 + 0x48);
    puVar8[0xb] = *(undefined4 *)(iVar6 + 0x4c);
  }
  return iVar5;
}



// 00a6a440  hkConvexPieceMeshShape::vf04

void hkConvexPieceMeshShape::vf04(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a6a476. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(in_ECX + 0xc) + 0x10) + 0x10))();
  return;
}



// 00a6a480  hkConvexPieceMeshShape::vf06

void hkConvexPieceMeshShape::vf06(undefined4 param_1,undefined4 param_2,float *param_3)

{
  undefined1 *puVar1;
  float fVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  undefined4 uStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_210 [524];
  
  pcVar3 = *(code **)(*(int *)(in_ECX + 0x10) + 8);
  *param_3 = 3.40282e+38;
  param_3[1] = 3.40282e+38;
  param_3[2] = 3.40282e+38;
  param_3[3] = 0.0;
  param_3[4] = -3.40282e+38;
  param_3[5] = -3.40282e+38;
  param_3[6] = -3.40282e+38;
  param_3[7] = 0.0;
  for (iVar4 = (*pcVar3)(); iVar4 != -1; iVar4 = (*pcVar3)(iVar4)) {
    puVar1 = auStack_210;
    piVar5 = (int *)(**(code **)(*(int *)(in_ECX + 0x10) + 0x14))(iVar4);
    (**(code **)(*piVar5 + 0x18))(param_1,param_2,auStack_210 + -0x28);
    if (*param_3 < (float)puVar1) {
      puVar1 = (undefined1 *)*param_3;
    }
    *param_3 = (float)puVar1;
    fVar2 = unaff_EDI;
    if (param_3[1] < unaff_EDI) {
      fVar2 = param_3[1];
    }
    param_3[1] = fVar2;
    fVar2 = unaff_ESI;
    if (param_3[2] < unaff_ESI) {
      fVar2 = param_3[2];
    }
    param_3[2] = fVar2;
    fVar2 = unaff_EBX;
    if (param_3[3] < unaff_EBX) {
      fVar2 = param_3[3];
    }
    param_3[3] = fVar2;
    fVar2 = uStack_234;
    if (uStack_234 < param_3[4]) {
      fVar2 = param_3[4];
    }
    param_3[4] = fVar2;
    fVar2 = fStack_230;
    if (fStack_230 < param_3[5]) {
      fVar2 = param_3[5];
    }
    param_3[5] = fVar2;
    fVar2 = fStack_22c;
    if (fStack_22c < param_3[6]) {
      fVar2 = param_3[6];
    }
    param_3[6] = fVar2;
    fVar2 = fStack_228;
    if (fStack_228 < param_3[7]) {
      fVar2 = param_3[7];
    }
    pcVar3 = *(code **)(*(int *)(in_ECX + 0x10) + 0xc);
    param_3[7] = fVar2;
  }
  return;
}



// 00a6a6e0  hkConvexPieceMeshShape::vf01

void hkConvexPieceMeshShape::vf01(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("CvxPieceMesh",1);
  iVar1 = *(int *)(in_ECX + 0x18);
  if (-1 < *(int *)(iVar1 + 0x1c)) {
    (**(code **)(*param_1 + 8))
              ("Stream",1,*(undefined4 *)(iVar1 + 0x14),*(int *)(iVar1 + 0x18) * 4,
               *(int *)(iVar1 + 0x1c) * 4);
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  if (-1 < *(int *)(iVar1 + 0x28)) {
    (**(code **)(*param_1 + 8))
              ("Stream",1,*(undefined4 *)(iVar1 + 0x20),*(int *)(iVar1 + 0x24) * 4,
               *(int *)(iVar1 + 0x28) * 4);
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  if (-1 < *(int *)(iVar1 + 0x10)) {
    (**(code **)(*param_1 + 8))
              ("Stream",1,*(undefined4 *)(iVar1 + 8),*(int *)(iVar1 + 0xc) * 4,
               *(int *)(iVar1 + 0x10) * 4);
  }
  (**(code **)(*param_1 + 0xc))("DisplayMesh",1,*(undefined4 *)(in_ECX + 0x1c));
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a6a7e0  hkConvexPieceMeshShape::vf00

void hkConvexPieceMeshShape::vf00(void)

{
  vf00();
  return;
}



// 00a6a880  hkConvexPieceMeshShape::vf00

void hkConvexPieceMeshShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a6a8d0  hkConvexListShape::vf02

undefined4 hkConvexListShape::vf02(void)

{
  return 0;
}



// 00a6a8e0  hkConvexListShape::vf04

undefined4 hkConvexListShape::vf04(void)

{
  return 0;
}



// 00a6a8f0  hkConvexListShape::vf04

int hkConvexListShape::vf04(void)

{
  int in_ECX;
  
  if (in_ECX == 0) {
    return 0;
  }
  return in_ECX + 0x14;
}



// 00a6a900  hkConvexListShape::vf0C

void hkConvexListShape::vf0C(ushort *param_1,uint param_2,int param_3)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (0 < (int)param_2) {
    iVar1 = param_2;
    iVar3 = param_3;
    do {
      param_2 = *param_1 & 0xff;
      uVar2 = (uint)(*param_1 >> 8);
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + uVar2 * 4) + 0x30))(&param_2,1,iVar3);
      *(uint *)(iVar3 + 0xc) = (*(uint *)(iVar3 + 0xc) & 0xc0ffffff) + uVar2 * 0x100 | 0x3f000000;
      param_1 = param_1 + 1;
      iVar3 = iVar3 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// 00a6a980  hkConvexListShape::vf0A

void hkConvexListShape::vf0A(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a6a98a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x44) + 0x28))();
  return;
}



// 00a6a990  hkConvexListShape::vf08

int hkConvexListShape::vf08(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + iVar3 * 4) + 0x20))();
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + iVar1;
    } while (iVar3 < *(int *)(in_ECX + 0x48));
  }
  return iVar2;
}



// 00a6a9c0  hkConvexListShape::vf09

int hkConvexListShape::vf09(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = param_1;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x44) + iVar4 * 4);
      (**(code **)(*piVar1 + 0x24))(iVar3);
      iVar2 = (**(code **)(*piVar1 + 0x20))();
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + iVar2 * 0x10;
    } while (iVar4 < *(int *)(in_ECX + 0x48));
  }
  return param_1;
}



// 00a6aa10  Bounds_ComputeFromChildren

/* AI name (med): min/max over children, sets center and extents */

void Bounds_ComputeFromChildren(char param_1)

{
  int in_ECX;
  int iVar1;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  *(char *)(in_ECX + 0x40) = param_1;
  if (param_1 != '\0') {
    iVar1 = 0;
    local_50 = 3.40282e+38;
    local_4c = 3.40282e+38;
    local_48 = 3.40282e+38;
    local_44 = 3.40282e+38;
    local_40 = -3.40282e+38;
    local_3c = -3.40282e+38;
    local_38 = -3.40282e+38;
    local_34 = -3.40282e+38;
    if (0 < *(int *)(in_ECX + 0x48)) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + iVar1 * 4) + 0x18))
                  (&DAT_01164200,0,&local_30);
        if (local_30 <= local_50) {
          local_50 = local_30;
        }
        if (fStack_2c <= local_4c) {
          local_4c = fStack_2c;
        }
        if (fStack_28 <= local_48) {
          local_48 = fStack_28;
        }
        if (fStack_24 <= local_44) {
          local_44 = fStack_24;
        }
        if (local_40 <= fStack_20) {
          local_40 = fStack_20;
        }
        if (local_3c <= fStack_1c) {
          local_3c = fStack_1c;
        }
        if (local_38 <= fStack_18) {
          local_38 = fStack_18;
        }
        if (local_34 <= fStack_14) {
          local_34 = fStack_14;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX + 0x48));
    }
    *(float *)(in_ECX + 0x30) = local_40 + local_50;
    *(float *)(in_ECX + 0x34) = local_3c + local_4c;
    *(float *)(in_ECX + 0x38) = local_48 + local_38;
    *(float *)(in_ECX + 0x3c) = local_44 + local_34;
    *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x30) * 0.5;
    *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * 0.5;
    *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) * 0.5;
    *(float *)(in_ECX + 0x3c) = *(float *)(in_ECX + 0x3c) * 0.5;
    *(float *)(in_ECX + 0x20) = local_40 - local_50;
    *(float *)(in_ECX + 0x24) = local_3c - local_4c;
    *(float *)(in_ECX + 0x28) = local_38 - local_48;
    *(float *)(in_ECX + 0x2c) = local_34 - local_44;
    *(float *)(in_ECX + 0x20) = *(float *)(in_ECX + 0x20) * 0.5;
    *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) * 0.5;
    *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) * 0.5;
    *(float *)(in_ECX + 0x2c) = *(float *)(in_ECX + 0x2c) * 0.5;
  }
  return;
}



// 00a6ac20  hkConvexListShape::vf01

undefined4 hkConvexListShape::vf01(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x34);
}



// 00a6ac30  hkConvexListShape::vf03

int hkConvexListShape::vf03(int param_1)

{
  int in_ECX;
  
  param_1 = param_1 + 1;
  if (*(int *)(in_ECX + 0x34) <= param_1) {
    param_1 = -1;
  }
  return param_1;
}



// 00a6ac50  hkConvexListShape::vf05

undefined4 hkConvexListShape::vf05(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x30) + param_1 * 4);
}



// 00a6ac60  hkConvexListShape::vf0B

void hkConvexListShape::vf0B(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float local_2c;
  int local_28;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_2c = -3.40282e+38;
  iVar3 = 0;
  local_28 = 0;
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + iVar3 * 4) + 0x2c))(param_1,&local_20);
      fVar1 = fStack_1c * param_1[1] + local_20 * *param_1 + fStack_18 * param_1[2];
      if (local_2c < fVar1) {
        *param_2 = local_20;
        param_2[1] = fStack_1c;
        param_2[2] = fStack_18;
        param_2[3] = fStack_14;
        local_2c = fVar1;
        local_28 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x48));
    iVar2 = local_28;
  }
  param_2[3] = (float)(((uint)param_2[3] & 0xc0ffffff) + iVar2 * 0x100 | 0x3f000000);
  return;
}



// 00a6adb0  hkConvexListShape::vf06

void hkConvexListShape::vf06(undefined4 param_1,float param_2,float *param_3)

{
  float fVar1;
  int in_ECX;
  float unaff_EBX;
  int iVar2;
  float unaff_ESI;
  undefined4 local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    Havok::hk_00a5c650(param_1,in_ECX + 0x20,in_ECX + 0x30,*(float *)(in_ECX + 0x10) + param_2,
                       param_3);
    return;
  }
  (**(code **)(*(int *)**(undefined4 **)(in_ECX + 0x44) + 0x18))(param_1,param_2,param_3);
  iVar2 = 1;
  if (1 < *(int *)(in_ECX + 0x48)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + iVar2 * 4) + 0x18))
                (param_1,param_2,(int)register0x00000010 + -0x3c);
      fVar1 = unaff_ESI;
      if (*param_3 < unaff_ESI) {
        fVar1 = *param_3;
      }
      *param_3 = fVar1;
      fVar1 = unaff_EBX;
      if (param_3[1] < unaff_EBX) {
        fVar1 = param_3[1];
      }
      param_3[1] = fVar1;
      fVar1 = local_34;
      if (param_3[2] < local_34) {
        fVar1 = param_3[2];
      }
      param_3[2] = fVar1;
      fVar1 = fStack_30;
      if (param_3[3] < fStack_30) {
        fVar1 = param_3[3];
      }
      param_3[3] = fVar1;
      fVar1 = fStack_2c;
      if (fStack_2c < param_3[4]) {
        fVar1 = param_3[4];
      }
      param_3[4] = fVar1;
      fVar1 = fStack_28;
      if (fStack_28 < param_3[5]) {
        fVar1 = param_3[5];
      }
      param_3[5] = fVar1;
      fVar1 = fStack_24;
      if (fStack_24 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      fVar1 = fStack_20;
      if (fStack_20 < param_3[7]) {
        fVar1 = param_3[7];
      }
      iVar2 = iVar2 + 1;
      param_3[7] = fVar1;
    } while (iVar2 < *(int *)(in_ECX + 0x48));
  }
  return;
}



// 00a6af60  hkConvexListShape::vf01

void hkConvexListShape::vf01(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 4))("ConvexListShape",1);
  if (-1 < *(int *)(in_ECX + 0x4c)) {
    (**(code **)(*param_1 + 8))
              ("ChildPtrs",1,*(undefined4 *)(in_ECX + 0x44),*(int *)(in_ECX + 0x48) * 4,
               *(int *)(in_ECX + 0x4c) * 4);
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      (**(code **)(*param_1 + 0xc))("Child",1,*(undefined4 *)(*(int *)(in_ECX + 0x44) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x48));
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a6afe0  hkConvexListShape::vf07

undefined4 hkConvexListShape::vf07(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  DWORD dwTlsIndex;
  LPVOID pvVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined1 uStack_219;
  int local_218;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcCxList";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  local_218 = -1;
  for (iVar4 = (**(code **)(*(int *)(in_ECX + 0x14) + 8))(); iVar4 != -1;
      iVar4 = (**(code **)(*(int *)(in_ECX + 0x14) + 0xc))(iVar4)) {
    piVar5 = (int *)(**(code **)(*(int *)(in_ECX + 0x14) + 0x14))(iVar4,auStack_210);
    (**(code **)(*piVar5 + 0x1c))(&uStack_219,param_2,param_3);
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
  if (local_218 != -1) {
    *(int *)(param_3 + 0x20 + *(int *)(param_3 + 0x40) * 4) = local_218;
  }
  dwTlsIndex = DAT_0195b8f8;
  *(bool *)param_1 = local_218 != -1;
  pvVar3 = TlsGetValue(dwTlsIndex);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return param_1;
}



// 00a6b0e0  hkConvexListShape::vf03

void hkConvexListShape::vf03(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  undefined1 auStack_222 [18];
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcShpCollect";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  for (iVar4 = (**(code **)(*(int *)(in_ECX + 0x14) + 8))(); iVar4 != -1;
      iVar4 = (**(code **)(*(int *)(in_ECX + 0x14) + 0xc))(iVar4)) {
    piVar5 = (int *)(**(code **)(*(int *)(in_ECX + 0x14) + 0x14))(iVar4,auStack_210);
    (**(code **)(*piVar5 + 0xc))(param_1,auStack_222 + -6,param_3);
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



// 00a6b260  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *in_ECX = hkConvexListShape::vftable;
  in_ECX[5] = hkConvexListShape::vftable;
  if (0 < (int)in_ECX[0x12]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[0x11] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[0x12]);
  }
  iVar2 = in_ECX[0x13];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x11],iVar2 * 4,0x15);
  }
  in_ECX[5] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a6b410  hkConvexListShape::vf00

void hkConvexListShape::vf00(void)

{
  vf00();
  return;
}



// 00a6b420  hkConvexListShape::vf00

void hkConvexListShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a6b470  hkCollisionFilterList::vf01

void hkCollisionFilterList::vf01(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int in_ECX;
  
  uVar2 = param_3;
  iVar1 = *(int *)(in_ECX + 0x2c);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      *param_1 = 1;
      return;
    }
    pcVar3 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)(in_ECX + 0x28) + iVar1 * 4) + 8) + 4))
                               (&param_3,param_2,uVar2);
  } while (*pcVar3 != '\0');
  *param_1 = 0;
  return;
}



// 00a6b4d0  hkCollisionFilterList::vf00

void hkCollisionFilterList::vf00
               (undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int in_ECX;
  
  uVar2 = param_6;
  iVar1 = *(int *)(in_ECX + 0x28);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      *param_1 = 1;
      return;
    }
    pcVar3 = (char *)(*(code *)**(undefined4 **)
                                 (*(int *)(*(int *)(in_ECX + 0x24) + iVar1 * 4) + 0xc))
                               (&param_6,param_2,param_3,param_4,param_5,uVar2);
  } while (*pcVar3 != '\0');
  *param_1 = 0;
  return;
}



// 00a6b540  hkCollisionFilterList::vf00

void hkCollisionFilterList::vf00
               (undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int in_ECX;
  
  uVar2 = param_5;
  iVar1 = *(int *)(in_ECX + 0x24);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      *param_1 = 1;
      return;
    }
    pcVar3 = (char *)(*(code *)**(undefined4 **)
                                 (*(int *)(*(int *)(in_ECX + 0x20) + iVar1 * 4) + 0x10))
                               (&param_5,param_2,param_3,param_4,uVar2);
  } while (*pcVar3 != '\0');
  *param_1 = 0;
  return;
}



// 00a6b5a0  hkCollisionFilterList::vf01

void hkCollisionFilterList::vf01(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int in_ECX;
  
  uVar2 = param_3;
  iVar1 = *(int *)(in_ECX + 0x20);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      *param_1 = 1;
      return;
    }
    pcVar3 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + iVar1 * 4) + 0x14) + 4
                                 ))(&param_3,param_2,uVar2);
  } while (*pcVar3 != '\0');
  *param_1 = 0;
  return;
}



// 00a6b6c0  Havok_CreateShapeFilter

/* AI name (high): Havok shape collection filter construction */

undefined4 Havok_CreateShapeFilter(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// 00a6b6e0  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(int *param_1)

{
  short *psVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  *in_ECX = hkCollisionFilterList::vftable;
  in_ECX[2] = hkCollisionFilterList::vftable;
  in_ECX[3] = hkCollisionFilterList::vftable;
  in_ECX[4] = hkCollisionFilterList::vftable;
  in_ECX[5] = hkCollisionFilterList::vftable;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0x80000000;
  in_ECX[8] = 3;
  uVar2 = in_ECX[0xe];
  if ((int)(uVar2 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar2) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(in_ECX[0xc],uVar2 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(param_1[1] * 4,0x15);
    in_ECX[0xc] = uVar3;
    in_ECX[0xe] = in_ECX[0xe] & 0x40000000 | param_1[1];
  }
  iVar5 = param_1[1];
  puVar4 = (undefined4 *)in_ECX[0xc];
  in_ECX[0xd] = iVar5;
  if (0 < iVar5) {
    iVar6 = *param_1 - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = 0;
  if (0 < (int)in_ECX[0xd]) {
    do {
      iVar6 = *(int *)(in_ECX[0xc] + iVar5 * 4);
      if (*(short *)(iVar6 + 4) != 0) {
        psVar1 = (short *)(iVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_ECX[0xd]);
  }
  return;
}



// 00a6b800  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *in_ECX = hkCollisionFilterList::vftable;
  in_ECX[2] = hkCollisionFilterList::vftable;
  in_ECX[3] = hkCollisionFilterList::vftable;
  in_ECX[4] = hkCollisionFilterList::vftable;
  in_ECX[5] = hkCollisionFilterList::vftable;
  if (0 < (int)in_ECX[0xd]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[0xc] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[0xd]);
  }
  iVar2 = in_ECX[0xe];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xc],iVar2 * 4,0x15);
  }
  in_ECX[5] = hkRayCollidableFilter::vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[3] = hkShapeCollectionFilter::vftable;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  *in_ECX = vftable;
  return;
}



// 00a6ba00  Vec_PushBackDword

/* AI name (med): appends dword, grows array when full */

void Vec_PushBackDword(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a6ba80  Pool_ResizeTlsArray

/* AI name (med): grows thread-local array when capacity too small */

void Pool_ResizeTlsArray(int *param_1)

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
      Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 4,0x15);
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
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00a6bb60  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  *in_ECX = hkCollisionFilterList::vftable;
  in_ECX[2] = hkCollisionFilterList::vftable;
  in_ECX[3] = hkCollisionFilterList::vftable;
  in_ECX[4] = hkCollisionFilterList::vftable;
  in_ECX[5] = hkCollisionFilterList::vftable;
  in_ECX[8] = 3;
  return;
}



// 00a6bbb0  hkCollisionFilterList::vf01

void hkCollisionFilterList::vf01(void)

{
  vf00();
  return;
}



// 00a6bbc0  hkCollisionFilterList::vf01

void hkCollisionFilterList::vf01(void)

{
  vf00();
  return;
}



// 00a6bbd0  hkCollisionFilterList::vf00

void hkCollisionFilterList::vf00(void)

{
  vf00();
  return;
}



// 00a6bbe0  hkCollisionFilterList::vf00

void hkCollisionFilterList::vf00(void)

{
  vf00();
  return;
}



// 00a6bbf0  hkCollisionFilterList::vf00

void hkCollisionFilterList::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a6bc50  hkBvShape::vf01

void hkBvShape::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("BvShape",1);
  (**(code **)(*param_1 + 0xc))("Child",1,*(undefined4 *)(in_ECX + 0x18));
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a6bc90  hkBvShape::vf04

int hkBvShape::vf04(void)

{
  int in_ECX;
  
  return in_ECX + 0x14;
}



// 00a6bca0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[4];
  *in_ECX = hkBvShape::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[6];
  in_ECX[5] = hkSingleShapeContainer::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[5] = hkShapeContainer::vftable;
  *in_ECX = vftable;
  return;
}



// 00a6bd00  hkBvShape::vf06

void hkBvShape::vf06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))(param_1,param_2,param_3);
  return;
}



// 00a6bdb0  hkBvShape::vf07

char * hkBvShape::vf07(char *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcBvShape";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(param_1,param_2,param_3);
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
  if (*param_1 != '\0') {
    *(undefined4 *)(param_3 + 0x20 + *(int *)(param_3 + 0x40) * 4) = 0;
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return param_1;
}



// 00a6be50  hkBvShape::vf03

void hkBvShape::vf03(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcBvShape";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_10 = *(int **)(in_ECX + 0x18);
  local_4 = param_2;
  local_8 = *(undefined4 *)(param_2 + 8);
  local_c = 0;
  (**(code **)(*local_10 + 0xc))(param_1,&local_10,param_3);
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



// 00a6bf20  hkBvShape::vf00

void hkBvShape::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00a6bfa0  hkBoxShape::vf01

void hkBoxShape::vf01(int *param_1)

{
  (**(code **)(*param_1 + 4))("BoxShape",1);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a6bfd0  hkBoxShape::vf08

undefined4 hkBoxShape::vf08(void)

{
  return 8;
}



// 00a6c050  hkBoxShape::vf0A

void hkBoxShape::vf0A(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x20);
  param_1[1] = *(undefined4 *)(in_ECX + 0x24);
  param_1[2] = *(undefined4 *)(in_ECX + 0x28);
  param_1[3] = *(undefined4 *)(in_ECX + 0x2c);
  return;
}



// 00a6c070  hkBoxShape::vf06

void hkBoxShape::vf06(undefined4 param_1,float param_2,undefined4 param_3)

{
  int in_ECX;
  
  Havok::hk_00a56a80(param_1,in_ECX + 0x20,*(float *)(in_ECX + 0x10) + param_2,param_3);
  return;
}



// 00a6c0a0  hkBoxShape::vf0B

void hkBoxShape::vf0B(uint *param_1,float *param_2)

{
  int in_ECX;
  uint uVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  
  fVar2 = (float)(*(uint *)(in_ECX + 0x20) ^ *param_1 & 0x80000000);
  fVar4 = (float)(*(uint *)(in_ECX + 0x24) ^ param_1[1] & 0x80000000);
  fVar6 = (float)(*(uint *)(in_ECX + 0x28) ^ param_1[2] & 0x80000000);
  if (0.0 <= fVar2) {
    uVar5 = 0;
  }
  else {
    uVar5 = 8;
  }
  if (0.0 <= fVar4) {
    uVar3 = 0;
  }
  else {
    uVar3 = 4;
  }
  if (0.0 <= fVar6) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  *param_2 = fVar2;
  param_2[1] = fVar4;
  param_2[2] = fVar6;
  param_2[3] = (float)(uVar1 | uVar3 | uVar5 | 0x3f000000);
  return;
}



// 00a6c180  hkBoxShape::vf0E

void hkBoxShape::vf0E(undefined4 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



// 00a6c1a0  hkBoxShape::vf0C

void hkBoxShape::vf0C(ushort *param_1,uint param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  ushort *puVar3;
  int iVar4;
  
  iVar4 = param_2 - 1;
  if (3 < (int)param_2) {
    param_2 = param_2 >> 2;
    iVar4 = iVar4 + param_2 * -4;
    pfVar2 = param_3;
    puVar3 = param_1;
    do {
      iVar1 = (uint)*puVar3 * 8;
      param_1 = puVar3 + 4;
      param_3 = pfVar2 + 0x10;
      *pfVar2 = *(float *)(in_ECX + 0x20) * *(float *)(&DAT_00fcdb70 + (uint)*puVar3 * 8);
      pfVar2[1] = *(float *)(&DAT_00fcdb74 + iVar1) * *(float *)(in_ECX + 0x24);
      pfVar2[2] = *(float *)(&DAT_00fcdb78 + iVar1) * *(float *)(in_ECX + 0x28);
      pfVar2[3] = *(float *)(&DAT_00fcdb7c + iVar1) * *(float *)(in_ECX + 0x2c);
      pfVar2[3] = (float)(*puVar3 | 0x3f000000);
      iVar1 = (uint)puVar3[1] * 8;
      pfVar2[4] = *(float *)(in_ECX + 0x20) * *(float *)(&DAT_00fcdb70 + (uint)puVar3[1] * 8);
      pfVar2[5] = *(float *)(&DAT_00fcdb74 + iVar1) * *(float *)(in_ECX + 0x24);
      pfVar2[6] = *(float *)(&DAT_00fcdb78 + iVar1) * *(float *)(in_ECX + 0x28);
      pfVar2[7] = *(float *)(&DAT_00fcdb7c + iVar1) * *(float *)(in_ECX + 0x2c);
      pfVar2[7] = (float)(puVar3[1] | 0x3f000000);
      iVar1 = (uint)puVar3[2] * 8;
      pfVar2[8] = *(float *)(in_ECX + 0x20) * *(float *)(&DAT_00fcdb70 + (uint)puVar3[2] * 8);
      pfVar2[9] = *(float *)(&DAT_00fcdb74 + iVar1) * *(float *)(in_ECX + 0x24);
      pfVar2[10] = *(float *)(&DAT_00fcdb78 + iVar1) * *(float *)(in_ECX + 0x28);
      pfVar2[0xb] = *(float *)(&DAT_00fcdb7c + iVar1) * *(float *)(in_ECX + 0x2c);
      pfVar2[0xb] = (float)(puVar3[2] | 0x3f000000);
      iVar1 = (uint)puVar3[3] * 8;
      pfVar2[0xc] = *(float *)(in_ECX + 0x20) * *(float *)(&DAT_00fcdb70 + (uint)puVar3[3] * 8);
      pfVar2[0xd] = *(float *)(&DAT_00fcdb74 + iVar1) * *(float *)(in_ECX + 0x24);
      pfVar2[0xe] = *(float *)(&DAT_00fcdb78 + iVar1) * *(float *)(in_ECX + 0x28);
      pfVar2[0xf] = *(float *)(&DAT_00fcdb7c + iVar1) * *(float *)(in_ECX + 0x2c);
      param_2 = param_2 - 1;
      pfVar2[0xf] = (float)(puVar3[3] | 0x3f000000);
      pfVar2 = param_3;
      puVar3 = param_1;
    } while (param_2 != 0);
  }
  for (; -1 < iVar4; iVar4 = iVar4 + -1) {
    iVar1 = (uint)*param_1 * 8;
    *param_3 = *(float *)(in_ECX + 0x20) * *(float *)(&DAT_00fcdb70 + (uint)*param_1 * 8);
    param_3[1] = *(float *)(&DAT_00fcdb74 + iVar1) * *(float *)(in_ECX + 0x24);
    param_3[2] = *(float *)(&DAT_00fcdb78 + iVar1) * *(float *)(in_ECX + 0x28);
    param_3[3] = *(float *)(&DAT_00fcdb7c + iVar1) * *(float *)(in_ECX + 0x2c);
    param_3[3] = (float)(*param_1 | 0x3f000000);
    param_3 = param_3 + 4;
    param_1 = param_1 + 1;
  }
  return;
}



// 00a6c340  hkBoxShape::vf09

void hkBoxShape::vf09(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  
  fVar2 = *(float *)(in_ECX + 0x24);
  fVar1 = *(float *)(in_ECX + 0x10);
  fVar3 = *(float *)(in_ECX + 0x20);
  fVar4 = *(float *)(in_ECX + 0x28);
  fVar5 = fVar3 * -1.0;
  *param_1 = fVar3;
  param_1[1] = fVar2;
  param_1[2] = fVar4;
  param_1[3] = fVar1;
  param_1[4] = fVar5;
  param_1[5] = fVar2;
  param_1[6] = fVar4;
  param_1[7] = fVar1;
  fVar6 = fVar2 * -1.0;
  param_1[8] = fVar3;
  param_1[9] = fVar6;
  param_1[10] = fVar4;
  param_1[0xb] = fVar1;
  param_1[0xc] = fVar5;
  param_1[0xd] = fVar6;
  param_1[0xe] = fVar4;
  param_1[0xf] = fVar1;
  fVar4 = fVar4 * -1.0;
  param_1[0x10] = fVar3;
  param_1[0x11] = fVar2;
  param_1[0x12] = fVar4;
  param_1[0x13] = fVar1;
  param_1[0x14] = fVar5;
  param_1[0x15] = fVar2;
  param_1[0x16] = fVar4;
  param_1[0x17] = fVar1;
  param_1[0x18] = fVar3;
  param_1[0x19] = fVar6;
  param_1[0x1a] = fVar4;
  param_1[0x1b] = fVar1;
  param_1[0x1c] = fVar5;
  param_1[0x1d] = fVar6;
  param_1[0x1e] = fVar4;
  param_1[0x1f] = fVar1;
  return;
}



// 00a6c610  hkBoxShape::vf07

void hkBoxShape::vf07(undefined1 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  LPVOID pvVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  float local_4c;
  int local_48;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28 [9];
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar11 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar11 = "TtrcBox";
    uVar3 = rdtsc();
    puVar11[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar11 + 3;
  }
  local_28[5] = *(float *)(in_ECX + 0x10);
  local_28[2] = local_28[5] + *(float *)(in_ECX + 0x20);
  local_28[3] = *(float *)(in_ECX + 0x24) + local_28[5];
  local_28[4] = *(float *)(in_ECX + 0x28) + local_28[5];
  local_28[5] = local_28[5] + *(float *)(in_ECX + 0x2c);
  local_30 = -local_28[2];
  local_2c = -local_28[3];
  local_28[0] = -local_28[4];
  local_28[1] = -local_28[5];
  if (*param_2 < local_28[2]) {
    uVar14 = 0;
  }
  else {
    uVar14 = 8;
  }
  if (param_2[1] < local_28[3]) {
    uVar13 = 0;
  }
  else {
    uVar13 = 4;
  }
  if (param_2[2] < local_28[4]) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  uVar14 = uVar6 | uVar13 | uVar14;
  if (local_30 < *param_2) {
    uVar13 = 0;
  }
  else {
    uVar13 = 8;
  }
  if (local_2c < param_2[1]) {
    uVar6 = 0;
  }
  else {
    uVar6 = 4;
  }
  if (local_28[0] < param_2[2]) {
    uVar7 = 0;
  }
  else {
    uVar7 = 2;
  }
  uVar13 = uVar7 | uVar6 | uVar13;
  if (param_2[4] < local_28[2]) {
    uVar6 = 0;
  }
  else {
    uVar6 = 8;
  }
  if (param_2[5] < local_28[3]) {
    uVar7 = 0;
  }
  else {
    uVar7 = 4;
  }
  if (param_2[6] < local_28[4]) {
    uVar8 = 0;
  }
  else {
    uVar8 = 2;
  }
  uVar6 = uVar8 | uVar7 | uVar6;
  if (local_30 < param_2[4]) {
    uVar7 = 0;
  }
  else {
    uVar7 = 8;
  }
  if (local_2c < param_2[5]) {
    uVar8 = 0;
  }
  else {
    uVar8 = 4;
  }
  fVar1 = param_2[6];
  if ((NAN(fVar1) || NAN(local_28[0])) || fVar1 < local_28[0] == (fVar1 == local_28[0])) {
    uVar9 = 0;
  }
  else {
    uVar9 = 2;
  }
  uVar7 = uVar9 | uVar8 | uVar7;
  if ((((uVar14 & uVar6) != 0) || ((uVar13 & uVar7) != 0)) || (uVar13 == 0 && uVar14 == 0)) {
    pvVar5 = TlsGetValue(DAT_0195b8f8);
    puVar11 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar11 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar11 = &DAT_00f2f250;
      uVar3 = rdtsc();
      local_48 = (int)uVar3;
LAB_00a6ca65:
      puVar11[1] = local_48;
      *(undefined4 **)((int)pvVar5 + 4) = puVar11 + 3;
    }
LAB_00a6ca72:
    *param_1 = 0;
    return;
  }
  fVar1 = param_3[4];
  local_34 = 2;
  uVar6 = uVar6 | uVar14;
  local_4c = 1.0;
  local_48 = 1;
  fVar2 = 0.0;
  do {
    iVar10 = 0;
    pfVar12 = param_2 + 2;
    do {
      uVar8 = *(uint *)((int)local_28 + iVar10 + -0xc);
      if ((uVar6 & uVar8) != 0) {
        fVar4 = *(float *)((int)local_28 + iVar10) + *pfVar12 * local_4c;
        fVar4 = fVar4 / (fVar4 - (pfVar12[4] * local_4c + *(float *)((int)local_28 + iVar10)));
        if ((uVar14 & uVar8) == 0) {
          if (fVar4 <= fVar1) {
            fVar1 = fVar4;
          }
        }
        else if (fVar2 <= fVar4) {
          local_28[5] = 0.0;
          local_28[4] = 0.0;
          local_28[3] = 0.0;
          local_28[2] = 0.0;
          *(float *)((int)local_28 + iVar10 + 0x10) = local_4c;
          fVar2 = fVar4;
        }
        if (fVar1 < fVar2) {
          pvVar5 = TlsGetValue(DAT_0195b8f8);
          puVar11 = *(undefined4 **)((int)pvVar5 + 4);
          if (*(undefined4 **)((int)pvVar5 + 0xc) <= puVar11) goto LAB_00a6ca72;
          *puVar11 = &DAT_00f2f250;
          uVar3 = rdtsc();
          local_48 = (int)uVar3;
          goto LAB_00a6ca65;
        }
      }
      iVar10 = iVar10 + -4;
      pfVar12 = pfVar12 + -1;
    } while (-9 < iVar10);
    uVar6 = uVar7 | uVar13;
    local_4c = -1.0;
    local_48 = local_48 + -1;
    uVar14 = uVar13;
    if (local_48 < 0) {
      *param_3 = local_28[2];
      param_3[1] = local_28[3];
      param_3[2] = local_28[4];
      param_3[3] = local_28[5];
      param_3[4] = fVar2;
      param_3[(int)param_3[0x10] + 8] = -NAN;
      pvVar5 = TlsGetValue(DAT_0195b8f8);
      puVar11 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar11 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar11 = &DAT_00f2f250;
        uVar3 = rdtsc();
        puVar11[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar5 + 4) = puVar11 + 3;
      }
      *param_1 = 1;
      return;
    }
  } while( true );
}



// 00a6cb20  hkBoxShape::vf05

undefined4 hkBoxShape::vf05(void)

{
  return 0x30;
}



// 00a6cb30  hkBoxShape::vf00

void hkBoxShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a6cb70  hkClosestRayHitCollector::vf00

void hkClosestRayHitCollector::vf00(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((float)param_2[4] < *(float *)(in_ECX + 0x20)) {
    *(undefined4 *)(in_ECX + 0x10) = *param_2;
    *(undefined4 *)(in_ECX + 0x14) = param_2[1];
    *(undefined4 *)(in_ECX + 0x18) = param_2[2];
    *(undefined4 *)(in_ECX + 0x1c) = param_2[3];
    *(undefined4 *)(in_ECX + 0x20) = param_2[4];
    *(undefined4 *)(in_ECX + 0x24) = param_2[5];
    Havok::hk_00a72010(in_ECX + 0x30,8,param_1);
    iVar2 = *(int *)(param_1 + 0xc);
    while (iVar1 = iVar2, iVar1 != 0) {
      param_1 = iVar1;
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    *(int *)(in_ECX + 0x60) = param_1;
    *(undefined4 *)(in_ECX + 4) = param_2[4];
  }
  return;
}



// 00a6cbe0  hkWorldRayCaster::vf01

float10 hkWorldRayCaster::vf01(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char *pcVar6;
  int in_ECX;
  int iVar7;
  int *unaff_EBP;
  int iVar8;
  int iVar9;
  
  iVar7 = *(char *)(param_1 + 5) + param_1;
  iVar8 = *(int *)(in_ECX + 0x10) * param_2 + *(int *)(in_ECX + 0xc);
  if (*(int *)(*(char *)(param_1 + 5) + param_1) == 0) {
    return (float10)*(float *)(iVar8 + 4);
  }
  iVar9 = param_2 * 0x30 + *(int *)(in_ECX + 4);
  pcVar6 = (char *)(**(code **)(**(int **)(in_ECX + 8) + 4))(&param_1,iVar9,iVar7);
  if (*pcVar6 != '\0') {
    pfVar1 = *(float **)(iVar7 + 8);
    pfVar2 = *(float **)(in_ECX + 4);
    fVar3 = *pfVar2 - pfVar1[0xc];
    fVar4 = pfVar2[1] - pfVar1[0xd];
    fVar5 = pfVar2[2] - pfVar1[0xe];
    *(float *)(in_ECX + 0x20) = fVar4 * pfVar1[1] + fVar3 * *pfVar1 + fVar5 * pfVar1[2];
    *(float *)(in_ECX + 0x24) = pfVar1[6] * fVar5 + pfVar1[5] * fVar4 + pfVar1[4] * fVar3;
    *(float *)(in_ECX + 0x28) = pfVar1[8] * fVar3 + pfVar1[9] * fVar4 + pfVar1[10] * fVar5;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    fVar3 = *(float *)(iVar9 + 0x10) - pfVar1[0xc];
    fVar4 = *(float *)(iVar9 + 0x14) - pfVar1[0xd];
    fVar5 = *(float *)(iVar9 + 0x18) - pfVar1[0xe];
    *(float *)(in_ECX + 0x30) = fVar4 * pfVar1[1] + fVar3 * *pfVar1 + fVar5 * pfVar1[2];
    *(float *)(in_ECX + 0x34) = pfVar1[6] * fVar5 + pfVar1[5] * fVar4 + pfVar1[4] * fVar3;
    *(float *)(in_ECX + 0x38) = pfVar1[8] * fVar3 + pfVar1[9] * fVar4 + pfVar1[10] * fVar5;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(iVar9 + 0x24);
    (**(code **)(*unaff_EBP + 0xc))((float *)(in_ECX + 0x20),iVar7,iVar8);
  }
  return (float10)*(float *)(iVar8 + 4);
}



// 00a6cd60  Havok_RayCastProfiled

/* AI name (high): Havok raycast with TtRayCast profiling markers */

void Havok_RayCastProfiled(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtRayCast";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_4;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_3 + 0x14;
  }
  *(int *)(in_ECX + 8) = iVar4;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else {
    *(int *)(in_ECX + 0x44) = param_3 + 0x10;
  }
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = param_2 + 4;
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_20 = 1;
  local_18 = 0x10;
  local_14 = 0;
  (**(code **)(*param_1 + 0x40))(&local_30);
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



// 00a6ce70  Raycast_GetCachedTlsEntry

/* AI name (med): Tag string "TtRayCstCached" with TlsGetValue */

void Raycast_GetCachedTlsEntry
               (int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtRayCstCached";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_5;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_3 + 0x14;
  }
  *(int *)(in_ECX + 8) = iVar4;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else {
    *(int *)(in_ECX + 0x44) = param_3 + 0x10;
  }
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = param_2 + 4;
  local_28 = param_2[2];
  local_14 = param_4;
  local_24 = param_2[3];
  local_20 = 1;
  local_18 = 0x10;
  (**(code **)(*param_1 + 0x40))(&local_30);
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



// 00a6cf80  Physics_RayCastGroupBounds

/* AI name (med): profiler marker TtRayCastGroup, computes min/max bounds */

void Physics_RayCastGroupBounds
               (int *param_1,float *param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  int iStack_44;
  int local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "TtRayCastGroup";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  if (param_2[4] <= *param_2) {
    local_30 = param_2[4];
  }
  else {
    local_30 = *param_2;
  }
  if (param_2[5] <= param_2[1]) {
    local_2c = param_2[5];
  }
  else {
    local_2c = param_2[1];
  }
  if (param_2[6] <= param_2[2]) {
    local_28 = param_2[6];
  }
  else {
    local_28 = param_2[2];
  }
  if (param_2[7] <= param_2[3]) {
    local_24 = param_2[7];
  }
  else {
    local_24 = param_2[3];
  }
  if (*param_2 <= param_2[4]) {
    local_20 = param_2[4];
  }
  else {
    local_20 = *param_2;
  }
  if (param_2[1] <= param_2[5]) {
    local_1c = param_2[5];
  }
  else {
    local_1c = param_2[1];
  }
  if (param_2[2] <= param_2[6]) {
    local_18 = param_2[6];
  }
  else {
    local_18 = param_2[2];
  }
  if (param_2[3] <= param_2[7]) {
    local_14 = param_2[7];
  }
  else {
    local_14 = param_2[3];
  }
  iVar9 = param_3 + -2;
  if (-1 < iVar9) {
    pfVar6 = param_2 + 0x12;
    pfVar8 = param_2;
    do {
      pfVar8 = pfVar8 + 0xc;
      if (pfVar6[-2] <= local_30) {
        local_30 = pfVar6[-2];
      }
      if (pfVar6[-1] <= local_2c) {
        local_2c = pfVar6[-1];
      }
      if (*pfVar6 <= local_28) {
        local_28 = *pfVar6;
      }
      if (pfVar6[1] <= local_24) {
        local_24 = pfVar6[1];
      }
      if (*pfVar8 <= local_30) {
        local_30 = *pfVar8;
      }
      if (pfVar6[-5] <= local_2c) {
        local_2c = pfVar6[-5];
      }
      if (pfVar6[-4] <= local_28) {
        local_28 = pfVar6[-4];
      }
      if (pfVar6[-3] <= local_24) {
        local_24 = pfVar6[-3];
      }
      if (local_20 <= pfVar6[-2]) {
        local_20 = pfVar6[-2];
      }
      if (local_1c <= pfVar6[-1]) {
        local_1c = pfVar6[-1];
      }
      if (local_18 <= *pfVar6) {
        local_18 = *pfVar6;
      }
      if (local_14 <= pfVar6[1]) {
        local_14 = pfVar6[1];
      }
      if (local_20 <= *pfVar8) {
        local_20 = *pfVar8;
      }
      if (local_1c <= pfVar6[-5]) {
        local_1c = pfVar6[-5];
      }
      if (local_18 <= pfVar6[-4]) {
        local_18 = pfVar6[-4];
      }
      if (local_14 <= pfVar6[-3]) {
        local_14 = pfVar6[-3];
      }
      pfVar6 = pfVar6 + 0xc;
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
  }
  iVar9 = (**(code **)(*param_1 + 0x44))();
  piVar5 = TlsGetValue(DAT_0195b754);
  local_3c = piVar5[8];
  uVar7 = iVar9 + 0x10U & 0xfffffff0;
  uVar1 = local_3c + uVar7;
  if ((uint)piVar5[0xb] < uVar1) {
    local_3c = (**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar1;
  }
  (**(code **)(*param_1 + 0x4c))(&local_30,local_3c);
  while (param_3 = param_3 + -1, -1 < param_3) {
    Raycast_GetCachedTlsEntry(param_1,param_2,param_4,iStack_44,param_5);
    param_5 = param_5 + param_6;
    param_2 = param_2 + 0xc;
  }
  piVar5 = TlsGetValue(DAT_0195b754);
  piVar5[8] = iStack_44;
  if (iStack_44 == piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(iStack_44);
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  return;
}



// 00a6d310  Profile_RayCastScoped

/* AI name (med): profiler tag TtRayCastFSP with timestamps, vtable call */

void Profile_RayCastScoped
               (int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtRayCastFSP";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(in_ECX + 4) = param_2;
  if (param_4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_4 + 0x14;
  }
  *(int *)(in_ECX + 8) = iVar4;
  *(undefined4 *)(in_ECX + 0xc) = param_6;
  *(undefined4 *)(in_ECX + 0x10) = param_7;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else if (param_4 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else {
    *(int *)(in_ECX + 0x44) = param_4 + 0x10;
  }
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = param_2 + 4;
  local_28 = param_2[2];
  local_14 = param_5;
  local_24 = param_2[3];
  local_20 = param_3;
  local_18 = 0x30;
  (**(code **)(*param_1 + 0x40))(&local_30);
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



// 00a6d450  Pool_AllocRecord60

/* AI name (med): Bump-allocates next 0x60-byte record */

int Pool_AllocRecord60(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x60 + *in_ECX;
}



// 00a6d4b0  hkAllRayHitCollector::vf00

void hkAllRayHitCollector::vf00(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  if (*(uint *)(in_ECX + 0x14) == (*(uint *)(in_ECX + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x10),0x60);
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(int *)(in_ECX + 0x14) = iVar1 + 1;
  puVar3 = (undefined4 *)(iVar1 * 0x60 + *(int *)(in_ECX + 0x10));
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  puVar3[2] = param_2[2];
  puVar3[3] = param_2[3];
  puVar3[4] = param_2[4];
  puVar3[5] = param_2[5];
  Havok::hk_00a72010(puVar3 + 8,8,param_1);
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) == 0) {
    puVar3[0x14] = param_1;
    return;
  }
  do {
    iVar2 = iVar1;
    iVar1 = *(int *)(iVar2 + 0xc);
  } while (iVar1 != 0);
  puVar3[0x14] = iVar2;
  return;
}



// 00a6d570  Sort_QuickPartition0x60

/* AI name (med): quicksort partition step over 0x60-stride records */

void Sort_QuickPartition0x60(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  float fVar2;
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
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float *pfVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  
  do {
    fVar2 = *(float *)((param_2 + param_3 >> 1) * 0x60 + 0x10 + param_1);
    iVar21 = param_3;
    iVar22 = param_2;
    do {
      for (pfVar19 = (float *)(iVar22 * 0x60 + 0x10 + param_1); *pfVar19 < fVar2;
          pfVar19 = pfVar19 + 0x18) {
        iVar22 = iVar22 + 1;
      }
      for (pfVar19 = (float *)(iVar21 * 0x60 + 0x10 + param_1); fVar2 < *pfVar19;
          pfVar19 = pfVar19 + -0x18) {
        iVar21 = iVar21 + -1;
      }
      if (iVar21 < iVar22) break;
      if (iVar21 != iVar22) {
        puVar1 = (undefined4 *)(iVar21 * 0x60 + param_1);
        uVar8 = puVar1[8];
        uVar3 = *puVar1;
        uVar9 = puVar1[5];
        uVar4 = puVar1[1];
        uVar10 = puVar1[9];
        uVar5 = puVar1[2];
        uVar11 = puVar1[10];
        uVar6 = puVar1[3];
        uVar12 = puVar1[0xb];
        uVar7 = puVar1[4];
        uVar13 = puVar1[0xc];
        uVar14 = puVar1[0xd];
        uVar15 = puVar1[0xe];
        uVar16 = puVar1[0xf];
        uVar17 = puVar1[0x10];
        uVar18 = puVar1[0x14];
        puVar20 = (undefined4 *)(iVar22 * 0x60 + param_1);
        *puVar1 = *(undefined4 *)(iVar22 * 0x60 + param_1);
        puVar1[1] = puVar20[1];
        puVar1[2] = puVar20[2];
        puVar1[3] = puVar20[3];
        puVar1[4] = puVar20[4];
        puVar1[5] = puVar20[5];
        puVar1[8] = puVar20[8];
        puVar1[9] = puVar20[9];
        puVar1[10] = puVar20[10];
        puVar1[0xb] = puVar20[0xb];
        puVar1[0xc] = puVar20[0xc];
        puVar1[0xd] = puVar20[0xd];
        puVar1[0xe] = puVar20[0xe];
        puVar1[0xf] = puVar20[0xf];
        puVar1[0x10] = puVar20[0x10];
        puVar1[0x14] = puVar20[0x14];
        *puVar20 = uVar3;
        puVar20[5] = uVar9;
        puVar20[1] = uVar4;
        puVar20[2] = uVar5;
        puVar20[3] = uVar6;
        puVar20[4] = uVar7;
        puVar20[8] = uVar8;
        puVar20[9] = uVar10;
        puVar20[10] = uVar11;
        puVar20[0xb] = uVar12;
        puVar20[0xc] = uVar13;
        puVar20[0xd] = uVar14;
        puVar20[0xe] = uVar15;
        puVar20[0xf] = uVar16;
        puVar20[0x10] = uVar17;
        puVar20[0x14] = uVar18;
      }
      iVar21 = iVar21 + -1;
      iVar22 = iVar22 + 1;
    } while (iVar22 <= iVar21);
    if (param_2 < iVar21) {
      Sort_QuickPartition0x60(param_1,param_2,iVar21,param_4);
    }
    if (param_3 <= iVar22) {
      return;
    }
    param_2 = iVar22;
  } while( true );
}



// 00a6d830  Havok_RegisterAllAgents

/* AI guess (low): Init_RunAllSubsystemSetup - Calls long sequence of subsystem setup helpers
   AI name (med): calls long sequence of collision agent registration helpers */

void Havok_RegisterAllAgents(uint param_1)

{
  uint extraout_ECX;
  uint uVar1;
  
  uVar1 = param_1;
  Havok_RegisterAgentPairs(param_1);
  Physics_RegisterFlipCollectors(param_1);
  Havok_InitFlipCollectors(param_1);
  Obj_SetFlag1ce2(uVar1 & 0xffffff00);
  Havok_RegisterFlipAgentsC(param_1);
  Havok_RegisterFlipAgentsB(param_1);
  Collision_RegisterAgentCollectors(param_1);
  Havok_RegisterAgentCallbacks(param_1);
  Dispatch_RegisterDefaultCallbacks(param_1);
  Obj_SetFlag1ce2(1);
  Obj_SetFlag1ce2(extraout_ECX & 0xffffff00);
  Havok_RegisterSymmetricAgents(param_1);
  Obj_SetFlag1ce2(1);
  Havok_RegisterAgentFunctions(param_1);
  Collision_RegisterAgentTable(param_1);
  Havok_RegisterFlipAgentsA(param_1);
  Havok_RegisterShapeAgents(param_1);
  Havok_RegisterSymmetricFlipAgents(param_1);
  Havok_RegisterHeightFieldAgents(param_1);
  Havok_RegisterListCallbacks(param_1);
  Havok_RegisterCollisionCallbacks(param_1);
  Havok_RegisterSlotCallbacks(param_1,1,1);
  Havok_RegisterDispatchTable(param_1);
  Havok_RegisterBoxContactCallbacks(param_1);
  Havok_RegisterCallbacks(param_1);
  Havok_RegisterCollectorCallbacks(param_1);
  Havok_RegisterAgentCollectors(param_1);
  Havok_RegisterCollisionAgents(param_1);
  Havok_RegisterSlotCallbacks(param_1,5,3);
  Havok_RegisterSlotCallbacks(param_1,3,5);
  Havok_RegisterAgentCollectors(param_1);
  Havok_RegisterCollisionCallbacks(param_1);
  Havok_RegisterAgentFlipCollectors(param_1);
  Havok_RegisterContactCallbacks(param_1);
  Havok_RegisterCollectorTable(param_1);
  Havok_RegisterSymmetricAgents(param_1);
  Havok_RegisterFlipAgents(param_1);
  return;
}



// 00a6d990  Array0x30_Append

/* AI name (med): appends 0x30-byte element, grows when full */

int Array0x30_Append(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x30 + *in_ECX;
}



// 00a6da40  hkAllCdPointCollector::vf01

void hkAllCdPointCollector::vf01(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x14) == (*(uint *)(in_ECX + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x10),0x30);
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(int *)(in_ECX + 0x14) = iVar1 + 1;
  puVar3 = (undefined4 *)(iVar1 * 0x30 + *(int *)(in_ECX + 0x10));
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  puVar3[4] = param_1[4];
  puVar3[5] = param_1[5];
  puVar3[6] = param_1[6];
  puVar3[7] = param_1[7];
  iVar1 = param_1[8];
  for (iVar2 = *(int *)(param_1[8] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar1 = iVar2;
  }
  puVar3[8] = iVar1;
  puVar3[9] = *(undefined4 *)(param_1[8] + 4);
  iVar1 = param_1[9];
  for (iVar2 = *(int *)(param_1[9] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar1 = iVar2;
  }
  puVar3[10] = iVar1;
  puVar3[0xb] = *(undefined4 *)(param_1[9] + 4);
  return;
}



// 00a6daf0  Havok::hk_00a6daf0

void Havok::hk_00a6daf0(void)

{
  uint in_ECX;
  uint local_4;
  
  local_4 = in_ECX & 0xffffff00;
  if (1 < *(int *)(in_ECX + 0x14)) {
    Sort_Partition48Stride(*(undefined4 *)(in_ECX + 0x10),0,*(int *)(in_ECX + 0x14) + -1,local_4);
  }
  return;
}



// 00a6db20  Sort_Partition48Stride

/* AI name (med): partition of 0x30 elements */

void Sort_Partition48Stride(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  float fVar2;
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
  float *pfVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  
  do {
    fVar2 = *(float *)((param_2 + param_3 >> 1) * 0x30 + 0x1c + param_1);
    iVar17 = param_3;
    iVar18 = param_2;
    do {
      for (pfVar15 = (float *)(iVar18 * 0x30 + 0x1c + param_1); *pfVar15 < fVar2;
          pfVar15 = pfVar15 + 0xc) {
        iVar18 = iVar18 + 1;
      }
      for (pfVar15 = (float *)(iVar17 * 0x30 + 0x1c + param_1); fVar2 < *pfVar15;
          pfVar15 = pfVar15 + -0xc) {
        iVar17 = iVar17 + -1;
      }
      if (iVar17 < iVar18) break;
      if (iVar17 != iVar18) {
        uVar3 = *(undefined4 *)(iVar17 * 0x30 + param_1);
        puVar1 = (undefined4 *)(iVar17 * 0x30 + param_1);
        uVar11 = puVar1[9];
        uVar4 = puVar1[1];
        uVar12 = puVar1[8];
        uVar5 = puVar1[2];
        uVar13 = puVar1[10];
        uVar6 = puVar1[3];
        uVar14 = puVar1[0xb];
        uVar7 = puVar1[4];
        uVar8 = puVar1[5];
        puVar16 = (undefined4 *)(iVar18 * 0x30 + param_1);
        uVar9 = puVar1[6];
        uVar10 = puVar1[7];
        *puVar1 = *puVar16;
        puVar1[1] = puVar16[1];
        puVar1[2] = puVar16[2];
        puVar1[3] = puVar16[3];
        puVar1[4] = puVar16[4];
        puVar1[5] = puVar16[5];
        puVar1[6] = puVar16[6];
        puVar1[7] = puVar16[7];
        puVar1[8] = puVar16[8];
        puVar1[9] = puVar16[9];
        puVar1[10] = puVar16[10];
        puVar1[0xb] = puVar16[0xb];
        *puVar16 = uVar3;
        puVar16[1] = uVar4;
        puVar16[2] = uVar5;
        puVar16[3] = uVar6;
        puVar16[4] = uVar7;
        puVar16[5] = uVar8;
        puVar16[6] = uVar9;
        puVar16[7] = uVar10;
        puVar16[9] = uVar11;
        puVar16[10] = uVar13;
        puVar16[8] = uVar12;
        puVar16[0xb] = uVar14;
      }
      iVar17 = iVar17 + -1;
      iVar18 = iVar18 + 1;
    } while (iVar18 <= iVar17);
    if (param_2 < iVar17) {
      Sort_Partition48Stride(param_1,param_2,iVar17,param_4);
    }
    if (param_3 <= iVar18) {
      return;
    }
    param_2 = iVar18;
  } while( true );
}



// 00a6dd30  MeshShape::vf04

undefined1 * __thiscall MeshShape::vf04(MeshShape *this)

{
  if (this == (MeshShape *)0x0) {
    return (undefined1 *)0x0;
  }
  return &(this->base).field_0x10;
}



// 00a6dd40  hkTriSampledHeightFieldCollection::vf01

void hkTriSampledHeightFieldCollection::vf01(int *param_1)

{
  (**(code **)(*param_1 + 4))("Collection",1);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a6dd70  hkShapeContainer::ctor_dtor

void hkShapeContainer::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  in_ECX[3] = param_1;
  in_ECX[4] = vftable;
  *in_ECX = hkShapeCollection::vftable;
  in_ECX[4] = hkShapeCollection::vftable;
  *(undefined1 *)(in_ECX + 5) = 0;
  return;
}



// 00a6dda0  MeshShape::vf07

void __thiscall MeshShape::vf07(MeshShape *this,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 auStack_236 [2];
  undefined1 auStack_224 [2];
  undefined1 auStack_222 [6];
  int local_21c;
  undefined1 uStack_215;
  MeshShape *local_214;
  
  local_214 = this;
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtrcShpCollect";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + 1;
  pcVar2 = *(code **)(*(int *)&(this->base).field_0x10 + 8);
  puVar8 = &(this->base).field_0x10;
  local_21c = -1;
  if (*(int *)(param_3 + 0x24) == 0) {
    for (iVar5 = (*pcVar2)(); iVar5 != -1; iVar5 = (**(code **)(*(int *)puVar8 + 0xc))(iVar5)) {
      piVar6 = (int *)(**(code **)(*(int *)puVar8 + 0x14))();
      (**(code **)(*piVar6 + 0x1c))(auStack_224 + -1,param_3,param_4);
    }
  }
  else {
    for (iVar5 = (*pcVar2)(); iVar5 != -1; iVar5 = (**(code **)(*(int *)puVar8 + 0xc))(iVar5)) {
      pcVar7 = (char *)(**(code **)**(undefined4 **)(param_3 + 0x24))(&uStack_215,param_3,local_214)
      ;
      if (*pcVar7 != '\0') {
        piVar6 = (int *)(**(code **)(*(int *)puVar8 + 0x14))(iVar5,auStack_224);
        (**(code **)(*piVar6 + 0x1c))(auStack_236 + -3,param_3,param_4);
      }
    }
  }
  iVar5 = local_21c;
  *(int *)(param_4 + 0x40) = *(int *)(param_4 + 0x40) + -1;
  if (local_21c != -1) {
    *(int *)(param_4 + 0x20 + *(int *)(param_4 + 0x40) * 4) = local_21c;
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  *(bool *)param_2 = iVar5 != -1;
  return;
}



// 00a6df20  hkShapeCollection::vf06

void hkShapeCollection::vf06(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  int *piVar8;
  undefined1 *puVar9;
  undefined4 local_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_210 [524];
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "TthkShapeCollection::getAabb";
    uVar4 = rdtsc();
    local_234 = (float)uVar4;
    puVar2[1] = local_234;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  iVar6 = *(int *)(in_ECX + 0x10);
  param_3[3] = 0.0;
  pcVar3 = *(code **)(iVar6 + 8);
  param_3[2] = 0.0;
  param_3[1] = 0.0;
  piVar8 = (int *)(in_ECX + 0x10);
  *param_3 = 0.0;
  param_3[7] = 0.0;
  param_3[6] = 0.0;
  param_3[5] = 0.0;
  param_3[4] = 0.0;
  iVar6 = (*pcVar3)();
  if (iVar6 != -1) {
    piVar7 = (int *)(**(code **)(*piVar8 + 0x14))(iVar6,auStack_210);
    (**(code **)(*piVar7 + 0x18))(param_1,param_2,param_3);
    do {
      puVar9 = auStack_210;
      piVar7 = (int *)(**(code **)(*piVar8 + 0x14))(iVar6);
      (**(code **)(*piVar7 + 0x18))(param_1,param_2,auStack_210 + -0x28);
      if (*param_3 < (float)puVar9) {
        puVar9 = (undefined1 *)*param_3;
      }
      *param_3 = (float)puVar9;
      fVar1 = unaff_EDI;
      if (param_3[1] < unaff_EDI) {
        fVar1 = param_3[1];
      }
      param_3[1] = fVar1;
      fVar1 = unaff_ESI;
      if (param_3[2] < unaff_ESI) {
        fVar1 = param_3[2];
      }
      param_3[2] = fVar1;
      fVar1 = unaff_EBX;
      if (param_3[3] < unaff_EBX) {
        fVar1 = param_3[3];
      }
      param_3[3] = fVar1;
      fVar1 = local_234;
      if (local_234 < param_3[4]) {
        fVar1 = param_3[4];
      }
      param_3[4] = fVar1;
      fVar1 = fStack_230;
      if (fStack_230 < param_3[5]) {
        fVar1 = param_3[5];
      }
      param_3[5] = fVar1;
      fVar1 = fStack_22c;
      if (fStack_22c < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      fVar1 = fStack_228;
      if (fStack_228 < param_3[7]) {
        fVar1 = param_3[7];
      }
      pcVar3 = *(code **)(*piVar8 + 0xc);
      param_3[7] = fVar1;
      iVar6 = (*pcVar3)(iVar6);
    } while (iVar6 != -1);
  }
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  return;
}



// 00a6e150  MeshShape::vf02

float10 __thiscall MeshShape::vf02(MeshShape *this,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  float fStack_224;
  undefined1 auStack_210 [524];
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "TthkShapeCollection::getMaximumProjection";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  puVar1 = &(this->base).field_0x10;
  for (iVar5 = (**(code **)(*(int *)&(this->base).field_0x10 + 8))(); iVar5 != -1;
      iVar5 = (**(code **)(*(int *)puVar1 + 0xc))(iVar5)) {
    piVar6 = (int *)(**(code **)(*(int *)puVar1 + 0x14))(iVar5,auStack_210);
    fVar7 = (float10)(**(code **)(*piVar6 + 8))(param_2);
    if (fStack_224 <= (float)fVar7) {
      fStack_224 = (float)fVar7;
    }
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  return (float10)-3.40282e+38;
}



// 00a6e240  MeshShape::vf03

void __thiscall MeshShape::vf03(MeshShape *this,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 auStack_232 [6];
  int *local_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  int iStack_220;
  MeshShape *local_214;
  undefined1 auStack_210 [524];
  
  local_214 = this;
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtrcShpCollect";
    uVar3 = rdtsc();
    local_22c = (int *)uVar3;
    puVar1[1] = local_22c;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  pcVar2 = *(code **)(*(int *)&(this->base).field_0x10 + 8);
  puVar8 = &(this->base).field_0x10;
  if (*(int *)(param_2 + 0x24) == 0) {
    for (iVar5 = (*pcVar2)(); iVar5 != -1; iVar5 = (**(code **)(*(int *)puVar8 + 0xc))(iVar5)) {
      local_22c = (int *)(**(code **)(*(int *)puVar8 + 0x14))(iVar5,auStack_210);
      iStack_220 = param_3;
      uStack_224 = *(undefined4 *)(param_3 + 8);
      uStack_228 = iVar5;
      (**(code **)(*local_22c + 0xc))(param_2,&local_22c,param_4);
    }
  }
  else {
    iVar5 = (*pcVar2)();
    if (iVar5 != -1) {
      do {
        pcVar6 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))
                                   ((int)&uStack_228 + 3,param_2,local_214,puVar8,iVar5);
        if (*pcVar6 != '\0') {
          piVar7 = (int *)(**(code **)(*(int *)puVar8 + 0x14))(iVar5,&uStack_224);
          (**(code **)(*piVar7 + 0xc))(param_2,auStack_232 + -0xe,param_4);
        }
        iVar5 = (**(code **)(*(int *)puVar8 + 0xc))(iVar5);
      } while (iVar5 != -1);
    }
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



// 00a6e3a0  Max_Float

/* AI name (med): Returns larger of two float values */

float10 Max_Float(float param_1,float param_2)

{
  if (param_2 < param_1) {
    return (float10)param_1;
  }
  return (float10)param_2;
}



// 00a6e3d0  hkClosestCdPointCollector::vf01

void hkClosestCdPointCollector::vf01(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x30) == 0) || ((float)param_1[7] < *(float *)(in_ECX + 0x2c))) {
    *(undefined4 *)(in_ECX + 0x10) = *param_1;
    *(undefined4 *)(in_ECX + 0x14) = param_1[1];
    *(undefined4 *)(in_ECX + 0x18) = param_1[2];
    *(undefined4 *)(in_ECX + 0x1c) = param_1[3];
    *(undefined4 *)(in_ECX + 0x20) = param_1[4];
    *(undefined4 *)(in_ECX + 0x24) = param_1[5];
    *(undefined4 *)(in_ECX + 0x28) = param_1[6];
    *(undefined4 *)(in_ECX + 0x2c) = param_1[7];
    iVar1 = param_1[8];
    for (iVar2 = *(int *)(param_1[8] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(in_ECX + 0x30) = iVar1;
    *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1[8] + 4);
    iVar1 = param_1[9];
    for (iVar2 = *(int *)(param_1[9] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(in_ECX + 0x38) = iVar1;
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1[9] + 4);
    *(undefined4 *)(in_ECX + 4) = param_1[7];
  }
  return;
}



// 00a6e480  hkShape::vf02

float10 hkShape::vf02(float *param_1)

{
  int *in_ECX;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 local_70 [4];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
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
  (**(code **)(*in_ECX + 0x18))(&local_50,0,local_70);
  return (float10)(param_1[2] *
                   ((fStack_64 + fStack_74) * 0.5 +
                   (float)((uint)((fStack_64 - fStack_74) * 0.5) ^ (uint)param_1[2] & 0x80000000)) +
                  *param_1 *
                  ((fStack_7c + fStack_6c) * 0.5 +
                  (float)((uint)((fStack_6c - fStack_7c) * 0.5) ^ (uint)*param_1 & 0x80000000)) +
                  param_1[1] *
                  ((fStack_78 + fStack_68) * 0.5 +
                  (float)((uint)((fStack_68 - fStack_78) * 0.5) ^ (uint)param_1[1] & 0x80000000)));
}



// 00a6e600  hkConvexShape::vf0D

undefined4 hkConvexShape::vf0D(void)

{
  return 2;
}



// 00a6e610  hkConvexShape::vf02

float10 hkConvexShape::vf02(float *param_1)

{
  int *in_ECX;
  float fStack_28;
  float fStack_24;
  float local_20 [7];
  
  (**(code **)(*in_ECX + 0x2c))(param_1,local_20);
  return (float10)(param_1[2] * local_20[0] + *param_1 * fStack_28 + param_1[1] * fStack_24 +
                  (float)in_ECX[4]);
}



// 00a6e670  hkConvexShape::vf0E

void hkConvexShape::vf0E(float *param_1)

{
  int *in_ECX;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  (**(code **)(*in_ECX + 0x18))(&DAT_01164200,0,&local_30);
  *param_1 = (fStack_3c + fStack_2c) * 0.5;
  param_1[1] = (fStack_28 + fStack_38) * 0.5;
  param_1[2] = (fStack_34 + fStack_24) * 0.5;
  param_1[3] = (local_30 + fStack_20) * 0.5;
  return;
}



// 00a6e700  hkConvexShape::vf03

void hkConvexShape::vf03(undefined4 param_1,int param_2,undefined4 *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_ECX;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  local_50 = param_3[1];
  local_4c = 0xffffffff;
  local_40 = 0xffffffff;
  local_20 = 0;
  (**(code **)(*in_ECX + 0x1c))((int)&uStack_6c + 3,param_1,local_60);
  if ((char)((uint)param_1 >> 0x18) != '\0') {
    pfVar1 = *(float **)(param_2 + 8);
    fVar2 = fStack_64 * pfVar1[8];
    fVar4 = uStack_6c * pfVar1[1];
    fVar3 = pfVar1[9] * fStack_64;
    fStack_64 = pfVar1[6] * fStack_68 + pfVar1[2] * uStack_6c + pfVar1[10] * fStack_64;
    local_60[0] = 0;
    uStack_6c = pfVar1[4] * fStack_68 + *pfVar1 * uStack_6c + fVar2;
    fStack_68 = fVar3 + fStack_68 * pfVar1[5] + fVar4;
    (**(code **)*param_3)(param_2,&uStack_6c);
  }
  return;
}



// 00a6e9f0  hkSampledHeightFieldShape::ctor_dtor

void hkSampledHeightFieldShape::ctor_dtor(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *in_ECX;
  float10 fVar4;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  in_ECX[3] = 0x16;
  *in_ECX = vftable;
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  fVar2 = param_1[7];
  fVar3 = param_1[6];
  fVar1 = param_1[5];
  in_ECX[0x14] = (float)(int)param_1[4] - 1.0;
  in_ECX[0x15] = fVar2 - fVar3;
  in_ECX[0x16] = (float)(int)fVar1 - 1.0;
  in_ECX[0x17] = 0;
  in_ECX[0x14] = (float)in_ECX[0x14] * *param_1;
  in_ECX[0x15] = (float)in_ECX[0x15] * param_1[1];
  in_ECX[0x16] = (float)in_ECX[0x16] * param_1[2];
  in_ECX[0x17] = (float)in_ECX[0x17] * param_1[3];
  if (param_1[6] <= param_1[7]) {
    in_ECX[6] = (param_1[7] + param_1[6]) * 0.5;
  }
  else {
    in_ECX[6] = 0xbf800000;
    in_ECX[0x15] = 0xbf800000;
  }
  in_ECX[8] = *param_1;
  in_ECX[9] = param_1[1];
  in_ECX[10] = param_1[2];
  in_ECX[0xb] = param_1[3];
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  in_ECX[0xc] = 1.0 / *param_1;
  in_ECX[0xd] = 1.0 / fVar1;
  in_ECX[0xe] = 1.0 / fVar2;
  in_ECX[0xf] = 0;
  fVar4 = (float10)Havok::hk_00b3ed00();
  fVar1 = (float)fVar4;
  in_ECX[0x10] = fVar1 * (float)in_ECX[8];
  in_ECX[0x11] = 0;
  in_ECX[0x12] = (float)in_ECX[10] * fVar1;
  in_ECX[0x13] = fVar1 * (float)in_ECX[0xb];
  return;
}



// 00a6eb40  hkSampledHeightFieldShape::vf06

void hkSampledHeightFieldShape::vf06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar4 = (float10)(**(code **)(*in_ECX + 0x28))(0,0);
  fStack_44 = (float)fVar4;
  if ((float)in_ECX[0x15] < 0.0) {
    iVar2 = 0;
    fStack_40 = fStack_44;
    if (0 < in_ECX[4]) {
      do {
        iVar3 = 0;
        if (0 < in_ECX[5]) {
          do {
            fVar4 = (float10)(**(code **)(*in_ECX + 0x28))(iVar2,iVar3);
            fVar1 = (float)fVar4;
            if (fVar1 <= fStack_44) {
              fStack_44 = fVar1;
            }
            if (fStack_40 <= fVar1) {
              fStack_40 = fVar1;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < in_ECX[5]);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < in_ECX[4]);
    }
    fStack_44 = (float)in_ECX[9] * fStack_44;
    fStack_40 = (float)in_ECX[9] * fStack_40;
    fVar1 = fStack_44;
    if (fStack_40 <= fStack_44) {
      fVar1 = fStack_40;
    }
    if (fStack_40 < fStack_44) {
      fStack_40 = fStack_44;
    }
    in_ECX[6] = (int)((fStack_40 + fVar1) * 0.5);
    in_ECX[0x15] = (int)(fStack_40 - fVar1);
  }
  fStack_38 = (float)in_ECX[0x14] * 0.5;
  fStack_24 = (float)in_ECX[0x15] * 0.5;
  fStack_30 = (float)in_ECX[0x16] * 0.5;
  fStack_2c = (float)in_ECX[0x17] * 0.5;
  iStack_34 = in_ECX[6];
  fStack_28 = fStack_38;
  fStack_20 = fStack_30;
  fStack_1c = fStack_2c;
  Havok::hk_00a5c650(param_1,&fStack_28,&fStack_38,param_2,param_3);
  return;
}



// 00a6ecb0  Havok::hk_00a6ecb0

void Havok::hk_00a6ecb0(float *param_1,undefined4 param_2,char param_3,float param_4,
                       undefined4 *param_5)

{
  float fVar1;
  double dVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  LPVOID pvVar8;
  char *pcVar9;
  int *in_ECX;
  undefined4 *puVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float unaff_ESI;
  float unaff_EDI;
  float fVar15;
  float fVar16;
  float fVar17;
  bool bVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  int iVar23;
  undefined4 uStack_18c;
  char cStack_189;
  undefined4 uStack_188;
  float local_184;
  undefined8 uStack_180;
  float fStack_178;
  undefined8 uStack_174;
  undefined8 uStack_16c;
  undefined8 uStack_160;
  uint uStack_158;
  undefined8 local_154;
  float fStack_14c;
  undefined4 uStack_148;
  float fStack_140;
  undefined8 uStack_13c;
  uint uStack_134;
  float afStack_130 [3];
  undefined8 uStack_124;
  float fStack_11c;
  float fStack_118;
  undefined8 uStack_10c;
  undefined8 uStack_104;
  float local_fc;
  float local_f8;
  float fStack_f0;
  double dStack_ec;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 uStack_d0;
  float fStack_cc;
  float fStack_c8;
  float afStack_c4 [3];
  int iStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int iStack_a0;
  undefined4 uStack_94;
  double dStack_74;
  double dStack_5c;
  float fStack_54;
  float fStack_4c;
  float fStack_48;
  double dStack_44;
  double dStack_3c;
  double dStack_34;
  double dStack_2c;
  float fStack_24;
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar10 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar10 = "TtrcHeightFild";
    uVar3 = rdtsc();
    local_184 = (float)uVar3;
    puVar10[1] = local_184;
    *(undefined4 **)((int)pvVar8 + 4) = puVar10 + 3;
  }
  fVar15 = (float)(int)(short)((uint)(((float)in_ECX[0x10] + *param_1) * (float)in_ECX[0xc] +
                                     196608.0) >> 6);
  iVar23 = (int)&uStack_188 + 3;
  local_e0 = (float)in_ECX[0xc] * *param_1;
  uVar12 = (uint)(short)((uint)((float)in_ECX[0xe] * ((float)in_ECX[0x12] + param_1[2]) + 196608.0)
                        >> 6);
  local_dc = (float)in_ECX[0xd] * param_1[1];
  local_154 = (double)CONCAT44(local_154._4_4_,uVar12);
  local_d8 = param_1[2] * (float)in_ECX[0xe];
  uStack_104._4_4_ = param_1[4] * (float)in_ECX[0xc];
  local_fc = param_1[5] * (float)in_ECX[0xd];
  local_f8 = param_1[6] * (float)in_ECX[0xe];
  uStack_160._4_4_ = fVar15;
  (**(code **)(*in_ECX + 0x2c))(iVar23);
  fStack_118 = local_e0;
  local_d8 = local_e0;
  local_f8 = uStack_104._4_4_;
  dStack_2c = (double)fStack_e4;
  dStack_34 = (double)local_dc;
  if (cStack_189 == '\0') {
    local_e0 = local_dc + fStack_e4;
    dStack_3c = (double)(float)uStack_104;
    dStack_44 = (double)local_fc;
    fVar1 = local_fc + (float)uStack_104;
  }
  else {
    local_e0 = fStack_e4 - local_dc;
    dStack_3c = (double)(float)uStack_104;
    dStack_44 = (double)local_fc;
    fVar1 = (float)uStack_104 - local_fc;
  }
  uStack_104 = (double)CONCAT44(fVar1,(float)uStack_104);
  uStack_134 = 1;
  fVar4 = (float)uStack_104 - fStack_e4;
  fStack_24 = ABS(fVar4);
  if (3.0517578e-05 <= fStack_24) {
    local_184 = 1.0 / fVar4;
    fStack_54 = local_184;
    if (0.0 <= fVar4) {
      fVar15 = (float)((int)fVar15 + 1);
      afStack_c4[0] = local_184;
      uStack_13c._0_4_ = 1;
      uStack_160._0_4_ = fVar15;
    }
    else {
      uStack_13c._0_4_ = 0xffffffff;
      afStack_c4[0] = -local_184;
    }
    afStack_130[0] = ((float)(int)(float)uStack_160 - fStack_e4) * local_184;
  }
  else {
    uStack_13c._0_4_ = 0xffffffff;
    afStack_c4[0] = 0.0;
    afStack_130[0] = 3.40282e+38;
  }
  dStack_ec = (double)fVar1;
  local_154 = (double)local_e0;
  fVar4 = fVar1 - local_e0;
  if (3.0517578e-05 <= ABS(fVar4)) {
    local_184 = 1.0 / fVar4;
    if (0.0 <= fVar4) {
      uStack_160._4_4_ = (float)((int)uStack_160._4_4_ + 1);
      afStack_c4[1] = local_184;
      uStack_13c = (double)CONCAT44(1,(uint)uStack_13c);
    }
    else {
      uStack_13c = (double)CONCAT44(0xffffffff,(uint)uStack_13c);
      afStack_c4[1] = -local_184;
    }
    afStack_130[1] = local_184 * ((float)(int)uStack_160._4_4_ - local_e0);
  }
  else {
    uStack_13c = (double)CONCAT44(0xffffffff,(uint)uStack_13c);
    afStack_c4[1] = 0.0;
    afStack_130[1] = 3.40282e+38;
  }
  fStack_178 = local_fc - local_dc;
  fStack_140 = ABS(fStack_178);
  if (3.0517578e-05 <= fStack_140) {
    local_184 = 1.0 / fStack_178;
    fStack_4c = local_184;
    if (0.0 <= fStack_178) {
      uVar12 = uVar12 + 1;
      afStack_c4[2] = local_184;
      uStack_158 = uVar12;
    }
    else {
      uStack_134 = 0xffffffff;
      afStack_c4[2] = -local_184;
    }
    afStack_130[2] = ((float)(int)uStack_158 - local_dc) * local_184;
  }
  else {
    uStack_134 = 0xffffffff;
    afStack_c4[2] = 0.0;
    afStack_130[2] = 3.40282e+38;
  }
  uStack_10c = (double)afStack_c4[2];
  dVar2 = uStack_10c;
  uStack_16c = (double)afStack_c4[0];
  uStack_10c._4_4_ = (undefined4)((ulonglong)(double)afStack_c4[2] >> 0x20);
  uStack_188 = fStack_140;
  uStack_10c = dVar2;
  if (((afStack_c4[0] + afStack_c4[2] == 0.0) ||
      (uStack_174 = (double)afStack_c4[1], afStack_c4[1] + afStack_c4[0] == 0.0)) ||
     (afStack_c4[1] + afStack_c4[2] == 0.0)) {
    if ((in_ECX[4] - 1U <= (uint)fVar15) || (in_ECX[5] - 1U <= uVar12)) {
      pvVar8 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar8 + 4);
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
        return;
      }
      *puVar10 = &DAT_00f2f250;
      uVar3 = rdtsc();
      uStack_188 = (float)uVar3;
      goto LAB_00a70481;
    }
    fStack_a4 = 1.0;
    iStack_a0 = -1;
    uStack_94 = 0xffffffff;
    fStack_14c = fStack_e4 - (float)(int)(float)uStack_160;
    dStack_74 = (double)((ulonglong)dStack_74 & 0xffffffff00000000);
    uStack_10c = (double)CONCAT44(uStack_10c._4_4_,local_dc - (float)(int)uStack_158);
    fStack_b4 = 1.0;
    fStack_b0 = 1.0;
    fStack_ac = 1.0;
    fStack_a8 = 1.0;
    pcVar9 = (char *)(**(code **)(*in_ECX + 0x2c))((int)&uStack_180 + 3);
    if (*pcVar9 == '\0') {
      (**(code **)(*in_ECX + 0x28))((int)fVar15 + 1,uVar12);
      (**(code **)(*in_ECX + 0x28))(fVar15,uVar12 + 1);
      uStack_180 = (double)(float)uStack_160;
      uStack_160 = (double)uStack_124._4_4_;
      if (uStack_124._4_4_ + (float)uStack_160 <= 1.0) {
        fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(fVar15,uVar12);
        fVar20 = (float10)(float)fVar19;
        fVar21 = (float10)uStack_188 - fVar20;
        fVar19 = (float10)uStack_180._4_4_ - fVar20;
        goto LAB_00a7018d;
      }
      fVar19 = (float10)(**(code **)(*in_ECX + 0x28))((int)fVar15 + 1,uVar12 + 1);
      fVar21 = (float10)(float)((float10)(float)fVar19 - (float10)uStack_180._4_4_);
      fVar22 = fVar21 * ((float10)uStack_16c - (float10)1.0);
      fVar19 = (float10)(float)((float10)(float)fVar19 - (float10)uStack_188);
      dVar2 = (double)CONCAT44(uStack_148,fStack_14c);
      fStack_14c = 1.4013e-45;
      fVar20 = (float10)dVar2 * fVar19 + (float10)uStack_188;
    }
    else {
      fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(fVar15);
      uStack_188 = (float)fVar19;
      (**(code **)(*in_ECX + 0x28))((int)fVar15 + 1,uVar12 + 1);
      uStack_180 = (double)(float)uStack_160;
      uStack_160 = (double)uStack_124._4_4_;
      if ((float)uStack_160 <= uStack_124._4_4_) {
        fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(fVar15,uVar12 + 1);
        fVar21 = (float10)uStack_188 - (float10)(float)fVar19;
        fVar20 = (float10)uStack_180._4_4_;
        fVar19 = (float10)(float)fVar19 - fVar20;
LAB_00a7018d:
        dVar2 = (double)CONCAT44(uStack_148,fStack_14c);
        fStack_14c = 0.0;
      }
      else {
        fVar19 = (float10)(**(code **)(*in_ECX + 0x28))((int)fVar15 + 1,uVar12);
        fVar20 = (float10)uStack_180._4_4_;
        fVar21 = (float10)(float)fVar19 - fVar20;
        fVar19 = (float10)uStack_188 - (float10)(float)fVar19;
        dVar2 = (double)CONCAT44(uStack_148,fStack_14c);
        fStack_14c = 1.4013e-45;
      }
      uStack_174._0_4_ = (float)fVar21;
      fVar19 = (float10)(float)fVar19;
      fVar20 = (float10)dVar2 * fVar19 + fVar20;
      fVar21 = (float10)(float)uStack_174;
      fVar22 = (float10)uStack_16c * fVar21;
    }
    dVar2 = uStack_180;
    fVar1 = (float)(fVar22 + fVar20);
    uStack_180 = (double)CONCAT44(fVar1,(uint)uStack_180);
    fStack_b4 = (float)-fVar21;
    fStack_ac = (float)-fVar19;
    fVar4 = local_d8 - fVar1;
    uStack_174 = (double)CONCAT44(uStack_174._4_4_,fVar4);
    local_154._0_4_ = (float *)(local_f8 - fVar1);
    if ((float)(float *)local_154 <= fVar4) {
      if ((param_3 == '\0') || (0.0 <= fVar4)) {
        if ((fVar4 < 0.0) || (0.0 <= (float)(float *)local_154)) {
          pvVar8 = TlsGetValue(DAT_0195b8f8);
          puVar10 = *(undefined4 **)((int)pvVar8 + 4);
          if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
            return;
          }
          *puVar10 = &DAT_00f2f250;
          uVar3 = rdtsc();
          uStack_188 = (float)uVar3;
          goto LAB_00a70481;
        }
        uStack_188 = fVar4 / (fVar4 - (float)(float *)local_154);
      }
      else {
        if (fVar4 - param_4 < (float)(float *)local_154) {
          pvVar8 = TlsGetValue(DAT_0195b8f8);
          puVar10 = *(undefined4 **)((int)pvVar8 + 4);
          if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
            return;
          }
          *puVar10 = &DAT_00f2f250;
          uVar3 = rdtsc();
          uStack_188 = (float)uVar3;
          goto LAB_00a70481;
        }
        uStack_188 = 0.0;
      }
      if (uStack_188 < (float)param_5[1]) {
        fStack_b4 = fStack_b4 * (float)in_ECX[0xc];
        fStack_b0 = (float)in_ECX[0xd] * fStack_b0;
        fStack_ac = (float)in_ECX[0xe] * fStack_ac;
        fStack_a8 = (float)in_ECX[0xf] * fStack_a8;
        dStack_5c = (double)fStack_b0;
        uStack_124 = (double)fStack_b4;
        dStack_ec = (double)fStack_ac;
        local_154._0_4_ =
             (float *)(fStack_ac * fStack_ac + fStack_b4 * fStack_b4 + fStack_b0 * fStack_b0);
        if ((float)(float *)local_154 == 0.0) {
          uStack_180 = (double)((ulonglong)dVar2 & 0xffffffff);
        }
        else {
          fVar19 = (float10)_CIsqrt();
          local_154._0_4_ = (float *)(float)fVar19;
          uStack_180 = (double)CONCAT44(1.0 / (float)(float *)local_154,(uint)uStack_180);
          fStack_b4 = (float)uStack_124;
          fStack_b0 = (float)dStack_5c;
          fStack_ac = (float)dStack_ec;
        }
        fStack_b4 = fStack_b4 * uStack_180._4_4_;
        iStack_a0 = (int)fStack_14c + (uVar12 * 0x8000 + (int)fVar15) * 2;
        fStack_b0 = fStack_b0 * uStack_180._4_4_;
        fStack_ac = fStack_ac * uStack_180._4_4_;
        fStack_a8 = uStack_180._4_4_ * fStack_a8;
        fStack_a4 = uStack_188;
        (**(code **)*param_5)(param_2,&fStack_b4);
      }
      pvVar8 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar8 + 4);
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
        return;
      }
      *puVar10 = &DAT_00f2f250;
      uVar3 = rdtsc();
      uStack_188 = (float)uVar3;
    }
    else {
      pvVar8 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar8 + 4);
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
        return;
      }
      *puVar10 = &DAT_00f2f250;
      uVar3 = rdtsc();
      uStack_188 = (float)uVar3;
    }
    goto LAB_00a70481;
  }
  uStack_124._4_4_ = local_e0;
  fStack_11c = local_dc;
  fStack_14c = fVar15;
  fVar17 = fVar15;
  fVar4 = (float)uStack_104;
  fVar5 = local_fc;
  if ((int)(uint)uStack_13c < 1) {
    fVar16 = (float)(in_ECX[4] - 2);
    if ((int)fVar16 < (int)fVar15) {
      uStack_188 = (float)(in_ECX[4] + -1);
      if (uStack_188 < (float)uStack_104) {
        pvVar8 = TlsGetValue(DAT_0195b8f8);
        puVar10 = *(undefined4 **)((int)pvVar8 + 4);
        if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
          return;
        }
        *puVar10 = &DAT_00f2f250;
        uVar3 = rdtsc();
        uStack_188 = (float)uVar3;
        goto LAB_00a70481;
      }
      uStack_188 = fStack_e4 - uStack_188;
      goto LAB_00a6f1c8;
    }
  }
  else if ((int)fVar15 < 1) {
    if ((float)uStack_104 < 0.0) {
      pvVar8 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar10 = &DAT_00f2f250;
        uVar3 = rdtsc();
        puVar10[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar8 + 4) = puVar10 + 3;
        return;
      }
      return;
    }
    fVar16 = 1.4013e-45;
    uStack_188 = -fStack_e4;
LAB_00a6f1c8:
    uStack_188 = uStack_188 * afStack_c4[0];
    afStack_130[0] = uStack_188 + afStack_c4[0];
    uStack_124._4_4_ = fVar1 * uStack_188 + local_e0 * (1.0 - uStack_188);
    fStack_11c = uStack_188 * local_fc + (1.0 - uStack_188) * local_dc;
    uStack_180 = (double)CONCAT44(uStack_188 * fStack_140,(uint)uStack_180);
    uStack_188 = (float)(int)ROUND(uStack_188 * fStack_140);
    iVar13 = (uVar12 - 2) + uStack_134 * (int)uStack_188;
    fVar4 = (float)iVar13;
    if ((!NAN(fVar4) && !NAN(fStack_11c)) && fVar4 < fStack_11c != (fVar4 == fStack_11c)) {
      do {
        iVar13 = iVar13 + 1;
        fVar4 = (float)iVar13;
      } while ((!NAN(fVar4) && !NAN(fStack_11c)) && fVar4 < fStack_11c != (fVar4 == fStack_11c));
    }
    uVar12 = iVar13 + ((int)uStack_134 >> 1);
    uStack_158 = uVar12;
    afStack_130[2] = fStack_4c * ((float)(int)uVar12 - local_dc);
    fVar17 = fVar16;
    fVar4 = (float)dStack_3c;
    fVar5 = (float)dStack_44;
    uStack_160._0_4_ = fVar16;
  }
  uStack_124._0_4_ = fStack_e4;
  if ((int)uStack_134 < 1) {
    uVar14 = in_ECX[5] - 2;
    if ((int)uVar14 < (int)uVar12) {
      uStack_188 = (float)(in_ECX[5] + -1);
      if (uStack_188 < fVar5) {
        pvVar8 = TlsGetValue(DAT_0195b8f8);
        puVar10 = *(undefined4 **)((int)pvVar8 + 4);
        if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
          return;
        }
        *puVar10 = &DAT_00f2f250;
        uVar3 = rdtsc();
        uStack_188 = (float)uVar3;
        goto LAB_00a70481;
      }
      uStack_188 = local_dc - uStack_188;
      goto LAB_00a6f389;
    }
  }
  else if ((int)uVar12 < 1) {
    if (local_fc < 0.0) {
      pvVar8 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar8 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar8 + 0xc)) {
        *puVar10 = &DAT_00f2f250;
        uVar3 = rdtsc();
        puVar10[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar8 + 4) = puVar10 + 3;
        return;
      }
      return;
    }
    uVar14 = 1;
    uStack_188 = -local_dc;
LAB_00a6f389:
    uStack_188 = uStack_188 * afStack_c4[2];
    uStack_158 = uVar14;
    afStack_130[2] = uStack_188 + afStack_c4[2];
    uStack_124._0_4_ = uStack_188 * fVar4 + (1.0 - uStack_188) * fStack_e4;
    uStack_124._4_4_ = uStack_188 * fVar1 + (1.0 - uStack_188) * local_e0;
    uStack_180 = (double)CONCAT44(uStack_188 * fStack_24,(uint)uStack_180);
    uStack_188 = (float)(int)ROUND(uStack_188 * fStack_24);
    iVar13 = (uint)uStack_13c * (int)uStack_188 + -2 + (int)fVar15;
    fVar15 = (float)iVar13;
    if ((!NAN(fVar15) && !NAN((float)uStack_124)) &&
        fVar15 < (float)uStack_124 != (fVar15 == (float)uStack_124)) {
      do {
        iVar13 = iVar13 + 1;
        fVar15 = (float)iVar13;
      } while ((!NAN(fVar15) && !NAN((float)uStack_124)) &&
               fVar15 < (float)uStack_124 != (fVar15 == (float)uStack_124));
    }
    fVar17 = (float)(iVar13 + ((int)(uint)uStack_13c >> 1));
    afStack_130[0] = fStack_54 * ((float)(int)fVar17 - fStack_e4);
    fVar5 = (float)dStack_44;
    fVar4 = (float)dStack_3c;
    uVar12 = uVar14;
    uStack_160._0_4_ = fVar17;
  }
  uVar3 = uStack_180;
  if ((uint)in_ECX[4] <= (uint)fVar17) {
    pvVar8 = TlsGetValue(DAT_0195b8f8);
    puVar10 = *(undefined4 **)((int)pvVar8 + 4);
    if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
      return;
    }
    *puVar10 = &DAT_00f2f250;
    uVar3 = rdtsc();
    uStack_188 = (float)uVar3;
    goto LAB_00a70481;
  }
  if ((uint)in_ECX[4] <= (int)fVar17 - (uint)uStack_13c) {
    pvVar8 = TlsGetValue(DAT_0195b8f8);
    puVar10 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar10 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar10 = &DAT_00f2f250;
      uVar3 = rdtsc();
      puVar10[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar8 + 4) = puVar10 + 3;
      return;
    }
    return;
  }
  bVar18 = afStack_c4[1] == 0.0;
  bVar11 = -1 < (int)(uStack_134 ^ (uint)uStack_13c) != (cStack_189 != '\0');
  uStack_180._0_4_ = CONCAT13(bVar11,(undefined3)uStack_180);
  if (bVar18) {
    uStack_180._0_4_ = (uint)uVar3 & 0xffffff;
  }
  bVar6 = true;
  uStack_180 = (double)CONCAT44(2,(uint)uStack_180);
  if (cStack_189 != '\0') {
    uVar12 = -uVar12;
  }
  uStack_160._4_4_ = (float)((int)fVar17 + uVar12);
  if (bVar18 || !bVar11) {
    uStack_188 = (float)uStack_13c._4_4_ * (uStack_124._4_4_ - (float)(int)uStack_160._4_4_);
    if (0.0 < uStack_188) {
      bVar6 = false;
      uStack_180 = (double)(ulonglong)(uint)uStack_180;
      iVar13 = uStack_13c._4_4_;
      goto LAB_00a6f5b5;
    }
  }
  else {
    uStack_188 = ABS(uStack_124._4_4_ - (float)(int)uStack_160._4_4_);
    if (uStack_188 <= 1.0) {
      bVar6 = false;
      uStack_180 = (double)(ulonglong)(uint)uStack_180;
    }
    else {
      iVar13 = -uStack_13c._4_4_;
LAB_00a6f5b5:
      uStack_160._4_4_ = (float)((int)uStack_160._4_4_ + iVar13);
    }
  }
  if (afStack_c4[1] == 0.0) {
    afStack_130[1] = 3.40282e+38;
  }
  else {
    afStack_130[1] =
         ((float)(int)uStack_160._4_4_ - local_e0) * afStack_c4[1] * (float)uStack_13c._4_4_;
  }
  if (afStack_c4[0] == 0.0) {
    fVar15 = -3.40282e+38;
  }
  else {
    fVar15 = afStack_130[0] - afStack_c4[0];
  }
  if (afStack_c4[1] == 0.0) {
    uStack_124 = (double)CONCAT44(0xff7fffee,fVar15);
  }
  else {
    uStack_124 = (double)CONCAT44(afStack_130[1] - afStack_c4[1],fVar15);
  }
  if (afStack_c4[2] == 0.0) {
    fStack_11c = -3.40282e+38;
  }
  else {
    fStack_11c = afStack_130[2] - afStack_c4[2];
  }
  if (bVar18 || !bVar11) {
    if (fStack_140 <= fStack_24) {
      if (bVar6) {
        fStack_178 = 0.0;
      }
      else {
        fStack_178 = 1.4013e-45;
        if (uStack_124._4_4_ <= fStack_11c) goto LAB_00a6f6e7;
      }
    }
    else if (bVar6) {
LAB_00a6f6e7:
      fStack_178 = 2.8026e-45;
    }
    else {
      if ((float)uStack_124 <= uStack_124._4_4_) goto LAB_00a6f66e;
      fStack_178 = 0.0;
    }
  }
  else if (bVar6) {
    if ((float)uStack_124 <= fStack_11c) goto LAB_00a6f6e7;
    fStack_178 = 0.0;
  }
  else {
LAB_00a6f66e:
    fStack_178 = 1.4013e-45;
  }
  fVar15 = afStack_c4[(int)fStack_178];
  afStack_130[(int)fStack_178 + -0xc] =
       (float)((int)afStack_130[(int)fStack_178 + -0xc] - (int)afStack_130[(int)fStack_178 + -3]);
  afStack_130[(int)fStack_178] = afStack_130[(int)fStack_178] - fVar15;
  uStack_10c._0_4_ = 3.40282e+38;
  fStack_14c = 0.0;
  fStack_f0 = -1.0;
  fVar15 = local_dc;
  if ((uint)(float)uStack_160 < (uint)in_ECX[4]) {
    while (uVar12 = uStack_158, fVar1 = (float)uStack_160, uStack_158 < (uint)in_ECX[5]) {
      dStack_ec = (double)fStack_f0;
      if ((float)param_5[1] < fStack_f0) {
        pvVar8 = TlsGetValue(DAT_0195b8f8);
        puVar10 = *(undefined4 **)((int)pvVar8 + 4);
        if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
          return;
        }
        *puVar10 = &DAT_00f2f250;
        uVar3 = rdtsc();
        uStack_188 = (float)uVar3;
        goto LAB_00a70481;
      }
      uStack_188 = afStack_130[(int)fStack_178];
      local_154 = (double)CONCAT44(local_154._4_4_,afStack_130 + (int)fStack_178);
      dStack_5c = (double)uStack_188;
      fStack_c8 = (float)((int)(float)uStack_160 - (uint)uStack_13c);
      fVar17 = 1.0 - uStack_188;
      fStack_54 = uStack_188 * fVar4 + fVar17 * fStack_e4;
      fStack_4c = fVar5 * uStack_188 + fVar17 * fVar15;
      uStack_124 = (double)local_d8;
      fStack_48 = local_d8 * fVar17 + local_f8 * uStack_188;
      uStack_16c._0_4_ = fVar17;
      if (fStack_178 == 0.0) {
        (**(code **)(*in_ECX + 0x28))((float)uStack_160,uStack_158 - uStack_134);
        fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(fVar1,uVar12);
        fVar15 = (float)fVar19;
        uStack_16c = (double)CONCAT44(uStack_16c._4_4_,ABS(fStack_4c - (float)(int)uStack_158));
        local_184 = (local_184 - fVar15) * ABS(fStack_4c - (float)(int)uStack_158);
      }
      else if (fStack_178 == 2.8026e-45) {
        (**(code **)(*in_ECX + 0x28))(fStack_c8,uStack_158);
        fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(fVar1,uVar12);
        fVar15 = (float)fVar19;
        uStack_16c = (double)CONCAT44(uStack_16c._4_4_,
                                      ABS(fStack_54 - (float)(int)(float)uStack_160));
        local_184 = (local_184 - fVar15) * ABS(fStack_54 - (float)(int)(float)uStack_160);
      }
      else {
        local_184 = ABS(fStack_54 - (float)(int)(float)uStack_160);
        uStack_174 = (double)CONCAT44(uStack_174._4_4_,local_184);
        if (uStack_180._3_1_ == '\0') {
          uVar14 = uStack_158 - uStack_134;
          uStack_16c._0_4_ = (float)uStack_158;
        }
        else {
          uVar14 = uStack_158;
          uStack_16c._0_4_ = (float)(uStack_158 - uStack_134);
        }
        (**(code **)(*in_ECX + 0x28))(fStack_c8,uVar14);
        fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(fVar1,(float)uStack_174);
        fVar15 = (float)fVar19;
        uStack_16c = (double)CONCAT44(uStack_16c._4_4_,fVar15);
        local_184 = (local_184 - fVar15) * (float)uStack_174;
      }
      local_184 = local_184 + fVar15;
      if (param_3 == '\0') {
        if (((!NAN(local_184) && !NAN(fStack_48)) &&
             local_184 < fStack_48 != (local_184 == fStack_48)) || (fStack_14c < (float)uStack_10c))
        goto LAB_00a6fe4a;
LAB_00a6fa39:
        fVar20 = (float10)dStack_5c;
        fVar19 = (float10)dStack_ec;
        if (NAN(fStack_f0) || 0.0 < fStack_f0 == (fStack_f0 == 0.0)) {
          fVar15 = (float)(fVar20 / (fVar20 - fVar19));
          fStack_14c = (1.0 - fVar15) * local_184 + fVar15 * (float)uStack_10c;
          uStack_174 = (double)CONCAT44(uStack_174._4_4_,fStack_14c);
          fStack_14c = (float)uStack_124 - fStack_14c;
          if (fStack_14c < 0.0) {
            if (param_3 == '\0') goto LAB_00a6fe4a;
            fStack_14c = 0.0;
          }
          fStack_14c = fStack_14c / (fStack_14c - (fStack_48 - local_184));
          fVar19 = (float10)fStack_14c * fVar20;
        }
        else {
          fStack_14c = (fStack_14c - (float)uStack_10c) /
                       ((fStack_14c - (float)uStack_10c) - (fStack_48 - local_184));
          fVar19 = (fVar20 - fVar19) * (float10)fStack_14c + fVar19;
        }
        uStack_174 = (double)CONCAT44(uStack_174._4_4_,fStack_14c);
        uStack_16c = (double)CONCAT44(uStack_16c._4_4_,(float)fVar19);
LAB_00a6faf7:
        uStack_10c._0_4_ = local_184;
        fStack_14c = fStack_48;
        fStack_f0 = uStack_188;
        if ((float)param_5[1] < (float)uStack_16c) {
          pvVar8 = TlsGetValue(DAT_0195b8f8);
          puVar10 = *(undefined4 **)((int)pvVar8 + 4);
          if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
            return;
          }
          *puVar10 = &DAT_00f2f250;
          uVar3 = rdtsc();
          uStack_188 = (float)uVar3;
          goto LAB_00a70481;
        }
        fStack_a4 = 1.0;
        uVar14 = uVar12 - uStack_134;
        fStack_a8 = 0.0;
        fStack_b0 = 1.0;
        iStack_a0 = 0xffffffff;
        dStack_74 = (double)((ulonglong)dStack_74 & 0xffffffff00000000);
        uStack_94 = 0xffffffff;
        if (uStack_180._3_1_ == '\0') {
          (**(code **)(*in_ECX + 0x28))(fStack_c8,uVar14);
          (**(code **)(*in_ECX + 0x28))(uStack_16c._4_4_,uVar12);
          if (uStack_188 == 0.0) {
LAB_00a6fc7a:
            fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(uStack_174._4_4_,uVar14);
            fStack_cc = unaff_EDI - (float)fVar19;
            fVar15 = (float)fVar19 - unaff_ESI;
            goto LAB_00a6fca2;
          }
          if (uStack_188 == 1.4013e-45) {
            if (dStack_34._0_4_ < local_154._4_4_) goto LAB_00a6fc7a;
          }
          fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(local_d8,uVar12);
          bVar11 = SBORROW4(uVar12,uVar14);
          bVar18 = (int)(uVar12 - uVar14) < 0;
          fStack_cc = (float)fVar19 - unaff_ESI;
          fVar15 = unaff_EDI - (float)fVar19;
        }
        else {
          (**(code **)(*in_ECX + 0x28))((float)uStack_160,uVar14);
          (**(code **)(*in_ECX + 0x28))(uStack_d0,uVar12);
          if (uStack_188 == 1.4013e-45) {
            fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(local_d8,uVar14);
            fStack_cc = (float)fVar19 - unaff_ESI;
            fVar15 = (float)fVar19 - unaff_EDI;
LAB_00a6fca2:
            bVar11 = SBORROW4(uVar14,uVar12);
            bVar18 = (int)(uVar14 - uVar12) < 0;
          }
          else {
            fVar19 = (float10)(**(code **)(*in_ECX + 0x28))(uStack_174._4_4_,uVar12);
            bVar11 = SBORROW4(uVar12,uVar14);
            bVar18 = (int)(uVar12 - uVar14) < 0;
            fStack_cc = unaff_EDI - (float)fVar19;
            fVar15 = unaff_ESI - (float)fVar19;
          }
        }
        uVar7 = (uint)iVar23 >> 0x18;
        fStack_cc = (float)in_ECX[0xc] * (float)(int)(float *)local_154 * fStack_cc;
        fStack_c8 = (float)in_ECX[0xd] * fStack_c8;
        afStack_c4[0] = (float)in_ECX[0xe] * (float)(int)fStack_14c * fVar15;
        afStack_c4[1] = (float)in_ECX[0xf] * afStack_c4[1];
        dStack_74 = (double)fStack_c8;
        uStack_13c = (double)fStack_cc;
        uStack_104 = (double)afStack_c4[0];
        if (afStack_c4[0] * afStack_c4[0] + fStack_cc * fStack_cc + fStack_c8 * fStack_c8 == 0.0) {
          unaff_EDI = 0.0;
        }
        else {
          fVar19 = (float10)_CIsqrt();
          unaff_EDI = 1.0 / (float)fVar19;
          fStack_cc = (float)uStack_13c;
          fStack_c8 = (float)dStack_74;
          afStack_c4[0] = (float)uStack_104;
        }
        fStack_cc = unaff_EDI * fStack_cc;
        fStack_c8 = unaff_EDI * fStack_c8;
        iStack_b8 = (((uVar14 != uVar12 && bVar11 == bVar18) != ((char)uVar7 != '\0')) - 0x10002) +
                    (((uVar12 - ((int)fStack_14c >> 1)) * 0x8000 - ((int)(float *)local_154 >> 1)) +
                    (int)fStack_178) * 2;
        afStack_c4[0] = afStack_c4[0] * unaff_EDI;
        afStack_c4[1] = unaff_EDI * afStack_c4[1];
        afStack_c4[2] = local_184;
        (**(code **)*param_5)(param_2,&fStack_cc);
        if (param_3 != '\0') {
          param_3 = '\0';
        }
      }
      else {
        if ((NAN(local_184) || NAN(fStack_48)) || local_184 < fStack_48 == (local_184 == fStack_48))
        {
          uStack_16c = (double)fStack_14c;
          fVar15 = fStack_14c - (float)uStack_10c;
          uStack_174 = (double)CONCAT44(uStack_174._4_4_,
                                        (float)((float10)dStack_5c - (float10)dStack_ec));
          if (fStack_48 - local_184 <
              fVar15 - (float)((float10)dStack_5c - (float10)dStack_ec) * param_4) {
            if (0.0 < fVar15) goto LAB_00a6fa39;
            fStack_14c = fVar15;
            fVar19 = (float10)Max_Float(0,fStack_f0);
            uStack_16c = (double)CONCAT44(uStack_16c._4_4_,(float)fVar19);
            goto LAB_00a6faf7;
          }
        }
LAB_00a6fe4a:
        uStack_10c._0_4_ = local_184;
        fStack_14c = fStack_48;
        fStack_f0 = uStack_188;
      }
      fVar15 = afStack_c4[(int)fStack_178];
      afStack_130[(int)fStack_178 + -0xc] =
           (float)((int)afStack_130[(int)fStack_178 + -0xc] + (int)afStack_130[(int)fStack_178 + -3]
                  );
      uVar12 = (uint)uStack_180._4_4_ ^ 2;
      bVar18 = uStack_180._3_1_ == '\0';
      *(float *)local_154 = fVar15 + *(float *)local_154;
      uStack_180 = (double)((ulonglong)uStack_180 ^ 0x200000000);
      if (bVar18) {
        if (fStack_140 <= fStack_24) {
          if (uVar12 == 0) {
            fStack_178 = 1.4013e-45;
            if (afStack_130[2] <= afStack_130[1]) goto LAB_00a6ff1d;
          }
          else {
            fStack_178 = 0.0;
          }
        }
        else if (uVar12 == 0) {
          if (afStack_130[1] <= afStack_130[0]) goto LAB_00a6fea2;
          fStack_178 = 0.0;
        }
        else {
LAB_00a6ff1d:
          fStack_178 = 2.8026e-45;
        }
      }
      else if (uVar12 == 0) {
LAB_00a6fea2:
        fStack_178 = 1.4013e-45;
      }
      else {
        if (afStack_130[2] <= afStack_130[0]) goto LAB_00a6ff1d;
        fStack_178 = 0.0;
      }
      if ((uint)in_ECX[4] <= (uint)(float)uStack_160) break;
      fVar5 = (float)dStack_44;
      fVar4 = (float)dStack_3c;
      fVar15 = (float)dStack_34;
      fStack_e4 = (float)dStack_2c;
    }
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar10 = *(undefined4 **)((int)pvVar8 + 4);
  if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar10) {
    return;
  }
  *puVar10 = &DAT_00f2f250;
  uVar3 = rdtsc();
  uStack_188 = (float)uVar3;
LAB_00a70481:
  puVar10[1] = uStack_188;
  *(undefined4 **)((int)pvVar8 + 4) = puVar10 + 3;
  return;
}



// 00a704a0  hkSampledHeightFieldShape::vf07

void hkSampledHeightFieldShape::vf07(undefined1 *param_1,undefined4 param_2,int param_3)

{
  undefined **local_10;
  undefined4 local_c;
  undefined1 local_8;
  int local_4;
  
  local_c = *(undefined4 *)(param_3 + 0x10);
  local_4 = param_3;
  local_10 = _anon_26F867D7::NearestHitCollector::vftable;
  local_8 = 0;
  Havok::hk_00a6ecb0(param_2,0,0,0,&local_10);
  *param_1 = local_8;
  return;
}



// 00a704f0  hkSampledHeightFieldShape::vf03

void hkSampledHeightFieldShape::vf03(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined **local_c;
  undefined4 local_8;
  int local_4;
  
  local_8 = *(undefined4 *)(param_3 + 4);
  local_4 = param_3;
  local_c = _anon_26F867D7::RotateNormalHitCollector::vftable;
  Havok::hk_00a6ecb0(param_1,param_2,0,0,&local_c);
  return;
}



// 00a70540  hkSampledHeightFieldShape::vf09

void hkSampledHeightFieldShape::vf09(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_44;
  float local_40 [5];
  float local_2c;
  
  local_44 = param_1[0xc];
  fVar1 = *(float *)(in_ECX + 0x24);
  pfVar3 = param_1;
  pfVar4 = local_40;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  if (0.0 < fVar1) {
    local_44 = -local_44;
  }
  local_40[1] = local_44 + local_40[1];
  local_2c = local_44 + local_2c;
  Havok::hk_00a6ecb0(local_40,param_2,1,param_1[0xd],param_3);
  return;
}



// 00a70850  _anon_26F867D7::NearestHitCollector::vf00

void __thiscall
_anon_26F867D7::NearestHitCollector::vf00
          (NearestHitCollector *this,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if ((float)param_3[4] < *(float *)(this + 4)) {
    puVar1 = *(undefined4 **)(this + 0xc);
    *(undefined4 *)(this + 4) = param_3[4];
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1[2] = param_3[2];
    puVar1[3] = param_3[3];
    *(undefined4 *)(*(int *)(this + 0xc) + 0x10) = param_3[4];
    *(undefined4 *)(*(int *)(this + 0xc) + 0x14) = param_3[5];
    *(undefined4 *)(*(int *)(this + 0xc) + 0x20 + *(int *)(*(int *)(this + 0xc) + 0x40) * 4) =
         0xffffffff;
    this[8] = (NearestHitCollector)0x1;
  }
  return;
}



// 00a708b0  _anon_26F867D7::NearestHitCollector::vf01

NearestHitCollector * __thiscall
_anon_26F867D7::NearestHitCollector::vf01(NearestHitCollector *this,byte param_2)

{
  *(undefined ***)this = hkRayHitCollector::vftable;
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00a708d0  _anon_26F867D7::RotateNormalHitCollector::vf01

RotateNormalHitCollector * __thiscall
_anon_26F867D7::RotateNormalHitCollector::vf01(RotateNormalHitCollector *this,byte param_2)

{
  *(undefined ***)this = hkRayHitCollector::vftable;
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00a708f0  _anon_26F867D7::RotateNormalHitCollector::vf00

void __thiscall
_anon_26F867D7::RotateNormalHitCollector::vf00
          (RotateNormalHitCollector *this,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float local_30 [11];
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  pfVar5 = local_30;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *param_3;
    param_3 = param_3 + 1;
    pfVar5 = pfVar5 + 1;
  }
  pfVar5 = *(float **)(param_2 + 8);
  local_30[0] = fVar2 * pfVar5[4] + fVar1 * *pfVar5 + fVar3 * pfVar5[8];
  local_30[1] = pfVar5[9] * fVar3 + pfVar5[1] * fVar1 + pfVar5[5] * fVar2;
  local_30[2] = fVar3 * pfVar5[10] + pfVar5[6] * fVar2 + pfVar5[2] * fVar1;
  local_30[3] = 0.0;
  (**(code **)**(undefined4 **)(this + 8))(param_2,local_30);
  return;
}



// 00a709c0  Mesh_GatherNeighborTriangles

/* AI guess (low): Mesh_GatherNeighborTriangles - gathers neighbor triangle vertices for three
   indices
   AI name (med): gathers neighbor triangle vertices for three indices */

int Mesh_GatherNeighborTriangles(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int local_2c;
  
  puVar1 = (undefined4 *)((param_3 % 3) * 0x10 + param_1);
  iVar6 = 3;
  *param_4 = *puVar1;
  local_2c = 3;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  iVar3 = ((param_3 + 1) % 3) * 0x10;
  iVar4 = iVar3 + param_1;
  param_4[4] = *(undefined4 *)(iVar3 + param_1);
  param_4[5] = *(undefined4 *)(iVar4 + 4);
  param_4[6] = *(undefined4 *)(iVar4 + 8);
  param_4[7] = *(undefined4 *)(iVar4 + 0xc);
  iVar3 = ((param_3 + 2) % 3) * 0x10;
  iVar4 = iVar3 + param_1;
  param_4[8] = *(undefined4 *)(iVar3 + param_1);
  param_4[9] = *(undefined4 *)(iVar4 + 4);
  param_4[10] = *(undefined4 *)(iVar4 + 8);
  param_4[0xb] = *(undefined4 *)(iVar4 + 0xc);
  pfVar2 = (float *)(param_2 + 8);
  pfVar7 = (float *)(param_4 + 0xc);
  do {
    iVar3 = 0;
    pfVar5 = (float *)(param_4 + 2);
    do {
      pfVar8 = pfVar7;
      if ((*pfVar5 - *pfVar2) * (*pfVar5 - *pfVar2) +
          (pfVar5[-1] - pfVar2[-1]) * (pfVar5[-1] - pfVar2[-1]) +
          (pfVar5[-2] - pfVar2[-2]) * (pfVar5[-2] - pfVar2[-2]) == 0.0) goto LAB_00a70ae1;
      iVar3 = iVar3 + 1;
      pfVar5 = pfVar5 + 4;
    } while (iVar3 < 2);
    *pfVar7 = pfVar2[-2];
    iVar6 = iVar6 + 1;
    pfVar8 = pfVar7 + 4;
    pfVar7[1] = pfVar2[-1];
    pfVar7[2] = *pfVar2;
    pfVar7[3] = pfVar2[1];
LAB_00a70ae1:
    pfVar2 = pfVar2 + 4;
    local_2c = local_2c + -1;
    pfVar7 = pfVar8;
    if (local_2c == 0) {
      return iVar6;
    }
  } while( true );
}



// 00a70b00  Vec3_CrossNormalized

/* AI name (high): cross product of edge vectors, normalized output */

void Vec3_CrossNormalized(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float10 fVar14;
  float local_34;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar3 = param_2[1];
  fVar4 = param_1[1];
  fVar5 = param_2[2];
  fVar6 = param_1[2];
  fVar7 = *param_3;
  fVar8 = *param_2;
  fVar9 = param_3[1];
  fVar10 = param_2[1];
  fVar11 = param_3[2];
  fVar12 = param_2[2];
  fVar13 = (fVar3 - fVar4) * (fVar11 - fVar12) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *param_4 = fVar13;
  fVar5 = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  param_4[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar7 - fVar8) * (fVar3 - fVar4);
  param_4[2] = fVar1;
  param_4[3] = 0.0;
  if (fVar1 * fVar1 + fVar13 * fVar13 + fVar5 * fVar5 == 0.0) {
    local_34 = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_34 = 1.0 / (float)fVar14;
  }
  *param_4 = local_34 * fVar13;
  param_4[1] = local_34 * fVar5;
  param_4[2] = local_34 * fVar1;
  param_4[3] = local_34 * 0.0;
  return;
}



// 00a70c40  Vec_NormalizeHelper

/* AI name (med): Normalizes vector via sqrt */

void Vec_NormalizeHelper(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float local_20;
  float fStack_1c;
  float local_18;
  
  pfVar1 = param_1 + 4;
  Vec3_CrossNormalized(param_1,pfVar1,param_1 + 8,&local_20);
  Vec3_CrossNormalized(pfVar1,param_1,param_1 + 0xc,&local_30);
  fVar2 = *pfVar1 - *param_1;
  fVar3 = param_1[5] - param_1[1];
  fVar4 = param_1[6] - param_1[2];
  fVar5 = 0.0;
  if ((param_1[7] - param_1[3]) * (param_1[7] - param_1[3]) +
      fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 != 0.0) {
    fVar6 = (float10)_CIsqrt();
    fVar5 = 1.0 / (float)fVar6;
  }
  *param_2 = fStack_28 * (fStack_1c * fVar5 * fVar2 - local_20 * fVar5 * fVar3) +
             fStack_2c * (local_20 * fVar5 * fVar4 - fVar5 * fVar2 * local_18) +
             local_30 * (fVar5 * fVar3 * local_18 - fVar5 * fVar4 * fStack_1c);
  fVar2 = local_20 * local_30 + fStack_1c * fStack_2c + fStack_28 * local_18;
  *param_3 = fVar2;
  Math_Atan2Approx(*param_2,fVar2);
  return;
}



// 00a70de0  Math_AngleToBucket32

/* AI name (med): maps float angle in pi range to 32-step bucket */

int Math_AngleToBucket32(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  int local_8;
  undefined1 local_4 [4];
  
  fVar3 = (float10)Vec_NormalizeHelper(param_1,&local_8,local_4);
  fVar1 = (float)fVar3;
  local_8 = 0;
  while (fVar2 = (float)local_8 * 0.2026834 - 3.1415927, fVar2 < fVar1) {
    local_8 = local_8 + 1;
    if (0x1f < local_8) {
      return local_8;
    }
  }
  if ((fVar1 < 0.0) && (fVar1 < fVar2)) {
    return local_8 + -1;
  }
  return local_8;
}



// 00a70e70  Collide_UpdateFiveBitMask

/* AI guess (low): Collide_UpdateFiveBitMask - Loops children, packs five-bit state into 16-bit mask
   AI name (med): loops children, packs five-bit state into 16-bit mask */

void Collide_UpdateFiveBitMask(int *param_1,int param_2,int param_3,int param_4,ushort *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  undefined4 uStack_4ac;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  int iStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [508];
  undefined1 auStack_218 [532];
  
  local_420 = local_414;
  iVar2 = (param_4 % 3) * 0x10;
  local_48c = *(float *)(iVar2 + 4 + param_2 + 0x20);
  pfVar3 = (float *)(iVar2 + param_2 + 0x20);
  local_4a0 = *pfVar3 - 0.0001;
  local_49c = local_48c - 0.0001;
  local_41c = 0;
  local_418 = 0x80000080;
  local_498 = pfVar3[2] - 0.0001;
  local_494 = pfVar3[3] + 0.0;
  local_490 = *pfVar3 + 0.0001;
  local_48c = local_48c + 0.0001;
  local_488 = pfVar3[2] + 0.0001;
  local_484 = local_494;
  (**(code **)(*param_1 + 0x28))(&local_4a0,&local_420);
  puVar1 = local_420;
  iVar2 = iStack_424;
  while (iVar2 = iVar2 + -1, local_420 = puVar1, -1 < iVar2) {
    iVar5 = *(int *)(iStack_428 + iVar2 * 4);
    if (iVar5 != param_3) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x10))();
      iVar5 = (**(code **)(*piVar4 + 0x14))(iVar5,auStack_218);
      puVar1 = local_420;
      if ((*(int *)(iVar5 + 0xc) == 5) &&
         (iVar5 = Mesh_GatherNeighborTriangles(uStack_4ac,iVar5 + 0x20,param_4,&local_488),
         puVar1 = local_420, iVar5 == 4)) {
        iVar5 = Math_AngleToBucket32(&local_488);
        bVar6 = (char)param_4 * '\x05';
        *param_5 = ~(ushort)(0x1f << (bVar6 & 0x1f)) & *param_5 | (ushort)(iVar5 << (bVar6 & 0x1f));
        puVar1 = local_420;
      }
    }
  }
  if (-1 < (int)puVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iStack_428,(int)puVar1 * 4,0x15);
  }
  return;
}



// 00a71070  Collide_ComputeSixteenBitMask

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ui_LookupCachedValue - Calls two virtuals, builds key, returns cached value
   AI guess (low): Collide_ComputeSixteenBitMask - segment test then three five-bit mask updates
   AI name (med): segment test then three five-bit mask updates */

uint Collide_ComputeSixteenBitMask(undefined4 param_1,int *param_2)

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



// 00a71190  Ray_IntersectTriangle

/* AI name (high): Moller-Trumbore ray-triangle intersection math */

void Ray_IntersectTriangle
               (undefined1 *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
               float *param_6,float *param_7,float *param_8,float *param_9,char param_10)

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
  
  fVar1 = *param_8 - *param_7;
  fVar2 = param_8[1] - param_7[1];
  fVar3 = param_8[2] - param_7[2];
  fVar4 = *param_9 - *param_7;
  fVar5 = param_9[1] - param_7[1];
  fVar6 = param_9[2] - param_7[2];
  fVar7 = fVar6 * param_6[1] - fVar5 * param_6[2];
  fVar9 = fVar4 * param_6[2] - *param_6 * fVar6;
  fVar8 = *param_6 * fVar5 - fVar4 * param_6[1];
  fVar10 = fVar8 * fVar3 + fVar2 * fVar9 + fVar1 * fVar7;
  if (((param_10 != '\0') || (-0.0001 < fVar10)) && (fVar10 < 0.0001)) {
    *param_1 = 0;
    return;
  }
  fVar11 = 1.0 / fVar10;
  fVar12 = *param_5 - *param_7;
  fVar13 = param_5[1] - param_7[1];
  fVar14 = param_5[2] - param_7[2];
  fVar7 = fVar13 * fVar9 + fVar12 * fVar7 + fVar14 * fVar8;
  *param_3 = fVar7;
  if (fVar7 < 0.0) {
    *param_1 = 0;
    return;
  }
  if (fVar10 < fVar7) {
    *param_1 = 0;
    return;
  }
  fVar7 = fVar13 * fVar3 - fVar14 * fVar2;
  fVar3 = fVar1 * fVar14 - fVar12 * fVar3;
  fVar1 = fVar12 * fVar2 - fVar13 * fVar1;
  fVar2 = fVar3 * param_6[1] + fVar7 * *param_6 + fVar1 * param_6[2];
  *param_4 = fVar2;
  if ((0.0 <= fVar2) && (fVar2 + *param_3 <= fVar10)) {
    *param_2 = fVar11 * (fVar1 * fVar6 + fVar5 * fVar3 + fVar4 * fVar7);
    *param_1 = 1;
    *param_3 = fVar11 * *param_3;
    *param_4 = fVar11 * *param_4;
    return;
  }
  *param_1 = 0;
  return;
}



// 00a71400  Geom_SegmentTriangleTest

/* AI name (med): Triangle geometry distance test, squared terms */

void Geom_SegmentTriangleTest
               (undefined1 *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2 - *param_3;
  fVar3 = (param_2[1] - param_3[1]) * (param_2[2] - param_4[2]) -
          (param_2[2] - param_3[2]) * (param_2[1] - param_4[1]);
  fVar2 = (*param_2 - *param_4) * (param_2[2] - param_3[2]) - fVar1 * (param_2[2] - param_4[2]);
  fVar4 = (param_2[1] - param_4[1]) * fVar1 - (param_2[1] - param_3[1]) * (*param_2 - *param_4);
  fVar6 = (param_3[1] - param_2[1]) * (param_3[2] - param_4[2]) -
          (param_3[2] - param_2[2]) * (param_3[1] - param_4[1]);
  fVar5 = (*param_3 - *param_4) * (param_3[2] - param_2[2]) -
          (*param_3 - *param_2) * (param_3[2] - param_4[2]);
  fVar7 = (param_3[1] - param_4[1]) * (*param_3 - *param_2) -
          (param_3[1] - param_2[1]) * (*param_3 - *param_4);
  if ((param_5 <= fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) &&
     (param_5 <= fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5)) {
    fVar2 = param_2[1] - param_3[1];
    fVar3 = param_2[2] - param_3[2];
    fVar4 = *param_4 - *param_3;
    fVar5 = param_4[1] - param_3[1];
    fVar6 = param_4[2] - param_3[2];
    fVar7 = fVar6 * fVar3 + fVar2 * fVar5 + fVar1 * fVar4;
    if ((fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) *
        (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2) - fVar7 * fVar7 != 0.0) {
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 1;
  return;
}



// 00a71690  ComputeBoundingBox

/* AI name (med): Computes min and max box over strided points */

void ComputeBoundingBox(float *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_40;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  
  local_40 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  local_24 = local_34;
  local_30 = local_40;
  local_2c = fVar1;
  local_28 = fVar2;
  if (1 < param_2) {
    param_1 = param_1 + 2;
    param_2 = param_2 + -1;
    do {
      param_1 = (float *)((int)param_1 + param_3);
      fVar3 = param_1[-2];
      fVar4 = param_1[-1];
      fVar5 = *param_1;
      if (fVar3 <= local_40) {
        local_40 = fVar3;
      }
      if (fVar4 <= fVar1) {
        fVar1 = fVar4;
      }
      if (fVar5 <= fVar2) {
        fVar2 = fVar5;
      }
      if (local_14 <= local_34) {
        local_34 = local_14;
      }
      if (local_30 <= fVar3) {
        local_30 = fVar3;
      }
      if (local_2c <= fVar4) {
        local_2c = fVar4;
      }
      if (local_28 <= fVar5) {
        local_28 = fVar5;
      }
      if (local_24 <= local_14) {
        local_24 = local_14;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *param_4 = local_40;
  param_4[1] = fVar1;
  param_4[2] = fVar2;
  param_4[3] = 0.0;
  param_4[4] = local_30;
  param_4[5] = local_2c;
  param_4[6] = local_28;
  param_4[7] = 0.0;
  return;
}



// 00a71800  hkConvexPieceShape::vf08

undefined4 hkConvexPieceShape::vf08(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x1c);
}



// 00a71810  hkConvexPieceShape::vf04

int hkConvexPieceShape::vf04(void)

{
  int in_ECX;
  
  if (in_ECX == 0) {
    return 0;
  }
  return in_ECX + 0x14;
}



// 00a71820  hkConvexPieceShape::vf02

undefined4 hkConvexPieceShape::vf02(void)

{
  return 0;
}



// 00a71830  hkConvexPieceShape::vf03

int hkConvexPieceShape::vf03(int param_1)

{
  int in_ECX;
  
  param_1 = param_1 + 1;
  if (*(int *)(in_ECX + 0x14) <= param_1) {
    param_1 = -1;
  }
  return param_1;
}



// 00a71850  hkConvexPieceShape::vf05

void hkConvexPieceShape::vf05(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(*(int *)(*(int *)(in_ECX + 0xc) + 0x10) + 0x14))
            (*(undefined4 *)(*(int *)(in_ECX + 0x10) + param_1 * 4),param_2);
  return;
}



// 00a71880  hkConvexPieceShape::vf0A

void hkConvexPieceShape::vf0A(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x18);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  param_1[3] = puVar1[3];
  return;
}



// 00a718a0  hkConvexPieceShape::vf09

void hkConvexPieceShape::vf09(int param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
    puVar3 = (undefined4 *)(param_1 + 0xc);
    do {
      iVar1 = *(int *)(in_ECX + 0x18) + iVar4;
      puVar3[-3] = *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar4);
      iVar2 = iVar2 + 1;
      puVar3[-2] = *(undefined4 *)(iVar1 + 4);
      iVar4 = iVar4 + 0x10;
      puVar3[-1] = *(undefined4 *)(iVar1 + 8);
      *puVar3 = *(undefined4 *)(iVar1 + 0xc);
      *puVar3 = *(undefined4 *)(in_ECX + 0x10);
      puVar3 = puVar3 + 4;
    } while (iVar2 < *(int *)(in_ECX + 0x1c));
  }
  return;
}



// 00a718f0  hkConvexPieceShape::vf0C

void hkConvexPieceShape::vf0C(ushort *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  int local_218;
  undefined1 local_210 [524];
  
  local_218 = param_2 + -1;
  if (-1 < local_218) {
    do {
      uVar3 = (uint)*param_1;
      iVar1 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x20) + 0x10) + 0x14))
                        (*(undefined4 *)(*(int *)(in_ECX + 0x24) + (uVar3 / 3) * 4),local_210);
      param_1 = param_1 + 1;
      puVar2 = (undefined4 *)(iVar1 + (uVar3 % 3 + 2) * 0x10);
      local_218 = local_218 + -1;
      *param_3 = *puVar2;
      param_3[1] = puVar2[1];
      param_3[2] = puVar2[2];
      param_3[3] = puVar2[3];
      param_3[3] = uVar3 | 0x3f000000;
      param_3 = param_3 + 4;
    } while (-1 < local_218);
  }
  return;
}



// 00a71990  hkShapeContainer::ctor_dtor

void hkShapeContainer::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = param_1;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  in_ECX[3] = 0xf;
  in_ECX[5] = vftable;
  *in_ECX = hkConvexPieceShape::vftable;
  in_ECX[5] = hkConvexPieceShape::vftable;
  return;
}



// 00a719d0  hkConvexPieceShape::vf06

void hkConvexPieceShape::vf06(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  float local_2c;
  
  *param_3 = 3.40282e+38;
  param_3[1] = 3.40282e+38;
  param_3[2] = 3.40282e+38;
  iVar7 = 0;
  param_3[3] = 3.40282e+38;
  param_3[4] = -3.40282e+38;
  param_3[5] = -3.40282e+38;
  param_3[6] = -3.40282e+38;
  param_3[7] = -3.40282e+38;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    iVar8 = 0;
    do {
      fVar1 = *(float *)(*(int *)(in_ECX + 0x18) + iVar8);
      iVar6 = *(int *)(in_ECX + 0x18) + iVar8;
      fVar2 = *(float *)(iVar6 + 4);
      fVar3 = *(float *)(iVar6 + 8);
      fVar4 = param_1[0xc] + fVar3 * param_1[8] + fVar2 * param_1[4] + fVar1 * *param_1;
      fVar5 = param_1[9] * fVar3 + param_1[5] * fVar2 + param_1[1] * fVar1 + param_1[0xd];
      fVar1 = fVar2 * param_1[6] + param_1[2] * fVar1 + param_1[10] * fVar3 + param_1[0xe];
      if (fVar4 <= *param_3) {
        local_2c = fVar4;
      }
      else {
        local_2c = *param_3;
      }
      *param_3 = local_2c;
      if (fVar5 <= param_3[1]) {
        local_2c = fVar5;
      }
      else {
        local_2c = param_3[1];
      }
      param_3[1] = local_2c;
      if (fVar1 <= param_3[2]) {
        local_2c = fVar1;
      }
      else {
        local_2c = param_3[2];
      }
      param_3[2] = local_2c;
      if (0.0 <= param_3[3]) {
        local_2c = 0.0;
      }
      else {
        local_2c = param_3[3];
      }
      param_3[3] = local_2c;
      if (fVar4 < param_3[4]) {
        fVar4 = param_3[4];
      }
      param_3[4] = fVar4;
      if (fVar5 < param_3[5]) {
        fVar5 = param_3[5];
      }
      param_3[5] = fVar5;
      if (fVar1 < param_3[6]) {
        fVar1 = param_3[6];
      }
      param_3[6] = fVar1;
      if (param_3[7] <= 0.0) {
        local_2c = 0.0;
      }
      else {
        local_2c = param_3[7];
      }
      iVar7 = iVar7 + 1;
      param_3[7] = local_2c;
      iVar8 = iVar8 + 0x10;
    } while (iVar7 < *(int *)(in_ECX + 0x1c));
  }
  param_2 = *(float *)(in_ECX + 0x10) + param_2;
  *param_3 = *param_3 - param_2;
  param_3[1] = param_3[1] - param_2;
  param_3[2] = param_3[2] - param_2;
  param_3[3] = param_3[3] - param_2;
  param_3[4] = param_3[4] + param_2;
  param_3[5] = param_3[5] + param_2;
  param_3[6] = param_2 + param_3[6];
  param_3[7] = param_2 + param_3[7];
  return;
}



// 00a71c00  hkConvexPieceShape::vf0B

void hkConvexPieceShape::vf0B(float *param_1,float *param_2)

{
  float fVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int local_230;
  int local_22c;
  float local_228;
  int local_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined1 local_210 [524];
  
  local_228 = -3.40282e+38;
  uVar3 = 0;
  local_230 = 0;
  if (0 < *(int *)(in_ECX + 0x28)) {
    local_22c = 0;
    local_224 = in_ECX;
    do {
      piVar2 = (int *)(**(code **)(*(int *)(*(int *)(local_224 + 0x20) + 0x10) + 0x14))
                                (*(undefined4 *)(*(int *)(local_224 + 0x24) + local_230 * 4),
                                 local_210);
      (**(code **)(*piVar2 + 0x2c))(param_1,&local_228);
      fVar1 = fStack_220 * *param_1 + fStack_21c * param_1[1] + fStack_218 * param_1[2];
      if (local_228 < fVar1) {
        *param_2 = fStack_220;
        param_2[1] = fStack_21c;
        param_2[2] = fStack_218;
        uVar3 = ((int)(((uint)fStack_214 & 0xc0ffffff) + ((int)fStack_214 >> 0x1f & 0xfU)) >> 4) +
                local_22c;
        param_2[3] = fStack_214;
        local_228 = fVar1;
      }
      local_22c = local_22c + 3;
      local_230 = local_230 + 1;
    } while (local_230 < *(int *)(local_224 + 0x28));
  }
  param_2[3] = (float)(uVar3 | 0x3f000000);
  return;
}



// 00a71d20  hkConvexPieceShape::vf07

void hkConvexPieceShape::vf07(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  char *pcVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_222 [5];
  char cStack_21d;
  int local_21c;
  int local_218;
  undefined1 local_211;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcConvxPiece";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  iVar6 = 0;
  local_21c = -1;
  if (0 < *(int *)(in_ECX + 0x28)) {
    do {
      if (*(int *)(param_2 + 0x24) == 0) {
LAB_00a71dbe:
        piVar5 = (int *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x20) + 0x10) + 0x14))
                                  (*(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar6 * 4),auStack_210)
        ;
        (**(code **)(*piVar5 + 0x1c))(auStack_222 + -3,param_2,param_3);
        if (cStack_21d != '\0') {
          local_21c = iVar6;
        }
      }
      else {
        if (*(int *)(in_ECX + 0x20) == 0) {
          local_218 = 0;
        }
        else {
          local_218 = *(int *)(in_ECX + 0x20) + 0x10;
        }
        pcVar4 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))
                                   (&local_211,param_2,*(undefined4 *)(in_ECX + 0x20),local_218,
                                    *(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar6 * 4));
        if (*pcVar4 != '\0') goto LAB_00a71dbe;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x28));
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
  if (local_21c != -1) {
    *(int *)(param_3 + 0x20 + *(int *)(param_3 + 0x40) * 4) = local_21c;
  }
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(bool *)param_1 = local_21c != -1;
  return;
}



// 00a71e60  hkConvexPieceShape::vf03

void hkConvexPieceShape::vf03(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  char *pcVar4;
  int in_ECX;
  int iVar5;
  int *local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int iStack_21c;
  undefined1 auStack_210 [524];
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcConvxPiece";
    uVar2 = rdtsc();
    local_228 = (int *)uVar2;
    puVar1[1] = local_228;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x28)) {
    do {
      if (*(int *)(param_1 + 0x24) == 0) {
LAB_00a71ef0:
        local_228 = (int *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x20) + 0x10) + 0x14))
                                     (*(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar5 * 4),
                                      auStack_210);
        iStack_21c = param_2;
        uStack_220 = *(undefined4 *)(param_2 + 8);
        uStack_224 = iVar5;
        (**(code **)(*local_228 + 0xc))(param_1,&local_228,param_3);
      }
      else {
        if (*(int *)(in_ECX + 0x20) == 0) {
          local_228 = (int *)0x0;
        }
        else {
          local_228 = (int *)(*(int *)(in_ECX + 0x20) + 0x10);
        }
        pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0x24))
                                   ((int)&uStack_224 + 3,param_1,*(undefined4 *)(in_ECX + 0x20),
                                    local_228,*(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar5 * 4));
        if (*pcVar4 != '\0') goto LAB_00a71ef0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x28));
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



// 00a71f80  hkConvexPieceShape::vf00

void hkConvexPieceShape::vf00(void)

{
  vf00();
  return;
}



// 00a71fc0  hkConvexPieceShape::vf00

void hkConvexPieceShape::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = in_ECX + 5;
  }
  *puVar1 = hkShapeContainer::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a72010  Havok::hk_00a72010

int Havok::hk_00a72010(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20 [8];
  
  iVar2 = 0;
  iVar3 = *(int *)(param_3 + 0xc);
  while (iVar1 = iVar3, iVar1 != 0) {
    local_20[iVar2] = param_3;
    iVar2 = iVar2 + 1;
    param_3 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      if (param_2 + -1 <= iVar3) break;
      iVar1 = iVar2 + -1;
      iVar2 = iVar2 + -1;
      *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(local_20[iVar1] + 4);
      iVar3 = iVar3 + 1;
    } while (0 < iVar2);
  }
  *(undefined4 *)(param_1 + iVar3 * 4) = 0xffffffff;
  return iVar3 + 1;
}



// 00a720b0  hkBvTreeStreamAgent::vf02

void hkBvTreeStreamAgent::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::hk_00a8d770(param_1,param_2,param_3,param_4);
  return;
}



// 00a720d0  hkBvTreeStreamAgent::vf03

void hkBvTreeStreamAgent::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::hk_00a8d560(param_1,param_2,param_3,param_4);
  return;
}



// 00a720f0  hkBvTreeStreamAgent::vf04

void hkBvTreeStreamAgent::vf04
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  Havok::hk_00a8d380(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00a72120  hkBvTreeStreamAgent::vf06

void hkBvTreeStreamAgent::vf06(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Havok::hk_00af7690(in_ECX + 0xc,in_ECX[3],in_ECX[2],param_1);
  (**(code **)*in_ECX)(1);
  return;
}



// 00a72150  hkBvTreeStreamAgent::vf08

void hkBvTreeStreamAgent::vf08(undefined4 param_1)

{
  int in_ECX;
  
  Havok::hk_00af6640(in_ECX + 0x30,param_1);
  return;
}



// 00a72170  hkBvTreeStreamAgent::vf09

void hkBvTreeStreamAgent::vf09(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  Havok::hk_00af6700(in_ECX + 0x30,param_1,param_2,param_3);
  return;
}



// 00a721a0  hkBvTreeStreamAgent::vf07

void hkBvTreeStreamAgent::vf07
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int in_ECX;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  piVar1 = (int *)*param_2;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  iVar2 = *piVar1;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  pcVar3 = *(code **)(iVar2 + 0x10);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  uStack_14 = (*pcVar3)();
  uStack_1c = param_1;
  uStack_c = *(undefined4 *)(in_ECX + 8);
  uStack_10 = param_3;
  puStack_18 = param_2;
  uStack_8 = param_4;
  Havok::hk_00af7670(in_ECX + 0x30,&uStack_1c);
  return;
}



// 00a72210  hkBvTreeStreamAgent::vf01

void hkBvTreeStreamAgent::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("BvTreeAgt3",8);
  if (-1 < *(int *)(in_ECX + 0x38)) {
    (**(code **)(*param_1 + 8))
              ("SectorPtrs",8,*(undefined4 *)(in_ECX + 0x30),*(int *)(in_ECX + 0x34) * 4,
               *(int *)(in_ECX + 0x38) * 4);
  }
  Havok::hk_00af7a00((undefined4 *)(in_ECX + 0x30),param_1);
  return;
}



// 00a72270  hkBvTreeStreamAgent::ctor_dtor

void hkBvTreeStreamAgent::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = param_4;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0x80000000;
  in_ECX[3] = *param_3;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[0xb] = 0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  Mem_AllocTlsSlot(in_ECX + 0xc);
  return;
}



// 00a72310  hkBvTreeStreamAgent::vf05

void hkBvTreeStreamAgent::vf05
               (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  LPVOID pvVar9;
  undefined4 uVar10;
  float *pfVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  code *pcVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  float unaff_EDI;
  float fVar20;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float local_340;
  float local_33c;
  float local_338;
  undefined4 local_334;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float local_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  int iStack_2e4;
  float fStack_2e0;
  undefined1 auStack_2dc [4];
  int local_2d8;
  undefined4 *local_2d0;
  undefined4 *local_2cc;
  int local_2c8;
  undefined4 local_2c4;
  undefined1 local_2c0 [80];
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined1 local_260 [52];
  undefined4 uStack_22c;
  int iStack_228;
  int iStack_224;
  undefined4 *local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214 [132];
  
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "LtBvTree3";
    puVar1[3] = "StQueryTree";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 4;
  }
  local_2c4 = *(undefined4 *)(local_2d8 + 8);
  iVar12 = param_1[2];
  local_2d0 = param_1;
  local_2cc = param_2;
  local_2c8 = param_3;
  local_320 = *(float *)(iVar12 + 0x40) - *(float *)(iVar12 + 0x50);
  iVar2 = param_2[2];
  local_31c = *(float *)(iVar12 + 0x44) - *(float *)(iVar12 + 0x54);
  local_318 = *(float *)(iVar12 + 0x48) - *(float *)(iVar12 + 0x58);
  local_314 = *(float *)(iVar12 + 0x4c) - *(float *)(iVar12 + 0x5c);
  local_36c = *(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x44);
  local_368 = *(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0x48);
  local_364 = *(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x4c);
  fVar20 = *(float *)(param_3 + 0x28) * *(float *)(iVar12 + 0x5c);
  local_304 = *(float *)(param_3 + 0x28) * *(float *)(iVar2 + 0x5c);
  local_270 = fVar20 * local_320 + local_304 * (*(float *)(iVar2 + 0x50) - *(float *)(iVar2 + 0x40))
  ;
  local_26c = local_36c * local_304 + local_31c * fVar20;
  local_268 = local_368 * local_304 + local_318 * fVar20;
  local_264 = local_304 * *(float *)(iVar2 + 0x9c) * *(float *)(iVar2 + 0xa0) +
              *(float *)(iVar12 + 0xa0) * *(float *)(iVar12 + 0x9c) * fVar20;
  FUN_00b3d020(iVar12,iVar2);
  local_220 = local_214;
  local_218 = 0x80000080;
  local_214[0] = 0xffffffff;
  local_21c = 1;
  Matrix_ComputeNegatedRotation(local_2c0);
  pfVar11 = (float *)param_2[2];
  iVar12 = param_1[2];
  local_340 = local_270 * *pfVar11 + local_26c * pfVar11[1] + local_268 * pfVar11[2];
  local_33c = pfVar11[6] * local_268 + pfVar11[5] * local_26c + pfVar11[4] * local_270;
  local_338 = local_270 * pfVar11[8] + pfVar11[9] * local_26c + pfVar11[10] * local_268;
  local_334 = 0;
  if (*(char *)(*(int *)(param_3 + 0x30) + 0x10) == '\0') {
    local_324 = *(float *)(param_3 + 4) * 0.5;
    (**(code **)(*(int *)*param_1 + 0x18))(local_260,local_324,&local_360);
    fStack_32c = fStack_35c - local_36c;
    fStack_328 = fStack_358 - local_368;
    local_324 = fStack_354 - local_364;
    local_320 = fStack_350 - local_360;
  }
  else {
    local_304 = *(float *)(param_3 + 4) * 0.5 +
                (*(float *)(iVar12 + 0x9c) + pfVar11[0x27]) * *(float *)(iVar12 + 0xa0) +
                pfVar11[0x27] * pfVar11[0x27] * pfVar11[0x28];
    (**(code **)(*(int *)*param_1 + 0x18))(local_260,local_304,&local_360);
    pfVar3 = (float *)param_2[2];
    fStack_330 = *(float *)(param_3 + 4) * 0.5 + *(float *)(iVar12 + 0xa0) + unaff_EDI;
    fVar20 = *(float *)(iVar12 + 0x50) - pfVar3[0xc];
    fStack_310 = *(float *)(iVar12 + 0x54) - pfVar3[0xd];
    fStack_2e0 = *(float *)(iVar12 + 0x58) - pfVar3[0xe];
    fVar5 = fVar20 * *pfVar3 + fStack_310 * pfVar3[1] + fStack_2e0 * pfVar3[2];
    fVar6 = pfVar3[6] * fStack_2e0 + pfVar3[4] * fVar20 + pfVar3[5] * fStack_310;
    fVar20 = fVar20 * pfVar3[8] + pfVar3[9] * fStack_310 + pfVar3[10] * fStack_2e0;
    if (local_36c <= fVar5 - fStack_330) {
      local_36c = fVar5 - fStack_330;
    }
    if (local_368 <= fVar6 - fStack_330) {
      local_368 = fVar6 - fStack_330;
    }
    if (local_364 <= fVar20 - fStack_330) {
      local_364 = fVar20 - fStack_330;
    }
    if (local_360 <= 0.0 - fStack_330) {
      local_360 = 0.0 - fStack_330;
    }
    if (fStack_330 + fVar5 <= fStack_35c) {
      fStack_35c = fStack_330 + fVar5;
    }
    if (fVar6 + fStack_330 <= fStack_358) {
      fStack_358 = fVar6 + fStack_330;
    }
    if (fVar20 + fStack_330 <= fStack_354) {
      fStack_354 = fVar20 + fStack_330;
    }
    if (fStack_330 + 0.0 <= fStack_350) {
      fStack_350 = fStack_330 + 0.0;
    }
    fStack_32c = fStack_35c - local_36c;
    fStack_328 = fStack_358 - local_368;
    local_324 = fStack_354 - local_364;
    local_320 = fStack_350 - local_360;
    if (0.0 < pfVar11[0x27]) {
      fStack_330 = pfVar11[0x17] * *(float *)(param_3 + 0x28);
      fStack_34c = fStack_34c +
                   fStack_330 *
                   ((fVar6 - pfVar11[0x21]) * pfVar11[0x26] -
                   (fVar20 - pfVar11[0x22]) * pfVar11[0x25]);
      fStack_348 = ((fVar20 - pfVar11[0x22]) * pfVar11[0x24] -
                   (fVar5 - pfVar11[0x20]) * pfVar11[0x26]) * fStack_330 + fStack_348;
      fStack_344 = ((fVar5 - pfVar11[0x20]) * pfVar11[0x25] -
                   pfVar11[0x24] * (fVar6 - pfVar11[0x21])) * fStack_330 + fStack_344;
      local_340 = fStack_330 * 0.0 + 0.0;
    }
    if (fStack_34c <= 0.0) {
      fStack_2fc = fStack_34c;
    }
    else {
      fStack_2fc = 0.0;
    }
    if (fStack_348 <= 0.0) {
      fStack_2f8 = fStack_348;
    }
    else {
      fStack_2f8 = 0.0;
    }
    if (fStack_344 <= 0.0) {
      fStack_2f4 = fStack_344;
    }
    else {
      fStack_2f4 = 0.0;
    }
    if (local_340 <= 0.0) {
      fStack_2f0 = local_340;
    }
    else {
      fStack_2f0 = 0.0;
    }
    if (0.0 <= fStack_34c) {
      fStack_30c = fStack_34c;
    }
    else {
      fStack_30c = 0.0;
    }
    if (0.0 <= fStack_348) {
      fStack_308 = fStack_348;
    }
    else {
      fStack_308 = 0.0;
    }
    if (0.0 <= fStack_344) {
      local_304 = fStack_344;
    }
    else {
      local_304 = 0.0;
    }
    if (0.0 <= local_340) {
      fStack_300 = local_340;
    }
    else {
      fStack_300 = 0.0;
    }
    local_36c = fStack_2fc + local_36c;
    local_368 = fStack_2f8 + local_368;
    local_364 = fStack_2f4 + local_364;
    local_360 = fStack_2f0 + local_360;
    fStack_35c = fStack_30c + fStack_35c;
    fStack_358 = fStack_308 + fStack_358;
    fStack_354 = fStack_354 + local_304;
    fStack_350 = fStack_300 + fStack_350;
  }
  pfVar11 = (float *)(iStack_2e4 + 0x10);
  if (pfVar11 == (float *)0x0) {
LAB_00a72f3b:
    (**(code **)(*(int *)*param_2 + 0x28))(&local_36c,&uStack_22c);
    bVar8 = false;
  }
  else {
    fVar20 = *pfVar11;
    if ((NAN(fVar20) || NAN(local_36c)) || fVar20 < local_36c == (fVar20 == local_36c)) {
      bVar18 = 0;
    }
    else {
      bVar18 = 8;
    }
    fVar20 = *(float *)(iStack_2e4 + 0x14);
    if ((NAN(fVar20) || NAN(local_368)) || fVar20 < local_368 == (fVar20 == local_368)) {
      bVar16 = 0;
    }
    else {
      bVar16 = 4;
    }
    if (local_364 < *(float *)(iStack_2e4 + 0x18)) {
      bVar13 = 0;
    }
    else {
      bVar13 = 2;
    }
    if (*(float *)(iStack_2e4 + 0x20) < fStack_35c) {
      bVar19 = 0;
    }
    else {
      bVar19 = 8;
    }
    if (*(float *)(iStack_2e4 + 0x24) < fStack_358) {
      bVar17 = 0;
    }
    else {
      bVar17 = 4;
    }
    if (*(float *)(iStack_2e4 + 0x28) < fStack_354) {
      bVar14 = 0;
    }
    else {
      bVar14 = 2;
    }
    if ((byte)((bVar14 | bVar17 | bVar19) & (bVar13 | bVar16 | bVar18)) != 0xe) {
      if (fStack_34c <= 0.0) {
        fVar20 = fStack_34c;
      }
      else {
        fVar20 = 0.0;
      }
      if (fStack_348 <= 0.0) {
        fVar5 = fStack_348;
      }
      else {
        fVar5 = 0.0;
      }
      if (fStack_344 <= 0.0) {
        fVar6 = fStack_344;
      }
      else {
        fVar6 = 0.0;
      }
      if (local_340 <= 0.0) {
        fVar7 = local_340;
      }
      else {
        fVar7 = 0.0;
      }
      fStack_30c = fStack_34c;
      if (fStack_34c < 0.0) {
        fStack_30c = 0.0;
      }
      fStack_308 = fStack_348;
      if (fStack_348 < 0.0) {
        fStack_308 = 0.0;
      }
      local_304 = fStack_344;
      if (fStack_344 < 0.0) {
        local_304 = 0.0;
      }
      if (0.0 <= local_340) {
        fStack_300 = local_340;
      }
      else {
        fStack_300 = 0.0;
      }
      fStack_330 = *(float *)(param_3 + 4) * 0.5;
      fStack_34c = fStack_30c * -2.0;
      fStack_348 = fStack_308 * -2.0;
      fStack_344 = local_304 * -2.0;
      local_340 = fStack_300 * -2.0;
      fStack_32c = fStack_32c * 0.4;
      fStack_328 = fStack_328 * 0.4;
      local_324 = local_324 * 0.4;
      local_320 = local_320 * 0.4;
      fStack_2fc = fVar20 * -2.0;
      if (fStack_32c <= fVar20 * -2.0) {
        fStack_2fc = fStack_32c;
      }
      fStack_2f8 = fVar5 * -2.0;
      if (fStack_328 <= fVar5 * -2.0) {
        fStack_2f8 = fStack_328;
      }
      fStack_2f4 = fVar6 * -2.0;
      if (local_324 <= fVar6 * -2.0) {
        fStack_2f4 = local_324;
      }
      fStack_2f0 = fVar7 * -2.0;
      if (local_320 <= fVar7 * -2.0) {
        fStack_2f0 = local_320;
      }
      fStack_32c = -fStack_32c;
      fStack_328 = -fStack_328;
      local_324 = -local_324;
      local_320 = -local_320;
      if (fStack_34c <= fStack_32c) {
        fStack_34c = fStack_32c;
      }
      if (fStack_348 <= fStack_328) {
        fStack_348 = fStack_328;
      }
      if (fStack_344 <= local_324) {
        fStack_344 = local_324;
      }
      if (local_340 <= local_320) {
        local_340 = local_320;
      }
      local_36c = fStack_34c + (local_36c - fStack_330);
      local_368 = fStack_348 + (local_368 - fStack_330);
      local_364 = fStack_344 + (local_364 - fStack_330);
      local_360 = local_340 + (local_360 - fStack_330);
      fStack_35c = fStack_2fc + fStack_35c + fStack_330;
      fStack_358 = fStack_2f8 + fStack_358 + fStack_330;
      fStack_354 = fStack_2f4 + fStack_354 + fStack_330;
      fStack_350 = fStack_2f0 + fStack_330 + fStack_350;
      *pfVar11 = local_36c;
      *(float *)(iStack_2e4 + 0x14) = local_368;
      *(float *)(iStack_2e4 + 0x18) = local_364;
      *(float *)(iStack_2e4 + 0x1c) = local_360;
      *(float *)(iStack_2e4 + 0x20) = fStack_35c;
      *(float *)(iStack_2e4 + 0x24) = fStack_358;
      *(float *)(iStack_2e4 + 0x28) = fStack_354;
      *(float *)(iStack_2e4 + 0x2c) = fStack_350;
      goto LAB_00a72f3b;
    }
    bVar8 = true;
  }
  pcVar15 = TlsGetValue_exref;
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "StNarrow";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  if (bVar8) {
    uVar10 = (**(code **)(*(int *)*param_2 + 0x10))();
    FUN_00af7e00(iStack_2e4 + 0x30,0,auStack_2dc,uVar10,0,0,param_4);
  }
  else {
    iVar12 = *(int *)(DAT_0195b8e4 + 0x28) + *(int *)(DAT_0195b8e4 + 0x14);
    if (iVar12 < *(int *)(DAT_0195b8e4 + 8)) {
      iVar12 = *(int *)(DAT_0195b8e4 + 8) - iVar12;
    }
    else {
      iVar12 = 0;
    }
    if (iVar12 < ((((int)(iStack_228 + (iStack_228 >> 0x1f & 3U)) >> 2) -
                  *(int *)(iStack_2e4 + 0x34)) + 1) * 0x200) {
      *(undefined4 *)(DAT_0195b8e4 + 4) = 1;
      if (iStack_224 < 0) {
        return;
      }
      TlsGetValue(DAT_0195b754);
      goto LAB_00a730d5;
    }
    fStack_330 = (float)((uint)fStack_330 & 0xffffff00);
    if (1 < iStack_228) {
      Sort_QuickSortDwords(uStack_22c,0,iStack_228 + -1,fStack_330);
    }
    uVar10 = (**(code **)(*(int *)*param_2 + 0x10))();
    FUN_00af7e00(iStack_2e4 + 0x30,0,auStack_2dc,uVar10,uStack_22c,iStack_228,param_4);
    pcVar15 = TlsGetValue_exref;
  }
  iVar12 = (*pcVar15)(DAT_0195b8f8);
  puVar1 = *(undefined4 **)(iVar12 + 4);
  if (puVar1 < *(undefined4 **)(iVar12 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)(iVar12 + 4) = puVar1 + 3;
  }
  if (iStack_228 < 0) {
    return;
  }
  (*pcVar15)(DAT_0195b754);
  iStack_224 = iStack_228;
LAB_00a730d5:
  Pool_FreeBlock(uStack_22c,iStack_224 * 4,0x15);
  return;
}



// 00a73100  hkSymmetricAgent<hkBvTreeStreamAgent>::ctor_dtor

undefined4 *
hkSymmetricAgent<hkBvTreeStreamAgent>::ctor_dtor
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_0195b754);
    puVar2 = (undefined4 *)Alloc_FreeSized(0x40,0x1d);
    *(undefined2 *)(puVar2 + 1) = 0x40;
    hkBvTreeStreamAgent::ctor_dtor(param_2,param_1,param_3,0);
    *puVar2 = vftable;
    return puVar2;
  }
  iVar1 = (**(code **)(**(int **)(param_3 + 0xc) + 8))(param_1,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      TlsGetValue(DAT_0195b754);
      iVar1 = Alloc_FreeSized(0x38,0x1d);
      *(undefined2 *)(iVar1 + 4) = 0x38;
      puVar2 = (undefined4 *)hkShapeCollectionAgent::ctor_dtor(param_1,param_2,param_3,param_4);
      return puVar2;
    }
    if (iVar1 != 2) {
      return (undefined4 *)0x0;
    }
  }
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x40,0x1d);
  *(undefined2 *)(iVar1 + 4) = 0x40;
  puVar2 = (undefined4 *)hkBvTreeStreamAgent::ctor_dtor(param_1,param_2,param_3,param_4);
  return puVar2;
}



// 00a73230  Collision_RegisterAgentCollectors

/* AI name (med): Registers Havok agent flip collector callbacks */

void Collision_RegisterAgentCollectors(void)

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
  Physics_AddCollectorEntries(&local_14,0x13,1);
  local_14 = &LAB_00a722d0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,1,0x13);
  return;
}



// 00a732c0  Havok_RegisterFlipAgents

/* AI name (high): registers symmetric agent flip collectors for body pair */

void Havok_RegisterFlipAgents(void)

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
  Physics_AddCollectorEntries(&local_14,0x13,0x14);
  local_14 = &LAB_00a722d0;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x14,0x13);
  return;
}



// 00a73450  Havok_RegisterSymmetricFlipAgents

/* AI guess (low): Obj_ProcessAfter - Processes object after helper
   AI name (med): registers symmetric flip collectors for agent pairs */

void Havok_RegisterSymmetricFlipAgents(void)

{
  code *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = (code *)&LAB_00a73350;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x13,0x11);
  local_14 = hkSymmetricAgent<hkBvTreeStreamAgent>::ctor_dtor;
  local_10 = Havok::hk_00a8d770;
  local_c = Havok::hk_00a8d560;
  local_8 = Havok::hk_00a8d380;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x11,0x13);
  return;
}



// 00a73680  hkCollisionAgent::vf07

void hkCollisionAgent::vf07(void)

{
  return;
}



// 00a73740  Xform_BlendPair

/* AI name (med): blends two transform records by weight */

void Xform_BlendPair(int param_1,int param_2,float param_3,float *param_4)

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
  
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x54);
  fVar3 = *(float *)(param_1 + 0x48);
  fVar4 = *(float *)(param_1 + 0x58);
  fVar5 = *(float *)(param_1 + 0x4c);
  fVar6 = *(float *)(param_1 + 0x5c);
  fVar7 = *(float *)(param_2 + 0x54);
  fVar8 = *(float *)(param_2 + 0x44);
  fVar9 = *(float *)(param_2 + 0x58);
  fVar10 = *(float *)(param_2 + 0x48);
  fVar11 = *(float *)(param_2 + 0x5c);
  fVar12 = *(float *)(param_2 + 0x4c);
  fVar13 = param_3 * *(float *)(param_1 + 0x5c);
  param_3 = param_3 * *(float *)(param_2 + 0x5c);
  *param_4 = param_3 * (*(float *)(param_2 + 0x50) - *(float *)(param_2 + 0x40)) +
             fVar13 * (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x50));
  param_4[1] = (fVar7 - fVar8) * param_3 + (fVar1 - fVar2) * fVar13;
  param_4[2] = (fVar9 - fVar10) * param_3 + (fVar3 - fVar4) * fVar13;
  param_4[3] = (fVar11 - fVar12) * param_3 + (fVar5 - fVar6) * fVar13;
  param_4[3] = param_3 * *(float *)(param_2 + 0x9c) * *(float *)(param_2 + 0xa0) +
               *(float *)(param_1 + 0xa0) * *(float *)(param_1 + 0x9c) * fVar13;
  return;
}



// 00a73860  hkSymmetricAgentFlipBodyCollector::ctor_dtor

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



// 00a738a0  hkSymmetricAgentFlipCollector::ctor_dtor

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



// 00a738e0  hkSymmetricAgentFlipCastCollector::ctor_dtor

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
    Havok::hk_00a8d380(param_2,param_1,local_50,&local_b0,0);
    return;
  }
  local_80 = vftable;
  local_7c = 0x7f7fffee;
  local_70 = param_3[8];
  local_6c = param_3[9];
  local_68 = param_3[10];
  local_64 = param_3[0xb];
  local_60 = param_5;
  Havok::hk_00a8d380(param_2,param_1,local_50,&local_b0,&local_80);
  return;
}



// 00a73aa0  Sort_QuickSortDwords

/* AI guess (low): Unk_NoCallStruct - Structural, no calls
   AI name (med): recursive quicksort partition over dword array */

void Sort_QuickSortDwords(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  do {
    uVar1 = *(uint *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar4 = param_3;
    iVar5 = param_2;
    do {
      uVar2 = *(uint *)(param_1 + iVar5 * 4);
      while (uVar2 < uVar1) {
        iVar5 = iVar5 + 1;
        uVar2 = *(uint *)(param_1 + iVar5 * 4);
      }
      uVar2 = *(uint *)(param_1 + iVar4 * 4);
      while (uVar1 < uVar2) {
        iVar4 = iVar4 + -1;
        uVar2 = *(uint *)(param_1 + iVar4 * 4);
      }
      if (iVar4 < iVar5) break;
      if (iVar4 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar4 * 4);
        *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar4);
    if (param_2 < iVar4) {
      Sort_QuickSortDwords(param_1,param_2,iVar4,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}



// 00a73b80  hkCollisionAgent::vf00

void hkCollisionAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a73c00  hkSymmetricAgentFlipCollector::vf00

void hkSymmetricAgentFlipCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkCdPointCollector::vftable;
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



// 00a73c90  hkSymmetricAgentFlipCastCollector::vf00

void hkSymmetricAgentFlipCastCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkCdPointCollector::vftable;
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x5c)) {
      FUN_00a49bd0(4,0);
    }
    *(int *)((int)pvVar1 + 0x5c) = *(int *)((int)pvVar1 + 0x5c) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x58);
    *(undefined4 **)((int)pvVar1 + 0x58) = in_ECX;
  }
  return;
}



// 00a73d20  hkSymmetricAgentFlipBodyCollector::vf00

void hkSymmetricAgentFlipBodyCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkCdBodyPairCollector::vftable;
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x4c)) {
      FUN_00a49bd0(2,0);
    }
    *(int *)((int)pvVar1 + 0x4c) = *(int *)((int)pvVar1 + 0x4c) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x48);
    *(undefined4 **)((int)pvVar1 + 0x48) = in_ECX;
  }
  return;
}



// 00a73d70  Collision_ProjectHull

/* AI guess (low): Collision_ProjectHull - Projects hull extents along axis, updates min and max
   AI name (med): projects hull extents along axis, updates min and max */

undefined4
Collision_ProjectHull
          (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float *param_4,int param_5,
          float *param_6,undefined4 param_7)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  float unaff_ESI;
  byte bVar14;
  byte bVar15;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  pfVar2 = (float *)param_2[2];
  local_8c = *param_4;
  local_88 = param_4[2];
  iVar3 = param_1[2];
  local_80 = local_8c * *pfVar2 + param_4[1] * pfVar2[1] + local_88 * pfVar2[2];
  if (*(char *)(*(int *)(param_5 + 0x30) + 0x10) == '\0') {
    local_84 = *(float *)(param_5 + 4) * 0.5;
    (**(code **)(*(int *)*param_1 + 0x18))(param_3,local_84,&local_30);
    fStack_4c = fStack_2c - fStack_3c;
    fStack_48 = fStack_28 - fStack_38;
    fStack_44 = fStack_24 - fStack_34;
    fStack_40 = fStack_20 - local_30;
  }
  else {
    local_88 = *(float *)(param_5 + 4) * 0.5 +
               (*(float *)(iVar3 + 0x9c) + pfVar2[0x27]) * *(float *)(iVar3 + 0xa0) +
               pfVar2[0x27] * pfVar2[0x27] * pfVar2[0x28];
    (**(code **)(*(int *)*param_1 + 0x18))(param_3,local_88,&local_30);
    pfVar4 = (float *)param_2[2];
    fVar1 = *(float *)(param_5 + 4) * 0.5 + *(float *)(iVar3 + 0xa0) + unaff_ESI;
    fVar5 = *(float *)(iVar3 + 0x50) - pfVar4[0xc];
    fVar6 = *(float *)(iVar3 + 0x54) - pfVar4[0xd];
    fVar7 = *(float *)(iVar3 + 0x58) - pfVar4[0xe];
    fVar8 = fVar5 * *pfVar4 + fVar6 * pfVar4[1] + fVar7 * pfVar4[2];
    fVar9 = pfVar4[6] * fVar7 + pfVar4[4] * fVar5 + pfVar4[5] * fVar6;
    fVar5 = fVar5 * pfVar4[8] + pfVar4[9] * fVar6 + pfVar4[10] * fVar7;
    if (fStack_3c <= fVar8 - fVar1) {
      fStack_3c = fVar8 - fVar1;
    }
    if (fStack_38 <= fVar9 - fVar1) {
      fStack_38 = fVar9 - fVar1;
    }
    if (fStack_34 <= fVar5 - fVar1) {
      fStack_34 = fVar5 - fVar1;
    }
    if (local_30 <= 0.0 - fVar1) {
      local_30 = 0.0 - fVar1;
    }
    if (fVar1 + fVar8 <= fStack_2c) {
      fStack_2c = fVar1 + fVar8;
    }
    if (fVar9 + fVar1 <= fStack_28) {
      fStack_28 = fVar9 + fVar1;
    }
    if (fVar5 + fVar1 <= fStack_24) {
      fStack_24 = fVar5 + fVar1;
    }
    if (fVar1 + 0.0 <= fStack_20) {
      fStack_20 = fVar1 + 0.0;
    }
    fStack_4c = fStack_2c - fStack_3c;
    fStack_48 = fStack_28 - fStack_38;
    fStack_44 = fStack_24 - fStack_34;
    fStack_40 = fStack_20 - local_30;
    if (0.0 < pfVar2[0x27]) {
      fVar1 = pfVar2[0x17] * *(float *)(param_5 + 0x28);
      local_8c = local_8c +
                 fVar1 * ((fVar9 - pfVar2[0x21]) * pfVar2[0x26] -
                         (fVar5 - pfVar2[0x22]) * pfVar2[0x25]);
      local_88 = (pfVar2[0x24] * (fVar5 - pfVar2[0x22]) - (fVar8 - pfVar2[0x20]) * pfVar2[0x26]) *
                 fVar1 + local_88;
      local_84 = (pfVar2[0x25] * (fVar8 - pfVar2[0x20]) - (fVar9 - pfVar2[0x21]) * pfVar2[0x24]) *
                 fVar1 + local_84;
      local_80 = fVar1 * 0.0 + 0.0;
    }
    if (local_8c <= 0.0) {
      local_7c = local_8c;
    }
    else {
      local_7c = 0.0;
    }
    if (local_88 <= 0.0) {
      local_78 = local_88;
    }
    else {
      local_78 = 0.0;
    }
    if (local_84 <= 0.0) {
      local_74 = local_84;
    }
    else {
      local_74 = 0.0;
    }
    if (local_80 <= 0.0) {
      fStack_70 = local_80;
    }
    else {
      fStack_70 = 0.0;
    }
    if (0.0 <= local_8c) {
      fStack_6c = local_8c;
    }
    else {
      fStack_6c = 0.0;
    }
    if (0.0 <= local_88) {
      fStack_68 = local_88;
    }
    else {
      fStack_68 = 0.0;
    }
    if (0.0 <= local_84) {
      fStack_64 = local_84;
    }
    else {
      fStack_64 = 0.0;
    }
    if (0.0 <= local_80) {
      fVar1 = local_80;
    }
    else {
      fVar1 = 0.0;
    }
    fStack_3c = local_7c + fStack_3c;
    fStack_38 = local_78 + fStack_38;
    fStack_34 = local_74 + fStack_34;
    local_30 = fStack_70 + local_30;
    fStack_2c = fStack_6c + fStack_2c;
    fStack_28 = fStack_68 + fStack_28;
    fStack_24 = fStack_64 + fStack_24;
    fStack_20 = fVar1 + fStack_20;
  }
  if (param_6 != (float *)0x0) {
    fVar1 = *param_6;
    if ((NAN(fVar1) || NAN(fStack_3c)) || fVar1 < fStack_3c == (fVar1 == fStack_3c)) {
      bVar14 = 0;
    }
    else {
      bVar14 = 8;
    }
    fVar1 = param_6[1];
    if ((NAN(fVar1) || NAN(fStack_38)) || fVar1 < fStack_38 == (fVar1 == fStack_38)) {
      bVar12 = 0;
    }
    else {
      bVar12 = 4;
    }
    if (fStack_34 < param_6[2]) {
      bVar10 = 0;
    }
    else {
      bVar10 = 2;
    }
    if (param_6[4] < fStack_2c) {
      bVar15 = 0;
    }
    else {
      bVar15 = 8;
    }
    if (param_6[5] < fStack_28) {
      bVar13 = 0;
    }
    else {
      bVar13 = 4;
    }
    if (param_6[6] < fStack_24) {
      bVar11 = 0;
    }
    else {
      bVar11 = 2;
    }
    if ((byte)((bVar11 | bVar13 | bVar15) & (bVar10 | bVar12 | bVar14)) == 0xe) {
      return 1;
    }
    if (local_8c <= 0.0) {
      fStack_5c = local_8c;
    }
    else {
      fStack_5c = 0.0;
    }
    if (local_88 <= 0.0) {
      fVar1 = local_88;
    }
    else {
      fVar1 = 0.0;
    }
    if (local_84 <= 0.0) {
      fVar5 = local_84;
    }
    else {
      fVar5 = 0.0;
    }
    if (local_80 <= 0.0) {
      fVar6 = local_80;
    }
    else {
      fVar6 = 0.0;
    }
    if (local_8c < 0.0) {
      local_8c = 0.0;
    }
    if (local_88 < 0.0) {
      local_88 = 0.0;
    }
    if (local_84 < 0.0) {
      local_84 = 0.0;
    }
    if (local_80 < 0.0) {
      local_80 = 0.0;
    }
    fVar7 = *(float *)(param_5 + 4) * 0.5;
    local_8c = local_8c * -2.0;
    local_88 = local_88 * -2.0;
    local_84 = local_84 * -2.0;
    local_80 = local_80 * -2.0;
    fStack_4c = fStack_4c * 0.4;
    fStack_48 = fStack_48 * 0.4;
    fStack_44 = fStack_44 * 0.4;
    fStack_40 = fStack_40 * 0.4;
    local_7c = fStack_5c * -2.0;
    if (fStack_4c <= fStack_5c * -2.0) {
      local_7c = fStack_4c;
    }
    local_78 = fVar1 * -2.0;
    if (fStack_48 <= fVar1 * -2.0) {
      local_78 = fStack_48;
    }
    local_74 = fVar5 * -2.0;
    if (fStack_44 <= fVar5 * -2.0) {
      local_74 = fStack_44;
    }
    fStack_70 = fVar6 * -2.0;
    if (fStack_40 <= fVar6 * -2.0) {
      fStack_70 = fStack_40;
    }
    if (local_8c <= -fStack_4c) {
      local_8c = -fStack_4c;
    }
    if (local_88 <= -fStack_48) {
      local_88 = -fStack_48;
    }
    if (local_84 <= -fStack_44) {
      local_84 = -fStack_44;
    }
    if (local_80 <= -fStack_40) {
      local_80 = -fStack_40;
    }
    fStack_3c = local_8c + (fStack_3c - fVar7);
    fStack_38 = local_88 + (fStack_38 - fVar7);
    fStack_34 = local_84 + (fStack_34 - fVar7);
    local_30 = local_80 + (local_30 - fVar7);
    fStack_2c = local_7c + fStack_2c + fVar7;
    fStack_28 = local_78 + fStack_28 + fVar7;
    fStack_24 = local_74 + fStack_24 + fVar7;
    fStack_20 = fStack_70 + fVar7 + fStack_20;
    *param_6 = fStack_3c;
    param_6[1] = fStack_38;
    param_6[2] = fStack_34;
    param_6[3] = local_30;
    param_6[4] = fStack_2c;
    param_6[5] = fStack_28;
    param_6[6] = fStack_24;
    param_6[7] = fStack_20;
  }
  (**(code **)(*(int *)*param_2 + 0x28))(&fStack_3c,param_7);
  return 0;
}



// 00a74950  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeStreamAgent::vftable;
  iVar1 = in_ECX[0xe];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xc],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a749a0  hkBvTreeStreamAgent::vf00

void hkBvTreeStreamAgent::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  iVar1 = in_ECX[0xe];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xc],iVar1 * 4,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a74a10  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeStreamAgent::vftable;
  iVar1 = in_ECX[0xe];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xc],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a74a60  hkBaseObject::ctor_dtor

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



// 00a74ae0  Havok::hk_00a74ae0

void Havok::hk_00a74ae0(float *param_1)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = param_1[7];
  *in_ECX = *param_1 + fVar1 * param_1[4];
  in_ECX[1] = param_1[5] * fVar1 + param_1[1];
  in_ECX[2] = param_1[6] * fVar1 + param_1[2];
  in_ECX[3] = fVar1 * param_1[7] + param_1[3];
  in_ECX[4] = -param_1[4];
  in_ECX[5] = -param_1[5];
  in_ECX[6] = -param_1[6];
  in_ECX[7] = param_1[7];
  return;
}



// 00a74b50  Table_SwapEntryFields

/* AI guess (low): Table_SwapEntryFields - swaps byte and word fields between table entries
   AI name (med): swaps byte and word fields between table entries */

void Table_SwapEntryFields(void)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 *in_ECX;
  
  uVar2 = *(undefined1 *)(in_ECX + 5);
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)((int)in_ECX + 0xb);
  bVar3 = *(byte *)((int)in_ECX + 9);
  *(undefined1 *)((int)in_ECX + 0xb) = uVar2;
  bVar4 = *(byte *)(in_ECX + 4);
  *(byte *)(in_ECX + 4) = bVar3;
  *(byte *)((int)in_ECX + 9) = bVar4;
  iVar1 = (bVar3 - 1) + (uint)bVar4;
  uVar5 = *in_ECX;
  *in_ECX = in_ECX[iVar1];
  in_ECX[iVar1] = uVar5;
  if ((*(byte *)(in_ECX + 4) & *(byte *)((int)in_ECX + 9)) == 2) {
    uVar5 = in_ECX[1];
    in_ECX[1] = in_ECX[2];
    in_ECX[2] = uVar5;
  }
  return;
}



// 00a74bd0  hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf02

void hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf02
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



// 00a74c10  hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf03

void hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf03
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



// 00a74c50  hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf07

void hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf07
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkBvTreeStreamAgent::vf07(param_2,param_1,param_3,param_4);
  return;
}



// 00a74c70  hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf05

void hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf05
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
  hkBvTreeStreamAgent::vf05(param_2,param_1,param_3,param_4);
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



// 00a74e10  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf07

void hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf07
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hkShapeCollectionAgent::vf07(param_2,param_1,param_3,param_4);
  return;
}



// 00a74e30  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf02

void hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = hkSymmetricAgentFlipBodyCollector::vftable;
  hkShapeCollectionAgent::vf02(param_2,param_1,param_3,&local_c);
  return;
}



// 00a74e70  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf03

void hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf03
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0x7f7fffee;
  local_c = hkSymmetricAgentFlipCollector::vftable;
  hkShapeCollectionAgent::vf03(param_2,param_1,param_3,&local_c);
  return;
}



// 00a74eb0  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf05

void hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf05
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
  hkShapeCollectionAgent::vf05(param_2,param_1,param_3,param_4);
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



// 00a75020  hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf00

void hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeStreamAgent::vftable;
  iVar1 = in_ECX[0xe];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xc],iVar1 * 4,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a750c0  hkSymmetricAgent<hkBvTreeStreamAgent>::vf04

void hkSymmetricAgent<hkBvTreeStreamAgent>::vf04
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



// 00a751c0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeStreamAgent::vftable;
  iVar1 = in_ECX[0xe];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xc],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00a75210  hkSymmetricAgent<hkBvTreeStreamAgent>::vf00

void hkSymmetricAgent<hkBvTreeStreamAgent>::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkBvTreeStreamAgent::vftable;
  iVar1 = in_ECX[0xe];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xc],iVar1 * 4,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a75280  hkBaseObject::ctor_dtor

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



// 00a752c0  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf00

void hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf00(byte param_1)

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



// 00a75360  hkSymmetricAgent<hkShapeCollectionAgent>::vf04

void hkSymmetricAgent<hkShapeCollectionAgent>::vf04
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
  hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf04
            (param_2,param_1,local_50,&local_b0,pppuVar4);
  return;
}



// 00a75450  hkBaseObject::ctor_dtor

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



// 00a75490  hkSymmetricAgent<hkShapeCollectionAgent>::vf00

void hkSymmetricAgent<hkShapeCollectionAgent>::vf00(byte param_1)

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



// 00a755f0  hkMultiRayConvexAgent::vf06

void hkMultiRayConvexAgent::vf06(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  iVar2 = in_ECX[4];
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      sVar1 = *(short *)(in_ECX[3] + iVar3 * 2);
      if (sVar1 != -1) {
        (**(code **)(*(int *)in_ECX[2] + 0x10))(sVar1,param_1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  (**(code **)*in_ECX)(1);
  return;
}



// 00a75640  hkMultiRayConvexAgent::vf03

void hkMultiRayConvexAgent::vf03(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  float *pfVar10;
  int local_128;
  char local_121;
  float local_120;
  float local_11c;
  float local_118;
  int *local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int *local_70;
  undefined4 *local_6c;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = "TtmultiRay-cvx";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  local_114 = (int *)*param_2;
  iVar5 = *param_1;
  FUN_00b3d020(param_2[2],param_1[2]);
  local_128 = *(int *)(iVar5 + 0x14);
  pfVar10 = *(float **)(iVar5 + 0x10);
  local_6c = param_2;
  local_70 = param_1;
  local_f0 = 0;
  local_ec = 0;
  if (0 < local_128) {
    pfVar9 = pfVar10 + 6;
    do {
      local_50 = 1.0;
      local_4c = 0xffffffff;
      fVar1 = *pfVar10;
      local_20 = 0;
      local_40 = 0xffffffff;
      fVar2 = pfVar9[-5];
      fVar3 = pfVar9[-4];
      local_110 = fVar2 * local_d0 + fVar1 * local_e0 + fVar3 * local_c0 + local_b0;
      local_10c = local_ac + local_bc * fVar3 + local_dc * fVar1 + local_cc * fVar2;
      local_108 = local_a8 + fVar3 * local_b8 + local_c8 * fVar2 + local_d8 * fVar1;
      local_104 = 0;
      local_118 = pfVar9[-2];
      local_120 = pfVar9[-1];
      local_11c = *pfVar9;
      local_100 = local_120 * local_d0 + local_118 * local_e0 + local_11c * local_c0 + local_b0;
      local_fc = local_bc * local_11c + local_dc * local_118 + local_cc * local_120 + local_ac;
      local_f8 = local_c8 * local_120 + local_d8 * local_118 + local_b8 * local_11c + local_a8;
      local_f4 = 0;
      (**(code **)(*local_114 + 0x1c))(&local_121,&local_110,&local_60);
      if (local_121 != '\0') {
        pfVar6 = (float *)param_2[2];
        local_120 = 1.0 - local_50;
        fStack_a0 = local_100 * local_50 + local_120 * local_110;
        fStack_9c = local_fc * local_50 + local_10c * local_120;
        fStack_98 = local_f8 * local_50 + local_120 * local_108;
        fStack_90 = fStack_9c * pfVar6[4] + fStack_a0 * *pfVar6 + fStack_98 * pfVar6[8] +
                    pfVar6[0xc];
        fStack_8c = pfVar6[9] * fStack_98 + pfVar6[1] * fStack_a0 + pfVar6[5] * fStack_9c +
                    pfVar6[0xd];
        fStack_88 = fStack_98 * pfVar6[10] + pfVar6[6] * fStack_9c + pfVar6[2] * fStack_a0 +
                    pfVar6[0xe];
        uStack_84 = 0;
        fStack_80 = local_60 * *pfVar6 + fStack_5c * pfVar6[4] + fStack_58 * pfVar6[8];
        fStack_7c = pfVar6[9] * fStack_58 + pfVar6[1] * local_60 + pfVar6[5] * fStack_5c;
        fStack_78 = local_60 * pfVar6[2] + pfVar6[6] * fStack_5c + pfVar6[10] * fStack_58;
        fStack_74 = (local_50 - 1.0) * pfVar9[-3] + *(float *)(iVar5 + 0x1c);
        (**(code **)(*param_4 + 4))(&fStack_90);
      }
      pfVar10 = pfVar10 + 8;
      pfVar9 = pfVar9 + 8;
      local_128 = local_128 + -1;
    } while (local_128 != 0);
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  return;
}



// 00a75a10  Havok::hk_00a75a10

void Havok::hk_00a75a10(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  float *pfVar10;
  int local_128;
  char local_121;
  float local_120;
  float local_11c;
  float local_118;
  int *local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int *local_70;
  undefined4 *local_6c;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = "TtmultiRay-cvx";
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  local_114 = (int *)*param_2;
  iVar5 = *param_1;
  FUN_00b3d020(param_2[2],param_1[2]);
  local_128 = *(int *)(iVar5 + 0x14);
  pfVar10 = *(float **)(iVar5 + 0x10);
  local_6c = param_2;
  local_70 = param_1;
  local_f0 = 0;
  local_ec = 0;
  if (0 < local_128) {
    pfVar9 = pfVar10 + 6;
    do {
      local_50 = 1.0;
      local_4c = 0xffffffff;
      fVar1 = *pfVar10;
      local_20 = 0;
      local_40 = 0xffffffff;
      fVar2 = pfVar9[-5];
      fVar3 = pfVar9[-4];
      local_110 = fVar2 * local_d0 + fVar1 * local_e0 + fVar3 * local_c0 + local_b0;
      local_10c = local_ac + local_bc * fVar3 + local_dc * fVar1 + local_cc * fVar2;
      local_108 = local_a8 + fVar3 * local_b8 + local_c8 * fVar2 + local_d8 * fVar1;
      local_104 = 0;
      local_118 = pfVar9[-2];
      local_120 = pfVar9[-1];
      local_11c = *pfVar9;
      local_100 = local_120 * local_d0 + local_118 * local_e0 + local_11c * local_c0 + local_b0;
      local_fc = local_bc * local_11c + local_dc * local_118 + local_cc * local_120 + local_ac;
      local_f8 = local_c8 * local_120 + local_d8 * local_118 + local_b8 * local_11c + local_a8;
      local_f4 = 0;
      (**(code **)(*local_114 + 0x1c))(&local_121,&local_110,&local_60);
      if (local_121 != '\0') {
        pfVar6 = (float *)param_2[2];
        local_120 = 1.0 - local_50;
        fStack_a0 = local_100 * local_50 + local_120 * local_110;
        fStack_9c = local_fc * local_50 + local_10c * local_120;
        fStack_98 = local_f8 * local_50 + local_120 * local_108;
        fStack_90 = fStack_9c * pfVar6[4] + fStack_a0 * *pfVar6 + fStack_98 * pfVar6[8] +
                    pfVar6[0xc];
        fStack_8c = pfVar6[9] * fStack_98 + pfVar6[1] * fStack_a0 + pfVar6[5] * fStack_9c +
                    pfVar6[0xd];
        fStack_88 = fStack_98 * pfVar6[10] + pfVar6[6] * fStack_9c + pfVar6[2] * fStack_a0 +
                    pfVar6[0xe];
        uStack_84 = 0;
        fStack_80 = local_60 * *pfVar6 + fStack_5c * pfVar6[4] + fStack_58 * pfVar6[8];
        fStack_7c = pfVar6[9] * fStack_58 + pfVar6[1] * local_60 + pfVar6[5] * fStack_5c;
        fStack_78 = local_60 * pfVar6[2] + pfVar6[6] * fStack_5c + pfVar6[10] * fStack_58;
        fStack_74 = (local_50 - 1.0) * pfVar9[-3] + *(float *)(iVar5 + 0x1c);
        (**(code **)(*param_4 + 4))(&fStack_90);
      }
      pfVar10 = pfVar10 + 8;
      pfVar9 = pfVar9 + 8;
      local_128 = local_128 + -1;
    } while (local_128 != 0);
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar7 = rdtsc();
    puVar4[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar4 + 3;
  }
  return;
}



// 00a75de0  Havok::hk_00a75de0

void Havok::hk_00a75de0(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  char local_dd;
  float local_dc;
  float local_d8;
  int *local_d4;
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
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = "TtmultiRay-cnvx-getPen";
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  iVar5 = *param_1;
  local_d4 = (int *)*param_2;
  FUN_00b3d020(param_2[2],param_1[2]);
  iVar10 = *(int *)(iVar5 + 0x14);
  pfVar8 = *(float **)(iVar5 + 0x10);
  local_50 = 0x3f800000;
  local_70 = 0;
  local_6c = 0;
  local_4c = 0xffffffff;
  local_20 = 0;
  local_40 = 0xffffffff;
  if (iVar10 != 0) {
    pfVar9 = pfVar8 + 6;
    do {
      iVar10 = iVar10 + -1;
      if ((char)param_4[1] != '\0') break;
      fVar1 = *pfVar8;
      fVar2 = pfVar9[-5];
      fVar3 = pfVar9[-4];
      local_90 = fVar2 * local_c0 + fVar1 * local_d0 + fVar3 * local_b0 + local_a0;
      local_8c = local_9c + local_ac * fVar3 + local_cc * fVar1 + local_bc * fVar2;
      local_88 = local_98 + fVar3 * local_a8 + local_b8 * fVar2 + local_c8 * fVar1;
      local_84 = 0;
      local_d8 = pfVar9[-2];
      local_dc = pfVar9[-1];
      fVar1 = *pfVar9;
      local_80 = local_dc * local_c0 + local_d8 * local_d0 + fVar1 * local_b0 + local_a0;
      local_7c = local_ac * fVar1 + local_cc * local_d8 + local_bc * local_dc + local_9c;
      local_78 = local_b8 * local_dc + local_c8 * local_d8 + local_a8 * fVar1 + local_98;
      local_74 = 0;
      (**(code **)(*local_d4 + 0x1c))(&local_dd,&local_90,local_60);
      if (local_dd != '\0') {
        (**(code **)(*param_4 + 4))(param_1,param_2);
      }
      pfVar8 = pfVar8 + 8;
      pfVar9 = pfVar9 + 8;
    } while (iVar10 != 0);
  }
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar4 = &DAT_00f2f250;
    uVar6 = rdtsc();
    puVar4[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar4 + 3;
  }
  return;
}



// 00a76030  hkMultiRayConvexAgent::vf02

void hkMultiRayConvexAgent::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::hk_00a75de0(param_1,param_2,param_3,param_4);
  return;
}



// 00a76050  hkMultiRayConvexAgent::ctor_dtor

void hkMultiRayConvexAgent::ctor_dtor
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  in_ECX[2] = param_4;
  piVar1 = in_ECX + 3;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  *piVar1 = (int)(in_ECX + 6);
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000004;
  iVar2 = *(int *)(*param_1 + 0x14);
  if ((int)(in_ECX[5] & 0x3fffffff) < iVar2) {
    iVar3 = (in_ECX[5] & 0x3fffffff) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    Buffer_ReallocWithCopy(piVar1,iVar3,2);
  }
  iVar3 = 0;
  in_ECX[4] = iVar2;
  if (0 < iVar2) {
    do {
      *(undefined2 *)(*piVar1 + iVar3 * 2) = 0xffff;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}



// 00a76160  Havok_RegisterSymmetricAgents

/* AI name (med): Registers Havok symmetric agent collector table entries */

void Havok_RegisterSymmetricAgents(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = &LAB_00a76110;
  local_10 = hkSymmetricAgentFlipBodyCollector::ctor_dtor;
  local_c = hkSymmetricAgentFlipCollector::ctor_dtor;
  local_8 = hkSymmetricAgentFlipCastCollector::ctor_dtor;
  local_4 = 1;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,1,0x14);
  local_14 = &LAB_00a760d0;
  local_10 = Havok::hk_00a75de0;
  local_c = Havok::hk_00a75a10;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  local_4 = 0;
  local_3 = 1;
  Physics_AddCollectorEntries(&local_14,0x14,1);
  return;
}



// 00a761f0  hkSymmetricAgentFlipCastCollector::ctor_dtor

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



// 00a763b0  hkIterativeLinearCastAgent::vf00

void hkIterativeLinearCastAgent::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x1d);
  }
  return;
}



// 00a76460  hkSymmetricAgentFlipBodyCollector::ctor_dtor

void hkSymmetricAgentFlipBodyCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = param_4;
  local_8 = 0;
  local_c = vftable;
  Havok::hk_00a75de0(param_2,param_1,param_3,&local_c);
  return;
}



// 00a764a0  hkSymmetricAgentFlipCollector::ctor_dtor

void hkSymmetricAgentFlipCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0x7f7fffee;
  local_4 = param_4;
  local_c = vftable;
  Havok::hk_00a75a10(param_2,param_1,param_3,&local_c);
  return;
}



// 00a765b0  hkMultiRayConvexAgent::vf05

void hkMultiRayConvexAgent::vf05(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  LPVOID pvVar9;
  int in_ECX;
  int iVar10;
  float *pfVar11;
  float *local_104;
  char local_fd;
  float local_fc;
  float *local_f8;
  float local_f4;
  float local_f0;
  int *local_ec;
  int local_e8;
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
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
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [16];
  float local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar5 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar5 = "TtmultiRay-cvx";
    uVar7 = rdtsc();
    puVar5[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar9 + 4) = puVar5 + 3;
  }
  iVar10 = *param_1;
  local_ec = (int *)*param_2;
  local_e4 = iVar10;
  FUN_00b3d020(param_2[2],param_1[2]);
  local_e8 = *(int *)(iVar10 + 0x14);
  local_c0 = 0;
  local_bc = 0;
  local_104 = *(float **)(iVar10 + 0x10);
  iVar10 = 0;
  if (0 < local_e8) {
    local_f8 = local_104 + 6;
    do {
      pfVar11 = local_f8;
      fVar1 = *local_104;
      fVar2 = local_f8[-5];
      fVar3 = local_f8[-4];
      local_e0 = fVar2 * local_a0 + fVar1 * local_b0 + fVar3 * local_90 + local_80;
      local_dc = local_7c + local_8c * fVar3 + local_ac * fVar1 + local_9c * fVar2;
      local_d8 = local_78 + fVar3 * local_88 + local_98 * fVar2 + local_a8 * fVar1;
      local_d4 = 0.0;
      local_f0 = local_f8[-2];
      local_fc = local_f8[-1];
      local_f4 = *local_f8;
      local_d0 = local_fc * local_a0 + local_f0 * local_b0 + local_f4 * local_90 + local_80;
      local_4c = 0xffffffff;
      local_40 = 0xffffffff;
      local_cc = local_8c * local_f4 + local_ac * local_f0 + local_9c * local_fc + local_7c;
      local_20 = 0;
      local_c8 = local_98 * local_fc + local_a8 * local_f0 + local_88 * local_f4 + local_78;
      local_c4 = 0.0;
      local_50 = 1.0;
      (**(code **)(*local_ec + 0x1c))(&local_fd,&local_e0,local_60);
      if (local_fd == '\0') {
        uVar4 = *(ushort *)(*(int *)(in_ECX + 0xc) + iVar10 * 2);
        local_fc = (float)(uint)uVar4;
        if (uVar4 != 0xffff) {
          (**(code **)(**(int **)(in_ECX + 8) + 0x10))(local_fc,param_4[1]);
          *(undefined2 *)(*(int *)(in_ECX + 0xc) + iVar10 * 2) = 0xffff;
        }
      }
      else {
        iVar6 = *param_4;
        local_fc = 1.0 - local_50;
        fStack_70 = local_d0 * local_50 + local_fc * local_e0;
        fStack_6c = local_cc * local_50 + local_dc * local_fc;
        fStack_68 = local_c8 * local_50 + local_d8 * local_fc;
        fStack_64 = local_fc * local_d4 + local_c4 * local_50;
        Mat34_TransformPoint(param_2[2],&fStack_70);
        Havok::hk_00b3c1c0_dup(param_2[2],local_60);
        *(float *)(iVar6 + 0x1c) = (local_50 - 1.0) * local_f8[-3] + *(float *)(local_e4 + 0x1c);
        if (*(short *)(*(int *)(in_ECX + 0xc) + iVar10 * 2) == -1) {
          uVar8 = (**(code **)(**(int **)(in_ECX + 8) + 8))(param_1,param_2,param_3,param_4,0,iVar6)
          ;
          *(undefined2 *)(*(int *)(in_ECX + 0xc) + iVar10 * 2) = uVar8;
        }
        if (*(short *)(*(int *)(in_ECX + 0xc) + iVar10 * 2) != -1) {
          *param_4 = *param_4 + 0x30;
          *(uint *)(iVar6 + 0x20) = (uint)*(ushort *)(*(int *)(in_ECX + 0xc) + iVar10 * 2);
        }
        pfVar11 = local_f8;
      }
      local_104 = local_104 + 8;
      local_f8 = pfVar11 + 8;
      iVar10 = iVar10 + 1;
    } while (iVar10 < local_e8);
  }
  pvVar9 = TlsGetValue(DAT_0195b8f8);
  puVar5 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar5 = &DAT_00f2f250;
    uVar7 = rdtsc();
    puVar5[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar9 + 4) = puVar5 + 3;
  }
  return;
}



// ===== 00a94d60 FUN_00a94d60

/* AI guess (low): Unk_Leaf_00a94d60 - Small leaf, no callees or strings */

void FUN_00a94d60(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x22) = 0;
  *(undefined4 *)(in_ECX + param_1 * 4) =
       *(undefined4 *)(in_ECX + -4 + (uint)*(byte *)(in_ECX + 0x21) * 4);
  *(char *)(in_ECX + 0x21) = *(char *)(in_ECX + 0x21) + -1;
  return;
}



// ===== 00a95c30 FUN_00a95c30

/* AI guess (low): Unk_Calls_B3D020 - Long body, several helpers */

void FUN_00a95c30(undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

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
  FUN_00b09ac0(piVar5,piVar4,&fStack_1e8,auStack_1f2 + -6);
  if (iStack_194 != 0) {
    FUN_00b079e0(iVar7);
  }
  FUN_00b07ad0(auStack_1f2 + -6,param_5);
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
// ===== 00a96050 FUN_00a96050

/* AI guess (low): Phys_ComputeContactResponse - Computes contact and transform response for pair */

void FUN_00a96050(undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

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
  FUN_00b09ac0(piVar5,piVar4,&fStack_1e8,auStack_1f2 + -6);
  if (iStack_194 != 0) {
    FUN_00b079e0(iVar7);
  }
  FUN_00b07ad0(auStack_1f2 + -6,param_5);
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
// ===== 00a962e0 FUN_00a962e0

/* AI guess (low): Havok_ProcessContactPair - Calls Havok pair helpers, computes contact depth and
   normal */

void FUN_00a962e0(undefined1 *param_1,int *param_2,undefined4 *param_3,float *param_4,int param_5,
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
  iVar9 = FUN_00b09ac0(piVar4,unaff_EDI,param_4,auStack_1c2 + -6);
  if (iVar9 == 0) {
    FUN_00b07ad0(auStack_1c2 + -6,param_7);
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



// ===== 00a96520 FUN_00a96520

/* AI guess (low): Unk_Leaf_00a96520 - Small leaf, no callees or strings */

undefined ** FUN_00a96520(void)

{
  return &PTR_vftable_011109c0;
}



// ===== 00a96c10 FUN_00a96c10

/* AI guess (low): Vec_Pair_ForwardCompare - reads two value pairs then forwards to helper */

void FUN_00a96c10(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  puVar1 = (undefined4 *)FUN_00bd92a0(local_8);
  local_10 = *puVar1;
  iVar2 = FUN_00bd92a0(local_8);
  local_c = *(undefined4 *)(iVar2 + 4);
  puVar1 = (undefined4 *)FUN_00bd92a0(local_8);
  local_18 = *puVar1;
  iVar2 = FUN_00bd92a0(local_8);
  local_14 = *(undefined4 *)(iVar2 + 4);
  Serialize_GainParams(&local_10,&local_18,param_1);
  return;
}



// ===== 00a973d0 FUN_00a973d0

/* AI guess (low): Unk_RepeatCall7 - calls one helper seven times */

void FUN_00a973d0(undefined4 param_1,undefined4 param_2)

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



// ===== 00a97440 FUN_00a97440

/* AI guess (low): Anim_ProcessKeyPairs - Reads two key pairs and calls helper */

void FUN_00a97440(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  puVar1 = (undefined4 *)FUN_00bd92a0(local_8);
  local_10 = *puVar1;
  iVar2 = FUN_00bd92a0(local_8);
  local_c = *(undefined4 *)(iVar2 + 4);
  puVar1 = (undefined4 *)FUN_00bd92a0(local_8);
  local_18 = *puVar1;
  iVar2 = FUN_00bd92a0(local_8);
  local_14 = *(undefined4 *)(iVar2 + 4);
  FUN_00a973d0(&local_10,&local_18,param_1);
  return;
}



// ===== 00a97b80 FUN_00a97b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Callback_InvokeScoped - scoped lock, calls FUN_00b4da10 with context */

undefined4 FUN_00a97b80(undefined4 param_1,undefined4 param_2)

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
  uVar1 = FUN_00b4da10(param_1,param_2,&PTR_DAT_00fe6494);
  _DAT_01984ea8 = (undefined1 *)0x0;
  Tls_GetCurrentSlot();
  return uVar1;
}



// ===== 00a98980 FUN_00a98980

/* AI guess (low): Unk_Dispatch_00a98980 - Calls three helpers, no strings */

size_t FUN_00a98980(undefined4 param_1,int *param_2,int param_3)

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



// ===== 00a98a00 FUN_00a98a00

/* AI guess (low): Wrap_bd9100 - Calls helpers then memcpy */

uint FUN_00a98a00(undefined4 param_1,int *param_2,int param_3)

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



// ===== 00a999b0 FUN_00a999b0

/* AI guess (low): Obj_ComputeLastIndexOffset - Returns offset plus field value */

int FUN_00a999b0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_8 [8];
  
  FUN_00bd92a0(local_8);
  iVar2 = FUN_00a4c480();
  puVar3 = (undefined4 *)FUN_00a4c4a0(iVar2 + -1);
  FUN_00bd9220(local_8,*puVar3);
  iVar2 = FUN_00bd9210();
  uVar1 = *(ushort *)(iVar2 + 0x12);
  FUN_00a50040();
  iVar2 = Get_Field0x08();
  return iVar2 + (uint)uVar1;
}



// ===== 00a9fba0 FUN_00a9fba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Havok_ImportKeyedEntries - Imports keyed entries into array with TLS buffer */

int FUN_00a9fba0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_18 [12];
  int local_c;
  int local_8;
  int local_4;
  
  if ((_DAT_01984ee4 & 1) == 0) {
    _DAT_01984ee4 = _DAT_01984ee4 | 1;
  }
  if (DAT_01984ee0 == '\0') {
    List_ForEachLocked(&PTR_DAT_00fdea50);
    DAT_01984ee0 = '\x01';
  }
  Array_ForEachLocked(param_1);
  FUN_00aa0090(param_1);
  _DAT_01984edc = local_18;
  iVar3 = FUN_00b4da10(param_1,param_2,&PTR_PTR_00fe6520);
  _DAT_01984edc = (undefined1 *)0x0;
  if (iVar3 == 0) {
    iVar3 = FUN_00b4da10(&local_c,param_2,&PTR_PTR_00fe6520);
    iVar2 = param_1[1];
    iVar1 = local_8 + iVar2;
    if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
      iVar4 = (param_1[2] & 0x3fffffffU) * 2;
      if (iVar4 <= iVar1) {
        iVar4 = iVar1;
      }
      Buffer_ReallocWithCopy(param_1,iVar4,8);
    }
    iVar2 = *param_1 + iVar2 * 8;
    iVar4 = 0;
    param_1[1] = iVar1;
    if (0 < local_8) {
      do {
        *(undefined4 *)(iVar2 + iVar4 * 8) = *(undefined4 *)(local_c + iVar4 * 8);
        *(undefined4 *)(iVar2 + 4 + iVar4 * 8) = *(undefined4 *)(local_c + 4 + iVar4 * 8);
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_8);
    }
  }
  if (-1 < local_4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_c,local_4 * 8,0x15);
  }
  Tls_GetCurrentSlot();
  return iVar3;
}



// ===== 00a9fce0 FUN_00a9fce0

/* AI guess (low): Class_TryDrainAll - loops helper calls until none remain */

void FUN_00a9fce0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = param_2 == 0;
  if (!bVar3) {
    do {
      uVar1 = FUN_00a4c2c0(param_3);
      iVar2 = Str_CompareOrdinal(uVar1);
      if (iVar2 == 0) break;
      param_2 = FUN_00a4c2d0();
    } while (param_2 != 0);
    bVar3 = param_2 == 0;
  }
  *(bool *)param_1 = !bVar3;
  return;
}



// ===== 00aa0090 FUN_00aa0090

/* AI guess (low): Havok_InitFromArray - initializes from array entries */

void FUN_00aa0090(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  Pool_AllocZero0x80();
  iVar1 = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0x80000000;
  if (0 < param_1[1]) {
    do {
      HashSet_Insert(*(undefined4 *)(*param_1 + iVar1 * 8),*(undefined4 *)(*param_1 + 4 + iVar1 * 8)
                    );
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  Physics_RemoveHkMotionEntries(param_1);
  return;
}



// ===== 00aa0ba0 FUN_00aa0ba0

/* AI guess (low): Anim_ResetNamedVariantCount - Checks "namedVariants" flag then zeroes count */

void FUN_00aa0ba0(void)

{
  undefined4 in_EAX;
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 in_ECX;
  undefined1 local_9 [9];
  
  FUN_00bd9080(in_ECX,in_EAX);
  pcVar1 = (char *)FUN_00bd90f0(local_9);
  if (*pcVar1 != '\0') {
    puVar2 = (undefined4 *)Index_GetDwordPtr(0);
    *puVar2 = 0;
  }
  return;
}



// ===== 00aa1190 FUN_00aa1190

/* AI guess (low): Havok_ReadTransformFlags - reads initial transform and lock flags */

void FUN_00aa1190(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 local_19 [25];
  
  FUN_00bd9080(param_1,"initialTransform");
  pcVar2 = (char *)FUN_00bd90f0(local_19);
  if (*pcVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_00bd9100();
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
  }
  FUN_00bd9080(param_1,"lockTranslation");
  FUN_00bd9080(param_2,"lockTranslation");
  pcVar2 = (char *)FUN_00bd90f0(local_19);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)FUN_00bd90f0(local_19);
    if (*pcVar2 != '\0') {
      puVar4 = (undefined1 *)FUN_00bd9140(0);
      uVar1 = *puVar4;
      puVar4 = (undefined1 *)FUN_00bd9140(0);
      *puVar4 = uVar1;
    }
  }
  return;
}



// ===== 00aa1870 FUN_00aa1870

/* AI guess (low): ClassName_Register - Registers class name via helpers */

void FUN_00aa1870(void)

{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *unaff_EBX;
  
  FUN_00bd9080(in_EAX,"className");
  piVar1 = (int *)Array_AddressOfElement(0);
  iVar2 = *in_ECX;
  if (iVar2 != 0) {
    while (*piVar1 != 0) {
      iVar2 = Str_CompareOrdinal(*piVar1,iVar2);
      if (iVar2 == 0) {
        iVar2 = FUN_00a4e320(in_ECX[1]);
        (**(code **)(*unaff_EBX + 8))(iVar2);
        *piVar1 = iVar2;
        return;
      }
      iVar2 = in_ECX[2];
      in_ECX = in_ECX + 2;
      if (iVar2 == 0) {
        return;
      }
    }
  }
  return;
}



// ===== 00aa18f0 FUN_00aa18f0

/* AI guess (low): Iter_ForEachCallPair - loops count calling two helpers */

void FUN_00aa18f0(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = 0;
  if (0 < *(int *)(unaff_EDI + 4)) {
    do {
      Get_Field0x08();
      FUN_00aa1870();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(unaff_EDI + 4));
  }
  return;
}



// ===== 00aa1a50 FUN_00aa1a50

/* AI guess (low): Anim_RemapNodeTypes - recursive node walk remapping type codes */

void FUN_00aa1a50(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00a4cd00(param_1);
  if (*(int *)(param_2 + 8) < iVar1) {
    do {
      HashSet_Insert(param_1,1);
      iVar3 = 0;
      iVar1 = Getter_ReturnField1C();
      if (0 < iVar1) {
        do {
          iVar1 = Vec_ElementAt0x14(iVar3);
          if (*(int *)(iVar1 + 4) != 0) {
            uVar2 = FUN_00a50040(param_2);
            FUN_00aa1a50(uVar2);
          }
          if ((*(char *)(iVar1 + 0xc) == '\x14') && (*(char *)(iVar1 + 0xd) == '\x02')) {
            *(undefined1 *)(iVar1 + 0xc) = 0x1d;
            *(undefined1 *)(iVar1 + 0xd) = 0;
          }
          iVar3 = iVar3 + 1;
          iVar1 = Getter_ReturnField1C();
        } while (iVar3 < iVar1);
      }
      iVar1 = FUN_00a4c2e0();
      if (iVar1 == 0) {
        return;
      }
      param_1 = FUN_00a4c2e0();
      iVar1 = FUN_00a4cd00(param_1);
    } while (*(int *)(param_2 + 8) < iVar1);
  }
  return;
}



// ===== 00aa1b60 FUN_00aa1b60

/* AI guess (low): Wrap_Unk_00a4d860 - single call wrapper */

void FUN_00aa1b60(void)

{
  Pool_AllocZero0x80();
  return;
}



// ===== 00aa2870 FUN_00aa2870

/* AI guess (low): Math_AbsArrayMedian - Computes absolute values into temp array, truncated body */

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
    uVar5 = iVar6 - 1;
// ===== 00aa3940 FUN_00aa3940

/* AI guess (low): Thunk_00b420c0 - Forwards call to FUN_00b420c0 */

void FUN_00aa3940(undefined4 param_1,undefined4 param_2)

{
  Anim_SlerpTransformPose(param_1,param_2);
  return;
}



// ===== 00aa41e0 FUN_00aa41e0

/* AI guess (low): Bits_SetPackedFlags - sets packed flag bits from sign-adjusted values */

void FUN_00aa41e0(ushort param_1,ushort param_2,int param_3)

{
  int in_ECX;
  
  if (((byte)param_3 & 3) < (*(byte *)(in_ECX + 9) & 3)) {
    param_1 = ~param_1;
  }
  if (param_3 < (int)(uint)*(byte *)(in_ECX + 9)) {
    param_2 = ~param_2;
  }
  *(ushort *)(in_ECX + 10) = *(ushort *)(in_ECX + 10) & 0x3fff | param_1 << 0xe;
  *(ushort *)(in_ECX + 0xc) = *(ushort *)(in_ECX + 0xc) & 0x3fff | param_2 << 0xe;
  return;
}



// ===== 00aa4330 FUN_00aa4330

/* AI guess (low): Unk_StringOut_00aa4330 - Vtable calls writing string output */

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



// ===== 00aa44a0 FUN_00aa44a0

/* AI guess (low): Wrap_Call00ac7680 - Forwards parameter to unidentified routine */

void FUN_00aa44a0(undefined4 param_1)

{
  Sim_AdvanceTimeStep(param_1);
  return;
}



// ===== 00aa44c0 FUN_00aa44c0

/* AI guess (low): Wrap_Unk_00ac73d0 - Calls unnamed routine only */

void FUN_00aa44c0(void)

{
  World_SimulateTick();
  return;
}



// ===== 00aa44d0 FUN_00aa44d0

/* AI guess (low): Wrap_Forward_ac7390 - Forwards to FUN_00ac7390 */

void FUN_00aa44d0(void)

{
  Sync_IncrementAndUnlock();
  return;
}



// ===== 00aa44e0 FUN_00aa44e0

/* AI guess (low): Wrap_CallAc7020 - forwards to helper with no arguments */

void FUN_00aa44e0(void)

{
  FUN_00ac7020();
  return;
}



// ===== 00aa4520 FUN_00aa4520

/* AI guess (low): Stub_NoOp_00aa4520 - empty body returns */

void FUN_00aa4520(void)

{
  return;
}



// ===== 00aa4650 FUN_00aa4650

/* AI guess (low): Obj_ResetFieldAndFlush - zeroes field and calls flush helper */

void FUN_00aa4650(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  FUN_00ac9240();
  return;
}



// ===== 00aa4660 FUN_00aa4660

/* AI guess (low): Wrap_ForwardAc8ce0 - Forwards directly to FUN_00ac8ce0 */

void FUN_00aa4660(void)

{
  Class_AppendTypedRecord();
  return;
}



// ===== 00aa47b0 FUN_00aa47b0

/* AI guess (low): Sim_RunStepWithGuard - guards re-entry, runs simulation sub-steps */

int * FUN_00aa47b0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_c [4];
  int *local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_4 = param_2;
    local_c[0] = 1;
    local_8 = param_1;
    Class_AppendTypedRecord(local_c);
    return (int *)0x0;
  }
  if (param_1[6] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xc))();
    param_1[6] = iVar2;
  }
  FUN_00b3f740(0,0,param_1 + 0x2c);
  *(int *)(in_ECX + 0xe4) = *(int *)(in_ECX + 0xe4) + 1;
  *(undefined1 *)(in_ECX + 0x89) = 0;
  param_1[0x26] = *(int *)(in_ECX + 0xe4);
  FUN_00ac1810();
  Island_AddBodyOrCreate();
  FUN_00aa41e0(*(undefined1 *)(in_ECX + 0x2dd),*(undefined1 *)(in_ECX + 0x2de),
               *(undefined1 *)(in_ECX + 0x2df));
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  *(undefined1 *)(in_ECX + 0x89) = 1;
  FUN_00aceab0();
  Obj_NotifyChildrenFlush();
  Class_CallChildrenVirtual4(param_1);
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  return param_1;
}



// ===== 00aa48d0 FUN_00aa48d0

/* AI guess (low): Sim_RunGuardedUpdate - guards reentry then runs update step */

void FUN_00aa48d0(undefined1 *param_1,int *param_2)

{
  int *piVar1;
  int in_ECX;
  undefined1 *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = 2;
    local_4 = param_2;
    Class_AppendTypedRecord(local_8);
    *unaff_retaddr = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = 1;
  Scratch_SerializeTemp();
  FUN_00acc5f0();
  FUN_00acc1c0(param_2);
  *(undefined1 *)(in_ECX + 0x89) = 0;
  FUN_00acdef0();
  if ((short)param_2[1] == 0) {
    (**(code **)(*param_2 + 0x10))();
  }
  Obj_DecrementRefAndRelease();
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  *(undefined1 *)(in_ECX + 0x89) = 1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  *param_1 = 1;
  return;
}



// ===== 00aa5370 FUN_00aa5370

/* AI guess (low): Obj_HasActiveChildren - Sets bool from child count, updates children */

void FUN_00aa5370(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_2 + 0x28);
  if (piVar2 != piVar2 + *(int *)(param_2 + 0x2c)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x50)) {
        do {
          Vec_PushBackNonNull(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x50));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x2c) * 4));
  }
  *(bool *)param_1 = 0 < *(int *)(param_2 + 0x2c);
  return;
}



// ===== 00aa5400 FUN_00aa5400

/* AI guess (low): Anim_ValidateTrackFlags - Loops entries checking track flag 0x16 */

void FUN_00aa5400(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x4c) + iVar5 * 4);
      iVar4 = 0;
      if (*(short *)(iVar2 + 0x70) != 0) {
        iVar6 = 0;
        do {
          puVar3 = *(ushort **)(*(int *)(iVar2 + 0x6c) + 0xc + iVar6);
          uVar1 = *puVar3;
          while (0x16 < uVar1) {
            puVar3 = *(ushort **)(puVar3 + 10);
            uVar1 = *puVar3;
          }
          if (*puVar3 != 0x16) {
            Vector_PushBackRefPtr(*(undefined4 *)(*(int *)(iVar2 + 0x6c) + iVar6));
          }
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x30;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0x70));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x50));
  }
  return;
}



// ===== 00aa54d0 FUN_00aa54d0

/* AI guess (low): Cleanup_ForEachChildCall - iterates two child arrays calling FUN_00ab7870 */

void FUN_00aa54d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != piVar2 + *(int *)(param_1 + 0x2c)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x40)) {
        do {
          Vec_PushRefPointer_00ab7870(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x40));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) * 4));
  }
  piVar2 = *(int **)(param_1 + 0x34);
  if (piVar2 != piVar2 + *(int *)(param_1 + 0x38)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x40)) {
        do {
          Vec_PushRefPointer_00ab7870(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x40));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4));
  }
  return;
}



// ===== 00aa5660 FUN_00aa5660

/* AI guess (low): Wrap_Forward_ac8ce0 - Forwards to FUN_00ac8ce0 */

int * FUN_00aa5660(int *param_1,undefined4 param_2)

{
  int in_ECX;
  undefined1 local_c [4];
  int *local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    (**(code **)(*param_1 + 8))(param_2);
    return param_1;
  }
  local_c[0] = 0x22;
  local_8 = param_1;
  local_4 = param_2;
  Class_AppendTypedRecord(local_c);
  return param_1;
}



// ===== 00aa56b0 FUN_00aa56b0

/* AI guess (low): Wrap_VtblCall18 - calls virtual slot 0x18 on inner object */

void FUN_00aa56b0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2);
  return;
}



// ===== 00aa5730 FUN_00aa5730

/* AI guess (low): Wrap_Call_00aa56b0 - Thin wrapper around one helper */

void FUN_00aa5730(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x28) + iVar2 * 4);
      FUN_00aa56b0(*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x2c));
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x34) + iVar2 * 4);
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))
                (*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x38));
  }
  return;
}



// ===== 00aa5860 FUN_00aa5860

/* AI guess (low): Class_ConditionalCleanup - calls cleanup when field 0xa4 set */

void FUN_00aa5860(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa4) != 0) {
    CriticalSection_LockWithTrace();
  }
  return;
}



// ===== 00aa5880 FUN_00aa5880

/* AI guess (low): Slot_ReleaseLockAndReset - Resets two ids to -1, leaves critical section */

void FUN_00aa5880(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00aa589a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00aa6a30 FUN_00aa6a30

/* AI guess (low): Havok_QueueCopy32 - Copies 0x20 bytes to TLS buffer, else calls helper */

void FUN_00aa6a30(void *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_14;
  void *local_10;
  int local_c [3];
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_14 = CONCAT31(local_14._1_3_,0x1f);
    TlsGetValue(DAT_0195b754);
    local_10 = (void *)Alloc_FreeSized(0x20,4);
    memcpy(local_10,param_1,0x20);
    Class_AppendTypedRecord(&local_14);
    return;
  }
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0x80000000;
  (**(code **)(**(int **)(in_ECX + 0x54) + 0x30))(param_1,local_c);
  iVar2 = 0;
  if (0 < (int)local_10) {
    do {
      iVar1 = *(int *)(local_14 + 4 + iVar2 * 8);
      iVar1 = *(char *)(iVar1 + 5) + iVar1;
      if ((*(char *)(iVar1 + 0x18) == '\x01') && (*(char *)(iVar1 + 0x10) + iVar1 != 0)) {
        FUN_00ac27d0();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)local_10);
  }
  iVar2 = local_c[0];
  if (-1 < local_c[0]) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_14,iVar2 * 8,0x15);
  }
  return;
}



// ===== 00aa71e0 FUN_00aa71e0

/* AI guess (low): Havok_AddEntitiesProfiled - adds entities with profiler and allocation */

void FUN_00aa71e0(int param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  float fVar5;
  bool bVar6;
  LPVOID pvVar7;
  int *piVar8;
  int iVar9;
  ushort uVar10;
  int in_ECX;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *local_4c;
  uint uStack_48;
  int local_44;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 uStack_10;
  uint uStack_c;
  int iStack_8;
  
  pcVar15 = TlsGetValue_exref;
  if (param_2 != 0) {
    if (*(int *)(in_ECX + 0x80) != 0) {
      local_3c[0] = 6;
      local_38 = param_1;
      local_34 = CONCAT22(CONCAT11(local_34._3_1_,(undefined1)param_3),(short)param_2);
      Class_AppendTypedRecord(local_3c);
      return;
    }
    pvVar7 = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar2 = "LtAddEntities";
      puVar2[3] = "Stinit";
      uVar4 = rdtsc();
      puVar2[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 4;
    }
    *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0x80000000;
    piVar8 = TlsGetValue(DAT_0195b754);
    local_24 = piVar8[8];
    uVar11 = param_2 * 4 + 0x10 & 0xfffffff0;
    uVar13 = local_24 + uVar11;
    if ((uint)piVar8[0xb] < uVar13) {
      local_24 = (**(code **)(*piVar8 + 0x14))(uVar11);
    }
    else {
      piVar8[8] = uVar13;
    }
    local_20 = 0;
    local_1c = 0;
    uVar11 = param_2 | 0x80000000;
    local_18 = 0x80000000;
    local_30 = local_24;
    local_28 = uVar11;
// ===== 00aa7b60 FUN_00aa7b60

/* AI guess (low): Physics_RegisterMotionEntry - inserts entry into sorted lists and updates counts
    */

int * FUN_00aa7b60(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  undefined1 local_24;
  undefined3 uStack_23;
  int *local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar4 = 0;
  if (*(int *)(in_ECX + 0x80) != 0) {
    _local_24 = CONCAT31((int3)((uint)in_ECX >> 8),10);
    local_20 = param_1;
    Class_AppendTypedRecord(&local_24);
    return (int *)0x0;
  }
  if ((short)param_1[1] != 0) {
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0xc))(&local_1c);
  iVar3 = 0;
  param_1[2] = in_ECX;
  if (0 < (int)local_1c) {
    do {
      iVar2 = *(int *)((int)local_20 + iVar4 * 4);
      if (*(ushort *)(iVar2 + 0x1ec) == (*(ushort *)(iVar2 + 0x1ee) & 0x3fff)) {
        Array_ReallocElements((int *)(iVar2 + 0x1e8),4);
      }
      *(int **)(*(int *)(iVar2 + 0x1e8) + (uint)*(ushort *)(iVar2 + 0x1ec) * 4) = param_1;
      *(short *)(iVar2 + 0x1ec) = *(short *)(iVar2 + 0x1ec) + 1;
      iVar2 = *(int *)((int)local_20 + iVar4 * 4);
      if (*(short *)(*(int *)(iVar2 + 0x90) + 0x20) != -1) {
        if (iVar3 == 0) {
          Vec_AppendPointerAndLink(param_1);
          iVar3 = iVar2;
        }
        else if (*(int *)(iVar3 + 0x90) != *(int *)(iVar2 + 0x90)) {
          FUN_00acf090(unaff_EBP,iVar3,iVar2);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)local_1c);
    in_ECX = unaff_EBP;
    if (iVar3 != 0) goto LAB_00aa7c77;
  }
  Vec_AppendPointerAndLink(param_1);
LAB_00aa7c77:
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  Array_NotifyAllThenClear(in_ECX,param_1);
  iVar4 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_20,iVar4 * 4,0x15);
  }
  return param_1;
}



// ===== 00aa7fc0 FUN_00aa7fc0

/* AI guess (low): Phys_QueryWithTempArena - allocates temp arrays from TLS arena, recurses */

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
    do {
      piVar1 = *(int **)(param_1 + iVar5 * 4);
// ===== 00aa9c30 FUN_00aa9c30

/* AI guess (low): Node_ProcessChildState - Updates state flags, calls child helpers, returns result
    */

undefined4 FUN_00aa9c30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined2 local_8 [2];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = CONCAT11(local_8[0]._1_1_,8);
    local_4 = param_1;
    Class_AppendTypedRecord(local_8);
    return 0;
  }
  iVar1 = (**(code **)(*(int *)param_1[3] + 0xc))();
  if ((iVar1 == 0xc) && (iVar1 = param_1[3], *(short *)(iVar1 + 0x1c) == 0)) {
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x10))(CONCAT31((int3)((uint)local_8 >> 8),1),local_8);
    *(undefined2 *)(iVar1 + 0x1c) = local_8[0];
    *(undefined2 *)(iVar1 + 0x1e) = local_4._0_2_;
  }
  *(undefined1 *)(in_ECX + 0x88) = 1;
  FUN_00abdbd0();
  uVar2 = FUN_00acceb0();
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (iVar1 == 1) {
    if (*(int *)(param_1[0xe] + 8) == 0) {
      FUN_00aa7b60(param_1[0xe]);
    }
    (**(code **)(*(int *)param_1[3] + 0x2c))();
  }
  *(undefined1 *)(in_ECX + 0x88) = 0;
  if ((*(int *)(in_ECX + 0x80) == 0) && (*(int *)(in_ECX + 0x7c) != 0)) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  return uVar2;
}



// ===== 00aa9e30 FUN_00aa9e30

/* AI guess (low): Dispatch_Message0xb - Sends message 0xb when flag set, else helper */

void FUN_00aa9e30(undefined4 param_1)

{
  int in_ECX;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    Obj_UnregisterChild();
    return;
  }
  local_8[0] = 0xb;
  local_4 = param_1;
  Class_AppendTypedRecord(local_8);
  return;
}



// ===== 00aa9f00 FUN_00aa9f00

/* AI guess (low): Havok_ProcessCollisionBatch - processes arrays of collision entries */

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
        FUN_00aa48d0(&param_1,*(undefined4 *)(*(int *)(iVar2 + 8) + iVar4 * 4));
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



// ===== 00aabfb0 FUN_00aabfb0

/* AI guess (low): Class_DestroyMembers2 - Calls destructor helper on members */

void FUN_00aabfb0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00aac070 FUN_00aac070

/* AI guess (low): Wrap_00a4dc60A - Calls FUN_00a4dc60 only */

void FUN_00aac070(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00aac1f0 FUN_00aac1f0

/* AI guess (low): Class_DestroyMembers3 - Calls destructor helper on members */

void FUN_00aac1f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00aac270 FUN_00aac270

/* AI guess (low): Class_DestroyMember - Calls member destroy helper FUN_00a4dc60 */

void FUN_00aac270(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00aac2b0 FUN_00aac2b0

/* AI guess (low): Wrap_00a4dc60B - Calls FUN_00a4dc60 only */

void FUN_00aac2b0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00aac8a0 FUN_00aac8a0

/* AI guess (low): Heap_FreeTlsBlock32 - Reads TLS slot, frees block when index valid */

void FUN_00aac8a0(void)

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



// ===== 00aae220 FUN_00aae220

/* AI guess (low): Arena_FreeIndexed16 - TLS arena free with index shifted by four */

void FUN_00aae220(void)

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



// ===== 00aae460 FUN_00aae460

/* AI guess (low): Array_AssignCopyTls - resizes array using TLS allocator and copies values */

void FUN_00aae460(int *param_1)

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



// ===== 00aaeae0 FUN_00aaeae0

/* AI guess (low): Obj_ApplyHalfScaleTransform - calls transform helper with half scale factor */

void FUN_00aaeae0(undefined4 param_1)

{
  int in_ECX;
  undefined1 local_30 [44];
  
  Mat4_Copy(param_1);
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))
              (param_1,*(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x68) + 4) * 0.5,local_30);
    FUN_00ac4190(local_30);
  }
  return;
}



// ===== 00aaeb40 FUN_00aaeb40

/* AI guess (low): Obj_SetPoseAndInterpolate - Stores four floats at offset 0xa0, runs interpolation
   helper */

void FUN_00aaeb40(undefined4 *param_1,float param_2)

{
  int in_ECX;
  undefined1 local_30 [44];
  
  *(undefined4 *)(in_ECX + 0xa0) = *param_1;
  *(undefined4 *)(in_ECX + 0xa4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xa8) = param_1[2];
  *(undefined4 *)(in_ECX + 0xac) = param_1[3];
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))
              (in_ECX + 0x70,*(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x68) + 4) * 0.5 + param_2,
               local_30);
    FUN_00ac4190(local_30);
  }
  return;
}



// ===== 00ab1440 FUN_00ab1440

/* AI guess (low): Wrap_ReleaseChild - Forwards to child release routine */

void FUN_00ab1440(void)

{
  int in_ECX;
  
  FUN_00ad3210(*(undefined4 *)(in_ECX + 8));
  return;
}



// ===== 00ab1470 FUN_00ab1470

/* AI guess (low): Obj_ProcessOnce - Processes object once via helper */

void FUN_00ab1470(void)

{
  int in_ECX;
  
  FUN_00ad3210(*(undefined4 *)(in_ECX + 8));
  return;
}



// ===== 00ab2770 FUN_00ab2770

/* AI guess (low): Wrap_VCall1C - virtual call slot 0x1C via field */

void FUN_00ab2770(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00ab277f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x1c))();
  return;
}



// ===== 00ab2c00 FUN_00ab2c00

/* AI guess (low): Cmd_SendFlagsIfReady - sends three flag bytes when target valid */

void FUN_00ab2c00(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  int in_ECX;
  undefined1 local_c [8];
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    Physics_UpdateMotionStep();
    return;
  }
  local_4 = param_1;
  local_3 = param_2;
  local_2 = param_3;
  local_c[0] = 4;
  FUN_00aa4660(local_c);
  return;
}



// ===== 00ab2da0 FUN_00ab2da0

/* AI guess (low): Obj_ForwardToSubsystem - Calls subsystem vtable then runs follow-up routine */

void FUN_00ab2da0(undefined4 param_1)

{
  int in_ECX;
  undefined1 auStack_24 [32];
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x28))(param_1);
  Bounds_ComputeRadius(*(undefined4 *)(in_ECX + 0x10),auStack_24);
  return;
}



// ===== 00ab2eb0 FUN_00ab2eb0

/* AI guess (low): Dispatch_SendPacketIfReady - sends 0x18-byte packet if component present */

void FUN_00ab2eb0(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00ab2f12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x3c))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x18;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00aa4660(local_14);
  return;
}



// ===== 00ab2f20 FUN_00ab2f20

/* AI guess (low): Msg_SendOrForward - sends message or falls back to virtual call */

void FUN_00ab2f20(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00ab2f82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x40))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x19;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00aa4660(local_14);
  return;
}



// ===== 00ab2f90 FUN_00ab2f90

/* AI guess (low): Obj_DispatchOrFallback - dispatches message if target exists, else virtual
   fallback */

void FUN_00ab2f90(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00ab2ff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x44))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x1a;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00aa4660(local_14);
  return;
}



// ===== 00ab3000 FUN_00ab3000

/* AI guess (low): Class_DispatchOrQueue - Dispatches via virtual or queues record; truncated */

void FUN_00ab3000(undefined4 *param_1)

{
  int in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(int *)(*(int *)(in_ECX + 8) + 0x80) == 0)) {
    FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00ab3062. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(in_ECX + 0xa0) + 0x4c))();
    return;
  }
  local_c = *param_1;
  local_14[0] = 0x1c;
  local_8 = param_1[1];
  local_4 = param_1[2];
  FUN_00aa4660(local_14);
  return;
}



// ===== 00ab3460 FUN_00ab3460

/* AI guess (low): Unk_Dispatch_00ab3460 - Dispatches to many helpers, no strings */

void FUN_00ab3460(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iStack_1c;
  undefined1 *local_18;
  int local_c;
  undefined1 local_8 [4];
  int local_4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x80) != 0) {
      local_18 = local_8;
      local_8[0] = 0x15;
      local_4 = param_1;
      iStack_1c = 0xab3492;
      FUN_00aa4660();
      return;
    }
    *(undefined4 *)(iVar2 + 0x80) = 1;
    local_c = param_1;
    local_18 = (undefined1 *)0x0;
    iStack_1c = iVar2;
    (**(code **)(**(int **)(iVar2 + 8) + 0x1c))(&local_c,1);
    if (*(int *)(param_1 + 0x10) != 0) {
      Phys_BroadPhaseSetupTemps(&iStack_1c,1,iVar2);
    }
    pcVar3 = (char *)FUN_00ac23d0(&local_c);
    if (*pcVar3 == '\0') {
      if ((*(char *)(iVar2 + 0xcf) != '\0') && (*(char *)(param_1 + 0xa8) != '\a')) {
        FUN_00ac27d0();
      }
      FUN_00accce0(iVar2,param_1);
    }
    piVar1 = (int *)(iVar2 + 0x80);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0')) {
      FUN_00aa4650();
    }
  }
  return;
}



// ===== 00ab3590 FUN_00ab3590

/* AI guess (low): Wrap_DispatchVirtual34 - vfunc 0x34 call then helper */

void FUN_00ab3590(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x34))(param_1,param_2);
  FUN_00ab3460();
  return;
}



// ===== 00ab3760 FUN_00ab3760

/* AI guess (low): State_DispatchOnType - Switch on state type calls virtual handlers for several
   codes */

void FUN_00ab3760(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[3];
    if (iVar2 == 10) {
      (**(code **)(piVar1[4] + 4))();
    }
    if ((*(char *)(in_ECX + 0xa8) != '\a') && ((iVar2 == 0x1b || (iVar2 == 0x13)))) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))();
      (**(code **)(*piVar3 + 4))();
    }
    if (iVar2 == 2) {
      (**(code **)(*(int *)(*(int *)(in_ECX + 0x10) + 0x10) + 4))();
    }
    if ((*(char *)(in_ECX + 0xa8) != '\a') && (iVar2 == 0xb)) {
                    /* WARNING: Could not recover jumptable at 0x00ab37d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piVar1[4] + 4))();
      return;
    }
  }
  return;
}



// ===== 00ab5df0 FUN_00ab5df0

/* AI guess (low): Tls_ReallocArrayFromCount - Calls helper sized by count shifted by six */

void FUN_00ab5df0(void)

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



// ===== 00ab5e80 FUN_00ab5e80

/* AI guess (low): Tls_GetSlotAndCall - TlsGetValue then FUN_00a49ce0 call */

void FUN_00ab5e80(void)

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



// ===== 00ab5eb0 FUN_00ab5eb0

/* AI guess (low): Unk_Wrap_00ab5eb0 - Thin wrapper around one helper */

void FUN_00ab5eb0(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    Buffer_ReallocWithCopy();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// ===== 00ab6200 FUN_00ab6200

/* AI guess (low): Math_BuildBasisFromAxis - builds orthonormal basis from axis vectors */

uint FUN_00ab6200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  float fVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  bool bVar14;
  float10 fVar15;
  float local_24;
  float local_20;
  
  Vec3_TransformPoint(param_1,param_3);
  Vec3_TransformPoint(param_2,param_3);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  iVar12 = in_ECX + 0x60;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  uVar11 = (uint)*(byte *)(in_ECX + 0xa2);
  pfVar1 = (float *)(uVar11 * 0x10 + iVar12);
  FUN_00b3c140(param_2,param_4);
  local_24 = ABS(*pfVar1);
  pfVar13 = (float *)(iVar12 + ((uVar11 + 1) % 3) * 0x10);
  bVar14 = local_24 <= ABS(pfVar1[1]);
  if (!bVar14) {
    local_24 = ABS(pfVar1[1]);
  }
  local_20 = (float)(uint)!bVar14;
  fVar9 = (float)2;
  if (ABS(pfVar1[2]) < local_24) {
    fVar9 = local_20;
  }
  pfVar13[3] = 0.0;
  pfVar13[2] = 0.0;
  pfVar13[1] = 0.0;
  *pfVar13 = 0.0;
  pfVar13[bVar14] = pfVar1[(int)fVar9];
  pfVar13[(int)fVar9] = -pfVar1[bVar14];
  if (pfVar13[2] * pfVar13[2] + *pfVar13 * *pfVar13 + pfVar13[1] * pfVar13[1] == 0.0) {
    local_20 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_20 = 1.0 / (float)fVar15;
  }
  *pfVar13 = local_20 * *pfVar13;
  pfVar13[1] = pfVar13[1] * local_20;
  pfVar13[2] = pfVar13[2] * local_20;
  pfVar13[3] = local_20 * pfVar13[3];
  fVar9 = pfVar1[2];
  fVar2 = *pfVar13;
  fVar3 = *pfVar1;
  fVar4 = pfVar13[2];
  pfVar10 = (float *)(((uVar11 + 2) % 3) * 0x10 + iVar12);
  fVar5 = *pfVar1;
// ===== 00ab6400 FUN_00ab6400

/* AI guess (low): Unk_Leaf_00ab6400 - Large leaf, no callees or strings */

uint FUN_00ab6400(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int in_ECX;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  bool bVar14;
  float10 fVar15;
  float local_28;
  float local_24;
  
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  iVar11 = in_ECX + 0x60;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  uVar13 = (uint)*(byte *)(in_ECX + 0xa2);
  pfVar1 = (float *)(uVar13 * 0x10 + iVar11);
  *pfVar1 = *param_3;
  pfVar1[1] = param_3[1];
  pfVar1[2] = param_3[2];
  pfVar1[3] = param_3[3];
  local_28 = ABS(*pfVar1);
  pfVar2 = (float *)(((uVar13 + 1) % 3) * 0x10 + iVar11);
  bVar14 = local_28 <= ABS(pfVar1[1]);
  if (!bVar14) {
    local_28 = ABS(pfVar1[1]);
  }
  local_24 = (float)(uint)!bVar14;
  if (local_28 <= ABS(pfVar1[2])) {
    local_24 = 2.8026e-45;
  }
  pfVar2[3] = 0.0;
  pfVar2[2] = 0.0;
  pfVar2[1] = 0.0;
  *pfVar2 = 0.0;
  pfVar2[bVar14] = pfVar1[(int)local_24];
  pfVar2[(int)local_24] = -pfVar1[bVar14];
  if (pfVar2[2] * pfVar2[2] + *pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_24 = 1.0 / (float)fVar15;
  }
  *pfVar2 = local_24 * *pfVar2;
  pfVar2[1] = local_24 * pfVar2[1];
// ===== 00ab6ac0 FUN_00ab6ac0

/* AI guess (low): Math_BuildFrameMatrix - Builds rotation frame from vectors with refcount update
    */

void FUN_00ab6ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 fVar2;
  float fVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_152 [18];
  undefined1 auStack_140 [4];
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_130;
  float fStack_12c;
  undefined1 *puStack_128;
  undefined1 *puStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined1 auStack_ec [28];
  undefined1 auStack_d0 [36];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [104];
  
  if ((param_4 != 0) && (*(short *)(param_4 + 4) != 0)) {
    *(short *)(param_4 + 6) = *(short *)(param_4 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x18);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 0x18) = param_4;
  Mat4_Copy(param_5);
  FUN_00b3cf00(param_2,param_5);
  Vec3_TransformPoint(auStack_d0,param_3);
  puVar4 = auStack_140;
  fVar3 = 0.0;
  puVar5 = puVar4;
  fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x18) + 0xc))(0,puVar4,puVar4);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x10))((float)fVar2,auStack_152 + -10);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x20))(puVar4,&fStack_134);
  fStack_10c = (float)puVar4 * fStack_134 - (float)puVar5 * fStack_138;
  fStack_108 = fStack_13c * (float)puVar5 - fStack_134 * fVar3;
  fStack_104 = fStack_138 * fVar3 - (float)puVar4 * fStack_13c;
  fStack_11c = fStack_13c;
  fStack_118 = fStack_138;
  fStack_114 = fStack_134;
  uStack_110 = uStack_130;
  uStack_100 = 0;
  fStack_12c = fVar3;
  puStack_128 = puVar4;
  puStack_124 = puVar5;
  fStack_120 = (float)fVar2;
  FUN_00b3cf00(param_5,&fStack_12c);
  FUN_00b3cf00(param_2,auStack_ac);
  FUN_00b3d020(param_1,auStack_ec);
  Mat4_Copy(auStack_6c);
  return;
}



// ===== 00ab9ee0 FUN_00ab9ee0

/* AI guess (low): Vec_AppendAndAccumulate - appends 16-byte value and accumulates running sqrt sum
    */

void FUN_00ab9ee0(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  float10 fVar5;
  
  if (*(uint *)(in_ECX + 0x24) == (*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x20),0x10);
  }
  iVar3 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x24) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(in_ECX + 0x20));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  if (*(int *)(in_ECX + 0x24) == 1) {
    if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(in_ECX + 0x2c),4);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30) * 4) = 0;
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
    return;
  }
  piVar1 = (int *)(in_ECX + 0x2c);
  fVar5 = (float10)_CIsqrt();
  fVar2 = *(float *)(*piVar1 + -4 + *(int *)(in_ECX + 0x30) * 4);
  if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(piVar1,4);
  }
  *(float *)(*piVar1 + *(int *)(in_ECX + 0x30) * 4) = (float)fVar5 + fVar2;
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  return;
}



// ===== 00aba4d0 FUN_00aba4d0

/* AI guess (low): Vec_ComputeLength - Computes vector length via sqrt */

void FUN_00aba4d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  float local_3c;
  float local_30 [5];
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  fVar1 = ABS(*param_4);
  fVar2 = ABS(param_4[1]);
  bVar4 = fVar1 <= fVar2;
  local_3c = fVar1;
  if (!bVar4) {
    local_3c = fVar2;
  }
  uVar3 = 2;
  if (ABS(param_4[2]) < local_3c) {
    uVar3 = (uint)(fVar2 < fVar1);
  }
  local_30[3] = 0.0;
  local_30[2] = 0.0;
  local_30[1] = 0.0;
  local_30[0] = 0.0;
  local_30[bVar4] = param_4[uVar3];
  local_30[uVar3] = -param_4[bVar4];
  if (local_30[2] * local_30[2] + local_30[1] * local_30[1] + local_30[0] * local_30[0] == 0.0) {
    local_3c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_3c = 1.0 / (float)fVar5;
  }
  local_30[0] = local_3c * local_30[0];
  local_30[1] = local_3c * local_30[1];
  local_30[2] = local_3c * local_30[2];
  local_30[3] = local_3c * local_30[3];
  local_30[4] = local_30[2] * param_4[1] - local_30[1] * param_4[2];
  fStack_1c = local_30[0] * param_4[2] - *param_4 * local_30[2];
  fStack_18 = *param_4 * local_30[1] - local_30[0] * param_4[1];
  uStack_14 = 0;
  FUN_00b3c140(param_1,param_4);
  FUN_00b3c140(param_1,local_30);
  FUN_00b3c140(param_1,local_30 + 4);
  Vec3_TransformPoint(param_1,param_3);
  FUN_00b3c140(param_2,param_4);
  FUN_00b3c140(param_2,local_30);
  FUN_00b3c140(param_2,local_30 + 4);
  Vec3_TransformPoint(param_2,param_3);
  return;
}



// ===== 00aba9e0 FUN_00aba9e0

/* AI guess (low): Obj_SetFlagAndClearBuf - Sets flags at +0xA2 and +0xB6, clears attached four
   dwords */

void FUN_00aba9e0(int param_1,char param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 0xa2) = param_2;
  *(bool *)(in_ECX + 0xb6) = param_2 == '\0';
  if ((param_1 != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 0x1c), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return;
}



// ===== 00abbd90 FUN_00abbd90

/* AI guess (low): Wrap_00bdfd20 - Forwards to FUN_00bdfd20 */

void FUN_00abbd90(void)

{
  undefined4 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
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
  
  local_40 = *in_stack_00000010;
  local_3c = in_stack_00000010[1];
  local_38 = in_stack_00000010[2];
  local_34 = in_stack_00000010[3];
  local_30 = in_stack_00000010[4];
  local_2c = in_stack_00000010[5];
  local_28 = in_stack_00000010[6];
  local_24 = in_stack_00000010[7];
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0x3f800000;
  Physics_ComputeConstraintJacobianC(&local_40,in_stack_00000014,in_stack_00000018);
  local_20 = 0;
  local_1c = 0x3f800000;
  Physics_ComputeConstraintJacobianC(&local_40,in_stack_00000014,in_stack_00000018);
  local_1c = 0;
  local_18 = 0x3f800000;
  Physics_ComputeConstraintJacobianC(&local_40,in_stack_00000014,in_stack_00000018);
  in_stack_00000010[0x2e] = in_stack_00000010[0x2e] + 3;
  return;
}



// ===== 00abbe40 FUN_00abbe40

/* AI guess (low): Physics_ComputeJointDots - Computes two dot products from matrix row pairs */

void FUN_00abbe40(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int in_EDX;
  
  iVar3 = (*(int *)(&DAT_01163aa4 + in_ECX * 4) + 8) * 0x10;
  pfVar4 = (float *)(iVar3 + in_EDX);
  iVar1 = (*(int *)(&DAT_01163aa0 + in_ECX * 4) + 5) * 0x10;
  pfVar2 = (float *)(iVar1 + in_EDX);
  pfVar5 = (float *)((*(int *)(&DAT_01163aa0 + in_ECX * 4) + 8) * 0x10 + in_EDX);
  Math_Atan2Approx(pfVar4[2] * pfVar2[2] +
                   *pfVar4 * *pfVar2 +
                   *(float *)(iVar3 + 4 + in_EDX) * *(float *)(iVar1 + 4 + in_EDX),
                   pfVar5[2] * pfVar2[2] + *pfVar5 * *pfVar2 + pfVar5[1] * pfVar2[1]);
  return;
}



// ===== 00abc030 FUN_00abc030

/* AI guess (low): Phys_AppendContactPoint - Appends contact entry with offsets to buffer */

void FUN_00abc030(int *param_1,int *param_2,undefined4 param_3,float *param_4,int param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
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
  
  local_1c = *(int *)(param_5 + 0x4c);
  *param_1 = *param_1 + 4;
  iVar2 = *(int *)*param_1 + 2;
  local_30 = param_4[iVar2 * 4];
  local_2c = param_4[iVar2 * 4 + 1];
  local_28 = param_4[iVar2 * 4 + 2];
  local_24 = param_4[iVar2 * 4 + 3];
  puVar1 = (undefined4 *)*param_2;
  local_40 = *param_4 - param_4[4];
  local_3c = param_4[1] - param_4[5];
  local_38 = param_4[2] - param_4[6];
  local_34 = param_4[3];
  *param_2 = (int)(puVar1 + 4);
  local_34 = local_34 - param_4[7];
  local_20 = *puVar1;
  local_1c = local_1c + (int)param_4[0x2e] * 8;
  FUN_00bdfa30(&local_40,param_5,param_6);
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return;
}



// ===== 00abc950 FUN_00abc950

/* AI guess (low): Unk_CopyRecordAndInvoke - Copies eight dwords, calls 00BDFD20, bumps counter */

void FUN_00abc950(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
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
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1 + 2;
  local_20 = param_4[iVar1 * 4];
  local_1c = param_4[iVar1 * 4 + 1];
  local_18 = param_4[iVar1 * 4 + 2];
  local_14 = param_4[iVar1 * 4 + 3];
  local_40 = *param_4;
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  local_30 = param_4[4];
  local_2c = param_4[5];
  local_28 = param_4[6];
  local_24 = param_4[7];
  Physics_ComputeConstraintJacobianC(&local_40,param_5,param_6);
  param_4[0x2e] = param_4[0x2e] + 1;
  return;
}



// ===== 00abc9f0 FUN_00abc9f0

/* AI guess (low): Havok_ApplyTransformPair - transforms two points by matrix */

void FUN_00abc9f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar6 = *(int *)*param_1;
  iVar5 = (*(int *)(&DAT_01163aa0 + iVar6 * 4) + 5) * 0x10;
  local_30 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_2c = *(float *)(iVar5 + 4);
  local_28 = *(float *)(iVar5 + 8);
  local_24 = *(float *)(iVar5 + 0xc);
  iVar5 = (*(int *)(&DAT_01163aa4 + iVar6 * 4) + 5) * 0x10;
  local_40 = *(float *)(iVar5 + param_4);
  iVar5 = iVar5 + param_4;
  local_3c = *(float *)(iVar5 + 4);
  local_38 = *(float *)(iVar5 + 8);
  local_34 = *(float *)(iVar5 + 0xc);
  iVar6 = (iVar6 + 8) * 0x10;
  local_20 = *(undefined4 *)(iVar6 + param_4);
  iVar6 = iVar6 + param_4;
  local_1c = *(undefined4 *)(iVar6 + 4);
  local_18 = *(undefined4 *)(iVar6 + 8);
  local_14 = *(undefined4 *)(iVar6 + 0xc);
  Constraint_ComputeEffectiveMass(&local_40,param_5,param_6);
  fVar1 = -local_30;
  fVar2 = -local_2c;
  fVar3 = -local_28;
  fVar4 = -local_24;
  local_30 = local_40;
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  local_40 = fVar1;
  local_3c = fVar2;
  local_38 = fVar3;
  local_34 = fVar4;
  Constraint_ComputeEffectiveMass(&local_40,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 2;
  return;
}



// ===== 00abcb20 FUN_00abcb20

/* AI guess (low): Mat_ComposeFromTransform - copies transform fields and composes matrix via helper
    */

void FUN_00abcb20(void)

{
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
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
  
  local_40 = *(undefined4 *)(in_stack_00000010 + 0x50);
  local_3c = *(undefined4 *)(in_stack_00000010 + 0x54);
  local_38 = *(undefined4 *)(in_stack_00000010 + 0x58);
  local_34 = *(undefined4 *)(in_stack_00000010 + 0x5c);
  local_20 = *(undefined4 *)(in_stack_00000010 + 0x90);
  local_1c = *(undefined4 *)(in_stack_00000010 + 0x94);
  local_18 = *(undefined4 *)(in_stack_00000010 + 0x98);
  local_14 = *(undefined4 *)(in_stack_00000010 + 0x9c);
  local_30 = *(undefined4 *)(in_stack_00000010 + 0x70);
  local_2c = *(undefined4 *)(in_stack_00000010 + 0x74);
  local_28 = *(undefined4 *)(in_stack_00000010 + 0x78);
  local_24 = *(undefined4 *)(in_stack_00000010 + 0x7c);
  Constraint_ComputeEffectiveMass(&local_40,in_stack_00000014,in_stack_00000018);
  local_70 = *(undefined4 *)(in_stack_00000010 + 0x60);
  local_6c = *(undefined4 *)(in_stack_00000010 + 100);
  local_68 = *(undefined4 *)(in_stack_00000010 + 0x68);
  local_64 = *(undefined4 *)(in_stack_00000010 + 0x6c);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0xa0);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0xa4);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0xa8);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0xac);
  local_60 = local_40;
  local_5c = local_3c;
  local_58 = local_38;
  local_54 = local_34;
  Constraint_ComputeEffectiveMass(&local_70,in_stack_00000014,in_stack_00000018);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0x80);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0x84);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0x88);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0x8c);
  local_60 = local_70;
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_70 = local_30;
  local_6c = local_2c;
  local_68 = local_28;
  local_64 = local_24;
  Constraint_ComputeEffectiveMass(&local_70,in_stack_00000014,in_stack_00000018);
  *(int *)(in_stack_00000010 + 0xb8) = *(int *)(in_stack_00000010 + 0xb8) + 3;
  return;
}



// ===== 00abcf70 FUN_00abcf70

/* AI guess (low): Collision_BuildPairAabb - builds bounds for index pair, updates counter */

void FUN_00abcf70(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1;
  piVar4 = (int *)*param_1 + 1;
  *param_1 = (int)piVar4;
  iVar2 = *piVar4;
  local_14 = 0x3f000000;
  FUN_00bf1ff0((iVar1 + 5) * 0x10 + param_4,(iVar1 + 8) * 0x10 + param_4,
               (iVar2 + 5) * 0x10 + param_4,(iVar2 + 8) * 0x10 + param_4,local_30,local_18);
  puVar3 = (undefined4 *)*param_2;
  local_20 = *puVar3;
  *param_2 = (int)(puVar3 + 4);
  local_1c = puVar3[1];
  FUN_00be2960(local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// ===== 00abd0a0 FUN_00abd0a0

/* AI guess (low): Obj_CopyNodeAndDispatch - Copies 0x30-byte node, calls dispatch helper */

void FUN_00abd0a0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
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
  
  *param_1 = *param_1 + 4;
  iVar2 = *(int *)*param_1 + 2;
  local_30 = param_4[iVar2 * 4];
  local_2c = param_4[iVar2 * 4 + 1];
  local_28 = param_4[iVar2 * 4 + 2];
  local_24 = param_4[iVar2 * 4 + 3];
  puVar1 = (undefined4 *)*param_2;
  local_50 = *param_4;
  local_4c = param_4[1];
  local_48 = param_4[2];
  local_44 = param_4[3];
  *param_2 = (int)(puVar1 + 4);
  local_40 = param_4[4];
  local_3c = param_4[5];
  local_38 = param_4[6];
  local_34 = param_4[7];
  local_20 = *puVar1;
  local_1c = puVar1[1];
  FUN_00be0c60(&local_50,param_5,param_6);
  param_4[0x2e] = param_4[0x2e] + 1;
  return;
}



// ===== 00abd150 FUN_00abd150

/* AI guess (low): Anim_ComputeBlendPose - blends pose values with helper computations */

void FUN_00abd150(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  local_14 = 0x3f000000;
  iVar2 = (*(int *)*param_1 + 5) * 0x10;
  local_30 = *(undefined4 *)(iVar2 + param_4);
  iVar2 = iVar2 + param_4;
  local_2c = *(undefined4 *)(iVar2 + 4);
  local_28 = *(undefined4 *)(iVar2 + 8);
  local_24 = *(undefined4 *)(iVar2 + 0xc);
  fVar3 = (float10)FUN_00abbe40();
  local_18 = (float)fVar3;
  puVar1 = (undefined4 *)*param_2;
  local_20 = *puVar1;
  *param_2 = (int)(puVar1 + 4);
  local_1c = puVar1[1];
  if (((local_18 < 0.0) && (0.0 < (float)puVar1[2])) && (3.1415927 < (float)puVar1[2] - local_18)) {
    local_18 = local_18 + 6.2831855;
  }
  if (((0.0 < local_18) && ((float)puVar1[2] < 0.0)) && (3.1415927 < local_18 - (float)puVar1[2])) {
    local_18 = local_18 - 6.2831855;
  }
  puVar1[2] = local_18;
  FUN_00be2960(&local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// ===== 00abd260 FUN_00abd260

/* AI guess (low): Physics_SolveJointRow - joint row dot products, callouts */

void FUN_00abd260(int *param_1,int *param_2,int param_3,float *param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined1 local_28 [36];
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1;
  iVar2 = *(int *)(param_5 + 0x4c);
  *param_2 = *param_2 + 0x10;
  iVar7 = Math_RoundDoubleToInt64();
  iVar7 = *(int *)(*(int *)(param_3 + 0x34) + iVar7 * 4);
  iVar1 = iVar1 + 2;
  local_50 = *param_4 - param_4[4];
  local_60 = param_4[iVar1 * 4];
  local_5c = param_4[iVar1 * 4 + 1];
  local_4c = param_4[1] - param_4[5];
  local_58 = param_4[iVar1 * 4 + 2];
  local_54 = param_4[iVar1 * 4 + 3];
  fVar4 = local_5c * local_4c;
  fVar6 = local_60 * local_50;
  fVar5 = local_58 * (param_4[2] - param_4[6]);
  if (iVar7 != 0) {
    uVar3 = *param_6;
    local_48 = 0;
    local_44 = 0;
    Constraint_ComputeEffectiveMass(&local_60,param_4 + 4,param_5,uVar3,&local_50);
    local_48 = *(undefined4 *)(iVar2 + (int)param_4[0x2e] * 8);
    local_44 = *(undefined4 *)(iVar2 + 4 + (int)param_4[0x2e] * 8);
    local_40 = 0;
    local_3c = -(fVar5 + fVar6 + fVar4);
    local_4c = (float)param_5;
    FUN_00befd80(iVar7,&local_50,local_28);
    FUN_00bf02c0(local_28,param_5,uVar3,param_6);
  }
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return;
}



// ===== 00abd3a0 FUN_00abd3a0

/* AI guess (low): Phys_AppendConstraintRow - appends constraint entry to row array */

void FUN_00abd3a0(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(int *)(param_5 + 0x4c);
  *param_1 = *param_1 + 4;
  local_10 = (*(int *)*param_1 + 5) * 0x10 + param_4;
  local_8 = *(undefined4 *)*param_2;
  *param_2 = (int)((undefined4 *)*param_2 + 4);
  local_c = local_c + *(int *)(param_4 + 0xb8) * 8;
  local_4 = 1;
  Vertex_TransformBatch(&local_10,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// ===== 00abd590 FUN_00abd590

/* AI guess (low): Physics_UpdateAngleAndSolve - updates angle and solves constraint */

void FUN_00abd590(int *param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined1 local_18 [24];
  
  *param_1 = *param_1 + 4;
  iVar3 = *(int *)(param_5 + 0x4c);
  iVar4 = *(int *)*param_1;
  puVar5 = (undefined4 *)*param_2;
  fVar1 = (float)puVar5[1];
  param_1 = (int *)puVar5[2];
  *param_2 = (int)(puVar5 + 4);
  iVar7 = Math_RoundDoubleToInt64();
  iVar7 = *(int *)(*(int *)(param_3 + 0x34) + iVar7 * 4);
  iVar10 = (*(int *)(&DAT_01163aa4 + iVar4 * 4) + 8) * 0x10;
  pfVar11 = (float *)(iVar10 + param_4);
  iVar8 = (*(int *)(&DAT_01163aa0 + iVar4 * 4) + 5) * 0x10;
  pfVar9 = (float *)(iVar8 + param_4);
  pfVar12 = (float *)((*(int *)(&DAT_01163aa0 + iVar4 * 4) + 8) * 0x10 + param_4);
  fVar13 = (float10)Math_Atan2Approx(-(pfVar11[2] * pfVar9[2] +
                                      *pfVar11 * *pfVar9 +
                                      *(float *)(iVar10 + 4 + param_4) *
                                      *(float *)(iVar8 + 4 + param_4)),
                                     -(pfVar12[2] * pfVar9[2] +
                                      *pfVar12 * *pfVar9 + pfVar12[1] * pfVar9[1]));
  fVar2 = (float)(fVar13 + (float10)3.1415927410125732);
  if ((float10)-3.1415927410125732 <= (float10)fVar2 - (float10)fVar1) {
    if ((float10)3.1415927410125732 < (float10)fVar2 - (float10)fVar1) {
      param_1 = (int *)((float)param_1 - 1.0);
    }
  }
  else {
    param_1 = (int *)((float)param_1 + 1.0);
  }
  *puVar5 = *puVar5;
  puVar5[1] = fVar2;
  puVar5[2] = param_1;
  puVar5[3] = 0;
  if (iVar7 == 0) {
    *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
    return;
  }
  local_28 = 0;
  uVar6 = *param_6;
  local_24 = 0;
  Constraint_ComputeEffectiveMass((iVar4 + 5) * 0x10 + param_4,param_5,uVar6,local_30);
  local_2c = param_5;
  local_28 = *(undefined4 *)(iVar3 + *(int *)(param_4 + 0xb8) * 8);
  local_24 = *(undefined4 *)(iVar3 + 4 + *(int *)(param_4 + 0xb8) * 8);
  local_20 = 0;
  local_1c = -((float)param_1 * 6.2831855 + fVar2);
  FUN_00befd80(iVar7,local_30,local_18);
  Cmd_EmitVertexRecord0E(local_18,param_5,uVar6,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}


// ===== 00abdb00 FUN_00abdb00

/* AI guess (low): Obj_SetFlagByteAndChild - sets flag byte and propagates it to child object */

void FUN_00abdb00(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1c) = param_1;
  if (*(int *)(in_ECX + 0x28) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x28) + 0x13) = param_1;
  }
  return;
}



// ===== 00abdbd0 FUN_00abdbd0

/* AI guess (low): Obj_UpdateSlots - Loop updating slot pointers and calls helper */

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
      FUN_00ac1810();
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 00abdf70 FUN_00abdf70

/* AI guess (low): Buf_ResizeTlsCopy - Resizes TLS-backed buffer and copies entries */

void FUN_00abdf70(int *param_1)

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



// ===== 00ac0740 FUN_00ac0740

/* AI guess (low): Tls_GetCurrent - TLS lookup returns current slot */

void FUN_00ac0740(void)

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



// ===== 00ac0770 FUN_00ac0770

/* AI guess (low): Vec_FreeShiftedArray - frees array */

void FUN_00ac0770(void)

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



// ===== 00ac15e0 FUN_00ac15e0

/* AI guess (low): Class_DestroyMember2 - Calls member destroy helper FUN_00a4dc60 */

void FUN_00ac15e0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ac16e0 FUN_00ac16e0

/* AI guess (low): Tls_GetValueWrap - TLS get then helper */

void FUN_00ac16e0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// ===== 00ac1810 FUN_00ac1810

/* AI guess (low): Refcount_IncrementShortAt4 - increments counter when flag set */

void FUN_00ac1810(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 4) != 0) {
    *(short *)(in_ECX + 6) = *(short *)(in_ECX + 6) + 1;
  }
  return;
}



// ===== 00ac23d0 FUN_00ac23d0

/* AI guess (low): Class_GetMaskBits28 - stores two low bits of nested field or zero */

void FUN_00ac23d0(byte *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x90) == 0) {
    *param_1 = 0;
    return;
  }
  *param_1 = *(byte *)(*(int *)(in_ECX + 0x90) + 0x28) >> 2 & 3;
  return;
}



// ===== 00ac2400 FUN_00ac2400

/* AI guess (low): Unk_CallsPair_00ac2400 - Calls two helpers, no strings */

void FUN_00ac2400(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  
  iVar2 = *(int *)(in_ECX + 0x90);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x28) >> 2 & 3) != 0)) {
    if ((*(byte *)(iVar2 + 0x27) & 0xf) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0xa0);
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0xa0) = 0;
      pbVar1 = (byte *)(*(int *)(in_ECX + 0x90) + 0x27);
      *pbVar1 = *pbVar1 & 0xf3;
      *(byte *)(*(int *)(in_ECX + 0x90) + 0x27) =
           *(byte *)(*(int *)(in_ECX + 0x90) + 0x27) & 0xfd | 1;
      Phys_PropagateFlagsToChildren(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x90));
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0xa0) = uVar3;
    }
    iVar2 = *(int *)(in_ECX + 0x90);
    iVar5 = 0;
    if (0 < *(int *)(iVar2 + 0x50)) {
      piVar6 = *(int **)(iVar2 + 0x4c);
      do {
        iVar4 = *piVar6;
        *(undefined4 *)(iVar4 + 0x1ac) = 0x7f7fffee;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar4 + 0x1bc) = 0x7f7fffee;
        piVar6 = piVar6 + 1;
      } while (iVar5 < *(int *)(iVar2 + 0x50));
    }
    FUN_00acda00(*(undefined4 *)(in_ECX + 8),iVar2);
  }
  return;
}



// ===== 00ac27d0 FUN_00ac27d0

/* AI guess (low): Actor_UpdateSkinState - conditional skin update */

void FUN_00ac27d0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x90);
  if ((((iVar1 == 0) || ((*(byte *)(iVar1 + 0x28) >> 2 & 3) == 0)) &&
      (*(char *)(in_ECX + 0xa8) != '\a')) && (*(int *)(in_ECX + 8) != 0)) {
    *(undefined2 *)(in_ECX + 0xaa) = 0;
    *(undefined2 *)(in_ECX + 0xac) = 0;
    Obj_RegisterInListOnce(*(int *)(in_ECX + 8),iVar1);
    iVar1 = *(int *)(in_ECX + 8);
    FUN_00aa41e0(*(undefined1 *)(iVar1 + 0x2dd),*(undefined1 *)(iVar1 + 0x2de),
                 *(undefined1 *)(iVar1 + 0x2df));
  }
  return;
}



// ===== 00ac32f0 FUN_00ac32f0

/* AI guess (low): Vec_PushUshortIndex_00ac32f0 - appends 16-bit index with capacity check */

void FUN_00ac32f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*(ushort *)(in_ECX + 1) == (*(ushort *)((int)in_ECX + 6) & 0x3fff)) {
    Array_ReallocElements();
  }
  *(undefined4 *)(*in_ECX + (uint)*(ushort *)(in_ECX + 1) * 4) = *param_1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  return;
}



// ===== 00ac36e0 FUN_00ac36e0

/* AI guess (low): Pool_ReleaseTlsSlot - frees TLS-backed block and resets header */

void FUN_00ac36e0(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// ===== 00ac3780 FUN_00ac3780

/* AI guess (low): Tls_ReleaseSlot - TLS lookup and counter update */

void FUN_00ac3780(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 * 4,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// ===== 00ac3820 FUN_00ac3820

/* AI guess (low): Tls_ReleaseSlot2 - TLS lookup and counter update */

void FUN_00ac3820(void)

{
  ushort uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *(ushort *)((int)in_ECX + 6);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fff) * 0x30,0x15);
  }
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  *(ushort *)((int)in_ECX + 6) = *(ushort *)((int)in_ECX + 6) & 0xc000 | 0x8000;
  return;
}



// ===== 00ac38e0 FUN_00ac38e0

/* AI guess (low): Arena_FreeIndexed30 - TLS arena free with masked count, then resets fields */

void FUN_00ac38e0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 & 0x3fffffff,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// ===== 00ac3d80 FUN_00ac3d80

/* AI guess (low): Unk_Leaf_00ac3d80 - Small leaf, no callees or strings */

void FUN_00ac3d80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int iVar4;
  
  iVar3 = in_EAX[1];
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    if ((*(int *)(*in_EAX + iVar3 * 4) == 0) &&
       (in_EAX[1] = in_EAX[1] + -1, iVar4 = iVar3, iVar3 < in_EAX[1])) {
      do {
        iVar2 = iVar4 * 4;
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*in_EAX + iVar1) = *(undefined4 *)(*in_EAX + 4 + iVar2);
      } while (iVar4 < in_EAX[1]);
    }
  }
  return;
}



// ===== 00ac3e30 FUN_00ac3e30

/* AI guess (low): Obj_ReleaseAllItems - Calls item vtable release on each entry, clears */

void FUN_00ac3e30(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(in_ECX + 100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 100) + iVar1 * 4) + 8))();
    }
  }
  FUN_00ac3d80();
  return;
}



// ===== 00ac4190 FUN_00ac4190

/* AI guess (low): Net_SendTlsMessage - builds two TLS buffers and sends message */

void FUN_00ac4190(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 unaff_ESI;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10 [4];
  
  iVar4 = *(int *)(in_ECX + 8);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x84) + *(int *)(iVar4 + 0x80) != 0) {
      local_2c = CONCAT31(local_2c._1_3_,0x11);
      local_24 = param_1;
      FUN_00aa4660(&local_2c);
      return;
    }
    *(int *)(iVar4 + 0x80) = *(int *)(iVar4 + 0x80) + 1;
    uVar2 = *(uint *)(*(int *)(in_ECX + 8) + 0x30c);
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_10[3] = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_10[3] + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_10[3] = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_10[2] = uVar2 | 0x80000000;
    uVar2 = *(uint *)(*(int *)(in_ECX + 8) + 0x30c);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0x80000000;
    local_10[0] = local_10[3];
    piVar3 = TlsGetValue(DAT_0195b754);
    local_14 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_14 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_14 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_18 = uVar2 | 0x80000000;
    local_30 = in_ECX + 0x24;
    local_20 = local_14;
    if (*(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x54) + 0x10) != 0) {
      Wrap_Forward0060a190();
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x54) + 0x1c))
              (&local_30,param_1,1,local_10,&local_20);
    if ((local_20 != 0) || (local_30 != 0)) {
      FUN_00bdc000(&local_24,local_10 + -9);
      FUN_00bdbf20(unaff_ESI,local_30);
      iVar4 = *(int *)(*(int *)(in_ECX + 8) + 0x6c);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 8;
      }
// ===== 00ac4b00 FUN_00ac4b00

/* AI guess (low): Nested_NotifyChildren8 - nested loops calling vfunc 8 on children */

void FUN_00ac4b00(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int local_4;
  
  iVar1 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (0 < *(int *)(iVar1 + 0x2c)) {
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + local_4 * 4);
      iVar3 = 0;
      if (0 < *(int *)(iVar2 + 0x40)) {
        do {
          (**(code **)(**(int **)(*(int *)(iVar2 + 0x3c) + iVar3 * 4) + 8))
                    (*(int *)(in_ECX + 8) + 400);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar2 + 0x40));
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(iVar1 + 0x2c));
  }
  return;
}



// ===== 00ac4b70 FUN_00ac4b70

/* AI guess (low): Constraint_ComputeErrors - computes four constraint error terms from matrices */

void FUN_00ac4b70(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_EAX;
  int unaff_EDI;
  
  Math_QuaternionToMatrix(in_EAX);
  fVar1 = *(float *)(unaff_EDI + 0x130);
  fVar2 = *(float *)(unaff_EDI + 0x134);
  fVar3 = *(float *)(unaff_EDI + 0x138);
  *(float *)(unaff_EDI + 0xe0) =
       *(float *)(unaff_EDI + 0x100) -
       (fVar2 * *(float *)(unaff_EDI + 0xc0) + fVar1 * *(float *)(unaff_EDI + 0xb0) +
       fVar3 * *(float *)(unaff_EDI + 0xd0));
  *(float *)(unaff_EDI + 0xe4) =
       *(float *)(unaff_EDI + 0x104) -
       (*(float *)(unaff_EDI + 0xd4) * fVar3 +
       *(float *)(unaff_EDI + 0xb4) * fVar1 + *(float *)(unaff_EDI + 0xc4) * fVar2);
  *(float *)(unaff_EDI + 0xe8) =
       *(float *)(unaff_EDI + 0x108) -
       (fVar3 * *(float *)(unaff_EDI + 0xd8) +
       *(float *)(unaff_EDI + 200) * fVar2 + *(float *)(unaff_EDI + 0xb8) * fVar1);
  *(float *)(unaff_EDI + 0xec) = *(float *)(unaff_EDI + 0x10c) - 0.0;
  return;
}



// ===== 00ac6af0 FUN_00ac6af0

/* AI guess (low): Havok_CopyMotorState - copies motor parameters from source object */

void FUN_00ac6af0(int param_1,int param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *(undefined4 *)(param_1 + 0x124);
  in_ECX[1] = (float)*(int *)(param_1 + 0x130) * *(float *)(param_1 + 0x124);
  in_ECX[2] = *(undefined4 *)(param_1 + 0x128);
  in_ECX[5] = *(undefined4 *)(param_1 + 0x138);
  in_ECX[6] = *(float *)(param_1 + 0x134) * *(float *)(param_1 + 0x138);
  in_ECX[0x10] = *(undefined4 *)(param_1 + 4);
  in_ECX[0x11] = *(undefined4 *)(param_1 + 8);
  in_ECX[7] = *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x128);
  in_ECX[8] = *(undefined4 *)(param_1 + 8);
  in_ECX[9] = *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x128);
  in_ECX[3] = *(undefined4 *)(param_2 + 8);
  in_ECX[4] = *(undefined4 *)(param_2 + 0xc);
  return;
}



// ===== 00ac7020 FUN_00ac7020

/* AI guess (low): Unk_SetField0xFC - zeroes field at offset 0xFC */

void FUN_00ac7020(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  return;
}



// ===== 00ac9240 FUN_00ac9240

/* AI guess (low): Havok_RebuildChainList - Rebuilds action list by case-based dispatch */

void FUN_00ac9240(void)

{
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  LPVOID pvVar8;
  int *in_ECX;
  int *piVar9;
  int *piVar10;
  undefined1 uStack_76;
  undefined1 uStack_75;
  int *local_74;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int local_5c;
  int local_58;
  int local_54;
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
  
  iVar7 = in_ECX[5];
  local_74 = in_ECX;
  if (iVar7 != 0) {
    if (1 < iVar7) {
      Sort_QuickPartition(in_ECX[4],0,iVar7 + -1,&LAB_00ac8c80);
    }
    Vec_InsertRangeStride20(0,in_ECX[4],in_ECX[5]);
    in_ECX[5] = 0;
  }
  local_5c = *in_ECX;
  local_54 = in_ECX[2];
  local_58 = in_ECX[1];
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  *(int *)(in_ECX[3] + 0x90) = *(int *)(in_ECX[3] + 0x90) + 1;
  local_70 = 0;
  if (0 < local_58) {
    piVar9 = local_74;
    do {
      puVar1 = (undefined1 *)(local_5c + local_70 * 0x14);
      switch(*puVar1) {
      case 1:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == 0) {
          FUN_00aa47b0(*(int *)(puVar1 + 4),*(undefined4 *)(puVar1 + 8));
        }
        Obj_DecRefAndRelease();
        break;
      case 2:
        if (*(int *)(*(int *)(puVar1 + 4) + 8) == piVar9[3]) {
          FUN_00aa48d0(&uStack_76,*(int *)(puVar1 + 4));
        }
        Obj_DecRefAndRelease();
        break;
      case 3:
// ===== 00acc130 FUN_00acc130

/* AI guess (low): Unk_Leaf_00acc130 - Small leaf, no callees or strings */

void FUN_00acc130(void)

{
  int *in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(in_EAX + 1);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if ((*(int *)(*in_EAX + uVar2 * 4) == 0) &&
       (*(short *)(in_EAX + 1) = (short)in_EAX[1] + -1, uVar1 = uVar2,
       (int)uVar2 < (int)(uint)*(ushort *)(in_EAX + 1))) {
      do {
        *(undefined4 *)(*in_EAX + uVar1 * 4) = *(undefined4 *)(*in_EAX + 4 + uVar1 * 4);
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < (int)(uint)*(ushort *)(in_EAX + 1));
    }
  }
  return;
}



// ===== 00acc1c0 FUN_00acc1c0

/* AI guess (low): Obj_ShutdownChildren - Calls shutdown virtuals on child arrays and slots */

void FUN_00acc1c0(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x1e4);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    if (*(int *)(*(int *)(param_1 + 0x1e0) + uVar3 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1e0) + uVar3 * 4) + 8))(param_1);
    }
  }
  sVar1 = *(short *)(param_1 + 0x70);
  while (sVar1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x6c) + 0xc))(param_1);
    sVar1 = *(short *)(param_1 + 0x70);
  }
  iVar2 = *(int *)(param_1 + 0x78);
  while (iVar2 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x74) + 0xc))(param_1);
    iVar2 = *(int *)(param_1 + 0x78);
  }
  sVar1 = *(short *)(param_1 + 0x1ec);
  while (sVar1 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x1e8) + 0x14))(param_1);
    sVar1 = *(short *)(param_1 + 0x1ec);
  }
  return;
}



// ===== 00acc330 FUN_00acc330

/* AI guess (low): Wrap_Call_00acc130 - Thin wrapper around one helper */

void FUN_00acc330(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_2 + 8) = param_1;
  uVar1 = (uint)*(ushort *)(param_1 + 0x1d4);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if (*(int *)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) + 4))(param_2);
    }
  }
  FUN_00acc130();
  return;
}



// ===== 00acc550 FUN_00acc550

/* AI guess (low): List_NotifyAllChildren - calls vtable 8 on each child in list */

void FUN_00acc550(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0xf4) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xf4) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// ===== 00acc5f0 FUN_00acc5f0

/* AI guess (low): List_NotifyAllChildren2 - calls vtable 8 on each child in second list */

void FUN_00acc5f0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x104);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x100) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// ===== 00acc730 FUN_00acc730

/* AI guess (low): Array_NotifyReverseSlots - Calls virtual slot 0x0c on entries in reverse */

void FUN_00acc730(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x10c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10c) + iVar1 * 4) + 0xc))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// ===== 00acc780 FUN_00acc780

/* AI guess (low): Class_ForEachChildCall4 - iterates children backward calling virtual slot 4 */

void FUN_00acc780(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x11c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x118) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + iVar1 * 4) + 4))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// ===== 00acc7d0 FUN_00acc7d0

/* AI guess (low): Array_NotifyReverseSlotsB - Calls virtual slot 0x08 on entries in reverse */

void FUN_00acc7d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x11c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x118) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// ===== 00acc870 FUN_00acc870

/* AI guess (low): Obj_NotifyChildrenWithArg - Zeroes field, calls child virtual slot 4 with
   argument */

void FUN_00acc870(int param_1,int param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = *(int *)(param_1 + 0x17c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x178) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x178) + iVar1 * 4) + 4))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// ===== 00acc9b0 FUN_00acc9b0

/* AI guess (low): Scene_EndUpdateRef - calls children via vtable, decrements counter, possible
   teardown */

void FUN_00acc9b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  iVar4 = *(int *)(param_1 + 0x134);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    if (*(int *)(*(int *)(param_1 + 0x130) + iVar4 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x130) + iVar4 * 4) + 4))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar4 * 4);
      uVar5 = (uint)*(ushort *)(iVar2 + 0x1dc);
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        iVar3 = *(int *)(iVar2 + 0x1d8);
        if (*(int *)(iVar3 + uVar5 * 4) != 0) {
          (**(code **)(**(int **)(iVar3 + uVar5 * 4) + 8))
                    (*(undefined4 *)(*(int *)(param_2 + 0x4c) + iVar4 * 4));
        }
      }
      Array_CompactNullEntries();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  piVar1 = (int *)(param_1 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    FUN_00aa4650();
    return;
  }
  return;
}



// ===== 00acca80 FUN_00acca80

/* AI guess (low): Unk_ProcessThree - Three helper calls, no clear purpose */

void FUN_00acca80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  iVar4 = *(int *)(param_1 + 0x134);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    if (*(int *)(*(int *)(param_1 + 0x130) + iVar4 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x130) + iVar4 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar4 * 4);
      uVar5 = (uint)*(ushort *)(iVar2 + 0x1dc);
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        iVar3 = *(int *)(iVar2 + 0x1d8);
        if (*(int *)(iVar3 + uVar5 * 4) != 0) {
          (**(code **)(**(int **)(iVar3 + uVar5 * 4) + 4))
                    (*(undefined4 *)(*(int *)(param_2 + 0x4c) + iVar4 * 4));
        }
      }
      Array_CompactNullEntries();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  piVar1 = (int *)(param_1 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    FUN_00aa4650();
    return;
  }
  return;
}



// ===== 00accce0 FUN_00accce0

/* AI guess (low): Scene_NotifyChildren - iterates array calling vtable slot 8 */

void FUN_00accce0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x140);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x13c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x13c) + iVar1 * 4) + 8))(param_2);
    }
  }
  Array_RemoveZeroEntries();
  return;
}



// ===== 00acceb0 FUN_00acceb0

/* AI guess (low): Obj_RunScopedUpdate - Increments counter, runs helpers, runs deferred update at
   zero */

undefined4 FUN_00acceb0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  FUN_00adf2f0(param_1,param_2);
  if (param_3 != 0) {
    FUN_00acc780(param_1,param_2);
  }
  piVar1 = (int *)(param_1 + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0')) {
    FUN_00aa4650();
  }
  return param_2;
}



// ===== 00accf30 FUN_00accf30

/* AI guess (low): Unk_Calls_acc7d0 - Calls several helpers, purpose unclear */

void FUN_00accf30(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  *(byte *)(*(int *)(param_2 + 8) + 0x27) = *(byte *)(*(int *)(param_2 + 8) + 0x27) & 0xfd | 1;
  if (*(int *)(param_1 + 0x80) == 0) {
    *(undefined4 *)(param_1 + 0x80) = 1;
    if ((param_3 != 0) && (*(int *)(param_1 + 0x11c) != 0)) {
      FUN_00acc7d0(param_1,param_2);
    }
    Phys_RemoveBroadPhaseEntry(param_2);
    piVar1 = (int *)(param_1 + 0x80);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(param_1 + 0x7c) != 0)) && (*(char *)(param_1 + 0x88) == '\0'))
    {
      FUN_00aa4650();
      return;
    }
  }
  else {
    if ((param_3 != 0) && (*(int *)(param_1 + 0x11c) != 0)) {
      FUN_00acc7d0(param_1,param_2);
    }
    Phys_RemoveBroadPhaseEntry(param_2);
  }
  return;
}



// ===== 00acd1e0 FUN_00acd1e0

/* AI guess (low): Tree_ForEachMatchType7 - loops children, dispatches those with type code seven */

void FUN_00acd1e0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x38)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_2 + 0x34) + iVar3 * 8);
      iVar4 = (int)*(char *)(puVar1[1] + 0x10) + puVar1[1];
      if (*(char *)(iVar4 + 0xa8) == '\a') {
        uVar5 = *puVar1;
        Obj_AllocAndLinkRecord(param_3,uVar5);
LAB_00acd260:
        Pool_PopRecord128(param_1,uVar5);
      }
      else if ((param_4 == 7) &&
              (iVar2 = FUN_00ad1c00(*puVar1,*(undefined4 *)(param_2 + 0x90),
                                    *(undefined4 *)(iVar4 + 0x90)),
              iVar2 == *(int *)(param_2 + 0x90))) {
        uVar5 = *puVar1;
        Obj_AllocAndLinkRecord(*(int *)(iVar4 + 0x90) + 0x5c,uVar5);
        goto LAB_00acd260;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x38));
  }
  return;
}



// ===== 00acd470 FUN_00acd470

/* AI guess (low): Collect_MatchingEntries - Collects entries matching object into output vector */

void FUN_00acd470(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  if (*(short *)(param_2 + 0x1ec) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x1e8) + local_4 * 4);
      if (*(int *)(iVar1 + 0xc) == *(int *)(param_1 + 0x20)) {
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar1;
        param_3[1] = param_3[1] + 1;
        if (*(short *)(iVar1 + 4) != 0) {
          *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
        }
        Obj_ClearSlotByPtr(iVar1);
        *(byte *)(*(int *)(param_1 + 0x20) + 0x27) =
             *(byte *)(*(int *)(param_1 + 0x20) + 0x27) & 0xdf | 0x10;
        iVar1 = *(int *)(param_1 + 0x20);
        if (*(short *)(iVar1 + 0x22) == -1) {
          *(undefined2 *)(iVar1 + 0x22) = *(undefined2 *)(param_1 + 0x44);
          if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
            Buffer_GrowDoubleCopy((int *)(param_1 + 0x40),4);
          }
          *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar1;
          *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_2 + 0x1ec));
  }
  return;
}



// ===== 00acd5e0 FUN_00acd5e0

/* AI guess (low): Unk_Dispatch_00acd5e0 - Calls three helpers, no strings */

void FUN_00acd5e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = *(ushort *)(param_1 + 0x70) - 1;
  if (-1 < iVar4) {
    local_4 = iVar4 * 0x30;
    do {
      iVar3 = *(int *)(local_4 + *(int *)(param_1 + 0x6c));
      if (*(short *)(iVar3 + 4) != 0) {
        *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
      }
      *(byte *)(*(int *)(iVar3 + 8) + 0x27) = *(byte *)(*(int *)(iVar3 + 8) + 0x27) & 0xfd | 1;
      if (*(int *)(iVar2 + 0x80) == 0) {
        *(undefined4 *)(iVar2 + 0x80) = 1;
        Phys_RemoveBroadPhaseEntry(iVar3);
        piVar1 = (int *)(iVar2 + 0x80);
        *piVar1 = *piVar1 + -1;
        if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0'))
        {
          FUN_00aa4650();
        }
      }
      else {
        Phys_RemoveBroadPhaseEntry(iVar3);
      }
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(param_2,4);
      }
      local_4 = local_4 + -0x30;
      *(int *)(*param_2 + param_2[1] * 4) = iVar3;
      param_2[1] = param_2[1] + 1;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  iVar4 = *(int *)(param_1 + 0x78);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x74) + iVar4 * 4);
    if (*(short *)(iVar3 + 4) != 0) {
      *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
    }
    *(byte *)(*(int *)(iVar3 + 8) + 0x27) = *(byte *)(*(int *)(iVar3 + 8) + 0x27) & 0xfd | 1;
    if (*(int *)(iVar2 + 0x80) == 0) {
      *(undefined4 *)(iVar2 + 0x80) = 1;
      Phys_RemoveBroadPhaseEntry(iVar3);
      piVar1 = (int *)(iVar2 + 0x80);
      *piVar1 = *piVar1 + -1;
      if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0')) {
        FUN_00aa4650();
      }
    }
    else {
      Phys_RemoveBroadPhaseEntry(iVar3);
    }
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      Buffer_GrowDoubleCopy(param_2,4);
    }
    *(int *)(*param_2 + param_2[1] * 4) = iVar3;
    param_2[1] = param_2[1] + 1;
  }
  return;
}



// ===== 00acd8f0 FUN_00acd8f0

/* AI guess (low): Havok_InsertBodyIntoSlotList - Inserts body into slot list and updates counters
    */

void FUN_00acd8f0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = Island_CheckAllBodiesSettled
                    ((undefined4 *)(param_1 + 400),*(undefined4 *)(param_2 + 0x4c),
                     *(undefined4 *)(param_2 + 0x50),0xa0);
  if (cVar3 == '\0') {
    *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xf7 | 4;
    return;
  }
  if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(param_1 + 0x34),4);
  }
  *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4) = param_2;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x28) + -4 + *(int *)(param_1 + 0x2c) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  sVar1 = *(short *)(param_1 + 0x38);
  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xfc;
  *(short *)(param_2 + 0x20) = sVar1 + -1;
  iVar4 = 0;
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 400);
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x4c) + iVar4 * 4);
      FUN_00b40600(*(undefined4 *)(param_2 + 0x48),iVar2 + 0xb0);
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x3c))(&DAT_00feaf50);
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x40))(&DAT_00feaf50);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x50));
  }
  FUN_00acca80(param_1,param_2);
  FUN_00aa4520();
  return;
}



// ===== 00acda00 FUN_00acda00

/* AI guess (low): Obj_RegisterIndexSlot - assigns index slot and appends to array */

void FUN_00acda00(int param_1,int param_2)

{
  *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) & 0xf3;
  if (*(short *)(param_2 + 0x22) == -1) {
    *(undefined2 *)(param_2 + 0x22) = *(undefined2 *)(param_1 + 0x44);
    if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(param_1 + 0x40),4);
    }
    *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = param_2;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  return;
}



// ===== 00acdef0 FUN_00acdef0

/* AI guess (low): Obj_DetachAndRelease - detaches child, releases it when flagged */

void FUN_00acdef0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x90);
  *(undefined4 *)(param_2 + 8) = 0;
  Pool_ReleaseIndex(param_2);
  if (((*(short *)(puVar1 + 8) != -1) && (puVar1[0x14] == 0)) && (*(char *)(param_1 + 0xc0) != '\0')
     ) {
    Index_RemoveSwapLast(param_1,puVar1);
    (**(code **)*puVar1)(1);
  }
  return;
}



// ===== 00ace0d0 FUN_00ace0d0

/* AI guess (low): Skin_BuildWeightTable - histogram of bone weights in TLS scratch arrays */

void FUN_00ace0d0(int param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *local_28;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int *local_8 [2];
  
  iVar1 = *(int *)(param_4 + 4);
  piVar2 = TlsGetValue(DAT_0195b754);
  local_28 = (int *)piVar2[8];
  uVar10 = iVar1 * 4 + 0x10U & 0xfffffff0;
  if ((uint)piVar2[0xb] < (int)local_28 + uVar10) {
    local_28 = (int *)(**(code **)(*piVar2 + 0x14))(uVar10);
  }
  else {
    piVar2[8] = (int)local_28 + uVar10;
  }
  piVar2 = TlsGetValue(DAT_0195b754);
  local_8[0] = (int *)piVar2[8];
  if ((uint)piVar2[0xb] < (int)local_8[0] + uVar10) {
    local_8[0] = (int *)(**(code **)(*piVar2 + 0x14))(uVar10);
  }
  else {
    piVar2[8] = (int)local_8[0] + uVar10;
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      local_8[0][iVar3] = 0;
      local_28[iVar3] = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (*(char *)(param_1 + 0xcd) == '\0') {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar7 = *(int *)(*param_3 + iVar3 * 4);
        iVar11 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        local_8[0][iVar11] = 1;
        uVar10 = (uint)*(ushort *)(iVar7 + 0x70);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        local_28[iVar11] = local_28[iVar11] + uVar10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3[1]);
    }
  }
  else {
    iVar3 = 0;
    if (0 < param_3[1]) {
      do {
        iVar7 = *(int *)(*param_3 + iVar3 * 4);
        uVar10 = (uint)*(ushort *)(iVar7 + 0xac);
        iVar11 = *(int *)(*(int *)*param_2 + iVar3 * 4);
        if ((uint)*(byte *)(param_1 + 0x2de) == (int)uVar10 >> 0xe) {
          uVar10 = (int)uVar10 >> 7;
        }
        uVar6 = (uint)*(ushort *)(iVar7 + 0xaa);
        if ((uint)*(byte *)(param_1 + 0x2dd) == (int)uVar6 >> 0xe) {
          uVar6 = (int)uVar6 >> 7;
        }
// ===== 00ace3d0 FUN_00ace3d0

/* AI guess (low): Graph_MergeNodeLists - merges two node lists, moves children and counts */

undefined4 * FUN_00ace3d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  puVar12 = param_2;
  if (((int)param_2[0x14] <= (int)param_3[0x14]) &&
     (((int)param_2[0x14] < (int)param_3[0x14] ||
      (*(ushort *)(param_3 + 8) < *(ushort *)(param_2 + 8))))) {
    puVar12 = param_3;
    param_3 = param_2;
  }
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  bVar4 = *(byte *)(puVar12 + 10);
  if (((bVar4 & 3) == 0) && ((*(byte *)(param_3 + 10) & 3) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((bVar4 & 0xc) != 0) || (cVar3 = '\0', (*(byte *)(param_3 + 10) & 0xc) != 0)) {
    cVar3 = '\x01';
  }
  if (bVar2) {
    if ((bVar4 & 3) == 0) {
      *(byte *)(puVar12 + 10) = bVar4 & 0xf7 | 4;
      Anim_MoveEntryToActive(param_1,puVar12);
      *(undefined1 *)((int)puVar12 + 0x25) = *(undefined1 *)((int)param_3 + 0x25);
      *(undefined1 *)((int)puVar12 + 0x26) = *(undefined1 *)((int)param_3 + 0x26);
    }
    else if ((*(byte *)(param_3 + 10) & 3) == 0) {
      *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) & 0xf7 | 4;
      Anim_MoveEntryToActive(param_1,param_3);
    }
    else {
      bVar4 = *(byte *)((int)param_3 + 0x25);
      if (*(byte *)((int)puVar12 + 0x25) < *(byte *)((int)param_3 + 0x25)) {
        bVar4 = *(byte *)((int)puVar12 + 0x25);
      }
      *(byte *)((int)puVar12 + 0x25) = bVar4;
      bVar4 = *(byte *)((int)param_3 + 0x26);
      if (*(byte *)((int)puVar12 + 0x26) < *(byte *)((int)param_3 + 0x26)) {
        bVar4 = *(byte *)((int)puVar12 + 0x26);
      }
      *(byte *)((int)puVar12 + 0x26) = bVar4;
    }
  }
  *(byte *)((int)puVar12 + 0x27) =
       *(byte *)((int)puVar12 + 0x27) | *(byte *)((int)param_3 + 0x27) & 0xc;
  Buf_DrainIntoBlocks(puVar12 + 0x17,param_3 + 0x17);
  iVar11 = param_3[0x14] + puVar12[0x14];
  uVar10 = puVar12[0x14] & 0xffff;
  if ((int)(puVar12[0x15] & 0x3fffffff) < iVar11) {
    iVar6 = (puVar12[0x15] & 0x3fffffff) * 2;
    if (iVar6 <= iVar11) {
      iVar6 = iVar11;
    }
    Buffer_ReallocWithCopy(puVar12 + 0x13,iVar6,4);
  }
  iVar6 = 0;
  puVar12[0x14] = iVar11;
  if (0 < (int)param_3[0x14]) {
    do {
      *(undefined4 *)(puVar12[0x13] + (uVar10 & 0xffff) * 4) =
           *(undefined4 *)(param_3[0x13] + iVar6 * 4);
      *(undefined4 **)(*(int *)(param_3[0x13] + iVar6 * 4) + 0x90) = puVar12;
// ===== 00ace730 FUN_00ace730

/* AI guess (low): Pool_SortAndReleaseEntries - Sorts entry list then releases entries with flags
   cleared */

void FUN_00ace730(int param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  if (1 < *(int *)(param_1 + 0x44)) {
    Sort_QuickWithCompare
              (*(undefined4 *)(param_1 + 0x40),0,*(int *)(param_1 + 0x44) + -1,&LAB_00acd280);
  }
  iVar2 = *(int *)(param_1 + 0x44);
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x40) + -4 + *(int *)(param_1 + 0x44) * 4);
    iVar9 = -1;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    if (iVar2 != 0) {
      *(undefined2 *)(iVar2 + 0x22) = 0xffff;
      if ((*(byte *)(iVar2 + 0x27) & 0x30) != 0) {
        iVar7 = *(int *)(iVar2 + 0x40);
        piVar1 = (int *)(iVar2 + 0x3c);
        iVar4 = 0;
        if (0 < iVar7) {
          piVar8 = (int *)*piVar1;
          iVar5 = iVar4;
          do {
            if (*piVar8 == 0) {
              iVar4 = iVar5 + 1;
              iVar9 = iVar5;
              break;
            }
            iVar4 = iVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar5 = iVar4;
          } while (iVar4 < iVar7);
        }
        if (iVar4 < iVar7) {
          do {
            iVar7 = *piVar1;
            if (*(int *)(iVar7 + iVar4 * 4) != 0) {
              *(undefined4 *)(iVar7 + iVar9 * 4) = *(undefined4 *)(iVar7 + iVar4 * 4);
              iVar9 = iVar9 + 1;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar2 + 0x40));
        }
        if (iVar9 != -1) {
          uVar6 = *(uint *)(iVar2 + 0x44) & 0x3fffffff;
          if ((int)uVar6 < iVar9) {
            iVar7 = uVar6 * 2;
            if (iVar7 <= iVar9) {
              iVar7 = iVar9;
            }
            Buffer_ReallocWithCopy(piVar1,iVar7,4);
          }
          *(int *)(iVar2 + 0x40) = iVar9;
        }
        *(byte *)(iVar2 + 0x27) = *(byte *)(iVar2 + 0x27) & 0xcf;
      }
      bVar3 = *(byte *)(iVar2 + 0x28) >> 2 & 3;
      if (bVar3 != (*(byte *)(iVar2 + 0x28) & 3)) {
        if (bVar3 == 0) {
          FUN_00acd8f0(param_1,iVar2);
        }
        else {
          Anim_MoveEntryToActive();
        }
// ===== 00ace830 FUN_00ace830

/* AI guess (low): Physics_BuildContacts - arena allocation and transform for contact data */

void FUN_00ace830(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int aiStack_64 [2];
  float local_5c;
  undefined1 local_58 [4];
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  undefined1 local_30 [44];
  
  if (*(int *)(param_1 + 0x80) != 0) {
    local_58[0] = 3;
    local_54 = param_2;
    FUN_00aa4660(local_58);
    return;
  }
  iVar4 = *(int *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x80) = 1;
  if (iVar4 != 0) {
    uVar2 = *(uint *)(param_1 + 0x308);
    local_40 = 0;
    local_3c = 0;
    local_38 = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_34 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_34 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_34 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_50 = 0;
    local_4c = 0;
    local_38 = uVar2 | 0x80000000;
    uVar2 = *(uint *)(param_1 + 0x308);
    local_48 = 0x80000000;
    local_40 = local_34;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_44 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_44 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_44 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    local_48 = uVar2 | 0x80000000;
    local_5c = *(float *)(*(int *)(param_1 + 0x68) + 4) * 0.5;
    local_50 = local_44;
    (**(code **)(**(int **)(param_2 + 0x10) + 0x18))
              (*(undefined4 *)(param_2 + 0x18),local_5c,local_30);
    aiStack_64[0] = param_2 + 0x24;
    (**(code **)(**(int **)(param_1 + 0x54) + 0x1c))(aiStack_64,&local_3c,1,&local_4c,&local_5c);
    if (0 < local_4c + local_3c) {
      FUN_00bdc000(&local_40,&local_50);
      FUN_00bdbf20(local_50,local_4c);
      if (*(int *)(param_1 + 0x6c) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x6c) + 8;
      }
// ===== 00aceab0 FUN_00aceab0

/* AI guess (low): Audio_ProcessTlsBlock_00aceab0 - TLS scratch buffer processing with helper calls
    */

void FUN_00aceab0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  int unaff_EDI;
  float fVar6;
  undefined1 *puVar7;
  undefined1 auStack_42 [6];
  undefined4 local_3c;
  uint local_38;
  int local_34;
  undefined1 local_30 [44];
  
  if (*(int *)(param_2 + 0x10) != 0) {
    uVar2 = *(uint *)(param_1 + 0x308);
    local_3c = 0;
    local_38 = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_34 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_34 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_34 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    puVar7 = local_30;
    local_38 = uVar2 | 0x80000000;
    fVar6 = *(float *)(*(int *)(param_1 + 0x68) + 4) * 0.5;
    (**(code **)(**(int **)(param_2 + 0x10) + 0x18))(*(undefined4 *)(param_2 + 0x18),fVar6);
    (**(code **)(**(int **)(param_1 + 0x54) + 8))(param_2 + 0x24,&local_3c,auStack_42 + -10);
    if (0 < (int)puVar7) {
      if (*(int *)(param_1 + 0x6c) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x6c) + 8;
      }
      Collision_ProcessPairs(fVar6,puVar7,iVar4);
    }
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = unaff_ESI;
    if (unaff_ESI == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(unaff_ESI);
    }
    if (-1 < unaff_EDI) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(fVar6,unaff_EDI * 8,0x15);
    }
  }
  return;
}



// ===== 00acebf0 FUN_00acebf0

/* AI guess (low): Alloc_TlsScratchTransform - TLS scratch allocation then transform call */

void FUN_00acebf0(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iStack_44;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  undefined1 local_30 [44];
  
  uVar2 = *(uint *)(param_1 + 0x308);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x80000000;
  piVar3 = TlsGetValue(DAT_0195b754);
  local_34 = piVar3[8];
  uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_34 + uVar5;
  if ((uint)piVar3[0xb] < uVar1) {
    local_34 = (**(code **)(*piVar3 + 0x14))(uVar5);
  }
  else {
    piVar3[8] = uVar1;
  }
  local_38 = uVar2 | 0x80000000;
  local_40 = local_34;
  (**(code **)(*param_2 + 0x14))(local_30);
  (**(code **)(**(int **)(param_1 + 0x54) + 8))(param_2 + 9,&local_34,&iStack_44);
  if (unaff_ESI != 0) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x6c) + 8;
    }
    Collision_ProcessPairs(unaff_EDI,unaff_ESI,iVar4);
  }
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = iStack_44;
  if (iStack_44 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iStack_44);
  }
  if (-1 < unaff_EBX) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_EDI,unaff_EBX * 8,0x15);
  }
  return;
}



// ===== 00acee30 FUN_00acee30

/* AI guess (low): TlsStack_AllocCall - TLS stack allocation then virtual call */

void FUN_00acee30(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  uVar2 = *(uint *)(param_1 + 0x308);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar4 = TlsGetValue(DAT_0195b754);
  local_4 = piVar4[8];
  uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar5;
  if ((uint)piVar4[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar4 + 0x14))(uVar5);
  }
  else {
    piVar4[8] = uVar1;
  }
  local_8 = uVar2 | 0x80000000;
  local_10 = local_4;
  (**(code **)(**(int **)(param_1 + 0x54) + 0x10))(param_2 + 0x24,&local_10);
  if (unaff_EBX != 0) {
    FUN_00bdbf20(unaff_EBP,unaff_EBX);
  }
  iVar3 = local_c;
  piVar4 = TlsGetValue(DAT_0195b754);
  piVar4[8] = iVar3;
  if (iVar3 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iVar3);
  }
  iVar3 = local_10;
  if (-1 < local_10) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_EBP,iVar3 * 8,0x15);
  }
  return;
}



// ===== 00acef20 FUN_00acef20

/* AI guess (low): Registry_CollectMatchingNodes - Collects matching nodes into list, marks flags */

void FUN_00acef20(int param_1,int param_2,int *param_3)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [64];
  
  iVar4 = param_2;
  local_4c = local_40;
  psVar1 = (short *)(param_2 + 0x1ec);
  iVar2 = *(int *)(param_2 + 0x90);
  local_48 = 0;
  local_44 = -0x7ffffff0;
  param_2 = 0;
  if (*psVar1 != 0) {
    do {
      piVar3 = *(int **)(*(int *)(iVar4 + 0x1e8) + param_2 * 4);
      (**(code **)(*piVar3 + 0xc))(&local_4c);
      iVar5 = 0;
      if (0 < local_48) {
        do {
          if ((*(char *)(*(int *)(local_4c + iVar5 * 4) + 0xa8) != '\a') &&
             (*(int *)(local_4c + iVar5 * 4) != iVar4)) goto LAB_00acf036;
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_48);
      }
      if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(param_3,4);
      }
      *(int **)(*param_3 + param_3[1] * 4) = piVar3;
      param_3[1] = param_3[1] + 1;
      if ((short)piVar3[1] != 0) {
        *(short *)((int)piVar3 + 6) = *(short *)((int)piVar3 + 6) + 1;
      }
      Obj_ClearSlotByPtr(piVar3);
      *(byte *)(iVar2 + 0x27) = *(byte *)(iVar2 + 0x27) & 0xdf | 0x10;
      if (*(short *)(iVar2 + 0x22) == -1) {
        *(undefined2 *)(iVar2 + 0x22) = *(undefined2 *)(param_1 + 0x44);
        if (*(uint *)(param_1 + 0x44) == (*(uint *)(param_1 + 0x48) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy((int *)(param_1 + 0x40),4);
        }
        *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x44) * 4) = iVar2;
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      }
LAB_00acf036:
      param_2 = param_2 + 1;
    } while (param_2 < (int)(uint)*(ushort *)(iVar4 + 0x1ec));
  }
  iVar2 = local_44;
  if (-1 < local_44) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_4c,iVar2 * 4,0x15);
  }
  return;
}



// ===== 00acf090 FUN_00acf090

/* AI guess (low): Class_DispatchPairOp - calls one of two paths based on flag */

void FUN_00acf090(int param_1,int param_2,int param_3)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    FUN_00ace3d0(param_1,*(undefined4 *)(param_2 + 0x90),*(undefined4 *)(param_3 + 0x90));
    return;
  }
  local_8 = param_2;
  local_c[0] = 0xc;
  local_4 = param_3;
  FUN_00aa4660(local_c);
  return;
}



// ===== 00acf0f0 FUN_00acf0f0

/* AI guess (low): Havok_UpdateContactListeners - loops bodies notifying contact listeners */

void FUN_00acf0f0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [64];
  
  local_4c = local_40;
  iVar1 = *(int *)(param_2 + 0x90);
  iVar5 = 0;
  local_48 = 0;
  local_44 = -0x7ffffff0;
  if (0 < param_3[1]) {
    do {
      piVar2 = *(int **)(*param_3 + iVar5 * 4);
      if (iVar1 == *(int *)(param_1 + 0x20)) {
        Vec_AppendPointerAndLink(piVar2);
        if (((short)piVar2[1] != 0) &&
           (*(short *)((int)piVar2 + 6) = *(short *)((int)piVar2 + 6) + -1,
           *(short *)((int)piVar2 + 6) == 0)) {
          (**(code **)*piVar2)(1);
        }
      }
      else {
        Vec_AppendPointerAndLink(piVar2);
        if (((short)piVar2[1] != 0) &&
           (*(short *)((int)piVar2 + 6) = *(short *)((int)piVar2 + 6) + -1,
           *(short *)((int)piVar2 + 6) == 0)) {
          (**(code **)*piVar2)(1);
        }
        local_48 = 0;
        (**(code **)(*piVar2 + 0xc))(&local_4c);
        iVar6 = 0;
        if (0 < local_48) {
          puVar4 = local_4c;
          do {
            iVar3 = *(int *)(puVar4 + iVar6 * 4);
            if ((((*(char *)(iVar3 + 0xa8) != '\a') && (iVar3 != param_2)) &&
                (*(char *)(iVar3 + 0xa8) != '\a')) &&
               ((*(char *)(param_2 + 0xa8) != '\a' &&
                (*(int *)(iVar3 + 0x90) != *(int *)(param_2 + 0x90))))) {
              FUN_00acf090(*(undefined4 *)(iVar3 + 8),iVar3,param_2);
              puVar4 = local_4c;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < local_48);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3[1]);
  }
  iVar1 = local_44;
  if (-1 < local_44) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_4c,iVar1 * 4,0x15);
  }
  return;
}



// ===== 00acf250 FUN_00acf250

/* AI guess (low): Phys_SortContactsByAxis - Sorts pointer array using TLS scratch, truncated body
    */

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
  FUN_00ad15d0(&local_f5,local_e8);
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
  FUN_00bdab80(&local_d8);
  piVar8 = local_d4;
// ===== 00ad07d0 FUN_00ad07d0

/* AI guess (low): Lookup_ValueOrErrorCode - Returns stored value if index matches, else 0x200 */

undefined4 FUN_00ad07d0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 + 1 == in_ECX[2]) {
    return *in_ECX;
  }
  return 0x200;
}



// ===== 00ad0b20 FUN_00ad0b20

/* AI guess (low): Stats_AccumulateBounds - Accumulates min, max and sum values into stats record */

void FUN_00ad0b20(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = *param_2;
    if (*param_2 < *(int *)(in_ECX + 8)) {
      iVar3 = *(int *)(in_ECX + 8);
    }
    *(int *)(in_ECX + 8) = iVar3;
    if (iVar3 <= param_2[1]) {
      iVar3 = param_2[1];
    }
    *(int *)(in_ECX + 8) = iVar3;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2[1];
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_2[2];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2[3];
    iVar3 = *(int *)(param_1 + 0x28);
    iVar1 = param_2[3];
    iVar2 = param_2[1];
    *(short *)(iVar3 + 0x16) = *(short *)(iVar3 + 0x16) + (short)param_2[2];
    *(short *)(iVar3 + 0x18) = *(short *)(iVar3 + 0x18) + (short)iVar1;
    *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) + (short)iVar2;
    uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x28) + 0x14);
    if ((int)uVar4 < (int)*(uint *)(in_ECX + 8)) {
      uVar4 = *(uint *)(in_ECX + 8);
    }
    *(uint *)(in_ECX + 8) = uVar4;
  }
  return;
}



// ===== 00ad1030 FUN_00ad1030

/* AI guess (low): Stub_Empty4 - Empty function body */

void FUN_00ad1030(void)

{
  return;
}



// ===== 00ad15d0 FUN_00ad15d0

/* AI guess (low): Collide_CheckPairsAny - Loops pair checks returning collision flag */

undefined1 * FUN_00ad15d0(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [40];
  
  puVar2 = param_2;
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4);
      iVar7 = 0;
      if (0 < *(int *)(iVar6 + 0x38)) {
        do {
          iVar3 = *(int *)(*(int *)(iVar6 + 0x34) + 4 + iVar7 * 8);
          iVar3 = *(char *)(iVar3 + 0x10) + iVar3;
          if ((*(char *)(iVar3 + 0xa8) != '\a') &&
             (FUN_00bdaa90(iVar5,*(undefined2 *)(iVar3 + 0x68)), **(int **)*param_2 == -param_2[1]))
          goto LAB_00ad17db;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(iVar6 + 0x38));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x50));
  }
  param_2 = (undefined4 *)0x0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x4c) + (int)param_2 * 4);
      iVar6 = 0;
      if (*(short *)(iVar5 + 0x70) != 0) {
        iVar7 = 0;
        do {
          iVar3 = *(int *)(*(int *)(iVar5 + 0x6c) + 4 + iVar7);
          if (((*(char *)(iVar3 + 0xa8) != '\a') &&
              (iVar1 = *(int *)(*(int *)(iVar5 + 0x6c) + iVar7 + 8), *(char *)(iVar1 + 0xa8) != '\a'
              )) && (FUN_00bdaa90(*(undefined2 *)(iVar3 + 0x68),*(undefined2 *)(iVar1 + 0x68)),
                    **(int **)*puVar2 == -puVar2[1])) {
LAB_00ad17db:
            *param_1 = 1;
            return param_1;
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x30;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar5 + 0x70));
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while ((int)param_2 < *(int *)(in_ECX + 0x50));
  }
  local_34 = local_28;
  iVar5 = 0;
  local_30 = 0;
  local_2c = -0x7ffffff6;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x3c) + iVar5 * 4) != 0) {
        local_30 = 0;
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + iVar5 * 4) + 0xc))(&local_34);
        iVar7 = 0;
        iVar6 = -1;
        do {
          if (local_30 <= iVar7) goto LAB_00ad1780;
          if (*(char *)(*(int *)(local_34 + iVar7 * 4) + 0xa8) != '\a') {
            iVar6 = iVar7;
          }
          iVar7 = iVar7 + 1;
        } while (iVar6 == -1);
// ===== 00ad1c00 FUN_00ad1c00

/* AI guess (low): Havok_PickBodyInRange - chooses between two bodies by address range */

int FUN_00ad1c00(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  bVar1 = *(int *)(param_2 + 100) <= *(int *)(param_3 + 100);
  iVar4 = param_3;
  if (bVar1) {
    iVar4 = param_2;
  }
  bVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(iVar4 + 100)) {
    puVar5 = *(uint **)(iVar4 + 0x60);
    do {
      if ((*puVar5 <= param_1) && (param_1 < *puVar5 + 0x200)) {
        bVar2 = 1;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar3 < *(int *)(iVar4 + 100));
  }
  if (!(bool)(bVar2 ^ bVar1)) {
    param_3 = param_2;
  }
  return param_3;
}



// ===== 00ad1cb0 FUN_00ad1cb0

/* AI guess (low): Iter_ForEachRangeSweep - sweeps address ranges calling per-entry helper */

void FUN_00ad1cb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 100)) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x60) + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(param_1 + 100)) {
        uVar3 = *(int *)(param_1 + 0x5c) + uVar2;
      }
      else {
        uVar3 = uVar2 + 0x200;
      }
      for (; uVar2 < uVar3; uVar2 = uVar2 + *(byte *)(uVar2 + 3)) {
        FUN_00b17670(uVar2,param_2,param_3,param_4);
      }
    } while (iVar1 < *(int *)(param_1 + 100));
  }
  return;
}



// ===== 00ad1df0 FUN_00ad1df0

/* AI guess (low): Physics_CheckPairFilter - Pair filter check on type 7, body cut */

void FUN_00ad1df0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (int)*(char *)(*(int *)(param_1 + 0x14) + 0x10) + *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(iVar3 + 0x90);
  iVar5 = (int)*(char *)(*(int *)(param_1 + 0x18) + 0x10) + *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(iVar5 + 0x90);
  if (iVar1 == iVar4) {
    *(byte *)(iVar1 + 0x27) = *(byte *)(iVar1 + 0x27) & 0xfd | 1;
    iVar4 = iVar1;
  }
  else if (*(char *)(iVar3 + 0xa8) == '\a') {
  }
  else if (*(char *)(iVar5 + 0xa8) == '\a') {
    iVar4 = iVar1;
  }
  else {
    iVar4 = FUN_00ad1c00(param_1,iVar1,iVar4);
    *(byte *)(iVar1 + 0x27) = *(byte *)(iVar1 + 0x27) & 0xfd | 1;
    *(byte *)(*(int *)(iVar5 + 0x90) + 0x27) = *(byte *)(*(int *)(iVar5 + 0x90) + 0x27) & 0xfd | 1;
  }
  piVar2 = *(int **)(param_1 + 0xc);
  FUN_00b18320(iVar4 + 0x5c,param_1,*(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x70),iVar4);
                    /* WARNING: Could not recover jumptable at 0x00ad1e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x20))();
  return;
}



// ===== 00ad1e90 FUN_00ad1e90

/* AI guess (low): Obj_DispatchVirtualAndRelease - Virtual dispatch chain then calls 00AD1DF0 */

void FUN_00ad1e90(int param_1)

{
  (**(code **)(**(int **)(*(int *)(*(int *)(*(char *)(*(int *)(param_1 + 0x14) + 0x10) + 0x90 +
                                           *(int *)(param_1 + 0x14)) + 0x18) + 8) + 0x24))(param_1);
  FUN_00ad1df0(param_1);
  return;
}



// ===== 00ad3210 FUN_00ad3210

/* AI guess (low): Class_SetCallbackVtable - stores parameter and callback vtable pointer */

void FUN_00ad3210(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined1 **)(in_ECX + 4) = &LAB_00ad31f0;
  return;
}



// ===== 00ad36b0 FUN_00ad36b0

/* AI guess (low): Script_ScanOpcodeFlags - Walks node chain accumulating opcode flags */

uint FUN_00ad36b0(ushort *param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar1 = *param_1;
  while (0x16 < uVar1) {
    uVar3 = 0;
    switch(*param_1) {
    case 0x17:
    case 0x19:
      uVar3 = 2;
      break;
    case 0x18:
    case 0x1a:
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x50;
    }
    param_1 = *(ushort **)(param_1 + 10);
    uVar2 = uVar2 | uVar3;
    uVar1 = *param_1;
  }
  return uVar2;
}



// ===== 00ad42f0 FUN_00ad42f0

/* AI guess (low): Unk_InitAndCallTls - initializes local struct, calls helper, frees TLS block */

undefined4 FUN_00ad42f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_90 [12];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  
  local_84 = 1;
  local_80 = 0;
  local_78 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = -0x80000000;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  uVar2 = Pool_InitBlockHeader(param_1,0,0,local_90);
  iVar1 = local_38;
  if (-1 < local_38) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_40,iVar1 * 4,0x15);
  }
  return uVar2;
}



// ===== 00ad43a0 FUN_00ad43a0

/* AI guess (low): Net_SendPacket - Sends packet via TLS helper */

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
          iVar7 = 0;
// ===== 00ad4d00 FUN_00ad4d00

/* AI guess (low): Init_BoneRecord - zeroes record, assigns index stride 0x80 */

void FUN_00ad4d00(undefined4 param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  *param_4 = 1;
  param_4[1] = 1;
  *(undefined4 *)(param_4 + 0x3c) = 0;
  *(undefined4 *)(param_4 + 0x38) = 0;
  *(undefined4 *)(param_4 + 0x34) = 0;
  *(undefined4 *)(param_4 + 0x30) = 0;
  *(undefined4 *)(param_4 + 0x1c) = 0;
  *(undefined4 *)(param_4 + 0x18) = 0;
  *(undefined4 *)(param_4 + 0x14) = 0;
  iVar3 = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 0x2c) = 0;
  *(undefined4 *)(param_4 + 0x28) = 0;
  *(undefined4 *)(param_4 + 0x24) = 0;
  *(undefined4 *)(param_4 + 0x20) = 0;
  *(undefined4 *)(param_4 + 0x4c) = 0;
  *(undefined4 *)(param_4 + 0x48) = 0;
  *(undefined4 *)(param_4 + 0x44) = 0;
  *(undefined4 *)(param_4 + 0x40) = 0;
  *(undefined4 *)(param_4 + 0x50) = 0;
  *(undefined4 *)(param_4 + 0x54) = 0;
  *(undefined4 *)(param_4 + 0x58) = 0;
  *(undefined4 *)(param_4 + 0x5c) = 0;
  *(undefined4 *)(param_4 + 0x60) = 0;
  *(undefined4 *)(param_4 + 100) = 0;
  *(undefined4 *)(param_4 + 0x68) = 0;
  *(undefined4 *)(param_4 + 0x6c) = 0;
  *(undefined4 *)(param_4 + 0x70) = 0;
  *(undefined4 *)(param_4 + 0x74) = 0;
  *(undefined4 *)(param_4 + 0x78) = 0;
  *(undefined4 *)(param_4 + 0x7c) = 0;
  if (0 < param_3) {
    iVar4 = 0x80;
    do {
      iVar1 = *(int *)(param_2 + iVar3 * 4);
      if (iVar4 != *(int *)(iVar1 + 100)) {
        *(int *)(iVar1 + 100) = iVar4;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x80;
    } while (iVar3 < param_3);
  }
  puVar2 = (undefined1 *)FUN_00ad7790(param_1,param_2,param_3,0xa0,param_4 + 0x80);
  *puVar2 = 2;
  return;
}



// ===== 00ad5530 FUN_00ad5530

/* AI guess (low): Bits_SetPacked16 - packs value into 16-bit field */

void FUN_00ad5530(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(byte *)(in_ECX + 10 + param_1 * 2) & 0x7f;
  *(ushort *)(in_ECX + 10 + param_1 * 2) =
       ((short)uVar1 - (short)((int)uVar1 >> 6)) + 1U | (ushort)((param_2 << 7 | uVar1) << 7);
  return;
}



// ===== 00ad60d0 FUN_00ad60d0

/* AI guess (low): Unk_LargeBlend_00ad60d0 - large byte and float blend routine, body cut */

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
  float local_80;
// ===== 00ad7790 FUN_00ad7790

/* AI guess (low): Joints_UpdateTransformsByType - switches joint types and updates transforms */

undefined1 * FUN_00ad7790(float *param_1,int *param_2,int param_3,int param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_20;
  int local_1c;
  
  local_1c = param_3 + -1;
  if (local_1c < 0) {
    return param_5;
  }
  pfVar4 = (float *)(param_5 + 0x68);
  do {
    iVar5 = *param_2 + param_4;
    switch(*(undefined1 *)(iVar5 + 8)) {
    case 0:
    case 4:
    case 5:
    case 8:
      fVar1 = param_1[2];
      local_20 = 1.0 - fVar1 * *(float *)(iVar5 + 0xbc);
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xe0) = local_20 * *(float *)(iVar5 + 0xe0);
      *(float *)(iVar5 + 0xe4) = *(float *)(iVar5 + 0xe4) * local_20;
      *(float *)(iVar5 + 0xe8) = *(float *)(iVar5 + 0xe8) * local_20;
      *(float *)(iVar5 + 0xec) = local_20 * *(float *)(iVar5 + 0xec);
      fVar1 = 1.0 - *(float *)(iVar5 + 0xc0) * fVar1;
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      *(float *)(iVar5 + 0xf0) = fVar1 * *(float *)(iVar5 + 0xf0);
      *(float *)(iVar5 + 0xf4) = *(float *)(iVar5 + 0xf4) * fVar1;
      *(float *)(iVar5 + 0xf8) = *(float *)(iVar5 + 0xf8) * fVar1;
      *(float *)(iVar5 + 0xfc) = fVar1 * *(float *)(iVar5 + 0xfc);
      FUN_00b41340(iVar5 + 0x10);
      *param_5 = 0;
      pfVar4[-0xe] = *(float *)(iVar5 + 0xd0);
      pfVar4[-0xd] = *(float *)(iVar5 + 0xd4);
      pfVar4[-0xc] = *(float *)(iVar5 + 0xd8);
      pfVar4[-0xb] = *(float *)(iVar5 + 0xdc);
      pfVar4[-0x16] = *(float *)(iVar5 + 0xe0);
      pfVar4[-0x15] = *(float *)(iVar5 + 0xe4);
      pfVar4[-0x14] = *(float *)(iVar5 + 0xe8);
      pfVar4[-0x13] = *(float *)(iVar5 + 0xec);
      fVar2 = (*param_1 - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar5 + 0x6c);
      fVar1 = 1.0 - fVar2;
      pfVar4[-10] = *(float *)(iVar5 + 0x60) * fVar2 + fVar1 * *(float *)(iVar5 + 0x50);
      pfVar4[-9] = *(float *)(iVar5 + 100) * fVar2 + *(float *)(iVar5 + 0x54) * fVar1;
      pfVar4[-8] = *(float *)(iVar5 + 0x68) * fVar2 + *(float *)(iVar5 + 0x58) * fVar1;
      pfVar4[-7] = fVar1 * *(float *)(iVar5 + 0x5c) + *(float *)(iVar5 + 0x6c) * fVar2;
      fVar1 = *(float *)(iVar5 + 0xf0);
      fVar2 = *(float *)(iVar5 + 0xf4);
      fVar3 = *(float *)(iVar5 + 0xf8);
      pfVar4[-0x12] = fVar2 * pfVar4[-2] + fVar1 * pfVar4[-6] + fVar3 * pfVar4[2];
      pfVar4[-0x11] = pfVar4[3] * fVar3 + pfVar4[-5] * fVar1 + pfVar4[-1] * fVar2;
      pfVar4[-0x10] = pfVar4[-4] * fVar1 + *pfVar4 * fVar2 + pfVar4[4] * fVar3;
      pfVar4[-0xf] = 0.0;
      *(undefined1 *)((int)pfVar4 + -0x67) = 0;
      pfVar4[-0x18] = (float)(uint)*(ushort *)(iVar5 + 0xc4);
      pfVar4[-0x19] = (float)(uint)*(ushort *)(iVar5 + 0xc6);
      break;
    case 2:
    case 3:
      fVar1 = param_1[2];
      local_20 = 1.0 - fVar1 * *(float *)(iVar5 + 0xbc);
      if (local_20 < 0.0) {
        local_20 = 0.0;
      }
      *(float *)(iVar5 + 0xe0) = local_20 * *(float *)(iVar5 + 0xe0);
      *(float *)(iVar5 + 0xe4) = *(float *)(iVar5 + 0xe4) * local_20;
      *(float *)(iVar5 + 0xe8) = local_20 * *(float *)(iVar5 + 0xe8);
// ===== 00ad7d80 FUN_00ad7d80

/* AI guess (low): Calc_CollisionBlend - large float math, body truncated */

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
  float fStack_3c;
// ===== 00ad8eb0 FUN_00ad8eb0

/* AI guess (low): Joint_UpdateSampleIfMoved - distance and threshold test, updates sample when
   moved */

byte FUN_00ad8eb0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  
  uVar8 = *(byte *)(param_2 + 9) + 1;
  *(char *)(param_2 + 9) = (char)uVar8;
  if ((uVar8 & 3) == 0) {
    if ((uVar8 & 0xf) == 0) {
      if (uVar8 == 0x100) {
        *(undefined1 *)(param_2 + 9) = 0xff;
        goto LAB_00ad918e;
      }
      *(undefined1 *)(param_2 + 9) = 0;
      iVar13 = 1;
    }
    else {
      iVar13 = 0;
    }
    fVar2 = *(float *)(param_2 + 0xb0);
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    pfVar1 = (float *)(iVar13 * 0x10 + 0x10c + param_2);
    fVar4 = fVar2 * fVar2 *
            (*(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0) +
             *(float *)(param_2 + 0xf4) * *(float *)(param_2 + 0xf4) +
            *(float *)(param_2 + 0xf8) * *(float *)(param_2 + 0xf8)) +
            *(float *)(param_2 + 0xe0) * *(float *)(param_2 + 0xe0) +
            *(float *)(param_2 + 0xe4) * *(float *)(param_2 + 0xe4) +
            *(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8);
    fVar2 = *pfVar1;
    if (fVar4 < fVar2) {
      fVar4 = fVar2;
    }
    *pfVar1 = fVar4;
    iVar11 = (iVar13 + 0x10) * 0x10;
    puVar12 = (undefined4 *)(iVar11 + param_2);
    fVar2 = *(float *)(iVar11 + param_2) - *(float *)(param_2 + 0x60);
    iVar11 = (uint)*(ushort *)(param_2 + 0xc4) * 0x20 + 100 + param_1;
    fVar4 = (float)puVar12[1] - *(float *)(param_2 + 100);
    fVar5 = (float)puVar12[2] - *(float *)(param_2 + 0x68);
    if ((*(float *)(iVar11 + 0x14 + iVar13 * 4) < fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4) ||
       (uVar8 = *(uint *)(param_2 + 200 + iVar13 * 4),
       fVar2 = (float)(int)((uVar8 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x80),
       fVar4 = (float)(int)((uVar8 >> 8 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x84),
       fVar5 = (float)(int)((uVar8 >> 0x10 & 0xff) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x88)
       , fVar6 = (float)(int)((uVar8 >> 0x18) - 0x80) * 0.00859375 - *(float *)(param_2 + 0x8c),
       (float)((int)*(short *)(iVar11 + 0x1c + iVar13 * 2) << 0x10) <
       fVar6 * fVar6 + fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4)) {
      *(ushort *)(param_2 + 10 + iVar13 * 2) =
           ((ushort)*(byte *)(iVar13 + 0x13d + param_1) << 7 |
           *(byte *)(param_2 + 10 + iVar13 * 2) & 0x7f) << 7;
      uVar9 = *(undefined4 *)(param_2 + 100);
      uVar3 = *(undefined4 *)(param_2 + 0x68);
      *puVar12 = *(undefined4 *)(param_2 + 0x60);
      puVar12[1] = uVar9;
      puVar12[2] = uVar3;
      puVar12[3] = 0;
      uVar9 = Pack_Float4ToUint32((float *)(param_2 + 0x80));
      *(undefined4 *)(param_2 + 200 + iVar13 * 4) = uVar9;
    }
    else {
      FUN_00ad5530(iVar13,*(undefined1 *)(iVar13 + 0x13d + param_1));
// ===== 00ad9270 FUN_00ad9270

/* AI guess (low): Float_ClassifyRangeBits - Builds per-component bits for huge and NaN values */

void FUN_00ad9270(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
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
  float10 fVar16;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = ABS(*param_2);
  local_1c = ABS(param_2[1]);
  local_18 = ABS(param_2[2]);
  local_14 = ABS(param_2[3]);
  local_30 = ABS(*param_3);
  local_2c = ABS(param_3[1]);
  local_28 = ABS(param_3[2]);
  local_24 = ABS(param_3[3]);
  if (1e+06 <= local_20) {
    bVar12 = 0;
  }
  else {
    bVar12 = 8;
  }
  if (1e+06 <= local_1c) {
    bVar8 = 0;
  }
  else {
    bVar8 = 4;
  }
  if (1e+06 <= local_18) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
  }
  if (1e+06 <= local_30) {
    bVar10 = 0;
  }
  else {
    bVar10 = 8;
  }
  if (1e+06 <= local_2c) {
    bVar13 = 0;
  }
  else {
    bVar13 = 4;
  }
  if (1e+06 <= local_28) {
    bVar5 = 0;
  }
  else {
    bVar5 = 2;
  }
  if (NAN(*param_2)) {
    bVar9 = 0;
  }
  else {
    bVar9 = 8;
// ===== 00ada5b0 FUN_00ada5b0

/* AI guess (low): Obj_InitFlagsAndDispatch - clears flag bits, calls two helpers with zero state */

void FUN_00ada5b0(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xfc;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_00ad1030();
  FUN_00acf250(param_1,*(undefined4 *)(param_1 + 0x18),param_2,&local_c);
  return;
}



// ===== 00adad70 FUN_00adad70

/* AI guess (low): Anim_CopyEntriesToState - copies entry fields into state records */

void FUN_00adad70(void)

{
  float *pfVar1;
  short *psVar2;
  undefined4 *in_EAX;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  
  iVar3 = in_EAX[1];
  pfVar1 = (float *)in_EAX[3];
  if (0 < iVar3) {
    puVar4 = (undefined4 *)*in_EAX;
    do {
      *(undefined4 *)(unaff_ESI + 0x38) = puVar4[3];
      *(undefined4 *)(unaff_ESI + 0x3c) = puVar4[4];
      *(uint *)(unaff_ESI + 0x30) = (uint)*(ushort *)(puVar4 + 6) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x34) = (uint)*(ushort *)((int)puVar4 + 0x1a) * 0x80 + in_EAX[2];
      *(uint *)(unaff_ESI + 0x50) = (uint)*(ushort *)(puVar4 + 6);
      *(uint *)(unaff_ESI + 0x54) = (uint)*(ushort *)((int)puVar4 + 0x1a);
      *(undefined4 *)(unaff_ESI + 0x48) = puVar4[1];
      *(undefined4 *)(unaff_ESI + 0x4c) = puVar4[2];
      *(undefined4 *)(unaff_ESI + 0x58) = puVar4[2];
      psVar2 = (short *)*puVar4;
      if (*psVar2 == 0x16) {
        FUN_00bf06c0(psVar2);
      }
      else {
        FUN_00be6010(psVar2,*(undefined2 *)(puVar4 + 5));
      }
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + 7;
    } while (iVar3 != 0);
  }
  if (*(char *)(in_EAX + 6) == '\0') {
    *pfVar1 = 0.0;
    return;
  }
  if (0 < in_EAX[4] - (int)pfVar1) {
    pfVar1[1] = (float)(in_EAX[4] - (int)pfVar1);
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 2;
  }
  return;
}



// ===== 00adb280 FUN_00adb280

/* AI guess (low): Pool_BuildDrawNodes - Builds node tree from pooled allocations; truncated */

void FUN_00adb280(int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5,
                 int *param_6,uint *param_7,int *param_8,int *param_9,int param_10,int *param_11,
                 char param_12,char param_13)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *in_EAX;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *unaff_EDI;
  
  uVar3 = *param_7;
  iVar4 = *unaff_EDI;
  pvVar7 = TlsGetValue(DAT_0195b754);
  puVar8 = *(undefined4 **)((int)pvVar7 + 0xb0);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)Pool_InsertNodeBucket(0xf);
  }
  else {
    *(int *)((int)pvVar7 + 0xb4) = *(int *)((int)pvVar7 + 0xb4) + -1;
    *(undefined4 *)((int)pvVar7 + 0xb0) = *puVar8;
  }
  puVar10 = (undefined4 *)0x0;
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[5] = 0;
    puVar8[4] = 0;
    *puVar8 = 0;
    puVar10 = puVar8;
  }
  if ((undefined4 *)*param_3 == (undefined4 *)0x0) {
    if (param_12 == '\0') {
      *in_EAX = puVar10;
      in_EAX[1] = 0;
    }
  }
  else {
    *(undefined4 *)*param_3 = puVar10;
    *(int *)(*param_3 + 0x10) = *unaff_EDI;
  }
  in_EAX[1] = in_EAX[1] + 1;
  puVar10[1] = param_1;
  puVar10[5] = param_8[1];
  puVar10[2] = *(undefined4 *)(param_1 + 0x20);
  puVar10[3] = iVar4;
  iVar5 = param_8[1];
  iVar11 = 0;
  puVar8 = puVar10;
  if (0 < iVar5) {
    do {
      piVar9 = (int *)(*param_8 + iVar11 * 8);
      puVar6 = (undefined4 *)*piVar9;
      puVar8[6] = puVar6[3];
      *(undefined2 *)(puVar8 + 0xb) = *(undefined2 *)(puVar6 + 4);
      puVar8[7] = *puVar6;
      puVar8[8] = puVar6[7];
      *(undefined2 *)((int)puVar8 + 0x2e) = *(undefined2 *)(puVar6 + 8);
      sVar1 = *(short *)((int)piVar9 + 6);
      *(short *)(puVar8 + 0xc) = (short)piVar9[1] + 1;
      *(short *)((int)puVar8 + 0x32) = sVar1 + 1;
      puVar8[9] = puVar6[1] + 0xb0;
      puVar8[10] = puVar6[2] + 0xb0;
      *unaff_EDI = *unaff_EDI + (uint)*(ushort *)(puVar6 + 5);
      *param_7 = *param_7 + (uint)*(ushort *)(puVar6 + 6) * 4;
      iVar11 = iVar11 + 1;
      puVar8 = puVar8 + 7;
    } while (iVar11 < iVar5);
  }
  param_8[1] = 0;
  *unaff_EDI = *unaff_EDI + 0x10;
// ===== 00adb4e0 FUN_00adb4e0

/* AI guess (low): Havok_SolveBatchedRows - batched solver step over row arrays */

void FUN_00adb4e0(int param_1,char param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined2 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  LPVOID pvVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  short *psVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  uint uStack_b4;
  uint uStack_b0;
  undefined4 *local_ac;
  undefined4 *puStack_a8;
  int local_a4;
  uint local_a0;
  undefined4 *puStack_9c;
  uint local_98;
  int local_94;
  short *psStack_90;
  int local_8c;
  int local_88;
  int local_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  int local_6c;
  undefined4 local_64 [2];
  uint uStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  int iStack_44;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_14;
  uint local_10;
  
  iVar17 = *(int *)(param_1 + 0x50);
  piVar10 = *(int **)(param_1 + 0x4c);
  uVar18 = *(uint *)(param_1 + 0x1c);
  piVar11 = piVar10 + iVar17;
  local_34 = 0;
  piVar8 = TlsGetValue(DAT_0195b754);
  local_98 = piVar8[8];
  uVar19 = uVar18 * 8 + 0x10 & 0xfffffff0;
  uVar21 = local_98 + uVar19;
  if ((uint)piVar8[0xb] < uVar21) {
    local_98 = (**(code **)(*piVar8 + 0x14))(uVar19);
  }
  else {
    piVar8[8] = uVar21;
  }
  local_30 = uVar18 | 0x80000000;
// ===== 00adce90 FUN_00adce90

/* AI guess (low): Anim_CopyStateSwitch - Copies 0x20-dword state and switches on type */

undefined4 FUN_00adce90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  *param_4 = *param_3;
  param_4[1] = param_3[1];
  param_4[2] = param_3[2];
  param_4[3] = param_3[3];
  param_4[4] = param_3[4];
  param_4[5] = param_3[5];
  param_4[6] = param_3[6];
  param_4[7] = param_3[7];
  param_4[8] = param_3[8];
  param_4[9] = param_3[9];
  param_4[10] = param_3[10];
  param_4[0xb] = param_3[0xb];
  param_4[0xc] = param_3[0xc];
  param_4[0xd] = param_3[0xd];
  param_4[0xe] = param_3[0xe];
  param_4[0xf] = param_3[0xf];
  param_4[0x10] = param_3[0x10];
  param_4[0x11] = param_3[0x11];
  param_4[0x12] = param_3[0x12];
  param_4[0x13] = param_3[0x13];
  param_4[0x14] = param_3[0x14];
  param_4[0x15] = param_3[0x15];
  param_4[0x16] = param_3[0x16];
  param_4[0x17] = param_3[0x17];
  param_4[0x18] = param_3[0x18];
  param_4[0x19] = param_3[0x19];
  param_4[0x1a] = param_3[0x1a];
  param_4[0x1b] = param_3[0x1b];
  param_4[0x1c] = param_3[0x1c];
  param_4[0x1d] = param_3[0x1d];
  param_4[0x1e] = param_3[0x1e];
  param_4[0x1f] = param_3[0x1f];
  piVar4 = (int *)(*(int *)(param_1 + 0x54) + 0x28);
  switch(*(undefined2 *)param_3) {
  case 0:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (1 < (int)param_3[4]) {
      *(short *)((int)param_3 + 2) = *(short *)((int)param_3 + 2) + 1;
      param_3[4] = param_3[4] + -1;
      param_4[4] = 1;
      return 1;
    }
    break;
  case 1:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    if (0x40 < *(ushort *)((int)param_3 + 0x16)) {
      *(short *)(param_3 + 5) = *(short *)(param_3 + 5) + 0x40;
      *(ushort *)((int)param_3 + 0x16) = *(ushort *)((int)param_3 + 0x16) - 0x40;
      *(undefined2 *)((int)param_4 + 0x16) = 0x40;
      return 1;
    }
    break;
  case 3:
  case 6:
  case 0xe:
    puVar5 = param_3;
    puVar6 = param_4;
    for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
  case 5:
    param_4[1] = *(undefined4 *)(*piVar4 + (uint)*(ushort *)((int)param_3 + 2) * 4);
    break;
  case 4:
  case 10:
// ===== 00add140 FUN_00add140

/* AI guess (low): Record_FillType4 - fills type-4 record fields */

void FUN_00add140(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int in_EDX;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI + 4 != (undefined4 *)0x0) {
    uVar2 = in_ECX[0x17];
    *(undefined2 *)(unaff_ESI + 4) = 4;
    *(undefined2 *)((int)unaff_ESI + 0x12) = *(undefined2 *)(in_EDX + 2);
    unaff_ESI[5] = *(undefined4 *)(in_EDX + 4);
    unaff_ESI[6] = *(undefined4 *)(in_EDX + 8);
    unaff_ESI[9] = in_ECX[0x10];
    uVar1 = *(undefined1 *)(in_ECX + 0x13);
    unaff_ESI[8] = uVar2;
    *(undefined1 *)(unaff_ESI + 10) = uVar1;
  }
  *in_ECX = in_ECX[0x18];
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  return;
}



// ===== 00add230 FUN_00add230

/* AI guess (low): Obj_ProcessRange - Processes range via helper */

void FUN_00add230(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  in_ECX[1] = param_2;
  *in_ECX = param_1;
  in_ECX[2] = param_3;
  piVar2 = *(int **)(param_1 + 0x68);
  piVar3 = in_ECX + 4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_00ac6af0(param_1 + 0x1a0,param_1 + 400);
  return;
}



// ===== 00add300 FUN_00add300

/* AI guess (low): Msg_SendTaggedRecord - Builds tagged record and sends when flag set */

void FUN_00add300(void)

{
  int in_EAX;
  int in_ECX;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(char *)(in_ECX + 0x15) != '\0') {
    local_1e = *(undefined2 *)(in_EAX + 2);
    local_1c = *(undefined4 *)(in_EAX + 4);
    local_18 = *(undefined4 *)(in_EAX + 8);
    local_20 = 5;
    Vec0x80_PushBack(&local_20);
  }
  return;
}



// ===== 00add340 FUN_00add340

/* AI guess (low): Msg_ProcessSwitchState - switch on message type, updates refcounts and replies */

int FUN_00add340(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar1 = (uint *)param_3[2];
  iVar3 = 1;
  switch(*(undefined2 *)param_3) {
  case 1:
  case 2:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      if ((int)puVar1[0x1a] < 1) {
        FUN_00add140();
        return 0;
      }
      if (param_4 + 4 != (undefined4 *)0x0) {
        *(undefined2 *)(param_4 + 4) = 3;
        *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
        param_4[5] = param_3[1];
        param_4[6] = param_3[2];
      }
      param_4[1] = 0;
      *param_4 = 0;
      return 0;
    }
    break;
  case 3:
    FUN_00add140();
    return 0;
  case 4:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      if ((char)puVar1[0x13] == '\0') {
        puVar6 = param_4 + 4;
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          *(undefined2 *)puVar6 = 7;
          *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
          param_4[5] = param_3[1];
          param_4[6] = param_3[2];
          param_4[8] = puVar1[8];
          param_4[9] = puVar1[9];
        }
        param_4[1] = 0;
        *param_4 = 0;
        *puVar1 = puVar1[10];
      }
      else {
        puVar6 = param_4 + 4;
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
          param_4[1] = 0;
          *param_4 = 0;
        }
        else {
          *(undefined2 *)puVar6 = 6;
          *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 2);
          param_4[5] = param_3[1];
          param_4[6] = param_3[2];
          uVar4 = puVar1[4];
          param_4[8] = uVar4;
          param_4[10] = puVar1[8] - uVar4;
          param_4[0xb] = puVar1[0xc] - param_4[8];
          param_4[0xc] = puVar1[0xd] - param_4[8];
// ===== 00ade4b0 FUN_00ade4b0

/* AI guess (low): Constraint_ApplyImpulseRow - Computes constraint jacobian terms and applies
   impulse */

void FUN_00ade4b0(undefined4 param_1,float *param_2,int param_3)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *local_e8;
  float *local_e4;
  int local_c4;
  int local_68;
  int local_64;
  float *local_5c;
  float *local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_e8 = (float *)((uint)*(ushort *)(param_3 + 6) * 0x20 + 0x30 + param_3);
  local_e4 = (float *)(param_3 + 0x30);
  fVar2 = param_2[0x12];
  iVar3 = *(int *)((int)fVar2 + 0x14);
  local_c4 = *(ushort *)(param_3 + 4) - 1;
  iVar4 = *(int *)((int)fVar2 + 0x18);
  if (-1 < local_c4) {
    pfVar12 = (float *)(param_3 + 0x48);
    do {
      if ((*(byte *)((int)local_e8 + 0xf) & 1) != 0) {
        fVar5 = param_2[0xc];
        fVar7 = *local_e4 - *(float *)((int)fVar5 + 0x40);
        fVar8 = pfVar12[-5] - *(float *)((int)fVar5 + 0x44);
        fVar9 = pfVar12[-4] - *(float *)((int)fVar5 + 0x48);
        fVar5 = param_2[0xd];
        fVar10 = *local_e4 - *(float *)((int)fVar5 + 0x40);
        fVar11 = pfVar12[-5] - *(float *)((int)fVar5 + 0x44);
        fVar5 = pfVar12[-4] - *(float *)((int)fVar5 + 0x48);
        local_58 = local_e8 + 2;
        local_64 = iVar4 + 0x10;
        local_68 = iVar3 + 0x10;
        iVar6 = *(int *)(iVar3 + 8);
        local_4c = 1;
        local_48 = param_1;
        local_50 = *pfVar12 *
                   ((*(float *)(iVar3 + 0x188) +
                    (fVar8 * *(float *)(iVar3 + 400) - *(float *)(iVar3 + 0x194) * fVar7)) -
                   (*(float *)(iVar4 + 0x188) +
                   (*(float *)(iVar4 + 400) * fVar11 - fVar10 * *(float *)(iVar4 + 0x194)))) +
                   pfVar12[-2] *
                   (((fVar9 * *(float *)(iVar3 + 0x194) - fVar8 * *(float *)(iVar3 + 0x198)) +
                    *(float *)(iVar3 + 0x180)) -
                   ((fVar5 * *(float *)(iVar4 + 0x194) - fVar11 * *(float *)(iVar4 + 0x198)) +
                   *(float *)(iVar4 + 0x180))) +
                   pfVar12[-1] *
                   ((*(float *)(iVar3 + 0x184) +
                    (fVar7 * *(float *)(iVar3 + 0x198) - *(float *)(iVar3 + 400) * fVar9)) -
                   (*(float *)(iVar4 + 0x184) +
                   (fVar10 * *(float *)(iVar4 + 0x198) - *(float *)(iVar4 + 400) * fVar5)));
// ===== 00adf020 FUN_00adf020

/* AI guess (low): Table_FindEntryByKeyXor - searches table entries by xor-combined key */

undefined4 FUN_00adf020(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint local_8 [2];
  
  local_8[0] = param_1;
  local_8[1] = param_2;
  iVar5 = 0;
  puVar4 = (uint *)register0x00000010;
  do {
    puVar4 = puVar4 + -1;
    uVar1 = local_8[iVar5];
    iVar3 = 0;
    if (*(ushort *)(uVar1 + 0x70) != 0) {
      puVar2 = (uint *)(*(int *)(uVar1 + 0x6c) + 4);
      do {
        if ((puVar2[1] ^ *puVar2 ^ uVar1) == *puVar4) {
          return *(undefined4 *)(iVar3 * 0x30 + *(int *)(uVar1 + 0x6c));
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 0xc;
      } while (iVar3 < (int)(uint)*(ushort *)(uVar1 + 0x70));
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  return 0;
}



// ===== 00adf2f0 FUN_00adf2f0

/* AI guess (low): Render_BuildDrawListEntry - fills draw entry from object and material pair */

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
      FUN_00acf090(*(undefined4 *)(aiStack_40[0] + 8),aiStack_40[0],aiStack_40[1]);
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
  if (*psStack_38 == 1) {
    bStack_32 = 2;
// ===== 00adfb90 FUN_00adfb90

/* AI guess (low): Phys_RecordContactPair - appends contact pair records to two arrays */

undefined4 FUN_00adfb90(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 4;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(int *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  puVar4[3] = param_1[3];
  *(undefined1 *)(in_ECX + 0x13 + param_2) = 1;
  return uVar2;
}



// ===== 00adfda0 FUN_00adfda0

/* AI guess (low): Trace_PushOpcode7 - Appends opcode 7 entry and advances counters */

void FUN_00adfda0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 7;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return;
}



// ===== 00adfe10 FUN_00adfe10

/* AI guess (low): Buf_AppendPoseRecord - Appends record header and two 16-byte vectors to buffers
    */

undefined4 FUN_00adfe10(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 8;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  iVar4 = *(int *)(in_ECX + 4);
  puVar5 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar5 = *param_1;
  puVar5[1] = param_1[1];
  puVar5[2] = param_1[2];
  puVar5[3] = param_1[3];
  if (*(uint *)(iVar4 + 0x14) == (*(uint *)(iVar4 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar4 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x14) * 0x10 + *(int *)(iVar4 + 0x10));
  *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *puVar5 = param_1[4];
  puVar5[1] = param_1[5];
  puVar5[2] = param_1[6];
  puVar5[3] = param_1[7];
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar5 = param_1[8];
  puVar5[1] = param_1[9];
  puVar5[2] = param_1[10];
  puVar5[3] = param_1[0xb];
  *(undefined1 *)(in_ECX + 0x16) = 1;
  return uVar2;
}



// ===== 00adff30 FUN_00adff30

/* AI guess (low): Queue_PushTaggedRecord - Appends tag value and two 16-byte payloads into arrays
    */

undefined4 FUN_00adff30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 9;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  iVar4 = *(int *)(in_ECX + 4);
  puVar5 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar5 = *param_1;
  puVar5[1] = param_1[1];
  puVar5[2] = param_1[2];
  puVar5[3] = param_1[3];
  if (*(uint *)(iVar4 + 0x14) == (*(uint *)(iVar4 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar4 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x14) * 0x10 + *(int *)(iVar4 + 0x10));
  *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *puVar5 = param_1[4];
  puVar5[1] = param_1[5];
  puVar5[2] = param_1[6];
  puVar5[3] = param_1[7];
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar5 = param_1[8];
  puVar5[1] = param_1[9];
  puVar5[2] = param_1[10];
  puVar5[3] = param_1[0xb];
  *(undefined1 *)(in_ECX + 0x17) = 1;
  return uVar2;
}



// ===== 00ae0050 FUN_00ae0050

/* AI guess (low): Class_PushCodeFlag - pushes code value 10 and sets flag */

void FUN_00ae0050(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 10;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined1 *)(in_ECX + 0x16) = 1;
  return;
}



// ===== 00ae0090 FUN_00ae0090

/* AI guess (low): Queue_PushOpcode0xB - appends opcode 0x0B to list, sets flag */

void FUN_00ae0090(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xb;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined1 *)(in_ECX + 0x17) = 1;
  return;
}



// ===== 00ae00d0 FUN_00ae00d0

/* AI guess (low): Cmd_PushThreeRecords - appends three command records to buffer */

void FUN_00ae00d0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xc;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  return;
}



// ===== 00ae02f0 FUN_00ae02f0

/* AI guess (low): Phys_ComputeContactPair - Transforms two bodies, computes contact, sets flags */

undefined4 FUN_00ae02f0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  Vec3_TransformPoint(param_1 + 0xb0,param_3);
  Vec3_TransformPoint(param_2 + 0xb0,param_3);
  uVar1 = Pool_AppendEntry16(local_30);
  Vec_PushRecord16(local_20);
  *(undefined1 *)(in_ECX + 0x18) = 1;
  *(undefined1 *)(in_ECX + 0x19) = 1;
  return uVar1;
}



// ===== 00ae0360 FUN_00ae0360

/* AI guess (low): Log_AppendTaggedEntry - appends tagged record and dword pair to arrays */

undefined4 FUN_00ae0360(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x10;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x40;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// ===== 00ae0440 FUN_00ae0440

/* AI guess (low): Log_AppendEventRecord - appends three records to event arrays, bumps counters */

undefined4 FUN_00ae0440(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x11;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// ===== 00ae0510 FUN_00ae0510

/* AI guess (low): Cmd_AppendOpcodeAndCos - appends opcode 0x12, param, cosine-based entry */

undefined4 FUN_00ae0510(byte param_1)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x12;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  fVar4 = (float10)_CIcos();
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  pfVar3 = (float *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *pfVar3 = (float)fVar4;
  pfVar3[1] = 100.0;
  pfVar3[2] = 0.0;
  pfVar3[3] = 0.0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// ===== 00ae0600 FUN_00ae0600

/* AI guess (low): Stream_AppendOpSinCos - Appends opcode 0x13 with two params and sine values */

undefined4 FUN_00ae0600(byte param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x13;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  fVar4 = (float10)_CIsin();
  fVar5 = (float10)_CIsin();
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  pfVar3 = (float *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *pfVar3 = (float)fVar4;
  pfVar3[1] = (float)fVar5;
  pfVar3[2] = 0.0;
  pfVar3[3] = 0.0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// ===== 00ae0730 FUN_00ae0730

/* AI guess (low): Stream_AppendOpRecord - Appends opcode 0x0E with parameter and float record */

undefined4 FUN_00ae0730(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xe;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x38);
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x14);
  if (*(short *)(param_2 + 4) != 0) {
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  }
  iVar3 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar3 + 0x14) == (*(uint *)(iVar3 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar3 + 0x10),0x10);
  }
  pfVar4 = (float *)(*(int *)(iVar3 + 0x14) * 0x10 + *(int *)(iVar3 + 0x10));
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  *pfVar4 = (float)iVar1;
  iVar1 = *(int *)(in_ECX + 4);
  pfVar4[1] = 0.0;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  if (*(uint *)(iVar1 + 0x38) == (*(uint *)(iVar1 + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x34),4);
  }
  *(int *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x38) * 4) = param_2;
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x40;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 3;
  return uVar2;
}



// ===== 00ae0850 FUN_00ae0850

/* AI guess (low): Class_PushNodeWithTypes - Appends values to two arrays and bumps counters */

undefined4 FUN_00ae0850(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xf;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x38);
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x14);
  if (*(short *)(param_2 + 4) != 0) {
    *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + 1;
  }
  iVar3 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar3 + 0x14) == (*(uint *)(iVar3 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar3 + 0x10),0x10);
  }
  pfVar4 = (float *)(*(int *)(iVar3 + 0x14) * 0x10 + *(int *)(iVar3 + 0x10));
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  *pfVar4 = (float)iVar1;
  iVar1 = *(int *)(in_ECX + 4);
  pfVar4[1] = 0.0;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  if (*(uint *)(iVar1 + 0x38) == (*(uint *)(iVar1 + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x34),4);
  }
  *(int *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x38) * 4) = param_2;
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x50;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 3;
  return uVar2;
}


// ===== 00ae0970 FUN_00ae0970

/* AI guess (low): Cmd_PushTaggedRecord - appends tagged record with vector payload */

undefined4 FUN_00ae0970(byte param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x14;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = param_2;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 2;
  return uVar2;
}



// ===== 00ae0be0 FUN_00ae0be0

/* AI guess (low): Vec_PushPairEntries - Pushes two entries into parallel arrays */

void FUN_00ae0be0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x18;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x2c) == (*(uint *)(iVar1 + 0x30) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x28),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x28) + *(int *)(iVar1 + 0x2c) * 4) = param_1;
  *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  return;
}



// ===== 00ae0e50 FUN_00ae0e50

/* AI guess (low): Havok_ReserveNodeChain - reserves nodes and links chain */

undefined4 FUN_00ae0e50(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(*param_1 + (uint)*(ushort *)(in_ECX + 2) * 4);
  iVar2 = *(int *)(in_ECX + 8);
  if ((iVar2 == 0) || (iVar3 = *(int *)(iVar2 + 0x54), iVar3 == 0)) {
    if (*(ushort *)(in_ECX + 0x10) < 2) {
      return 0;
    }
    *(short *)(in_ECX + 2) = *(short *)(in_ECX + 2) + 1;
    *(ushort *)(in_ECX + 0x10) = *(ushort *)(in_ECX + 0x10) - 1;
    *(undefined2 *)(param_2 + 0x10) = 1;
    return 1;
  }
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + iVar3;
  *(short *)(in_ECX + 2) = (short)param_1[1];
  *(short *)(in_ECX + 0x10) = (short)iVar3;
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 0x18);
  iVar7 = 0;
  if (0 < iVar3) {
    do {
      iVar5 = *(int *)(*(int *)(iVar2 + 0x50) + iVar7 * 4);
      *(undefined2 *)(iVar5 + 0x20) = *(undefined2 *)(iVar4 + 0x2c);
      if (*(uint *)(iVar4 + 0x2c) == (*(uint *)(iVar4 + 0x30) & 0x3fffffff)) {
        Buffer_GrowDoubleCopy((int *)(iVar4 + 0x28),4);
      }
      *(int *)(*(int *)(iVar4 + 0x28) + *(int *)(iVar4 + 0x2c) * 4) = iVar5;
      *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
  }
  iVar3 = *(int *)(iVar2 + 0x58);
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(iVar2 + 0x50),iVar3 * 4,0x15);
  }
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(uint *)(iVar2 + 0x58) = *(uint *)(iVar2 + 0x58) & 0xc0000000 | 0x80000000;
  uVar1 = *(ushort *)(iVar2 + 0x4a);
  uVar6 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x44);
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(uVar6,(uint)uVar1 * 4,1);
  *(undefined4 *)(iVar2 + 0x44) = 0;
  return 1;
}



// ===== 00ae1060 FUN_00ae1060

/* AI guess (low): Unk_ComputeLocalBounds - large float computation with local buffers */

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
      pfVar11[-1] = *(float *)(iVar8 + 0x68) * fVar3 +
                    *(float *)(iVar8 + 0x60) * fVar1 + *(float *)(iVar8 + 100) * fVar2;
// ===== 00ae23c0 FUN_00ae23c0

/* AI guess (low): Math_Mat4MultiplyPair - multiplies two transform frames into local matrix */

void FUN_00ae23c0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float *pfVar11;
  int in_ECX;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  float local_7c;
  float afStack_50 [19];
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  if (param_3[2] * param_3[2] + fVar1 * fVar1 + fVar2 * fVar2 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar14;
  }
  fVar1 = local_7c * fVar1;
  fVar2 = local_7c * fVar2;
  fVar3 = *param_4;
  fVar4 = param_4[1];
  if (param_4[2] * param_4[2] + fVar3 * fVar3 + fVar4 * fVar4 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar14;
  }
  iVar13 = 2;
  afStack_50[2] = fVar4 * local_7c * fVar1 - fVar2 * local_7c * fVar3;
  afStack_50[3] = 0.0;
  afStack_50[4] = *param_1;
  afStack_50[5] = param_1[1];
  fVar1 = param_1[2];
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = param_1[6];
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar7 = param_1[10];
  pfVar11 = (float *)(in_ECX + 0x48);
  pfVar12 = afStack_50 + 2;
  while( true ) {
    fVar8 = pfVar12[-2];
    iVar13 = iVar13 + -1;
    fVar9 = pfVar12[-1];
    fVar10 = *pfVar12;
    pfVar11[-2] = fVar9 * afStack_50[5] + fVar8 * afStack_50[4] + fVar10 * fVar1;
    pfVar11[-1] = fVar4 * fVar10 + fVar2 * fVar8 + fVar3 * fVar9;
    *pfVar11 = fVar6 * fVar9 + fVar5 * fVar8 + fVar7 * fVar10;
    pfVar11[1] = 0.0;
    if (iVar13 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  afStack_50[4] = *param_2;
  iVar13 = 2;
  afStack_50[5] = param_2[1];
  fVar1 = param_2[2];
  fVar2 = param_2[4];
  fVar3 = param_2[5];
  fVar4 = param_2[6];
  fVar5 = param_2[8];
  fVar6 = param_2[9];
// ===== 00ae29b0 FUN_00ae29b0

/* AI guess (low): GetDwordField0xE8 - returns dword at offset 0xE8 */

undefined4 FUN_00ae29b0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe8);
}



// ===== 00ae2e20 FUN_00ae2e20

/* AI guess (low): Xform_BuildFromAngles - builds rotation matrix from two angle params */

void FUN_00ae2e20(float param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = (float *)(in_ECX + 0x70);
  Quat_FromAxisAngle(pfVar1,-((param_1 + param_2) * 0.5));
  fVar6 = local_14 * local_14;
  fVar2 = local_1c * *(float *)(in_ECX + 100) + local_20 * *(float *)(in_ECX + 0x60) +
          local_18 * *(float *)(in_ECX + 0x68);
  fVar5 = local_14 * (*(float *)(in_ECX + 0x68) * local_1c - *(float *)(in_ECX + 100) * local_18) +
          fVar2 * local_20 + *(float *)(in_ECX + 0x60) * (fVar6 + -0.5);
  fVar4 = (local_18 * *(float *)(in_ECX + 0x60) - *(float *)(in_ECX + 0x68) * local_20) * local_14 +
          local_1c * fVar2 + *(float *)(in_ECX + 100) * (fVar6 + -0.5);
  fVar3 = (*(float *)(in_ECX + 100) * local_20 - local_1c * *(float *)(in_ECX + 0x60)) * local_14 +
          local_18 * fVar2 + *(float *)(in_ECX + 0x68) * (fVar6 + -0.5);
  fVar2 = local_14 * 0.0 + fVar2 * local_14 + *(float *)(in_ECX + 0x6c) * (fVar6 + -0.5);
  *(float *)(in_ECX + 0x60) = fVar5 + fVar5;
  *(float *)(in_ECX + 100) = fVar4 + fVar4;
  *(float *)(in_ECX + 0x68) = fVar3 + fVar3;
  *(float *)(in_ECX + 0x6c) = fVar2 + fVar2;
  *(float *)(in_ECX + 0x80) =
       *(float *)(in_ECX + 100) * *(float *)(in_ECX + 0x78) -
       *(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x84) =
       *(float *)(in_ECX + 0x68) * *pfVar1 - *(float *)(in_ECX + 0x60) * *(float *)(in_ECX + 0x78);
  *(float *)(in_ECX + 0x88) =
       *(float *)(in_ECX + 0x60) * *(float *)(in_ECX + 0x74) - *(float *)(in_ECX + 100) * *pfVar1;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(float *)(in_ECX + 0x11c) = (param_2 - param_1) * 0.5;
  return;
}



// ===== 00ae32b0 FUN_00ae32b0

/* AI guess (low): Wrap_CallWithOffset20 - forwards call with offset 0x20 added */

void FUN_00ae32b0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00b41d70(param_1,in_ECX + 0x20);
  return;
}



// ===== 00ae3350 FUN_00ae3350

/* AI guess (low): Obj_SetFlagAndClearBufB - Sets flag at +0xF2, clears twelve dwords of attached
   buffer */

void FUN_00ae3350(int param_1,char param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 0xa2) = param_2;
  *(bool *)(in_ECX + 0xf2) = param_2 == '\0';
  if ((param_1 != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 0x1c), puVar1 != (undefined4 *)0x0)) {
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  return;
}



// ===== 00ae35b0 FUN_00ae35b0

/* AI guess (low): Mat_ComposeFromBasis - Builds transform matrix from two direction vectors */

void FUN_00ae35b0(float *param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5)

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
  float *pfVar11;
  int in_ECX;
  float *pfVar12;
  int iVar13;
  float10 fVar14;
  float local_7c;
  float afStack_50 [6];
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fVar1 = *param_4;
  fVar2 = param_4[1];
  if (param_4[2] * param_4[2] + fVar1 * fVar1 + fVar2 * fVar2 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar14;
  }
  fVar1 = local_7c * fVar1;
  fVar2 = fVar2 * local_7c;
  fVar3 = *param_5;
  fVar4 = param_5[1];
  if (param_5[2] * param_5[2] + fVar3 * fVar3 + fVar4 * fVar4 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar14;
  }
  iVar13 = 2;
  afStack_50[2] = fVar4 * local_7c * fVar1 - fVar2 * local_7c * fVar3;
  afStack_50[3] = 0.0;
  afStack_50[4] = *param_1;
  afStack_50[5] = param_1[1];
  fVar1 = param_1[2];
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = param_1[6];
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar7 = param_1[10];
  pfVar11 = (float *)(in_ECX + 0x48);
  pfVar12 = afStack_50 + 2;
  while( true ) {
    fVar8 = pfVar12[-2];
    iVar13 = iVar13 + -1;
    fVar9 = pfVar12[-1];
    fVar10 = *pfVar12;
    pfVar11[-2] = fVar9 * afStack_50[5] + fVar8 * afStack_50[4] + fVar10 * fVar1;
    pfVar11[-1] = fVar4 * fVar10 + fVar2 * fVar8 + fVar3 * fVar9;
    *pfVar11 = fVar10 * fVar7 + fVar6 * fVar9 + fVar5 * fVar8;
    pfVar11[1] = 0.0;
    if (iVar13 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  afStack_50[4] = *param_2;
  iVar13 = 2;
// ===== 00ae4c70 FUN_00ae4c70

/* AI guess (low): Physics_NumericJacobianColumn - Finite-difference perturbation with normalization
    */

void FUN_00ae4c70(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float *param_5)

{
  float *pfVar1;
  float fVar2;
  float *in_EAX;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float *local_60;
  int local_5c;
  float *local_58;
  int local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_40 = *in_EAX;
  local_3c = in_EAX[1];
  local_38 = in_EAX[2];
  local_34 = in_EAX[3];
  local_30 = in_EAX[4];
  local_2c = in_EAX[5];
  local_28 = in_EAX[6];
  local_24 = in_EAX[7];
  fVar5 = (float10)Mat_OrthonormalizeBasis(param_1,param_2,param_3);
  local_60 = &local_40;
  iVar3 = (int)in_EAX - (int)local_60;
  local_54 = 2;
  local_58 = param_5 + 2;
  do {
    local_5c = 3;
    pfVar4 = local_60;
    do {
      pfVar1 = (float *)(iVar3 + (int)pfVar4);
      *pfVar4 = *pfVar4 + param_4;
      fVar6 = (float10)Mat_OrthonormalizeBasis(param_1,param_2,param_3);
      local_5c = local_5c + -1;
      *(float *)((int)pfVar1 + ((int)param_5 - (int)in_EAX)) =
           (float)((fVar6 - (float10)(float)fVar5) * (float10)(1.0 / param_4));
      *pfVar4 = *pfVar1;
      pfVar4 = pfVar4 + 1;
    } while (local_5c != 0);
    local_60 = local_60 + 4;
    local_54 = local_54 + -1;
    local_58[-2] = local_58[-2] * -1.0;
    local_58[-1] = local_58[-1] * -1.0;
    *local_58 = *local_58 * -1.0;
    local_58[1] = local_58[1] * -1.0;
    local_58 = local_58 + 4;
  } while (local_54 != 0);
  if (1.0 < param_5[6] * param_5[6] + param_5[4] * param_5[4] + param_5[5] * param_5[5] +
            param_5[2] * param_5[2] + *param_5 * *param_5 + param_5[1] * param_5[1]) {
    fVar5 = (float10)_CIsqrt();
    fVar2 = 1.0 / (float)fVar5;
    *param_5 = fVar2 * *param_5;
    param_5[1] = param_5[1] * fVar2;
    param_5[2] = param_5[2] * fVar2;
    param_5[3] = fVar2 * param_5[3];
    param_5[4] = param_5[4] * fVar2;
    param_5[5] = fVar2 * param_5[5];
    param_5[6] = param_5[6] * fVar2;
    param_5[7] = fVar2 * param_5[7];
    return;
  }
  return;
}


// ===== 00ae5470 FUN_00ae5470

/* AI guess (low): Phys_IterativeRootSearch - Iterative search with epsilon 0.001 and step checks */

float10 FUN_00ae5470(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_EAX;
  undefined4 *in_ECX;
  float10 fVar1;
  float10 fVar2;
  float local_70;
  float local_6c;
  int local_68;
  undefined1 local_60 [32];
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
  
  local_6c = 0.001;
  fVar1 = (float10)Mat_OrthonormalizeBasis(param_1,param_2,param_3);
  local_70 = (float)fVar1;
  *in_EAX = *in_ECX;
  local_68 = 0;
  in_EAX[1] = in_ECX[1];
  in_EAX[2] = in_ECX[2];
  in_EAX[3] = in_ECX[3];
  in_EAX[4] = in_ECX[4];
  in_EAX[5] = in_ECX[5];
  in_EAX[6] = in_ECX[6];
  in_EAX[7] = in_ECX[7];
  in_EAX[8] = in_ECX[8];
  in_EAX[9] = in_ECX[9];
  in_EAX[10] = in_ECX[10];
  in_EAX[0xb] = in_ECX[0xb];
  if (0 < param_4) {
    while( true ) {
      local_40 = *in_EAX;
      local_3c = in_EAX[1];
      local_38 = in_EAX[2];
      local_34 = in_EAX[3];
      local_30 = in_EAX[4];
      local_2c = in_EAX[5];
      local_28 = in_EAX[6];
      local_24 = in_EAX[7];
      local_20 = in_EAX[8];
      local_1c = in_EAX[9];
      local_18 = in_EAX[10];
      local_14 = in_EAX[0xb];
      FUN_00ae4c70(param_1,param_2,param_3,0x38d1b717,local_60);
      fVar1 = (float10)Solver_GoldenSectionSearch(param_1,param_2,param_3,local_6c,local_60,param_4)
      ;
      local_6c = (float)fVar1;
      if (local_6c < 0.0) break;
      Mat_OrthonormalizeBasis(local_6c);
      fVar1 = (float10)Mat_OrthonormalizeBasis(param_1,param_2,param_3);
      fVar2 = (float10)(float)fVar1;
      if ((float10)local_70 < fVar2) {
        *in_EAX = local_40;
        in_EAX[1] = local_3c;
        in_EAX[2] = local_38;
        in_EAX[3] = local_34;
        in_EAX[4] = local_30;
        in_EAX[5] = local_2c;
        in_EAX[6] = local_28;
        in_EAX[7] = local_24;
        in_EAX[8] = local_20;
        in_EAX[9] = local_1c;
        in_EAX[10] = local_18;
        in_EAX[0xb] = local_14;
        return (float10)local_70;
      }
// ===== 00ae56a0 FUN_00ae56a0

/* AI guess (low): Vec4_MidpointAndLength - Computes midpoint of two vectors and length term */

void FUN_00ae56a0(float param_1)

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
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  float10 fVar10;
  
  fVar1 = in_ECX[1];
  fVar2 = in_EAX[1];
  fVar3 = in_ECX[2];
  fVar4 = in_EAX[2];
  fVar5 = in_ECX[3];
  fVar6 = in_EAX[3];
  fVar7 = in_EAX[1];
  fVar8 = in_EAX[2];
  fVar9 = in_EAX[3];
  *unaff_ESI = (*in_ECX - *in_EAX) * 0.5 + *in_EAX;
  unaff_ESI[1] = (fVar1 - fVar2) * 0.5 + fVar7;
  unaff_ESI[2] = (fVar3 - fVar4) * 0.5 + fVar8;
  unaff_ESI[3] = (fVar5 - fVar6) * 0.5 + fVar9;
  fVar10 = (float10)_CIsqrt();
  unaff_ESI[3] = (float)fVar10 + param_1;
  return;
}



// ===== 00ae5d90 FUN_00ae5d90

/* AI guess (low): Havok_ReadVec4Mode - reads vector or quaternion by mode switch */

undefined4 *
FUN_00ae5d90(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  int local_48;
  undefined1 local_20 [28];
  
  switch(param_4) {
  case 0:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar1 = 0xbf800000;
    goto LAB_00ae5e42;
  case 1:
    uVar1 = *(undefined4 *)(param_2 + -0xc);
    uVar2 = *(undefined4 *)(param_2 + -8);
    *param_1 = *(undefined4 *)(param_2 + -0x10);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    uVar1 = param_5;
    goto LAB_00ae5e42;
  case 2:
    puVar5 = (undefined4 *)FUN_00ae56a0(param_5);
    break;
  case 3:
    puVar5 = (undefined4 *)Geom_ComputeCircumsphere(param_2 + -0x10,param_5);
    break;
  default:
    puVar5 = (undefined4 *)Geom_SphereFromFourPoints(param_2 + -0x10,param_5);
    *param_1 = *puVar5;
    param_1[1] = puVar5[1];
    param_1[2] = puVar5[2];
    param_1[3] = puVar5[3];
    return param_1;
  }
  *param_1 = *puVar5;
  param_1[1] = puVar5[1];
  param_1[2] = puVar5[2];
  uVar1 = puVar5[3];
LAB_00ae5e42:
  iVar8 = 0;
  param_1[3] = uVar1;
  if (0 < param_3) {
    local_48 = param_2 + 8;
    do {
      fVar9 = (float10)_CIsqrt();
      if ((float)param_1[3] < (float)fVar9) {
        iVar6 = iVar8;
        if (3 < iVar8) {
          iVar7 = (iVar8 - 4U >> 2) + 1;
          iVar6 = iVar8 + iVar7 * -4;
          puVar5 = (undefined4 *)(local_48 + -0x10);
          do {
            uVar1 = puVar5[2];
            uVar2 = puVar5[3];
            uVar3 = puVar5[4];
            uVar4 = puVar5[5];
            puVar5[2] = puVar5[-2];
            puVar5[3] = puVar5[-1];
            puVar5[4] = *puVar5;
            puVar5[5] = puVar5[1];
            puVar5[-2] = uVar1;
            puVar5[-1] = uVar2;
            *puVar5 = uVar3;
            puVar5[1] = uVar4;
            uVar1 = puVar5[-2];
            uVar2 = puVar5[-1];
// ===== 00ae6150 FUN_00ae6150

/* AI guess (low): Anim_SampleTransforms - samples keyframes into transforms, TLS allocator */

void FUN_00ae6150(float *param_1,int param_2,int param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 *unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float local_160 [5];
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float *local_134;
  float local_130;
  float local_12c;
  float local_128;
  float *local_114;
  float *local_110;
  float local_10c;
  double local_108;
  uint local_100;
  float local_fc;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  float local_d0 [12];
  double local_a0;
  double local_98;
  double local_90;
  int local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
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
  
  uVar5 = param_2 / 3;
  local_10c = 0.0;
  local_160[3] = 0.0;
  local_160[2] = 0.0;
  local_160[1] = 0.0;
  local_160[0] = 0.0;
  TlsGetValue(DAT_0195b754);
  local_84 = Pool_AllocTaggedBlock
                       (-(uint)((int)((ulonglong)uVar5 * 0x10 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar5 * 0x10),9);
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = 0;
// ===== 00ae69f0 FUN_00ae69f0

/* AI guess (low): Points_CopyAndProcessTemp - Copies strided points to temp buffer, calls 00AE5D90
    */

undefined4 FUN_00ae69f0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = param_2[1];
  TlsGetValue(DAT_0195b754);
  iVar3 = Pool_AllocTaggedBlock(iVar2 << 4,7);
  iVar2 = param_2[2];
  iVar6 = 0;
  if (0 < param_2[1]) {
    iVar5 = 0;
    puVar4 = (undefined4 *)(iVar3 + 8);
    do {
      iVar6 = iVar6 + 1;
      puVar4[-2] = *(undefined4 *)(iVar5 + *param_2);
      puVar4[-1] = *(undefined4 *)(iVar5 + 4 + *param_2);
      iVar1 = iVar5 + 8;
      iVar5 = iVar5 + ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) * 4;
      *puVar4 = *(undefined4 *)(iVar1 + *param_2);
      puVar4 = puVar4 + 4;
    } while (iVar6 < param_2[1]);
  }
  FUN_00ae5d90(param_1,iVar3,param_2[1],0,param_3);
  TlsGetValue(DAT_0195b754);
  Heap_FreeWithPoison(iVar3);
  return param_1;
}



// ===== 00ae6ab0 FUN_00ae6ab0

/* AI guess (low): Phys_ConvertAndSubmit - Repacks float array to 16-byte stride then submits */

void FUN_00ae6ab0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_c;
  int local_8;
  uint local_4;
  
  puVar5 = param_1;
  uVar4 = param_1[2];
  if ((uVar4 == 0x10) && ((*param_1 & 0xf) == 0)) {
    FUN_00b32220(*param_1,param_1[1],param_2,param_3,param_4);
    return;
  }
  puVar1 = param_1 + 1;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  param_1 = (uint *)0x0;
  if (0 < (int)*puVar1) {
    iVar8 = 0;
    do {
      iVar6 = local_8;
      iVar2 = local_8 + 1;
      if ((int)(local_4 & 0x3fffffff) < iVar2) {
        iVar7 = (local_4 & 0x3fffffff) * 2;
        if (iVar7 <= iVar2) {
          iVar7 = iVar2;
        }
        Buffer_ReallocWithCopy(&local_c,iVar7,0x10);
      }
      puVar9 = (undefined4 *)(iVar6 * 0x10 + local_c);
      *puVar9 = *(undefined4 *)(iVar8 + *puVar5);
      puVar9[1] = *(undefined4 *)(*puVar5 + 4 + iVar8);
      puVar3 = (undefined4 *)(*puVar5 + 8 + iVar8);
      iVar8 = iVar8 + ((int)(uVar4 + ((int)uVar4 >> 0x1f & 3U)) >> 2) * 4;
      param_1 = (uint *)((int)param_1 + 1);
      puVar9[2] = *puVar3;
      local_8 = iVar2;
    } while ((int)param_1 < (int)puVar5[1]);
  }
  FUN_00b32220(local_c,puVar5[1],param_2,param_3,param_4);
  uVar4 = local_4;
  if (-1 < (int)local_4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_c,uVar4 << 4,0x15);
  }
  return;
}



// ===== 00ae6be0 FUN_00ae6be0

/* AI guess (low): Math_ComputeEnvelopeStep - float envelope math via helper transform */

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
  pfVar6 = (float *)FUN_00ae69f0(&local_c0,&local_d0,0x3727c5ac);
  local_110 = *pfVar6;
  local_10c = pfVar6[1];
// ===== 00ae7bd0 FUN_00ae7bd0

/* AI guess (low): Job_RunAndFreeTls - Runs job helpers then frees thread-local buffer */

void FUN_00ae7bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_410 [4];
  undefined4 local_40c;
  int local_404;
  
  List_InitHead();
  FUN_00ae6ab0(param_1,local_410,param_2,param_3);
  FUN_00b2fe00(local_410,param_2);
  if (-1 < local_404) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_40c,local_404 * 8,0x15);
  }
  return;
}



// ===== 00ae7cf0 FUN_00ae7cf0

/* AI guess (low): Physics_QueryBoundsTrace - Bounds setup, TLS lookup and trace helper */

void FUN_00ae7cf0(undefined4 param_1,float *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_118;
  int local_114;
  int local_110;
  int local_10c;
  uint local_108;
  int local_104;
  int local_100 [6];
  undefined1 local_e5;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_94;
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
  undefined4 local_40 [15];
  
  local_100[0] = 0;
  local_100[1] = 0;
  local_100[2] = -0x80000000;
  local_100[3] = 0;
  local_100[4] = 0;
  local_100[5] = 0x80000000;
  FUN_00ae7bd0(param_1,local_100,1);
  uVar1 = local_100[4] * 3;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0x80000000;
// ===== 00ae8590 FUN_00ae8590

/* AI guess (low): Scratch_InitTlsBuffer - initializes buffer from TLS scratch pool */

void FUN_00ae8590(uint param_1)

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



// ===== 00ae8720 FUN_00ae8720

/* AI guess (low): Query_ProcessBoolResult - Calls helper and returns its boolean result */

bool FUN_00ae8720(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 local_61 [93];
  
  pcVar1 = (char *)FUN_00b35180(local_61,param_1,param_2,param_3,param_4);
  return *pcVar1 != '\0';
}



// ===== 00ae8760 FUN_00ae8760

/* AI guess (low): Thunk_00af2490 - tail-calls FUN_00af2490 only */

void FUN_00ae8760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Havok_ComputeGridBounds(param_1,param_2,param_3);
  return;
}



// ===== 00ae8790 FUN_00ae8790

/* AI guess (low): Wrap_BeginCallEnd_00ae8790 - begin, forward three args, end helper sequence */

void FUN_00ae8790(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b36040();
  FUN_00b360b0(param_1,param_2,param_3);
  Tls_FreeArray();
  return;
}



// ===== 00ae87d0 FUN_00ae87d0

/* AI guess (low): Wrap_00b361b0 - Forwards to FUN_00b361b0 */

void FUN_00ae87d0(int param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = param_2;
  local_18 = 0;
  local_14 = 0;
  Havok_ProcessOpcodeStream(&local_18,*(undefined4 *)(param_1 + 0x20));
  return;
}



// ===== 00ae8800 FUN_00ae8800

/* AI guess (low): Wrap_00af0260 - Calls FUN_00af0260 only */

void FUN_00ae8800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  Class_ComputeBoundsIndices(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00ae8830 FUN_00ae8830

/* AI guess (low): Wrap_CallAndForward - forwards three arguments to helper */

void FUN_00ae8830(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Grid_ComputeCellRange(param_1,param_2,param_3);
  return;
}



// ===== 00ae8890 FUN_00ae8890

/* AI guess (low): Math_TransformVertexBatch - float transform of vertex batch on stack buffers */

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
      pfVar9 = pfVar8 + 0x10;
      fVar3 = pfVar7[3];
// ===== 00ae8ce0 FUN_00ae8ce0

/* AI guess (low): Filter_ProcessFixedBlock - fixed-point (2^24) block processing with 106-float
   scratch */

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
      fVar2 = pfVar7[-1];
      pfVar9 = pfVar8 + 0x10;
// ===== 00ae9130 FUN_00ae9130

/* AI guess (low): Physics_ProjectPoint - Vector projection with helper */

void FUN_00ae9130(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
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
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_40;
  undefined4 local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_50 = param_3;
  local_40 = 1.0 / *(float *)(param_1 + 0x1c);
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0x10;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  local_70 = 0;
  local_60 = local_40 * 16777216.0;
  local_20 = *param_2 - *(float *)(param_1 + 0x10);
  local_1c = param_2[1] - *(float *)(param_1 + 0x14);
  local_18 = param_2[2] - *(float *)(param_1 + 0x18);
  local_30 = param_4;
  local_20 = local_20 + local_20;
  local_1c = local_1c + local_1c;
  local_18 = local_18 + local_18;
  local_14 = param_2[3] + param_2[3];
  local_5c = local_60;
  local_58 = local_60;
  local_54 = local_60;
  FUN_00aecba0(&local_88,*(undefined4 *)(param_1 + 0x20),&local_70);
  return;
}



// ===== 00ae9230 FUN_00ae9230

/* AI guess (low): Phys_SetupBoundsQuery - Initializes bounds query with scaled extent, calls helper
    */

void FUN_00ae9230(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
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
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_40;
  undefined4 local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_50 = param_3;
  local_40 = 1.0 / *(float *)(param_1 + 0x1c);
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0x10;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  local_70 = 0;
  local_60 = local_40 * 16777216.0;
  local_20 = *param_2 - *(float *)(param_1 + 0x10);
  local_1c = param_2[1] - *(float *)(param_1 + 0x14);
  local_18 = param_2[2] - *(float *)(param_1 + 0x18);
  local_30 = param_4;
  local_20 = local_20 + local_20;
  local_1c = local_1c + local_1c;
  local_18 = local_18 + local_18;
  local_14 = param_2[3] + param_2[3];
  local_5c = local_60;
  local_58 = local_60;
  local_54 = local_60;
  FUN_00aedbb0(&local_88,*(undefined4 *)(param_1 + 0x20),&local_70);
  return;
}



// ===== 00ae9460 FUN_00ae9460

/* AI guess (low): Obj_SetNumberAndTransform - stores value and calls transform helper */

void FUN_00ae9460(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  *in_ECX = param_2;
  local_8 = 0;
  local_4 = 0;
  Havok_ProcessOpcodeStream(&local_8,*(undefined4 *)(param_1 + 0x20));
  return;
}



// ===== 00ae94a0 FUN_00ae94a0

/* AI guess (low): Geom_BoxDistanceMetric - box distance metric using ABS differences */

undefined4 FUN_00ae94a0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  
  fVar1 = param_1[4] - *param_1;
  fVar2 = param_1[5] - param_1[1];
  fVar3 = param_1[6] - param_1[2];
  fVar4 = ABS((param_1[4] + *param_1) - *(float *)(in_ECX + 0x10));
  fVar5 = ABS((param_1[5] + param_1[1]) - *(float *)(in_ECX + 0x14));
  fVar6 = ABS((param_1[6] + param_1[2]) - *(float *)(in_ECX + 0x18));
  if (fVar1 <= fVar4) {
    local_30 = fVar1;
  }
  else {
    local_30 = fVar4;
  }
  if (fVar2 <= fVar5) {
    local_2c = fVar2;
  }
  else {
    local_2c = fVar5;
  }
  if (fVar3 <= fVar6) {
    local_28 = fVar3;
  }
  else {
    local_28 = fVar6;
  }
  fVar7 = *(float *)(in_ECX + 0x1c) * *(float *)(in_ECX + 0x1c);
  if (fVar7 < (local_28 - fVar6) * (local_28 - fVar6) +
              (local_30 - fVar4) * (local_30 - fVar4) + (local_2c - fVar5) * (local_2c - fVar5)) {
    return 0;
  }
  if ((fVar3 + fVar6) * (fVar3 + fVar6) +
      (fVar1 + fVar4) * (fVar1 + fVar4) + (fVar2 + fVar5) * (fVar2 + fVar5) < fVar7) {
    Havok_ProcessOpcodeStream(param_2,param_3);
    return 1;
  }
  return 2;
}



// ===== 00ae9670 FUN_00ae9670

/* AI guess (low): Geom_BoxDistanceMetric2 - second box distance metric using ABS differences */

undefined4 FUN_00ae9670(float *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  
  fVar1 = param_1[4] - *param_1;
  fVar2 = param_1[5] - param_1[1];
  fVar3 = param_1[6] - param_1[2];
  fVar4 = ABS((param_1[4] + *param_1) - *(float *)(in_ECX + 0x10));
  fVar5 = ABS((param_1[5] + param_1[1]) - *(float *)(in_ECX + 0x14));
  fVar6 = ABS((param_1[6] + param_1[2]) - *(float *)(in_ECX + 0x18));
  if (fVar1 <= fVar4) {
    local_30 = fVar1;
  }
  else {
    local_30 = fVar4;
  }
  if (fVar2 <= fVar5) {
    local_2c = fVar2;
  }
  else {
    local_2c = fVar5;
  }
  if (fVar3 <= fVar6) {
    local_28 = fVar3;
  }
  else {
    local_28 = fVar6;
  }
  fVar7 = *(float *)(in_ECX + 0x1c) * *(float *)(in_ECX + 0x1c);
  if (fVar7 < (local_28 - fVar6) * (local_28 - fVar6) +
              (local_30 - fVar4) * (local_30 - fVar4) + (local_2c - fVar5) * (local_2c - fVar5)) {
    return 0;
  }
  if ((fVar3 + fVar6) * (fVar3 + fVar6) +
      (fVar1 + fVar4) * (fVar1 + fVar4) + (fVar2 + fVar5) * (fVar2 + fVar5) < fVar7) {
    Phys_MoppInterpretCommands(param_2,param_3);
    Mopp_ExecuteCommands(param_2,param_3);
    return 1;
  }
  return 2;
}



// ===== 00ae9860 FUN_00ae9860

/* AI guess (low): Vec4_DoubleDifference - Stores doubled component differences into this */

void FUN_00ae9860(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  fVar1 = *param_1 - *(float *)(param_2 + 0x10);
  fVar2 = param_1[1] - *(float *)(param_2 + 0x14);
  fVar3 = param_1[2] - *(float *)(param_2 + 0x18);
  *(float *)(in_ECX + 0x10) = fVar1 + fVar1;
  *(float *)(in_ECX + 0x14) = fVar2 + fVar2;
  *(float *)(in_ECX + 0x18) = fVar3 + fVar3;
  *(float *)(in_ECX + 0x1c) = param_1[3] + param_1[3];
  return;
}



// ===== 00ae9b10 FUN_00ae9b10

/* AI guess (low): Array_CopyTransposed4 - Copies float blocks with stride shuffles into buffer */

void FUN_00ae9b10(uint *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *local_34;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar5 = *param_1;
  pfVar10 = (float *)param_1[1];
  pfVar1 = (float *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  local_34 = (float *)0x0;
  pfVar11 = pfVar1;
  if (0 < (int)(uVar5 & 0xfffffffc)) {
    iVar8 = ((uVar5 & 0xfffffffc) - 1 >> 2) + 1;
    local_34 = (float *)(iVar8 * 4);
    pfVar6 = (float *)(in_ECX + 0x38);
    pfVar7 = pfVar10 + 9;
    pfVar9 = pfVar10;
    pfVar12 = pfVar1;
    do {
      fVar2 = pfVar7[-5];
      pfVar11 = pfVar12 + 0x10;
      fVar3 = pfVar7[-1];
      pfVar10 = pfVar9 + 0x10;
      fVar4 = pfVar7[3];
      *pfVar12 = *pfVar9;
      pfVar6[-5] = fVar2;
      pfVar6[-4] = fVar3;
      pfVar6[-3] = fVar4;
      fVar2 = pfVar7[-4];
      fVar3 = *pfVar7;
      fVar4 = pfVar7[4];
      pfVar6[-2] = pfVar7[-8];
      pfVar6[-1] = fVar2;
      *pfVar6 = fVar3;
      pfVar6[1] = fVar4;
      fVar2 = pfVar7[-3];
      fVar3 = pfVar7[1];
      fVar4 = pfVar7[5];
      pfVar6[2] = pfVar7[-7];
      pfVar6[3] = fVar2;
      pfVar6[4] = fVar3;
      pfVar6[5] = fVar4;
      fVar2 = pfVar7[-2];
      fVar3 = pfVar7[2];
      fVar4 = pfVar7[6];
      pfVar6[6] = pfVar7[-6];
      pfVar6[7] = fVar2;
      pfVar6[8] = fVar3;
      pfVar6[9] = fVar4;
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
      iVar8 = iVar8 + -1;
      pfVar6 = pfVar6 + 0x10;
      pfVar7 = pfVar7 + 0x10;
      pfVar9 = pfVar10;
      pfVar12 = pfVar11;
    } while (iVar8 != 0);
  }
  iVar8 = *param_1 - (int)local_34;
  pfVar6 = pfVar10 + 4;
  if (iVar8 == 1) {
// ===== 00ae9ea0 FUN_00ae9ea0

/* AI guess (low): Bvh_TestAabbOverlap - tests box against plane set */

undefined4 FUN_00ae9ea0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  int in_ECX;
  byte bVar10;
  int iVar11;
  float *pfVar12;
  byte bVar13;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar2 = *param_1 + param_1[4];
  iVar11 = *(int *)(in_ECX + 0x10) + -1;
  fVar3 = param_1[5] + param_1[1];
  bVar1 = 0xf;
  pfVar12 = (float *)(in_ECX + 0x20);
  fVar4 = param_1[6] + param_1[2];
  local_20 = param_1[4] - *param_1;
  local_1c = param_1[5] - param_1[1];
  local_18 = param_1[6] - param_1[2];
  local_14 = param_1[7] - param_1[3];
  if (-1 < iVar11) {
    do {
      Matrix_TransformVec3(pfVar12 + 0x80,&local_20);
      fVar5 = fVar3 * pfVar12[4] + fVar2 * *pfVar12 + fVar4 * pfVar12[8] + pfVar12[0xc];
      fVar8 = pfVar12[9] * fVar4 + pfVar12[5] * fVar3 + pfVar12[1] * fVar2 + pfVar12[0xd];
      fVar7 = pfVar12[10] * fVar4 + pfVar12[6] * fVar3 + pfVar12[2] * fVar2 + pfVar12[0xe];
      fVar6 = pfVar12[3] * fVar2 + pfVar12[7] * fVar3 + pfVar12[0xb] * fVar4 + pfVar12[0xf];
      if (0.0 <= fVar5 - local_30) {
        bVar13 = 0;
      }
      else {
        bVar13 = 8;
      }
      if (0.0 <= fVar8 - local_2c) {
        bVar10 = 0;
      }
      else {
        bVar10 = 4;
      }
      if (0.0 <= fVar7 - local_28) {
        bVar9 = 0;
      }
      else {
        bVar9 = 2;
      }
      if ((byte)(fVar6 - local_24 < 0.0 | bVar9 | bVar10 | bVar13) != 0xf) {
        return 0;
      }
      if (0.0 <= fVar5 + local_30) {
        bVar13 = 0;
      }
      else {
        bVar13 = 8;
      }
      if (0.0 <= local_2c + fVar8) {
        bVar10 = 0;
      }
      else {
        bVar10 = 4;
      }
      if (0.0 <= fVar7 + local_28) {
// ===== 00aea4c0 FUN_00aea4c0

/* Source: e.inl
   AI guess (low): Obj_ProcessGeometry - Processes geometry data */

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
  float local_2bc;
// ===== 00aeb6e0 FUN_00aeb6e0

/* Source: e.inl
   AI guess (low): Math_InlineTransformBlock - Inline math block from e.inl, body cut */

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
  float local_2bc;
  float local_2b8;
// ===== 00aecba0 FUN_00aecba0

/* Source: e.inl
   AI guess (low): Math_LargeSolver_00aecba0 - large float solver with local arrays, source e.inl */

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
  float local_248;
// ===== 00aedbb0 FUN_00aedbb0

/* Source: e.inl
   AI guess (low): Solver_RunSteps - Large inlined solver with local work arrays, cut body */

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
  float local_240;
// ===== 00aeec00 FUN_00aeec00

/* AI guess (low): Skel_PackTransformsFloat - packs transform rows into float blocks with scale */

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
      puVar6[-3] = uVar3;
      uVar1 = puVar7[-4];
// ===== 00aef040 FUN_00aef040

/* AI guess (low): Grid_BuildFromBoxes - fills float grid table, rounds values, body cut */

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
      uVar1 = puVar7[-4];
// ===== 00aef470 FUN_00aef470

/* AI guess (low): Physics_ProjectPoint2 - Vector projection with helper, variant */

void FUN_00aef470(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *in_ECX;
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
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  local_20 = 1.0 / *(float *)(param_1 + 0x1c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_48 = 0;
  local_44 = 0;
  local_34 = 0x10;
  in_ECX[4] = local_20;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_20 = local_20 * 16777216.0;
  fVar2 = *param_2 - *(float *)(param_1 + 0x10);
  fVar3 = param_2[1] - *(float *)(param_1 + 0x14);
  fVar4 = param_2[2] - *(float *)(param_1 + 0x18);
  in_ECX[0xc] = fVar2 + fVar2;
  in_ECX[0xd] = fVar3 + fVar3;
  in_ECX[0xe] = fVar4 + fVar4;
  in_ECX[0xf] = param_2[3] + param_2[3];
  in_ECX[8] = param_4;
  local_1c = local_20;
  local_18 = local_20;
  local_14 = local_20;
  FUN_00aecba0(&local_48,uVar1,&local_30);
  return;
}



// ===== 00aef560 FUN_00aef560

/* AI guess (low): Mat_SetFixedPointBounds - sets fixed-point scale values and calls helper */

void FUN_00aef560(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *in_ECX;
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
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  local_20 = 1.0 / *(float *)(param_1 + 0x1c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_48 = 0;
  local_44 = 0;
  local_34 = 0x10;
  in_ECX[4] = local_20;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_20 = local_20 * 16777216.0;
  fVar2 = *param_2 - *(float *)(param_1 + 0x10);
  fVar3 = param_2[1] - *(float *)(param_1 + 0x14);
  fVar4 = param_2[2] - *(float *)(param_1 + 0x18);
  in_ECX[0xc] = fVar2 + fVar2;
  in_ECX[0xd] = fVar3 + fVar3;
  in_ECX[0xe] = fVar4 + fVar4;
  in_ECX[0xf] = param_2[3] + param_2[3];
  in_ECX[8] = param_4;
  local_1c = local_20;
  local_18 = local_20;
  local_14 = local_20;
  FUN_00aedbb0(&local_48,uVar1,&local_30);
  return;
}



// ===== 00aefae0 FUN_00aefae0

/* Source: e.cpp
   AI guess (low): Obj_ProcessBytes - Processes byte buffer via helper */

void FUN_00aefae0(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int *in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  uint auStack_3cc [80];
  int *piStack_28c;
  byte *pbStack_288;
  char *pcStack_284;
  int local_26c;
  int local_260 [4];
  int local_250;
  int local_24c;
  int local_248;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  undefined1 local_210 [524];
  
  if (DAT_01986180 == '\0') {
    pcStack_284 = (char *)0x4;
    pbStack_288 = (byte *)0xaefb03;
    DAT_01986180 = Havok_CheckComponentsEnabled();
    if (DAT_01986180 == '\0') {
switchD_00aefb2c_caseD_0:
      return;
    }
  }
LAB_00aefb19:
  pbVar10 = param_2;
  bVar6 = *pbVar10;
  uVar7 = (uint)bVar6;
  piStack_28c = param_1;
  switch(uVar7) {
  case 0:
    goto switchD_00aefb2c_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_240 = (uint)pbVar10[1] + param_1[8] << (bVar6 & 0x1f);
    local_23c = (uint)pbVar10[2] + param_1[9] << (bVar6 & 0x1f);
    local_238 = (uint)pbVar10[3] + param_1[10] << (bVar6 & 0x1f);
    local_230 = param_1[0xc] + uVar7;
    bVar6 = 0x10 - (char)(param_1[0xc] + uVar7);
    local_250 = (in_ECX[8] >> (bVar6 & 0x1f)) - local_240;
    local_24c = (in_ECX[9] >> (bVar6 & 0x1f)) - local_23c;
    local_248 = (in_ECX[10] >> (bVar6 & 0x1f)) - local_238;
    local_260[0] = ((in_ECX[4] >> (bVar6 & 0x1f)) - local_240) + 1;
    local_260[1] = ((in_ECX[5] >> (bVar6 & 0x1f)) - local_23c) + 1;
    local_260[2] = ((in_ECX[6] >> (bVar6 & 0x1f)) - local_238) + 1;
    local_22c = param_1[0xd];
    local_234 = param_1[0xb];
    param_1 = local_260;
    param_2 = pbVar10 + 4;
    goto LAB_00aefb19;
  case 5:
    param_2 = pbVar10 + pbVar10[1] + 2;
    goto LAB_00aefb19;
  case 6:
    param_2 = pbVar10 + (uint)pbVar10[1] * 0x100 + pbVar10[2] + 3;
    goto LAB_00aefb19;
  case 7:
// ===== 00af0700 FUN_00af0700

/* AI guess (low): Stream_DispatchEvent - virtual callback dispatch with scratch buffer */

void FUN_00af0700(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int in_ECX;
  undefined4 uVar5;
  char cVar6;
  undefined1 auStack_222 [18];
  undefined1 local_210 [524];
  
  uVar5 = param_1;
  piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 100) + 0x14))(param_1,local_210);
  cVar6 = (char)((uint)uVar5 >> 0x18);
  if ((*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) &&
     (pcVar4 = (char *)(**(code **)**(undefined4 **)(in_ECX + 0x44))
                                 (auStack_222 + -7,in_ECX + 0x20,piVar3,
                                  *(undefined4 *)(in_ECX + 100),param_1), *pcVar4 == '\0')) {
    return;
  }
  if (*(int *)(in_ECX + 0x58) == 0) {
    (**(code **)(*piVar3 + 0xc))(in_ECX + 0x20,auStack_222 + -6,*(undefined4 *)(in_ECX + 0x5c));
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(*(int *)(in_ECX + 0x5c) + 4);
  }
  else {
    piVar1 = (int *)(*(int *)(in_ECX + 0x58) + 0x40);
    *piVar1 = *piVar1 + 1;
    (**(code **)(*piVar3 + 0x1c))(auStack_222 + -7,in_ECX + 0x20,*(undefined4 *)(in_ECX + 0x58));
    piVar3 = (int *)(*(int *)(in_ECX + 0x58) + 0x40);
    *piVar3 = *piVar3 + -1;
    if (cVar6 != '\0') {
      *(char *)(in_ECX + 0x50) = cVar6;
      iVar2 = *(int *)(in_ECX + 0x58);
      *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar2 + 0x20 + *(int *)(iVar2 + 0x40) * 4) = param_1;
      return;
    }
  }
  return;
}



// ===== 00af0870 FUN_00af0870

/* Source: e.cpp
   AI guess (low): Edge_ProcessSegments - Large routine, source e.cpp, no clear API */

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
  }
// ===== 00af1cd0 FUN_00af1cd0

/* AI guess (low): Unk_ScaleSetup_00af1cd0 - Sets fields and reciprocal scale factor */

void FUN_00af1cd0(int param_1,float *param_2)

{
  undefined4 uVar1;
  int in_ECX;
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
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(int *)(in_ECX + 0x10) = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  *(float *)(in_ECX + 0x14) = 1.0 / *(float *)(param_1 + 0x1c);
  local_1c = *(float *)(param_1 + 0x1c) * 1.5258789e-05;
  local_50 = local_1c * (*param_2 - *(float *)(param_1 + 0x10));
  local_4c = (param_2[1] - *(float *)(param_1 + 0x14)) * local_1c;
  local_48 = (param_2[2] - *(float *)(param_1 + 0x18)) * local_1c;
  local_44 = (param_2[3] - *(float *)(param_1 + 0x1c)) * local_1c;
  local_40 = (param_2[4] - *(float *)(param_1 + 0x10)) * local_1c;
  local_3c = (param_2[5] - *(float *)(param_1 + 0x14)) * local_1c;
  local_38 = (param_2[6] - *(float *)(param_1 + 0x18)) * local_1c;
  local_34 = local_1c * (param_2[7] - *(float *)(param_1 + 0x1c));
  *(float *)(in_ECX + 0x20) = *param_2;
  *(float *)(in_ECX + 0x24) = param_2[1];
  *(float *)(in_ECX + 0x28) = param_2[2];
  *(float *)(in_ECX + 0x2c) = param_2[3];
  *(float *)(in_ECX + 0x30) = param_2[4];
  *(float *)(in_ECX + 0x34) = param_2[5];
  *(float *)(in_ECX + 0x38) = param_2[6];
  *(float *)(in_ECX + 0x3c) = param_2[7];
  *(float *)(in_ECX + 0x40) = param_2[8];
  *(float *)(in_ECX + 0x44) = param_2[9];
  *(undefined1 *)(in_ECX + 0x50) = 0;
  local_18 = 0;
  local_20 = 0;
  local_14 = 0;
  FUN_00af0870(&local_30,uVar1,&local_50,0);
  return;
}



// ===== 00af2690 FUN_00af2690

/* AI guess (low): Anim_ComputeBoneMatrices - multiplies bone matrices from palette data */

void FUN_00af2690(int *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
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
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  undefined1 local_c0 [16];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  piVar4 = (int *)param_1[1];
  iVar5 = *piVar4;
  iVar6 = *(int *)*param_1;
  pfVar19 = (float *)((int *)*param_1)[2];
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
  pfVar19 = local_50 + 2;
  pfVar20 = (float *)(iVar6 + 0x38);
  do {
    fVar1 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar2 = pfVar20[-1];
    fVar3 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10;
    pfVar19[-1] = fVar14 * fVar3 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    *pfVar19 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar19[1] = 0.0;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar21);
  pfVar19 = (float *)piVar4[2];
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
// ===== 00af2980 FUN_00af2980

/* AI guess (low): Tri_TransformVerticesProfiled - Transforms triangle vertices with TtCapsTri3
   profiling; truncated */

int FUN_00af2980(int *param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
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
  char cVar19;
  ushort uVar20;
  LPVOID pvVar21;
  float *pfVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  float fVar26;
  bool bVar27;
  uint local_120;
  uint local_11c;
  undefined1 local_c0 [16];
  float local_b0 [16];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar21 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar4 = "TtCapsTri3";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
  }
  piVar5 = (int *)param_1[1];
  iVar23 = *(int *)*param_1;
  pfVar22 = (float *)((int *)*param_1)[2];
  fVar26 = *pfVar22;
  fVar6 = pfVar22[1];
  iVar7 = *piVar5;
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
  cVar19 = '\0';
  iVar25 = 1;
  pfVar22 = local_b0 + 2;
  pfVar24 = (float *)(iVar23 + 0x38);
  while( true ) {
    fVar1 = pfVar24[-2];
    iVar25 = iVar25 + -1;
    fVar2 = pfVar24[-1];
    fVar3 = *pfVar24;
    pfVar22[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar26 + fVar2 * fVar9;
    pfVar22[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
// ===== 00af2e40 FUN_00af2e40

/* AI guess (low): Class_RegisterCallbacks - fills callback table and calls registration helper */

void FUN_00af2e40(void)

{
  undefined1 *local_40;
  undefined1 *local_3c;
  code *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  code *local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_13 = 0;
  local_24 = 0;
  local_20 = 0;
  local_28 = 0;
  local_14 = 0;
  local_40 = &LAB_00af25f0;
  local_18 = FUN_00af2980;
  local_1c = FUN_00af2690;
  local_38 = Slots_FlushThreeEntries;
  local_34 = &LAB_00af2580;
  local_30 = &LAB_00af25b0;
  local_2c = &DAT_00af25e0;
  local_3c = &LAB_00af2670;
  Havok_RecordContactPair(&local_40,7,5);
  return;
}



// ===== 00af2f90 FUN_00af2f90

/* AI guess (low): Accessor_GetOffset40 - Returns parameter plus 0x40 offset */

int FUN_00af2f90(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    FUN_00a94ce0();
  }
  return param_3 + 0x40;
}



// ===== 00af33c0 FUN_00af33c0

/* AI guess (low): Wrap_Call_00a910c0 - Thin wrapper around one helper */

void FUN_00af33c0(void)

{
  code *local_40;
  undefined1 *local_3c;
  code *local_38;
  undefined1 *local_34;
  code *local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  code *local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_13 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_28 = 0;
  local_14 = 0;
  local_40 = FUN_00af2f90;
  local_18 = Trace_WriteBoxEvent;
  local_38 = Slots_FlushCounted;
  local_34 = &LAB_00af2f00;
  local_30 = List_InsertShortSlot;
  local_2c = &DAT_00af2f80;
  local_3c = &LAB_00af3010;
  Havok_RecordContactPair(&local_40,6,6);
  return;
}



// ===== 00af3500 FUN_00af3500

/* AI guess (low): Obj_ReplaceSlots - releases slot refs then assigns new values */

void FUN_00af3500(void)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = in_ECX - (int)in_EAX;
  iVar2 = 2;
  do {
    if (*(int *)(iVar3 + (int)in_EAX) != 0) {
      puVar1 = (undefined4 *)**(int **)*in_EAX;
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)*in_EAX = *(undefined4 *)(iVar3 + (int)in_EAX);
    }
    in_EAX = in_EAX + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 00af3680 FUN_00af3680

/* AI guess (low): Physics_BuildSweep - large math, body truncated */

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
  float fStack_24;
// ===== 00af42b0 FUN_00af42b0

/* AI guess (low): Table_RemoveByShortKey - Scans entries for short key, removes match */

void FUN_00af42b0(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0xe) != 0) {
    psVar2 = (short *)(param_2 + 0x12);
    while (*psVar2 != param_3) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(param_2 + 0xe) <= iVar1) {
        return;
      }
    }
    FUN_00b0eb20(param_2 + 0xc,iVar1);
  }
  return;
}



// ===== 00af42f0 FUN_00af42f0

/* AI guess (low): Slots_InsertFirstFree - inserts into first free slot */

void FUN_00af42f0(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0xe) != 0) {
    psVar2 = (short *)(param_2 + 0x12);
    while (*psVar2 != -1) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(param_2 + 0xe) <= iVar1) {
        return;
      }
    }
    *(undefined2 *)(param_2 + 0x12 + iVar1 * 8) = param_3;
  }
  return;
}



// ===== 00af4450 FUN_00af4450

/* AI guess (low): Physics_ComputeBoneTransform - physics query, transform output */

void FUN_00af4450(int *param_1,int param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_1b8;
  undefined1 *puStack_1b4;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar1 = *(int **)param_1[1];
  fStack_1b8 = (float)(uint)*(byte *)(param_2 + 8);
  piVar2 = *(int **)*param_1;
  puStack_1b4 = local_170;
  (**(code **)(*piVar2 + 0x30))(param_2);
  (**(code **)(*piVar1 + 0x30))(param_2 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00b09ac0(piVar2,piVar1,param_1 + 4,&fStack_1b8);
  if (iStack_194 != 0) {
    FUN_00b079e0(param_2);
  }
  pfVar3 = *(float **)(*param_1 + 8);
  *param_3 = (float)puStack_1b4 * pfVar3[4] + fStack_1b8 * *pfVar3 + unaff_EDI * pfVar3[8];
  param_3[1] = pfVar3[9] * unaff_EDI + pfVar3[1] * fStack_1b8 + pfVar3[5] * (float)puStack_1b4;
  param_3[2] = unaff_EDI * pfVar3[10] + pfVar3[6] * (float)puStack_1b4 + pfVar3[2] * fStack_1b8;
  param_3[3] = 0.0;
  param_3[3] = (unaff_ESI - (float)piVar2[4]) - (float)piVar1[4];
  return;
}



// ===== 00af4620 FUN_00af4620

/* AI guess (low): Physics_PredictGskContact - GSK contact prediction with rdtsc profiling tag */

int FUN_00af4620(int *param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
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
  undefined8 uVar22;
  int iVar23;
  int iVar24;
  LPVOID pvVar25;
  float *pfVar26;
  int iVar27;
  uint uVar28;
  byte *pbVar29;
  int *piStack_194;
  float afStack_13c [3];
  undefined1 local_130 [256];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar25 = TlsGetValue(DAT_0195b8f8);
  puVar9 = *(undefined4 **)((int)pvVar25 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar25 + 0xc)) {
    *puVar9 = "TtPredGskf3";
    uVar22 = rdtsc();
    puVar9[1] = (int)uVar22;
    *(undefined4 **)((int)pvVar25 + 4) = puVar9 + 3;
  }
  fVar1 = (float)param_1[0x14];
  iVar27 = *(int *)(param_1[2] + 0x30);
  pbVar29 = (byte *)(param_3 + 0xc);
  if (*(char *)(iVar27 + 0x10) == '\0') {
LAB_00af4788:
    if ((*(float *)(iVar27 + 0xc) < fVar1) && (*(char *)(param_2 + 5) == '\0')) {
      param_4[3] = fVar1;
      if (*(char *)(param_3 + 0xe) != '\0') {
        local_18 = *(float *)(param_1[2] + 4);
        piVar10 = (int *)param_1[1];
        iVar11 = *piVar10;
        local_20 = (float)(*(int **)*param_1)[4];
        local_1c = *(float *)(iVar11 + 0x10);
        local_14 = local_20 + local_18 + local_1c;
        local_14 = local_14 * local_14;
        local_30 = *param_4;
        local_2c = param_4[1];
        local_28 = param_4[2];
        local_24 = param_4[3];
        (**(code **)(**(int **)*param_1 + 0x30))
                  (param_3 + 0x10 + (uint)*(byte *)(param_3 + 0xe) * 8,*pbVar29,local_130);
        pfVar26 = (float *)piVar10[2];
        fVar1 = *pfVar26;
        fVar2 = pfVar26[1];
        fVar12 = pfVar26[2];
// ===== 00af4bb0 FUN_00af4bb0

/* AI guess (low): Obj_ProcessThree - Processes three arguments via helper */

void FUN_00af4bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  code *local_34;
  code *local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  code *local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_13 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_40 = &LAB_00af43f0;
  local_18 = FUN_00af4620;
  local_1c = FUN_00af4450;
  local_38 = &LAB_00af4370;
  local_34 = FUN_00af42b0;
  local_30 = FUN_00af42f0;
  local_2c = &LAB_00af4330;
  local_3c = &LAB_00af43c0;
  local_14 = 1;
  Havok_RecordContactPair(&local_40,param_2,param_3);
  return;
}



// ===== 00af4c50 FUN_00af4c50

/* AI guess (low): Init_HandleAndReturn - Zeroes handle fields then calls init helper */

undefined4 * FUN_00af4c50(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0x80000000;
  }
  Mem_AllocTlsSlot(param_3);
  return param_3 + 4;
}



// ===== 00af4c80 FUN_00af4c80

/* AI guess (low): Profile_TtList3Sort - profiler scope, sorts with FUN_00af7e00 */

int FUN_00af4c80(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  LPVOID pvVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int local_80;
  int *local_7c;
  int local_78;
  int local_74;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = "TtList3";
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  local_7c = (int *)param_1[1];
  iVar3 = *local_7c;
  local_74 = param_1[3];
  local_80 = *param_1;
  local_78 = param_1[2];
  iVar4 = *(int *)(local_80 + 8);
  iVar10 = local_7c[2];
  fVar6 = *(float *)(local_78 + 0x28) * *(float *)(iVar4 + 0x5c);
  fVar7 = *(float *)(local_78 + 0x28) * *(float *)(iVar10 + 0x5c);
  local_20 = fVar6 * (*(float *)(iVar4 + 0x40) - *(float *)(iVar4 + 0x50)) +
             fVar7 * (*(float *)(iVar10 + 0x50) - *(float *)(iVar10 + 0x40));
  local_1c = (*(float *)(iVar10 + 0x54) - *(float *)(iVar10 + 0x44)) * fVar7 +
             (*(float *)(iVar4 + 0x44) - *(float *)(iVar4 + 0x54)) * fVar6;
  local_18 = (*(float *)(iVar10 + 0x58) - *(float *)(iVar10 + 0x48)) * fVar7 +
             (*(float *)(iVar4 + 0x48) - *(float *)(iVar4 + 0x58)) * fVar6;
  local_14 = fVar7 * *(float *)(iVar10 + 0x9c) * *(float *)(iVar10 + 0xa0) +
             *(float *)(iVar4 + 0xa0) * *(float *)(iVar4 + 0x9c) * fVar6;
  FUN_00b3d020(iVar4,iVar10);
  iVar4 = *(int *)(iVar3 + 0x1c);
  piVar9 = TlsGetValue(DAT_0195b754);
  iVar10 = piVar9[8];
  uVar12 = iVar4 * 4 + 0x14U & 0xfffffff0;
  uVar1 = iVar10 + uVar12;
  if ((uint)piVar9[0xb] < uVar1) {
    iVar10 = (**(code **)(*piVar9 + 0x14))(uVar12);
  }
  else {
    piVar9[8] = uVar1;
  }
  iVar11 = 0;
  if (0 < iVar4) {
    do {
      *(int *)(iVar10 + iVar11 * 4) = iVar11;
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar4);
  }
  *(undefined4 *)(iVar10 + iVar4 * 4) = 0xffffffff;
  FUN_00af7e00(param_3,param_1[0x15] + param_3,&local_80,iVar3 + 0x10,iVar10,iVar4,param_5);
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
// ===== 00af4f30 FUN_00af4f30

/* AI guess (low): Init_RegisterCallbackTable - builds callback table and registers with count 10 */

void FUN_00af4f30(void)

{
  code *local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  code *local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_13 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_40 = FUN_00af4c50;
  local_18 = FUN_00af4c80;
  local_3c = &LAB_00af4c30;
  local_14 = 1;
  Havok_RecordContactPair(&local_40,0xffffffff,10);
  return;
}



// ===== 00af4fd0 FUN_00af4fd0

/* AI guess (low): Wrap_Call_00af68b0 - Thin wrapper around one helper */

undefined4 * FUN_00af4fd0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0x80000000;
  }
  Mem_AllocTlsSlot(param_3);
  return param_3 + 4;
}



// ===== 00af5000 FUN_00af5000

/* AI guess (low): Collision_ProjectHull_2 - Projects hull extents along axis, updates min and max
    */

undefined4
FUN_00af5000(undefined4 *param_1,int param_2,int param_3,float *param_4,int param_5,int *param_6)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  int iVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  float unaff_ESI;
  byte bVar14;
  float local_90;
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
  
  local_8c = *in_EAX;
  local_90 = in_EAX[1];
  pfVar2 = *(float **)(param_2 + 8);
  local_88 = in_EAX[2];
  iVar8 = param_1[2];
  local_80 = local_8c * *pfVar2 + local_90 * pfVar2[1] + local_88 * pfVar2[2];
  if (*(char *)(*(int *)(param_3 + 0x30) + 0x10) == '\0') {
    local_84 = *(float *)(param_3 + 4) * 0.5;
    (**(code **)(*(int *)*param_1 + 0x18))();
    fStack_4c = fStack_2c - fStack_3c;
    fStack_48 = fStack_28 - fStack_38;
    fStack_44 = fStack_24 - fStack_34;
    fStack_40 = fStack_20 - local_30;
  }
  else {
    local_88 = *(float *)(param_3 + 4) * 0.5 +
               (*(float *)(iVar8 + 0x9c) + pfVar2[0x27]) * *(float *)(iVar8 + 0xa0) +
               pfVar2[0x27] * pfVar2[0x27] * pfVar2[0x28];
    (**(code **)(*(int *)*param_1 + 0x18))();
    pfVar3 = *(float **)(param_2 + 8);
    local_90 = *(float *)(param_3 + 4) * 0.5 + *(float *)(iVar8 + 0xa0) + unaff_ESI;
    fVar1 = *(float *)(iVar8 + 0x50) - pfVar3[0xc];
    fVar4 = *(float *)(iVar8 + 0x54) - pfVar3[0xd];
    fVar5 = *(float *)(iVar8 + 0x58) - pfVar3[0xe];
    fVar6 = fVar1 * *pfVar3 + fVar4 * pfVar3[1] + fVar5 * pfVar3[2];
    fVar7 = pfVar3[6] * fVar5 + pfVar3[4] * fVar1 + pfVar3[5] * fVar4;
    fVar1 = fVar1 * pfVar3[8] + pfVar3[9] * fVar4 + pfVar3[10] * fVar5;
    if (fStack_3c <= fVar6 - local_90) {
      fStack_3c = fVar6 - local_90;
    }
// ===== 00af6960 FUN_00af6960

/* AI guess (low): Collide_TestSphereCapsule - distance and normal test returning contact code */

undefined4 FUN_00af6960(float param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float *in_EDX;
  float local_2c;
  
  fVar1 = in_ECX[6] * in_EDX[6] + in_ECX[4] * in_EDX[4] + in_ECX[5] * in_EDX[5];
  fVar2 = param_1 * (fVar1 - 1.0);
  fVar3 = -((in_ECX[2] - in_EDX[2]) * in_ECX[6] +
           in_ECX[5] * (in_ECX[1] - in_EDX[1]) + in_ECX[4] * (*in_ECX - *in_EDX)) + fVar2;
  if (fVar3 <= param_1 + param_3) {
    if ((0.9999 < fVar1) && (in_ECX[8] == 9.18341e-41)) {
      return 0;
    }
    if ((((in_ECX[8] == 9.18341e-41) && (fVar1 < 0.8)) &&
        (fVar3 + (in_ECX[1] - in_EDX[1]) * in_EDX[5] + (*in_ECX - *in_EDX) * in_EDX[4] +
                 (in_ECX[2] - in_EDX[2]) * in_EDX[6] + fVar2 < 0.1)) &&
       (fVar1 = -(param_1 + param_3), in_EDX[7] + in_ECX[7] < fVar1 + fVar1)) {
      return 2;
    }
    local_2c = 0.0;
    if (in_ECX[8] != 9.18341e-41) {
      local_2c = *param_2 * 0.05;
    }
    if (in_ECX[7] - local_2c < in_EDX[7]) {
      return 1;
    }
  }
  return 0;
}



// ===== 00af6b00 FUN_00af6b00

/* AI guess (low): Unk_FloatSolver_00af6b00 - Large float computation routine */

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
                 (((0.8 <= fVar19 || (0.1 <= fVar3 + fVar20 + local_820)) ||
// ===== 00af7d60 FUN_00af7d60

/* AI guess (low): Pair_BuildFromSources - builds object pair from two source entries */

void FUN_00af7d60(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  
  puVar1 = unaff_EDI + 8;
  Quat_SlerpPose(*(int *)(*unaff_ESI + 8) + 0x40,*(undefined4 *)(unaff_ESI[2] + 0x20),puVar1);
  puVar2 = unaff_EDI + 0x18;
  Quat_SlerpPose(*(int *)(unaff_ESI[1] + 8) + 0x40,*(undefined4 *)(unaff_ESI[2] + 0x20),puVar2);
  *param_1 = unaff_EDI;
  param_1[1] = unaff_EDI + 4;
  param_1[3] = unaff_ESI[3];
  param_1[2] = unaff_ESI[2];
  uVar3 = ((undefined4 *)*unaff_ESI)[1];
  *unaff_EDI = *(undefined4 *)*unaff_ESI;
  unaff_EDI[1] = uVar3;
  unaff_EDI[3] = *unaff_ESI;
  unaff_EDI[2] = puVar1;
  if (unaff_EDI + 4 != (undefined4 *)0x0) {
    unaff_EDI[7] = unaff_ESI[1];
    unaff_EDI[6] = puVar2;
  }
  FUN_00b3d020(puVar1,puVar2);
  return;
}



// ===== 00af7e00 FUN_00af7e00

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Physics_ProcessTriangleSet - Large routine over triangle set with stack buffers
    */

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
  undefined1 auStack_c10 [3068];
// ===== 00af9340 FUN_00af9340

/* AI guess (low): Mat4_BuildFromFrame - Builds 4x4 frame matrix from three vectors */

void FUN_00af9340(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar10 = param_1[8] - param_1[4];
  fVar11 = param_1[9] - param_1[5];
  fVar12 = param_1[10] - param_1[6];
  fVar13 = *param_1 - param_1[8];
  fVar14 = param_1[1] - param_1[9];
  fVar15 = param_1[2] - param_1[10];
  fVar1 = param_1[4];
  fVar2 = *param_1;
  fVar3 = param_1[5];
  fVar4 = param_1[1];
  fVar5 = param_1[6];
  fVar6 = param_1[2];
  fVar7 = param_2[3];
  fVar16 = fVar7 * (fVar11 * fVar15 - fVar12 * fVar14);
  fVar17 = (fVar13 * fVar12 - fVar10 * fVar15) * fVar7;
  fVar18 = (fVar14 * fVar10 - fVar11 * fVar13) * fVar7;
  *param_4 = fVar16;
  param_4[1] = fVar17;
  param_4[2] = fVar18;
  param_4[3] = fVar7 * 0.0;
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar2 = fVar9 * (fVar1 - fVar2);
  fVar1 = (fVar3 - fVar4) * fVar9;
  fVar9 = fVar9 * (fVar5 - fVar6);
  *param_3 = fVar7 * fVar11 * fVar18 - fVar12 * fVar7 * fVar17;
  param_3[1] = fVar16 * fVar12 * fVar7 - fVar7 * fVar10 * fVar18;
  param_3[2] = fVar17 * fVar7 * fVar10 - fVar7 * fVar11 * fVar16;
  param_3[3] = 0.0;
  param_3[4] = fVar8 * fVar14 * fVar18 - fVar17 * fVar15 * fVar8;
  param_3[5] = fVar15 * fVar8 * fVar16 - fVar18 * fVar8 * fVar13;
  param_3[6] = fVar17 * fVar8 * fVar13 - fVar16 * fVar8 * fVar14;
  param_3[7] = 0.0;
  param_3[8] = fVar1 * fVar18 - fVar17 * fVar9;
  param_3[9] = fVar9 * fVar16 - fVar2 * fVar18;
  param_3[10] = fVar17 * fVar2 - fVar1 * fVar16;
  param_3[0xb] = 0.0;
  fVar1 = param_3[4];
  param_3[4] = param_3[1];
  param_3[1] = fVar1;
  fVar1 = param_3[8];
  param_3[8] = param_3[2];
  param_3[2] = fVar1;
  fVar1 = param_3[9];
  param_3[9] = param_3[6];
  param_3[6] = fVar1;
  param_3[3] = *param_4;
  param_3[7] = param_4[1];
  param_3[0xb] = param_4[2];
  param_3[0xf] = 0.0;
  param_3[0xe] = 0.0;
  param_3[0xd] = 0.0;
  param_3[0xc] = 0.0;
  param_3[0xc] = -*param_2 * param_2[4];
// ===== 00af95f0 FUN_00af95f0

/* WARNING: Removing unreachable block (ram,0x00af977f) */
/* AI guess (low): Geom_TriangleSideTest - bit-coded side test on triangle */

undefined4 FUN_00af95f0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  uint uVar13;
  int extraout_EDX;
  uint uVar14;
  int iVar15;
  float10 fVar16;
  uint local_58;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar2 = param_2[4] - *param_1;
  fVar3 = param_2[5] - param_1[1];
  fVar4 = param_2[6] - param_1[2];
  fVar1 = *param_2 - param_2[4];
  fVar5 = param_2[1] - param_2[5];
  fVar6 = param_2[2] - param_2[6];
  fVar8 = fVar6 * fVar4 + fVar3 * fVar5 + fVar2 * fVar1;
  fVar9 = param_2[8] - param_2[4];
  fVar10 = param_2[9] - param_2[5];
  fVar11 = param_2[10] - param_2[6];
  fVar7 = fVar11 * fVar4 + fVar10 * fVar3 + fVar9 * fVar2;
  fVar12 = param_3[2] * fVar7 - param_3[1] * fVar8;
  local_28 = param_3[2] * fVar8 - *param_3 * fVar7;
  local_30 = fVar12 + 0.001;
  local_2c = (1.001 - fVar12) - local_28;
  local_28 = local_28 + 0.001;
  local_58 = 8;
  if (local_30 <= 0.0) {
    local_58 = 0;
  }
  if (local_2c <= 0.0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 4;
  }
  if (local_28 <= 0.0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 2;
  }
  local_58 = uVar13 | uVar14 | local_58;
  if (local_58 == 0xe) {
    fVar7 = fVar11 * fVar5 - fVar10 * fVar6;
    *param_4 = fVar7;
    fVar6 = fVar9 * fVar6 - fVar11 * fVar1;
    param_4[1] = fVar6;
    fVar5 = fVar10 * fVar1 - fVar5 * fVar9;
    param_4[2] = fVar5;
    param_4[3] = 0.0;
    fVar1 = param_3[3];
    fVar7 = fVar1 * fVar7;
    *param_4 = fVar7;
    fVar6 = fVar1 * fVar6;
    param_4[1] = fVar6;
// ===== 00af9fa0 FUN_00af9fa0

/* AI guess (low): Unk_Vec3Math - Float vector math, no callees */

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
  else {
// ===== 00afaf50 FUN_00afaf50

/* AI guess (low): Math_SweepSpheresTime - computes sweep time between moving spheres, returns hit
   status */

undefined4
FUN_00afaf50(float *param_1,float param_2,float *param_3,float param_4,float param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  float local_84;
  float fStack_64;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  
  local_60[0] = param_1[4] - *param_1;
  local_60[1] = param_1[5] - param_1[1];
  local_60[2] = param_1[6] - param_1[2];
  local_60[3] = param_1[7] - param_1[3];
  local_50 = param_3[4] - *param_3;
  local_4c = param_3[5] - param_3[1];
  local_48 = param_3[6] - param_3[2];
  local_44 = param_3[7] - param_3[3];
  iVar4 = Math_ClosestPointsSegments(param_1,local_60,param_3,&local_50,&local_40);
  param_5 = param_2 + param_4 + param_5;
  if (param_5 * param_5 < local_20) {
    return 1;
  }
  fVar7 = (float10)_CIsqrt();
  if (iVar4 == 0) {
    fVar2 = local_48 * local_60[1] - local_4c * local_60[2];
    fVar1 = local_50 * local_60[2] - local_60[0] * local_48;
    fVar3 = local_4c * local_60[0] - local_60[1] * local_50;
    fStack_64 = 0.0;
    if (1.1920929e-07 < fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) {
      if (fVar3 * fStack_28 + fVar2 * fStack_30 + fVar1 * fStack_2c < 0.0) {
        fVar2 = -fVar2;
        fVar1 = -fVar1;
        fVar3 = -fVar3;
        fStack_64 = -0.0;
      }
      param_6[4] = fVar2;
      param_6[5] = fVar1;
      param_6[6] = fVar3;
      param_6[7] = fStack_64;
      goto LAB_00afb20c;
    }
  }
  else if (0.0 < local_20) {
    param_6[4] = fStack_30;
    param_6[5] = fStack_2c;
    param_6[6] = fStack_28;
    param_6[7] = fStack_24;
    goto LAB_00afb20c;
  }
  fVar2 = ABS(local_60[0]);
  fVar1 = ABS(local_60[1]);
  bVar6 = fVar2 <= fVar1;
  if (bVar6) {
    local_84 = fVar2;
  }
  else {
// ===== 00afb2e0 FUN_00afb2e0

/* AI guess (low): Unk_FloatSolver_00afb2e0 - Large float computation routine */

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
  fVar1 = fVar1 * 0.0;
// ===== 00afc8a0 FUN_00afc8a0

/* AI guess (low): Bitmask_PackSlotFlags - Packs slot flags into bitmask, no clear API */

void FUN_00afc8a0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  bool bVar10;
  int local_8;
  
  if (2 < *(byte *)(param_1 + 0x21)) {
    if (3 < *(byte *)(param_1 + 0x20)) {
      *(undefined1 *)(param_1 + 0x22) = 1;
      return;
    }
    if ((param_2 >> 4 & 8U) == 0) {
      local_8 = 2 - (uint)((param_2 >> 4 & 4U) != 0);
    }
    else {
      local_8 = 0;
    }
    if ((param_3 >> 4 & 8U) == 0) {
      param_3 = 2 - (uint)((param_3 >> 4 & 4U) != 0);
    }
    else {
      param_3 = 0;
    }
    uVar6 = 0;
    uVar7 = 0;
    param_2 = 0;
    if (*(byte *)(param_1 + 0x21) != 0) {
      do {
        bVar2 = *(byte *)(param_1 + param_2 * 4);
        if (bVar2 < 3) {
          bVar2 = *(byte *)(param_1 + 1 + param_2 * 4);
          bVar5 = ~(bVar2 >> 7) & 1;
          bVar8 = ~(bVar2 >> 6) & 1;
          bVar2 = ~(bVar2 >> 5) & 1;
          if ((param_3 != 0) &&
             (iVar9 = 1 << (bVar8 + bVar2 * '\x02') * '\x02', (uVar7 & iVar9 * 2) == 0)) {
            uVar7 = uVar7 + iVar9;
          }
          if ((param_3 != 1) &&
             (iVar9 = 1 << (bVar5 + 4 + bVar2 * '\x02') * '\x02', (uVar7 & iVar9 * 2) == 0)) {
            uVar7 = uVar7 + iVar9;
          }
          if (param_3 != 2) {
            iVar9 = 1 << (bVar5 + 8 + bVar8 * '\x02') * '\x02';
            bVar10 = (uVar7 & iVar9 * 2) == 0;
LAB_00afcafa:
            if (bVar10) {
              uVar7 = uVar7 + iVar9;
            }
          }
        }
        else {
          if (6 < bVar2) {
            uVar3 = (int)(uint)bVar2 >> 4;
            bVar5 = ~(byte)(uVar3 >> 3) & 1;
            bVar1 = ~(byte)(uVar3 >> 2) & 1;
            bVar8 = ~(byte)(uVar3 >> 1) & 1;
            if ((bVar2 & 0xf) == 0) {
              cVar4 = bVar1 + bVar8 * '\x02';
            }
            else if ((bVar2 & 0xf) == 1) {
              cVar4 = bVar5 + 4 + bVar8 * '\x02';
            }
            else {
              cVar4 = bVar5 + 8 + bVar1 * '\x02';
            }
            iVar9 = 1 << cVar4 * '\x02';
            if ((uVar6 & iVar9 * 2) == 0) {
// ===== 00afcb60 FUN_00afcb60

/* AI guess (low): Unk_ProcessBytes - Byte processing, no callees */

void FUN_00afcb60(int param_1,int param_2,byte *param_3)

{
  float fVar1;
  float *in_EAX;
  float *in_ECX;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte local_38;
  byte local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_30[0] = *in_ECX;
  local_30[1] = in_ECX[1];
  local_30[2] = in_ECX[2];
  local_20[0] = *in_EAX;
  fVar1 = in_EAX[1];
  local_30[param_1] = 1.0;
  local_20[2] = in_EAX[2];
  local_20[1] = fVar1;
  local_20[param_2] = 1.0;
  if (0.0 <= local_30[0]) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  if (0.0 <= local_30[1]) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if (0.0 <= local_30[2]) {
    bVar2 = 0;
  }
  else {
    bVar2 = 2;
  }
  local_34 = 8;
  if (0.0 <= local_20[0]) {
    local_34 = 0;
  }
  local_38 = 4;
  if (0.0 <= local_20[1]) {
    local_38 = 0;
  }
  if (0.0 <= local_20[2]) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  *param_3 = (bVar2 | bVar4 | bVar5 | 1) << 4 | (byte)param_1;
  param_3[1] = (~(bVar3 | local_38 | local_34) & 0xe) * '\x10' + (char)param_2;
  return;
}



// ===== 00afdda0 FUN_00afdda0

/* AI guess (low): Constraint_SolveVelocity - solves impulse constraint on pair */

void FUN_00afdda0(undefined1 *param_1,float *param_2)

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
  int in_ECX;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float10 fVar16;
  float fStack_44;
  float local_40 [4];
  float local_30 [4];
  float local_20 [7];
  
  uVar15 = *(byte *)(param_2 + 0xe) >> 1 & 0x70;
  uVar11 = *(byte *)(param_2 + 0xf) >> 1 & 0x70;
  local_40[0] = *(float *)(&DAT_00fea630 + uVar15) * *(float *)(in_ECX + 0x60);
  uVar14 = (uint)param_2[0xf] & 0xf;
  uVar13 = (uint)param_2[0xe] & 0xf;
  local_40[1] = *(float *)(in_ECX + 100) * *(float *)(&DAT_00fea634 + uVar15);
  local_40[2] = *(float *)(in_ECX + 0x68) * *(float *)(&DAT_00fea638 + uVar15);
  local_40[3] = *(float *)(in_ECX + 0x6c) * *(float *)(&DAT_00fea63c + uVar15);
  fVar2 = *(float *)(in_ECX + 0x70) * *(float *)(&DAT_00fea630 + uVar11);
  fVar3 = *(float *)(in_ECX + 0x74) * *(float *)(&DAT_00fea634 + uVar11);
  fVar4 = *(float *)(in_ECX + 0x78) * *(float *)(&DAT_00fea638 + uVar11);
  pfVar12 = (float *)((uVar14 + 2) * 0x10 + in_ECX);
  fVar1 = *(float *)(in_ECX + 0x70 + uVar14 * 4);
  fVar1 = fVar1 + fVar1;
  fVar7 = fVar1 * *pfVar12;
  local_20[0] = fVar7;
  fVar5 = pfVar12[1] * fVar1;
  local_20[1] = fVar5;
  fVar6 = pfVar12[2] * fVar1;
  local_20[2] = fVar6;
  local_20[3] = fVar1 * pfVar12[3];
  local_30[0] = (*(float *)(in_ECX + 0x30) * fVar3 + *(float *)(in_ECX + 0x20) * fVar2 +
                 fVar4 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50)) - local_40[0];
  local_30[1] = (*(float *)(in_ECX + 0x44) * fVar4 +
                 fVar3 * *(float *)(in_ECX + 0x34) + fVar2 * *(float *)(in_ECX + 0x24) +
                *(float *)(in_ECX + 0x54)) - local_40[1];
  local_30[2] = (*(float *)(in_ECX + 0x38) * fVar3 + *(float *)(in_ECX + 0x28) * fVar2 +
                 *(float *)(in_ECX + 0x48) * fVar4 + *(float *)(in_ECX + 0x58)) - local_40[2];
  local_30[3] = 0.0 - local_40[3];
  fVar2 = *(float *)(in_ECX + 0x60 + uVar13 * 4) * -2.0;
  fVar3 = fVar2 * local_20[uVar13];
  fVar1 = *(float *)(in_ECX + 0x70 + uVar14 * 4);
  fVar1 = fVar1 * fVar1 * 4.0;
  fVar4 = fVar5 * local_30[1] + fVar7 * local_30[0] + fVar6 * local_30[2];
  fVar9 = ABS(fVar1 * fVar2 * fVar2 - fVar3 * fVar3);
  fVar8 = local_30[uVar13] * fVar2 * fVar1 - fVar4 * fVar3;
  if ((fVar9 * 1.1920929e-07 < fVar8) &&
     (fVar10 = fVar9 * 0.9999999, (NAN(fVar10) || NAN(fVar8)) || fVar10 < fVar8 == (fVar10 == fVar8)
     )) {
    fVar4 = (fVar8 / fVar9) * fVar3 - fVar4;
    if ((fVar1 * 1.1920929e-07 < fVar4) &&
       (fVar1 = fVar1 * 0.9999999, (NAN(fVar1) || NAN(fVar4)) || fVar1 < fVar4 == (fVar1 == fVar4)))
    {
      local_40[uVar13] = (fVar8 / fVar9) * fVar2 + local_40[uVar13];
      local_20[2] = 0.0;
      local_20[1] = 0.0;
      local_20[0] = 0.0;
      local_20[uVar13] = fVar2 * 0.5;
      fVar1 = local_20[1] * fVar6;
      fVar3 = local_20[2] * fVar5;
      fVar2 = local_20[2] * fVar7;
      fVar6 = local_20[0] * fVar6;
// ===== 00afe240 FUN_00afe240

/* AI guess (low): Unk_Calls_a94ca0 - Calls helpers with NaN check */

void FUN_00afe240(int param_1,byte *param_2,float param_3)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  char *pcVar8;
  float *pfVar9;
  undefined4 *in_ECX;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int unaff_ESI;
  undefined1 local_69;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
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
  uint local_18;
  uint local_14;
  
  pcVar8 = (char *)FUN_00a94ca0(&local_69,param_2);
  if (*pcVar8 != '\0') {
    return;
  }
  local_18 = (uint)*param_2;
  local_14 = (uint)param_2[1];
  pcVar8 = (char *)FUN_00afdda0(&local_69,&local_50);
  if (*pcVar8 == '\0') {
    return;
  }
  param_3 = param_3 * 0.999;
  if ((NAN(param_3) || NAN(local_1c)) || param_3 < local_1c == (param_3 == local_1c)) {
    return;
  }
  if (*param_2 < 7) {
    if (*param_2 < 3) {
      pfVar9 = (float *)in_ECX[6];
      local_60 = pfVar9[8] * local_38 + local_40 * *pfVar9 + pfVar9[4] * local_3c + pfVar9[0xc];
      local_5c = pfVar9[9] * local_38 + pfVar9[1] * local_40 + pfVar9[5] * local_3c + pfVar9[0xd];
      fVar4 = local_40 * pfVar9[2] + pfVar9[6] * local_3c;
      fVar3 = pfVar9[10] * local_38;
    }
    else {
      pfVar9 = (float *)in_ECX[5];
      local_60 = pfVar9[8] * local_48 + local_50 * *pfVar9 + pfVar9[4] * local_4c + pfVar9[0xc];
      local_5c = pfVar9[9] * local_48 + pfVar9[1] * local_50 + pfVar9[5] * local_4c + pfVar9[0xd];
      fVar3 = pfVar9[6] * local_4c + pfVar9[2] * local_50;
      fVar4 = local_48 * pfVar9[10];
    }
    fVar6 = local_5c;
    fVar5 = local_60;
    iVar10 = 0;
    fVar3 = fVar4 + fVar3 + pfVar9[0xe];
    local_58 = fVar3;
    if (*(char *)(param_1 + 0x21) != '\0') {
      iVar12 = 0;
      do {
        if (*(byte *)(param_1 + iVar10 * 4) < 7) {
          local_60 = fVar5 - *(float *)(in_ECX[4] + 0x10 + iVar12);
          iVar1 = in_ECX[4] + 0x10 + iVar12;
// ===== 00afe730 FUN_00afe730

/* AI guess (low): Encode_SignMaskPair - Encodes sign bits of two vectors into byte codes */

void FUN_00afe730(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,float *param_6,
                 float *param_7,undefined4 param_8)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte local_3c;
  byte local_3b;
  undefined2 local_3a;
  undefined4 local_38;
  int local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_30[0] = *param_6;
  local_30[1] = param_6[1];
  local_30[2] = param_6[2];
  local_30[3] = param_6[3];
  local_20[0] = *param_7;
  local_20[1] = param_7[1];
  local_20[2] = param_7[2];
  local_20[3] = param_7[3];
  local_30[param_2] = 1.0;
  local_20[param_3] = 1.0;
  local_3a = 0;
  if (0.0 <= local_30[0]) {
    bVar4 = 0;
  }
  else {
    bVar4 = 8;
  }
  if (0.0 <= local_30[1]) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
  }
  if (0.0 <= local_30[2]) {
    bVar2 = 0;
  }
  else {
    bVar2 = 2;
  }
  local_34 = 8;
  if (0.0 <= local_20[0]) {
    local_34 = 0;
  }
  local_38 = 4;
  if (0.0 <= local_20[1]) {
    local_38 = 0;
  }
  if (0.0 <= local_20[2]) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  local_3c = (bVar2 | bVar5 | bVar4 | 1) << 4 | (byte)param_2;
  local_3b = (~(bVar3 | (byte)local_38 | (byte)local_34) & 0xe) * '\x10' + (char)param_3;
  FUN_00afe240(param_1,&local_3c,param_8);
  if (param_4 == 0) {
    cVar1 = '\x03';
  }
  else {
    cVar1 = '\x02' - (param_4 != 1);
  }
  if (param_5 == 0) {
    local_34 = 3;
  }
  else {
    local_34 = 2 - (uint)(param_5 != 1);
  }
  bVar4 = (byte)(1 << (cVar1 + 4U & 0x1f));
  local_3c = local_3c ^ bVar4;
// ===== 00afe920 FUN_00afe920

/* AI guess (low): Math_EvalCurveLoop - float curve evaluation loop, truncated */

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
      local_ec = 2.8026e-45;
// ===== 00aff990 FUN_00aff990

/* AI guess (low): Havok_ProcessContactManifold - processes contact points */

void FUN_00aff990(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  int *piVar9;
  bool bVar10;
  undefined1 uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  short sVar15;
  undefined4 uVar16;
  char *pcVar17;
  float *pfVar18;
  undefined4 *in_ECX;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  ushort *local_f8;
  undefined4 local_f4;
  float fStack_f0;
  bool local_e9;
  undefined4 local_e8;
  float fStack_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float afStack_c0 [5];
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
  uint local_78;
  uint local_74;
  undefined8 local_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_54;
  undefined8 local_50;
  float fStack_48;
  undefined4 uStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined8 local_30;
  float local_28;
  undefined4 local_24;
  undefined8 local_20;
  float local_18;
  undefined4 local_14;
  
  FUN_00a82560();
  local_d4 = *(float *)in_ECX[4];
  iVar22 = 0;
// ===== 00b01d70 FUN_00b01d70

/* AI guess (low): Test_PointInBoundsFlag - Tests point inside bounds, stores result flag */

void FUN_00b01d70(undefined1 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  if (((ABS(*param_2) < *(float *)(in_ECX + 0x90)) && (ABS(param_2[1]) < *(float *)(in_ECX + 0x94)))
     && (ABS(param_2[2]) < *(float *)(in_ECX + 0x98))) {
    fVar1 = param_2[(int)param_2[0xe]];
    fVar2 = param_2[0xc];
    fVar3 = *(float *)(in_ECX + 0x60 + (int)param_2[0xe] * 4);
    *param_1 = 1;
    param_2[0xd] = fVar1 * fVar2 - fVar3;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00b01e30 FUN_00b01e30

/* AI guess (low): Bounds_CheckInside - checks point lies within bounds */

void FUN_00b01e30(undefined1 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  if (((ABS(*(float *)(param_2 + 0x10)) < *(float *)(in_ECX + 0xa0)) &&
      (ABS(*(float *)(param_2 + 0x14)) < *(float *)(in_ECX + 0xa4))) &&
     (ABS(*(float *)(param_2 + 0x18)) < *(float *)(in_ECX + 0xa8))) {
    fVar1 = *(float *)(param_2 + *(int *)(param_2 + 0x38) * 4);
    fVar2 = *(float *)(param_2 + 0x30);
    fVar3 = *(float *)(in_ECX + 0x70 + (*(int *)(param_2 + 0x38) + -4) * 4);
    *param_1 = 1;
    *(float *)(param_2 + 0x34) = -fVar2 * fVar1 - fVar3;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00b026b0 FUN_00b026b0

/* AI guess (low): Collide_TestHitSpheres - sphere hit test against list, computes distance */

undefined4 FUN_00b026b0(int param_1,float *param_2,byte *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  short sVar8;
  float *pfVar9;
  undefined4 *in_ECX;
  float *pfVar10;
  int iVar11;
  int unaff_ESI;
  int iVar12;
  float local_20;
  float local_1c;
  
  if (*param_3 < 7) {
    if (*param_3 < 3) {
      pfVar9 = (float *)in_ECX[6];
      fVar2 = param_2[4];
      fVar3 = param_2[5];
      fVar4 = param_2[6];
      local_20 = fVar2 * *pfVar9 + fVar3 * pfVar9[4] + fVar4 * pfVar9[8] + pfVar9[0xc];
      local_1c = pfVar9[9] * fVar4 + pfVar9[1] * fVar2 + pfVar9[5] * fVar3 + pfVar9[0xd];
      fVar3 = fVar2 * pfVar9[2] + pfVar9[6] * fVar3;
      fVar4 = pfVar9[10] * fVar4;
    }
    else {
      pfVar9 = (float *)in_ECX[5];
      fVar4 = *param_2;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      local_20 = fVar2 * pfVar9[4] + fVar4 * *pfVar9 + fVar3 * pfVar9[8] + pfVar9[0xc];
      local_1c = pfVar9[9] * fVar3 + pfVar9[1] * fVar4 + pfVar9[5] * fVar2 + pfVar9[0xd];
      fVar4 = pfVar9[6] * fVar2 + pfVar9[2] * fVar4;
      fVar3 = fVar3 * pfVar9[10];
    }
    iVar11 = 0;
    if (*(char *)(param_1 + 0x21) != '\0') {
      iVar12 = 0;
      do {
        if ((*(byte *)(param_1 + iVar11 * 4) < 7) &&
           (fVar7 = local_20 - *(float *)(in_ECX[4] + 0x10 + iVar12),
           iVar1 = in_ECX[4] + 0x10 + iVar12, fVar6 = local_1c - *(float *)(iVar1 + 4),
           fVar2 = (fVar3 + fVar4 + pfVar9[0xe]) - *(float *)(iVar1 + 8),
           fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6 <=
           (float)in_ECX[0x2c] * (float)in_ECX[0x2c] + 1.1920929e-07)) {
          return 1;
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 0x30;
      } while (iVar11 < (int)(uint)*(byte *)(param_1 + 0x21));
    }
  }
  if (7 < *(byte *)(param_1 + 0x21)) {
    return 1;
  }
  iVar11 = Havok_PushSlotIfFree(*in_ECX,in_ECX[1],param_3);
  if (iVar11 < 0) {
    return 0;
  }
  pfVar9 = *(float **)in_ECX[4];
  if ((int)param_2[0xe] < 3) {
    bVar5 = *param_3;
    pfVar9[8] = (float)(uint)*(ushort *)(param_3 + 2);
    pfVar10 = (float *)in_ECX[6];
    fVar4 = param_2[4];
    fVar2 = param_2[5];
    fVar3 = param_2[6];
    *pfVar9 = fVar2 * pfVar10[4] + fVar4 * *pfVar10 + fVar3 * pfVar10[8] + pfVar10[0xc];
    pfVar9[1] = pfVar10[9] * fVar3 + pfVar10[1] * fVar4 + pfVar10[5] * fVar2 + pfVar10[0xd];
    pfVar9[2] = fVar3 * pfVar10[10] + pfVar10[6] * fVar2 + pfVar10[2] * fVar4 + pfVar10[0xe];
    pfVar9[3] = 0.0;
// ===== 00b02bd0 FUN_00b02bd0

/* AI guess (low): Clip_TraverseGridCells - grid traversal, plane clipping tables */

void FUN_00b02bd0(int param_1,uint param_2,ushort param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  short sVar7;
  float *pfVar8;
  undefined4 *in_ECX;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  undefined4 local_9c;
  float local_98;
  ushort *local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80 [5];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  uint local_48;
  float local_40;
  float local_3c;
  float local_38;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_94 = &DAT_00fea6b0;
LAB_00b02bed:
  if ((*local_94 & param_3) == 0) {
    bVar6 = (byte)(param_2 >> 8);
    bVar6 = bVar6 & 0xf | (byte)*local_94 ^ bVar6;
    uVar9 = (uint)*(byte *)(param_1 + 0x21);
    local_9c._0_1_ = (byte)param_2;
    local_9c._2_2_ = (ushort)(param_2 >> 0x10);
    local_9c._0_2_ = CONCAT11(bVar6,(byte)local_9c);
    do {
      uVar9 = uVar9 - 1;
      if ((int)uVar9 < 0) {
        local_48 = param_2 & 0xff;
        local_98 = (float)((bVar6 & 0xfffffff8) << 0x1c | 0x3f800000);
        uVar9 = bVar6 >> 1 & 0x70;
        local_50 = local_98;
        local_80[4] = (float)in_ECX[0x1c] * *(float *)(&DAT_00fea630 + uVar9);
        local_6c = (float)in_ECX[0x1d] * *(float *)(&DAT_00fea634 + uVar9);
        local_68 = (float)in_ECX[0x1e] * *(float *)(&DAT_00fea638 + uVar9);
        local_64 = (float)in_ECX[0x1f] * *(float *)(&DAT_00fea63c + uVar9);
        fVar2 = local_80[4] * (float)in_ECX[8] + local_6c * (float)in_ECX[0xc] +
                local_68 * (float)in_ECX[0x10] + (float)in_ECX[0x14];
        local_80[0] = fVar2;
        fVar4 = (float)in_ECX[0x11] * local_68 +
                (float)in_ECX[9] * local_80[4] + (float)in_ECX[0xd] * local_6c + (float)in_ECX[0x15]
        ;
        local_80[1] = fVar4;
        fVar3 = (float)in_ECX[0x12] * local_68 +
                (float)in_ECX[10] * local_80[4] + (float)in_ECX[0xe] * local_6c +
                (float)in_ECX[0x16];
        local_80[2] = fVar3;
        local_80[3] = 0.0;
        local_84 = 0;
        local_90 = ABS(fVar2);
        local_8c = ABS(fVar4);
        local_88 = ABS(fVar3);
// ===== 00b03200 FUN_00b03200

/* AI guess (low): Collision_QueryCellTable - walks cell table with transforms, tests bounds */

void FUN_00b03200(int param_1,uint param_2,ushort param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  short sVar6;
  float *pfVar7;
  undefined4 *in_ECX;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  ushort *local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  uint local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_84 = &DAT_00fea6b0;
LAB_00b03220:
  if ((*local_84 & param_3) == 0) {
    bVar5 = (byte)(param_2 >> 8);
    bVar5 = bVar5 & 0xf | (byte)*local_84 ^ bVar5;
    uVar8 = (uint)*(byte *)(param_1 + 0x21);
    local_ac._0_1_ = (byte)param_2;
    local_ac._2_2_ = (ushort)(param_2 >> 0x10);
    local_ac._0_2_ = CONCAT11(bVar5,(byte)local_ac);
    do {
      uVar8 = uVar8 - 1;
      if ((int)uVar8 < 0) {
        local_48 = param_2 & 0xff;
        local_50 = (float)((bVar5 & 0xfffffff8) << 0x1c | 0x3f800000);
        uVar8 = bVar5 >> 1 & 0x70;
        local_80[0] = (float)in_ECX[0x18] * *(float *)(&DAT_00fea630 + uVar8);
        local_80[1] = (float)in_ECX[0x19] * *(float *)(&DAT_00fea634 + uVar8);
        fVar2 = (float)in_ECX[0x1a] * *(float *)(&DAT_00fea638 + uVar8);
        local_80[2] = fVar2;
        local_80[3] = (float)in_ECX[0x1b] * *(float *)(&DAT_00fea63c + uVar8);
        local_a4 = local_80[0] - (float)in_ECX[0x14];
        local_24 = local_80[1] - (float)in_ECX[0x15];
        fVar3 = fVar2 - (float)in_ECX[0x16];
        local_70 = local_24 * (float)in_ECX[9] + local_a4 * (float)in_ECX[8] +
                   fVar3 * (float)in_ECX[10];
        local_6c = (float)in_ECX[0xe] * fVar3 +
                   (float)in_ECX[0xc] * local_a4 + (float)in_ECX[0xd] * local_24;
        local_68 = fVar3 * (float)in_ECX[0x12] +
                   (float)in_ECX[0x11] * local_24 + (float)in_ECX[0x10] * local_a4;
        local_64 = 0;
        local_94 = 0;
        local_a0 = ABS(local_70);
        local_9c = ABS(local_6c);
        local_98 = ABS(local_68);
        if ((local_a0 < (float)in_ECX[0x28]) &&
// ===== 00b04a40 FUN_00b04a40

/* AI guess (low): Constraint_UpdateLimits - derives limit values and sign flags per axis */

void FUN_00b04a40(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  
  param_1[0xe] = param_2;
  fVar1 = *(float *)(in_ECX + 0x20 + (int)param_2 * 4);
  fVar2 = *(float *)(in_ECX + 0x30 + (int)param_2 * 4);
  fVar3 = *(float *)(in_ECX + 0x40 + (int)param_2 * 4);
  if (0.0 <= *(float *)(in_ECX + 0xc0 + (int)param_2 * 4)) {
    param_1[0xc] = 1.0;
    param_1[4] = -*(float *)(in_ECX + 0x70);
    param_1[5] = -*(float *)(in_ECX + 0x74);
    param_1[6] = -*(float *)(in_ECX + 0x78);
    fVar4 = -*(float *)(in_ECX + 0x7c);
  }
  else {
    param_1[0xc] = -1.0;
    param_1[4] = *(float *)(in_ECX + 0x70);
    param_1[5] = *(float *)(in_ECX + 0x74);
    param_1[6] = *(float *)(in_ECX + 0x78);
    fVar4 = *(float *)(in_ECX + 0x7c);
  }
  param_1[7] = fVar4;
  local_30 = -1e-05;
  local_2c = -1e-05;
  local_28 = -1e-05;
  if (0.0 < *(float *)(in_ECX + 0xd0)) {
    local_30 = 1e-05;
  }
  if (0.0 < *(float *)(in_ECX + 0xd4)) {
    local_2c = 1e-05;
  }
  if (0.0 < *(float *)(in_ECX + 0xd8)) {
    local_28 = 1e-05;
  }
  fVar4 = param_1[0xc];
  param_1[4] = (float)((uint)param_1[4] ^ (uint)(fVar4 * local_30 + fVar1) & 0x80000000);
  param_1[5] = (float)((uint)param_1[5] ^ (uint)(local_2c * fVar4 + fVar2) & 0x80000000);
  param_1[6] = (float)((uint)param_1[6] ^ (uint)(local_28 * fVar4 + fVar3) & 0x80000000);
  param_1[7] = (float)((uint)param_1[7] ^ (uint)(fVar4 * -1e-05 + 0.0) & 0x80000000);
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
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



// ===== 00b04c30 FUN_00b04c30

/* AI guess (low): Contact_ComputeSeparationFrame - plane frame from normals, epsilon sign flips */

void FUN_00b04c30(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  
  param_1[0xe] = (float)(param_2 + 4);
  pfVar6 = (float *)((param_2 + 2) * 0x10 + in_ECX);
  fVar2 = *pfVar6;
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  fVar5 = pfVar6[3];
  if (0.0 <= *(float *)(in_ECX + 0xd0 + param_2 * 4)) {
    param_1[0xc] = 1.0;
    *param_1 = *(float *)(in_ECX + 0x60);
    param_1[1] = *(float *)(in_ECX + 100);
    param_1[2] = *(float *)(in_ECX + 0x68);
    fVar1 = *(float *)(in_ECX + 0x6c);
  }
  else {
    param_1[0xc] = -1.0;
    *param_1 = -*(float *)(in_ECX + 0x60);
    param_1[1] = -*(float *)(in_ECX + 100);
    param_1[2] = -*(float *)(in_ECX + 0x68);
    fVar1 = -*(float *)(in_ECX + 0x6c);
  }
  param_1[3] = fVar1;
  local_30 = 1e-05;
  local_2c = 1e-05;
  local_28 = 1e-05;
  if (0.0 < *(float *)(in_ECX + 0xc0)) {
    local_30 = -1e-05;
  }
  if (0.0 < *(float *)(in_ECX + 0xc4)) {
    local_2c = -1e-05;
  }
  if (0.0 < *(float *)(in_ECX + 200)) {
    local_28 = -1e-05;
  }
  fVar1 = -param_1[0xc];
  *param_1 = (float)((uint)*param_1 ^ (uint)(fVar2 + fVar1 * local_30) & 0x80000000);
  param_1[1] = (float)((uint)param_1[1] ^ (uint)(fVar3 + fVar1 * local_2c) & 0x80000000);
  param_1[2] = (float)((uint)param_1[2] ^ (uint)(fVar4 + local_28 * fVar1) & 0x80000000);
  param_1[3] = (float)((uint)param_1[3] ^ (uint)(fVar5 + fVar1 * 1e-05) & 0x80000000);
  fVar2 = *param_1 - *(float *)(in_ECX + 0x50);
  fVar3 = param_1[1] - *(float *)(in_ECX + 0x54);
  fVar4 = param_1[2] - *(float *)(in_ECX + 0x58);
  param_1[4] = fVar3 * *(float *)(in_ECX + 0x24) + fVar2 * *(float *)(in_ECX + 0x20) +
               fVar4 * *(float *)(in_ECX + 0x28);
  param_1[5] = *(float *)(in_ECX + 0x38) * fVar4 +
               *(float *)(in_ECX + 0x30) * fVar2 + *(float *)(in_ECX + 0x34) * fVar3;
  param_1[6] = fVar4 * *(float *)(in_ECX + 0x48) +
               *(float *)(in_ECX + 0x44) * fVar3 + *(float *)(in_ECX + 0x40) * fVar2;
  param_1[7] = 0.0;
  return;
}



// ===== 00b04e30 FUN_00b04e30

/* AI guess (low): Plane_ComputeFromLocal - builds plane from local frame and sign check */

void FUN_00b04e30(float *param_1)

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
  float local_34;
  float local_20 [7];
  
  local_20[2] = 0.0;
  fVar10 = param_1[0xf];
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  local_20[(int)param_1[0xe]] = 1.0;
  pfVar13 = (float *)(((int)fVar10 + 2) * 0x10 + in_ECX);
  fVar11 = local_20[1] * pfVar13[2] - local_20[2] * pfVar13[1];
  fVar10 = *pfVar13 * local_20[2] - local_20[0] * pfVar13[2];
  fVar12 = pfVar13[1] * local_20[0] - local_20[1] * *pfVar13;
  local_34 = 0.0;
  if (fVar10 * *(float *)(in_ECX + 0xc4) + fVar11 * *(float *)(in_ECX + 0xc0) +
      fVar12 * *(float *)(in_ECX + 200) < 0.0) {
    fVar11 = -fVar11;
    fVar10 = -fVar10;
    fVar12 = -fVar12;
    local_34 = -0.0;
  }
  fVar1 = *(float *)(in_ECX + 0x24);
  fVar2 = *(float *)(in_ECX + 0x20);
  fVar3 = *(float *)(in_ECX + 0x28);
  fVar4 = *(float *)(in_ECX + 0x34);
  fVar5 = *(float *)(in_ECX + 0x30);
  fVar6 = *(float *)(in_ECX + 0x38);
  fVar7 = *(float *)(in_ECX + 0x44);
  fVar8 = *(float *)(in_ECX + 0x40);
  fVar9 = *(float *)(in_ECX + 0x48);
  *param_1 = fVar11;
  param_1[1] = fVar10;
  param_1[2] = fVar12;
  param_1[3] = local_34;
  param_1[4] = fVar3 * fVar12 + fVar11 * fVar2 + fVar1 * fVar10;
  param_1[5] = fVar6 * fVar12 + fVar5 * fVar11 + fVar4 * fVar10;
  param_1[6] = fVar9 * fVar12 + fVar8 * fVar11 + fVar7 * fVar10;
  param_1[7] = 0.0;
  return;
}



// ===== 00b04fb0 FUN_00b04fb0

/* AI guess (low): Render_TransformRecords - transforms record list via matrix tables */

void FUN_00b04fb0(int param_1)

{
  byte bVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  char *pcVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  undefined1 local_81;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50 [5];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  
  iVar8 = 0;
  if (*(char *)(param_1 + 0x21) != '\0') {
    do {
      local_18 = (uint)*(byte *)(param_1 + iVar8 * 4);
      if (local_18 < 3) {
        bVar1 = *(byte *)(param_1 + 1 + iVar8 * 4);
        local_80 = (float)((bVar1 & 0xfffffff8) << 0x1c | 0x3f800000);
        uVar5 = bVar1 >> 1 & 0x70;
        local_20 = local_80;
        local_50[4] = *(float *)(in_ECX + 0x70) * *(float *)(&DAT_00fea630 + uVar5);
        local_3c = *(float *)(in_ECX + 0x74) * *(float *)(&DAT_00fea634 + uVar5);
        local_38 = *(float *)(in_ECX + 0x78) * *(float *)(&DAT_00fea638 + uVar5);
        local_34 = *(float *)(in_ECX + 0x7c) * *(float *)(&DAT_00fea63c + uVar5);
        local_50[0] = local_50[4] * *(float *)(in_ECX + 0x20) + local_3c * *(float *)(in_ECX + 0x30)
                      + local_38 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50);
        local_50[1] = *(float *)(in_ECX + 0x44) * local_38 +
                      *(float *)(in_ECX + 0x24) * local_50[4] + *(float *)(in_ECX + 0x34) * local_3c
                      + *(float *)(in_ECX + 0x54);
        local_50[2] = *(float *)(in_ECX + 0x48) * local_38 +
                      *(float *)(in_ECX + 0x28) * local_50[4] + *(float *)(in_ECX + 0x38) * local_3c
                      + *(float *)(in_ECX + 0x58);
        local_50[3] = 0.0;
        local_64 = 0;
        local_70 = ABS(local_50[0]);
        local_6c = ABS(local_50[1]);
        local_68 = ABS(local_50[2]);
        local_78 = local_68;
        if (((*(float *)(in_ECX + 0x90) <= local_70) || (*(float *)(in_ECX + 0x94) <= local_6c)) ||
           (*(float *)(in_ECX + 0x98) <= local_68)) goto LAB_00b05552;
        local_1c = local_50[local_18] * local_80 - *(float *)(in_ECX + 0x60 + local_18 * 4);
        piVar2 = *(int **)(in_ECX + 0x10);
        pfVar3 = (float *)*piVar2;
        *piVar2 = *piVar2 + 0x30;
        bVar1 = *(byte *)(param_1 + iVar8 * 4);
        pfVar3[8] = (float)(uint)*(ushort *)(param_1 + 2 + iVar8 * 4);
        pfVar7 = *(float **)(in_ECX + 0x18);
        *pfVar3 = pfVar7[8] * local_38 + local_50[4] * *pfVar7 + pfVar7[4] * local_3c + pfVar7[0xc];
        pfVar3[1] = pfVar7[9] * local_38 + pfVar7[1] * local_50[4] + pfVar7[5] * local_3c +
                    pfVar7[0xd];
        pfVar3[2] = pfVar7[6] * local_3c + pfVar7[2] * local_50[4] + pfVar7[10] * local_38 +
// ===== 00b05910 FUN_00b05910

/* AI guess (low): Geom_ClipPlanesToPoint - sign tests on three planes against point */

undefined4 FUN_00b05910(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int in_EDX;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar10 = 0;
  pfVar9 = (float *)(in_EDX + 8);
  do {
    iVar11 = (int)(char)(&DAT_00fea5b2)[iVar10];
    iVar12 = (int)(char)(&DAT_00fea5b0)[iVar10];
    fVar1 = param_2[iVar11];
    if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) &&
       (fVar1 = param_2[iVar12], !NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0))) {
      iVar7 = iVar11 * 0x10 + in_EDX;
      fVar1 = *(float *)(iVar11 * 0x10 + in_EDX) - pfVar9[-2];
      fVar2 = *(float *)(iVar7 + 4) - pfVar9[-1];
      fVar3 = *(float *)(iVar7 + 8) - *pfVar9;
      pfVar8 = (float *)(iVar12 * 0x10 + in_EDX);
      fVar4 = *(float *)(in_EDX + 0x30) - pfVar9[-2];
      fVar5 = *(float *)(in_EDX + 0x34) - pfVar9[-1];
      fVar6 = *(float *)(in_EDX + 0x38) - *pfVar9;
      if ((fVar6 * fVar3 + fVar2 * fVar5 + fVar1 * fVar4) *
          ((param_1[2] - *pfVar9) * (pfVar8[2] - *pfVar9) +
          (param_1[1] - pfVar9[-1]) * (pfVar8[1] - pfVar9[-1]) +
          (*param_1 - pfVar9[-2]) * (*pfVar8 - pfVar9[-2])) <=
          (fVar6 * (pfVar8[2] - *pfVar9) +
          (pfVar8[1] - pfVar9[-1]) * fVar5 + (*pfVar8 - pfVar9[-2]) * fVar4) *
          ((param_1[2] - *pfVar9) * fVar3 +
          (*param_1 - pfVar9[-2]) * fVar1 + (param_1[1] - pfVar9[-1]) * fVar2)) {
        param_2[iVar11] = -1.0;
      }
      else {
        param_2[iVar12] = -1.0;
      }
    }
    iVar10 = iVar10 + 1;
    pfVar9 = pfVar9 + 4;
  } while (iVar10 < 3);
  if (0.0 < *param_2) {
    return 0;
  }
  if (0.0 < param_2[1]) {
    return 1;
  }
  if (param_2[2] <= 0.0) {
    return 0xffffffff;
  }
  return 2;
}



// ===== 00b05b00 FUN_00b05b00

/* AI guess (low): Geom_RaySegmentTest - Ray-tetrahedron style test, no callees */

uint FUN_00b05b00(float *param_1,float *param_2,int param_3)

{
  undefined4 uVar1;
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
  int in_ECX;
  uint uVar12;
  uint uVar13;
  
  fVar2 = param_2[8] - param_2[4];
  fVar3 = param_2[9] - param_2[5];
  fVar4 = param_2[10] - param_2[6];
  fVar5 = *param_2 - param_2[8];
  fVar6 = param_2[1] - param_2[9];
  fVar7 = param_2[2] - param_2[10];
  fVar10 = fVar3 * fVar7 - fVar4 * fVar6;
  fVar9 = fVar5 * fVar4 - fVar7 * fVar2;
  fVar8 = fVar6 * fVar2 - fVar3 * fVar5;
  fVar2 = fVar10 * ((param_1[1] - param_2[5]) * fVar4 - (param_1[2] - param_2[6]) * fVar3) +
          fVar9 * (fVar2 * (param_1[2] - param_2[6]) - (*param_1 - param_2[4]) * fVar4) +
          fVar8 * ((*param_1 - param_2[4]) * fVar3 - (param_1[1] - param_2[5]) * fVar2);
  fVar4 = (fVar6 * (*param_1 - param_2[8]) - fVar5 * (param_1[1] - param_2[9])) * fVar8 +
          ((param_1[2] - param_2[10]) * fVar5 - (*param_1 - param_2[8]) * fVar7) * fVar9 +
          ((param_1[1] - param_2[9]) * fVar7 - (param_1[2] - param_2[10]) * fVar6) * fVar10;
  fVar3 = ((*param_1 - *param_2) * (param_2[5] - param_2[1]) -
          (param_2[4] - *param_2) * (param_1[1] - param_2[1])) * fVar8 +
          ((param_2[4] - *param_2) * (param_1[2] - param_2[2]) -
          (*param_1 - *param_2) * (param_2[6] - param_2[2])) * fVar9 +
          ((param_2[6] - param_2[2]) * (param_1[1] - param_2[1]) -
          (param_2[5] - param_2[1]) * (param_1[2] - param_2[2])) * fVar10;
  *(float *)(in_ECX + 0x160) = fVar2;
  *(float *)(in_ECX + 0x164) = fVar4;
  *(float *)(in_ECX + 0x168) = fVar3;
  *(undefined4 *)(in_ECX + 0x16c) = 0;
  if (0.0 <= fVar2) {
    uVar13 = 0;
  }
  else {
    uVar13 = 8;
  }
  if (0.0 <= fVar4) {
    uVar12 = 0;
  }
  else {
    uVar12 = 4;
  }
  if (0.0 <= fVar3) {
    uVar11 = 0;
  }
  else {
    uVar11 = 2;
  }
  uVar13 = uVar11 | uVar12 | uVar13;
  if (param_3 != 0) {
    *(float *)(in_ECX + 0x120) = fVar10;
    *(float *)(in_ECX + 0x124) = fVar9;
    *(float *)(in_ECX + 0x128) = fVar8;
    *(undefined4 *)(in_ECX + 300) = 0;
    if (uVar13 != 0xe) {
      return uVar13;
    }
    if ((*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0xa8)) * fVar8 +
        (*(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0xa4)) * fVar9 +
        (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0xa0)) * fVar10 < 0.0) {
      *(float *)(in_ECX + 0x120) = -fVar10;
      *(float *)(in_ECX + 0x124) = -fVar9;
      *(float *)(in_ECX + 0x128) = -fVar8;
      *(undefined4 *)(in_ECX + 300) = 0x80000000;
// ===== 00b06180 FUN_00b06180

/* AI guess (low): Quat_CopyAndDotDelta - copies four floats, returns dot of deltas */

float10 FUN_00b06180(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  
  fVar1 = *unaff_ESI;
  fVar2 = *param_1;
  fVar3 = unaff_ESI[1];
  fVar4 = param_1[1];
  fVar5 = unaff_ESI[2];
  fVar6 = param_1[2];
  *in_EAX = *in_ECX;
  in_EAX[1] = in_ECX[1];
  in_EAX[2] = in_ECX[2];
  in_EAX[3] = in_ECX[3];
  return (float10)(in_EAX[2] * (fVar5 - fVar6) +
                  (fVar3 - fVar4) * in_EAX[1] + *in_EAX * (fVar1 - fVar2));
}



// ===== 00b064b0 FUN_00b064b0

/* AI guess (low): Math_ComputeBlendByMode - Switch computing vector or quaternion blend by mode */

void FUN_00b064b0(float *param_1,float *param_2,int param_3,uint param_4,float *param_5,
                 float *param_6,float *param_7)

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
  float10 fVar11;
  float local_84;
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
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  param_4 = param_3 * 8 | param_4;
  switch(param_4) {
  case 9:
    *param_7 = *param_1 - *param_2;
    param_7[1] = param_1[1] - param_2[1];
    param_7[2] = param_1[2] - param_2[2];
    param_7[3] = param_1[3] - param_2[3];
    if (param_7[2] * param_7[2] + *param_7 * *param_7 + param_7[1] * param_7[1] <=
        (param_7[2] * param_5[2] + param_7[1] * param_5[1] + *param_5 * *param_7) * 1000.0) {
      fVar11 = (float10)_CIsqrt();
      local_84 = (float)fVar11;
      fVar1 = 1.0 / local_84;
      *param_7 = fVar1 * *param_7;
      param_7[1] = param_7[1] * fVar1;
      param_7[2] = param_7[2] * fVar1;
      param_7[3] = fVar1 * param_7[3];
    }
    else {
      local_84 = param_7[2] * param_5[2] + param_7[1] * param_5[1] + *param_5 * *param_7;
      *param_7 = *param_5;
      param_7[1] = param_5[1];
      param_7[2] = param_5[2];
      param_7[3] = param_5[3];
    }
    param_7[3] = local_84;
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    param_6[3] = param_1[3];
    return;
  case 10:
    fVar1 = *param_1;
    fVar2 = *param_2;
    fVar3 = param_1[1];
    fVar4 = param_2[1];
    fVar5 = param_1[2];
    fVar6 = param_2[2];
    *param_7 = *param_5;
    param_7[1] = param_5[1];
    param_7[2] = param_5[2];
    param_7[3] = param_5[3];
    param_7[3] = param_7[2] * (fVar5 - fVar6) +
                 *param_7 * (fVar1 - fVar2) + param_7[1] * (fVar3 - fVar4);
    *param_6 = *param_1;
// ===== 00b06c60 FUN_00b06c60

/* AI guess (low): Geom_TriangleSweepTest - triangle plane and slab intersection math */

uint FUN_00b06c60(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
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
  uint uVar15;
  float *in_ECX;
  float *in_EDX;
  float local_c0;
  float local_bc;
  
  fVar1 = *in_EDX;
  fVar2 = in_EDX[1];
  fVar3 = in_EDX[2];
  fVar6 = (in_EDX[9] - in_EDX[5]) * (in_EDX[0xe] - in_EDX[6]) -
          (in_EDX[10] - in_EDX[6]) * (in_EDX[0xd] - in_EDX[5]);
  fVar5 = (in_EDX[0xc] - in_EDX[4]) * (in_EDX[10] - in_EDX[6]) -
          (in_EDX[8] - in_EDX[4]) * (in_EDX[0xe] - in_EDX[6]);
  fVar7 = (in_EDX[8] - in_EDX[4]) * (in_EDX[0xd] - in_EDX[5]) -
          (in_EDX[0xc] - in_EDX[4]) * (in_EDX[9] - in_EDX[5]);
  fVar9 = (fVar2 - in_EDX[9]) * (in_EDX[0xe] - in_EDX[10]) -
          (fVar3 - in_EDX[10]) * (in_EDX[0xd] - in_EDX[9]);
  fVar8 = (in_EDX[0xc] - in_EDX[8]) * (fVar3 - in_EDX[10]) -
          (fVar1 - in_EDX[8]) * (in_EDX[0xe] - in_EDX[10]);
  fVar10 = (fVar1 - in_EDX[8]) * (in_EDX[0xd] - in_EDX[9]) -
           (in_EDX[0xc] - in_EDX[8]) * (fVar2 - in_EDX[9]);
  fVar11 = (in_EDX[5] - fVar2) * (in_EDX[0xe] - fVar3) - (in_EDX[6] - fVar3) * (in_EDX[0xd] - fVar2)
  ;
  fVar3 = (in_EDX[0xc] - fVar1) * (in_EDX[6] - fVar3) - (in_EDX[4] - fVar1) * (in_EDX[0xe] - fVar3);
  fVar1 = (in_EDX[4] - fVar1) * (in_EDX[0xd] - fVar2) - (in_EDX[0xc] - fVar1) * (in_EDX[5] - fVar2);
  fVar2 = (*in_ECX - in_EDX[0xc]) * param_1;
  fVar12 = (in_ECX[1] - in_EDX[0xd]) * param_1;
  param_1 = param_1 * (in_ECX[2] - in_EDX[0xe]);
  fVar14 = fVar7 * param_1 + fVar6 * fVar2 + fVar5 * fVar12;
  fVar13 = fVar10 * param_1 + fVar9 * fVar2 + fVar8 * fVar12;
  fVar2 = param_1 * fVar1 + fVar3 * fVar12 + fVar11 * fVar2;
  local_c0 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
  if (local_c0 == 0.0) {
    local_c0 = 3.40282e+38;
  }
  else {
    local_c0 = (ABS(fVar14) * fVar14) / local_c0;
  }
  local_bc = fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9;
  if (local_bc == 0.0) {
    local_bc = 3.40282e+38;
  }
  else {
    local_bc = (fVar13 * ABS(fVar13)) / local_bc;
  }
  fVar1 = fVar1 * fVar1 + fVar11 * fVar11 + fVar3 * fVar3;
  if (fVar1 == 0.0) {
    fVar1 = 3.40282e+38;
  }
  else {
    fVar1 = (ABS(fVar2) * fVar2) / fVar1;
  }
  bVar4 = local_c0 <= local_bc;
  fVar2 = local_c0;
  if (!bVar4) {
    fVar2 = local_bc;
    local_bc = local_c0;
  }
  uVar15 = (uint)bVar4;
  if (local_bc <= fVar1) {
// ===== 00b07330 FUN_00b07330

/* AI guess (low): Geom_ClipSegmentWithPlanes - Tests segment against plane set with side
   classification */

undefined4
FUN_00b07330(float *param_1,float *param_2,int *param_3,int *param_4,char param_5,undefined4 param_6
            )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  uint uVar7;
  int extraout_ECX;
  int iVar8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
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
  undefined1 local_70 [32];
  float local_50;
  undefined1 local_40 [32];
  float local_20;
  
  if (param_5 != '\0') {
    pfVar6 = param_2 + 8;
    local_90 = param_2[4] - *pfVar6;
    local_8c = param_2[5] - param_2[9];
    local_88 = param_2[6] - param_2[10];
    local_84 = param_2[7] - param_2[0xb];
    local_a0 = *param_2 - *pfVar6;
    local_9c = param_2[1] - param_2[9];
    local_98 = param_2[2] - param_2[10];
    local_94 = param_2[3] - param_2[0xb];
    local_80 = local_8c * local_98 - local_88 * local_9c;
    local_7c = local_a0 * local_88 - local_90 * local_98;
    local_78 = local_9c * local_90 - local_8c * local_a0;
    local_c0 = *param_1 - *param_2;
    local_bc = param_1[1] - param_2[1];
    local_b8 = param_1[2] - param_2[2];
    local_d0 = param_1[4] - *param_2;
    local_cc = param_1[5] - param_2[1];
    local_c8 = param_1[6] - param_2[2];
    local_a4 = local_80 * local_c0 + local_7c * local_bc + local_78 * local_b8;
    fVar1 = local_80 * local_d0 + local_cc * local_7c + local_c8 * local_78;
    if (0.0 <= local_a4) {
      iVar8 = 0;
    }
    else {
      iVar8 = 8;
    }
    if (0.0 <= fVar1) {
      iVar5 = 0;
    }
    else {
      iVar5 = 8;
    }
    if (iVar8 == iVar5) {
      if (ABS(fVar1) < ABS(local_a4)) {
        fVar1 = *param_1;
// ===== 00b079e0 FUN_00b079e0

/* AI guess (low): Sort_NetworkUshort3 - Sorts ushort triples via compare network */

void FUN_00b079e0(ushort *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int *in_ECX;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  
  *(char *)(param_1 + 4) = (char)*in_ECX;
  *(char *)((int)param_1 + 9) = (char)in_ECX[1];
  uVar2 = *(ushort *)(in_ECX + 0xb);
  if (1 < *in_ECX) {
    uVar4 = *(ushort *)(in_ECX + 0xf);
    cVar5 = uVar2 < uVar4;
    uVar1 = uVar2;
    if ((bool)cVar5) {
      uVar1 = uVar4;
      uVar4 = uVar2;
    }
    uVar2 = uVar1;
    if (2 < *in_ECX) {
      uVar3 = *(ushort *)(in_ECX + 0x13);
      if (uVar1 < uVar3) {
        cVar5 = cVar5 + '\x01';
        uVar2 = uVar3;
        uVar3 = uVar1;
      }
      uVar1 = uVar4;
      if (cVar5 == '\x01') {
        uVar1 = uVar3;
        uVar3 = uVar4;
      }
      uVar4 = uVar1;
      param_1[2] = uVar3;
    }
    param_1[1] = uVar4;
  }
  *param_1 = uVar2;
  uVar2 = *(ushort *)(in_ECX + 0x3b);
  if (in_ECX[1] < 2) {
    param_1[*in_ECX] = uVar2;
    return;
  }
  uVar4 = *(ushort *)(in_ECX + 0x3f);
  cVar5 = uVar2 < uVar4;
  uVar1 = uVar2;
  if ((bool)cVar5) {
    uVar1 = uVar4;
    uVar4 = uVar2;
  }
  if (2 < in_ECX[1]) {
    uVar2 = *(ushort *)(in_ECX + 0x43);
    uVar3 = uVar1;
    if (uVar1 < uVar2) {
      cVar5 = cVar5 + '\x01';
      uVar3 = uVar2;
      uVar2 = uVar1;
    }
    uVar1 = uVar3;
    uVar3 = uVar4;
    if (cVar5 == '\x01') {
      uVar3 = uVar2;
      uVar2 = uVar4;
    }
    uVar4 = uVar3;
    param_1[*in_ECX + 2] = uVar2;
  }
  param_1[*in_ECX + 1] = uVar4;
  param_1[*in_ECX] = uVar1;
  return;
}



// ===== 00b07ad0 FUN_00b07ad0

/* AI guess (low): Copy_TransformParams - Copies transform, selects linear or angular mode */

void FUN_00b07ad0(float *param_1,float *param_2)

{
  float fVar1;
  int *in_ECX;
  
  param_2[8] = param_1[3];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  if (*in_ECX == 1) {
    param_2[4] = (float)in_ECX[8];
    param_2[5] = (float)in_ECX[9];
    param_2[6] = (float)in_ECX[10];
    param_2[7] = (float)in_ECX[0xb];
    return;
  }
  if (in_ECX[1] == 1) {
    fVar1 = param_1[3];
    param_2[4] = (float)in_ECX[0x28] + fVar1 * *param_2;
    param_2[5] = param_2[1] * fVar1 + (float)in_ECX[0x29];
    param_2[6] = param_2[2] * fVar1 + (float)in_ECX[0x2a];
    param_2[7] = fVar1 * param_2[3] + (float)in_ECX[0x2b];
    return;
  }
  param_2[4] = (float)in_ECX[0x4c];
  param_2[5] = (float)in_ECX[0x4d];
  param_2[6] = (float)in_ECX[0x4e];
  param_2[7] = (float)in_ECX[0x4f];
  return;
}



// ===== 00b07b90 FUN_00b07b90

/* AI guess (low): Contact_FindClosestPoint - finds nearest contact point by minimum distance */

void FUN_00b07b90(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *in_ECX;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  int local_7c;
  int local_78;
  float local_74;
  int local_6c;
  int local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [32];
  float local_20;
  
  if ((in_ECX[1] == 3) && (iVar7 = 0, 0 < *in_ECX)) {
    piVar8 = in_ECX + 8;
    do {
      iVar4 = FUN_00b05b00(piVar8,in_ECX + 0x28,0);
      if (iVar4 == 0xe) {
        iVar7 = iVar7 + 2;
        in_ECX[8] = in_ECX[iVar7 * 4];
        in_ECX[9] = in_ECX[iVar7 * 4 + 1];
        in_ECX[10] = in_ECX[iVar7 * 4 + 2];
        in_ECX[0xb] = in_ECX[iVar7 * 4 + 3];
        *in_ECX = 1;
        return;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 4;
    } while (iVar7 < *in_ECX);
  }
  if ((*in_ECX == 3) && (iVar7 = 0, 0 < in_ECX[1])) {
    piVar8 = in_ECX + 0x28;
    do {
      iVar4 = FUN_00b05b00(piVar8,in_ECX + 8,0);
      if (iVar4 == 0xe) {
        iVar4 = iVar7 + 0xe;
        in_ECX[0x38] = in_ECX[iVar4 * 4];
        in_ECX[0x39] = in_ECX[iVar4 * 4 + 1];
        in_ECX[0x3a] = in_ECX[iVar4 * 4 + 2];
        iVar7 = iVar7 + 10;
        in_ECX[0x3b] = in_ECX[iVar4 * 4 + 3];
        in_ECX[0x28] = in_ECX[iVar7 * 4];
        in_ECX[0x29] = in_ECX[iVar7 * 4 + 1];
        in_ECX[0x2a] = in_ECX[iVar7 * 4 + 2];
        in_ECX[0x2b] = in_ECX[iVar7 * 4 + 3];
        in_ECX[1] = 1;
        return;
      }
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 4;
    } while (iVar7 < in_ECX[1]);
  }
  local_74 = 3.40282e+38;
  local_6c = 0;
  iVar2 = (uint)(*in_ECX == 3) * 2;
  iVar7 = iVar2 + 1;
  local_68 = 0;
  iVar3 = (uint)(in_ECX[1] == 3) * 2;
  iVar4 = iVar3 + 1;
  local_78 = 0;
// ===== 00b07ea0 FUN_00b07ea0

/* AI guess (low): Physics_MeshPairCollide - large math, body truncated */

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
  float fStack_134;
// ===== 00b09360 FUN_00b09360

/* AI guess (low): Unk_LargeFloatBlock_00b09360 - large float routine with local array, body cut */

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
      in_ECX[0x3f] = in_ECX[0x3b];
// ===== 00b09ac0 FUN_00b09ac0

/* AI guess (low): Havok_ComputeCollisionPair - computes collision pair result with local math */

undefined4 FUN_00b09ac0(int *param_1,int *param_2,float *param_3,int *param_4)

{
  float *pfVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  bool bVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  int *in_ECX;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  float10 fVar17;
  float *pfVar18;
  float *pfVar19;
  int *piVar20;
  int *piVar21;
  undefined4 uVar22;
  float local_1f8;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float local_110;
  float local_10c;
// ===== 00b0b220 FUN_00b0b220

/* AI guess (low): Physics_ProjectPointAlongEdge - projects point along edge with clamping */

undefined4 FUN_00b0b220(undefined4 *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  float *pfVar5;
  int unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_1b8;
  undefined1 *puStack_1b4;
  int iStack_1a4;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined1 local_170 [104];
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_bc [68];
  float fStack_78;
  float fStack_74;
  float fStack_70;
  
  fStack_1b8 = (float)(uint)*(byte *)(param_2 + 8);
  piVar4 = (int *)param_1[3];
  bVar2 = *(byte *)(param_2 + 10);
  bVar3 = *(byte *)(param_2 + 0xb);
  puStack_1b4 = local_170;
  (**(code **)(*(int *)param_1[2] + 0x30))(param_2);
  (**(code **)(*piVar4 + 0x30))(param_2 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00b09ac0(param_1[2],param_1[3],*param_1,&fStack_1b8);
  if (iStack_194 != 0) {
    FUN_00b079e0(param_2);
  }
  pfVar5 = (float *)param_1[1];
  fVar1 = (unaff_ESI - *(float *)(param_1[2] + 0x10)) - *(float *)(param_1[3] + 0x10);
  *param_3 = (float)puStack_1b4 * pfVar5[4] + fStack_1b8 * *pfVar5 + unaff_EDI * pfVar5[8];
  param_3[1] = pfVar5[9] * unaff_EDI + pfVar5[1] * fStack_1b8 + pfVar5[5] * (float)puStack_1b4;
  param_3[2] = pfVar5[10] * unaff_EDI + pfVar5[2] * fStack_1b8 + pfVar5[6] * (float)puStack_1b4;
  param_3[3] = 0.0;
  param_3[3] = fVar1;
  if (fVar1 < (float)param_1[4]) {
    if (unaff_EBX == 1) {
      fVar1 = *(float *)(param_1[3] + 0x10) - unaff_ESI;
      fStack_1b8 = (float)(uint)bVar2 + fVar1 * fStack_1b8;
      puStack_1b4 = (undefined1 *)((float)(uint)bVar3 + fVar1 * (float)puStack_1b4);
      fStack_70 = unaff_EDI * fVar1 + 0.0;
    }
    else if (iStack_1a4 == 1) {
      fVar1 = *(float *)(param_1[3] + 0x10);
      fStack_1b8 = fStack_108 + fVar1 * fStack_1b8;
      puStack_1b4 = (undefined1 *)(fStack_104 + fVar1 * (float)puStack_1b4);
      fStack_70 = unaff_EDI * fVar1 + fStack_100;
    }
    else {
      fVar1 = *(float *)(param_1[3] + 0x10) - unaff_ESI;
      fStack_1b8 = fStack_78 + fVar1 * fStack_1b8;
      puStack_1b4 = (undefined1 *)(fStack_74 + fVar1 * (float)puStack_1b4);
      fStack_70 = unaff_EDI * fVar1 + fStack_70;
    }
    pfVar5 = (float *)param_1[1];
    *param_4 = (float)puStack_1b4 * pfVar5[4] + fStack_1b8 * *pfVar5 + fStack_70 * pfVar5[8] +
               pfVar5[0xc];
    param_4[1] = pfVar5[9] * fStack_70 + pfVar5[1] * fStack_1b8 + pfVar5[5] * (float)puStack_1b4 +
                 pfVar5[0xd];
    param_4[2] = fStack_70 * pfVar5[10] + pfVar5[6] * (float)puStack_1b4 + pfVar5[2] * fStack_1b8 +
                 pfVar5[0xe];
    param_4[3] = 0.0;
    return 0;
  }
  return 1;
}


// ===== 00b0b5a0 FUN_00b0b5a0

/* AI guess (low): Solver_StepStateMachine - switch state machine with float ops, body cut */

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
        iVar12 = FUN_00b06c60(0x3f800000);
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
        pfVar11[2] = in_ECX[0x46];
// ===== 00b0c430 FUN_00b0c430

/* AI guess (low): Tri_ComputePlaneEquation - computes triangle geometry and plane */

byte FUN_00b0c430(int param_1,undefined4 *param_2)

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
  byte bVar38;
  int in_EAX;
  byte bVar39;
  float *pfVar40;
  float *pfVar41;
  byte bVar42;
  float *pfVar43;
  float *pfVar44;
  float10 fVar45;
  
  pfVar43 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  pfVar41 = (float *)((uint)*(byte *)(in_EAX + 6) + param_1);
  pfVar44 = (float *)((uint)*(byte *)(in_EAX + 5) + param_1);
  pfVar40 = (float *)((uint)*(byte *)(in_EAX + 7) + param_1);
  *param_2 = *(undefined4 *)((uint)*(byte *)(in_EAX + 4) + param_1);
  param_2[1] = pfVar43[1];
  param_2[2] = pfVar43[2];
  param_2[3] = pfVar43[3];
  param_2[4] = *pfVar43 - *pfVar44;
  param_2[5] = pfVar43[1] - pfVar44[1];
  param_2[6] = pfVar43[2] - pfVar44[2];
  param_2[7] = pfVar43[3] - pfVar44[3];
  fVar28 = *pfVar40 - *pfVar41;
  fVar29 = pfVar40[1] - pfVar41[1];
  fVar30 = pfVar40[2] - pfVar41[2];
  fVar31 = *pfVar44 - *pfVar40;
  fVar32 = pfVar44[1] - pfVar40[1];
  fVar33 = pfVar44[2] - pfVar40[2];
  fVar1 = *pfVar41;
  fVar2 = *pfVar44;
  fVar3 = pfVar41[1];
  fVar4 = pfVar44[1];
  fVar5 = pfVar41[2];
  fVar6 = pfVar44[2];
  fVar36 = fVar29 * fVar33 - fVar30 * fVar32;
  fVar35 = fVar31 * fVar30 - fVar33 * fVar28;
  fVar34 = fVar32 * fVar28 - fVar31 * fVar29;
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
   weights */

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
  fVar3 = fVar15 * (fVar5 - fVar6) + fVar20 * (fVar3 - fVar4) + fVar19 * (fVar1 - fVar2);
  bVar26 = 8;

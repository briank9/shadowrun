// Ghidra decompile of Shadowrun.exe - chunk 57

// 00b5def0  Class_AllocTlsArena

/* AI name (med): allocates TLS arena block of param times 0x40 */

void Class_AllocTlsArena(uint param_1)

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
  iVar4 = param_1 * 0x40 + 0x10;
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



// 00b5dfc0  Buf_AllocTls

/* AI guess (low): Buf_AllocTls - Allocates TLS-backed buffer for vector
   AI name (med): allocates TLS-backed buffer for vector */

void Buf_AllocTls(uint param_1)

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



// 00b5e090  Tls_AllocBlock

/* AI name (med): allocates block from TLS heap */

void Tls_AllocBlock(uint param_1)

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
  iVar4 = param_1 * 0x30 + 0x10;
  uVar1 = iVar3 + iVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  in_ECX[2] = param_1 | 0x80000000;
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  return;
}



// 00b5e160  hkCharacterProxy::vf00

void hkCharacterProxy::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x32);
  }
  return;
}



// 00b5e190  Havok::hk_00b5e190

void Havok::hk_00b5e190(float *param_1,float *param_2,float *param_3,undefined4 param_4,
                       float param_5)

{
  float *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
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
  param_5 = param_5 + param_5;
  in_ECX[0xc] = param_5 * local_20;
  in_ECX[0xd] = local_1c * param_5;
  in_ECX[0xe] = local_18 * param_5;
  in_ECX[0xf] = local_14 * param_5;
  if (local_14 < 0.0) {
    in_ECX[0xc] = -in_ECX[0xc];
    in_ECX[0xd] = -in_ECX[0xd];
    in_ECX[0xe] = -in_ECX[0xe];
    in_ECX[0xf] = -in_ECX[0xf];
  }
  return;
}



// 00b5e2a0  Havok::hk_00b5e2a0

void Havok::hk_00b5e2a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x3f800000;
  in_ECX[1] = 0x3f800000;
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 0x3f800000;
  in_ECX[4] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  in_ECX[6] = 0x3f800000;
  in_ECX[7] = 0x3f800000;
  in_ECX[8] = 0x3f800000;
  in_ECX[9] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[0xc] = 0x3f800000;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0x10] = 0x7f7fffee;
  in_ECX[0x11] = 0x7f7fffee;
  in_ECX[0x12] = 0x7f7fffee;
  return;
}



// 00b5e2f0  FUN_00b5e2f0

/* AI guess (low): Unk_Dispatch_00b5e2f0 - Calls four helpers, no strings
   AI guess (low): Unk_DispatchFourHelpers_00b5e2f0 - Calls four helpers, no strings
   AI guess (low): Quat_SlerpSetup - calls four helpers, quaternion setup with scale */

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



// 00b5e410  Havok::hk_00b5e410

void Havok::hk_00b5e410(float *param_1,float *param_2,float param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float10 fVar2;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_70 = *param_1 - *(float *)(param_5 + 0xe0);
  local_6c = param_1[1] - *(float *)(param_5 + 0xe4);
  local_68 = param_1[2] - *(float *)(param_5 + 0xe8);
  local_64 = param_1[3] - *(float *)(param_5 + 0xec);
  if (param_2[0x12] * param_2[0x12] <
      local_68 * local_68 + local_70 * local_70 + local_6c * local_6c) {
    local_64 = 0.0;
    local_68 = 0.0;
    local_6c = 0.0;
    local_70 = 0.0;
    Thunk_VirtualCall34ThenDispatch(param_1,param_1 + 4);
    Obj_RegisterInListIfIdle();
    (**(code **)(*(int *)(param_5 + 0xa0) + 0x40))(param_1 + 0xc);
    Obj_RegisterInListIfIdle();
    (**(code **)(*(int *)(param_5 + 0xa0) + 0x3c))(param_1 + 8);
  }
  Quat_Multiply(param_1 + 4,param_5 + 0x120);
  fStack_60 = local_20 * 2.0;
  fStack_5c = fStack_1c * 2.0;
  fStack_58 = fStack_18 * 2.0;
  fStack_54 = fStack_14 * 2.0;
  if (fStack_14 < 0.0) {
    fStack_60 = -fStack_60;
    fStack_5c = -fStack_5c;
    fStack_58 = -fStack_58;
    fStack_54 = -fStack_54;
  }
  fStack_30 = *param_2 * local_70;
  fStack_2c = param_2[1] * local_6c;
  fStack_28 = param_2[2] * local_68;
  fStack_24 = param_2[3] * local_64;
  local_20 = fStack_60 * param_2[4];
  fStack_1c = param_2[5] * fStack_5c;
  fStack_18 = param_2[6] * fStack_58;
  fStack_14 = param_2[7] * fStack_54;
  fStack_34 = param_2[0xf] * param_3;
  fStack_60 = (param_1[8] - *(float *)(param_5 + 0x180)) * param_3 * param_2[8] + fStack_30;
  fStack_5c = (param_1[9] - *(float *)(param_5 + 0x184)) * param_2[9] * param_3 + fStack_2c;
  fStack_58 = (param_1[10] - *(float *)(param_5 + 0x188)) * param_2[10] * param_3 + fStack_28;
  fStack_54 = (param_1[0xb] - *(float *)(param_5 + 0x18c)) * param_2[0xb] * param_3 + fStack_24;
  local_70 = (param_1[0xc] - *(float *)(param_5 + 400)) * param_2[0xc] * param_3 + local_20;
  local_6c = (param_1[0xd] - *(float *)(param_5 + 0x194)) * param_2[0xd] * param_3 + fStack_1c;
  local_68 = (param_1[0xe] - *(float *)(param_5 + 0x198)) * param_2[0xe] * param_3 + fStack_18;
  local_64 = (param_1[0xf] - *(float *)(param_5 + 0x19c)) * fStack_34 + fStack_14;
  fVar1 = param_2[0x10] * param_3;
  if (fVar1 * fVar1 < fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_60 * fStack_60) {
    fVar2 = (float10)_CIsqrt();
    fVar1 = (1.0 / (float)fVar2) * fVar1;
    fStack_60 = fVar1 * fStack_60;
    fStack_5c = fStack_5c * fVar1;
    fStack_58 = fStack_58 * fVar1;
    fStack_54 = fVar1 * fStack_54;
  }
  param_3 = param_3 * param_2[0x11];
  if (param_3 * param_3 < local_68 * local_68 + local_6c * local_6c + local_70 * local_70) {
    fVar2 = (float10)_CIsqrt();
    param_3 = (1.0 / (float)fVar2) * param_3;
    local_70 = param_3 * local_70;
    local_6c = local_6c * param_3;
    local_68 = local_68 * param_3;
    local_64 = param_3 * local_64;
  }
  local_20 = local_70 + *(float *)(param_5 + 400);
  fStack_1c = *(float *)(param_5 + 0x194) + local_6c;
  fStack_18 = *(float *)(param_5 + 0x198) + local_68;
  fStack_14 = *(float *)(param_5 + 0x19c) + local_64;
  fStack_30 = *(float *)(param_5 + 0x180) + fStack_60;
  fStack_2c = *(float *)(param_5 + 0x184) + fStack_5c;
  fStack_28 = *(float *)(param_5 + 0x188) + fStack_58;
  fStack_24 = *(float *)(param_5 + 0x18c) + fStack_54;
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(param_5 + 0xa0) + 0x40))(&local_20);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(param_5 + 0xa0) + 0x3c))(&fStack_34);
  return;
}



// 00b5e910  Havok::hk_00b5e910

void Havok::hk_00b5e910(float *param_1,float *param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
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
  
  fVar1 = param_2[3];
  fVar2 = fVar1 * fVar1;
  local_14 = fVar2 + -0.5;
  fVar5 = param_2[2] * *(float *)(param_4 + 0x138) +
          *param_2 * *(float *)(param_4 + 0x130) + param_2[1] * *(float *)(param_4 + 0x134);
  local_20 = param_2[1] * *(float *)(param_4 + 0x138) - param_2[2] * *(float *)(param_4 + 0x134);
  local_1c = param_2[2] * *(float *)(param_4 + 0x130) - *param_2 * *(float *)(param_4 + 0x138);
  local_18 = *(float *)(param_4 + 0x134) * *param_2 - param_2[1] * *(float *)(param_4 + 0x130);
  fVar4 = local_20 * fVar1 + *(float *)(param_4 + 0x130) * (fVar2 + -0.5) + fVar5 * *param_2;
  fVar3 = local_1c * fVar1 + param_2[1] * fVar5 + *(float *)(param_4 + 0x134) * (fVar2 + -0.5);
  fVar2 = local_18 * fVar1 + param_2[2] * fVar5 + *(float *)(param_4 + 0x138) * (fVar2 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar5 * param_2[3] + *(float *)(param_4 + 0x13c) * local_14;
  local_30 = *param_1 + fVar4 + fVar4;
  local_2c = param_1[1] + fVar3 + fVar3;
  local_28 = param_1[2] + fVar2 + fVar2;
  local_24 = param_1[3] + fVar1 + fVar1;
  local_40 = param_3 * (local_30 - *(float *)(param_4 + 0x100));
  local_3c = (local_2c - *(float *)(param_4 + 0x104)) * param_3;
  local_38 = (local_28 - *(float *)(param_4 + 0x108)) * param_3;
  local_34 = param_3 * (local_24 - *(float *)(param_4 + 0x10c));
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(param_4 + 0xa0) + 0x3c))(&local_40);
  Quat_Multiply(param_2,param_4 + 0x120);
  Quat_Normalize();
  fVar6 = (float10)Math_AngleFromCos();
  if (0.001 <= (float)fVar6) {
    Quat_NormalizeHemisphere(&local_34);
    param_3 = (float)fVar6 * param_3;
    local_34 = param_3 * local_34;
    local_30 = local_30 * param_3;
    local_2c = local_2c * param_3;
    local_28 = param_3 * local_28;
  }
  else {
    local_28 = 0.0;
    local_2c = 0.0;
    local_30 = 0.0;
    local_34 = 0.0;
  }
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(param_4 + 0xa0) + 0x40))(&local_34);
  return;
}



// 00b5ec20  FUN_00b5ec20

/* AI guess (low): Unk_ClearFieldsH - Field clearing, no callees
   AI guess (low): Unk_ClearFieldsH_00b5ec20 - Field clearing, no callees
   AI guess (low): Obj_ClearFieldsH - field clearing, no callees */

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



// 00b5ec80  Physics_ComputeSphereInertia

/* AI name (med): sphere mass and inertia tensor from radius */

undefined4 Physics_ComputeSphereInertia(float param_1,float param_2,float *param_3)

{
  float fVar1;
  
  if ((NAN(param_2) || param_2 < 0.0 == (param_2 == 0.0)) &&
     (NAN(param_1) || param_1 < 0.0 == (param_1 == 0.0))) {
    fVar1 = param_1 * param_2 * param_1 * 0.4;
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
    param_3[8] = fVar1;
    param_3[0xd] = fVar1;
    param_3[0x12] = fVar1;
    param_3[7] = 0.0;
    param_3[6] = 0.0;
    param_3[5] = 0.0;
    param_3[4] = 0.0;
    *param_3 = param_1 * 4.1887903 * param_1 * param_1;
    param_3[1] = param_2;
    return 0;
  }
  return 1;
}



// 00b5ed30  FUN_00b5ed30

/* AI guess (low): Unk_Leaf_00b5ed30 - Leaf routine, no callees or strings
   AI guess (low): Geom_LeafDistanceCheck_00b5ed30 - Leaf routine, no callees or strings
   AI guess (low): Geom_LeafDistanceCheck - leaf routine, no callees or strings */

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



// 00b5ee10  Matrix_ApplyInertiaDelta

/* AI name (med): Updates symmetric inertia matrix with scaled vector terms */

void Matrix_ApplyInertiaDelta(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  
  *param_3 = *param_3 - param_2 * (param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  param_3[5] = param_3[5] - param_2 * (*param_1 * *param_1 + param_1[2] * param_1[2]);
  param_3[10] = param_3[10] - param_2 * (*param_1 * *param_1 + param_1[1] * param_1[1]);
  fVar1 = *param_1 * param_2 * param_1[1] + param_3[1];
  param_3[1] = fVar1;
  param_3[4] = fVar1;
  fVar1 = param_2 * param_1[1] * param_1[2] + param_3[6];
  param_3[6] = fVar1;
  param_3[9] = fVar1;
  fVar1 = param_2 * param_1[2] * *param_1 + param_3[8];
  param_3[8] = fVar1;
  param_3[2] = fVar1;
  return;
}



// 00b5eec0  Physics_AddInertiaFromPoint

/* AI name (med): Accumulates inertia terms from a point mass with scale */

void Physics_AddInertiaFromPoint(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  
  *param_3 = *param_3 + param_2 * (param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  param_3[5] = (*param_1 * *param_1 + param_1[2] * param_1[2]) * param_2 + param_3[5];
  param_3[10] = (*param_1 * *param_1 + param_1[1] * param_1[1]) * param_2 + param_3[10];
  fVar1 = param_3[1] - *param_1 * param_2 * param_1[1];
  param_3[1] = fVar1;
  param_3[4] = fVar1;
  fVar1 = param_3[6] - param_1[1] * param_2 * param_1[2];
  param_3[6] = fVar1;
  param_3[9] = fVar1;
  fVar1 = param_3[8] - *param_1 * param_1[2] * param_2;
  param_3[8] = fVar1;
  param_3[2] = fVar1;
  return;
}



// 00b5ef60  Scale_FieldAndNotify

/* AI guess (low): Scale_FieldAndNotify - Scales field by parameter then calls helper
   AI name (med): Scales field by parameter then calls helper */

void Scale_FieldAndNotify(float param_1)

{
  int in_EAX;
  
  *(float *)(in_EAX + 4) = param_1 * *(float *)(in_EAX + 4);
  Mat3x4_ScaleAll(param_1);
  return;
}



// 00b5ef80  FUN_00b5ef80

/* AI guess (low): Geom_BuildMatrix - Long geometry math, no callees
   AI guess (low): Geom_BuildMatrix - long geometry math, no callees */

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
    in_ECX[8] = (int)fVar15;
    fVar17 = (fVar4 * fVar17 + fVar20 * fVar2) * fVar11 + (float)in_ECX[0xc];
    in_ECX[0xc] = (int)fVar17;
    local_48 = local_48 + 4;
    local_28 = local_28 + 1;
    pfVar23 = pfVar23 + 4;
    local_24 = local_24 + -1;
    fVar9 = (fVar6 * fVar2 + fVar7 * fVar4) * fVar19 + (float)in_ECX[7];
    in_ECX[7] = (int)fVar9;
    fVar6 = ((fVar8 * 4.0 + fVar6 * fVar3) * fVar2 + (fVar7 * fVar1 + fVar22 * fVar3 * 4.0) * fVar4)
            * fVar19 + (float)in_ECX[10];
    in_ECX[10] = (int)fVar6;
    fVar1 = (fVar1 * (fVar20 * 4.0 +
                     fVar18 * fVar4 + (fVar18 + fVar18) * fVar2 + fVar21 * fVar4 * 3.0) +
            (fVar20 + (fVar4 + fVar4) * fVar21 + fVar2 * fVar18 * 3.0 + fVar18 * fVar4 * 4.0) *
            fVar3) * fVar11 + (float)in_ECX[0xb];
    in_ECX[0xb] = (int)fVar1;
  } while (local_24 != 0);
  in_ECX[3] = (int)(fVar14 * 0.5);
  in_ECX[4] = (int)(fVar13 / 6.0);
  in_ECX[6] = (int)(fVar12 / 12.0);
  in_ECX[9] = (int)(fVar10 / 20.0);
  in_ECX[5] = (int)(fVar16 / -6.0);
  in_ECX[8] = (int)(fVar15 / -12.0);
  in_ECX[0xc] = (int)(fVar17 / -20.0);
  in_ECX[7] = (int)(fVar9 / 24.0);
  in_ECX[10] = (int)(fVar6 / 60.0);
  in_ECX[0xb] = (int)(fVar1 / -60.0);
  return;
}



// 00b5f350  Mat_CalcCubicCoefs

/* AI guess (low): Mat_CalcCubicCoefs - cubic curve coefficients from control points
   AI name (med): Cubic curve coefficients from control points */

void Mat_CalcCubicCoefs(float *param_1,float *param_2)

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



// 00b5f630  FUN_00b5f630

/* AI guess (low): Vec_ComputeScaled - Computes scaled float vector outputs
   AI guess (low): Vec_ComputeScaled - computes scaled float vector outputs */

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



// 00b5f770  Bounds_CenterAndExtentsFromPoints

/* AI name (high): Computes box center and extents from point list min and max */

void Bounds_CenterAndExtentsFromPoints(int param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  param_3[3] = 0.0;
  param_3[2] = 0.0;
  param_3[1] = 0.0;
  *param_3 = 0.0;
  param_4[3] = 0.0;
  param_4[2] = 0.0;
  param_4[1] = 0.0;
  *param_4 = 0.0;
  local_20 = 3.40282e+38;
  local_1c = 3.40282e+38;
  local_18 = 3.40282e+38;
  local_14 = 3.40282e+38;
  local_30 = -3.40282e+38;
  local_2c = -3.40282e+38;
  local_28 = -3.40282e+38;
  local_24 = -3.40282e+38;
  if (0 < param_2) {
    pfVar1 = (float *)(param_1 + 8);
    iVar2 = param_2;
    do {
      if (pfVar1[-2] < local_20) {
        local_20 = pfVar1[-2];
      }
      if (pfVar1[-1] < local_1c) {
        local_1c = pfVar1[-1];
      }
      if (*pfVar1 < local_18) {
        local_18 = *pfVar1;
      }
      if (pfVar1[1] < local_14) {
        local_14 = pfVar1[1];
      }
      if (local_30 < pfVar1[-2]) {
        local_30 = pfVar1[-2];
      }
      if (local_2c < pfVar1[-1]) {
        local_2c = pfVar1[-1];
      }
      if (local_28 < *pfVar1) {
        local_28 = *pfVar1;
      }
      if (local_24 < pfVar1[1]) {
        local_24 = pfVar1[1];
      }
      pfVar1 = pfVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (param_2 != 0) {
    *param_3 = local_20 * 0.5 + local_30 * 0.5;
    param_3[1] = local_2c * 0.5 + local_1c * 0.5;
    param_3[2] = local_18 * 0.5 + local_28 * 0.5;
    param_3[3] = local_24 * 0.5 + local_14 * 0.5;
    *param_4 = local_30 - local_20;
    param_4[1] = local_2c - local_1c;
    param_4[2] = local_28 - local_18;
    param_4[3] = local_24 - local_14;
  }
  return;
}



// 00b5f930  FUN_00b5f930

/* AI guess (low): Math_BuildQuatFromBasis - builds quaternion from params via sqrt, body cut
   AI guess (low): Math_BuildQuatFromBasis - Builds quaternion from params via sqrt */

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
    afStack_70[6] = 0.0;
    afStack_70[7] = 0.0;
    afStack_70[8] = 0.0;
    afStack_70[9] = 0.0;
    afStack_70[0xb] = 0.0;
    afStack_70[0] = 1.0;
    afStack_70[5] = 1.0;
    afStack_70[10] = 1.0;
    afStack_70[uVar6 * 5] = fVar4;
    afStack_70[iVar7 * 5] = fVar4;
    afStack_70[iVar1] = -fVar3;
    afStack_70[iVar7 + local_84 * 4] = fVar3;
    FUN_00b41d70(afStack_70,param_1);
    afStack_70[iVar1] = fVar3;
    afStack_70[iVar7 + local_84 * 4] = -fVar3;
    FUN_00b41d70(afStack_70 + 0xc,afStack_70);
    FUN_00b41d70(param_2,afStack_70);
    *param_2 = afStack_70[0xc];
    local_94 = (float)((int)local_94 + -1);
    param_2[1] = fStack_3c;
    param_2[2] = fStack_38;
    param_2[3] = fStack_34;
    param_2[4] = fStack_30;
    param_2[5] = fStack_2c;
    param_2[6] = fStack_28;
    param_2[7] = fStack_24;
    param_2[8] = fStack_20;
    param_2[9] = fStack_1c;
    param_2[10] = fStack_18;
    param_2[0xb] = fStack_14;
  } while (0 < (int)local_94);
  fVar3 = param_2[1];
  fVar2 = *param_2;
  fVar4 = param_2[2];
  if (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 == 0.0) {
    local_94 = 0.0;
  }
  else {
    fVar8 = (float10)_CIsqrt();
    local_94 = 1.0 / (float)fVar8;
  }
  *param_2 = local_94 * fVar2;
  param_2[1] = local_94 * fVar3;
  param_2[2] = local_94 * fVar4;
  param_2[3] = local_94 * param_2[3];
  param_2[4] = param_2[9] * param_2[2] - param_2[1] * param_2[10];
  param_2[5] = *param_2 * param_2[10] - param_2[2] * param_2[8];
  param_2[6] = param_2[1] * param_2[8] - *param_2 * param_2[9];
  param_2[7] = 0.0;
  fVar3 = param_2[5];
  fVar2 = param_2[4];
  fVar4 = param_2[6];
  if (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 == 0.0) {
    local_94 = 0.0;
  }
  else {
    fVar8 = (float10)_CIsqrt();
    local_94 = 1.0 / (float)fVar8;
  }
  param_2[4] = local_94 * fVar2;
  param_2[5] = local_94 * fVar3;
  param_2[6] = local_94 * fVar4;
  param_2[7] = local_94 * param_2[7];
  param_2[8] = param_2[1] * param_2[6] - param_2[2] * param_2[5];
  param_2[9] = param_2[2] * param_2[4] - *param_2 * param_2[6];
  param_2[10] = *param_2 * param_2[5] - param_2[1] * param_2[4];
  param_2[0xb] = 0.0;
  fVar3 = param_2[9];
  fVar2 = param_2[8];
  fVar4 = param_2[10];
  if (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 == 0.0) {
    local_94 = 0.0;
  }
  else {
    fVar8 = (float10)_CIsqrt();
    local_94 = 1.0 / (float)fVar8;
  }
  param_2[8] = local_94 * fVar2;
  param_2[9] = fVar3 * local_94;
  param_2[10] = local_94 * fVar4;
  param_2[0xb] = local_94 * param_2[0xb];
  return;
}



// 00b5fe80  Geom_SphereCapVolume

/* AI name (med): sphere cap volume math with 4/3 pi constant */

undefined4 Geom_SphereCapVolume(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float local_b0;
  float local_ac;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  undefined1 local_40 [60];
  
  if (((0.0 < param_2) && (param_3 < param_1)) &&
     (NAN(param_3) || param_3 < 0.0 == (param_3 == 0.0))) {
    param_3 = param_1 - param_3;
    fVar1 = param_1 * param_1 * 4.1887903 * param_1;
    fVar2 = param_3 * param_3 * param_3 * 4.1887903;
    FUN_00b5ec20();
    FUN_00b5ec20();
    Physics_ComputeSphereInertia(param_1,fVar1,&local_b0);
    Physics_ComputeSphereInertia(param_3,fVar2,&local_60);
    param_4[7] = 0.0;
    param_4[6] = 0.0;
    param_4[5] = 0.0;
    param_4[4] = 0.0;
    Mat3x4_CopyFrom(local_90);
    Mat3x4_Subtract(local_40);
    *param_4 = local_b0 - local_60;
    param_2 = param_2 / (fVar1 - fVar2);
    param_4[1] = param_2 * (local_ac - local_5c);
    Mat3x4_ScaleAll(param_2);
    return 0;
  }
  return 1;
}



// 00b5ffd0  FUN_00b5ffd0

/* AI guess (low): Geometry_ComputeClipVolume - Computes cube and volume terms, returns success flag
   AI guess (low): Geometry_ComputeClipVolume - Computes cube and volume terms, returns flag
   AI guess (low): Geometry_ComputeClipVolume - computes cube and volume terms, returns flag */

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
    Scale_FieldAndNotify(param_2 / (fVar1 - fVar2));
    return 0;
  }
  return 1;
}



// 00b60140  Math_WeightedCentroidMatrix

/* AI guess (low): Math_WeightedCentroidMatrix - accumulates weighted centroid over element array
   AI guess (low): Math_WeightedCentroidMatrix - Accumulates weighted centroid over element array
   AI name (med): accumulates weighted centroid over element array */

undefined4 Math_WeightedCentroidMatrix(int *param_1,float *param_2)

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
      if (0 < param_1[1]) {
        do {
          local_40 = *(undefined4 *)(*param_1 + 0x20 + iVar4);
          iVar3 = *param_1 + iVar4;
          local_3c = *(undefined4 *)(iVar3 + 0x24);
          local_38 = *(undefined4 *)(iVar3 + 0x28);
          local_34 = *(undefined4 *)(iVar3 + 0x2c);
          local_30 = *(undefined4 *)(iVar3 + 0x30);
          local_2c = *(undefined4 *)(iVar3 + 0x34);
          local_28 = *(undefined4 *)(iVar3 + 0x38);
          local_24 = *(undefined4 *)(iVar3 + 0x3c);
          local_20 = *(undefined4 *)(iVar3 + 0x40);
          local_1c = *(undefined4 *)(iVar3 + 0x44);
          local_18 = *(undefined4 *)(iVar3 + 0x48);
          local_14 = *(undefined4 *)(iVar3 + 0x4c);
          Thunk_ProcessAndCopy(iVar3 + 0x50);
          Mat34_TransformPoint(iVar4 + *param_1 + 0x50,iVar4 + *param_1 + 0x10);
          local_50 = local_50 - fVar2 * local_60;
          local_4c = local_4c - local_5c * fVar2;
          local_48 = local_48 - local_58 * fVar2;
          local_44 = local_44 - fVar2 * local_54;
          Physics_AddInertiaFromPoint(&local_50,*(undefined4 *)(iVar4 + 4 + *param_1),&local_40);
          Mat12_AddAssign(&local_40);
          local_68 = (float)((int)local_68 + 1);
          iVar4 = iVar4 + 0x90;
        } while ((int)local_68 < param_1[1]);
      }
      return 0;
    }
  }
  return 1;
}



// 00b604a0  Mat4_ZeroAndSetDiagonal

/* AI name (med): zeroes 3x4 matrix, sets diagonal to max value */

void Mat4_ZeroAndSetDiagonal(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[5];
  if (fVar1 < *param_1) {
    fVar1 = *param_1;
  }
  fVar2 = param_1[10];
  if (fVar2 < fVar1) {
    fVar2 = fVar1;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = fVar2;
  param_1[5] = fVar2;
  param_1[10] = fVar2;
  return;
}



// 00b60530  Geom_ComputeTriangleNormals

/* AI guess (low): Geom_ComputeTriangleNormals - computes triangle normals and bounds from vertex
   data
   AI name (med): Computes triangle normals and bounds from vertices */

void Geom_ComputeTriangleNormals(int *param_1,float *param_2)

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
      local_3c = local_4c - local_6c;
      local_38 = local_48 - local_68;
      local_a0[0] = local_2c * local_38 - local_28 * local_3c;
      local_a0[1] = local_40 * local_28 - local_30 * local_38;
      local_a0[2] = local_30 * local_3c - local_40 * local_2c;
      local_a0[3] = 0.0;
      local_78 = (double)local_a0[1];
      local_80 = (double)local_a0[0];
      local_18 = (double)local_a0[2];
      fVar8 = (float10)_CIsqrt();
      if (0.0 < (float)fVar8) {
        local_a0[3] = 1.0 / (float)fVar8;
        local_a0[0] = (float)local_80 * local_a0[3];
        local_a0[1] = (float)local_78 * local_a0[3];
        local_a0[2] = (float)local_18 * local_a0[3];
        local_a0[3] = local_a0[3] * 0.0;
        fVar1 = ABS(local_a0[0]);
        local_78 = (double)CONCAT44(local_78._4_4_,fVar1);
        fVar2 = ABS(local_a0[1]);
        local_80 = (double)CONCAT44(local_80._4_4_,fVar2);
        if ((fVar1 <= fVar2) || (fVar1 <= ABS(local_a0[2]))) {
          iVar7 = 1;
          if (fVar2 <= ABS(local_a0[2])) {
            iVar7 = 2;
          }
          in_ECX[2] = iVar7;
        }
        else {
          in_ECX[2] = 0;
        }
        iVar7 = (in_ECX[2] + 1) % 3;
        *in_ECX = iVar7;
        in_ECX[1] = (iVar7 + 1) % 3;
        Mat_CalcCubicCoefs(&local_70,local_a0);
        iVar7 = *in_ECX;
        if (iVar7 == 0) {
          fVar1 = (float)in_ECX[0xd];
        }
        else if (in_ECX[1] == 0) {
          fVar1 = (float)in_ECX[0xe];
        }
        else {
          fVar1 = (float)in_ECX[0xf];
        }
        in_ECX[0x19] = (int)(local_a0[0] * fVar1 + (float)in_ECX[0x19]);
        in_ECX[iVar7 + 0x1a] =
             (int)(local_a0[iVar7] * (float)in_ECX[0x10] + (float)in_ECX[iVar7 + 0x1a]);
        iVar7 = in_ECX[1];
        in_ECX[iVar7 + 0x1a] =
             (int)(local_a0[iVar7] * (float)in_ECX[0x11] + (float)in_ECX[iVar7 + 0x1a]);
        iVar7 = in_ECX[2];
        in_ECX[iVar7 + 0x1a] =
             (int)(local_a0[iVar7] * (float)in_ECX[0x12] + (float)in_ECX[iVar7 + 0x1a]);
        iVar7 = *in_ECX;
        in_ECX[iVar7 + 0x1d] =
             (int)(local_a0[iVar7] * (float)in_ECX[0x13] + (float)in_ECX[iVar7 + 0x1d]);
        iVar7 = in_ECX[1];
        in_ECX[iVar7 + 0x1d] =
             (int)(local_a0[iVar7] * (float)in_ECX[0x14] + (float)in_ECX[iVar7 + 0x1d]);
        iVar7 = in_ECX[2];
        in_ECX[iVar7 + 0x1d] =
             (int)(local_a0[iVar7] * (float)in_ECX[0x15] + (float)in_ECX[iVar7 + 0x1d]);
        iVar7 = *in_ECX;
        in_ECX[iVar7 + 0x20] =
             (int)(local_a0[iVar7] * (float)in_ECX[0x16] + (float)in_ECX[iVar7 + 0x20]);
        iVar7 = in_ECX[1];
        in_ECX[iVar7 + 0x20] =
             (int)(local_a0[iVar7] * (float)in_ECX[0x17] + (float)in_ECX[iVar7 + 0x20]);
        iVar7 = in_ECX[2];
        in_ECX[iVar7 + 0x20] =
             (int)(local_a0[iVar7] * (float)in_ECX[0x18] + (float)in_ECX[iVar7 + 0x20]);
      }
      local_88 = local_88 + 0xc;
      local_84 = local_84 + -1;
    } while (local_84 != 0);
  }
  in_ECX[0x1a] = (int)((float)in_ECX[0x1a] * 0.5);
  in_ECX[0x1b] = (int)((float)in_ECX[0x1b] * 0.5);
  in_ECX[0x1c] = (int)((float)in_ECX[0x1c] * 0.5);
  in_ECX[0x1d] = (int)((float)in_ECX[0x1d] / 3.0);
  in_ECX[0x1e] = (int)((float)in_ECX[0x1e] / 3.0);
  in_ECX[0x1f] = (int)((float)in_ECX[0x1f] / 3.0);
  in_ECX[0x20] = (int)((float)in_ECX[0x20] * 0.5);
  in_ECX[0x21] = (int)((float)in_ECX[0x21] * 0.5);
  in_ECX[0x22] = (int)((float)in_ECX[0x22] * 0.5);
  return;
}



// 00b60960  FUN_00b60960

/* AI guess (low): Phys_ComputeSweepProfile - computes sweep profile via transform and NaN checks
   AI guess (low): Phys_ComputeSweepProfile - Sweep profile via transform and NaN checks
   AI guess (low): Phys_ComputeSweepProfile - sweep profile via transform and NaN checks */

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
  Geom_ComputeTriangleNormals(param_1,&local_100);
  if (!(NAN(local_3c) || local_3c < 0.0 == (local_3c == 0.0))) {
    Struct_CopyFromSource(&local_f0);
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
      *pfVar6 = fVar1;
      *(float *)(iVar4 + (int)pfVar3) = local_120[iVar2];
      if (iVar2 != 0) {
        local_124 = param_3[-2];
        if (local_124 < 0.0) {
          local_124 = 0.0;
        }
        pfVar3[-4] = local_124;
        param_3[-2] = local_124;
      }
      if (iVar2 != 1) {
        local_124 = param_3[-1];
        if (local_124 < 0.0) {
          local_124 = 0.0;
        }
        *pfVar3 = local_124;
        param_3[-1] = local_124;
      }
      if (iVar2 != 2) {
        fVar1 = *param_3;
        if (0.0 <= fVar1) {
          pfVar3[4] = fVar1;
          *param_3 = fVar1;
        }
        else {
          pfVar3[4] = 0.0;
          *param_3 = 0.0;
        }
      }
    }
    iVar2 = iVar2 + 1;
    pfVar6 = pfVar6 + 5;
    pfVar3 = pfVar3 + 1;
    param_3 = param_3 + 4;
  } while (iVar2 < 3);
  return;
}



// 00b60be0  FUN_00b60be0

/* AI guess (low): Unk_SolveTableStep - iterative solver step over local tables, purpose unclear
   AI guess (low): Unk_SolveTableStep_00b60be0 - Iterative solver step over local tables
   AI guess (low): Phys_SolveSweepProfileCheck - iterative solver step over local tables */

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
  Geom_ComputeTriangleNormals(param_1,&local_100);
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
      *(float *)(iVar4 + (int)pfVar3) = local_120[iVar2];
      if (iVar2 != 0) {
        local_124 = param_3[-2];
        if (local_124 < 0.0) {
          local_124 = 0.0;
        }
        pfVar3[-4] = local_124;
        param_3[-2] = local_124;
      }
      if (iVar2 != 1) {
        local_124 = param_3[-1];
        if (local_124 < 0.0) {
          local_124 = 0.0;
        }
        *pfVar3 = local_124;
        param_3[-1] = local_124;
      }
      if (iVar2 != 2) {
        fVar1 = *param_3;
        if (0.0 <= fVar1) {
          pfVar3[4] = fVar1;
          *param_3 = fVar1;
        }
        else {
          pfVar3[4] = 0.0;
          *param_3 = 0.0;
        }
      }
    }
    iVar2 = iVar2 + 1;
    pfVar6 = pfVar6 + 5;
    pfVar3 = pfVar3 + 1;
    param_3 = param_3 + 4;
  } while (iVar2 < 3);
  return 0;
}



// 00b60e60  FUN_00b60e60

/* AI guess (low): Sampling_BuildParamArray - Allocates parameter array for sampling; body cut
   AI guess (low): Sampling_BuildParamArray - allocates parameter array for sampling, body cut */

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
  uStack_18 = 0;
  uStack_14 = 0;
  iStack_10 = -0x80000000;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0x80000000;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_28 = -0x80000000;
  Havok_CreateConvexHull(&iStack_24,&uStack_18,&uStack_30,1);
  FUN_00b60960(&uStack_18,param_4,param_5);
  iVar4 = iStack_28;
  *(float *)(param_5 + 4) = param_4;
  if (-1 < iStack_28) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uStack_30,iVar4 << 4,0x15);
  }
  if (-1 < (int)uStack_4) {
    uVar3 = uStack_4 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uStack_c,uVar3 * 0xc,0x15);
  }
  iVar4 = iStack_10;
  if (-1 < iStack_10) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uStack_18,iVar4 << 4,0x15);
  }
  iVar4 = iStack_34;
  if (-1 < iStack_34) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iStack_3c,iVar4 << 4,0x15);
  }
  return 0;
}



// 00b60e79  FUN_00b60e79

/* AI guess (low): Class_BuildVertexStrides - copies strided vertex records into buffer
   AI guess (low): Class_BuildVertexStrides - Copies strided vertex records into buffer
   AI guess (low): Geom_BuildConvexHullStrided - copies strided vertex records, builds convex hull
    */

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
  FUN_00b60960(&param_10,param_20,param_21);
  iVar4 = param_6;
  *(undefined4 *)(iVar6 + 4) = param_20;
  if (-1 < param_6) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(param_4,iVar4 << 4,0x15);
  }
  if (-1 < (int)param_15) {
    uVar3 = param_15 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(param_13,uVar3 * 0xc,0x15);
  }
  iVar4 = param_12;
  if (-1 < param_12) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(param_10,iVar4 << 4,0x15);
  }
  iVar4 = param_3;
  if (-1 < param_3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(_param_1,iVar4 << 4,0x15);
  }
  return 0;
}



// 00b610f0  Buffer_CopyStridedVec4

/* AI name (med): Copies strided vertex data into allocated buffer */

undefined4
Buffer_CopyStridedVec4(undefined4 *param_1,int param_2,int param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar9 = 0;
  if (param_3 < 1) {
    return 1;
  }
  local_1c = 0;
  local_18 = 0;
  local_14 = -0x80000000;
  if (0 < param_3) {
    Buffer_ReallocWithCopy(&local_1c,param_3,0x10);
  }
  iVar5 = local_14;
  local_18 = param_3;
  if (3 < param_3) {
    iVar10 = (param_3 - 4U >> 2) + 1;
    iVar9 = iVar10 * 4;
    iVar11 = 0;
    do {
      *(undefined4 *)(iVar11 + local_1c) = *param_1;
      *(undefined4 *)(iVar11 + 4 + local_1c) = param_1[1];
      puVar6 = (undefined4 *)((int)param_1 + param_2);
      *(undefined4 *)(iVar11 + 8 + local_1c) = param_1[2];
      *(undefined4 *)(iVar11 + 0x10 + local_1c) = *puVar6;
      *(undefined4 *)(iVar11 + 0x14 + local_1c) = puVar6[1];
      puVar7 = (undefined4 *)((int)puVar6 + param_2);
      *(undefined4 *)(iVar11 + 0x18 + local_1c) = puVar6[2];
      *(undefined4 *)(iVar11 + 0x20 + local_1c) = *puVar7;
      *(undefined4 *)(iVar11 + 0x24 + local_1c) = puVar7[1];
      puVar6 = (undefined4 *)((int)puVar7 + param_2);
      *(undefined4 *)(iVar11 + 0x28 + local_1c) = puVar7[2];
      *(undefined4 *)(iVar11 + 0x30 + local_1c) = *puVar6;
      *(undefined4 *)(iVar11 + 0x34 + local_1c) = puVar6[1];
      param_1 = (undefined4 *)((int)puVar6 + param_2);
      iVar10 = iVar10 + -1;
      *(undefined4 *)(iVar11 + 0x38 + local_1c) = puVar6[2];
      iVar11 = iVar11 + 0x40;
    } while (iVar10 != 0);
  }
  if (iVar9 < param_3) {
    iVar11 = param_3 - iVar9;
    iVar9 = iVar9 << 4;
    do {
      *(undefined4 *)(iVar9 + local_1c) = *param_1;
      *(undefined4 *)(iVar9 + 4 + local_1c) = param_1[1];
      puVar6 = param_1 + 2;
      param_1 = (undefined4 *)((int)param_1 + param_2);
      iVar11 = iVar11 + -1;
      *(undefined4 *)(iVar9 + 8 + local_1c) = *puVar6;
      iVar9 = iVar9 + 0x10;
    } while (iVar11 != 0);
  }
  *(float *)(param_5 + 4) = param_4;
  iVar9 = 0;
  *(undefined4 *)(param_5 + 0x20) = 0;
  *(undefined4 *)(param_5 + 0x24) = 0;
  *(undefined4 *)(param_5 + 0x28) = 0;
  *(undefined4 *)(param_5 + 0x2c) = 0;
  *(undefined4 *)(param_5 + 0x30) = 0;
  *(undefined4 *)(param_5 + 0x34) = 0;
  *(undefined4 *)(param_5 + 0x38) = 0;
  *(undefined4 *)(param_5 + 0x3c) = 0;
  *(undefined4 *)(param_5 + 0x40) = 0;
  *(undefined4 *)(param_5 + 0x44) = 0;
  *(undefined4 *)(param_5 + 0x48) = 0;
  *(undefined4 *)(param_5 + 0x4c) = 0;
  *(undefined4 *)(param_5 + 0x1c) = 0;
  *(undefined4 *)(param_5 + 0x18) = 0;
  *(undefined4 *)(param_5 + 0x14) = 0;
  *(undefined4 *)(param_5 + 0x10) = 0;
  param_4 = param_4 / (float)param_3;
  if (3 < param_3) {
    iVar11 = (param_3 - 4U >> 2) + 1;
    iVar9 = iVar11 * 4;
    pfVar8 = (float *)(local_1c + 0x18);
    do {
      iVar11 = iVar11 + -1;
      *(float *)(param_5 + 0x10) = pfVar8[-6] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[-5] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = pfVar8[-4] + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = pfVar8[-3] + *(float *)(param_5 + 0x1c);
      *(float *)(param_5 + 0x10) = pfVar8[-2] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[-1] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) + *pfVar8;
      *(float *)(param_5 + 0x1c) = pfVar8[1] + *(float *)(param_5 + 0x1c);
      *(float *)(param_5 + 0x10) = pfVar8[2] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[3] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = pfVar8[4] + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = pfVar8[5] + *(float *)(param_5 + 0x1c);
      *(float *)(param_5 + 0x10) = pfVar8[6] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[7] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = pfVar8[8] + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = pfVar8[9] + *(float *)(param_5 + 0x1c);
      pfVar8 = pfVar8 + 0x10;
    } while (iVar11 != 0);
  }
  if (iVar9 < param_3) {
    iVar11 = param_3 - iVar9;
    pfVar8 = (float *)(iVar9 * 0x10 + 8 + local_1c);
    do {
      iVar11 = iVar11 + -1;
      *(float *)(param_5 + 0x10) = pfVar8[-2] + *(float *)(param_5 + 0x10);
      *(float *)(param_5 + 0x14) = pfVar8[-1] + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) + *pfVar8;
      *(float *)(param_5 + 0x1c) = pfVar8[1] + *(float *)(param_5 + 0x1c);
      pfVar8 = pfVar8 + 4;
    } while (iVar11 != 0);
  }
  fVar1 = 1.0 / (float)param_3;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) * fVar1;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) * fVar1;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) * fVar1;
  *(float *)(param_5 + 0x1c) = fVar1 * *(float *)(param_5 + 0x1c);
  if (0 < param_3) {
    pfVar8 = (float *)(local_1c + 8);
    do {
      param_3 = param_3 + -1;
      fVar2 = pfVar8[-2] - *(float *)(param_5 + 0x10);
      fVar3 = pfVar8[-1] - *(float *)(param_5 + 0x14);
      fVar4 = *pfVar8 - *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x20) =
           (fVar3 * fVar3 + fVar4 * fVar4) * param_4 + *(float *)(param_5 + 0x20);
      *(float *)(param_5 + 0x34) =
           (fVar2 * fVar2 + fVar4 * fVar4) * param_4 + *(float *)(param_5 + 0x34);
      *(float *)(param_5 + 0x48) =
           (fVar2 * fVar2 + fVar3 * fVar3) * param_4 + *(float *)(param_5 + 0x48);
      fVar1 = fVar2 * fVar3 * param_4;
      *(float *)(param_5 + 0x30) = *(float *)(param_5 + 0x30) - fVar1;
      *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) - fVar1;
      fVar1 = fVar2 * fVar4 * param_4;
      *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) - fVar1;
      *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) - fVar1;
      fVar1 = fVar3 * fVar4 * param_4;
      *(float *)(param_5 + 0x38) = *(float *)(param_5 + 0x38) - fVar1;
      *(float *)(param_5 + 0x44) = *(float *)(param_5 + 0x44) - fVar1;
      pfVar8 = pfVar8 + 4;
    } while (param_3 != 0);
  }
  if (-1 < local_14) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_1c,iVar5 << 4,0x15);
  }
  return 0;
}



// 00b61490  FUN_00b61490

/* AI guess (low): Math_ComputeCurveSpline - Large float curve computation with spline terms
   AI guess (low): Math_ComputeCurveSpline - large float curve computation with spline terms */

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
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_74;
  double dStack_70;
  double dStack_68;
  undefined1 auStack_60 [16];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 auStack_40 [60];
  
  if ((0.0 < param_4) && (0.0 <= param_5)) {
    local_170 = (double)*param_3;
    fVar1 = *param_2;
    local_160 = (double)fVar1;
    fVar2 = *param_3 - fVar1;
    local_168 = (double)param_3[1];
    fVar3 = param_3[1] - param_2[1];
    local_158 = (double)param_3[2];
    local_d8 = param_3[2] - param_2[2];
    fVar4 = param_1[1] - param_2[1];
    local_c8 = param_1[2] - param_2[2];
    local_1a0 = fVar3 * local_c8 - local_d8 * fVar4;
    local_19c = (*param_1 - fVar1) * local_d8 - fVar2 * local_c8;
    local_198 = fVar2 * fVar4 - (*param_1 - fVar1) * fVar3;
    local_e0 = (double)local_19c;
    local_d0 = (double)local_1a0;
    local_b8 = (double)local_198;
    local_178 = local_198 * local_198 + local_1a0 * local_1a0 + local_19c * local_19c;
    fVar20 = (float10)_CIsqrt();
    fStack_174 = (float)fVar20;
    if (1e-05 <= param_5) {
      if (1e-05 <= fStack_174) {
        fStack_180 = local_178;
        if (local_178 == 0.0) {
          local_178 = 0.0;
        }
        else {
          fVar20 = (float10)_CIsqrt();
          local_178 = 1.0 / (float)fVar20;
        }
        pfStack_150 = &fStack_140;
        local_1a0 = (float)local_d0 * local_178;
        iStack_148 = -0x7ffffffa;
        uStack_14c = 6;
        local_19c = (float)local_e0 * local_178;
        local_198 = (float)local_b8 * local_178;
        fStack_194 = local_178 * 0.0;
        fVar1 = param_5 * 0.5;
        fStack_140 = local_1a0 * fVar1 + *param_1;
        fStack_13c = local_19c * fVar1 + param_1[1];
        fStack_138 = local_198 * fVar1 + param_1[2];
        fStack_134 = param_1[3] + fVar1 * fStack_194;
        local_178 = -param_5 * 0.5;
        fStack_130 = local_1a0 * local_178 + *param_1;
        fStack_12c = local_19c * local_178 + param_1[1];
        fStack_128 = local_198 * local_178 + param_1[2];
        fStack_124 = local_178 * fStack_194 + param_1[3];
        fStack_120 = local_1a0 * fVar1 + *param_2;
        fStack_11c = local_19c * fVar1 + param_2[1];
        fStack_118 = local_198 * fVar1 + param_2[2];
        fStack_114 = fVar1 * fStack_194 + param_2[3];
        fStack_110 = local_1a0 * local_178 + *param_2;
        fStack_10c = local_19c * local_178 + param_2[1];
        fStack_108 = local_198 * local_178 + param_2[2];
        fStack_104 = local_178 * fStack_194 + param_2[3];
        fStack_100 = local_1a0 * fVar1 + *param_3;
        fStack_fc = local_19c * fVar1 + param_3[1];
        fStack_f8 = local_198 * fVar1 + param_3[2];
        fStack_f4 = fVar1 * fStack_194 + param_3[3];
        _fStack_180 = CONCAT44(uStack_17c,local_178);
        fStack_f0 = *param_3 + local_1a0 * local_178;
        fStack_ec = param_3[1] + local_19c * local_178;
        fStack_e8 = local_198 * local_178 + param_3[2];
        fStack_e4 = local_178 * fStack_194 + param_3[3];
        FUN_00b5ec20();
        local_1a0 = 0.0;
        local_19c = 0.0;
        local_198 = -0.0;
        fStack_194 = 0.0;
        iStack_190 = 0;
        uStack_18c = 0x80000000;
        if (0 < (int)uStack_14c) {
          TlsGetValue(DAT_0195b754);
          local_1a0 = (float)Alloc_FreeSized(uStack_14c << 4,0x15);
          local_198 = (float)((uint)local_198 & 0x40000000 | uStack_14c);
        }
        iVar19 = iStack_190;
        iVar18 = 0;
        if (3 < (int)uStack_14c) {
          iVar17 = (uStack_14c - 4 >> 2) + 1;
          iVar18 = iVar17 * 4;
          pfVar13 = pfStack_150 + 6;
          pfVar16 = (float *)((int)local_1a0 + 0x18);
          do {
            pfVar16[-6] = pfVar13[-6];
            iVar17 = iVar17 + -1;
            pfVar16[-5] = pfVar13[-5];
            pfVar16[-4] = pfVar13[-4];
            pfVar16[-3] = pfVar13[-3];
            pfVar16[-2] = pfVar13[-2];
            pfVar16[-1] = pfVar13[-1];
            *pfVar16 = *pfVar13;
            pfVar16[1] = pfVar13[1];
            pfVar16[2] = pfVar13[2];
            pfVar16[3] = pfVar13[3];
            pfVar16[4] = pfVar13[4];
            pfVar16[5] = pfVar13[5];
            pfVar16[6] = pfVar13[6];
            pfVar16[7] = pfVar13[7];
            pfVar16[8] = pfVar13[8];
            pfVar16[9] = pfVar13[9];
            pfVar13 = pfVar13 + 0x10;
            pfVar16 = pfVar16 + 0x10;
          } while (iVar17 != 0);
        }
        if (iVar18 < (int)uStack_14c) {
          iVar17 = uStack_14c - iVar18;
          puVar14 = (undefined4 *)((int)local_1a0 + 4 + iVar18 * 0x10);
          pfVar13 = pfStack_150 + iVar18 * 4 + 3;
          do {
            puVar14[-1] = pfVar13[-3];
            iVar17 = iVar17 + -1;
            *puVar14 = *(undefined4 *)
                        ((int)pfStack_150 + (-0x10 - (int)local_1a0) + (int)(puVar14 + 4));
            puVar14[1] = pfVar13[-1];
            puVar14[2] = *pfVar13;
            puVar14 = puVar14 + 4;
            pfVar13 = pfVar13 + 4;
          } while (iVar17 != 0);
        }
        iVar18 = iStack_190 + 1;
        local_19c = (float)uStack_14c;
        local_178 = local_1a0;
        if ((int)(uStack_18c & 0x3fffffff) < iVar18) {
          iVar17 = (uStack_18c & 0x3fffffff) * 2;
          if (iVar17 <= iVar18) {
            iVar17 = iVar18;
          }
          Buffer_ReallocWithCopy(&fStack_194,iVar17,0xc);
        }
        puVar14 = (undefined4 *)((int)fStack_194 + iVar19 * 0xc);
        *puVar14 = 0;
        puVar14[1] = 2;
        puVar14[2] = 4;
        iVar17 = iVar19 + 2;
        if ((int)(uStack_18c & 0x3fffffff) < iVar17) {
          iVar15 = (uStack_18c & 0x3fffffff) * 2;
          if (iVar15 <= iVar17) {
            iVar15 = iVar17;
          }
          iStack_190 = iVar18;
          Buffer_ReallocWithCopy(&fStack_194,iVar15,0xc);
        }
        puVar14 = (undefined4 *)((int)fStack_194 + iVar18 * 0xc);
        *puVar14 = 1;
        puVar14[1] = 5;
        puVar14[2] = 3;
        iVar18 = iVar19 + 3;
        if ((int)(uStack_18c & 0x3fffffff) < iVar18) {
          iVar15 = (uStack_18c & 0x3fffffff) * 2;
          if (iVar15 <= iVar18) {
            iVar15 = iVar18;
          }
          iStack_190 = iVar17;
          Buffer_ReallocWithCopy(&fStack_194,iVar15,0xc);
        }
        puVar14 = (undefined4 *)((int)fStack_194 + iVar17 * 0xc);
        *puVar14 = 0;
        puVar14[1] = 3;
        puVar14[2] = 2;
        iVar17 = iVar19 + 4;
        if ((int)(uStack_18c & 0x3fffffff) < iVar17) {
          iVar15 = (uStack_18c & 0x3fffffff) * 2;
          if (iVar15 <= iVar17) {
            iVar15 = iVar17;
          }
          iStack_190 = iVar18;
          Buffer_ReallocWithCopy(&fStack_194,iVar15,0xc);
        }
        puVar14 = (undefined4 *)((int)fStack_194 + iVar18 * 0xc);
        *puVar14 = 0;
        puVar14[1] = 1;
        puVar14[2] = 3;
        iVar18 = iVar19 + 5;
        if ((int)(uStack_18c & 0x3fffffff) < iVar18) {
          iVar15 = (uStack_18c & 0x3fffffff) * 2;
          if (iVar15 <= iVar18) {
            iVar15 = iVar18;
          }
          iStack_190 = iVar17;
          Buffer_ReallocWithCopy(&fStack_194,iVar15,0xc);
        }
        puVar14 = (undefined4 *)((int)fStack_194 + iVar17 * 0xc);
        *puVar14 = 1;
        puVar14[1] = 0;
        puVar14[2] = 4;
        iVar17 = iVar19 + 6;
        if ((int)(uStack_18c & 0x3fffffff) < iVar17) {
          iVar15 = (uStack_18c & 0x3fffffff) * 2;
          if (iVar15 <= iVar17) {
            iVar15 = iVar17;
          }
          iStack_190 = iVar18;
          Buffer_ReallocWithCopy(&fStack_194,iVar15,0xc);
        }
        puVar14 = (undefined4 *)((int)fStack_194 + iVar18 * 0xc);
        *puVar14 = 1;
        puVar14[1] = 4;
        puVar14[2] = 5;
        iVar18 = iVar19 + 7;
        if ((int)(uStack_18c & 0x3fffffff) < iVar18) {
          iVar15 = (uStack_18c & 0x3fffffff) * 2;
          if (iVar15 <= iVar18) {
            iVar15 = iVar18;
          }
          iStack_190 = iVar17;
          Buffer_ReallocWithCopy(&fStack_194,iVar15,0xc);
        }
        puVar14 = (undefined4 *)((int)fStack_194 + iVar17 * 0xc);
        *puVar14 = 2;
        puVar14[1] = 5;
        puVar14[2] = 4;
        iVar19 = iVar19 + 8;
        if ((int)(uStack_18c & 0x3fffffff) < iVar19) {
          iVar17 = (uStack_18c & 0x3fffffff) * 2;
          if (iVar17 <= iVar19) {
            iVar17 = iVar19;
          }
          iStack_190 = iVar18;
          Buffer_ReallocWithCopy(&fStack_194,iVar17,0xc);
        }
        puVar14 = (undefined4 *)((int)fStack_194 + iVar18 * 0xc);
        *puVar14 = 2;
        puVar14[1] = 3;
        puVar14[2] = 5;
        iStack_190 = iVar19;
        FUN_00b60960(&local_1a0,param_4,auStack_60);
        Pool_FreeTlsArrays();
        local_1a0 = fStack_50;
        local_19c = fStack_4c;
        local_198 = fStack_48;
        fStack_194 = fStack_44;
        Mat3x4_CopyFrom(auStack_40);
        iVar18 = iStack_148;
        if (-1 < iStack_148) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(pfStack_150,iVar18 << 4,0x15);
        }
      }
      else {
        local_1a0 = (*param_1 + (float)local_160 + (float)local_170) * 0.33333334;
        local_19c = (param_1[1] + param_2[1] + (float)local_168) * 0.33333334;
        local_198 = (param_1[2] + param_2[2] + (float)local_158) * 0.33333334;
        fStack_194 = (param_3[3] + param_2[3] + param_1[3]) * 0.33333334;
        fStack_b0 = (local_19c * local_19c + local_198 * local_198) * param_4;
        fStack_9c = (local_1a0 * local_1a0 + local_198 * local_198) * param_4;
        fStack_88 = param_4 * (local_1a0 * local_1a0 + local_19c * local_19c);
        fStack_98 = -param_4;
        fStack_ac = local_19c * local_1a0 * fStack_98;
        fStack_a8 = local_198 * local_1a0 * fStack_98;
        fStack_98 = fStack_98 * local_19c * local_198;
        _fStack_180 = CONCAT44(uStack_17c,fStack_98);
        fStack_a0 = fStack_ac;
        fStack_90 = fStack_a8;
        fStack_8c = fStack_98;
      }
    }
    else {
      local_1a0 = (*param_1 + (float)local_160 + (float)local_170) * 0.33333334;
      local_19c = (param_1[1] + param_2[1] + (float)local_168) * 0.33333334;
      local_198 = (param_1[2] + param_2[2] + (float)local_158) * 0.33333334;
      fStack_194 = (param_3[3] + param_2[3] + param_1[3]) * 0.33333334;
      fVar1 = *param_1;
      fVar11 = local_1a0 * 9.0;
      local_158 = (double)fVar11;
      fVar2 = *param_2;
      fVar3 = *param_3;
      fStack_98 = param_4 / 12.0;
      fVar10 = (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar11 * local_1a0) * fStack_98;
      fVar4 = param_1[1];
      local_b8 = (double)local_19c;
      fVar12 = local_19c * 9.0;
      local_d0 = (double)fVar12;
      fVar5 = param_2[1];
      dStack_70 = (double)fVar5;
      fVar6 = param_3[1];
      dStack_68 = (double)fVar6;
      fStack_74 = (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4 + fVar12 * local_19c) * fStack_98;
      fVar7 = param_1[2];
      local_160 = (double)fVar7;
      local_e0 = (double)local_198;
      fVar8 = param_2[2];
      local_168 = (double)fVar8;
      fVar9 = param_3[2];
      local_170 = (double)fVar9;
      local_178 = (fVar9 * fVar9 + fVar8 * fVar8 + local_198 * 9.0 * local_198 + fVar7 * fVar7) *
                  fStack_98;
      fStack_b0 = fStack_74 + local_178;
      fStack_9c = fVar10 + local_178;
      fStack_88 = fStack_74 + fVar10;
      uStack_17c = (undefined4)((ulonglong)(double)fVar10 >> 0x20);
      fStack_ac = -((fVar2 * fVar5 + fVar11 * local_19c + fVar4 * fVar1 + fVar3 * fVar6) * fStack_98
                   );
      fStack_a8 = -((fVar1 * fVar7 + fVar11 * local_198 + fVar2 * fVar8 + fVar3 * fVar9) * fStack_98
                   );
      fStack_98 = fStack_98 * (fVar8 * fVar5 + fVar4 * fVar7 + local_198 * fVar12 + fVar9 * fVar6);
      _fStack_180 = CONCAT44(uStack_17c,fStack_98);
      fStack_98 = -fStack_98;
      fStack_a0 = fStack_ac;
      fStack_90 = fStack_a8;
      fStack_8c = fStack_98;
      Matrix_ApplyInertiaDelta(&local_1a0,param_4,&fStack_b0);
    }
    param_6[1] = param_4;
    Mat3x4_CopyFrom(&fStack_b0);
    param_6[4] = local_1a0;
    param_6[5] = local_19c;
    param_6[6] = local_198;
    param_6[7] = fStack_194;
    *param_6 = fStack_174 * 0.5 * param_5;
    return 0;
  }
  return 1;
}



// 00b62210  Collide_SegmentWithRadius

/* AI guess (low): Collide_SegmentWithRadius - Segment versus radius collision test with distances
   AI name (med): Segment versus radius collision test with distances */

undefined4
Collide_SegmentWithRadius
          (float *param_1,float *param_2,float param_3,float param_4,undefined4 param_5)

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
    }
    else {
      fVar8 = (float10)_CIsqrt();
      local_350 = 1.0 / (float)fVar8;
    }
    fVar1 = local_350 * local_370;
    fVar4 = fVar1 * 0.0;
    fVar3 = local_36c * local_350 * 0.0;
    fStack_348 = fVar3 + fVar4 + local_350 * local_368;
    if (ABS(fStack_348) < 0.99999) {
      fVar2 = local_350 * local_368 * 0.0;
      local_370 = fVar2 - local_36c * local_350;
      local_36c = fVar1 - fVar2;
      local_368 = fVar3 - fVar4;
      fStack_354 = local_368 * local_368 + local_36c * local_36c + local_370 * local_370;
      if (fStack_354 == 0.0) {
        local_350 = 0.0;
      }
      else {
        fVar8 = (float10)_CIsqrt();
        fStack_354 = (float)fVar8;
        local_350 = 1.0 / fStack_354;
      }
      local_370 = local_350 * local_370;
      local_36c = local_36c * local_350;
      local_368 = local_368 * local_350;
      fStack_364 = local_350 * 0.0;
      fVar8 = (float10)Math_SafeAcos(fStack_348);
      Quat_FromAxisAngle(&local_370,(float)fVar8);
      Math_QuaternionToMatrix(adStack_270);
      goto LAB_00b6244e;
    }
  }
  uStack_33c = 0;
  uStack_338 = 0;
  uStack_334 = 0;
  uStack_330 = 0;
  uStack_328 = 0;
  uStack_324 = 0;
  uStack_320 = 0;
  uStack_31c = 0;
  uStack_314 = 0;
  uStack_340 = 0x3f800000;
  uStack_32c = 0x3f800000;
  uStack_318 = 0x3f800000;
LAB_00b6244e:
  puStack_1d0 = auStack_1c0;
  uStack_1cc = 0;
  uStack_1c8 = 0x80000003;
  iVar7 = 2;
  local_370 = (*param_1 + *param_2) * 0.5;
  local_36c = (param_1[1] + param_2[1]) * 0.5;
  local_368 = (param_1[2] + param_2[2]) * 0.5;
  fStack_364 = (param_1[3] + param_2[3]) * 0.5;
  fStack_354 = param_3 * 4.1887903 * param_3 * param_3;
  fStack_348 = param_3 * 3.1415927 * param_3 * fStack_34c;
  local_350 = (param_4 * fStack_354) / (fStack_354 + fStack_348);
  fStack_344 = (param_4 * fStack_348) / (fStack_354 + fStack_348);
  fStack_310 = local_370;
  fStack_30c = local_36c;
  fStack_308 = local_368;
  fStack_304 = fStack_364;
  do {
    Mat4_SetIdentity();
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  Mat4_SetIdentity();
  Mat4_Copy(&uStack_340);
  uStack_2f0 = 0;
  uStack_2ec = 0;
  uStack_2e8 = 0;
  uStack_2e4 = 0;
  afStack_2e0[1] = 0.0;
  afStack_2e0[2] = 0.0;
  afStack_2e0[3] = 0.0;
  afStack_2e0[4] = 0.0;
  afStack_2e0[6] = 0.0;
  afStack_2e0[7] = 0.0;
  afStack_2e0[8] = 0.0;
  afStack_2e0[9] = 0.0;
  afStack_2e0[0xb] = 0.0;
  adStack_270[0] = (double)(fStack_34c * 0.5);
  afStack_2e0[0] = param_3 * param_3 * 0.25 + (fStack_34c * fStack_34c * 0.5 * 0.5) / 3.0;
  afStack_2e0[10] = param_3 * param_3 * 0.5;
  afStack_2e0[5] = afStack_2e0[0];
  Mat3x4_ScaleAll(fStack_344);
  uStack_2e4 = 0;
  uStack_2e8 = 0;
  uStack_2ec = 0;
  uStack_2f0 = 0;
  fStack_300 = fStack_348;
  fStack_2fc = fStack_344;
  if (uStack_1cc == (uStack_1c8 & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(&puStack_1d0,0x90);
  }
  uStack_1cc = uStack_1cc + 1;
  Struct_CopyFromSource(&fStack_300);
  Mat4_Copy(auStack_2b0);
  Mat4_SetIdentity();
  Mat4_Copy(&uStack_340);
  local_370 = 0.0;
  local_36c = 0.0;
  local_368 = (float)adStack_270[0];
  fStack_364 = 0.0;
  Havok::hk_00b3c1c0_dup(&uStack_340,&local_370);
  local_370 = local_370 + fStack_1e0;
  local_36c = local_36c + fStack_1dc;
  local_368 = local_368 + fStack_1d8;
  fStack_364 = fStack_364 + fStack_1d4;
  uStack_250 = 0;
  uStack_24c = 0;
  fStack_248 = param_3 * 0.375;
  uStack_244 = 0;
  fStack_300 = 0.0;
  fStack_2fc = 0.0;
  uStack_2e4 = 0;
  uStack_2e8 = 0;
  uStack_2ec = 0;
  uStack_2f0 = 0;
  afStack_2e0[0] = 0.0;
  afStack_2e0[1] = 0.0;
  afStack_2e0[2] = 0.0;
  afStack_2e0[3] = 0.0;
  afStack_2e0[4] = 0.0;
  afStack_2e0[5] = 0.0;
  afStack_2e0[6] = 0.0;
  afStack_2e0[7] = 0.0;
  afStack_2e0[8] = 0.0;
  afStack_2e0[9] = 0.0;
  afStack_2e0[10] = 0.0;
  afStack_2e0[0xb] = 0.0;
  fStack_1e0 = local_370;
  fStack_1dc = local_36c;
  fStack_1d8 = local_368;
  fStack_1d4 = fStack_364;
  Physics_ComputeSphereInertia(param_3,local_350,&fStack_300);
  Mat3x4_CopyFrom(afStack_2e0);
  Mat3x4_ScaleAll(0x3f000000);
  fStack_34c = local_350 * 0.5;
  Matrix_ApplyInertiaDelta(&uStack_250,fStack_34c,auStack_240);
  fStack_354 = fStack_354 * 0.5;
  fStack_25c = fStack_34c;
  fStack_260 = fStack_354;
  if (uStack_1cc == (uStack_1c8 & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(&puStack_1d0,0x90);
  }
  uStack_1cc = uStack_1cc + 1;
  Struct_CopyFromSource(&fStack_260);
  Mat4_Copy(auStack_210);
  Mat4_SetIdentity();
  Mat4_Copy(&uStack_340);
  local_370 = 0.0;
  local_36c = 0.0;
  local_368 = -(float)adStack_270[0];
  fStack_364 = 0.0;
  Havok::hk_00b3c1c0_dup(&uStack_340,&local_370);
  local_370 = local_370 + fStack_1e0;
  local_36c = local_36c + fStack_1dc;
  local_368 = local_368 + fStack_1d8;
  fStack_364 = fStack_364 + fStack_1d4;
  uStack_250 = 0;
  uStack_24c = 0;
  fStack_248 = param_3 * -0.375;
  uStack_244 = 0;
  fStack_300 = 0.0;
  fStack_2fc = 0.0;
  uStack_2e4 = 0;
  uStack_2e8 = 0;
  uStack_2ec = 0;
  uStack_2f0 = 0;
  afStack_2e0[0] = 0.0;
  afStack_2e0[1] = 0.0;
  afStack_2e0[2] = 0.0;
  afStack_2e0[3] = 0.0;
  afStack_2e0[4] = 0.0;
  afStack_2e0[5] = 0.0;
  afStack_2e0[6] = 0.0;
  afStack_2e0[7] = 0.0;
  afStack_2e0[8] = 0.0;
  afStack_2e0[9] = 0.0;
  afStack_2e0[10] = 0.0;
  afStack_2e0[0xb] = 0.0;
  fStack_1e0 = local_370;
  fStack_1dc = local_36c;
  fStack_1d8 = local_368;
  fStack_1d4 = fStack_364;
  Physics_ComputeSphereInertia(param_3,local_350,&fStack_300);
  Mat3x4_CopyFrom(afStack_2e0);
  Mat3x4_ScaleAll(0x3f000000);
  Matrix_ApplyInertiaDelta(&uStack_250,fStack_34c,auStack_240);
  fStack_260 = fStack_354;
  fStack_25c = fStack_34c;
  if (uStack_1cc == (uStack_1c8 & 0x3fffffff)) {
    Buffer_GrowDoubleCopy(&puStack_1d0,0x90);
  }
  uStack_1cc = uStack_1cc + 1;
  Struct_CopyFromSource(&fStack_260);
  Mat4_Copy(auStack_210);
  Math_WeightedCentroidMatrix(&puStack_1d0,param_5);
  uVar5 = uStack_1c8;
  if (-1 < (int)uStack_1c8) {
    uVar6 = uStack_1c8 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(puStack_1d0,(uVar6 + uVar5 * 8) * 0x10,0x15);
  }
  return 0;
}



// 00b62bd0  FUN_00b62bd0

/* AI guess (low): Math_BuildOrientation - vector math building orientation, partial body
   AI guess (low): Math_BuildOrientation - Vector math building orientation, partial body */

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
        uStack_c8 = 0x3f800000;
      }
      else {
        fStack_110 = DAT_01164224 * local_118 - DAT_01164228 * local_11c;
        fStack_10c = DAT_01164228 * local_120 - local_118 * DAT_01164220;
        fStack_108 = DAT_01164220 * local_11c - DAT_01164224 * local_120;
        fStack_104 = 0.0;
        if (fStack_108 * fStack_108 + fStack_110 * fStack_110 + fStack_10c * fStack_10c != 0.0) {
          fVar9 = (float10)_CIsqrt();
          fStack_104 = 1.0 / (float)fVar9;
        }
        fStack_110 = fStack_104 * fStack_110;
        fStack_10c = fStack_104 * fStack_10c;
        fStack_108 = fStack_104 * fStack_108;
        fStack_104 = fStack_104 * 0.0;
        fVar9 = (float10)Math_SafeAcos(fVar2);
        Quat_FromAxisAngle(&fStack_110,(float)fVar9);
        Math_QuaternionToMatrix(&local_120);
      }
      puStack_b0 = auStack_a0;
      uStack_ac = 0;
      uStack_a8 = 0x80000001;
      local_120 = (*param_1 + *param_2) * 0.5;
      local_11c = (param_1[1] + param_2[1]) * 0.5;
      local_118 = (param_1[2] + param_2[2]) * 0.5;
      fStack_114 = (param_1[3] + param_2[3]) * 0.5;
      fVar2 = param_3 * 3.1415927 * param_3 * fStack_f4;
      fStack_c0 = local_120;
      fStack_bc = local_11c;
      fStack_b8 = local_118;
      fStack_b4 = fStack_114;
      Mat4_SetIdentity();
      if (uStack_ac == (uStack_a8 & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&puStack_b0,0x90);
      }
      pfVar8 = (float *)(puStack_b0 + uStack_ac * 0x90);
      uStack_ac = uStack_ac + 1;
      Mat4_Copy(&uStack_f0);
      pfVar8[4] = 0.0;
      pfVar1 = pfVar8 + 8;
      pfVar8[5] = 0.0;
      pfVar8[6] = 0.0;
      pfVar8[7] = 0.0;
      *pfVar1 = 0.0;
      pfVar8[9] = 0.0;
      pfVar8[10] = 0.0;
      pfVar8[0xb] = 0.0;
      pfVar8[0xc] = 0.0;
      pfVar8[0xd] = 0.0;
      pfVar8[0xe] = 0.0;
      pfVar8[0xf] = 0.0;
      pfVar8[0x10] = 0.0;
      pfVar8[0x11] = 0.0;
      pfVar8[0x12] = 0.0;
      pfVar8[0x13] = 0.0;
      *pfVar1 = 1.0;
      pfVar8[0xd] = 1.0;
      pfVar8[0x12] = 1.0;
      fVar3 = param_3 * param_3 * 0.25 + (fStack_f4 * 0.5 * fStack_f4 * 0.5) / 3.0;
      *pfVar1 = fVar3;
      pfVar8[0xd] = fVar3;
      pfVar8[0x12] = param_3 * param_3 * 0.5;
      Mat3x4_ScaleAll(param_4);
      pfVar8[7] = 0.0;
      pfVar8[6] = 0.0;
      pfVar8[5] = 0.0;
      pfVar8[4] = 0.0;
      *pfVar8 = fVar2;
      pfVar8[1] = param_4;
      Math_WeightedCentroidMatrix(&puStack_b0,param_5);
      uVar6 = uStack_a8;
      if (-1 < (int)uStack_a8) {
        uVar7 = uStack_a8 & 0x3fffffff;
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(puStack_b0,(uVar7 + uVar6 * 8) * 0x10,0x15);
      }
      return 0;
    }
  }
  return 1;
}



// 00b63050  Geom_BuildCapsuleOrPrism

/* AI guess (low): Geom_BuildCapsuleOrPrism - Geometry build with early return on non-positive size
   AI name (med): Geometry build with early return on non-positive size */

undefined4
Geom_BuildCapsuleOrPrism(int *param_1,float param_2,char param_3,float param_4,int param_5)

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
  *(undefined4 *)(param_5 + 0x28) = 0;
  *(undefined4 *)(param_5 + 0x2c) = 0;
  local_100 = 0;
  *(undefined4 *)(param_5 + 0x30) = 0;
  local_fc = 0;
  *(undefined4 *)(param_5 + 0x34) = 0;
  local_f8 = -0x80000000;
  *(undefined4 *)(param_5 + 0x38) = 0;
  *(undefined4 *)(param_5 + 0x3c) = 0;
  *(undefined4 *)(param_5 + 0x40) = 0;
  *(undefined4 *)(param_5 + 0x44) = 0;
  *(undefined4 *)(param_5 + 0x48) = 0;
  *(undefined4 *)(param_5 + 0x4c) = 0;
  *(undefined4 *)(param_5 + 0x1c) = 0;
  *(undefined4 *)(param_5 + 0x18) = 0;
  *(undefined4 *)(param_5 + 0x14) = 0;
  *pfVar7 = 0.0;
  uVar1 = param_1[4];
  if (0 < (int)uVar1) {
    Buffer_ReallocWithCopy(&local_100,uVar1 & ((int)uVar1 < 0) - 1,4);
  }
  local_f4 = 0.0;
  local_108 = 0;
  local_fc = uVar1;
  if (0 < param_1[4]) {
    local_104 = 0;
    do {
      piVar6 = (int *)(param_1[3] + local_104);
      iVar5 = *param_1;
      local_f0 = *(float *)(*piVar6 * 0x10 + iVar5);
      iVar4 = *piVar6 * 0x10 + iVar5;
      local_ec = *(float *)(iVar4 + 4);
      local_e8 = *(float *)(iVar4 + 8);
      local_60 = *(float *)(piVar6[1] * 0x10 + iVar5);
      iVar4 = piVar6[1] * 0x10 + iVar5;
      local_5c = *(float *)(iVar4 + 4);
      local_58 = *(float *)(iVar4 + 8);
      local_50 = *(float *)(piVar6[2] * 0x10 + iVar5);
      iVar5 = piVar6[2] * 0x10 + iVar5;
      local_4c = *(float *)(iVar5 + 4);
      local_48 = *(float *)(iVar5 + 8);
      local_d0 = local_50 - local_60;
      local_cc = local_4c - local_5c;
      local_c8 = local_48 - local_58;
      local_e0 = local_f0 - local_60;
      local_dc = local_ec - local_5c;
      local_d8 = local_e8 - local_58;
      local_c0 = local_cc * local_d8 - local_c8 * local_dc;
      local_bc = local_e0 * local_c8 - local_d0 * local_d8;
      local_b8 = local_dc * local_d0 - local_cc * local_e0;
      fVar8 = (float10)_CIsqrt();
      if (param_3 == '\0') {
        uVar2 = 0x3f800000;
LAB_00b632b0:
        *(undefined4 *)(local_108 * 4 + local_100) = uVar2;
      }
      else {
        if ((float)fVar8 < 1e-05) {
          uVar2 = 0x36a7c5ac;
          goto LAB_00b632b0;
        }
        *(float *)(local_108 * 4 + local_100) = (float)fVar8 * 0.5;
      }
      local_f4 = *(float *)(local_108 * 4 + local_100) + local_f4;
      local_104 = local_104 + 0xc;
      local_108 = local_108 + 1;
    } while (local_108 < param_1[4]);
  }
  local_108 = 0;
  if (0 < param_1[4]) {
    local_104 = 0;
    do {
      piVar6 = (int *)(param_1[3] + local_104);
      iVar5 = *param_1;
      local_e0 = *(float *)(*piVar6 * 0x10 + iVar5);
      iVar4 = *piVar6 * 0x10 + iVar5;
      local_dc = *(float *)(iVar4 + 4);
      local_d8 = *(float *)(iVar4 + 8);
      uStack_d4 = *(undefined4 *)(iVar4 + 0xc);
      local_d0 = *(float *)(piVar6[1] * 0x10 + iVar5);
      iVar4 = piVar6[1] * 0x10 + iVar5;
      local_cc = *(float *)(iVar4 + 4);
      local_c8 = *(float *)(iVar4 + 8);
      uStack_c4 = *(undefined4 *)(iVar4 + 0xc);
      local_c0 = *(float *)(piVar6[2] * 0x10 + iVar5);
      iVar5 = piVar6[2] * 0x10 + iVar5;
      local_bc = *(float *)(iVar5 + 4);
      local_b8 = *(float *)(iVar5 + 8);
      uStack_b4 = *(undefined4 *)(iVar5 + 0xc);
      fVar3 = (*(float *)(local_100 + local_108 * 4) * param_4) / local_f4;
      uStack_b0 = 0;
      uStack_ac = 0;
      fStack_94 = 0.0;
      fStack_98 = 0.0;
      fStack_9c = 0.0;
      fStack_a0 = 0.0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      FUN_00b61490(&local_e0,&local_d0,&local_c0,fVar3,param_2,&uStack_b0);
      uStack_40 = uStack_90;
      uStack_3c = uStack_8c;
      uStack_38 = uStack_88;
      uStack_34 = uStack_84;
      uStack_30 = uStack_80;
      uStack_2c = uStack_7c;
      uStack_28 = uStack_78;
      uStack_24 = uStack_74;
      uStack_20 = uStack_70;
      uStack_1c = uStack_6c;
      uStack_18 = uStack_68;
      uStack_14 = uStack_64;
      *pfVar7 = *pfVar7 + fVar3 * fStack_a0;
      *(float *)(param_5 + 0x14) = fStack_9c * fVar3 + *(float *)(param_5 + 0x14);
      *(float *)(param_5 + 0x18) = fStack_98 * fVar3 + *(float *)(param_5 + 0x18);
      *(float *)(param_5 + 0x1c) = fStack_94 * fVar3 + *(float *)(param_5 + 0x1c);
      local_f0 = fStack_a0;
      local_ec = fStack_9c;
      local_e8 = fStack_98;
      fStack_e4 = fStack_94;
      Physics_AddInertiaFromPoint(&local_f0,fVar3,&uStack_40);
      Mat12_AddAssign(&uStack_40);
      local_104 = local_104 + 0xc;
      local_108 = local_108 + 1;
    } while (local_108 < param_1[4]);
  }
  *(float *)(param_5 + 4) = param_4;
  fVar3 = 1.0 / param_4;
  *pfVar7 = fVar3 * *pfVar7;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) * fVar3;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) * fVar3;
  *(float *)(param_5 + 0x1c) = fVar3 * *(float *)(param_5 + 0x1c);
  Matrix_ApplyInertiaDelta(pfVar7,param_4,param_5 + 0x20);
  iVar5 = local_f8;
  if (-1 < local_f8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_100,iVar5 * 4,0x15);
  }
  return 0;
}



// 00b63610  FUN_00b63610

/* AI guess (low): Phys_ComputeStateFrame - large local-state computation, purpose unclear
   AI guess (low): Phys_ComputeStateFrame - Large local-state computation, purpose unclear */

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
  local_324 = 0;
  local_320 = 0;
  local_31c = 0;
  local_318 = 0;
  local_314 = 0;
  local_310 = 0;
  local_30c = 0;
  local_308 = 0;
  local_304 = 0;
  switch(param_1[3]) {
  case 2:
  case 10:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x1b:
    piVar3 = (int *)(**(code **)(*param_1 + 0x10))();
    iVar4 = (**(code **)(*piVar3 + 8))();
    if (iVar4 == -1) {
      return;
    }
    do {
      iVar5 = (**(code **)(*piVar3 + 0x14))(iVar4,auStack_210);
      if (iVar5 != 0) {
        FUN_00b63610(iVar5,param_2,param_3);
      }
      iVar4 = (**(code **)(*piVar3 + 0xc))(iVar4);
    } while (iVar4 != -1);
    return;
  case 3:
    Physics_ComputeSphereInertia(param_1[4],0x3f800000,&local_350);
    break;
  case 4:
    fVar8 = (float10)Getter_FloatAt0x14(0x3f800000,&local_350);
    FUN_00b62bd0(param_1 + 8,param_1 + 0xc,(float)fVar8);
    break;
  case 5:
    local_3b0 = param_1[8];
    local_3ac = param_1[9];
    local_3a8 = param_1[10];
    local_3a4 = param_1[0xb];
    local_3c0 = param_1[0xc];
    local_3bc = param_1[0xd];
    local_3b8 = param_1[0xe];
    local_3b4 = param_1[0xf];
    local_3d0 = param_1[0x10];
    local_3cc = param_1[0x11];
    local_3c8 = param_1[0x12];
    local_3c4 = param_1[0x13];
    FUN_00b61490(&local_3b0,&local_3c0,&local_3d0,0x3f800000,param_1[4],&local_350);
    break;
  case 6:
    local_3d0 = param_1[8];
    local_3cc = param_1[9];
    local_3c8 = param_1[10];
    local_3c4 = param_1[0xb];
    FUN_00b5ed30(&local_3d0,0x3f800000,&local_350);
    break;
  case 7:
    Collide_SegmentWithRadius(param_1 + 8,param_1 + 0xc,param_1[4],0x3f800000,&local_350);
    break;
  case 8:
  case 9:
    iVar5 = (**(code **)(*param_1 + 0x20))();
    piVar3 = TlsGetValue(DAT_0195b754);
    iVar4 = piVar3[8];
    iVar7 = (iVar5 + 1) * 0x10;
    uVar1 = iVar4 + iVar7;
    if ((uint)piVar3[0xb] < uVar1) {
      iVar4 = (**(code **)(*piVar3 + 0x14))(iVar7);
    }
    else {
      piVar3[8] = uVar1;
    }
    uVar2 = (**(code **)(*param_1 + 0x24))(iVar4);
    FUN_00b60e60(uVar2,0x10,iVar5,0x3f800000,&local_350);
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = iVar4;
    if (iVar4 == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(iVar4);
    }
    break;
  case 0xc:
    local_38c = 0;
    local_388 = 0;
    local_384 = 0;
    local_380 = 0;
    local_378 = 0;
    local_374 = 0;
    local_370 = 0;
    local_36c = 0;
    local_364 = 0;
    local_390 = 0x3f800000;
    local_37c = 0x3f800000;
    local_368 = 0x3f800000;
    local_360 = param_1[8];
    local_35c = param_1[9];
    local_358 = param_1[10];
    local_354 = param_1[0xb];
    FUN_00b3cf00(param_2,&local_390);
    FUN_00b63610(param_1[6],local_2e0,param_3);
    return;
  case 0xd:
    FUN_00b3cf00(param_2,param_1 + 8);
    FUN_00b63610(param_1[6],local_2e0,param_3);
    return;
  default:
    goto switchD_00b636b8_caseD_e;
  case 0x10:
    local_394 = 0;
    if (param_1[4] < 1) {
      return;
    }
    piVar3 = param_1 + 8;
    do {
      local_3e0 = *param_2;
      local_3dc = param_2[1];
      local_3d8 = param_2[2];
      local_3d4 = param_2[3];
      local_3b0 = param_2[4];
      local_3ac = param_2[5];
      local_3a8 = param_2[6];
      local_3a4 = param_2[7];
      local_3c0 = param_2[8];
      local_3bc = param_2[9];
      local_3b8 = param_2[10];
      local_3b4 = param_2[0xb];
      local_3d0 = param_2[0xc];
      local_3cc = param_2[0xd];
      local_3c8 = param_2[0xe];
      local_3c4 = param_2[0xf];
      local_390 = local_3e0;
      local_38c = local_3dc;
      local_388 = local_3d8;
      local_384 = local_3d4;
      local_380 = local_3b0;
      local_37c = local_3ac;
      local_378 = local_3a8;
      local_374 = local_3a4;
      local_370 = local_3c0;
      local_36c = local_3bc;
      local_368 = local_3b8;
      local_364 = local_3b4;
      local_360 = local_3d0;
      local_35c = local_3cc;
      local_358 = local_3c8;
      local_354 = local_3c4;
      Mat34_TransformPoint(&local_390,piVar3);
      hkSphereShape::ctor_dtor(piVar3[3]);
      FUN_00b63610(local_2f4,&local_390,param_3);
      local_394 = local_394 + 1;
      piVar3 = piVar3 + 4;
    } while (local_394 < param_1[4]);
    return;
  case 0x19:
    FUN_00b63610(param_1[6],param_2,param_3);
    return;
  case 0x1c:
    FUN_00b3cf00(param_2,param_1 + 0xc);
    FUN_00b63610(param_1[5],local_2e0,param_3);
    return;
  }
  if (local_350 == 0.0) {
switchD_00b636b8_caseD_e:
  }
  else {
    local_34c = local_34c * local_350;
    Mat3x4_ScaleAll(local_350);
    local_3e0 = 0;
    local_3dc = 0;
    local_3d8 = 0x80000000;
    Mat4_SetIdentity();
    Struct_CopyFromSource(param_3);
    if (local_3dc == (local_3d8 & 0x3fffffff)) {
      Buffer_GrowDoubleCopy(&local_3e0,0x90);
    }
    local_3dc = local_3dc + 1;
    Struct_CopyFromSource(auStack_2a0);
    Mat4_Copy(auStack_250);
    Mat4_SetIdentity();
    Struct_CopyFromSource(&local_350);
    Mat4_Copy(param_2);
    if (local_3dc == (local_3d8 & 0x3fffffff)) {
      Buffer_GrowDoubleCopy(&local_3e0,0x90);
    }
    local_3dc = local_3dc + 1;
    Struct_CopyFromSource(auStack_2a0);
    Mat4_Copy(auStack_250);
    Math_WeightedCentroidMatrix(&local_3e0,param_3);
    uVar1 = local_3d8;
    if (-1 < (int)local_3d8) {
      uVar6 = local_3d8 & 0x3fffffff;
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_3e0,(uVar6 + uVar1 * 8) * 0x10,0x15);
      return;
    }
  }
  return;
}



// 00b63d90  Calc_SubtreeBoundsRecursive

/* AI guess (low): Calc_SubtreeBoundsRecursive - recursive subtree bound computation over children
   AI name (med): Recursive subtree bound computation over children */

float10 Calc_SubtreeBoundsRecursive(int *param_1,int param_2,float param_3)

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
      fVar9 = (float10)Calc_SubtreeBoundsRecursive(param_1,iVar7,param_3);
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
      return (float10)local_a4;
    }
    param_3 = local_a4 * param_3;
    if (param_3 <= local_98) {
      fVar1 = param_3;
    }
    else {
      fVar1 = local_98;
    }
    if (fVar1 <= fStack_9c) {
      fVar1 = fStack_9c;
    }
    if (fStack_44 <= fVar1) {
      fStack_44 = fVar1;
    }
    if (fStack_30 <= fVar1) {
      fStack_30 = fVar1;
    }
    if (fStack_1c <= fVar1) {
      fStack_1c = fVar1;
    }
    Obj_CallVtbl18Member(&fStack_44);
    puVar6 = local_90;
    param_3 = param_3 + fStack_9c;
    if (unaff_ESI < param_3) {
      param_3 = unaff_ESI;
    }
    if (local_a4 < param_3) {
      local_a4 = param_3;
    }
    if (-1 < (int)local_90) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_98,(int)puVar6 * 4,0x15);
    }
    return (float10)local_a4;
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + iVar7 * 4);
  iVar8 = *(int *)(iVar3 + 0x14);
  if (iVar8 != param_2) goto LAB_00b63dd6;
  iVar8 = *(int *)(iVar3 + 0x18);
  goto LAB_00b63ddb;
LAB_00b63dd6:
  if (*(int *)(iVar3 + 0x18) == param_2) {
LAB_00b63ddb:
    if (iVar8 != 0) {
      param_1[1] = param_1[1] + -1;
      *(undefined4 *)(iVar2 + iVar7 * 4) = *(undefined4 *)(iVar2 + param_1[1] * 4);
      if (local_8c == (local_88 & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&local_90,4);
      }
      *(int *)(local_90 + local_8c * 4) = iVar3;
      local_8c = local_8c + 1;
    }
  }
  goto joined_r0x00b63dc0;
}



// 00b640a0  Sort_IndexArrayScratch

/* AI guess (low): Sort_IndexArrayScratch - Copies indices into scratch buffer and sorts
   AI name (med): Copies indices into scratch buffer and sorts */

void Sort_IndexArrayScratch(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
  Calc_SubtreeBoundsRecursive(&local_10,param_3,param_4);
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



// 00b641a0  FUN_00b641a0

/* AI guess (low): Calc_ScaledTransformUpdate - builds transform, scales by bound and updates
   AI guess (low): Calc_ScaledTransformUpdate - Builds transform, scales by bound, updates
   AI guess (low): Calc_ScaledTransformUpdate - builds transform, scales by bound, updates */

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
  local_9c = (param_2 / local_a0) * local_9c;
  Mat3x4_ScaleAll(param_2 / local_a0);
  *(float *)(param_3 + 0x90) = local_9c;
  *(undefined4 *)(param_3 + 0x80) = local_90;
  *(undefined4 *)(param_3 + 0x84) = local_8c;
  *(undefined4 *)(param_3 + 0x88) = local_88;
  *(undefined4 *)(param_3 + 0x8c) = local_84;
  *(undefined4 *)(param_3 + 0x50) = local_80;
  *(undefined4 *)(param_3 + 0x54) = local_7c;
  *(undefined4 *)(param_3 + 0x58) = local_78;
  *(undefined4 *)(param_3 + 0x5c) = local_74;
  *(undefined4 *)(param_3 + 0x60) = local_70;
  *(undefined4 *)(param_3 + 100) = local_6c;
  *(undefined4 *)(param_3 + 0x68) = local_68;
  *(undefined4 *)(param_3 + 0x6c) = local_64;
  *(undefined4 *)(param_3 + 0x70) = local_60;
  *(undefined4 *)(param_3 + 0x74) = local_5c;
  *(undefined4 *)(param_3 + 0x78) = local_58;
  *(undefined4 *)(param_3 + 0x7c) = local_54;
  return;
}



// 00b64350  FUN_00b64350

/* AI guess (low): Anim_BlendStepUpdate - resets blend state, applies step to pose
   AI guess (low): Anim_BlendStepUpdate - Resets blend state, applies step to pose */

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
  local_9c = (param_2 / local_a0) * local_9c;
  Mat3x4_ScaleAll(param_2 / local_a0);
  Struct_CopyFromSource(&local_a0);
  return;
}



// 00b64480  Struct_CopyFromSource

/* AI guess (low): Struct_CopyFromSource - copies 0x4c-byte struct from source
   AI name (med): Copies 0x4c-byte struct from source */

void Struct_CopyFromSource(undefined4 *param_1)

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



// 00b646c0  Mat4_SetIdentity

/* AI name (med): zeroes matrix fields and sets diagonal to one */

void Mat4_SetIdentity(void)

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
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x19] = 0x3f800000;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x23] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x20] = 0;
  return;
}



// 00b64750  Vec_PushBackInit

/* AI name (med): appends slot, calls init helpers on new entry */

void Vec_PushBackInit(int param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 4) == (*(uint *)(in_ECX + 8) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy();
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  Struct_CopyFromSource(param_1);
  Mat4_Copy(param_1 + 0x50);
  return;
}



// 00b647a0  Pool_AllocSlot90

/* AI name (med): allocates next 0x90-byte slot */

int Pool_AllocSlot90(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x90 + *in_ECX;
}



// 00b647e0  Class_DestroyMember4

/* AI guess (low): Class_DestroyMember4 - Calls member destroy helper FUN_00a4dc60
   AI name (med): Calls member destroy helper FUN_00a4dc60 */

void Class_DestroyMember4(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b64ac0  Buffer_FreeTaggedVec16

/* AI name (med): Frees buffer of 16-byte entries with tag 0x15 */

void Buffer_FreeTaggedVec16(void)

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



// 00b64bb0  Pool_AllocAligned16FromTls

/* AI name (med): allocates 16-aligned block from TLS heap pointer */

void Pool_AllocAligned16FromTls(uint param_1)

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
  uVar4 = param_1 * 4 + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// 00b64fc0  Havok_PrepareRagdollConstraint

/* Source: s.cpp
   AI name (high): prepares constraint anchors, logs unsupported type */

undefined4 Havok_PrepareRagdollConstraint(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_200 [512];
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar2 = (**(code **)(*piVar1 + 0xc))();
  switch(uVar2) {
  case 0:
    *param_2 = piVar1[8];
    param_2[1] = piVar1[9];
    param_2[2] = piVar1[10];
    param_2[3] = piVar1[0xb];
    *param_3 = piVar1[0xc];
    param_3[1] = piVar1[0xd];
    param_3[2] = piVar1[0xe];
    param_3[3] = piVar1[0xf];
    return 0;
  case 1:
  case 2:
  case 7:
    *param_2 = piVar1[0x14];
    param_2[1] = piVar1[0x15];
    param_2[2] = piVar1[0x16];
    param_2[3] = piVar1[0x17];
    *param_3 = piVar1[0x24];
    param_3[1] = piVar1[0x25];
    param_3[2] = piVar1[0x26];
    param_3[3] = piVar1[0x27];
    return 0;
  default:
    hkErrStream::ctor_dtor(auStack_200,0x200);
    Log_WriteStringOrNull("Unsupported type of constraint in prepareSystemForRagdoll()");
    (**(code **)(*DAT_0195b8f4 + 8))
              (1,0xabbabf3b,auStack_200,
               "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp"
               ,200);
    hkBaseObject::ctor_dtor();
    return 1;
  }
}



// 00b65100  Havok_GetConstraintMotorParams

/* Source: s.cpp
   AI name (high): Havok constraint motor query; no-motors error string */

undefined4
Havok_GetConstraintMotorParams(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_200 [512];
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 == 2) {
    *param_2 = param_1[0x2c];
    *param_3 = 0;
    *param_4 = 0;
    return 0;
  }
  if (iVar1 == 7) {
    iVar1 = Class_GetField0xE0();
    *param_2 = iVar1;
    uVar2 = Obj_GetField0xE8();
    *param_3 = uVar2;
    uVar2 = Obj_GetField0xE4();
    *param_4 = uVar2;
    return 0;
  }
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  hkErrStream::ctor_dtor(auStack_200,0x200);
  Log_WriteStringOrNull("This type of constraint does not have motors");
  (**(code **)(*DAT_0195b8f4 + 8))
            (1,0xabbae233,auStack_200,
             "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp"
             ,0xea);
  hkBaseObject::ctor_dtor();
  return 1;
}



// 00b65220  Havok::hk_00b65220

/* Source: s.cpp */

void Havok::hk_00b65220(undefined1 *param_1,int param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float local_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float local_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float local_240;
  float local_23c;
  float local_238;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 local_220 [16];
  undefined1 local_210 [524];
  
  iVar3 = Havok_PrepareRagdollConstraint(param_2,&local_240,local_220);
  if (iVar3 == 0) {
    if (1e-06 < local_238 * local_238 + local_23c * local_23c + local_240 * local_240) {
      hkErrStream::ctor_dtor(local_210,0x200);
      Log_WriteStringOrNull
                (
                "Pivot of child rigid body (A) is expected to be aligned with the constraint at setup time."
                );
      (**(code **)(*DAT_0195b8f4 + 8))
                (1,0xabba5dff,local_210,
                 "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp"
                 ,0x103);
      hkBaseObject::ctor_dtor();
    }
    iVar3 = *(int *)(param_2 + 0x18);
    iVar1 = *(int *)(param_2 + 0x14);
    Mat34_TransformPoint(iVar3 + 0xb0,local_220);
    Mat34_TransformPoint(iVar1 + 0xb0,&local_240);
    if (param_3 * param_3 <
        (fStack_248 - fStack_228) * (fStack_248 - fStack_228) +
        (local_250 - fStack_230) * (local_250 - fStack_230) +
        (fStack_24c - fStack_22c) * (fStack_24c - fStack_22c)) {
      fVar2 = 1.0 - param_4;
      local_260 = *(float *)(iVar3 + 0xe0) * param_4 + fVar2 * local_250;
      fStack_25c = *(float *)(iVar3 + 0xe4) * param_4 + fVar2 * fStack_24c;
      fStack_258 = *(float *)(iVar3 + 0xe8) * param_4 + fVar2 * fStack_248;
      fStack_254 = param_4 * *(float *)(iVar3 + 0xec) + fStack_244 * fVar2;
      hk_00ab3530(&local_260);
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar1 + 0xa0) + 0x3c))(iVar3 + 0x180);
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar1 + 0xa0) + 0x40))(iVar3 + 400);
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// 00b65860  hkCharacterState::vf03

void hkCharacterState::vf03(void)

{
  return;
}



// 00b65870  hkCharacterState::vf04

void hkCharacterState::vf04(void)

{
  return;
}



// 00b65880  hkCharacterContext::ctor_dtor

void hkCharacterContext::ctor_dtor(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_2;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  return;
}



// 00b658b0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = hkCharacterContext::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00b658f0  Get_Value0xC

/* AI guess (low): Get_Value0xC - returns field at +0xc
   AI name (med): Returns field at offset 0xc */

undefined4 Get_Value0xC(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// 00b65900  Havok::hk_00b65900

void Havok::hk_00b65900(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)hk_00b666f0(*(undefined4 *)(in_ECX + 0xc));
  (**(code **)(*piVar1 + 0x10))();
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  piVar1 = (int *)hk_00b666f0(param_1);
  (**(code **)(*piVar1 + 0xc))();
  return;
}



// 00b65950  Havok::hk_00b65950

void Havok::hk_00b65950(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int in_ECX;
  
  *param_2 = *(undefined4 *)(param_1 + 0x80);
  param_2[1] = *(undefined4 *)(param_1 + 0x84);
  param_2[2] = *(undefined4 *)(param_1 + 0x88);
  param_2[3] = *(undefined4 *)(param_1 + 0x8c);
  piVar1 = (int *)hk_00b666f0(*(undefined4 *)(in_ECX + 0xc));
  (**(code **)(*piVar1 + 0x14))();
  return;
}



// 00b659a0  hkCharacterContext::vf00

void hkCharacterContext::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 00b65a00  Havok::BadgerCharacterStateInAir::vf02

undefined4 Havok::BadgerCharacterStateInAir::vf02(void)

{
  return 2;
}



// 00b65a20  Havok::hk_00b65a20

void Havok::hk_00b65a20(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  return;
}



// 00b65a40  Havok::hk_00b65a40

void Havok::hk_00b65a40(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  return;
}



// 00b65a50  hkCharacterStateInAir::ctor_dtor

void hkCharacterStateInAir::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0x3d4ccccd;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[3] = 0x41200000;
  return;
}



// 00b65a80  hkCharacterStateInAir::vf05

void hkCharacterStateInAir::vf05(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  int in_ECX;
  undefined4 local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(char *)((int)param_2 + 0x31) != '\0') {
    Havok::hk_00b65900(0,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 0xc) == '\0') {
    local_90[0] = *(undefined4 *)(in_ECX + 8);
    local_80 = param_2[8];
    local_7c = param_2[9];
    local_78 = param_2[10];
    local_74 = param_2[0xb];
    local_70 = param_2[4];
    local_6c = param_2[5];
    local_68 = param_2[6];
    local_64 = param_2[7];
    local_60 = param_2[4];
    local_5c = param_2[5];
    local_58 = param_2[6];
    local_54 = param_2[7];
    local_50 = param_2[0x20];
    local_4c = param_2[0x21];
    local_48 = param_2[0x22];
    local_44 = param_2[0x23];
    local_40 = param_2[1] * *(float *)(in_ECX + 0xc);
    local_3c = *(float *)(in_ECX + 0xc) * *param_2;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0x42c80000;
    local_20 = param_2[0x14];
    local_1c = param_2[0x15];
    local_18 = param_2[0x16];
    local_14 = param_2[0x17];
    Havok::hk_00b68180(local_90,param_3);
    fVar1 = -(param_2[6] * param_3[2] + param_2[4] * *param_3 + param_2[5] * param_3[1]);
    *param_3 = *param_3 + fVar1 * param_2[4];
    param_3[1] = param_2[5] * fVar1 + param_3[1];
    param_3[2] = param_2[6] * fVar1 + param_3[2];
    param_3[3] = fVar1 * param_2[7] + param_3[3];
    fVar1 = param_2[6] * param_2[0x22] + param_2[4] * param_2[0x20] + param_2[5] * param_2[0x21];
    *param_3 = *param_3 + fVar1 * param_2[4];
    param_3[1] = param_2[5] * fVar1 + param_3[1];
    param_3[2] = param_2[6] * fVar1 + param_3[2];
    param_3[3] = fVar1 * param_2[7] + param_3[3];
    fVar1 = param_2[0x1a];
    *param_3 = fVar1 * param_2[0x24] + *param_3;
    param_3[1] = param_2[0x25] * fVar1 + param_3[1];
    param_3[2] = param_2[0x26] * fVar1 + param_3[2];
    param_3[3] = fVar1 * param_2[0x27] + param_3[3];
    return;
  }
  Havok::hk_00b65900(3,param_2,param_3);
  return;
}



// 00b65ca0  hkCharacterStateInAir::vf00

void hkCharacterStateInAir::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 00b65ce0  Havok::BadgerCharacterStateOnGround::vf02

undefined4 Havok::BadgerCharacterStateOnGround::vf02(void)

{
  return 0;
}



// 00b65d00  Havok::hk_00b65d00

void Havok::hk_00b65d00(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  return;
}



// 00b65d20  Havok::hk_00b65d20

void Havok::hk_00b65d20(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  return;
}



// 00b65d40  Havok::hk_00b65d40

void Havok::hk_00b65d40(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x10) = param_1;
  return;
}



// 00b65d70  hkCharacterStateOnGround::ctor_dtor

void hkCharacterStateOnGround::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0x3f800000;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[3] = 0x41200000;
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 4) = 1;
  *(undefined1 *)((int)in_ECX + 0x11) = 0;
  *(undefined1 *)((int)in_ECX + 0x12) = 0;
  return;
}



// 00b65da0  hkCharacterStateOnGround::vf05

void hkCharacterStateOnGround::vf05(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  float10 fVar9;
  undefined4 local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(char *)(param_2 + 2) != '\0') {
    Havok::hk_00b65900(1,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 0xc) != '\0') {
    Havok::hk_00b65900(3,param_2,param_3);
    return;
  }
  if (*(char *)((int)param_2 + 0x31) == '\0') {
    if (*(char *)(in_ECX + 0x10) != '\0') {
      fVar1 = param_2[6] * param_2[0x22] + param_2[4] * param_2[0x20] + param_2[5] * param_2[0x21];
      *param_3 = *param_3 - fVar1 * param_2[4];
      param_3[1] = param_3[1] - param_2[5] * fVar1;
      param_3[2] = param_3[2] - param_2[6] * fVar1;
      param_3[3] = param_3[3] - param_2[7] * fVar1;
    }
    Havok::hk_00b65900(2,param_2,param_3);
    return;
  }
  local_90[0] = *(undefined4 *)(in_ECX + 8);
  local_80 = param_2[8];
  local_7c = param_2[9];
  local_78 = param_2[10];
  local_74 = param_2[0xb];
  local_70 = param_2[4];
  local_6c = param_2[5];
  local_68 = param_2[6];
  local_64 = param_2[7];
  local_60 = param_2[0x10];
  local_5c = param_2[0x11];
  local_58 = param_2[0x12];
  local_54 = param_2[0x13];
  local_50 = param_2[0x20];
  local_4c = param_2[0x21];
  local_48 = param_2[0x22];
  local_44 = param_2[0x23];
  local_40 = param_2[1] * *(float *)(in_ECX + 0xc);
  local_3c = *param_2 * *(float *)(in_ECX + 0xc);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x42c80000;
  local_20 = param_2[0x14];
  local_1c = param_2[0x15];
  local_18 = param_2[0x16];
  local_14 = param_2[0x17];
  Havok::hk_00b68180(local_90,param_3);
  if (*(char *)(in_ECX + 0x11) != '\0') {
    fVar1 = (param_2[6] * param_2[0x26] + param_2[4] * param_2[0x24] + param_2[5] * param_2[0x25]) *
            param_2[0x1a];
    fVar2 = (param_2[6] * param_3[2] + *param_3 * param_2[4] + param_2[5] * param_3[1]) -
            (param_2[6] * param_2[0x22] + param_2[4] * param_2[0x20] + param_2[5] * param_2[0x21]);
    if ((param_2[6] * param_3[2] + param_2[4] * *param_3 + param_2[5] * param_3[1] < 0.0) &&
       (fVar2 < fVar1)) {
      fVar1 = fVar1 - fVar2;
      *param_3 = *param_3 + fVar1 * param_2[4];
      param_3[1] = param_2[5] * fVar1 + param_3[1];
      param_3[2] = param_2[6] * fVar1 + param_3[2];
      param_3[3] = fVar1 * param_2[7] + param_3[3];
    }
  }
  if (*(char *)(in_ECX + 0x12) == '\0') {
    *param_3 = *param_3 - param_2[0x14];
    param_3[1] = param_3[1] - param_2[0x15];
    param_3[2] = param_3[2] - param_2[0x16];
    param_3[3] = param_3[3] - param_2[0x17];
    if (0.001 < param_2[6] * param_3[2] + *param_3 * param_2[4] + param_2[5] * param_3[1]) {
      fVar9 = (float10)_CIsqrt();
      fVar1 = 1.0 / (float)fVar9;
      *param_3 = fVar1 * *param_3;
      param_3[1] = param_3[1] * fVar1;
      param_3[2] = param_3[2] * fVar1;
      param_3[3] = fVar1 * param_3[3];
      fVar5 = (float)fVar9 /
              (param_2[6] * param_2[0x12] + param_2[0x10] * param_2[4] + param_2[5] * param_2[0x11])
      ;
      fVar6 = param_2[0x11] * param_3[2] - param_2[0x12] * param_3[1];
      fVar7 = param_2[0x12] * *param_3 - param_3[2] * param_2[0x10];
      fVar8 = param_3[1] * param_2[0x10] - param_2[0x11] * *param_3;
      fVar1 = param_2[4];
      fVar2 = param_2[6];
      fVar3 = param_2[5];
      fVar4 = param_2[4];
      *param_3 = param_2[6] * fVar7 - fVar8 * param_2[5];
      *param_3 = fVar5 * *param_3;
      param_3[1] = (fVar8 * fVar1 - fVar6 * fVar2) * fVar5;
      param_3[2] = (fVar3 * fVar6 - fVar7 * fVar4) * fVar5;
      param_3[3] = fVar5 * 0.0;
    }
    *param_3 = param_2[0x14] + *param_3;
    param_3[1] = param_2[0x15] + param_3[1];
    param_3[2] = param_2[0x16] + param_3[2];
    param_3[3] = param_2[0x17] + param_3[3];
  }
  return;
}



// 00b66210  hkCharacterStateOnGround::vf00

void hkCharacterStateOnGround::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 00b66250  hkCharacterStateClimbing::vf02

undefined4 hkCharacterStateClimbing::vf02(void)

{
  return 3;
}



// 00b66260  hkCharacterStateClimbing::vf05

void hkCharacterStateClimbing::vf05(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float10 fVar2;
  undefined4 local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(char *)(param_2 + 0xc) == '\0') {
    Havok::hk_00b65900(2,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 2) == '\0') {
    local_90[0] = 0x3f800000;
    local_80 = param_2[8];
    local_7c = param_2[9];
    local_78 = param_2[10];
    local_74 = param_2[0xb];
    local_70 = param_2[0x10];
    local_6c = param_2[0x11];
    local_68 = param_2[0x12];
    local_64 = param_2[0x13];
    local_60 = param_2[0x10];
    local_5c = param_2[0x11];
    local_58 = param_2[0x12];
    local_54 = param_2[0x13];
    local_50 = param_2[0x20];
    local_4c = param_2[0x21];
    local_48 = param_2[0x22];
    local_44 = param_2[0x23];
    local_40 = param_2[1] * 10.0;
    local_3c = *param_2 * 10.0;
    local_38 = 0xbdcccccd;
    local_34 = 0;
    local_30 = 0x42c80000;
    local_20 = param_2[0x14];
    local_1c = param_2[0x15];
    local_18 = param_2[0x16];
    local_14 = param_2[0x17];
    Havok::hk_00b68180(local_90,param_3);
    return;
  }
  fVar2 = (float10)_CIsqrt();
  fVar1 = (float)fVar2;
  *param_3 = *param_3 + fVar1 * param_2[0x10];
  param_3[1] = param_2[0x11] * fVar1 + param_3[1];
  param_3[2] = param_2[0x12] * fVar1 + param_3[2];
  param_3[3] = fVar1 * param_2[0x13] + param_3[3];
  Havok::hk_00b65900(2,param_2,param_3);
  return;
}



// 00b66410  Havok::BadgerCharacterStateJumping::vf02

undefined4 Havok::BadgerCharacterStateJumping::vf02(void)

{
  return 1;
}



// 00b66420  hkCharacterStateJumping::vf05

void hkCharacterStateJumping::vf05(undefined4 param_1,int param_2,float *param_3)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    _CIsqrt();
    fVar2 = (float10)_CIsqrt();
    fVar1 = *(float *)(param_2 + 0x18) * (*(float *)(param_2 + 0x88) - *(float *)(param_2 + 0x58)) +
            *(float *)(param_2 + 0x10) * (*(float *)(param_2 + 0x80) - *(float *)(param_2 + 0x50)) +
            *(float *)(param_2 + 0x14) * (*(float *)(param_2 + 0x84) - *(float *)(param_2 + 0x54));
    if (fVar1 < (float)fVar2) {
      fVar1 = (float)fVar2 - fVar1;
      *param_3 = fVar1 * *(float *)(param_2 + 0x10) + *(float *)(param_2 + 0x80);
      param_3[1] = *(float *)(param_2 + 0x14) * fVar1 + *(float *)(param_2 + 0x84);
      param_3[2] = *(float *)(param_2 + 0x18) * fVar1 + *(float *)(param_2 + 0x88);
      param_3[3] = fVar1 * *(float *)(param_2 + 0x1c) + *(float *)(param_2 + 0x8c);
    }
  }
  if (*(int *)(in_ECX + 0xc) == 1) {
    Havok::hk_00b65900(2,param_2,param_3);
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    return;
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}



// 00b665a0  Havok::BadgerCharacterStateJumping::vf03

void Havok::BadgerCharacterStateJumping::vf03(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00b665b0  hkCharacterStateJumping::ctor_dtor

void hkCharacterStateJumping::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0x3fc00000;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  return;
}



// 00b665d0  hkCharacterStateJumping::vf00

void hkCharacterStateJumping::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 00b66610  hkCharacterStateManager::ctor_dtor

void hkCharacterStateManager::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  return;
}



// 00b66650  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int *piVar2;
  int iVar3;
  
  *in_ECX = hkCharacterStateManager::vftable;
  piVar2 = in_ECX + 2;
  iVar3 = 0xb;
  do {
    puVar1 = (undefined4 *)*piVar2;
    if (puVar1 != (undefined4 *)0x0) {
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *in_ECX = vftable;
  return;
}



// 00b666a0  Havok::hk_00b666a0

void Havok::hk_00b666a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 8 + param_2 * 4);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(in_ECX + 8 + param_2 * 4) = param_1;
  return;
}



// 00b666f0  Havok::hk_00b666f0

undefined4 Havok::hk_00b666f0(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8 + param_1 * 4);
}



// 00b66700  hkCharacterStateManager::vf00

void hkCharacterStateManager::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x32);
  }
  return;
}



// 00b66760  Wrap_Forward00a4d860

/* AI name (med): forwards to FUN_00a4d860 */

void Wrap_Forward00a4d860(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b667b0  Swap_Vec4

/* AI name (high): swaps four dwords between two buffers */

void Swap_Vec4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  return;
}



// 00b66930  FUN_00b66930

/* AI guess (low): Physics_ApplyContactPair - Computes contact data for two bodies
   AI guess (low): Physics_ApplyContactPair - computes contact data for two bodies */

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



// 00b669d0  FUN_00b669d0

/* AI guess (low): Physics_ComputeJointPair - computes joint transforms for two bodies
   AI guess (low): Physics_ComputeJointPair - Computes joint transforms for two bodies */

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



// 00b66aa0  Havok_BuildConstraintChain

/* Source: l.cpp
   AI name (high): Builds chain constraints, unsupported-type error */

undefined4 * Havok_BuildConstraintChain(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int *local_264;
  int *local_260;
  int *local_25c;
  int local_258;
  int *local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 local_220 [16];
  undefined1 local_210 [524];
  
  TlsGetValue(DAT_0195b754);
  iVar6 = Alloc_FreeSized(0x40,0x2a);
  *(undefined2 *)(iVar6 + 4) = 0x40;
  puVar7 = (undefined4 *)hkPoweredChainData::ctor_dtor();
  TlsGetValue(DAT_0195b754);
  iVar6 = Alloc_FreeSized(0x3c,0x2a);
  *(undefined2 *)(iVar6 + 4) = 0x3c;
  puVar8 = (undefined4 *)hkConstraintChainInstanceAction::ctor_dtor(puVar7);
  iVar6 = *(int *)*param_1;
  iVar9 = *(int *)(iVar6 + 0x14);
  if ((1 < param_1[1]) &&
     ((iVar1 = ((int *)*param_1)[1], iVar9 == *(int *)(iVar1 + 0x14) ||
      (iVar9 == *(int *)(iVar1 + 0x18))))) {
    iVar9 = *(int *)(iVar6 + 0x18);
  }
  Class_AppendPointerChecked(iVar9);
  local_258 = 0;
  if (0 < param_1[1]) {
    do {
      iVar6 = Havok_PrepareRagdollConstraint
                        (*(undefined4 *)(*param_1 + local_258 * 4),&local_240,&local_230);
      uVar5 = local_234;
      uVar4 = local_238;
      uVar3 = local_23c;
      uVar2 = local_240;
      if (iVar6 == 1) {
        hkErrStream::ctor_dtor(local_210,0x200);
        Log_WriteStringOrNull("Not supported types of constraints used to build a chain!");
        (**(code **)(*DAT_0195b8f4 + 8))
                  (1,0xabbad88d,local_210,
                   "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintChainUtil.cpp"
                   ,0xb7);
        hkBaseObject::ctor_dtor();
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)(1);
        }
        if ((*(short *)(puVar8 + 1) != 0) &&
           (*(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) + -1,
           *(short *)((int)puVar8 + 6) == 0)) {
          (**(code **)*puVar8)(1);
        }
        return (undefined4 *)0x0;
      }
      local_254 = (int *)(local_258 * 4 + *param_1);
      if (*(int *)(*local_254 + 0x14) != *(int *)(puVar8[0xb] + -4 + puVar8[0xc] * 4)) {
        local_250 = local_240;
        local_24c = local_23c;
        local_248 = local_238;
        local_244 = local_234;
        local_240 = local_230;
        local_23c = local_22c;
        local_238 = local_228;
        local_234 = local_224;
        local_230 = uVar2;
        local_22c = uVar3;
        local_228 = uVar4;
        local_224 = uVar5;
        if (*(int *)(*local_254 + 0x18) != *(int *)(puVar8[0xb] + -4 + puVar8[0xc] * 4)) {
          hkErrStream::ctor_dtor(local_210,0x200);
          Log_WriteStringOrNull
                    (
                    "Constraints are not ordered properly ! Two consecutive constraint share no common hkEntity."
                    );
          (**(code **)(*DAT_0195b8f4 + 8))
                    (1,0xabbad88d,local_210,
                     "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintChainUtil.cpp"
                     ,0xc2);
          goto LAB_00b66e11;
        }
      }
      Vec4_CrossAndDot(*(int *)(*local_254 + 0x14) + 0x120,*(int *)(*local_254 + 0x18) + 0x120);
      Havok_GetConstraintMotorParams
                (*(undefined4 *)(*local_254 + 0xc),&local_264,&local_260,&local_25c);
      if (local_264 == (int *)0x0) {
        hkErrStream::ctor_dtor(local_210,0x200);
        Log_WriteStringOrNull("No motors extracted from the original constraint.");
        (**(code **)(*DAT_0195b8f4 + 8))
                  (1,0xabba88d3,local_210,
                   "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintChainUtil.cpp"
                   ,0xcf);
LAB_00b66e11:
        hkBaseObject::ctor_dtor();
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)(1);
        }
        if ((*(short *)(puVar8 + 1) != 0) &&
           (*(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) + -1,
           *(short *)((int)puVar8 + 6) == 0)) {
          (**(code **)*puVar8)(1);
        }
        return (undefined4 *)0x0;
      }
      if (local_260 == (int *)0x0) {
        local_260 = local_264;
      }
      if (local_25c == (int *)0x0) {
        local_25c = local_264;
      }
      if (param_2 != '\0') {
        local_264 = (int *)(**(code **)(*local_264 + 8))();
        local_260 = (int *)(**(code **)(*local_260 + 8))();
        local_25c = (int *)(**(code **)(*local_25c + 8))();
      }
      Havok_PushContactRecord(&local_240,&local_230,local_220,local_264,local_260,local_25c);
      iVar6 = *(int *)(*(int *)(local_258 * 4 + *param_1) + 0x14);
      if (iVar6 == *(int *)(puVar8[0xb] + -4 + puVar8[0xc] * 4)) {
        *(undefined1 *)(puVar7[7] * 0x50 + -4 + puVar7[6]) = 1;
        iVar6 = *(int *)(*(int *)(local_258 * 4 + *param_1) + 0x18);
      }
      Class_AppendPointerChecked(iVar6);
      local_258 = local_258 + 1;
    } while (local_258 < param_1[1]);
  }
  if ((*(short *)(puVar7 + 1) != 0) &&
     (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
     *(short *)((int)puVar7 + 6) == 0)) {
    (**(code **)*puVar7)(1);
  }
  return puVar8;
}



// 00b66eb0  FUN_00b66eb0

/* AI guess (low): Obj_ProcessFour - Processes four arguments via helper
   AI guess (low): Phys_CollectPairsByKey - collects matching pairs into two arrays */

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



// 00b66f60  FUN_00b66f60

/* AI guess (low): Unk_DispatchSix - Calls six helpers
   AI guess (low): Unk_DispatchSix_00b66f60 - Calls six helpers
   AI guess (low): Phys_DispatchRagdollPair - ragdoll constraint dispatch via six helpers */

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
      Thunk_SetByteAndNotify_00b68050(*(undefined4 *)(param_1 + 0x18));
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
      Thunk_SetByteAndNotify_00b68050(*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
  }
  return 1;
}



// 00b67162  FUN_00b67162

/* WARNING: Removing unreachable block (ram,0x00b677e5) */
/* WARNING: Removing unreachable block (ram,0x00b67914) */
/* AI guess (low): Havok_BuildIndexedList - builds indexed list from stacked input, many params
   AI guess (low): Phys_BuildIndexedList - Builds indexed list from stacked input
   AI guess (low): Phys_BuildIndexedList - builds indexed list from stacked input */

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
      iVar6 = Hash_ProbeSlotIndex();
      if (param_5 < iVar6) {
        HashSet_Insert();
        uVar2 = *(undefined4 *)(iVar7 + 0x14);
        if (param_1 == (param_2 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy();
        }
        *(undefined4 *)(param_1 * 4) = uVar2;
        param_1 = param_1 + 1;
      }
      iVar6 = Hash_ProbeSlotIndex();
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
      iVar7 = iVar7 + 0x10;
    } while (iVar8 < (int)uVar4);
  }
  in_stack_000000d4 = &uStack000000e0;
  param_18 = &param_21;
  param_19 = 0;
  param_20 = 0x80000020;
  in_stack_000000d8 = 0;
  in_stack_000000dc = 0x80000020;
  param_12 = 0xffffffff;
  param_13 = 0xffffffff;
  iVar8 = Hash_ProbeSlotIndex();
  iVar8 = *(int *)(param_3 + 4 + (param_5 + iVar8) * 4);
  iVar7 = Hash_ProbeSlotIndex();
  iVar7 = *(int *)(param_3 + 4 + (param_5 + iVar7) * 4);
  iVar6 = iVar8 * 0x10;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x284) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x288) = 0xffffffff;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x28c) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x290) = 0;
  iVar6 = iVar7 * 0x10;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x284) = 1;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x288) = 0xffffffff;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x28c) = 0;
  *(undefined4 *)((int)register0x00000010 + iVar6 + 0x290) = 0;
  if (param_19 == (param_20 & 0x3fffffff)) {
    Buffer_GrowDoubleCopy();
  }
  *(int *)(param_18 + param_19 * 4) = iVar8;
  param_19 = param_19 + 1;
  if (in_stack_000000d8 == (in_stack_000000dc & 0x3fffffff)) {
    Buffer_GrowDoubleCopy();
  }
  *(int *)(in_stack_000000d4 + in_stack_000000d8 * 4) = iVar7;
  in_stack_000000d8 = in_stack_000000d8 + 1;
  param_10 = 0;
  in_stack_00000160 = &uStack0000016c;
  in_stack_00000164 = 0;
  uStack00000168 = -0x7fffffe0;
  in_stack_000001ec = (int)register0x00000010 + 0x1f8;
  in_stack_000001f0 = 0;
  in_stack_000001f4 = -0x7fffffe0;
  bVar3 = false;
  iVar8 = 0;
  do {
    (&param_12)[iVar8] = (&param_12)[iVar8] + 1;
    param_14 = 1 - iVar8;
    if ((int)(&param_19)[iVar8 * 0x23] <= (int)(&param_12)[iVar8]) {
      if (-1 < in_stack_000001f4) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock();
      }
      if (-1 < uStack00000168) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock();
      }
      iVar8 = 1;
      puVar10 = &uStack00000168;
      do {
        piVar1 = puVar10 + -0x23;
        puVar10 = puVar10 + -0x23;
        if (-1 < *piVar1) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock();
        }
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
      Tls_GetCurrentSlot();
      if (-1 < (int)param_2) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock();
      }
      return 1;
    }
    param_11 = *(int *)((int)(&param_18)[iVar8 * 0x23] + (&param_12)[iVar8] * 4);
    in_stack_00000164 = 0;
    in_stack_000001f0 = 0;
    FUN_00b66eb0();
    param_6 = 0;
    if (0 < in_stack_00000164) {
      do {
        if (bVar3) break;
        iVar7 = Hash_ProbeSlotIndex();
        iVar5 = param_14;
        iVar6 = param_11;
        iVar7 = *(int *)(param_3 + 4 + (param_5 + iVar7) * 4);
        iVar9 = iVar7 * 0x10;
        if (*(int *)((int)register0x00000010 + iVar9 + 0x284) != iVar8) {
          if (*(int *)((int)register0x00000010 + iVar9 + 0x284) == param_14) {
            (&param_8)[iVar8] = *(int *)((int)register0x00000010 + param_11 * 0x10 + 0x290) + 1;
            iVar9 = *(int *)((int)register0x00000010 + iVar7 * 0x10 + 0x290);
            (&param_15)[iVar8] = iVar6;
            iVar8 = in_stack_000001ec;
            (&param_8)[iVar5] = iVar9 + 1;
            (&param_15)[iVar5] = iVar7;
            param_10 = *(undefined4 *)(iVar8 + param_6 * 4);
            bVar3 = true;
            break;
          }
          if ((&param_19)[iVar8 * 0x23] == ((&param_20)[iVar8 * 0x23] & 0x3fffffff)) {
            Buffer_GrowDoubleCopy();
          }
          *(int *)((int)(&param_18)[iVar8 * 0x23] + (&param_19)[iVar8 * 0x23] * 4) = iVar7;
          (&param_19)[iVar8 * 0x23] = (&param_19)[iVar8 * 0x23] + 1;
          *(int *)((int)register0x00000010 + iVar9 + 0x284) = iVar8;
          *(undefined4 *)((int)register0x00000010 + iVar9 + 0x288) =
               *(undefined4 *)((int)(&param_18)[iVar8 * 0x23] + (&param_12)[iVar8] * 4);
          *(undefined4 *)((int)register0x00000010 + iVar9 + 0x28c) =
               *(undefined4 *)(in_stack_000001ec + param_6 * 4);
          *(int *)((int)register0x00000010 + iVar9 + 0x290) =
               *(int *)((int)register0x00000010 + param_11 * 0x10 + 0x290) + 1;
        }
        param_6 = param_6 + 1;
      } while (param_6 < in_stack_00000164);
    }
    iVar8 = param_14;
    if (bVar3) {
      iVar8 = param_9 + param_8;
      in_stack_00000694[1] = 0;
      if ((int)(in_stack_00000694[2] & 0x3fffffffU) < iVar8) {
        Buffer_ReallocWithCopy();
      }
      in_stack_00000694[1] = iVar8;
      in_stack_00000698[1] = 0;
      if ((int)(in_stack_00000698[2] & 0x3fffffffU) < iVar8) {
        Buffer_ReallocWithCopy();
      }
      iVar7 = param_8 + -1;
      in_stack_00000698[1] = iVar8;
      iVar8 = param_15;
      if (0 < iVar7) {
        do {
          *(undefined4 *)(*in_stack_00000694 + iVar7 * 4) = *(undefined4 *)(iVar8 * 4);
          *(undefined4 *)(*in_stack_00000698 + -4 + iVar7 * 4) =
               *(undefined4 *)((int)register0x00000010 + iVar8 * 0x10 + 0x28c);
          iVar8 = *(int *)((int)register0x00000010 + iVar8 * 0x10 + 0x288);
          iVar7 = iVar7 + -1;
        } while (0 < iVar7);
      }
      *(undefined4 *)*in_stack_00000694 = *(undefined4 *)(iVar8 * 4);
      iVar8 = param_8 * 4;
      *(undefined4 *)(iVar8 + -4 + *in_stack_00000698) = param_10;
      iVar7 = param_16;
      iVar6 = param_9;
      if (0 < param_9) {
        do {
          *(undefined4 *)(iVar8 + *in_stack_00000694) = *(undefined4 *)(iVar7 * 4);
          *(undefined4 *)(iVar8 + *in_stack_00000698) =
               *(undefined4 *)((int)register0x00000010 + iVar7 * 0x10 + 0x28c);
          iVar8 = iVar8 + 4;
          iVar6 = iVar6 + -1;
          iVar7 = *(int *)((int)register0x00000010 + iVar7 * 0x10 + 0x288);
        } while (iVar6 != 0);
      }
      in_stack_00000698[1] = in_stack_00000698[1] + -1;
      if (-1 < in_stack_000001f4) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock();
      }
      if (-1 < uStack00000168) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock();
      }
      iVar8 = 1;
      puVar10 = &uStack00000168;
      do {
        piVar1 = puVar10 + -0x23;
        puVar10 = puVar10 + -0x23;
        if (-1 < *piVar1) {
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock();
        }
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
      Tls_GetCurrentSlot();
      if (-1 < (int)param_2) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock();
      }
      return 0;
    }
  } while( true );
}



// 00b679e0  Obj_FreeTlsBlock16B

/* AI guess (low): Obj_FreeTlsBlock16B - TLS lookup then frees 16-byte blocks
   AI name (med): TLS lookup then frees 16-byte blocks */

void Obj_FreeTlsBlock16B(void)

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



// 00b67bd0  Dtor_FreeArray16B

/* AI name (med): Frees 16-byte element array buffer */

void Dtor_FreeArray16B(void)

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



// 00b67c00  Vector_SetSizeReserve

/* AI name (med): sets size, reserves if needed */

void Vector_SetSizeReserve(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    Buffer_ReallocWithCopy();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// 00b67c70  Vec_ShiftRecords0x20

/* AI name (med): Shifts 0x20-byte records within array (body truncated) */

void Vec_ShiftRecords0x20(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = param_3 + in_ECX[1];
  uVar1 = in_ECX[1] - param_1;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar5) {
    Buffer_ReallocWithCopy();
  }
  iVar6 = uVar1 - 1;
  iVar8 = *in_ECX + param_1 * 0x20;
  iVar7 = (param_1 + param_3) * 0x20 + *in_ECX;
  if (3 < (int)uVar1) {
    iVar2 = iVar6 * 0x20;
    uVar1 = uVar1 >> 2;
    iVar6 = iVar6 + uVar1 * -4;
    puVar3 = (undefined4 *)(iVar2 + -0xc + iVar7);
    puVar4 = (undefined4 *)(iVar2 + -4 + iVar8);
    do {
      puVar3[3] = puVar4[1];
      uVar1 = uVar1 - 1;
      puVar3[4] = puVar4[2];
      puVar3[5] = puVar4[3];
      puVar3[6] = puVar4[4];
      puVar3[7] = puVar4[5];
      puVar3[8] = puVar4[6];
      puVar3[9] = puVar4[7];
      puVar3[10] = puVar4[8];
      puVar3[-5] = puVar4[-7];
      puVar3[-4] = puVar4[-6];
      puVar3[-3] = puVar4[-5];
      puVar3[-2] = puVar4[-4];
      puVar3[-1] = puVar4[-3];
      *puVar3 = *(undefined4 *)((int)puVar3 + (iVar8 - iVar7));
      puVar3[1] = puVar4[-1];
      puVar3[2] = *puVar4;
      puVar3[-0xd] = puVar4[-0xf];
      puVar3[-0xc] = puVar4[-0xe];
      puVar3[-0xb] = puVar4[-0xd];
      puVar3[-10] = puVar4[-0xc];
      puVar3[-9] = puVar4[-0xb];
      puVar3[-8] = puVar4[-10];
      puVar3[-7] = puVar4[-9];
      puVar3[-6] = puVar4[-8];
      puVar3[-0x15] = puVar4[-0x17];
      puVar3[-0x14] = puVar4[-0x16];
      puVar3[-0x13] = puVar4[-0x15];
      puVar3[-0x12] = puVar4[-0x14];
      puVar3[-0x11] = puVar4[-0x13];
      puVar3[-0x10] = puVar4[-0x12];
      puVar3[-0xf] = puVar4[-0x11];
      puVar3[-0xe] = puVar4[-0x10];
      puVar3 = puVar3 + -0x20;
      puVar4 = puVar4 + -0x20;
    } while (uVar1 != 0);
  }
  if (-1 < iVar6) {
    puVar3 = (undefined4 *)(iVar6 * 0x20 + 0x14 + iVar7);
    puVar4 = (undefined4 *)(iVar6 * 0x20 + 0x1c + iVar8);
    do {
      iVar6 = iVar6 + -1;
      puVar3[-5] = puVar4[-7];
      puVar3[-4] = puVar4[-6];
      puVar3[-3] = puVar4[-5];
      puVar3[-2] = puVar4[-4];
      puVar3[-1] = puVar4[-3];
      *puVar3 = *(undefined4 *)((int)puVar3 + (iVar8 - iVar7));
      puVar3[1] = puVar4[-1];
      puVar3[2] = *puVar4;
      puVar3 = puVar3 + -8;
      puVar4 = puVar4 + -8;
    } while (-1 < iVar6);
  }
  iVar6 = param_3 - 1;
  iVar8 = *in_ECX + param_1 * 0x20;
  if (3 < (int)param_3) {
    iVar7 = iVar6 * 0x20;
    param_3 = param_3 >> 2;
    iVar6 = iVar6 + param_3 * -4;
    puVar3 = (undefined4 *)(iVar7 + -0xc + iVar8);
    puVar4 = (undefined4 *)(iVar7 + -4 + param_2);
    do {
      puVar3[3] = puVar4[1];
      param_3 = param_3 - 1;
      puVar3[4] = puVar4[2];
      puVar3[5] = puVar4[3];
      puVar3[6] = puVar4[4];
      puVar3[7] = puVar4[5];
      puVar3[8] = puVar4[6];
      puVar3[9] = puVar4[7];
      puVar3[10] = puVar4[8];
      puVar3[-5] = puVar4[-7];
      puVar3[-4] = puVar4[-6];
      puVar3[-3] = puVar4[-5];
      puVar3[-2] = puVar4[-4];
      puVar3[-1] = puVar4[-3];
      *puVar3 = *(undefined4 *)((param_2 - iVar8) + 0x80 + (int)(puVar3 + -0x20));
      puVar3[1] = puVar4[-1];
      puVar3[2] = *puVar4;
      puVar3[-0xd] = puVar4[-0xf];
      puVar3[-0xc] = puVar4[-0xe];
      puVar3[-0xb] = puVar4[-0xd];
      puVar3[-10] = puVar4[-0xc];
      puVar3[-9] = puVar4[-0xb];
      puVar3[-8] = puVar4[-10];
      puVar3[-7] = puVar4[-9];
      puVar3[-6] = puVar4[-8];
      puVar3[-0x15] = puVar4[-0x17];
      puVar3[-0x14] = puVar4[-0x16];
      puVar3[-0x13] = puVar4[-0x15];
      puVar3[-0x12] = puVar4[-0x14];
      puVar3[-0x11] = puVar4[-0x13];
      puVar3[-0x10] = puVar4[-0x12];
      puVar3[-0xf] = puVar4[-0x11];
      puVar3[-0xe] = puVar4[-0x10];
      puVar3 = puVar3 + -0x20;
      puVar4 = puVar4 + -0x20;
    } while (param_3 != 0);
  }
  if (iVar6 < 0) {
    in_ECX[1] = iVar5;
    return;
  }
  puVar3 = (undefined4 *)(iVar6 * 0x20 + 0x14 + iVar8);
  puVar4 = (undefined4 *)(iVar6 * 0x20 + 0x1c + param_2);
  do {
    iVar6 = iVar6 + -1;
    puVar3[-5] = puVar4[-7];
    puVar3[-4] = puVar4[-6];
    puVar3[-3] = puVar4[-5];
    puVar3[-2] = puVar4[-4];
    puVar3[-1] = puVar4[-3];
    *puVar3 = *(undefined4 *)((param_2 - iVar8) + 0x20 + (int)(puVar3 + -8));
    puVar3[1] = puVar4[-1];
    puVar3[2] = *puVar4;
    puVar3 = puVar3 + -8;
    puVar4 = puVar4 + -8;
  } while (-1 < iVar6);
  in_ECX[1] = iVar5;
  return;
}



// 00b68050  Thunk_SetByteAndNotify_00b68050

/* AI guess (low): Wrap_SetByteAndNotify - Calls helper with byte argument, then notifier
   AI name (med): Calls helper with byte argument, then notifier */

void Thunk_SetByteAndNotify_00b68050(undefined1 param_1)

{
  Vec_InsertShifted(0,&param_1,1);
  Refcount_IncrementIfFlagged();
  return;
}



// 00b68070  Obj_FreeStorage0x10

/* AI name (med): Frees storage of 0x10-byte element blocks */

void Obj_FreeStorage0x10(void)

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



// 00b68180  Havok::hk_00b68180

void Havok::hk_00b68180(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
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
  float fStack_14;
  
  fVar1 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  fVar2 = param_1[6] * param_1[8] - param_1[10] * param_1[4];
  fVar3 = param_1[9] * param_1[4] - param_1[5] * param_1[8];
  fVar4 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2;
  if (1.1920929e-07 <= fVar4) {
    if (fVar4 == 0.0) {
      local_64 = 0.0;
    }
    else {
      fVar5 = (float10)_CIsqrt();
      local_64 = 1.0 / (float)fVar5;
    }
    fStack_50 = fVar2 * local_64 * param_1[0xe] - local_64 * fVar3 * param_1[0xd];
    fStack_4c = local_64 * fVar3 * param_1[0xc] - local_64 * fVar1 * param_1[0xe];
    fStack_48 = local_64 * fVar1 * param_1[0xd] - param_1[0xc] * fVar2 * local_64;
    if (fStack_48 * fStack_48 + fStack_50 * fStack_50 + fStack_4c * fStack_4c == 0.0) {
      local_64 = 0.0;
    }
    else {
      fVar5 = (float10)_CIsqrt();
      local_64 = 1.0 / (float)fVar5;
    }
    fStack_50 = local_64 * fStack_50;
    fStack_4c = fStack_4c * local_64;
    fStack_48 = fStack_48 * local_64;
    fStack_44 = local_64 * 0.0;
    fVar1 = fStack_4c * param_1[0xe] - fStack_48 * param_1[0xd];
    fVar2 = fStack_48 * param_1[0xc] - fStack_50 * param_1[0xe];
    fVar3 = param_1[0xd] * fStack_50 - fStack_4c * param_1[0xc];
    if (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 == 0.0) {
      local_64 = 0.0;
    }
    else {
      fVar5 = (float10)_CIsqrt();
      local_64 = 1.0 / (float)fVar5;
    }
    fStack_30 = local_64 * fVar1;
    fStack_2c = fVar2 * local_64;
    fStack_28 = fVar3 * local_64;
    fStack_24 = local_64 * 0.0;
    fStack_34 = fStack_44;
    fStack_20 = param_1[0xc];
    fStack_1c = param_1[0xd];
    fStack_18 = param_1[0xe];
    fStack_14 = param_1[0xf];
    fStack_44 = param_1[0x13] - param_1[0x1f];
    fStack_40 = fStack_50;
    fStack_50 = param_1[0x10] - param_1[0x1c];
    fStack_3c = fStack_4c;
    fStack_4c = param_1[0x11] - param_1[0x1d];
    fStack_38 = fStack_48;
    fStack_48 = param_1[0x12] - param_1[0x1e];
    Vec3_CopyFloats(&fStack_40,&fStack_50);
    local_60 = param_1[0x14] - fStack_50;
    local_5c = param_1[0x15] - fStack_4c;
    local_58 = param_1[0x16] - fStack_48;
    fStack_54 = param_1[0x17] - fStack_44;
    fVar1 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
    if (param_1[0x18] * param_1[0x18] < fVar1 * *param_1) {
      fVar2 = 0.0;
      if (fVar1 != 0.0) {
        fVar5 = (float10)_CIsqrt();
        fVar2 = 1.0 / (float)fVar5;
      }
      fVar1 = param_1[0x18] / *param_1;
      local_60 = fVar1 * fVar2 * local_60;
      local_5c = fVar2 * local_5c * fVar1;
      local_58 = fVar2 * local_58 * fVar1;
      fStack_54 = fVar1 * fVar2 * fStack_54;
    }
    fVar1 = *param_1;
    fStack_50 = fVar1 * local_60 + fStack_50;
    fStack_4c = local_5c * fVar1 + fStack_4c;
    fStack_48 = local_58 * fVar1 + fStack_48;
    fStack_44 = fVar1 * fStack_54 + fStack_44;
    hk_00b3c1c0_dup(&fStack_40,&fStack_50);
    *param_2 = param_1[0x1c] + *param_2;
    param_2[1] = param_1[0x1d] + param_2[1];
    param_2[2] = param_1[0x1e] + param_2[2];
    param_2[3] = param_1[0x1f] + param_2[3];
    return;
  }
  return;
}



// 00b68650  hkVehicleRaycastWheelCollide::vf07

void hkVehicleRaycastWheelCollide::vf07(void)

{
  return;
}



// 00b686b0  hkRejectRayChassisListener::vf00

void hkRejectRayChassisListener::vf00(int param_1)

{
  int in_ECX;
  
  if (*(int *)(param_1 + 4) == *(int *)(in_ECX + 4)) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return;
}



// 00b686d0  hkRejectRayChassisListener::vf01

void hkRejectRayChassisListener::vf01(void)

{
  return;
}



// 00b68760  hkVehicleRaycastWheelCollide::vf03

void hkVehicleRaycastWheelCollide::vf03(int param_1)

{
  hkAabbPhantom *phVar1;
  int iVar2;
  int *in_ECX;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  (**(code **)(*in_ECX + 0x18))(param_1,&local_50);
  uStack_30 = local_50;
  uStack_2c = uStack_4c;
  uStack_28 = uStack_48;
  uStack_24 = uStack_44;
  uStack_20 = uStack_40;
  uStack_1c = uStack_3c;
  TlsGetValue(DAT_0195b754);
  phVar1 = (hkAabbPhantom *)Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)&phVar1->field_0x4 = 0xa0;
  iVar2 = hkAabbPhantom::ctor_dtor(phVar1,auStack_38,in_ECX[3]);
  in_ECX[4] = iVar2;
  in_ECX[8] = *(int *)(param_1 + 0x18) + 0x10;
  if (in_ECX == (int *)0xffffffec) {
    ::Vec_PushBackDword(0);
    return;
  }
  ::Vec_PushBackDword(in_ECX + 7);
  return;
}



// 00b68830  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkVehicleRaycastWheelCollide::vftable;
  if (in_ECX[4] != 0) {
    if ((*(short *)(in_ECX + 1) != 0) && (*(short *)(in_ECX[4] + 4) != 0)) {
      if (in_ECX == (undefined4 *)0xffffffec) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = in_ECX + 7;
      }
      PtrList_RemoveValue(puVar1);
    }
    Obj_DecrementRefAndRelease();
  }
  in_ECX[7] = hkRejectRayChassisListener::vftable;
  in_ECX[7] = hkPhantomOverlapListener::vftable;
  in_ECX[5] = vftable;
  *in_ECX = vftable;
  return;
}



// 00b68890  hkVehicleRaycastWheelCollide::vf06

void hkVehicleRaycastWheelCollide::vf06(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_1 + 0x48);
  if (*(float *)(iVar5 + 0x40) <= *(float *)(iVar5 + 0x30)) {
    fVar1 = *(float *)(iVar5 + 0x40);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x30);
  }
  *param_2 = fVar1;
  if (*(float *)(iVar5 + 0x44) <= *(float *)(iVar5 + 0x34)) {
    fVar1 = *(float *)(iVar5 + 0x44);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x34);
  }
  param_2[1] = fVar1;
  if (*(float *)(iVar5 + 0x48) <= *(float *)(iVar5 + 0x38)) {
    fVar1 = *(float *)(iVar5 + 0x48);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x38);
  }
  param_2[2] = fVar1;
  if (*(float *)(iVar5 + 0x4c) <= *(float *)(iVar5 + 0x3c)) {
    fVar1 = *(float *)(iVar5 + 0x4c);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x3c);
  }
  param_2[3] = fVar1;
  if (*(float *)(iVar5 + 0x30) <= *(float *)(iVar5 + 0x40)) {
    fVar1 = *(float *)(iVar5 + 0x40);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x30);
  }
  param_2[4] = fVar1;
  if (*(float *)(iVar5 + 0x34) <= *(float *)(iVar5 + 0x44)) {
    fVar1 = *(float *)(iVar5 + 0x44);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x34);
  }
  param_2[5] = fVar1;
  if (*(float *)(iVar5 + 0x38) <= *(float *)(iVar5 + 0x48)) {
    fVar1 = *(float *)(iVar5 + 0x48);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x38);
  }
  param_2[6] = fVar1;
  if (*(float *)(iVar5 + 0x3c) <= *(float *)(iVar5 + 0x4c)) {
    fVar1 = *(float *)(iVar5 + 0x4c);
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x3c);
  }
  iVar6 = *(int *)(param_1 + 0x1c);
  iVar8 = 1;
  param_2[7] = fVar1;
  if ('\x01' < *(char *)(iVar6 + 0x20)) {
    pfVar7 = (float *)(iVar5 + 0x108);
    do {
      if (pfVar7[-2] <= *param_2) {
        fVar1 = pfVar7[-2];
      }
      else {
        fVar1 = *param_2;
      }
      *param_2 = fVar1;
      if (pfVar7[-1] <= param_2[1]) {
        fVar2 = pfVar7[-1];
      }
      else {
        fVar2 = param_2[1];
      }
      param_2[1] = fVar2;
      if (*pfVar7 <= param_2[2]) {
        fVar3 = *pfVar7;
      }
      else {
        fVar3 = param_2[2];
      }
      param_2[2] = fVar3;
      if (pfVar7[1] <= param_2[3]) {
        fVar4 = pfVar7[1];
      }
      else {
        fVar4 = param_2[3];
      }
      param_2[3] = fVar4;
      if (pfVar7[-6] <= fVar1) {
        fVar1 = pfVar7[-6];
      }
      *param_2 = fVar1;
      if (pfVar7[-5] <= fVar2) {
        fVar2 = pfVar7[-5];
      }
      param_2[1] = fVar2;
      if (pfVar7[-4] <= fVar3) {
        fVar3 = pfVar7[-4];
      }
      param_2[2] = fVar3;
      if (pfVar7[-3] <= fVar4) {
        fVar4 = pfVar7[-3];
      }
      param_2[3] = fVar4;
      if (param_2[4] <= pfVar7[-2]) {
        fVar1 = pfVar7[-2];
      }
      else {
        fVar1 = param_2[4];
      }
      param_2[4] = fVar1;
      if (param_2[5] <= pfVar7[-1]) {
        fVar1 = pfVar7[-1];
      }
      else {
        fVar1 = param_2[5];
      }
      param_2[5] = fVar1;
      if (param_2[6] <= *pfVar7) {
        fVar1 = *pfVar7;
      }
      else {
        fVar1 = param_2[6];
      }
      param_2[6] = fVar1;
      if (param_2[7] <= pfVar7[1]) {
        fVar1 = pfVar7[1];
      }
      else {
        fVar1 = param_2[7];
      }
      param_2[7] = fVar1;
      if (param_2[4] <= pfVar7[-6]) {
        fVar1 = pfVar7[-6];
      }
      else {
        fVar1 = param_2[4];
      }
      param_2[4] = fVar1;
      if (param_2[5] <= pfVar7[-5]) {
        fVar1 = pfVar7[-5];
      }
      else {
        fVar1 = param_2[5];
      }
      param_2[5] = fVar1;
      if (param_2[6] <= pfVar7[-4]) {
        fVar1 = pfVar7[-4];
      }
      else {
        fVar1 = param_2[6];
      }
      param_2[6] = fVar1;
      if (param_2[7] <= pfVar7[-3]) {
        fVar1 = pfVar7[-3];
      }
      else {
        fVar1 = param_2[7];
      }
      iVar8 = iVar8 + 1;
      pfVar7 = pfVar7 + 0x30;
      param_2[7] = fVar1;
    } while (iVar8 < *(char *)(iVar6 + 0x20));
  }
  return;
}



// 00b68bf0  hkVehicleRaycastWheelCollide::vf08

void hkVehicleRaycastWheelCollide::vf08(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_1c;
  
  local_40 = *(undefined4 *)(param_1 + 0x30);
  local_3c = *(undefined4 *)(param_1 + 0x34);
  local_20 = 1;
  local_38 = *(undefined4 *)(param_1 + 0x38);
  local_34 = *(undefined4 *)(param_1 + 0x3c);
  local_30 = *(undefined4 *)(param_1 + 0x40);
  local_2c = *(undefined4 *)(param_1 + 0x44);
  local_28 = *(undefined4 *)(param_1 + 0x48);
  local_24 = *(undefined4 *)(param_1 + 0x4c);
  local_1c = *(undefined4 *)(in_ECX + 0xc);
  Havok::hk_00ac0db0(&local_40,param_3);
  return;
}



// 00b68c60  hkVehicleRaycastWheelCollide::vf09

void hkVehicleRaycastWheelCollide::vf09(undefined4 param_1)

{
  int *in_ECX;
  undefined1 auStack_38 [8];
  undefined1 local_30 [44];
  
  (**(code **)(*in_ECX + 0x18))(param_1,local_30);
  Setter_Copy8DwordsAndRefresh(auStack_38);
  return;
}



// 00b68ca0  hkVehicleRaycastWheelCollide::vf02

void hkVehicleRaycastWheelCollide::vf02(undefined4 param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *in_ECX;
  int iVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  uint uStack_d0;
  int *piStack_cc;
  int *local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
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
  undefined4 uStack_60;
  float afStack_54 [8];
  undefined4 uStack_34;
  int iStack_24;
  
  local_c8 = in_ECX;
  (**(code **)(*in_ECX + 0x24))(param_2);
  uStack_d0 = uStack_d0 & 0xffffff00;
  if ('\0' < *(char *)(*(int *)(param_2 + 0x1c) + 0x20)) {
    do {
      iVar5 = (int)(char)uStack_d0;
      fStack_64 = 1.0;
      iVar8 = iVar5 * 0xc0 + *(int *)(param_2 + 0x48);
      uStack_60 = 0xffffffff;
      afStack_54[0] = -NAN;
      uStack_34 = 0;
      iStack_24 = 0;
      pfVar7 = (float *)(iVar5 * 0x40 + param_3);
      (**(code **)(*piStack_cc + 0x20))(iVar8,param_2,&fStack_74);
      fVar2 = *(float *)(*(int *)(*(int *)(param_2 + 0x34) + 8) + 0x20 + iVar5 * 0x30);
      fVar3 = *(float *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x88) + iVar5 * 0x28);
      iVar5 = 0;
      if (iStack_24 == 0) {
        pfVar7[9] = 0.0;
        pfVar7[0xb] = fVar2;
        pfVar7[0xc] = 0.0;
        *pfVar7 = *(float *)(iVar8 + 0x40);
        pfVar7[1] = *(float *)(iVar8 + 0x44);
        pfVar7[2] = *(float *)(iVar8 + 0x48);
        pfVar7[3] = *(float *)(iVar8 + 0x4c);
        fStack_a4 = -*(float *)(iVar8 + 0x60);
        fStack_a0 = -*(float *)(iVar8 + 100);
        fStack_9c = -*(float *)(iVar8 + 0x68);
        pfVar7[4] = fStack_a4;
        pfVar7[5] = fStack_a0;
        pfVar7[6] = fStack_9c;
        pfVar7[8] = 0.0;
        fVar2 = 1.0;
      }
      else {
        pfVar7[4] = fStack_74;
        pfVar7[5] = fStack_70;
        pfVar7[6] = fStack_6c;
        do {
          pfVar1 = afStack_54 + iVar5;
          if (*pfVar1 == -NAN) break;
          iVar5 = iVar5 + 1;
          pfVar7[10] = *pfVar1;
        } while (iVar5 < 8);
        if (*(char *)(iStack_24 + 0x18) == '\x01') {
          fVar6 = (float)(*(char *)(iStack_24 + 0x10) + iStack_24);
        }
        else {
          fVar6 = 0.0;
        }
        pfVar7[9] = fVar6;
        fVar2 = (fVar2 + fVar3) * fStack_64;
        pfVar7[0xb] = fVar2 - fVar3;
        fStack_c4 = *(float *)(iVar8 + 0x60) * fVar2 + *(float *)(iVar8 + 0x30);
        fStack_c0 = *(float *)(iVar8 + 100) * fVar2 + *(float *)(iVar8 + 0x34);
        fStack_bc = *(float *)(iVar8 + 0x68) * fVar2 + *(float *)(iVar8 + 0x38);
        fStack_b8 = fVar2 * *(float *)(iVar8 + 0x6c) + *(float *)(iVar8 + 0x3c);
        *pfVar7 = fStack_c4;
        pfVar7[1] = fStack_c0;
        pfVar7[2] = fStack_bc;
        pfVar7[3] = fStack_b8;
        local_c8 = *(int **)((int)fVar6 + 0x5c);
        (**(code **)(*piStack_cc + 0x1c))(param_2,uStack_d0,&fStack_74,&local_c8);
        pfVar7[8] = (float)local_c8;
        fVar2 = *(float *)(iVar8 + 0x68) * pfVar7[6] +
                *(float *)(iVar8 + 0x60) * pfVar7[4] + *(float *)(iVar8 + 100) * pfVar7[5];
        Havok::hk_008c95e0(pfVar7,&fStack_94);
        Havok::hk_008c95e0(pfVar7,&fStack_84);
        fStack_b4 = fStack_94 - fStack_84;
        fStack_b0 = fStack_90 - fStack_80;
        fStack_ac = fStack_8c - fStack_7c;
        fVar3 = -*(float *)(*(int *)(param_2 + 0x1c) + 0x84);
        if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
          fVar2 = -1.0 / fVar2;
          pfVar7[0xc] = fVar2 * (pfVar7[6] * fStack_ac +
                                fStack_b4 * pfVar7[4] + pfVar7[5] * fStack_b0);
        }
        else {
          pfVar7[0xc] = 0.0;
          fVar2 = 1.0 / *(float *)(*(int *)(param_2 + 0x1c) + 0x84);
        }
      }
      pfVar7[0xd] = fVar2;
      cVar4 = (char)uStack_d0 + '\x01';
      uStack_d0 = CONCAT31(uStack_d0._1_3_,cVar4);
    } while (cVar4 < *(char *)(*(int *)(param_2 + 0x1c) + 0x20));
  }
  return;
}



// 00b68fe0  hkVehicleRaycastWheelCollide::vf05

undefined4 * hkVehicleRaycastWheelCollide::vf05(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  TlsGetValue(DAT_0195b754);
  puVar1 = (undefined4 *)Alloc_FreeSized(0x24,0xb);
  *(undefined2 *)(puVar1 + 1) = 0x24;
  *puVar1 = vftable;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *(undefined2 *)((int)puVar1 + 0x1a) = 1;
  puVar1[7] = hkPhantomOverlapListener::vftable;
  puVar1[5] = hkRejectRayChassisListener::vftable;
  puVar1[7] = hkRejectRayChassisListener::vftable;
  puVar3 = (undefined4 *)0x0;
  puVar1[8] = 0;
  puVar1[3] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[4] = 0;
  puVar1[4] = *(undefined4 *)*param_1;
  Refcount_IncrementIfFlagged();
  if (in_ECX == -0x14) {
    iVar2 = 0;
  }
  else {
    iVar2 = in_ECX + 0x1c;
  }
  PtrList_RemoveValue(iVar2);
  if (puVar1 + 5 != (undefined4 *)0x0) {
    puVar3 = puVar1 + 7;
  }
  ::Vec_PushBackDword(puVar3);
  return puVar1;
}



// 00b69080  hkVehicleRaycastWheelCollide::vf04

void hkVehicleRaycastWheelCollide::vf04(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x10);
  if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(param_1,4);
  }
  *(undefined4 *)(*param_1 + param_1[1] * 4) = uVar1;
  param_1[1] = param_1[1] + 1;
  return;
}



// 00b69100  hkRejectRayChassisListener::vf02

void hkRejectRayChassisListener::vf02(void)

{
  vf00();
  return;
}



// 00b691e0  hkRejectRayChassisListener::vf00

void hkRejectRayChassisListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = vftable;
  in_ECX[2] = hkPhantomOverlapListener::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b69260  hkVehicleRaycastWheelCollide::vf00

void hkVehicleRaycastWheelCollide::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xb);
  }
  return;
}



// 00b69290  hkVehicleWheelCollide::vf00

void hkVehicleWheelCollide::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b692f0  hkVehicleInstance::vf09

float10 hkVehicleInstance::vf09(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0xb8);
}



// 00b69300  hkVehicleInstance::vf04

void hkVehicleInstance::vf04(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00b69308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x3c) + 0x10))();
  return;
}



// 00b69310  Havok::hk_00b69310

void Havok::hk_00b69310(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x3f800000;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[7] = 0x3f800000;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[10] = 0xffffffff;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0x3f800000;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  return;
}



// 00b69440  hkVehicleInstance::vf0C

void hkVehicleInstance::vf0C(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 1;
  param_2[1] = 1;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  return;
}



// 00b694b0  Havok::hk_00b694b0

void Havok::hk_00b694b0(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = 0;
  if ('\0' < *(char *)(*(int *)(in_ECX + 0x1c) + 0x20)) {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x34) + 8);
    local_10 = 0;
    local_4 = 0;
    local_c = 0;
    do {
      iVar4 = *(int *)(in_ECX + 0x48) + local_c;
      hk_00b3c1c0_dup(param_1,local_10 + 0x10 + iVar3);
      Mat34_TransformPoint(param_1,*(int *)(*(int *)(in_ECX + 0x34) + 8) + local_10);
      iVar3 = *(int *)(*(int *)(in_ECX + 0x34) + 8);
      fVar2 = *(float *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x88) + local_4) +
              *(float *)(local_10 + 0x20 + iVar3);
      local_c = local_c + 0xc0;
      local_10 = local_10 + 0x30;
      local_4 = local_4 + 0x28;
      local_8 = local_8 + 1;
      iVar1 = *(int *)(in_ECX + 0x1c);
      *(float *)(iVar4 + 0x40) = *(float *)(iVar4 + 0x30) + fVar2 * *(float *)(iVar4 + 0x60);
      *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 100) * fVar2 + *(float *)(iVar4 + 0x34);
      *(float *)(iVar4 + 0x48) = *(float *)(iVar4 + 0x68) * fVar2 + *(float *)(iVar4 + 0x38);
      *(float *)(iVar4 + 0x4c) = fVar2 * *(float *)(iVar4 + 0x6c) + *(float *)(iVar4 + 0x3c);
    } while (local_8 < *(char *)(iVar1 + 0x20));
  }
  return;
}



// 00b695b0  hkVehicleInstance::vf0A

float10 hkVehicleInstance::vf0A(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  fVar2 = (float10)_CIsqrt(*(float *)(iVar1 + 0x188) * *(float *)(iVar1 + 0x188) +
                           *(float *)(iVar1 + 0x180) * *(float *)(iVar1 + 0x180) +
                           *(float *)(iVar1 + 0x184) * *(float *)(iVar1 + 0x184));
  return (float10)(((float)fVar2 / 1000.0) * 3600.0);
}



// 00b69600  hkVehicleInstance::vf0B

float10 hkVehicleInstance::vf0B(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  fVar2 = (float10)_CIsqrt(*(float *)(iVar1 + 0x188) * *(float *)(iVar1 + 0x188) +
                           *(float *)(iVar1 + 0x180) * *(float *)(iVar1 + 0x180) +
                           *(float *)(iVar1 + 0x184) * *(float *)(iVar1 + 0x184));
  return (float10)(((float)fVar2 / 1609.3) * 3600.0);
}



// 00b69650  hkVehicleInstance::ctor_dtor

void hkVehicleInstance::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  hkUnaryAction::ctor_dtor(param_1,0);
  *in_ECX = vftable;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0x80000000;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0x80000000;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0x80000000;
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
  in_ECX[0x27] = 0;
  return;
}



// 00b69720  hkVehicleInstance::ctor_dtor

void hkVehicleInstance::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[7];
  *in_ECX = vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[8];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[9];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[10];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0xb];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0xc];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0xd];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0xe];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0xf];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x11];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x27];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x10];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  iVar2 = in_ECX[0x32];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x30],iVar2 * 4,0x15);
  }
  uVar3 = in_ECX[0x2a];
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x28],uVar3 & 0x3fffffff,0x15);
  }
  uVar3 = in_ECX[0x14];
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x12],(uVar3 & 0x3fffffff) * 0xc0,0x15);
  }
  hkBaseObject::ctor_dtor();
  return;
}



// 00b69940  hkVehicleInstance::vf07

void hkVehicleInstance::vf07(void)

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
  int iVar14;
  int in_ECX;
  int iVar15;
  float10 fVar16;
  float afStack_40 [6];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if ((char)(*(int **)(in_ECX + 0x1c))[0x60] == '\0') {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 8))
              (*(int *)(in_ECX + 0x34) + 8,*(undefined4 *)(in_ECX + 0x18));
  }
  iVar15 = *(int *)(in_ECX + 0x1c);
  fVar1 = *(float *)(iVar15 + 0x30);
  fVar2 = *(float *)(iVar15 + 0x34);
  fVar3 = *(float *)(iVar15 + 0x38);
  fVar4 = *(float *)(iVar15 + 0x40);
  fVar5 = *(float *)(iVar15 + 0x44);
  fVar6 = *(float *)(iVar15 + 0x48);
  fVar7 = *(float *)(iVar15 + 0x50);
  fVar8 = *(float *)(iVar15 + 0x54);
  fVar9 = *(float *)(iVar15 + 0x58);
  fVar10 = *(float *)(iVar15 + 0x74);
  fVar11 = *(float *)(iVar15 + 0x78);
  fVar12 = *(float *)(iVar15 + 0x7c);
  fVar16 = (float10)Math_ReciprocalOrZero();
  fStack_18 = (float)fVar16;
  afStack_40[0] = fStack_18 * (fVar12 * ABS(fVar7) + fVar11 * ABS(fVar4) + fVar10 * ABS(fVar1));
  afStack_40[5] = (ABS(fVar8) * fVar12 + ABS(fVar5) * fVar11 + ABS(fVar2) * fVar10) * fStack_18;
  fStack_18 = fStack_18 * (fVar12 * ABS(fVar9) + fVar11 * ABS(fVar6) + fVar10 * ABS(fVar3));
  afStack_40[1] = 0.0;
  afStack_40[2] = 0.0;
  afStack_40[3] = 0.0;
  afStack_40[4] = 0.0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  fVar16 = (float10)Math_ReciprocalOrZero();
  Havok::hk_00ab2710((float)fVar16);
  Obj_CallVtbl18Member(afStack_40);
  iVar15 = (int)*(char *)(*(int *)(in_ECX + 0x1c) + 0x20);
  uVar13 = *(uint *)(in_ECX + 0x50) & 0x3fffffff;
  if ((int)uVar13 < iVar15) {
    iVar14 = uVar13 * 2;
    if (iVar14 <= iVar15) {
      iVar14 = iVar15;
    }
    Buffer_ReallocWithCopy(in_ECX + 0x48,iVar14,0xc0);
  }
  *(int *)(in_ECX + 0x4c) = iVar15;
  iVar15 = 0;
  if (0 < *(int *)(in_ECX + 0x4c)) {
    do {
      Havok::hk_00b69310();
      iVar15 = iVar15 + 1;
    } while (iVar15 < *(int *)(in_ECX + 0x4c));
  }
  iVar15 = (int)*(char *)(*(int *)(in_ECX + 0x1c) + 0x20);
  uVar13 = *(uint *)(in_ECX + 0xa8) & 0x3fffffff;
  if ((int)uVar13 < iVar15) {
    iVar14 = uVar13 * 2;
    if (iVar14 <= iVar15) {
      iVar14 = iVar15;
    }
    Buffer_ReallocWithCopy((int *)(in_ECX + 0xa0),iVar14,1);
  }
  iVar14 = 0;
  *(int *)(in_ECX + 0xa4) = iVar15;
  if (0 < *(int *)(in_ECX + 0xa4)) {
    do {
      *(undefined1 *)(iVar14 + *(int *)(in_ECX + 0xa0)) = 0;
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(in_ECX + 0xa4));
  }
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  iVar15 = (int)*(char *)(*(int *)(in_ECX + 0x1c) + 0x20);
  uVar13 = *(uint *)(in_ECX + 200) & 0x3fffffff;
  if ((int)uVar13 < iVar15) {
    iVar14 = uVar13 * 2;
    if (iVar14 <= iVar15) {
      iVar14 = iVar15;
    }
    Buffer_ReallocWithCopy((int *)(in_ECX + 0xc0),iVar14,4);
  }
  iVar14 = 0;
  *(int *)(in_ECX + 0xc4) = iVar15;
  if (0 < *(int *)(in_ECX + 0xc4)) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0xc0) + iVar14 * 4) = 0;
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(in_ECX + 0xc4));
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined1 *)(in_ECX + 0xcc) = 0;
  *(undefined1 *)(in_ECX + 0xcd) = 0;
  *(undefined1 *)(in_ECX + 0xce) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  (**(code **)(**(int **)(in_ECX + 0x3c) + 0xc))();
  *(undefined1 *)(*(int *)(in_ECX + 0x3c) + 8) = 1;
  return;
}



// 00b69c80  hkVehicleInstance::vf08

void hkVehicleInstance::vf08(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  float local_40;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  iVar5 = param_3 * 0xc0 + *(int *)(in_ECX + 0x48);
  Quat_FromAxisAngle(iVar5 + 0x70,-*(float *)(iVar5 + 0xa4));
  Quat_Multiply(param_1 + 0x120,iVar5 + 0x90);
  Quat_Multiply(local_20,local_30);
  local_40 = *(float *)(iVar5 + 0x50);
  if (local_40 < 0.0) {
    local_40 = 0.0;
  }
  pfVar4 = (float *)(param_3 * 0x30 + *(int *)(param_2 + 8));
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  *param_4 = fVar1 * *(float *)(param_1 + 0xb0) + fVar2 * *(float *)(param_1 + 0xc0) +
             fVar3 * *(float *)(param_1 + 0xd0) + *(float *)(param_1 + 0xe0);
  param_4[1] = *(float *)(param_1 + 0xd4) * fVar3 +
               *(float *)(param_1 + 0xb4) * fVar1 + *(float *)(param_1 + 0xc4) * fVar2 +
               *(float *)(param_1 + 0xe4);
  param_4[2] = fVar1 * *(float *)(param_1 + 0xb8) + *(float *)(param_1 + 200) * fVar2 +
               *(float *)(param_1 + 0xd8) * fVar3 + *(float *)(param_1 + 0xe8);
  param_4[3] = 0.0;
  *param_4 = *param_4 + local_40 * *(float *)(iVar5 + 0x60);
  param_4[1] = *(float *)(iVar5 + 100) * local_40 + param_4[1];
  param_4[2] = *(float *)(iVar5 + 0x68) * local_40 + param_4[2];
  param_4[3] = local_40 * *(float *)(iVar5 + 0x6c) + param_4[3];
  return;
}



// 00b69df0  hkVehicleInstance::vf01

void hkVehicleInstance::vf01(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 4))("Vehicle",2);
  if (-1 < (int)*(uint *)(in_ECX + 0x50)) {
    (**(code **)(*param_1 + 8))
              ("WheelInfo",2,*(undefined4 *)(in_ECX + 0x48),*(int *)(in_ECX + 0x4c) * 0xc0,
               (*(uint *)(in_ECX + 0x50) & 0x3fffffff) * 0xc0);
  }
  if (-1 < *(int *)(in_ECX + 200)) {
    (**(code **)(*param_1 + 8))
              ("WheelInfo",2,*(undefined4 *)(in_ECX + 0xc0),*(int *)(in_ECX + 0xc4) * 4,
               *(int *)(in_ECX + 200) * 4);
  }
  if (-1 < (int)*(uint *)(in_ECX + 0xa8)) {
    (**(code **)(*param_1 + 8))
              ("WheelInfo",2,*(undefined4 *)(in_ECX + 0xa0),*(undefined4 *)(in_ECX + 0xa4),
               *(uint *)(in_ECX + 0xa8) & 0x3fffffff);
  }
  (**(code **)(*param_1 + 0xc))(&DAT_00fedfcc,1,*(undefined4 *)(in_ECX + 0x1c));
  (**(code **)(*param_1 + 0xc))("DriverInput",1,*(undefined4 *)(in_ECX + 0x20));
  (**(code **)(*param_1 + 0xc))("Steering",1,*(undefined4 *)(in_ECX + 0x24));
  (**(code **)(*param_1 + 0xc))("Engine",1,*(undefined4 *)(in_ECX + 0x28));
  (**(code **)(*param_1 + 0xc))("Transmission",1,*(undefined4 *)(in_ECX + 0x2c));
  (**(code **)(*param_1 + 0xc))("Brake",1,*(undefined4 *)(in_ECX + 0x30));
  (**(code **)(*param_1 + 0xc))("Suspension",1,*(undefined4 *)(in_ECX + 0x34));
  (**(code **)(*param_1 + 0xc))("Aerodynamics",1,*(undefined4 *)(in_ECX + 0x38));
  if (*(int *)(in_ECX + 0x40) != 0) {
    (**(code **)(*param_1 + 0xc))("Tyremarks",1,*(int *)(in_ECX + 0x40));
  }
  (**(code **)(*param_1 + 0xc))("VelDamper",1,*(undefined4 *)(in_ECX + 0x44));
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00b69fb0  hkVehicleInstance::vf02

void hkVehicleInstance::vf02(int param_1)

{
  float *pfVar1;
  undefined1 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [8];
  int iVar7;
  undefined8 uVar8;
  int *piVar9;
  double dVar10;
  double dVar11;
  ulonglong uVar12;
  LPVOID pvVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *in_ECX;
  undefined4 *puVar17;
  char cVar18;
  float unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iVar19;
  int iVar20;
  float *pfVar21;
  float10 fVar22;
  float afStackY_3340 [2889];
  float fVar23;
  float fStack_5f4;
  float *pfStack_5f0;
  undefined8 *puStack_5ec;
  undefined1 **ppuStack_5e8;
  float fStack_5e4;
  undefined1 *puStack_5e0;
  float *pfStack_5dc;
  int **ppiStack_5d8;
  int *piStack_5d4;
  int **ppiStack_5d0;
  int *piStack_5cc;
  int *piStack_5c8;
  int *piStack_5c4;
  undefined1 *puStack_5c0;
  int **ppiStack_5bc;
  float fStack_5b8;
  float fStack_5b4;
  int iStack_5ac;
  int *piStack_5a8;
  int *piStack_5a4;
  int *piStack_5a0;
  int *piStack_59c;
  undefined8 uStack_598;
  float *pfStack_590;
  float local_58c;
  int *piStack_588;
  undefined8 uStack_574;
  float fStack_56c;
  undefined8 uStack_568;
  float fStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  int iStack_554;
  undefined4 uStack_550;
  float fStack_54c;
  undefined8 local_548;
  float fStack_540;
  int iStack_538;
  float fStack_534;
  int iStack_530;
  float fStack_52c;
  float fStack_528;
  float fStack_524;
  int iStack_51c;
  undefined4 uStack_518;
  int iStack_514;
  float fStack_510;
  float fStack_50c;
  undefined8 uStack_508;
  int *piStack_500;
  int *piStack_4fc;
  undefined1 auStack_4f8 [8];
  int local_4f0;
  float local_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4e0;
  undefined8 uStack_4dc;
  uint uStack_4d4;
  undefined4 uStack_4d0;
  undefined1 auStack_4cc [4];
  float fStack_4c8;
  float fStack_4c4;
  undefined4 uStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  undefined4 uStack_4b4;
  int iStack_4b0;
  undefined1 auStack_4ac [20];
  int aiStack_498 [3];
  undefined1 *puStack_48c;
  int iStack_488;
  undefined4 uStack_484;
  undefined1 auStack_480 [4];
  undefined1 auStack_47c [13];
  undefined1 uStack_46f;
  float fStack_46c;
  undefined1 auStack_468 [9];
  undefined1 uStack_45f;
  float afStack_458 [60];
  float afStack_368 [6];
  float afStack_350 [4];
  float afStack_340 [2];
  float fStack_338;
  float fStack_334;
  char acStack_318 [112];
  undefined4 uStack_2a8;
  undefined1 auStack_298 [12];
  undefined1 auStack_28c [20];
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_248 [64];
  float fStack_208;
  float fStack_204;
  undefined1 *puStack_200;
  float fStack_1fc;
  undefined1 auStack_198 [16];
  float afStack_188 [97];
  
  local_548._4_4_ = *(float *)(param_1 + 8);
  _piStack_588 = (double)CONCAT44(DAT_0195b8f8,0xb69fda);
  pvVar13 = TlsGetValue(DAT_0195b8f8);
  puVar15 = *(undefined4 **)((int)pvVar13 + 4);
  if (puVar15 < *(undefined4 **)((int)pvVar13 + 0xc)) {
    *puVar15 = "TtVehicle";
    uVar8 = rdtsc();
    local_548._0_4_ = (float)uVar8;
    puVar15[1] = (float)local_548;
    *(undefined4 **)((int)pvVar13 + 4) = puVar15 + 3;
  }
  local_4f0 = in_ECX[6] + 0xb0;
  _piStack_588 = (double)CONCAT44(local_4f0,0xb6a014);
  Havok::hk_00b694b0();
  cVar18 = *(char *)(in_ECX[7] + 0x20);
  _piStack_588 = (double)CONCAT44(DAT_0195b754,0xb6a024);
  piVar14 = TlsGetValue(DAT_0195b754);
  local_4ec = (float)piVar14[8];
  iVar19 = cVar18 * 0x40 + 0x10;
  uVar16 = (int)local_4ec + iVar19;
  if ((uint)piVar14[0xb] < uVar16) {
    _piStack_588 = (double)CONCAT44(iVar19,0xb6a050);
    local_4ec = (float)(**(code **)(*piVar14 + 0x14))();
  }
  else {
    piVar14[8] = uVar16;
  }
  fVar23 = local_4ec;
  _piStack_588 = (double)CONCAT44(local_4ec,in_ECX);
  local_58c = local_548._4_4_;
  pfStack_590 = (float *)0xb6a06d;
  (**(code **)(*(int *)in_ECX[0xf] + 8))();
  iVar19 = 0;
  if (0 < in_ECX[0x13]) {
    puVar15 = (undefined4 *)((int)fVar23 + 0x18);
    iVar20 = 0;
    do {
      *(undefined4 *)(iVar20 + 0x50 + in_ECX[0x12]) = puVar15[5];
      puVar17 = (undefined4 *)(in_ECX[0x12] + iVar20);
      *puVar17 = puVar15[-6];
      iVar19 = iVar19 + 1;
      puVar17[1] = puVar15[-5];
      puVar17[2] = puVar15[-4];
      puVar17[3] = puVar15[-3];
      puVar17[4] = puVar15[-2];
      puVar17[5] = puVar15[-1];
      puVar17[6] = *puVar15;
      puVar17[7] = puVar15[1];
      *(undefined4 *)(iVar20 + 0x20 + in_ECX[0x12]) = puVar15[2];
      *(undefined4 *)(iVar20 + 0x24 + in_ECX[0x12]) = puVar15[3];
      *(undefined4 *)(iVar20 + 0x28 + in_ECX[0x12]) = puVar15[4];
      puVar15 = puVar15 + 0x10;
      iVar20 = iVar20 + 0xc0;
    } while (iVar19 < in_ECX[0x13]);
  }
  iVar19 = 0;
  if ('\0' < *(char *)(in_ECX[7] + 0x20)) {
    iStack_530 = 0;
    iStack_554 = 0;
    do {
      pfVar21 = (float *)(*(int *)(in_ECX[0xd] + 8) + 0x10 + iStack_530);
      fVar23 = *(float *)(in_ECX[0x30] + iVar19 * 4) * 0.5;
      iVar20 = in_ECX[0x12] + iStack_554;
      fStack_56c = *pfVar21 * fVar23;
      fVar3 = pfVar21[1] * fVar23;
      fVar23 = fVar23 * pfVar21[2];
      uStack_568 = (double)CONCAT44(fVar23,fVar3);
      uStack_574 = (double)fStack_56c;
      unique0x0000aa00 = (double)fVar3;
      uStack_4dc = (double)fVar23;
      if (fVar23 * fVar23 + fStack_56c * fStack_56c + fVar3 * fVar3 + 1.0 == 0.0) {
        fStack_534 = 0.0;
      }
      else {
        pfStack_590 = (float *)0xb6a1ae;
        fVar22 = (float10)_CIsqrt();
        fStack_534 = 1.0 / (float)fVar22;
        fVar23 = (float)uStack_4dc;
        fVar3 = (float)stack0xfffffb0c;
        fStack_56c = (float)uStack_574;
      }
      fStack_56c = fStack_56c * fStack_534;
      uStack_568 = (double)CONCAT44(fVar23 * fStack_534,fVar3 * fStack_534);
      fStack_560 = fStack_534;
      *(float *)(iVar20 + 0x90) = fStack_56c;
      *(float *)(iVar20 + 0x94) = fVar3 * fStack_534;
      *(float *)(iVar20 + 0x98) = fVar23 * fStack_534;
      *(float *)(iVar20 + 0x9c) = fStack_534;
      iVar7 = in_ECX[7];
      *(undefined4 *)(iVar20 + 0x70) = *(undefined4 *)(iVar7 + 0x50);
      *(undefined4 *)(iVar20 + 0x74) = *(undefined4 *)(iVar7 + 0x54);
      *(undefined4 *)(iVar20 + 0x78) = *(undefined4 *)(iVar7 + 0x58);
      *(undefined4 *)(iVar20 + 0x7c) = *(undefined4 *)(iVar7 + 0x5c);
      fVar23 = *(float *)(iVar20 + 0x9c);
      iStack_51c = -0x41000000;
      fVar3 = fVar23 * fVar23;
      uStack_518 = 0xbf000000;
      iStack_514 = -0x41000000;
      fStack_510 = -0.5;
      fStack_50c = fVar3 + -0.5;
      uStack_508 = (double)CONCAT44(fVar3 + -0.5,fVar3 + -0.5);
      piStack_500 = (int *)(fVar3 + -0.5);
      unaff_EBX = *(float *)(iVar20 + 0x94) * *(float *)(iVar20 + 0x74) +
                  *(float *)(iVar20 + 0x90) * *(float *)(iVar20 + 0x70) +
                  *(float *)(iVar20 + 0x98) * *(float *)(iVar20 + 0x78);
      pfStack_590 = &local_4ec;
      fStack_52c = *(float *)(iVar20 + 0x78) * *(float *)(iVar20 + 0x94) -
                   *(float *)(iVar20 + 0x74) * *(float *)(iVar20 + 0x98);
      fStack_528 = *(float *)(iVar20 + 0x70) * *(float *)(iVar20 + 0x98) -
                   *(float *)(iVar20 + 0x90) * *(float *)(iVar20 + 0x78);
      fStack_524 = *(float *)(iVar20 + 0x74) * *(float *)(iVar20 + 0x90) -
                   *(float *)(iVar20 + 0x70) * *(float *)(iVar20 + 0x94);
      fStack_54c = fStack_52c * fVar23 +
                   fStack_50c * *(float *)(iVar20 + 0x70) + unaff_EBX * *(float *)(iVar20 + 0x90);
      local_548._0_4_ =
           fStack_528 * fVar23 +
           *(float *)(iVar20 + 0x94) * unaff_EBX + (fVar3 + -0.5) * *(float *)(iVar20 + 0x74);
      local_548._4_4_ =
           fStack_524 * fVar23 +
           *(float *)(iVar20 + 0x98) * unaff_EBX + (fVar3 + -0.5) * *(float *)(iVar20 + 0x78);
      fStack_540 = fVar23 * 0.0 +
                   unaff_EBX * *(float *)(iVar20 + 0x9c) +
                   *(float *)(iVar20 + 0x7c) * (float)piStack_500;
      local_4ec = fStack_54c + fStack_54c;
      fStack_4e8 = (float)local_548 + (float)local_548;
      fStack_4e4 = local_548._4_4_ + local_548._4_4_;
      fStack_4e0 = fStack_540 + fStack_540;
      uStack_598 = (double)CONCAT44(piStack_4fc,0xb6a41b);
      Havok::hk_00b3c1c0_dup();
      iStack_554 = iStack_554 + 0xc0;
      iVar19 = iVar19 + 1;
      iStack_530 = iStack_530 + 0x30;
    } while (iVar19 < *(char *)(in_ECX[7] + 0x20));
  }
  uStack_45f = (undefined1)in_ECX[0x2c];
  pfStack_590 = &fStack_46c;
  uStack_598 = (double)CONCAT44(in_ECX[0x27],in_ECX);
  piStack_59c = (int *)uStack_550;
  piStack_5a0 = (int *)0xb6a46d;
  (**(code **)(*(int *)in_ECX[8] + 8))();
  uVar16 = in_ECX[0x31];
  *(undefined1 *)(in_ECX + 0x2c) = uStack_46f;
  uStack_4dc = (double)(ulonglong)(uint)in_ECX[0x2f];
  uStack_4d4 = 0;
  uStack_4d0 = 0x80000000;
  if (0 < (int)uVar16) {
    piStack_5a0 = (int *)0x4;
    piStack_5a8 = (int *)((int)&uStack_4dc + 4);
    piStack_5a4 = (int *)(((int)uVar16 < 0) - 1 & uVar16);
    Buffer_ReallocWithCopy();
  }
  iVar19 = 0;
  if (0 < in_ECX[0x31]) {
    do {
      *(undefined4 *)(uStack_4dc._4_4_ + iVar19 * 4) = *(undefined4 *)(in_ECX[0x30] + iVar19 * 4);
      iVar19 = iVar19 + 1;
    } while (iVar19 < in_ECX[0x31]);
  }
  piStack_5a0 = (int *)&uStack_4dc;
  piStack_5a4 = (int *)auStack_47c;
  piStack_5a8 = in_ECX;
  uStack_4d4 = uVar16;
  (**(code **)(*(int *)in_ECX[9] + 8))();
  iVar19 = 0;
  in_ECX[0x2f] = (int)local_4ec;
  if (0 < in_ECX[0x31]) {
    do {
      *(undefined4 *)(in_ECX[0x30] + iVar19 * 4) = *(undefined4 *)((int)fStack_4e8 + iVar19 * 4);
      iVar19 = iVar19 + 1;
    } while (iVar19 < in_ECX[0x31]);
  }
  cVar18 = *(char *)(in_ECX[7] + 0x20);
  uStack_4b4 = (float)CONCAT31(uStack_4b4._1_3_,cVar18);
  fStack_5b4 = 1.6773424e-38;
  piVar14 = TlsGetValue(DAT_0195b754);
  fStack_4b8 = (float)piVar14[8];
  uVar16 = (int)fStack_4b8 + (cVar18 * 4 + 0x10U & 0xfffffff0);
  if ((uint)piVar14[0xb] < uVar16) {
    fStack_5b4 = 1.6773477e-38;
    fStack_4b8 = (float)(**(code **)(*piVar14 + 0x14))();
  }
  else {
    piVar14[8] = uVar16;
  }
  iStack_4b0 = in_ECX[0x34];
  puVar15 = &uStack_4c0;
  uStack_4b4 = (float)CONCAT22(*(undefined2 *)((int)in_ECX + 0xcd),
                               CONCAT11((char)in_ECX[0x33],(undefined1)uStack_4b4));
  fStack_5b8 = (float)uStack_574._4_4_;
  ppiStack_5bc = (int **)0xb6a5fa;
  (**(code **)(*(int *)in_ECX[0xb] + 8))();
  in_ECX[0x34] = (int)fStack_4bc;
  piStack_4fc = (int *)in_ECX[0x2e];
  piStack_500 = (int *)in_ECX[0x2d];
  *(undefined1 *)((int)in_ECX + 0xce) = uStack_4c0._3_1_;
  ppiStack_5bc = &piStack_500;
  puStack_5c0 = auStack_4cc;
  piStack_5c4 = aiStack_498;
  *(undefined1 *)(in_ECX + 0x33) = uStack_4c0._1_1_;
  *(undefined1 *)((int)in_ECX + 0xcd) = uStack_4c0._2_1_;
  ppiStack_5d0 = (int **)0xb6a676;
  piStack_5c8 = in_ECX;
  (**(code **)(*(int *)in_ECX[10] + 8))();
  fVar23 = (float)in_ECX[0x29];
  in_ECX[0x2e] = (int)fStack_510;
  in_ECX[0x2d] = iStack_514;
  piStack_4fc = (int *)0x0;
  auStack_4f8._0_4_ = 0;
  auStack_4f8._4_4_ = 0x80000000;
  local_4f0 = 0;
  local_4ec = 0.0;
  fStack_4e8 = -0.0;
  if (0 < (int)fVar23) {
    ppiStack_5d0 = (int **)0x1;
    piStack_5d4 = (int *)(((int)fVar23 < 0) - 1 & (uint)fVar23);
    ppiStack_5d8 = (int **)&local_4f0;
    pfStack_5dc = (float *)0xb6a6e5;
    Buffer_ReallocWithCopy();
  }
  iVar19 = in_ECX[0x29];
  local_4ec = fVar23;
  if ((int)(auStack_4f8._4_4_ & 0x3fffffff) < iVar19) {
    piStack_5d4 = (int *)((auStack_4f8._4_4_ & 0x3fffffff) * 2);
    if ((int)piStack_5d4 <= iVar19) {
      piStack_5d4 = (int *)iVar19;
    }
    ppiStack_5d0 = (int **)0x4;
    ppiStack_5d8 = &piStack_4fc;
    pfStack_5dc = (float *)0xb6a71d;
    Buffer_ReallocWithCopy();
  }
  iVar20 = 0;
  if (0 < in_ECX[0x29]) {
    do {
      *(undefined1 *)(local_4f0 + iVar20) = *(undefined1 *)(iVar20 + in_ECX[0x28]);
      iVar20 = iVar20 + 1;
    } while (iVar20 < in_ECX[0x29]);
  }
  fStack_4e4 = (float)in_ECX[0x2b];
  ppiStack_5d0 = &piStack_4fc;
  piStack_5d4 = (int *)auStack_4ac;
  pfStack_5dc = pfStack_590;
  puStack_5e0 = (undefined1 *)0xb6a77f;
  auStack_4f8._0_4_ = iVar19;
  (**(code **)(*(int *)in_ECX[0xc] + 8))();
  iVar19 = 0;
  if (0 < (int)piStack_4fc) {
    do {
      *(undefined1 *)(iVar19 + in_ECX[0x28]) = *(undefined1 *)((int)piStack_500 + iVar19);
      iVar19 = iVar19 + 1;
    } while (iVar19 < (int)piStack_4fc);
  }
  puStack_48c = auStack_480;
  in_ECX[0x2b] = auStack_4f8._4_4_;
  iStack_488 = 0;
  uStack_484 = 0x80000010;
  iVar19 = (int)*(char *)(in_ECX[7] + 0x20);
  if (0x10 < iVar19) {
    fStack_5e4 = (float)0x20;
    if (0x1f < iVar19) {
      fStack_5e4 = (float)iVar19;
    }
    puStack_5e0 = (undefined1 *)0x4;
    ppuStack_5e8 = &puStack_48c;
    puStack_5ec = (undefined8 *)0xb6a808;
    Buffer_ReallocWithCopy();
  }
  puStack_5e0 = puStack_48c;
  fStack_5e4 = (float)local_548;
  puStack_5ec = (undefined8 *)piStack_5a0;
  pfStack_5f0 = (float *)0xb6a835;
  ppuStack_5e8 = (undefined1 **)in_ECX;
  iStack_488 = iVar19;
  (**(code **)(*(int *)in_ECX[0xd] + 8))();
  pfStack_5f0 = &fStack_4bc;
  (**(code **)(*(int *)in_ECX[0xe] + 8))(puVar15);
  local_548 = (double)(float)ppiStack_5bc;
  iVar19 = in_ECX[7];
  piVar14 = (int *)(in_ECX[6] + 0xa0);
  ppiStack_5d8 = (int **)(fStack_4c8 * (float)ppiStack_5bc);
  piStack_5d4 = (int *)(fStack_4c4 * (float)ppiStack_5bc);
  ppiStack_5d0 = (int **)(uStack_4c0 * (float)ppiStack_5bc);
  piStack_5cc = (int *)(fStack_4bc * (float)ppiStack_5bc);
  fStack_5b8 = fStack_4b8 * (float)ppiStack_5bc;
  fStack_5b4 = uStack_4b4 * (float)ppiStack_5bc;
  fVar22 = (float10)Math_ReciprocalOrZero();
  fStack_5e4 = (float)(fVar22 * (float10)local_548);
  ppiStack_5d8 = (int **)(*(float *)(iVar19 + 0x10) * fStack_5e4 + (float)ppiStack_5d8);
  piStack_5d4 = (int *)(*(float *)(iVar19 + 0x14) * fStack_5e4 + (float)piStack_5d4);
  ppiStack_5d0 = (int **)(*(float *)(iVar19 + 0x18) * fStack_5e4 + (float)ppiStack_5d0);
  iVar20 = in_ECX[7];
  piStack_5cc = (int *)(fStack_5e4 * *(float *)(iVar19 + 0x1c) + (float)piStack_5cc);
  fVar22 = (float10)Math_ReciprocalOrZero();
  fStack_5e4 = (float)-fVar22;
  uStack_598 = (double)CONCAT44(*(float *)(iVar20 + 0x14) * fStack_5e4,
                                *(float *)(iVar20 + 0x10) * fStack_5e4);
  pfStack_590 = (float *)(*(float *)(iVar20 + 0x18) * fStack_5e4);
  local_58c = fStack_5e4 * *(float *)(iVar20 + 0x1c);
  (**(code **)(*piVar14 + 0x54))(ppiStack_5bc,&uStack_598);
  (**(code **)(*piVar14 + 0x44))(&puStack_5e0);
  (**(code **)(*piVar14 + 0x4c))(&piStack_5c4);
  if ((int *)in_ECX[0x11] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x11] + 8))(piStack_5cc);
  }
  iVar19 = 2;
  pfVar21 = afStack_368 + 6;
  do {
    pfVar21[-3] = 0.0;
    iVar19 = iVar19 + -1;
    pfVar21[-4] = 0.0;
    pfVar21[-5] = 0.0;
    pfVar21[-6] = 0.0;
    pfVar21[1] = 0.0;
    *pfVar21 = 0.0;
    pfVar21[-1] = 0.0;
    pfVar21[-2] = 0.0;
    pfVar21[5] = 0.0;
    pfVar21[4] = 0.0;
    pfVar21[3] = 0.0;
    pfVar21[2] = 0.0;
    *(undefined1 *)(pfVar21 + 0xe) = 0;
    pfVar21[8] = 0.0;
    pfVar21[6] = 0.0;
    pfVar21[9] = 0.0;
    pfVar21[7] = 0.0;
    pfVar21[10] = 0.0;
    pfVar21[0xb] = 0.0;
    pfVar21[0xc] = 0.0;
    pfVar21[0xd] = 0.0;
    pfVar21 = pfVar21 + 0x18;
  } while (iVar19 != 0);
  iVar19 = in_ECX[6];
  fStack_5f4 = *(float *)(iVar19 + 0x188) * *(float *)(iVar19 + 0x188) +
               *(float *)(iVar19 + 0x180) * *(float *)(iVar19 + 0x180) +
               *(float *)(iVar19 + 0x184) * *(float *)(iVar19 + 0x184);
  fVar22 = (float10)_CIsqrt();
  dVar10 = uStack_574;
  auVar6 = (undefined1  [8])CONCAT44(auStack_4f8._4_4_,auStack_4f8._0_4_);
  fStack_5f4 = (float)fVar22;
  uStack_574 = (double)((ulonglong)uStack_574 & 0xffffffff);
  uVar12 = (ulonglong)uStack_574;
  fStack_56c = 0.0;
  iStack_5ac = 0;
  if ('\0' < *(char *)(in_ECX[7] + 0x20)) {
    piStack_5cc = (int *)0x0;
    ppiStack_5d0 = (int **)0x0;
    uStack_598 = (double)(float)fVar22;
    uStack_574._0_4_ = SUB84(dVar10,0);
    pfVar21 = (float *)((int)(float)uStack_574 + 0x18);
    uStack_574 = (double)uVar12;
    do {
      iVar19 = in_ECX[0x12] + (int)ppiStack_5d0;
      fVar23 = *(float *)((int)fStack_4b8 + iStack_5ac * 4);
      fStack_5f4 = (float)(int)*(char *)(*(int *)(in_ECX[7] + 0x88) + 0x24 + (int)piStack_5cc);
      _piStack_588 = (double)fVar23;
      fStack_5b4 = fVar23 * (float)(double)CONCAT44(iStack_554,uStack_558);
      piStack_5c8 = (int *)(pfVar21[-2] * fStack_5b4);
      piStack_5c4 = (int *)(pfVar21[-1] * fStack_5b4);
      puStack_5c0 = (undefined1 *)(*pfVar21 * fStack_5b4);
      ppiStack_5bc = (int **)(fStack_5b4 * pfVar21[1]);
      auStack_4f8 = auVar6;
      if (0.0 < fVar23) {
        fStack_5b4 = (float)in_ECX[6];
        Obj_RegisterInListIfIdle();
        (**(code **)(*(int *)((int)fStack_5b4 + 0xa0) + 0x48))(&piStack_5c8,iVar19 + 0x30);
      }
      fVar23 = pfVar21[3];
      if (fVar23 != 0.0) {
        fVar3 = -*(float *)(*(int *)(in_ECX[7] + 0x88) + 0x1c + (int)piStack_5cc);
        piStack_5c8 = (int *)((float)piStack_5c8 * fVar3);
        piStack_5c4 = (int *)((float)piStack_5c4 * fVar3);
        puStack_5c0 = (undefined1 *)((float)puStack_5c0 * fVar3);
        ppiStack_5bc = (int **)(fVar3 * (float)ppiStack_5bc);
        fStack_5b4 = (float)(*(int *)(in_ECX[7] + 0x88) + (int)piStack_5cc);
        fVar22 = (float10)Math_ReciprocalOrZero();
        fVar3 = *(float *)((int)fStack_5b4 + 0x20) * (float)fVar22 *
                (float)(double)CONCAT44(iStack_554,uStack_558);
        uStack_568 = (double)(float)piStack_5c8;
        auStack_4f8 = (undefined1  [8])(double)(float)piStack_5c4;
        uStack_508 = (double)(float)puStack_5c0;
        pfStack_5f0 = (float *)((float)puStack_5c0 * (float)puStack_5c0 +
                               (float)piStack_5c8 * (float)piStack_5c8 +
                               (float)piStack_5c4 * (float)piStack_5c4);
        if (fVar3 * fVar3 < (float)pfStack_5f0) {
          if ((float)pfStack_5f0 == 0.0) {
            fStack_5b4 = 0.0;
          }
          else {
            fVar22 = (float10)_CIsqrt();
            fStack_5b4 = 1.0 / (float)fVar22;
            puStack_5c0 = (undefined1 *)(float)uStack_508;
            piStack_5c4 = (int *)(float)(double)auStack_4f8;
            piStack_5c8 = (int *)(float)uStack_568;
          }
          piStack_5c8 = (int *)(fStack_5b4 * (float)piStack_5c8);
          piStack_5c4 = (int *)(fStack_5b4 * (float)piStack_5c4);
          puStack_5c0 = (undefined1 *)(fStack_5b4 * (float)puStack_5c0);
          ppiStack_5bc = (int **)(fStack_5b4 * (float)ppiStack_5bc);
          pfStack_5f0 = (float *)(*(int *)(in_ECX[7] + 0x88) + (int)piStack_5cc);
          fVar22 = (float10)Math_ReciprocalOrZero();
          fStack_5b4 = (float)fVar22;
          pfStack_5f0 = (float *)(pfStack_5f0[8] * fStack_5b4 *
                                 (float)(double)CONCAT44(iStack_554,uStack_558));
          piStack_5c8 = (int *)((float)piStack_5c8 * (float)pfStack_5f0);
          piStack_5c4 = (int *)((float)piStack_5c4 * (float)pfStack_5f0);
          puStack_5c0 = (undefined1 *)((float)puStack_5c0 * (float)pfStack_5f0);
          ppiStack_5bc = (int **)((float)pfStack_5f0 * (float)ppiStack_5bc);
        }
        (**(code **)(*(int *)((int)fVar23 + 0xa0) + 0x48))(&piStack_5c8,iVar19 + 0x30);
        if ((*(int *)(auStack_4f8 + (int)fStack_5f4 * 4 + -0x78) == 0) ||
           (*(float *)((int)fVar23 + 0x17c) <
            *(float *)(*(int *)(auStack_4f8 + (int)fStack_5f4 * 4 + -0x78) + 0x17c))) {
          *(float *)(auStack_4f8 + (int)fStack_5f4 * 4 + -0x78) = fVar23;
        }
      }
      fVar23 = (*(float *)(iStack_514 + iStack_5ac * 4) + *(float *)(iStack_538 + iStack_5ac * 4)) /
               *(float *)(*(int *)(in_ECX[7] + 0x88) + (int)piStack_5cc);
      ppuStack_5e8 = (undefined1 **)
                     (*(float *)(iVar19 + 0x88) * pfVar21[-1] - *pfVar21 * *(float *)(iVar19 + 0x84)
                     );
      fStack_5e4 = *pfVar21 * *(float *)(iVar19 + 0x80) - *(float *)(iVar19 + 0x88) * pfVar21[-2];
      puStack_5e0 = (undefined1 *)
                    (*(float *)(iVar19 + 0x84) * pfVar21[-2] -
                    *(float *)(iVar19 + 0x80) * pfVar21[-1]);
      if ((float)puStack_5e0 * (float)puStack_5e0 +
          (float)ppuStack_5e8 * (float)ppuStack_5e8 + fStack_5e4 * fStack_5e4 < 1.1920929e-07) {
        fVar3 = *(float *)(in_ECX[0x12] + 0x68 + (int)ppiStack_5d0);
        pfVar1 = (float *)(in_ECX[0x12] + 0x60 + (int)ppiStack_5d0);
        fVar4 = pfVar1[1];
        ppuStack_5e8 = (undefined1 **)
                       (fVar3 * *(float *)(iVar19 + 0x84) - fVar4 * *(float *)(iVar19 + 0x88));
        fVar5 = *pfVar1;
        fStack_5e4 = fVar5 * *(float *)(iVar19 + 0x88) - *(float *)(iVar19 + 0x80) * fVar3;
        puStack_5e0 = (undefined1 *)
                      (fVar4 * *(float *)(iVar19 + 0x80) - fVar5 * *(float *)(iVar19 + 0x84));
      }
      uStack_508 = (double)fStack_5e4;
      auVar6 = (undefined1  [8])(double)(float)ppuStack_5e8;
      auStack_4f8._0_4_ = SUB84(auVar6,0);
      auStack_4f8._4_4_ = SUB84((ulonglong)auVar6 >> 0x20,0);
      uStack_568 = (double)(float)puStack_5e0;
      pfStack_5f0 = (float *)((float)puStack_5e0 * (float)puStack_5e0 +
                             fStack_5e4 * fStack_5e4 + (float)ppuStack_5e8 * (float)ppuStack_5e8);
      if ((float)pfStack_5f0 == 0.0) {
        fStack_5b4 = 0.0;
      }
      else {
        auStack_4f8 = auVar6;
        fVar22 = (float10)_CIsqrt();
        fStack_5b4 = 1.0 / (float)fVar22;
        puStack_5e0 = (undefined1 *)(float)uStack_568;
        ppuStack_5e8 = (undefined1 **)(float)(double)auStack_4f8;
        fStack_5e4 = (float)uStack_508;
        auVar6 = auStack_4f8;
      }
      iVar19 = in_ECX[7];
      ppuStack_5e8 = (undefined1 **)(fStack_5b4 * (float)ppuStack_5e8);
      fStack_5e4 = fStack_5e4 * fStack_5b4;
      puStack_5e0 = (undefined1 *)(fStack_5b4 * (float)puStack_5e0);
      pfStack_5dc = (float *)(fStack_5b4 * 0.0);
      piStack_5a8 = (int *)(fStack_5e4 * *pfVar21 - (float)puStack_5e0 * pfVar21[-1]);
      piStack_5a4 = (int *)((float)puStack_5e0 * pfVar21[-2] - (float)ppuStack_5e8 * *pfVar21);
      piStack_5a0 = (int *)((float)ppuStack_5e8 * pfVar21[-1] - pfVar21[-2] * fStack_5e4);
      fVar3 = 1.0 / (float)(int)*(char *)(*(int *)(iVar19 + 0x94) + (int)fStack_5f4);
      pfStack_5f0 = (float *)(pfVar21[2] * fVar3);
      afStack_368[(int)fStack_5f4 * 0x18] =
           pfVar21[-6] * fVar3 + afStack_368[(int)fStack_5f4 * 0x18];
      afStack_368[(int)fStack_5f4 * 0x18 + 1] =
           pfVar21[-5] * fVar3 + afStack_368[(int)fStack_5f4 * 0x18 + 1];
      afStack_368[(int)fStack_5f4 * 0x18 + 2] =
           pfVar21[-4] * fVar3 + afStack_368[(int)fStack_5f4 * 0x18 + 2];
      afStack_368[(int)fStack_5f4 * 0x18 + 3] =
           pfVar21[-3] * fVar3 + afStack_368[(int)fStack_5f4 * 0x18 + 3];
      afStack_368[(int)fStack_5f4 * 0x18 + 4] =
           afStack_368[(int)fStack_5f4 * 0x18 + 4] + (float)piStack_5a8;
      afStack_368[(int)fStack_5f4 * 0x18 + 5] =
           (float)piStack_5a4 + afStack_368[(int)fStack_5f4 * 0x18 + 5];
      afStack_368[(int)fStack_5f4 * 0x18 + 6] =
           (float)piStack_5a0 + afStack_368[(int)fStack_5f4 * 0x18 + 6];
      afStack_368[(int)fStack_5f4 * 0x18 + 7] = afStack_368[(int)fStack_5f4 * 0x18 + 7] + 0.0;
      iVar20 = *(int *)(iVar19 + 0x88);
      afStack_368[(int)fStack_5f4 * 0x18 + 8] =
           afStack_368[(int)fStack_5f4 * 0x18 + 8] + (float)ppuStack_5e8;
      afStack_368[(int)fStack_5f4 * 0x18 + 9] = afStack_368[(int)fStack_5f4 * 0x18 + 9] + fStack_5e4
      ;
      afStack_368[(int)fStack_5f4 * 0x18 + 10] =
           (float)puStack_5e0 + afStack_368[(int)fStack_5f4 * 0x18 + 10];
      afStack_368[(int)fStack_5f4 * 0x18 + 0xb] =
           fStack_5b4 * 0.0 + afStack_368[(int)fStack_5f4 * 0x18 + 0xb];
      cVar18 = acStack_318[(int)fStack_5f4 * 0x60];
      afStack_368[(int)fStack_5f4 * 0x18 + 0xe] =
           *(float *)(iVar20 + 0xc + (int)piStack_5cc) * (float)pfStack_5f0 +
           afStack_368[(int)fStack_5f4 * 0x18 + 0xe];
      afStack_368[(int)fStack_5f4 * 0x18 + 0xf] =
           *(float *)(*(int *)(iVar19 + 0x88) + 0x10 + (int)piStack_5cc) * (float)pfStack_5f0 +
           afStack_368[(int)fStack_5f4 * 0x18 + 0xf];
      afStack_368[(int)fStack_5f4 * 0x18 + 0x10] =
           (float)pfStack_5f0 * *(float *)(*(int *)(iVar19 + 0x88) + 0x14 + (int)piStack_5cc) +
           afStack_368[(int)fStack_5f4 * 0x18 + 0x10];
      afStack_368[(int)fStack_5f4 * 0x18 + 0x11] =
           afStack_368[(int)fStack_5f4 * 0x18 + 0x11] + (float)_piStack_588;
      afStack_368[(int)fStack_5f4 * 0x18 + 0x12] =
           fVar23 + afStack_368[(int)fStack_5f4 * 0x18 + 0x12];
      if ((cVar18 == '\0') && (*(char *)(iStack_5ac + in_ECX[0x28]) == '\0')) {
        cVar18 = '\0';
      }
      else {
        cVar18 = '\x01';
      }
      ppiStack_5d0 = (int **)((int)ppiStack_5d0 + 0xc0);
      acStack_318[(int)fStack_5f4 * 0x60] = cVar18;
      pfVar1 = (float *)(*(int *)(iVar19 + 0x88) + 0x18 + (int)piStack_5cc);
      piStack_5cc = piStack_5cc + 10;
      iVar19 = in_ECX[7];
      pfVar21 = pfVar21 + 0x10;
      afStack_368[(int)fStack_5f4 * 0x18 + 0x13] =
           fVar3 * *pfVar1 * (float)uStack_598 + afStack_368[(int)fStack_5f4 * 0x18 + 0x13];
      iStack_5ac = iStack_5ac + 1;
    } while (iStack_5ac < *(char *)(iVar19 + 0x20));
  }
  ppiStack_5d0 = (int **)0x0;
  uStack_2a8 = *(undefined4 *)(in_ECX[7] + 0x70);
  if (0 < *(int *)(in_ECX[7] + 0x98)) {
    pfVar21 = afStack_368 + 6;
    iVar19 = 0;
    do {
      fVar23 = pfVar21[-1];
      _piStack_588 = (double)fVar23;
      fVar3 = pfVar21[-2];
      uStack_598 = (double)fVar3;
      fVar4 = *pfVar21;
      uStack_568 = (double)fVar4;
      pfStack_5f0 = (float *)(fVar4 * fVar4 + fVar23 * fVar23 + fVar3 * fVar3);
      if ((float)pfStack_5f0 == 0.0) {
        fStack_5f4 = 0.0;
      }
      else {
        auStack_4f8 = auVar6;
        fVar22 = (float10)_CIsqrt();
        pfStack_5f0 = (float *)(float)fVar22;
        fStack_5f4 = 1.0 / (float)fVar22;
        fVar3 = (float)uStack_598;
        fVar23 = (float)_piStack_588;
        fVar4 = (float)uStack_568;
        auVar6 = auStack_4f8;
      }
      pfVar21[-2] = fStack_5f4 * fVar3;
      pfVar21[-1] = fStack_5f4 * fVar23;
      *pfVar21 = fVar4 * fStack_5f4;
      pfVar21[1] = pfVar21[1] * fStack_5f4;
      fVar23 = pfVar21[3];
      uStack_568 = (double)fVar23;
      fVar3 = pfVar21[2];
      _piStack_588 = (double)fVar3;
      fVar4 = pfVar21[4];
      uStack_598 = (double)fVar4;
      pfStack_5f0 = (float *)(fVar4 * fVar4 + fVar23 * fVar23 + fVar3 * fVar3);
      if ((float)pfStack_5f0 == 0.0) {
        fStack_5f4 = 0.0;
      }
      else {
        auStack_4f8 = auVar6;
        fVar22 = (float10)_CIsqrt();
        pfStack_5f0 = (float *)(float)fVar22;
        fStack_5f4 = 1.0 / (float)fVar22;
        fVar4 = (float)uStack_598;
        fVar3 = (float)_piStack_588;
        fVar23 = (float)uStack_568;
        auVar6 = auStack_4f8;
      }
      iVar20 = *(int *)(auStack_4f8 + (int)ppiStack_5d0 * 4 + -0x78);
      puVar2 = auStack_468 + iVar19;
      pfVar21[6] = (float)puVar2;
      pfVar21[2] = fStack_5f4 * fVar3;
      pfVar21[7] = (float)puVar2;
      pfVar21[3] = fStack_5f4 * fVar23;
      pfVar21[4] = fStack_5f4 * fVar4;
      pfVar21[5] = fStack_5f4 * pfVar21[5];
      if (iVar20 == 0) {
        *puVar2 = 1;
        auStack_468[iVar19 + 1] = 1;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x2c) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x28) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x24) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x20) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0xc) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 8) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 4) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x1c) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x18) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x14) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x10) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x3c) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x38) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x34) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x30) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x40) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x44) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x48) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x4c) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x50) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x54) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x58) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x5c) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x60) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 100) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x68) = 0;
        *(undefined4 *)((int)afStack_458 + iVar19 + 0x6c) = 0;
      }
      else {
        auStack_4f8 = auVar6;
        if (*(char *)(iVar20 + 0xa8) == '\a') {
          (**(code **)(*in_ECX + 0x30))(iVar20,auStack_468 + iVar19);
          auVar6 = auStack_4f8;
        }
        else if (((int)ppiStack_5d0 < 1) || (iVar20 != uStack_574._4_4_)) {
          fStack_5f4 = (float)(iVar20 + 0xa0);
          Joints_UpdateTransformsByType(param_1,&fStack_5f4,1,0,auStack_468 + iVar19);
          fVar23 = *(float *)((int)fStack_5f4 + 0x6c);
          ppuStack_5e8 = (undefined1 **)
                         ((*(float *)((int)fStack_5f4 + 0x60) - *(float *)((int)fStack_5f4 + 0x50))
                         * fVar23);
          fStack_5e4 = (*(float *)((int)fStack_5f4 + 100) - *(float *)((int)fStack_5f4 + 0x54)) *
                       fVar23;
          puStack_5e0 = (undefined1 *)
                        ((*(float *)((int)fStack_5f4 + 0x68) - *(float *)((int)fStack_5f4 + 0x58)) *
                        fVar23);
          pfStack_5dc = (float *)(fVar23 * (*(float *)((int)fStack_5f4 + 0x6c) -
                                           *(float *)((int)fStack_5f4 + 0x5c)));
          pfStack_5f0 = *(float **)((int)fStack_5f4 + 0x6c);
          piStack_5a8 = (int *)(*(float *)((int)fStack_5f4 + 0xa0) * (float)pfStack_5f0);
          piStack_5a4 = (int *)(*(float *)((int)fStack_5f4 + 0xa4) * (float)pfStack_5f0);
          piStack_5a0 = (int *)((float)pfStack_5f0 * *(float *)((int)fStack_5f4 + 0xa8));
          Copy_Struct128(auStack_468 + iVar19);
          pfVar21[7] = (float)(auStack_198 + iVar19);
          *(float *)((int)afStack_188 + iVar19 + 0x10) =
               *(float *)((int)afStack_458 + iVar19 + 0x60) * (float)piStack_5a0 +
               *(float *)((int)afStack_458 + iVar19 + 0x50) * (float)piStack_5a4 +
               *(float *)((int)afStack_458 + iVar19 + 0x40) * (float)piStack_5a8;
          *(float *)((int)afStack_188 + iVar19 + 0x14) =
               *(float *)((int)afStack_458 + iVar19 + 100) * (float)piStack_5a0 +
               *(float *)((int)afStack_458 + iVar19 + 0x54) * (float)piStack_5a4 +
               *(float *)((int)afStack_458 + iVar19 + 0x44) * (float)piStack_5a8;
          *(float *)((int)afStack_188 + iVar19 + 0x18) =
               (float)piStack_5a0 * *(float *)((int)afStack_458 + iVar19 + 0x68) +
               *(float *)((int)afStack_458 + iVar19 + 0x48) * (float)piStack_5a8 +
               *(float *)((int)afStack_458 + iVar19 + 0x58) * (float)piStack_5a4;
          *(undefined4 *)((int)afStack_188 + iVar19 + 0x1c) = 0;
          *(undefined1 ***)((int)afStack_188 + iVar19) = ppuStack_5e8;
          *(float *)((int)afStack_188 + iVar19 + 4) = fStack_5e4;
          *(undefined1 **)((int)afStack_188 + iVar19 + 8) = puStack_5e0;
          *(float **)((int)afStack_188 + iVar19 + 0xc) = pfStack_5dc;
          auVar6 = auStack_4f8;
        }
        else {
          pfVar21[6] = fStack_338;
          pfVar21[7] = fStack_334;
        }
      }
      ppiStack_5d0 = (int **)((int)ppiStack_5d0 + 1);
      pfVar21 = pfVar21 + 0x18;
      iVar19 = iVar19 + 0x80;
    } while ((int)ppiStack_5d0 < *(int *)(in_ECX[7] + 0x98));
  }
  pfStack_5f0 = (float *)(in_ECX[6] + 0xa0);
  auStack_4f8 = auVar6;
  Joints_UpdateTransformsByType(param_1,&pfStack_5f0,1,0,auStack_298);
  iVar19 = in_ECX[6];
  fVar23 = *(float *)(iVar19 + 0x10c);
  ppuStack_5e8 = (undefined1 **)((*(float *)(iVar19 + 0x100) - *(float *)(iVar19 + 0xf0)) * fVar23);
  fStack_5e4 = (*(float *)(iVar19 + 0x104) - *(float *)(iVar19 + 0xf4)) * fVar23;
  puStack_5e0 = (undefined1 *)((*(float *)(iVar19 + 0x108) - *(float *)(iVar19 + 0xf8)) * fVar23);
  pfStack_5dc = (float *)(fVar23 * (*(float *)(iVar19 + 0x10c) - *(float *)(iVar19 + 0xfc)));
  fStack_5f4 = *(float *)(iVar19 + 0x10c);
  piStack_5a8 = (int *)(*(float *)(iVar19 + 0x140) * fStack_5f4);
  piStack_5a4 = (int *)(*(float *)(iVar19 + 0x144) * fStack_5f4);
  piStack_5a0 = (int *)(*(float *)(iVar19 + 0x148) * fStack_5f4);
  piStack_59c = (int *)(fStack_5f4 * *(float *)(iVar19 + 0x14c));
  iVar19 = in_ECX[7];
  uStack_268 = *(undefined4 *)(iVar19 + 0x170);
  uStack_264 = *(undefined4 *)(iVar19 + 0x174);
  uStack_260 = *(undefined4 *)(iVar19 + 0x178);
  uStack_25c = *(undefined4 *)(iVar19 + 0x17c);
  Copy_Struct128(auStack_298);
  Havok::hk_00b3c1c0_dup(auStack_248,&piStack_5a8);
  fStack_208 = (float)ppuStack_5e8;
  fStack_204 = fStack_5e4;
  iVar19 = in_ECX[7];
  puStack_200 = puStack_5e0;
  fStack_1fc = (float)pfStack_5dc;
  if (*(float *)(iVar19 + 0x6c) != 0.0) {
    fVar23 = *(float *)(iVar19 + 0x6c) * (float)in_ECX[0x2f] *
             (float)(double)CONCAT44(iStack_554,uStack_558);
    ppuStack_5e8 = (undefined1 **)(*(float *)(iVar19 + 0x170) * *(float *)(iVar19 + 0x30) * fVar23);
    fStack_5e4 = *(float *)(iVar19 + 0x174) * *(float *)(iVar19 + 0x34) * fVar23;
    puStack_5e0 = (undefined1 *)(*(float *)(iVar19 + 0x178) * *(float *)(iVar19 + 0x38) * fVar23);
    pfStack_5dc = (float *)(*(float *)(iVar19 + 0x17c) * fVar23 * *(float *)(iVar19 + 0x3c));
    fStack_278 = fStack_278 + (float)ppuStack_5e8;
    fStack_274 = fStack_274 + fStack_5e4;
    fStack_270 = fStack_270 + (float)puStack_5e0;
    fStack_26c = fStack_26c + (float)pfStack_5dc;
  }
  pfStack_5f0 = *(float **)(param_1 + 8);
  puStack_5ec = *(undefined8 **)(param_1 + 0xc);
  Havok::hk_00c1f810(&pfStack_5f0,iVar19 + 0xa0,afStack_368,in_ECX + 0x15);
  iVar19 = in_ECX[6];
  piStack_5a8 = (int *)(*(float *)(iVar19 + 0xd0) * fStack_270 +
                       *(float *)(iVar19 + 0xb0) * fStack_278 +
                       *(float *)(iVar19 + 0xc0) * fStack_274);
  piStack_5a4 = (int *)(*(float *)(iVar19 + 0xd4) * fStack_270 +
                       *(float *)(iVar19 + 0xb4) * fStack_278 +
                       *(float *)(iVar19 + 0xc4) * fStack_274);
  piStack_5a0 = (int *)(*(float *)(iVar19 + 200) * fStack_274 +
                        *(float *)(iVar19 + 0xb8) * fStack_278 +
                       *(float *)(iVar19 + 0xd8) * fStack_270);
  piStack_59c = (int *)0x0;
  (**(code **)(*(int *)(iVar19 + 0xa0) + 0x40))(&piStack_5a8);
  (**(code **)(*(int *)(iVar19 + 0xa0) + 0x3c))(auStack_28c);
  iVar19 = 0;
  if (0 < *(int *)(in_ECX[7] + 0x98)) {
    ppiStack_5d8 = (int **)(afStack_368 + 10);
    do {
      iVar20 = *(int *)(auStack_4f8 + iVar19 * 4 + -0x80);
      if (((iVar20 != 0) && (*(char *)(iVar20 + 0xa8) != '\a')) &&
         ((iVar19 == 0 || (unaff_EBX != (float)uStack_574)))) {
        fVar4 = (float)*ppiStack_5d8;
        fVar23 = *(float *)((int)fVar4 + 0x20);
        fVar3 = *(float *)((int)fVar4 + 0x24);
        ppiStack_5bc = *(int ***)((int)fVar4 + 0x28);
        piStack_5a8 = (int *)(float)((float10)(double)CONCAT44(uStack_55c,fStack_560) *
                                    (float10)10.0);
        fVar5 = *(float *)(iVar20 + 400);
        fStack_56c = *(float *)(iVar20 + 0x194);
        uStack_574 = (double)CONCAT44(fVar5,(float)uStack_574);
        dVar10 = *(double *)(iVar20 + 0x198);
        ppiStack_5d0 = (int **)((*(float *)((int)fVar4 + 0x58) * (float)ppiStack_5bc +
                                *(float *)((int)fVar4 + 0x50) * fVar23 +
                                *(float *)((int)fVar4 + 0x54) * fVar3) - fVar5);
        piStack_5cc = (int *)((*(float *)((int)fVar4 + 0x68) * (float)ppiStack_5bc +
                              *(float *)((int)fVar4 + 100) * fVar3 +
                              *(float *)((int)fVar4 + 0x60) * fVar23) - fStack_56c);
        uStack_568._0_4_ = SUB84(dVar10,0);
        piStack_5c8 = (int *)(((float)ppiStack_5bc * *(float *)((int)fVar4 + 0x78) +
                              *(float *)((int)fVar4 + 0x70) * fVar23 +
                              *(float *)((int)fVar4 + 0x74) * fVar3) - (float)uStack_568);
        uStack_568._4_4_ = (float)((ulonglong)dVar10 >> 0x20);
        if ((float)piStack_5a8 <= (float)ppiStack_5d0) {
          ppiStack_5d0 = (int **)piStack_5a8;
        }
        if ((float)piStack_5a8 <= (float)piStack_5cc) {
          piStack_5cc = piStack_5a8;
        }
        if ((float)piStack_5a8 <= (float)piStack_5c8) {
          piStack_5c8 = piStack_5a8;
        }
        piStack_5c4 = (int *)(0.0 - uStack_568._4_4_);
        if ((float)piStack_5a8 <= 0.0 - uStack_568._4_4_) {
          piStack_5c4 = piStack_5a8;
        }
        piStack_500 = (int *)-(float)piStack_5a8;
        if ((float)ppiStack_5d0 <= (float)piStack_500) {
          ppiStack_5d0 = (int **)piStack_500;
        }
        if ((float)piStack_5cc <= (float)piStack_500) {
          piStack_5cc = piStack_500;
        }
        if ((float)piStack_5c8 <= (float)piStack_500) {
          piStack_5c8 = piStack_500;
        }
        if ((float)piStack_5c4 <= (float)piStack_500) {
          piStack_5c4 = piStack_500;
        }
        pfStack_590 = (float *)((float)ppiStack_5d0 + fVar5);
        local_58c = (float)piStack_5cc + fStack_56c;
        _piStack_588 = (double)CONCAT44(uStack_568._4_4_ + (float)piStack_5c4,
                                        (float)uStack_568 + (float)piStack_5c8);
        fStack_510 = *(float *)(iVar20 + 0x180);
        fStack_50c = *(float *)(iVar20 + 0x184);
        dVar11 = *(double *)(iVar20 + 0x188);
        piStack_5a0 = (int *)(*(float *)((int)fVar4 + 0x10) - fStack_510);
        piStack_59c = (int *)(*(float *)((int)fVar4 + 0x14) - fStack_50c);
        uStack_508._0_4_ = SUB84(dVar11,0);
        piVar14 = (int *)(*(float *)((int)fVar4 + 0x18) - (float)uStack_508);
        uStack_508._4_4_ = (float)((ulonglong)dVar11 >> 0x20);
        piVar9 = (int *)(*(float *)((int)fVar4 + 0x1c) - uStack_508._4_4_);
        if ((float)piStack_5a8 <= (float)piStack_5a0) {
          piStack_5a0 = piStack_5a8;
        }
        if ((float)piStack_5a8 <= (float)piStack_59c) {
          piStack_59c = piStack_5a8;
        }
        if ((float)piStack_5a8 <= (float)piVar14) {
          piVar14 = piStack_5a8;
        }
        if ((float)piStack_5a8 <= (float)piVar9) {
          piVar9 = piStack_5a8;
        }
        piStack_5a8 = (int *)-(float)piStack_5a8;
        if ((float)piStack_5a0 <= (float)piStack_5a8) {
          piStack_5a0 = piStack_5a8;
        }
        if ((float)piStack_59c <= (float)piStack_5a8) {
          piStack_59c = piStack_5a8;
        }
        if ((float)piVar14 <= (float)piStack_5a8) {
          piVar14 = piStack_5a8;
        }
        if ((float)piVar9 <= (float)piStack_5a8) {
          piVar9 = piStack_5a8;
        }
        uStack_598 = (double)CONCAT44(piVar9,piVar14);
        pfStack_5f0 = (float *)((float)piStack_5a0 + fStack_510);
        puStack_5ec = (undefined8 *)((float)piStack_59c + fStack_50c);
        ppuStack_5e8 = (undefined1 **)((float)uStack_508 + (float)piVar14);
        fStack_5e4 = uStack_508._4_4_ + (float)piVar9;
        piStack_5a4 = piStack_5a8;
        uStack_568 = dVar10;
        uStack_508 = dVar11;
        piStack_4fc = piStack_500;
        auStack_4f8._0_4_ = piStack_500;
        auStack_4f8._4_4_ = piStack_500;
        (**(code **)(*(int *)(iVar20 + 0xa0) + 0x40))(&pfStack_590);
        (**(code **)(*(int *)(iVar20 + 0xa0) + 0x3c))(&fStack_5f4);
      }
      ppiStack_5d8 = ppiStack_5d8 + 0x18;
      iVar19 = iVar19 + 1;
    } while (iVar19 < *(int *)(in_ECX[7] + 0x98));
  }
  fStack_5b4 = 0.0;
  if ('\0' < *(char *)(in_ECX[7] + 0x20)) {
    piStack_5d4 = (int *)(unaff_ESI + 0x24);
    ppiStack_5d8 = (int **)0x0;
    fStack_5b8 = 0.0;
    do {
      iVar19 = (int)*(char *)(*(int *)(in_ECX[7] + 0x88) + 0x24 + (int)ppiStack_5d8);
      iVar20 = in_ECX[0x12] + (int)fStack_5b8;
      piVar14 = in_ECX + iVar19 * 9 + 0x15;
      if ((*piStack_5d4 == 0) || (*(char *)(*piStack_5d4 + 0xa8) != '\a')) {
        iVar7 = 0;
      }
      else {
        iVar7 = piVar14[2];
      }
      *(int *)(iVar20 + 0xa8) = iVar7;
      *(int *)(iVar20 + 0xac) = piVar14[3];
      *(int *)(iVar20 + 0xb4) = piVar14[1];
      *(int *)(iVar20 + 0xb0) = *piVar14;
      Havok::hk_00b3c1c0_dup(unaff_EDI,in_ECX[7] + 0x40);
      iVar7 = in_ECX[6];
      if (*(char *)((int)fStack_5b4 + in_ECX[0x28]) == '\0') {
        fVar23 = *(float *)(iVar7 + 0x188) * (float)ppuStack_5e8 +
                 *(float *)(iVar7 + 0x180) * (float)pfStack_5f0 +
                 *(float *)(iVar7 + 0x184) * (float)puStack_5ec + *(float *)(iVar20 + 0xb0);
        if (*(int *)(auStack_4f8 + iVar19 * 4 + -0x80) != 0) {
          fVar3 = afStack_368[iVar19 * 0x18 + 10];
          piStack_5a4 = *(int **)((int)fVar3 + 0x1c);
          piStack_5a8 = *(int **)((int)fVar3 + 0x18);
          fVar23 = fVar23 - ((float)ppuStack_5e8 * (float)piStack_5a8 +
                            *(float *)((int)fVar3 + 0x14) * (float)puStack_5ec +
                            *(float *)((int)fVar3 + 0x10) * (float)pfStack_5f0);
        }
        fVar23 = fVar23 / *(float *)(*(int *)(in_ECX[7] + 0x88) + (int)ppiStack_5d8);
        *(float *)(iVar20 + 0xa0) = fVar23;
        *(float *)(iVar20 + 0xa4) =
             fVar23 * (float)(double)CONCAT44(uStack_55c,fStack_560) + *(float *)(iVar20 + 0xa4);
      }
      else {
        *(undefined4 *)(iVar20 + 0xa0) = 0;
      }
      fStack_5b8 = (float)((int)fStack_5b8 + 0xc0);
      piStack_5d4 = piStack_5d4 + 0x10;
      ppiStack_5d8 = ppiStack_5d8 + 10;
      fStack_5b4 = (float)((int)fStack_5b4 + 1);
    } while ((int)fStack_5b4 < (int)*(char *)(in_ECX[7] + 0x20));
  }
  pvVar13 = TlsGetValue(DAT_0195b8f8);
  iVar19 = iStack_51c;
  puVar15 = *(undefined4 **)((int)pvVar13 + 4);
  if (puVar15 < *(undefined4 **)((int)pvVar13 + 0xc)) {
    *puVar15 = &DAT_00f2f250;
    uVar8 = rdtsc();
    puVar15[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar13 + 4) = puVar15 + 3;
  }
  piVar14 = TlsGetValue(DAT_0195b754);
  piVar14[8] = iVar19;
  if (iVar19 == piVar14[10]) {
    (**(code **)(*piVar14 + 0x18))(iVar19);
  }
  piVar14 = TlsGetValue(DAT_0195b754);
  piVar14[8] = unaff_ESI;
  if (unaff_ESI == piVar14[10]) {
    (**(code **)(*piVar14 + 0x18))(unaff_ESI);
  }
  fVar23 = fStack_4b8;
  if (-1 < (int)fStack_4b8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uStack_4c0,(int)fVar23 * 4,0x15);
  }
  if (-1 < (int)fStack_52c) {
    uVar16 = (uint)fStack_52c & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(fStack_534,uVar16,0x15);
  }
  if (-1 < iStack_538) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(fStack_540,iStack_538 * 4,0x15);
  }
  iVar19 = (int)local_548._4_4_;
  if (-1 < (longlong)local_548) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(fStack_54c,iVar19 * 4,0x15);
  }
  return;
}



// 00b6bf30  hkVehicleInstance::vf06

int hkVehicleInstance::vf06(undefined4 *param_1,undefined4 param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  uVar4 = *(undefined4 *)*param_1;
  TlsGetValue(DAT_0195b754);
  iVar2 = Alloc_FreeSized(0xd4,0xb);
  *(undefined2 *)(iVar2 + 4) = 0xd4;
  iVar2 = ctor_dtor(uVar4);
  Havok::hk_00b6ca10(in_ECX);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x18) = uVar4;
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0x14))(param_2);
  *(int *)(iVar2 + 0x3c) = iVar3;
  *(undefined1 *)(iVar3 + 8) = 1;
  uVar4 = (**(code **)(**(int **)(in_ECX + 0x9c) + 8))();
  *(undefined4 *)(iVar2 + 0x9c) = uVar4;
  if (*(short *)(*(int *)(iVar2 + 0x1c) + 4) != 0) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x1c) + 6);
    *psVar1 = *psVar1 + 1;
  }
  if (*(short *)(*(int *)(iVar2 + 0x20) + 4) != 0) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x20) + 6);
    *psVar1 = *psVar1 + 1;
  }
  if (*(short *)(*(int *)(iVar2 + 0x24) + 4) != 0) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x24) + 6);
    *psVar1 = *psVar1 + 1;
  }
  if (*(short *)(*(int *)(iVar2 + 0x28) + 4) != 0) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x28) + 6);
    *psVar1 = *psVar1 + 1;
  }
  if (*(short *)(*(int *)(iVar2 + 0x2c) + 4) != 0) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x2c) + 6);
    *psVar1 = *psVar1 + 1;
  }
  if (*(short *)(*(int *)(iVar2 + 0x30) + 4) != 0) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x30) + 6);
    *psVar1 = *psVar1 + 1;
  }
  if (*(short *)(*(int *)(iVar2 + 0x34) + 4) != 0) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x34) + 6);
    *psVar1 = *psVar1 + 1;
  }
  if (*(short *)(*(int *)(iVar2 + 0x38) + 4) != 0) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x38) + 6);
    *psVar1 = *psVar1 + 1;
  }
  if (*(short *)(*(int *)(iVar2 + 0x44) + 4) != 0) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x44) + 6);
    *psVar1 = *psVar1 + 1;
  }
  if ((*(int *)(in_ECX + 0x40) != 0) && (*(short *)(*(int *)(iVar2 + 0x40) + 4) != 0)) {
    psVar1 = (short *)(*(int *)(iVar2 + 0x40) + 6);
    *psVar1 = *psVar1 + 1;
  }
  return iVar2;
}



// 00b6c4a0  Struct_CopyMatrixState

/* AI guess (low): Struct_CopyMatrixState - copies 0x2e-dword state record
   AI name (med): Copies 0x2e-dword state record */

void Struct_CopyMatrixState(undefined4 *param_1)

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



// 00b6c800  Array_ResizeCopyBytes

/* AI name (med): resizes byte array and copies contents */

void Array_ResizeCopyBytes(int *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar4 < param_1[1]) {
    if (-1 < (int)in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar1 = Alloc_FreeSized(param_1[1],0x15);
    *in_ECX = uVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000 | param_1[1];
  }
  iVar5 = param_1[1];
  puVar2 = (undefined1 *)*in_ECX;
  in_ECX[1] = iVar5;
  if (0 < iVar5) {
    iVar3 = *param_1 - (int)puVar2;
    do {
      *puVar2 = puVar2[iVar3];
      puVar2 = puVar2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



// 00b6c900  hkVehicleInstance::vf00

void hkVehicleInstance::vf00(byte param_1)

{
  int in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xb);
  }
  return;
}



// 00b6c970  FUN_00b6c970

/* AI guess (low): Tls_Unk - TLS get and helper calls
   AI guess (low): Tls_ProcessSlots - TLS get and helper calls
   AI guess (low): Buffer_ResizeMatrixStates - resizes state buffer, copies matrix state */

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
      Struct_CopyMatrixState(iVar3 + iVar4);
      iVar4 = iVar4 + 0xc0;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// 00b6ca10  Havok::hk_00b6ca10

void Havok::hk_00b6ca10(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  iVar2 = param_1;
  *(undefined2 *)(in_ECX + 4) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)(in_ECX + 6) = *(undefined2 *)(param_1 + 6);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  uVar9 = *(uint *)(in_ECX + 0x50) & 0x3fffffff;
  if ((int)uVar9 < *(int *)(param_1 + 0x4c)) {
    if (-1 < (int)*(uint *)(in_ECX + 0x50)) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x48),uVar9 * 0xc0,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(*(int *)(param_1 + 0x4c) * 0xc0,0x15);
    *(undefined4 *)(in_ECX + 0x48) = uVar3;
    *(uint *)(in_ECX + 0x50) = *(uint *)(in_ECX + 0x50) & 0x40000000 | *(uint *)(param_1 + 0x4c);
  }
  iVar6 = *(int *)(param_1 + 0x4c);
  iVar10 = *(int *)(in_ECX + 0x48);
  *(int *)(in_ECX + 0x4c) = iVar6;
  if (0 < iVar6) {
    iVar11 = *(int *)(param_1 + 0x48) - iVar10;
    param_1 = iVar6;
    do {
      Struct_CopyMatrixState(iVar11 + iVar10);
      iVar10 = iVar10 + 0xc0;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  puVar5 = (undefined4 *)(iVar2 + 0x54);
  puVar7 = (undefined4 *)(in_ECX + 0x54);
  for (iVar6 = 0x12; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(iVar2 + 0x9c);
  uVar9 = *(uint *)(in_ECX + 0xa8) & 0x3fffffff;
  if ((int)uVar9 < *(int *)(iVar2 + 0xa4)) {
    if (-1 < (int)*(uint *)(in_ECX + 0xa8)) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0xa0),uVar9,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(*(undefined4 *)(iVar2 + 0xa4),0x15);
    *(undefined4 *)(in_ECX + 0xa0) = uVar3;
    *(uint *)(in_ECX + 0xa8) = *(uint *)(in_ECX + 0xa8) & 0x40000000 | *(uint *)(iVar2 + 0xa4);
  }
  iVar6 = *(int *)(iVar2 + 0xa4);
  puVar4 = *(undefined1 **)(in_ECX + 0xa0);
  *(int *)(in_ECX + 0xa4) = iVar6;
  if (0 < iVar6) {
    iVar10 = *(int *)(iVar2 + 0xa0) - (int)puVar4;
    do {
      *puVar4 = puVar4[iVar10];
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar2 + 0xac);
  *(undefined1 *)(in_ECX + 0xb0) = *(undefined1 *)(iVar2 + 0xb0);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(iVar2 + 0xb4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(iVar2 + 0xb8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(iVar2 + 0xbc);
  uVar9 = *(uint *)(in_ECX + 200);
  if ((int)(uVar9 & 0x3fffffff) < *(int *)(iVar2 + 0xc4)) {
    if (-1 < (int)uVar9) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*(undefined4 *)(in_ECX + 0xc0),uVar9 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(*(int *)(iVar2 + 0xc4) * 4,0x15);
    *(undefined4 *)(in_ECX + 0xc0) = uVar3;
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) & 0x40000000 | *(uint *)(iVar2 + 0xc4);
  }
  iVar10 = *(int *)(iVar2 + 0xc4);
  iVar11 = *(int *)(in_ECX + 0xc0);
  *(int *)(in_ECX + 0xc4) = iVar10;
  iVar1 = *(int *)(iVar2 + 0xc0);
  iVar6 = 0;
  if (3 < iVar10) {
    iVar8 = (iVar10 - 4U >> 2) + 1;
    iVar6 = iVar8 * 4;
    puVar5 = (undefined4 *)(iVar11 + 4);
    puVar7 = (undefined4 *)(iVar1 + 0xc);
    do {
      puVar5[-1] = puVar7[-3];
      iVar8 = iVar8 + -1;
      *puVar5 = *(undefined4 *)((iVar1 - iVar11) + -0x10 + (int)(puVar5 + 4));
      puVar5[1] = puVar7[-1];
      puVar5[2] = *puVar7;
      puVar5 = puVar5 + 4;
      puVar7 = puVar7 + 4;
    } while (iVar8 != 0);
  }
  if (iVar6 < iVar10) {
    iVar10 = iVar10 - iVar6;
    puVar5 = (undefined4 *)(iVar11 + iVar6 * 4);
    do {
      iVar10 = iVar10 + -1;
      *puVar5 = *(undefined4 *)((iVar1 - iVar11) + (int)puVar5);
      puVar5 = puVar5 + 1;
    } while (iVar10 != 0);
  }
  *(undefined1 *)(in_ECX + 0xcc) = *(undefined1 *)(iVar2 + 0xcc);
  *(undefined1 *)(in_ECX + 0xcd) = *(undefined1 *)(iVar2 + 0xcd);
  *(undefined1 *)(in_ECX + 0xce) = *(undefined1 *)(iVar2 + 0xce);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(iVar2 + 0xd0);
  return;
}



// 00b6cdb0  hkVehicleDefaultAnalogDriverInput::vf03

float10 hkVehicleDefaultAnalogDriverInput::vf03(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  int in_ECX;
  
  if ((*(char *)(param_2 + 0xcc) == '\0') || (*(char *)(in_ECX + 0x14) == '\0')) {
    fVar1 = *(float *)(param_3 + 0xc);
  }
  else {
    fVar1 = -*(float *)(param_3 + 0xc);
  }
  if ((float10)0 < (float10)fVar1) {
    return (float10)0;
  }
  return (float10)(float)((float10)fVar1 * (float10)-1.0);
}



// 00b6ce10  hkVehicleDefaultAnalogDriverInput::vf04

void hkVehicleDefaultAnalogDriverInput::vf04(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  int in_ECX;
  
  if ((*(char *)(param_2 + 0xcc) == '\0') || (*(char *)(in_ECX + 0x14) == '\0')) {
    fVar1 = *(float *)(param_3 + 0xc);
  }
  else {
    fVar1 = -*(float *)(param_3 + 0xc);
  }
  if (fVar1 < 0.0) {
    return;
  }
  return;
}



// 00b6ce60  hkVehicleDefaultAnalogDriverInput::vf02

void hkVehicleDefaultAnalogDriverInput::vf02
               (undefined4 param_1,undefined4 param_2,int param_3,float *param_4)

{
  undefined1 *puVar1;
  int *in_ECX;
  undefined4 unaff_ESI;
  float10 fVar2;
  undefined4 uStack_2c;
  int iStack_28;
  float *pfStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int iStack_18;
  float *pfStack_14;
  
  pfStack_14 = param_4;
  iStack_18 = param_3;
  uStack_1c = param_2;
  local_20 = param_1;
  pfStack_24 = (float *)0xb6ce84;
  fVar2 = (float10)(**(code **)(*in_ECX + 0xc))();
  pfStack_24 = param_4;
  *param_4 = (float)fVar2;
  iStack_28 = param_3;
  uStack_2c = param_2;
  fVar2 = (float10)(**(code **)(*in_ECX + 0x10))(unaff_ESI);
  param_4[1] = (float)fVar2;
  fVar2 = (float10)(**(code **)(*in_ECX + 0x18))(uStack_1c,param_2,param_3,param_4);
  param_4[2] = (float)fVar2;
  *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_3 + 0x10);
  puVar1 = (undefined1 *)(**(code **)(*in_ECX + 0x14))(&uStack_2c,uStack_2c,param_2,param_3,param_4)
  ;
  *(undefined1 *)((int)param_4 + 0xd) = *puVar1;
  return;
}



// 00b6cf70  hkVehicleDefaultAnalogDriverInput::vf06

float10 hkVehicleDefaultAnalogDriverInput::vf06(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  
  fVar1 = ABS(*(float *)(param_3 + 8));
  if (fVar1 < *(float *)(in_ECX + 0x10)) {
    return (float10)0;
  }
  if (*(float *)(param_3 + 8) <= 0.0) {
    fVar4 = -1.0;
  }
  else {
    fVar4 = 1.0;
  }
  if (fVar1 < *(float *)(in_ECX + 8)) {
    return (float10)((fVar1 - *(float *)(in_ECX + 0x10)) * *(float *)(in_ECX + 0xc) * fVar4);
  }
  fVar3 = *(float *)(in_ECX + 8) - *(float *)(in_ECX + 0x10);
  fVar2 = *(float *)(in_ECX + 0xc) * fVar3;
  return (float10)((fVar2 + ((1.0 - fVar2) / ((1.0 - *(float *)(in_ECX + 0x10)) - fVar3)) *
                            (fVar1 - *(float *)(in_ECX + 8))) * fVar4);
}



// 00b6d040  hkVehicleDefaultAnalogDriverInput::vf05

void hkVehicleDefaultAnalogDriverInput::vf05
               (char *param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int in_ECX;
  char cVar13;
  float10 fVar14;
  float local_68;
  
  if (*(char *)(in_ECX + 0x14) == '\0') {
    *param_1 = *(char *)(param_4 + 0x11);
    return;
  }
  iVar3 = *(int *)(param_3 + 0x18);
  fVar4 = *(float *)(iVar3 + 0x184);
  fVar5 = *(float *)(iVar3 + 0x180);
  fVar6 = *(float *)(iVar3 + 0x188);
  fVar14 = (float10)_CIsqrt();
  fVar1 = (float)fVar14;
  cVar2 = *(char *)(param_3 + 0xcc);
  if (*(float *)(param_4 + 0xc) <= 0.1) {
    cVar13 = '\0';
  }
  else {
    cVar13 = '\x01';
    if (1.1920929e-07 < fVar1) {
      iVar7 = *(int *)(param_3 + 0x1c);
      fVar8 = *(float *)(iVar7 + 0x40);
      fVar9 = *(float *)(iVar7 + 0x44);
      fVar10 = *(float *)(iVar7 + 0x48);
      fVar12 = fVar10 * *(float *)(iVar3 + 0xd0) +
               fVar8 * *(float *)(iVar3 + 0xb0) + fVar9 * *(float *)(iVar3 + 0xc0);
      fVar11 = fVar10 * *(float *)(iVar3 + 0xd4) +
               fVar8 * *(float *)(iVar3 + 0xb4) + fVar9 * *(float *)(iVar3 + 0xc4);
      fVar8 = fVar10 * *(float *)(iVar3 + 0xd8) +
              fVar8 * *(float *)(iVar3 + 0xb8) + *(float *)(iVar3 + 200) * fVar9;
      if (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4 == 0.0) {
        local_68 = 0.0;
      }
      else {
        fVar14 = (float10)_CIsqrt();
        local_68 = 1.0 / (float)fVar14;
      }
      fVar9 = 0.0;
      if (fVar8 * fVar8 + fVar12 * fVar12 + fVar11 * fVar11 != 0.0) {
        fVar14 = (float10)_CIsqrt();
        fVar9 = 1.0 / (float)fVar14;
      }
      if (fVar9 * fVar8 * local_68 * fVar6 +
          fVar9 * fVar12 * local_68 * fVar5 + fVar9 * fVar11 * local_68 * fVar4 < 1.1920929e-07)
      goto LAB_00b6d336;
    }
  }
  if (cVar2 == '\0') {
    if ((fVar1 >= 1.388889) || (cVar13 == '\0')) {
      *param_1 = '\0';
      return;
    }
  }
  else if (fVar1 < 1.388889) {
    *param_1 = cVar13;
    return;
  }
LAB_00b6d336:
  *param_1 = '\x01';
  return;
}



// 00b6d360  hkVehicleDriverInputAnalogStatus::vf02

void hkVehicleDriverInputAnalogStatus::vf02(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  TlsGetValue(DAT_0195b754);
  puVar1 = (undefined4 *)Alloc_FreeSized(0x14,0xb);
  *(undefined2 *)(puVar1 + 1) = 0x14;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = vftable;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(in_ECX + 4);
  *(undefined2 *)((int)puVar1 + 6) = *(undefined2 *)(in_ECX + 6);
  puVar1[2] = *(undefined4 *)(in_ECX + 8);
  puVar1[3] = *(undefined4 *)(in_ECX + 0xc);
  *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(in_ECX + 0x10);
  *(undefined1 *)((int)puVar1 + 0x11) = *(undefined1 *)(in_ECX + 0x11);
  return;
}



// 00b6d4e0  hkVehicleDriverInputStatus::vf00

void hkVehicleDriverInputStatus::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6d540  hkVehicleDriverInput::vf00

void hkVehicleDriverInput::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6d580  hkVehicleDriverInputAnalogStatus::vf00

void hkVehicleDriverInputAnalogStatus::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6d5c0  hkVehicleDefaultAnalogDriverInput::vf00

void hkVehicleDefaultAnalogDriverInput::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6d6a0  hkVehicleDefaultVelocityDamper::vf02

void hkVehicleDefaultVelocityDamper::vf02(float param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar2 = *(int *)(param_2 + 0x18);
  local_1c = *(float *)(iVar2 + 0x194);
  local_20 = *(float *)(iVar2 + 400);
  local_18 = *(float *)(iVar2 + 0x198);
  if (local_18 * local_18 + local_20 * local_20 + local_1c * local_1c <=
      *(float *)(in_ECX + 0x10) * *(float *)(in_ECX + 0x10)) {
    fVar1 = *(float *)(in_ECX + 8);
  }
  else {
    fVar1 = *(float *)(in_ECX + 0xc);
  }
  local_14 = 1.0 - fVar1 * param_1;
  if (local_14 < 0.0) {
    local_14 = 0.0;
  }
  local_20 = local_14 * local_20;
  local_1c = local_14 * local_1c;
  local_18 = local_18 * local_14;
  local_14 = local_14 * *(float *)(iVar2 + 0x19c);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar2 + 0xa0) + 0x40))(&local_20);
  return;
}



// 00b6d840  hkVehicleDefaultVelocityDamper::vf00

void hkVehicleDefaultVelocityDamper::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6d880  hkVehicleVelocityDamper::vf00

void hkVehicleVelocityDamper::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6d930  hkVehicleDefaultTransmission::vf03

float10 hkVehicleDefaultTransmission::vf03(undefined4 param_1,int param_2)

{
  int *in_ECX;
  float10 fVar1;
  float unaff_retaddr;
  
  if (*(char *)(param_2 + 0xf) == '\0') {
    fVar1 = (float10)(**(code **)(*in_ECX + 0x1c))(param_1,param_2);
    return (float10)(float)(fVar1 * (float10)unaff_retaddr);
  }
  return (float10)0;
}



// 00b6d970  hkVehicleDefaultTransmission::vf05

void hkVehicleDefaultTransmission::vf05(undefined1 *param_1,int param_2,int param_3)

{
  if ((*(char *)(param_2 + 0xb0) == '\0') || ('\0' < *(char *)(param_3 + 0xe))) {
    *param_1 = 0;
    return;
  }
  *param_1 = 1;
  return;
}



// 00b6d9a0  hkVehicleDefaultTransmission::vf07

float10 hkVehicleDefaultTransmission::vf07(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  if (*(char *)(param_2 + 0xd) == '\0') {
    return (float10)(*(float *)(in_ECX + 0x10) *
                    *(float *)(*(int *)(in_ECX + 0x1c) + *(char *)(param_2 + 0xe) * 4));
  }
  return (float10)(*(float *)(in_ECX + 0x10) * -*(float *)(in_ECX + 0x18));
}



// 00b6d9f0  hkVehicleDefaultTransmission::vf02

void hkVehicleDefaultTransmission::vf02(undefined4 param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined1 *puVar3;
  int iVar4;
  int *in_ECX;
  float10 fVar5;
  undefined4 *puVar6;
  
  pfVar2 = param_3;
  puVar6 = &param_3;
  puVar3 = (undefined1 *)(**(code **)(*in_ECX + 0x14))(puVar6,param_2,param_3);
  *(undefined1 *)((int)pfVar2 + 0xd) = *puVar3;
  fVar5 = (float10)(**(code **)(*in_ECX + 0xc))(param_2,pfVar2);
  pfVar2[1] = (float)fVar5;
  fVar5 = (float10)(**(code **)(*in_ECX + 0x10))(param_2,pfVar2);
  *pfVar2 = (float)fVar5;
  iVar4 = 0;
  if (0 < in_ECX[0xb]) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *(float *)((int)pfVar2[2] + -4 + iVar4 * 4) = *(float *)(in_ECX[10] + iVar1) * pfVar2[1];
    } while (iVar4 < in_ECX[0xb]);
  }
  (**(code **)(*in_ECX + 0x18))(puVar6,param_2,pfVar2);
  return;
}



// 00b6da70  hkVehicleDefaultTransmission::vf04

float10 hkVehicleDefaultTransmission::vf04(int param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  float unaff_EBP;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar1 = (int)*(char *)(*(int *)(param_1 + 0x1c) + 0x20);
  iVar3 = 0;
  if (3 < iVar1) {
    iVar2 = (iVar1 - 4U >> 2) + 1;
    iVar3 = iVar2 * 4;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (iVar3 < iVar1) {
    iVar1 = iVar1 - iVar3;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  fVar4 = (float10)(**(code **)(*in_ECX + 0x1c))(param_1,param_2);
  return (float10)(float)(fVar4 * (float10)unaff_EBP);
}



// 00b6dbb0  hkVehicleDefaultTransmission::vf06

void hkVehicleDefaultTransmission::vf06(float param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = param_3[4];
  param_3[4] = fVar1 - param_1;
  if ((*(char *)((int)param_3 + 0xf) != '\0') && (fVar1 - param_1 <= 0.0)) {
    *(undefined1 *)((int)param_3 + 0xf) = 0;
  }
  if (*(char *)((int)param_3 + 0xd) == '\0') {
    if ((*param_3 < *(float *)(in_ECX + 8)) && ('\0' < *(char *)((int)param_3 + 0xe))) {
      *(char *)((int)param_3 + 0xe) = *(char *)((int)param_3 + 0xe) + -1;
      param_3[4] = *(float *)(in_ECX + 0x14);
      *(undefined1 *)((int)param_3 + 0xf) = 1;
    }
    if ((*(float *)(in_ECX + 0xc) < *param_3) &&
       (*(char *)((int)param_3 + 0xe) + 1 < *(int *)(in_ECX + 0x20))) {
      *(char *)((int)param_3 + 0xe) = *(char *)((int)param_3 + 0xe) + '\x01';
      param_3[4] = *(float *)(in_ECX + 0x14);
      *(undefined1 *)((int)param_3 + 0xf) = 1;
    }
  }
  return;
}



// 00b6dd10  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0xc];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[10],iVar1 * 4,0x15);
  }
  iVar1 = in_ECX[9];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[7],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b6dd80  hkVehicleTransmission::vf00

void hkVehicleTransmission::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6ddc0  hkVehicleDefaultTransmission::vf00

void hkVehicleDefaultTransmission::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xb);
  }
  return;
}



// 00b6de00  hkVehicleDefaultSuspension::vf02

void hkVehicleDefaultSuspension::vf02(undefined4 param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  
  fVar8 = (float10)Math_ReciprocalOrZero();
  iVar2 = *(int *)(param_2 + 0x1c);
  iVar4 = 0;
  if ('\0' < *(char *)(iVar2 + 0x20)) {
    iVar5 = 0;
    iVar7 = 0;
    pfVar3 = (float *)(param_3 + 0x2c);
    do {
      if (pfVar3[-2] == 0.0) {
        *(undefined4 *)(param_4 + iVar4 * 4) = 0;
      }
      else {
        pfVar6 = (float *)(*(int *)(in_ECX + 0x14) + iVar5);
        if (0.0 <= pfVar3[1]) {
          fVar1 = pfVar6[2];
        }
        else {
          fVar1 = pfVar6[1];
        }
        *(float *)(param_4 + iVar4 * 4) =
             ((*(float *)(*(int *)(in_ECX + 8) + 0x20 + iVar7) - *pfVar3) * *pfVar6 * pfVar3[2] -
             fVar1 * pfVar3[1]) * (float)fVar8;
      }
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0x30;
      pfVar3 = pfVar3 + 0x10;
      iVar5 = iVar5 + 0xc;
    } while (iVar4 < *(char *)(iVar2 + 0x20));
  }
  return;
}



// 00b6e0a0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b6e100  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[7];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  uVar1 = in_ECX[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b6e170  hkVehicleSuspension::vf00

void hkVehicleSuspension::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6e1e0  hkVehicleDefaultSuspension::vf00

void hkVehicleDefaultSuspension::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xb);
  }
  return;
}



// 00b6e230  hkVehicleDefaultSteering::vf03

void hkVehicleDefaultSteering::vf03(undefined4 param_1,int param_2,int param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar1 = *(int *)(param_2 + 0x18);
  iVar2 = *(int *)(param_2 + 0x1c);
  *param_4 = *(float *)(param_3 + 8) * *(float *)(in_ECX + 8);
  Havok::hk_00b3c1c0_dup(iVar1 + 0xb0,iVar2 + 0x40);
  iVar1 = *(int *)(param_2 + 0x18);
  fVar3 = *(float *)(iVar1 + 0x188) * local_18 +
          *(float *)(iVar1 + 0x180) * local_20 + *(float *)(iVar1 + 0x184) * local_1c;
  if (*(float *)(in_ECX + 0xc) < fVar3) {
    fVar3 = *(float *)(in_ECX + 0xc) / fVar3;
    *param_4 = fVar3 * fVar3 * *param_4;
    return;
  }
  return;
}



// 00b6e2d0  hkVehicleDefaultSteering::vf02

void hkVehicleDefaultSteering::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))(param_1,param_2,param_3,param_4);
  iVar1 = 0;
  if (0 < in_ECX[5]) {
    do {
      if (*(char *)(iVar1 + in_ECX[4]) == '\0') {
        *(undefined4 *)(param_4[1] + iVar1 * 4) = 0;
      }
      else {
        *(undefined4 *)(param_4[1] + iVar1 * 4) = *param_4;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < in_ECX[5]);
  }
  return;
}



// 00b6e3f0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[6];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],uVar1 & 0x3fffffff,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b6e430  hkVehicleSteering::vf00

void hkVehicleSteering::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6e470  hkVehicleDefaultSteering::vf00

void hkVehicleDefaultSteering::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[6];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],uVar1 & 0x3fffffff,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6e4f0  hkVehicleDefaultEngine::vf02

void hkVehicleDefaultEngine::vf02
               (undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  
  fVar1 = *param_4;
  param_5[1] = fVar1;
  fVar2 = *param_3;
  if (fVar1 < *(float *)(in_ECX + 8)) {
    fVar3 = *(float *)(in_ECX + 0x2c) * fVar2;
    fVar4 = *(float *)(in_ECX + 8) * 0.5;
    if (fVar4 <= fVar1) {
      param_5[1] = *(float *)(in_ECX + 8) +
                   (fVar3 * (fVar1 - fVar4)) / (*(float *)(in_ECX + 8) - fVar4);
    }
    else {
      param_5[1] = fVar3 + *(float *)(in_ECX + 8);
    }
  }
  fVar1 = param_5[1] - *(float *)(in_ECX + 0xc);
  if (0.0 <= fVar1) {
    if (*(float *)(in_ECX + 0x10) <= param_5[1]) {
      param_5[1] = *(float *)(in_ECX + 0x10);
      *param_5 = fVar2 * 0.0 - *(float *)(in_ECX + 0x28) * *(float *)(in_ECX + 0x14);
      return;
    }
    fVar3 = 1.0 / (*(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0xc));
    *param_5 = fVar2 * ((*(float *)(in_ECX + 0x1c) - 1.0) * fVar3 * fVar3 * fVar1 * fVar1 + 1.0) *
                       *(float *)(in_ECX + 0x14) -
               (fVar3 * (*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x24)) * fVar1 +
               *(float *)(in_ECX + 0x24)) * *(float *)(in_ECX + 0x14);
    return;
  }
  fVar4 = 1.0 / (*(float *)(in_ECX + 8) - *(float *)(in_ECX + 0xc));
  fVar3 = ((*(float *)(in_ECX + 0x18) - 1.0) * fVar4 * fVar4 * fVar1 * fVar1 + 1.0) *
          *(float *)(in_ECX + 0x14);
  if (*(float *)(in_ECX + 8) <= *param_4) {
    *param_5 = fVar2 * fVar3 -
               (fVar4 * (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x24)) * fVar1 +
               *(float *)(in_ECX + 0x24)) * *(float *)(in_ECX + 0x14);
    return;
  }
  *param_5 = fVar2 * fVar3 - *param_4 / *(float *)(in_ECX + 8);
  return;
}



// 00b6e7b0  hkVehicleDefaultEngine::vf00

void hkVehicleDefaultEngine::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6e7f0  hkVehicleEngine::vf00

void hkVehicleEngine::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6e850  hkVehicleDefaultBrake::vf02

void hkVehicleDefaultBrake::vf02(float param_1,int param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_10;
  
  fVar7 = param_1;
  fVar1 = *(float *)(param_3 + 4);
  cVar4 = *(char *)(param_3 + 0xc);
  iVar9 = 0;
  bVar6 = false;
  if ('\0' < *(char *)(*(int *)(param_2 + 0x1c) + 0x20)) {
    iVar10 = 0;
    iVar8 = 0;
    fVar2 = 1.0 / param_1;
    local_10 = 0;
    do {
      *(bool *)(iVar9 + param_4[3]) =
           *(char *)(*(int *)(in_ECX + 8) + 8 + iVar10) != '\0' && cVar4 != '\0';
      if (*(float *)(*(int *)(in_ECX + 8) + 4 + iVar10) < fVar1) {
        bVar6 = true;
      }
      iVar5 = *(int *)(*(int *)(param_2 + 0x1c) + 0x88);
      param_1 = *(float *)(iVar5 + local_10);
      param_1 = param_1 * -(*(float *)(iVar5 + local_10 + 4) * fVar2 *
                           param_1 * *(float *)(iVar8 + 0xa0 + *(int *)(param_2 + 0x48)));
      fVar3 = *(float *)(*(int *)(in_ECX + 8) + iVar10) * fVar1;
      if (fVar3 < ABS(param_1)) {
        if (param_1 <= 0.0) {
          param_1 = -fVar3;
        }
        else {
          param_1 = fVar3;
        }
      }
      local_10 = local_10 + 0x28;
      *(float *)(*param_4 + iVar9 * 4) = param_1;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0xc0;
      iVar10 = iVar10 + 0xc;
    } while (iVar9 < *(char *)(*(int *)(param_2 + 0x1c) + 0x20));
    if (bVar6) {
      fVar2 = (float)param_4[6];
      fVar3 = *(float *)(in_ECX + 0x14);
      if (!((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2))) {
        iVar9 = 0;
        if ('\0' < *(char *)(*(int *)(param_2 + 0x1c) + 0x20)) {
          iVar8 = 0;
          do {
            if (*(float *)(iVar8 + 4 + *(int *)(in_ECX + 8)) < fVar1) {
              *(undefined1 *)(iVar9 + param_4[3]) = 1;
            }
            iVar9 = iVar9 + 1;
            iVar8 = iVar8 + 0xc;
          } while (iVar9 < *(char *)(*(int *)(param_2 + 0x1c) + 0x20));
        }
        return;
      }
      param_4[6] = (int)(fVar7 + (float)param_4[6]);
      return;
    }
  }
  param_4[6] = 0;
  return;
}



// 00b6eb40  hkVehicleBrake::vf00

void hkVehicleBrake::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6ebe0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b6ec20  hkVehicleDefaultBrake::vf00

void hkVehicleDefaultBrake::vf00(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],(uVar1 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6ecb0  hkVehicleDefaultAerodynamics::vf04

float10 hkVehicleDefaultAerodynamics::vf04(float param_1)

{
  int in_ECX;
  
  return (float10)(param_1 *
                  param_1 * *(float *)(in_ECX + 8) * 0.5 * *(float *)(in_ECX + 0x14) *
                            *(float *)(in_ECX + 0xc));
}



// 00b6ed10  hkVehicleDefaultAerodynamics::vf03

float10 hkVehicleDefaultAerodynamics::vf03(float param_1)

{
  int in_ECX;
  
  return (float10)(*(float *)(in_ECX + 8) * -0.5 * *(float *)(in_ECX + 0x10) *
                   *(float *)(in_ECX + 0xc) * ABS(param_1) * param_1);
}



// 00b6ed70  hkVehicleDefaultAerodynamics::vf02

void hkVehicleDefaultAerodynamics::vf02(undefined4 param_1,int param_2,float *param_3)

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
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int *in_ECX;
  float10 fVar14;
  float10 fVar15;
  undefined4 uStack_40;
  float fStack_24;
  
  iVar10 = *(int *)(param_2 + 0x18);
  iVar11 = *(int *)(param_2 + 0x1c);
  fVar1 = *(float *)(iVar11 + 0x40);
  fVar2 = *(float *)(iVar11 + 0x44);
  fVar3 = *(float *)(iVar11 + 0x48);
  fVar12 = fVar1 * *(float *)(iVar10 + 0xb0) + fVar2 * *(float *)(iVar10 + 0xc0) +
           fVar3 * *(float *)(iVar10 + 0xd0);
  fVar13 = fVar3 * *(float *)(iVar10 + 0xd8) +
           *(float *)(iVar10 + 0xb8) * fVar1 + *(float *)(iVar10 + 200) * fVar2;
  fVar4 = *(float *)(iVar11 + 0x30);
  fVar5 = *(float *)(iVar11 + 0x34);
  fVar6 = *(float *)(iVar11 + 0x38);
  fVar7 = *(float *)(iVar10 + 0xb0);
  fVar8 = *(float *)(iVar10 + 0xc0);
  fVar9 = *(float *)(iVar10 + 0xd0);
  fVar2 = *(float *)(iVar10 + 0x188) * fVar13 +
          *(float *)(iVar10 + 0x180) * fVar12 +
          *(float *)(iVar10 + 0x184) *
          (*(float *)(iVar10 + 0xd4) * fVar3 +
          *(float *)(iVar10 + 0xc4) * fVar2 + *(float *)(iVar10 + 0xb4) * fVar1);
  fVar14 = (float10)(**(code **)(*in_ECX + 0xc))(fVar2);
  fVar15 = (float10)(**(code **)(*in_ECX + 0x10))(uStack_40);
  fVar1 = (float)fVar15;
  *param_3 = fVar1 * fVar13 + fVar2 * (float)fVar14;
  param_3[1] = fStack_24 * fVar1 + fVar4 * fVar2;
  param_3[2] = (fVar4 * fVar7 + fVar5 * fVar8 + fVar6 * fVar9) * fVar1 + fVar12 * fVar2;
  param_3[3] = fVar1 * 0.0 + fVar2 * 0.0;
  fVar14 = (float10)Math_ReciprocalOrZero();
  fVar1 = (float)fVar14;
  *param_3 = *param_3 + fVar1 * (float)in_ECX[8];
  param_3[1] = (float)in_ECX[9] * fVar1 + param_3[1];
  param_3[2] = (float)in_ECX[10] * fVar1 + param_3[2];
  param_3[3] = fVar1 * (float)in_ECX[0xb] + param_3[3];
  param_3[7] = 0.0;
  param_3[6] = 0.0;
  param_3[5] = 0.0;
  param_3[4] = 0.0;
  return;
}



// 00b6f030  hkVehicleDefaultAerodynamics::vf00

void hkVehicleDefaultAerodynamics::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6f070  hkVehicleAerodynamics::vf00

void hkVehicleAerodynamics::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b6f190  hkVehicleData::vf02

void hkVehicleData::vf02(int *param_1,int param_2)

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
  char *pcVar14;
  uint uVar15;
  float *pfVar16;
  int in_ECX;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  int local_148;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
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
  float local_68;
  float local_64;
  undefined4 local_30;
  float local_2c [4];
  undefined4 local_1c;
  
  *(undefined1 *)(in_ECX + 0x180) = 1;
  iVar17 = (int)*(char *)(in_ECX + 0x20);
  iVar20 = 0;
  if (0 < iVar17) {
    pcVar14 = (char *)(*(int *)(in_ECX + 0x88) + 0x24);
    do {
      if (iVar20 < *pcVar14 + 1) {
        iVar20 = *pcVar14 + 1;
      }
      pcVar14 = pcVar14 + 0x28;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  if (*(int *)(in_ECX + 0x98) < iVar20) {
    uVar15 = *(uint *)(in_ECX + 0x9c) & 0x3fffffff;
    if ((int)uVar15 < iVar20) {
      iVar17 = uVar15 * 2;
      if (iVar17 <= iVar20) {
        iVar17 = iVar20;
      }
      Buffer_ReallocWithCopy(in_ECX + 0x94,iVar17,1);
    }
    *(int *)(in_ECX + 0x98) = iVar20;
  }
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0x98)) {
    do {
      *(undefined1 *)(iVar20 + *(int *)(in_ECX + 0x94)) = 0;
      iVar20 = iVar20 + 1;
    } while (iVar20 < *(int *)(in_ECX + 0x98));
  }
  iVar20 = 0;
  if ('\0' < *(char *)(in_ECX + 0x20)) {
    iVar17 = 0;
    do {
      pcVar14 = (char *)((int)*(char *)(iVar17 + 0x24 + *(int *)(in_ECX + 0x88)) +
                        *(int *)(in_ECX + 0x94));
      *pcVar14 = *pcVar14 + '\x01';
      iVar20 = iVar20 + 1;
      iVar17 = iVar17 + 0x28;
    } while (iVar20 < *(char *)(in_ECX + 0x20));
  }
  fVar1 = *(float *)(in_ECX + 0x30);
  fVar2 = *(float *)(in_ECX + 0x34);
  fVar3 = *(float *)(in_ECX + 0x38);
  fVar4 = *(float *)(in_ECX + 0x40);
  fVar5 = *(float *)(in_ECX + 0x44);
  fVar6 = *(float *)(in_ECX + 0x48);
  fVar7 = *(float *)(in_ECX + 0x50);
  fVar8 = *(float *)(in_ECX + 0x54);
  fVar9 = *(float *)(in_ECX + 0x58);
  fVar11 = *(float *)(in_ECX + 0x68) / *(float *)(in_ECX + 0x74);
  fVar12 = *(float *)(in_ECX + 0x60) / *(float *)(in_ECX + 0x78);
  fVar13 = *(float *)(in_ECX + 100) / *(float *)(in_ECX + 0x7c);
  fVar22 = (float10)Math_ReciprocalOrZero();
  fVar10 = (float)((float10)1 / fVar22);
  *(float *)(in_ECX + 0x170) =
       (ABS(fVar7) * fVar13 + ABS(fVar4) * fVar12 + ABS(fVar1) * fVar11) * fVar10;
  *(float *)(in_ECX + 0x174) =
       (ABS(fVar8) * fVar13 + ABS(fVar5) * fVar12 + ABS(fVar2) * fVar11) * fVar10;
  *(float *)(in_ECX + 0x178) =
       (fVar13 * ABS(fVar9) + fVar12 * ABS(fVar6) + fVar11 * ABS(fVar3)) * fVar10;
  *(float *)(in_ECX + 0x17c) = fVar10;
  local_a0 = *(undefined4 *)(param_2 + 0x130);
  local_9c = *(undefined4 *)(param_2 + 0x134);
  local_98 = *(undefined4 *)(param_2 + 0x138);
  local_94 = *(undefined4 *)(param_2 + 0x13c);
  local_e4 = *(float *)(in_ECX + 0x170);
  local_f0 = *(float *)(param_2 + 0xb0) * local_e4;
  local_ec = *(float *)(param_2 + 0xb4) * local_e4;
  local_e8 = *(float *)(param_2 + 0xb8) * local_e4;
  local_e4 = local_e4 * *(float *)(param_2 + 0xbc);
  local_d4 = *(float *)(in_ECX + 0x174);
  local_e0 = *(float *)(param_2 + 0xc0) * local_d4;
  local_dc = *(float *)(param_2 + 0xc4) * local_d4;
  local_d8 = *(float *)(param_2 + 200) * local_d4;
  local_d4 = local_d4 * *(float *)(param_2 + 0xcc);
  local_c4 = *(float *)(in_ECX + 0x178);
  local_d0 = *(float *)(param_2 + 0xd0) * local_c4;
  local_cc = *(float *)(param_2 + 0xd4) * local_c4;
  local_c8 = *(float *)(param_2 + 0xd8) * local_c4;
  local_c4 = local_c4 * *(float *)(param_2 + 0xdc);
  Mat4_TransformVec4Block(&local_f0,(float *)(param_2 + 0xb0));
  local_30 = *(undefined4 *)(param_2 + 0x17c);
  local_148 = (int)*(char *)(in_ECX + 0x20);
  local_70 = ABS(*(float *)(in_ECX + 0x30));
  iVar20 = 0;
  local_6c = ABS(*(float *)(in_ECX + 0x34));
  local_68 = ABS(*(float *)(in_ECX + 0x38));
  local_64 = ABS(*(float *)(in_ECX + 0x3c));
  local_80 = ABS(*(float *)(in_ECX + 0x40));
  local_7c = ABS(*(float *)(in_ECX + 0x44));
  local_78 = ABS(*(float *)(in_ECX + 0x48));
  local_74 = ABS(*(float *)(in_ECX + 0x4c));
  local_90 = ABS(*(float *)(in_ECX + 0x50));
  local_8c = ABS(*(float *)(in_ECX + 0x54));
  local_88 = ABS(*(float *)(in_ECX + 0x58));
  local_84 = ABS(*(float *)(in_ECX + 0x5c));
  local_1c = *(undefined4 *)(in_ECX + 0x80);
  local_2c[0] = 0.0;
  local_2c[1] = 0.0;
  if (3 < local_148) {
    iVar17 = (local_148 - 4U >> 2) + 1;
    iVar20 = iVar17 * 4;
    pfVar16 = (float *)(*param_1 + 0x10);
    pfVar18 = (float *)(*(int *)(in_ECX + 0x88) + 4);
    do {
      iVar21 = (int)*(char *)(pfVar18 + 8);
      local_2c[iVar21 + 2] = pfVar18[-1];
      fVar1 = pfVar16[4];
      local_c0[iVar21 * 4] = *pfVar16 * fVar1 + pfVar16[-4];
      local_c0[iVar21 * 4 + 1] = pfVar16[1] * fVar1 + pfVar16[-3];
      local_c0[iVar21 * 4 + 2] = pfVar16[2] * fVar1 + pfVar16[-2];
      local_c0[iVar21 * 4 + 3] = fVar1 * pfVar16[3] + pfVar16[-1];
      local_2c[iVar21] = *pfVar18 * pfVar18[-1] + local_2c[iVar21];
      iVar21 = (int)*(char *)(pfVar18 + 0x12);
      local_2c[iVar21 + 2] = pfVar18[9];
      fVar1 = pfVar16[0x10];
      local_c0[iVar21 * 4] = pfVar16[0xc] * fVar1 + pfVar16[8];
      local_c0[iVar21 * 4 + 1] = pfVar16[0xd] * fVar1 + pfVar16[9];
      local_c0[iVar21 * 4 + 2] = pfVar16[0xe] * fVar1 + pfVar16[10];
      local_c0[iVar21 * 4 + 3] = fVar1 * pfVar16[0xf] + pfVar16[0xb];
      local_2c[iVar21] = pfVar18[10] * pfVar18[9] + local_2c[iVar21];
      iVar21 = (int)*(char *)(pfVar18 + 0x1c);
      local_2c[iVar21 + 2] = pfVar18[0x13];
      fVar1 = pfVar16[0x1c];
      local_c0[iVar21 * 4] = pfVar16[0x18] * fVar1 + pfVar16[0x14];
      local_c0[iVar21 * 4 + 1] = pfVar16[0x19] * fVar1 + pfVar16[0x15];
      local_c0[iVar21 * 4 + 2] = pfVar16[0x1a] * fVar1 + pfVar16[0x16];
      local_c0[iVar21 * 4 + 3] = fVar1 * pfVar16[0x1b] + pfVar16[0x17];
      local_2c[iVar21] = pfVar18[0x14] * pfVar18[0x13] + local_2c[iVar21];
      iVar21 = (int)*(char *)(pfVar18 + 0x26);
      iVar17 = iVar17 + -1;
      local_2c[iVar21 + 2] = pfVar18[0x1d];
      fVar1 = pfVar16[0x28];
      local_c0[iVar21 * 4] = pfVar16[0x24] * fVar1 + pfVar16[0x20];
      local_c0[iVar21 * 4 + 1] = pfVar16[0x25] * fVar1 + pfVar16[0x21];
      local_c0[iVar21 * 4 + 2] = pfVar16[0x26] * fVar1 + pfVar16[0x22];
      local_c0[iVar21 * 4 + 3] = fVar1 * pfVar16[0x27] + pfVar16[0x23];
      local_2c[iVar21] = pfVar18[0x1e] * pfVar18[0x1d] + local_2c[iVar21];
      pfVar16 = pfVar16 + 0x30;
      pfVar18 = pfVar18 + 0x28;
    } while (iVar17 != 0);
  }
  if (iVar20 < local_148) {
    pfVar19 = (float *)(*param_1 + iVar20 * 0x30);
    local_148 = local_148 - iVar20;
    pfVar16 = pfVar19 + 6;
    pfVar18 = (float *)(*(int *)(in_ECX + 0x88) + iVar20 * 0x28);
    do {
      iVar20 = (int)*(char *)(pfVar18 + 9);
      local_2c[iVar20 + 2] = *pfVar18;
      fVar1 = pfVar16[2];
      local_148 = local_148 + -1;
      local_c0[iVar20 * 4] = pfVar16[-2] * fVar1 + *pfVar19;
      local_c0[iVar20 * 4 + 1] = pfVar16[-1] * fVar1 + pfVar16[-5];
      local_c0[iVar20 * 4 + 2] = *pfVar16 * fVar1 + pfVar16[-4];
      local_c0[iVar20 * 4 + 3] = fVar1 * pfVar16[1] + pfVar16[-3];
      local_2c[iVar20] = pfVar18[1] * *pfVar18 + local_2c[iVar20];
      pfVar16 = pfVar16 + 0xc;
      pfVar18 = pfVar18 + 10;
      pfVar19 = pfVar19 + 0xc;
    } while (local_148 != 0);
  }
  Havok::hk_00c1f4c0(local_c0,in_ECX + 0xa0);
  return;
}



// 00b6f870  hkVehicleData::vf01

void hkVehicleData::vf01(int *param_1)

{
  uint uVar1;
  int in_ECX;
  
  (**(code **)(*param_1 + 4))(0,1);
  uVar1 = *(uint *)(in_ECX + 0x90);
  if (-1 < (int)uVar1) {
    (**(code **)(*param_1 + 8))
              ("WheelParams",1,*(undefined4 *)(in_ECX + 0x88),*(int *)(in_ECX + 0x8c) * 0x28,
               ((uVar1 & 0x3fffffff) + uVar1 * 4) * 8);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00b6faa0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[0x27];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x25],uVar1 & 0x3fffffff,0x15);
  }
  uVar1 = in_ECX[0x24];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x22],((uVar1 & 0x3fffffff) + uVar1 * 4) * 8,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b6fb20  hkVehicleData::vf00

void hkVehicleData::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xb);
  }
  return;
}



// 00b6fbe0  hkTyremarksInfo::vf03

int hkTyremarksInfo::vf03(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  iVar1 = *(int *)(iVar3 + param_2 * 4);
  iVar2 = *(int *)(iVar1 + 0xc);
  iVar7 = 0;
  if (3 < iVar2) {
    puVar5 = (undefined4 *)(param_3 + 0x18);
    do {
      puVar6 = (undefined4 *)
               (((*(int *)(iVar1 + 8) + iVar7) % *(int *)(iVar1 + 0xc)) * 0x20 +
               *(int *)(iVar1 + 0x10));
      puVar5[-6] = *puVar6;
      puVar5[-5] = puVar6[1];
      puVar5[-4] = puVar6[2];
      puVar5[-3] = puVar6[3];
      puVar5[-2] = puVar6[4];
      puVar5[-1] = puVar6[5];
      *puVar5 = puVar6[6];
      puVar5[1] = puVar6[7];
      puVar6 = (undefined4 *)
               (((*(int *)(iVar1 + 8) + 1 + iVar7) % *(int *)(iVar1 + 0xc)) * 0x20 +
               *(int *)(iVar1 + 0x10));
      puVar5[2] = *puVar6;
      puVar5[3] = puVar6[1];
      puVar5[4] = puVar6[2];
      puVar5[5] = puVar6[3];
      puVar5[6] = puVar6[4];
      puVar5[7] = puVar6[5];
      puVar5[8] = puVar6[6];
      puVar5[9] = puVar6[7];
      puVar6 = (undefined4 *)
               (((*(int *)(iVar1 + 8) + 2 + iVar7) % *(int *)(iVar1 + 0xc)) * 0x20 +
               *(int *)(iVar1 + 0x10));
      puVar5[10] = *puVar6;
      puVar5[0xb] = puVar6[1];
      puVar5[0xc] = puVar6[2];
      puVar5[0xd] = puVar6[3];
      puVar5[0xe] = puVar6[4];
      puVar5[0xf] = puVar6[5];
      puVar5[0x10] = puVar6[6];
      puVar5[0x11] = puVar6[7];
      iVar4 = *(int *)(iVar1 + 8) + 3 + iVar7;
      iVar3 = iVar4 / *(int *)(iVar1 + 0xc);
      puVar6 = (undefined4 *)((iVar4 % *(int *)(iVar1 + 0xc)) * 0x20 + *(int *)(iVar1 + 0x10));
      puVar5[0x12] = *puVar6;
      puVar5[0x13] = puVar6[1];
      puVar5[0x14] = puVar6[2];
      puVar5[0x15] = puVar6[3];
      puVar5[0x16] = puVar6[4];
      iVar7 = iVar7 + 4;
      puVar5[0x17] = puVar6[5];
      puVar5[0x18] = puVar6[6];
      puVar5[0x19] = puVar6[7];
      puVar5 = puVar5 + 0x20;
    } while (iVar7 < iVar2 + -3);
  }
  if (iVar7 < iVar2) {
    puVar5 = (undefined4 *)(iVar7 * 0x20 + 0x18 + param_3);
    do {
      iVar4 = *(int *)(iVar1 + 8) + iVar7;
      iVar3 = iVar4 / *(int *)(iVar1 + 0xc);
      iVar7 = iVar7 + 1;
      puVar6 = (undefined4 *)((iVar4 % *(int *)(iVar1 + 0xc)) * 0x20 + *(int *)(iVar1 + 0x10));
      puVar5[-6] = *puVar6;
      puVar5[-5] = puVar6[1];
      puVar5[-4] = puVar6[2];
      puVar5[-3] = puVar6[3];
      puVar5[-2] = puVar6[4];
      puVar5[-1] = puVar6[5];
      *puVar5 = puVar6[6];
      puVar5[1] = puVar6[7];
      puVar5 = puVar5 + 8;
    } while (iVar7 < iVar2);
  }
  return iVar3;
}



// 00b6fd80  Array_ZeroFillRecords32

/* AI name (med): zero-fills 32-byte records */

void Array_ZeroFillRecords32(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *(int *)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 8) = 0;
  if (0 < param_1) {
    do {
      if (*(uint *)(in_ECX + 0x14) == (*(uint *)(in_ECX + 0x18) & 0x3fffffff)) {
        Buffer_GrowDoubleCopy((int *)(in_ECX + 0x10),0x20);
      }
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x14) * 0x20 + *(int *)(in_ECX + 0x10));
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar2 = iVar2 + 1;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
    } while (iVar2 < *(int *)(in_ECX + 0xc));
  }
  return;
}



// 00b6fe00  hkTyremarksInfo::vf01

void hkTyremarksInfo::vf01(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  (**(code **)(*param_1 + 4))(0,2);
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x14)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + iVar2 * 4);
      if (-1 < *(int *)(iVar1 + 0x18)) {
        (**(code **)(*param_1 + 8))
                  ("Points",2,*(undefined4 *)(iVar1 + 0x10),*(int *)(iVar1 + 0x14) << 5,
                   *(int *)(iVar1 + 0x18) << 5);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x14));
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00b6fe70  Havok::hk_00b6fe70

int Havok::hk_00b6fe70(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  if ((float)param_1[7] == 0.0) {
    fVar1 = *(float *)(((*(int *)(in_ECX + 8) + -1 + *(int *)(in_ECX + 0xc)) %
                       *(int *)(in_ECX + 0xc)) * 0x20 + 0x1c + *(int *)(in_ECX + 0x10));
    if (fVar1 == 0.0) {
      return CONCAT22((short)((uint)*(int *)(in_ECX + 0x10) >> 0x10),
                      (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                      (ushort)(fVar1 == 0.0) << 0xe);
    }
  }
  puVar2 = (undefined4 *)(*(int *)(in_ECX + 8) * 0x20 + *(int *)(in_ECX + 0x10));
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = param_1[4];
  puVar2[5] = param_1[5];
  puVar2[6] = param_1[6];
  puVar2[7] = param_1[7];
  iVar3 = *(int *)(in_ECX + 8) + 1;
  *(int *)(in_ECX + 8) = iVar3 % *(int *)(in_ECX + 0xc);
  return iVar3 / *(int *)(in_ECX + 0xc);
}



// 00b6fef0  hkTyremarksInfo::vf02

void hkTyremarksInfo::vf02(float param_1,int param_2)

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
  int iVar9;
  int iVar10;
  int iVar11;
  float local_cc;
  int local_c4;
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
  
  iVar9 = *(int *)(param_2 + 0x18);
  fVar2 = param_1 * *(float *)(iVar9 + 0x180);
  fVar3 = *(float *)(iVar9 + 0x184) * param_1;
  param_1 = param_1 * *(float *)(iVar9 + 0x188);
  Havok::hk_00b3c1c0_dup(iVar9 + 0xb0,*(int *)(param_2 + 0x1c) + 0x50);
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar10 = 0;
  iVar11 = 0;
  if ('\0' < *(char *)(iVar9 + 0x20)) {
    local_c4 = 0;
    do {
      local_cc = 0.0;
      fVar1 = *(float *)(iVar10 + 0xa8 + *(int *)(param_2 + 0x48)) - *(float *)(in_ECX + 8);
      if ((0.0 < fVar1) &&
         (local_cc = (255.0 / (*(float *)(in_ECX + 0xc) - *(float *)(in_ECX + 8))) * fVar1,
         255.0 < local_cc)) {
        local_cc = 255.0;
      }
      fVar1 = *(float *)(*(int *)(iVar9 + 0x88) + 8 + local_c4);
      pfVar8 = (float *)(*(int *)(param_2 + 0x48) + iVar10);
      fVar4 = *pfVar8 + pfVar8[4] * 0.05;
      fVar5 = pfVar8[1] + pfVar8[5] * 0.05;
      fVar6 = pfVar8[2] + pfVar8[6] * 0.05;
      fVar7 = fVar1 * -0.5;
      fVar1 = fVar1 * 0.5;
      local_40 = fVar2 + fVar4 + fVar7 * local_20;
      local_3c = fVar3 + fVar5 + local_1c * fVar7;
      local_38 = param_1 + local_18 * fVar7 + fVar6;
      local_30 = fVar4 + fVar1 * local_20 + fVar2;
      local_34 = local_cc;
      local_2c = fVar5 + fVar1 * local_1c + fVar3;
      local_28 = local_18 * fVar1 + fVar6 + param_1;
      local_24 = local_cc;
      Havok::hk_00b6fe70(&local_40);
      iVar9 = *(int *)(param_2 + 0x1c);
      local_c4 = local_c4 + 0x28;
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0xc0;
    } while (iVar11 < *(char *)(iVar9 + 0x20));
  }
  return;
}



// 00b70350  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *in_ECX = hkTyremarksInfo::vftable;
  if (0 < (int)in_ECX[5]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[4] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[5]);
  }
  iVar2 = in_ECX[6];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar2 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b70510  Vec_PushBackRecord32

/* AI name (med): appends 0x20-byte record with growth */

void Vec_PushBackRecord32(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x20 + *in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = param_1[4];
  puVar2[5] = param_1[5];
  puVar2[6] = param_1[6];
  puVar2[7] = param_1[7];
  return;
}



// 00b705c0  TLS_ReleaseBlock32B

/* AI guess (low): TLS_ReleaseBlock32B - TlsGetValue then frees block of 0x20 stride
   AI name (med): TlsGetValue then frees 0x20-stride block */

void TLS_ReleaseBlock32B(void)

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



// 00b70690  Pool_ReleaseTlsBlock2

/* AI name (med): releases thread-local block from pool */

void Pool_ReleaseTlsBlock2(void)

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



// 00b70770  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkTyremarksWheel::vftable;
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 << 5,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b707b0  hkTyremarksWheel::vf00

void hkTyremarksWheel::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  iVar1 = in_ECX[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],iVar1 << 5,0x15);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0xb);
  }
  return;
}



// 00b70860  hkTyremarksInfo::vf00

void hkTyremarksInfo::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xb);
  }
  return;
}



// 00b70990  Registry_RemoveHandleEntry

/* AI name (med): Removes handle from list, resets entry, leaves lock */

void Registry_RemoveHandleEntry(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    piVar2 = *(int **)(in_ECX + 8);
    do {
      if (*piVar2 == param_1) {
        if (-1 < iVar1) {
          *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
          *(undefined4 *)(*(int *)(in_ECX + 8) + iVar1 * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4);
        }
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b70a00  Obj_ResetCriticalState

/* AI name (med): resets state then leaves critical section */

void Obj_ResetCriticalState(void)

{
  int iVar1;
  int in_ECX;
  
  CriticalSection_LockWithTrace();
  *(undefined4 *)(in_ECX + 0xc) = 0;
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b70a30  Class_ForEachCallbackLocked

/* AI name (med): under lock, invokes registered callbacks then unlocks */

void Class_ForEachCallbackLocked
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 4))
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



// 00b70a90  Dispatch_ForEachChildAndUnlock

/* AI name (med): Calls child vtable hooks then leaves critical section */

void Dispatch_ForEachChildAndUnlock
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 8))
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



// 00b70af0  Group_DispatchLeaveCs

/* AI name (med): dispatches to children, leaves critical section */

void Group_DispatchLeaveCs(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0xc))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b70b50  Class_ShutdownChildren

/* AI name (med): Leaves critical section, shuts down children */

void Class_ShutdownChildren(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x10))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b70bb0  Container_NotifyChildrenAndUnlock

/* AI name (med): calls children then sets fields and unlocks */

void Container_NotifyChildrenAndUnlock(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x14))(param_1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b70c10  Group_DispatchLeaveCsB

/* AI name (med): dispatches to children, leaves critical section */

void Group_DispatchLeaveCsB
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x18))
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b70c90  Dispatch_NotifyAllLocked

/* AI name (med): Notifies children under critical section */

void Dispatch_NotifyAllLocked(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x1c))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b70cf0  Group_ForEachChildCallAndLeave

/* AI name (med): calls children then leaves critical section */

void Group_ForEachChildCallAndLeave
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x20))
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



// 00b70d50  FUN_00b70d50

/* AI guess (low): Unk_TwoStepDispatch - Calls helper twice then a final dispatch
   AI guess (low): Unk_TwoStepDispatch_00b70d50 - Calls helper twice then final dispatch
   AI guess (low): Math_TwoStepQuatDispatch - calls helper twice then final dispatch */

void FUN_00b70d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  Math_ApplyQuatDelta(param_1,param_2);
  Math_ApplyQuatDelta(param_1,param_3);
  Group_ForEachChildCallAndLeave(local_20,local_30,param_4,param_5);
  return;
}



// 00b70da0  FUN_00b70da0

/* AI guess (low): Wrap_BuildTwoPartRequest_00b70da0 - Builds two parts with helpers, then calls one
   finishing helper
   AI guess (low): Wrap_BuildTwoPartRequest - Builds two parts with helpers, one finishing call
   AI guess (low): Thunk_BuildTwoPartRequest - builds two parts with helpers, one finishing call */

void FUN_00b70da0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  
  Thunk_ComputeIntoLocal(param_1);
  Math_ApplyQuatDelta(local_40,param_2);
  Math_ApplyQuatDelta(local_40,param_3);
  Group_ForEachChildCallAndLeave(local_50,local_60,param_4,param_5);
  return;
}



// 00b70e00  Node_ForEachChildUpdate

/* AI guess (low): Node_ForEachChildUpdate - Loops child list calling vtable slot 0x20
   AI name (med): Loops child list calling vtable slot 0x20 */

void Node_ForEachChildUpdate(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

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



// 00b70e70  Basis_BuildFromVector

/* AI guess (low): Basis_BuildFromVector - orthonormal basis from vector, blended 0.85/0.15
   AI name (med): Orthonormal basis from vector, blended 0.85/0.15 */

void Basis_BuildFromVector(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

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
    fStack_24 = fStack_14 + fVar1 * local_60[3] * 0.14999998;
    local_70 = (double)CONCAT44(fStack_1c - local_60[1] * fVar1 * 0.14999998,
                                fStack_20 - fVar1 * local_60[0] * 0.14999998);
    fStack_68 = fStack_18 - local_60[2] * fVar1 * 0.14999998;
    fStack_64 = fStack_14 - fVar1 * local_60[3] * 0.14999998;
    local_60[0] = fStack_40 * 0.14999998 + fStack_20;
    local_60[1] = fStack_3c * 0.14999998 + fStack_1c;
    local_60[2] = fStack_38 * 0.14999998 + fStack_18;
    local_60[3] = fStack_14 + 0.0;
    fStack_20 = fStack_20 - fStack_40 * 0.14999998;
    fStack_1c = fStack_1c - fStack_3c * 0.14999998;
    fStack_18 = fStack_18 - fStack_38 * 0.14999998;
    fStack_14 = fStack_14 - 0.0;
    Group_ForEachChildCallAndLeave(param_1,local_60 + 4,param_3,param_4);
    Group_ForEachChildCallAndLeave(local_60 + 4,&fStack_30,param_3,param_4);
    Group_ForEachChildCallAndLeave(local_60 + 4,&local_70,param_3,param_4);
    Group_ForEachChildCallAndLeave(local_60 + 4,local_60,param_3,param_4);
    Group_ForEachChildCallAndLeave(local_60 + 4,&fStack_20,param_3,param_4);
    return;
  }
  return;
}



// 00b71240  Axis_ProcessThreeSweeps

/* AI guess (low): Axis_ProcessThreeSweeps - loops three axes, calls FUN_00b70cf0 each
   AI name (med): Loops three axes, calls sweep helper each */

void Axis_ProcessThreeSweeps(float *param_1,float param_2,undefined4 param_3,undefined4 param_4)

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



// 00b71300  Thunk_ForwardTwo_00b71300

/* AI guess (low): Wrap_ForwardTwo - calls two helpers forwarding args
   AI name (med): Calls two helpers forwarding arguments */

void Thunk_ForwardTwo_00b71300
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined1 local_20 [28];
  
  Math_ApplyQuatDelta(param_1,param_2);
  Axis_ProcessThreeSweeps(local_20,param_3,param_4,param_5);
  return;
}



// 00b71340  FUN_00b71340

/* AI guess (low): Wrap_InitVariantValue - initializes helper then forwards variant value
   AI guess (low): Thunk_InitVariantValue_00b71340 - Initializes helper then forwards variant value
   AI guess (low): Thunk_InitVariantValue - transforms point then forwards variant value */

void FUN_00b71340(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_20 [28];
  
  Mat34_TransformPoint(param_1,param_2);
  Axis_ProcessThreeSweeps(local_20,param_3,param_4,param_5);
  return;
}



// 00b71380  Geom_ComputeBoxPlaneTest

/* AI guess (low): Geom_ComputeBoxPlaneTest - computes box corners and plane distances
   AI guess (low): Geom_ComputeBoxPlaneTest - Computes box corners and plane distances
   AI name (med): computes box corners and plane distances */

void Geom_ComputeBoxPlaneTest
               (float *param_1,float *param_2,float param_3,undefined4 param_4,undefined4 param_5)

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
    local_68 = 1.0 / (float)fVar6;
  }
  fVar1 = local_68;
  uVar5 = 1;
  local_68 = 5.60519e-45;
  local_30 = fVar1 * local_30 * param_3;
  local_2c = fVar1 * local_2c * param_3;
  local_28 = fVar1 * local_28 * param_3;
  fStack_24 = fVar1 * 0.0 * param_3;
  do {
    if ((uVar5 - 1 & 2) == 0) {
      fStack_40 = local_20 + local_30;
      fStack_3c = local_1c + local_2c;
      fStack_38 = local_18 + local_28;
      fStack_34 = local_14 + fStack_24;
    }
    else {
      fStack_40 = local_20 - local_30;
      fStack_3c = local_1c - local_2c;
      fStack_38 = local_18 - local_28;
      fStack_34 = local_14 - fStack_24;
    }
    uVar4 = uVar5 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if ((int)uVar4 / 2 == 0) {
      fStack_40 = fStack_40 + local_60[0];
      fStack_3c = fStack_3c + local_60[1];
      fStack_38 = fStack_38 + local_60[2];
      fStack_34 = fStack_34 + local_60[3];
      fStack_50 = local_20 + local_30;
      fStack_4c = local_2c + local_1c;
      fStack_48 = local_28 + local_18;
      fStack_44 = fStack_24 + local_14;
    }
    else {
      fStack_40 = fStack_40 - local_60[0];
      fStack_3c = fStack_3c - local_60[1];
      fStack_38 = fStack_38 - local_60[2];
      fStack_34 = fStack_34 - local_60[3];
      fStack_50 = local_20 - local_30;
      fStack_4c = local_1c - local_2c;
      fStack_48 = local_18 - local_28;
      fStack_44 = local_14 - fStack_24;
    }
    uVar5 = uVar5 + 1;
    uVar4 = uVar5 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if ((int)uVar4 / 2 == 0) {
      fStack_50 = fStack_50 + local_60[0];
      fStack_4c = fStack_4c + local_60[1];
      fStack_48 = local_60[2] + fStack_48;
      fStack_44 = fStack_44 + local_60[3];
    }
    else {
      fStack_50 = fStack_50 - local_60[0];
      fStack_4c = fStack_4c - local_60[1];
      fStack_48 = fStack_48 - local_60[2];
      fStack_44 = fStack_44 - local_60[3];
    }
    Group_ForEachChildCallAndLeave(&fStack_40,&fStack_50,param_4,param_5);
    local_68 = (float)((int)local_68 + -1);
  } while (local_68 != 0.0);
  local_30 = param_3 * *param_1;
  local_2c = param_1[1] * param_3;
  local_28 = param_1[2] * param_3;
  fStack_24 = param_3 * param_1[3];
  Basis_BuildFromVector(&local_20,&local_30,param_4,param_5);
  return;
}



// 00b718c0  Class_NotifyChildrenPhaseA

/* AI name (med): Calls virtual 0x24 on children, then leaves critical section */

void Class_NotifyChildrenPhaseA(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x24))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b71920  Class_ForEachChildCall28

/* AI guess (low): Class_ForEachChildCall28 - iterates children calling virtual slot 0x28, leaves
   lock
   AI name (med): Iterates children calling slot 0x28 under lock */

void Class_ForEachChildCall28
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// 00b71980  Dispatch_ForEachChildUpdate

/* AI name (med): runs child vtable slot 0x30 under critical section */

void Dispatch_ForEachChildUpdate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x30))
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



// 00b719e0  Class_NotifyChildrenPhaseB

/* AI name (med): Calls virtual 0x2c on children, then leaves critical section */

void Class_NotifyChildrenPhaseB(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x2c))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b71a40  Queue_PushBackLocked

/* AI name (med): pushes entry into queue then leaves critical section */

void Queue_PushBackLocked(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  CriticalSection_LockWithTrace();
  if (*(uint *)(in_ECX + 0xc) == (*(uint *)(in_ECX + 0x10) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 8),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4) = param_1;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00b71a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00b71aa0  Quat_TransformAndEmit

/* AI name (med): Quaternion-style transform then emits result */

void Quat_TransformAndEmit
               (int param_1,undefined4 param_2,float *param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  Math_ApplyQuatDelta(param_1,param_2);
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar2 = fVar1 * fVar1;
  fVar3 = *(float *)(param_1 + 0x18) * param_3[2] +
          *param_3 * *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14) * param_3[1];
  local_30 = (*(float *)(param_1 + 0x14) * param_3[2] - *(float *)(param_1 + 0x18) * param_3[1]) *
             fVar1 + *param_3 * (fVar2 + -0.5) + fVar3 * *(float *)(param_1 + 0x10);
  local_2c = (*(float *)(param_1 + 0x18) * *param_3 - *(float *)(param_1 + 0x10) * param_3[2]) *
             fVar1 + *(float *)(param_1 + 0x14) * fVar3 + param_3[1] * (fVar2 + -0.5);
  local_28 = (param_3[1] * *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x14) * *param_3) *
             fVar1 + *(float *)(param_1 + 0x18) * fVar3 + param_3[2] * (fVar2 + -0.5);
  local_24 = fVar1 * 0.0 + fVar3 * *(float *)(param_1 + 0x1c) + param_3[3] * (fVar2 + -0.5);
  local_30 = local_30 + local_30;
  local_2c = local_2c + local_2c;
  local_28 = local_28 + local_28;
  local_24 = local_24 + local_24;
  Node_ForEachChildUpdate(local_20,&local_30,param_4,param_5);
  return;
}



// 00b71c60  FUN_00b71c60

/* AI guess (low): Wrap_Unk_00b71aa0 - single call wrapper with local buffer
   AI guess (low): Thunk_CallB71aa0_00b71c60 - Single call wrapper with local buffer
   AI guess (low): Thunk_CallB71aa0 - single call wrapper with local buffer */

void FUN_00b71c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_40 [60];
  
  Thunk_ComputeIntoLocal(param_1);
  Quat_TransformAndEmit(local_40,param_2,param_3,param_4,param_5);
  return;
}



// 00b71ca0  Debug_DrawAxes

/* AI name (med): draws three axis lines in red, green, blue */

void Debug_DrawAxes(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_84 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  Math_ApplyQuatDelta(param_1,&local_90);
  local_90 = param_2;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  Math_ApplyQuatDelta(param_1,&local_90);
  local_90 = 0;
  local_8c = param_2;
  local_88 = 0;
  local_84 = 0;
  Math_ApplyQuatDelta(param_1,&local_90);
  local_90 = 0;
  local_8c = 0;
  local_88 = param_2;
  local_84 = 0;
  Math_ApplyQuatDelta(param_1,&local_90);
  local_40 = local_70 - local_80;
  local_3c = local_6c - local_7c;
  local_38 = local_68 - local_78;
  local_34 = local_64 - local_74;
  local_30 = local_60 - local_80;
  local_2c = local_5c - local_7c;
  local_28 = local_58 - local_78;
  local_24 = local_54 - local_74;
  local_20 = local_50 - local_80;
  local_1c = local_4c - local_7c;
  local_18 = local_48 - local_78;
  local_14 = local_44 - local_74;
  Basis_BuildFromVector(&local_80,&local_40,0xffff0000,param_3);
  Basis_BuildFromVector(&local_80,&local_30,0xff008000,param_3);
  Basis_BuildFromVector(&local_80,&local_20,0xff0000ff,param_3);
  return;
}



// 00b71e40  Thunk_CallB3ebd0AndB71ca0

/* AI guess (low): Wrap_CallB3ebd0AndB71ca0 - calls two helpers with forwarded args
   AI name (med): Calls two helpers with forwarded args */

void Thunk_CallB3ebd0AndB71ca0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_40 [60];
  
  Thunk_ComputeIntoLocal(param_1);
  Debug_DrawAxes(local_40,param_2,param_3);
  return;
}



// 00b71e80  hkDebugDisplay::ctor_dtor

void hkDebugDisplay::ctor_dtor(void)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x80000000;
  pvVar1 = TlsGetValue(DAT_0195b754);
  puVar2 = *(undefined4 **)((int)pvVar1 + 0x58);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)Pool_InsertNodeBucket(4);
  }
  else {
    *(int *)((int)pvVar1 + 0x5c) = *(int *)((int)pvVar1 + 0x5c) + -1;
    *(undefined4 *)((int)pvVar1 + 0x58) = *puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    in_ECX[5] = 0;
    return;
  }
  uVar3 = Node_RegisterInGlobalList(1000);
  in_ECX[5] = uVar3;
  return;
}



// 00b71ef0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkDebugDisplay::vftable;
  if (in_ECX[5] != 0) {
    Havok::hk_00aabd30(1);
  }
  iVar1 = in_ECX[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b71f90  Thunk_FreeBlockChecked_00b71f90

/* AI guess (low): Wrap_A4DC60B - Forwards to FUN_00a4dc60
   AI name (med): Forwards to FUN_00a4dc60 after index check */

void Thunk_FreeBlockChecked_00b71f90(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b72010  hkSingleton<hkDebugDisplay>::vf00

void hkSingleton<hkDebugDisplay>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00b720b0  hkDebugDisplay::vf00

void hkDebugDisplay::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x33);
  }
  return;
}



// 00b73bf0  DINPUT8.DLL::DirectInput8Create
// (thunk/external - skipped)

// 00b73bf6  XINPUT1_3.DLL::Ordinal_3
// (thunk/external - skipped)

// 00b73bfc  XINPUT1_3.DLL::Ordinal_2
// (thunk/external - skipped)

// 00b73c02  WSOCK32.DLL::Ordinal_9
// (thunk/external - skipped)

// 00b73c08  WSOCK32.DLL::Ordinal_111
// (thunk/external - skipped)

// 00b73c0e  WSOCK32.DLL::Ordinal_3
// (thunk/external - skipped)

// 00b73c14  WSOCK32.DLL::Ordinal_23
// (thunk/external - skipped)

// 00b73c1a  WSOCK32.DLL::Ordinal_16
// (thunk/external - skipped)

// 00b73c20  WSOCK32.DLL::Ordinal_19
// (thunk/external - skipped)

// 00b73c26  WSOCK32.DLL::Ordinal_4
// (thunk/external - skipped)

// 00b73c2c  WSOCK32.DLL::Ordinal_52
// (thunk/external - skipped)

// 00b73c32  WSOCK32.DLL::Ordinal_10
// (thunk/external - skipped)

// 00b73c38  WSOCK32.DLL::Ordinal_101
// (thunk/external - skipped)

// 00b73c3e  WSOCK32.DLL::Ordinal_115
// (thunk/external - skipped)

// 00b73c44  WSOCK32.DLL::Ordinal_57
// (thunk/external - skipped)

// 00b73c4a  WSOCK32.DLL::Ordinal_13
// (thunk/external - skipped)

// 00b73c50  WSOCK32.DLL::Ordinal_2
// (thunk/external - skipped)

// 00b73c56  WSOCK32.DLL::Ordinal_21
// (thunk/external - skipped)

// 00b73c5c  WSOCK32.DLL::Ordinal_11
// (thunk/external - skipped)

// 00b73c62  WSOCK32.DLL::Ordinal_15
// (thunk/external - skipped)

// 00b73c68  WSOCK32.DLL::Ordinal_1
// (thunk/external - skipped)

// 00b73c6e  WSOCK32.DLL::Ordinal_151
// (thunk/external - skipped)

// 00b73c74  WSOCK32.DLL::Ordinal_18
// (thunk/external - skipped)

// 00b73c80  List_FreeAllNodes

/* AI name (med): frees each linked node and clears head */

void List_FreeAllNodes(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    SafeFree_Object(iVar2);
    iVar2 = iVar1;
  }
  *in_ECX = 0;
  return;
}



// 00b73d1c  Xui_SetTypedValueOrInvalid

/* AI guess (low): Xui_SetTypedValueOrInvalid - Applies typed setting or returns invalid-argument
   code
   AI name (med): Applies typed setting or returns invalid-argument code */

undefined4 Xui_SetTypedValueOrInvalid(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_3 == 3) {
    iVar2 = Handle_ResolveOrZero(param_2);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xe4) = param_3[1];
      Wrap_Forward00b89b2f();
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



// 00b73d70  Class_ReleaseTwoMembers

/* AI guess (low): Class_ReleaseTwoMembers - releases two member objects
   AI name (med): Releases two member objects */

void Class_ReleaseTwoMembers(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  SafeFree_Object(*(undefined4 *)(in_ECX + 8));
  return;
}



// 00b73d85  Slot_ReplaceWithRelease

/* AI guess (low): Slot_ReplaceWithRelease - calls lookup, releases old value, stores new
   AI guess (low): Slot_ReplaceWithRelease - Calls lookup, releases old value, stores new
   AI name (med): calls lookup, releases old value, stores new */

int Slot_ReplaceWithRelease(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = Audio_AcquireVoiceSlot(param_1,param_2,param_3,0,&param_3);
  if (-1 < iVar1) {
    if (*unaff_ESI != 0) {
      Refcount_DecrementAndRelease(*unaff_ESI);
    }
    *unaff_ESI = param_3;
    iVar1 = 0;
  }
  return iVar1;
}



// 00b73dcf  Holder_ReleaseTwoFields

/* AI guess (low): Holder_ReleaseTwoFields - releases two member fields via helper
   AI name (med): Releases two member fields via helper */

void Holder_ReleaseTwoFields(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 0xc));
  if (*(int *)(in_ECX + 0x10) != 0) {
    Refcount_DecrementAndRelease(*(int *)(in_ECX + 0x10));
  }
  return;
}



// 00b73dec  Obj_SetFieldWithReplace

/* AI guess (low): Obj_SetFieldWithReplace - stores field and replaces slot when present
   AI guess (low): Obj_SetFieldWithReplace - Stores field and replaces slot when present
   AI name (med): stores field, replaces slot when present */

int Obj_SetFieldWithReplace(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x10) == 0) ||
     (iVar1 = Slot_ReplaceWithRelease
                        (*(undefined4 *)(in_ECX + 0xc),param_1,*(undefined4 *)(in_ECX + 0x14)),
     -1 < iVar1)) {
    *(undefined4 *)(in_ECX + 8) = param_1;
    return 0;
  }
  return iVar1;
}



// 00b73e1d  Obj_ValidateFlagTransition

/* AI guess (low): Obj_ValidateFlagTransition - validates flag change then calls helper
   AI guess (low): Obj_ValidateFlagTransition - Validates flag change then calls helper
   AI name (med): validates flag change then calls helper */

int Obj_ValidateFlagTransition(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x10) == 0) || (((*(uint *)(in_ECX + 0x14) ^ param_1) & 0xe) == 0)) ||
     (iVar1 = Slot_ReplaceWithRelease
                        (*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 8),param_1),
     -1 < iVar1)) {
    *(uint *)(in_ECX + 0x14) = param_1;
    return 0;
  }
  return iVar1;
}



// 00b73e59  Class_ReleaseAndReset

/* AI guess (low): Class_ReleaseAndReset - Calls release helper then reset helper
   AI name (med): Calls release helper then reset helper */

void Class_ReleaseAndReset(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x20));
  Holder_ReleaseTwoFields();
  return;
}



// 00b73e79  FUN_00b73e79

/* AI guess (low): Stream_OpenOrCloseState - Opens or closes stream state via helper calls
   AI guess (low): Stream_OpenOrCloseState - Opens or closes stream state via helpers
   AI guess (low): Stream_OpenOrCloseState - opens or closes stream state via helper calls */

int FUN_00b73e79(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    if (((in_ECX[5] != 0) || (in_ECX[8] == 0)) ||
       (iVar1 = Audio_AcquireVoiceSlot(in_ECX[4],in_ECX[3],in_ECX[6],0,in_ECX + 5), -1 < iVar1)) {
      iVar1 = Xui_HitTestEntry(*in_ECX,in_ECX[8],in_ECX[6],0,0,0,*(undefined4 *)(param_1 + 0x10));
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
             (iVar1 = Audio_AcquireVoiceSlot(in_ECX[4],in_ECX[3],in_ECX[6],0,in_ECX + 5), iVar1 < 0)
             ))) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// 00b73f41  Stub_ReturnZero

/* AI guess (low): Stub_ReturnZero - Returns 0
   AI name (med): Returns 0 after type check on field */

undefined4 Stub_ReturnZero(int param_1)

{
  if (*(int *)(param_1 + 4) == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  return 0;
}



// 00b73f82  Obj_DestructorReleaseChild

/* AI guess (low): Obj_DestructorReleaseChild - Resets vtable and releases child object
   AI name (med): Resets vtable and releases child object */

void Obj_DestructorReleaseChild(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0acc;
  if (in_ECX[4] != 0) {
    Ref_AddIfNonNull(in_ECX[4]);
    in_ECX[4] = 0;
  }
  return;
}



// 00b73f9e  FUN_00b73f9e

/* AI guess (low): Unk_Leaf_00b73f9e - Leaf routine, no callees or strings
   AI guess (low): Unk_LeafLookup_00b73f9e - Leaf routine, no callees or strings
   AI guess (low): Unk_LookupIndexedEntry - leaf lookup comparing sorted keys */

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



// 00b74019  NameTable_LookupWideKey

/* AI name (med): Finds wide-string key in table and returns index */

undefined4 NameTable_LookupWideKey(ushort *param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  bool bVar9;
  
  piVar2 = param_2;
  piVar8 = (int *)0x0;
  *param_2 = 0;
  iVar3 = (**(code **)*in_ECX)(&param_2);
  if (((param_2 != (int *)0x0) && (iVar3 != 0)) && (param_2 != (int *)0x0)) {
    puVar4 = (undefined4 *)(iVar3 + 0x10);
    do {
      puVar5 = (ushort *)*puVar4;
      puVar7 = param_1;
      do {
        uVar1 = *puVar7;
        bVar9 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00b7406e:
          iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00b74073;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar7[1];
        bVar9 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00b7406e;
        puVar7 = puVar7 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar6 = 0;
LAB_00b74073:
      if (iVar6 == 0) {
        *piVar2 = (int)piVar8 * 0x34 + iVar3;
        return 0;
      }
      piVar8 = (int *)((int)piVar8 + 1);
      puVar4 = puVar4 + 0xd;
    } while (piVar8 < param_2);
  }
  return 0x80300007;
}



// 00b74098  FUN_00b74098

/* AI guess (low): Unk_LookupIndexedEntry - Looks up indexed entry via virtual call
   AI guess (low): Unk_LookupIndexedEntry_00b74098 - Looks up indexed entry via virtual call
   AI guess (low): Unk_LookupIndexedEntryB - indexed entry lookup via virtual call */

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



// 00b740df  Table_GetEntryWithStatus

/* AI guess (low): Table_GetEntryWithStatus - Indexes table and returns status code or helper result
   AI guess (low): Table_GetEntryWithStatus - Indexes table, returns status or helper result
   AI name (med): indexes table, returns status code or helper result */

undefined4 Table_GetEntryWithStatus(uint param_1)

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



// 00b74219  Serial_ReadRecordType7

/* AI name (med): validates type 7, copies three fields */

undefined4 Serial_ReadRecordType7(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2 == 0) || (*param_3 != 7)) {
    uVar4 = 0x80070057;
  }
  else {
    iVar1 = param_3[1];
    iVar2 = param_3[2];
    iVar3 = param_3[3];
    *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 2;
    *(int *)(param_2 + 0x28) = iVar1;
    *(int *)(param_2 + 0x2c) = iVar2;
    *(int *)(param_2 + 0x30) = iVar3;
    uVar4 = 0;
  }
  return uVar4;
}



// 00b74261  Obj_CopyVec3IfTag7

/* AI name (med): checks tag seven, copies three dwords, sets flag */

undefined4 Obj_CopyVec3IfTag7(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2 == 0) || (*param_3 != 7)) {
    uVar4 = 0x80070057;
  }
  else {
    iVar1 = param_3[1];
    iVar2 = param_3[2];
    iVar3 = param_3[3];
    *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 2;
    *(int *)(param_2 + 0x34) = iVar1;
    *(int *)(param_2 + 0x38) = iVar2;
    *(int *)(param_2 + 0x3c) = iVar3;
    uVar4 = 0;
  }
  return uVar4;
}



// 00b7440e  Obj_ReleaseMemberRefs

/* AI guess (low): Obj_ReleaseMemberRefs - Calls release helper on eight member pointers
   AI name (med): Calls release helper on eight member pointers */

void Obj_ReleaseMemberRefs(void)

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



// 00b744d5  Editor_PressKeyItem

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Creates PressKey editor item */

undefined * Editor_PressKeyItem(undefined4 *param_1)

{
  if ((_DAT_01987594 & 1) == 0) {
    _DAT_01987594 = _DAT_01987594 | 1;
    _DAT_01987564 = 0;
    _DAT_01987568 = 4;
    _DAT_0198756c = 0;
    _DAT_01987570 = L"PressKey";
    _DAT_01987574 = 3;
    _DAT_01987578 = Singleton_GetDataBlock();
    _DAT_0198757c = 0;
    _DAT_01987580 = 0;
    _DAT_01987584 = 0;
    _DAT_01987588 = 0;
    _DAT_0198758c = 0;
    _DAT_01987590 = L"PressKeyEditor";
  }
  *param_1 = 1;
  return &DAT_01987560;
}



// 00b74618  Desc_PressKeyStatic

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): initializes static PressKey descriptor once */

undefined * Desc_PressKeyStatic(undefined4 *param_1)

{
  if ((_DAT_019875cc & 1) == 0) {
    _DAT_019875cc = _DAT_019875cc | 1;
    _DAT_0198759c = 0;
    _DAT_019875a0 = 8;
    _DAT_019875a4 = 0;
    _DAT_019875a8 = L"PressKey";
    _DAT_019875ac = 3;
    _DAT_019875b0 = Singleton_GetDataBlock();
    _DAT_019875b4 = 0;
    _DAT_019875b8 = 0;
    _DAT_019875bc = 0;
    _DAT_019875c0 = 0;
    _DAT_019875c4 = 0;
    _DAT_019875c8 = L"PressKeyEditor";
  }
  *param_1 = 1;
  return &DAT_01987598;
}



// 00b746a6  XuiPressKey_GetDesc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): static PressKey class descriptor init */

undefined * XuiPressKey_GetDesc(undefined4 *param_1)

{
  if ((_DAT_01987604 & 1) == 0) {
    _DAT_01987604 = _DAT_01987604 | 1;
    _DAT_019875d4 = 0;
    _DAT_019875d8 = 8;
    _DAT_019875dc = 0;
    _DAT_019875e0 = L"PressKey";
    _DAT_019875e4 = 3;
    _DAT_019875e8 = Singleton_GetDataBlock();
    _DAT_019875ec = 0;
    _DAT_019875f0 = 0;
    _DAT_019875f4 = 0;
    _DAT_019875f8 = 0;
    _DAT_019875fc = 0;
    _DAT_01987600 = L"PressKeyEditor";
  }
  *param_1 = 1;
  return &DAT_019875d0;
}



// 00b7478e  Str16_Compare

/* AI name (high): compares 16-bit strings, returns ordering sign */

int Str16_Compare(void)

{
  ushort uVar1;
  ushort *in_EAX;
  ushort *in_ECX;
  bool bVar2;
  
  if (in_EAX == (ushort *)0x0) {
    if (in_ECX != (ushort *)0x0) {
      return -1;
    }
  }
  else {
    if (in_ECX == (ushort *)0x0) {
      return 1;
    }
    do {
      uVar1 = *in_EAX;
      bVar2 = uVar1 < *in_ECX;
      if (uVar1 != *in_ECX) {
LAB_00b747c9:
        return (1 - (uint)bVar2) - (uint)(bVar2 != 0);
      }
      if (uVar1 == 0) {
        return 0;
      }
      uVar1 = in_EAX[1];
      bVar2 = uVar1 < in_ECX[1];
      if (uVar1 != in_ECX[1]) goto LAB_00b747c9;
      in_EAX = in_EAX + 2;
      in_ECX = in_ECX + 2;
    } while (uVar1 != 0);
  }
  return 0;
}



// 00b74850  Setter_IndexValidated

/* AI guess (low): Setter_IndexValidated - Stores index at +4 when in range 0-5
   AI name (med): Stores index at +4 when in range 0-5 */

undefined4 Setter_IndexValidated(int param_1)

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



// 00b7486c  Obj_InitTag14WithParam

/* AI name (med): Zeroes fields, sets tag 0x14, stores parameter */

void Obj_InitTag14WithParam(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// 00b74887  w_memset

void w_memset(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 0xc) = unaff_EDI;
  return;
}



// 00b748bb  Field_SetIndex0To3

/* AI guess (low): Field_SetIndex0To3 - Stores index if in 0..3, else E_INVALIDARG
   AI name (med): Stores index if in 0..3, else E_INVALIDARG */

undefined4 Field_SetIndex0To3(int param_1)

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



// 00b74a22  Obj_InitFourFields

/* AI name (med): memset then sets four fields */

void Obj_InitFourFields(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(8);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// 00b74a59  Obj_InitFourDwords

/* AI name (med): Allocates 16 bytes and stores four dword values */

void Obj_InitFourDwords(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x10);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// 00b74a8f  Alloc_ZeroTaggedStore

/* AI guess (low): Alloc_ZeroTaggedStore - allocates zeroed block with tag 0x12
   AI guess (low): Alloc_ZeroTaggedStore - Allocates zeroed block with tag 0x12
   AI name (med): allocates zeroed block with tag 0x12 */

void Alloc_ZeroTaggedStore(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b74ab1  Init_Alloc0x18

/* AI guess (low): Init_Alloc0x18 - allocates 0x18 bytes and zeroes pointer
   AI name (med): Allocates 0x18 bytes, zeroes pointer */

void Init_Alloc0x18(void)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b74ace  Alloc_ZeroedBlock0x19

/* AI guess (low): Alloc_ZeroedBlock0x19 - Zeroed 0x19-unit block, clears output pointer
   AI name (med): Zeroed 0x19-unit block, clears output pointer */

void Alloc_ZeroedBlock0x19(void)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x19);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b74b10  Ctor_SetDefaultParams

/* AI name (med): Zeroes fields, sets constant defaults for three parameters */

void Ctor_SetDefaultParams(void)

{
  undefined4 *in_ECX;
  
  in_ECX[7] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x40400000;
  in_ECX[5] = 0x3ca3d70a;
  in_ECX[6] = 0x41a00000;
  return;
}



// 00b74b75  Wrap_InitVec4NegOne

/* AI guess (low): Wrap_InitVec4NegOne - init helper, memset, sets values and -1.0f
   AI name (med): Init helper, memset, sets values and -1.0f */

void Wrap_InitVec4NegOne(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// 00b74bc7  Ctor_InitBuffer2016

/* AI guess (low): Ctor_InitBuffer2016 - allocs 0x7e0 buffer
   AI name (med): Allocates 0x7e0 buffer */

void Ctor_InitBuffer2016(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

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



// 00b74c15  Obj_ResetDefaults

/* AI guess (low): Obj_ResetDefaults - zeroes fields, sets default flag and counts
   AI guess (low): Obj_ResetDefaults - Zeroes fields, sets default flag and counts
   AI name (med): zeroes fields, sets default flag and counts */

void Obj_ResetDefaults(void)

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



// 00b74c39  FUN_00b74c39

/* AI guess (low): Unk_CleanupStatic - Calls two cleanup helpers
   AI guess (low): Unk_CleanupStatic_00b74c39 - Calls two cleanup helpers
   AI guess (low): Unk_CleanupStatic - calls two cleanup helpers */

void FUN_00b74c39(void)

{
  undefined4 *in_ECX;
  
  Class_ResetHandleState();
  SafeFree_Object(*in_ECX);
  return;
}



// 00b74c5f  Class_SetFieldFromTypedVariant

/* AI name (med): stores typed variant value when type is 3 */

undefined4 Class_SetFieldFromTypedVariant(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*param_1 == 3) {
    *(int *)(in_ECX + 0x80) = param_1[1];
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



// 00b74c98  Obj_ZeroInit

/* AI guess (low): Obj_ZeroInit - Zeroes buffer via helper
   AI name (med): Zeroes buffer via helper */

void Obj_ZeroInit(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x7fa);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b74cf2  Obj_ReleaseAndFreeField1C

/* AI guess (low): Obj_ReleaseAndFreeField1C - Frees field at 8 and releases pointer at 0x1c
   AI name (med): Frees field at 8, releases pointer at 0x1c */

void Obj_ReleaseAndFreeField1C(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 8));
  if (*(int *)(in_ECX + 0x1c) != 0) {
    Ref_AddIfNonNull(*(int *)(in_ECX + 0x1c));
  }
  return;
}



// 00b74d47  CriticalSection_InitMemset

/* AI name (high): Initialises critical section and zeroes memory */

void CriticalSection_InitMemset(void)

{
  void *in_ECX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)in_ECX + 0x200));
  memset(in_ECX,0,0x200);
  return;
}



// 00b74dd6  Create_BufferAllocate

/* AI guess (low): Create_BufferAllocate - allocates 0x1000 bytes and returns HRESULT
   AI name (med): Allocates 0x1000 bytes, returns HRESULT */

int Create_BufferAllocate(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Mem_AllocWithFloatConst(0x1000);
  *in_ECX = iVar1;
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}



// 00b74e56  CriticalSection_Init2

/* AI name (high): Initialises critical section */

void CriticalSection_Init2(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988560);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01987250);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
  return;
}



// 00b74f08  Parse_BoolWideString

/* AI name (high): Parses wide string true or false, returns error otherwise */

undefined4 Parse_BoolWideString(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _wcsicmp(param_1,L"true");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = _wcsicmp(param_1,L"false");
    uVar2 = 0;
    if (iVar1 != 0) {
      return 0x80300003;
    }
  }
  Variant_SetTypeInt(param_2,uVar2);
  return 0;
}



// 00b74f49  Parse_IntFromWide

/* AI name (med): Parses wide int with swscanf, sets value */

undefined4 Parse_IntFromWide(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = swscanf(param_1,L"%d",&param_1);
  if (iVar1 < 1) {
    uVar2 = 0x80300003;
  }
  else {
    Variant_SetTypeInt(param_2,param_1);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b74f7d  Parse_WideUnsigned

/* AI name (high): parses unsigned integer from wide string */

undefined4 Parse_WideUnsigned(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = swscanf(param_1,L"%u",&param_1);
  if (iVar1 < 1) {
    uVar2 = 0x80300003;
  }
  else {
    Variant_SetTypeThreeValue(param_2,param_1);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b74fb1  Parse_FloatFromString

/* AI name (high): swscanf %f */

undefined4 Parse_FloatFromString(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = swscanf(param_1,L"%f",&param_1);
  if (iVar1 < 1) {
    uVar2 = 0x80300003;
  }
  else {
    Variant_SetKind4(param_2,param_1);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b74ff9  Cfg_ParseHexValue

/* AI name (high): swscanf parses 0x hex value and stores it */

undefined4 Cfg_ParseHexValue(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = swscanf(param_1,L"0x%08x",&param_1);
  if (iVar1 < 1) {
    uVar2 = 0x80300003;
  }
  else {
    Variant_SetTypeSixValue(param_2,param_1);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b7502d  Parse_Vec3String

/* AI name (high): parses comma separated three float string */

undefined4 Parse_Vec3String(wchar_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = swscanf(param_1,L"%f,%f,%f",(double *)local_10,(double *)(local_10 + 4),(double *)&local_8
                 );
  if (iVar1 < 3) {
    uVar2 = 0x80300003;
  }
  else {
    local_8 = 0xb75067;
    Variant_SetTypeVec3();
    uVar2 = 0;
  }
  return uVar2;
}



// 00b7506d  Parse_Vec4FromString

/* AI name (high): swscanf %f,%f,%f,%f */

undefined4 Parse_Vec4FromString(wchar_t *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined8 local_c;
  
  iVar1 = swscanf(param_1,L"%f,%f,%f,%f",(double *)local_14,(double *)(local_14 + 4),
                  (double *)&local_c,(double *)((int)&local_c + 4));
  if (iVar1 < 4) {
    uVar2 = 0x80300003;
  }
  else {
    local_c._4_4_ = 0xb750ab;
    Variant_InitTypeEightVec4();
    uVar2 = 0;
  }
  return uVar2;
}



// 00b75129  Handle_ResolveStatus

/* AI name (med): validates handle, returns status code */

undefined4 Handle_ResolveStatus(uint param_1,undefined4 *param_2)

{
  short *psVar1;
  
  *param_2 = 0;
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar1 + 1) & 1) == 0)) ||
     ((*psVar1 != (short)(param_1 >> 0x10) || (*(int *)(psVar1 + 2) == 0)))) {
    return 0x8030000a;
  }
  *param_2 = *(undefined4 *)(*(int *)(psVar1 + 2) + 0x18);
  return 0;
}



// 00b751b5  Obj_ReleaseAndClear3

/* AI name (med): releases owned pointer then clears three fields */

void Obj_ReleaseAndClear3(void)

{
  undefined4 *in_ECX;
  
  SafeFree_Object(*in_ECX);
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b751cb  Xui_SetPropertyByType

/* AI name (med): switch on property type sets value */

int Xui_SetPropertyByType
              (int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_1 == 0) || (param_3 == (byte *)0x0)) || (param_5 == 0)) {
    return -0x7ff8ffa9;
  }
  puVar1 = (uint *)(*(int *)(param_3 + 8) + param_1);
  if (*(code **)(param_3 + 0x20) != (code *)0x0) {
    iVar2 = (**(code **)(param_3 + 0x20))(param_2,param_4,param_5);
    return iVar2;
  }
  if ((*param_3 & 1) == 0) {
    switch(*(undefined4 *)(param_3 + 0x14)) {
    case 1:
      if (*(int *)(param_3 + 0xc) == 0) {
        uVar3 = *puVar1;
      }
      else {
        uVar3 = (uint)((*puVar1 & *(uint *)(param_3 + 0xc)) == *(uint *)(param_3 + 0xc));
      }
      Variant_SetTypeInt(param_5,uVar3);
      break;
    case 2:
      Variant_SetTypeInt(param_5,*puVar1);
      break;
    case 3:
      Variant_SetTypeThreeValue(param_5,*puVar1);
      break;
    case 4:
      Variant_SetKind4(param_5,*puVar1);
      break;
    case 5:
      iVar2 = Variant_SetTypeStringCopy(param_5,*puVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
      break;
    case 6:
      Variant_SetTypeSixValue(param_5,*puVar1);
      break;
    case 7:
      Variant_SetTypeVec3(param_5,puVar1);
      break;
    case 8:
      Variant_InitTypeEightVec4(param_5,puVar1);
      break;
    case 9:
      Variant_SetTypeObj(param_5,puVar1);
      break;
    case 10:
      Variant_SetTypeTenValue(param_5,puVar1,*(undefined4 *)(param_3 + 0x1c));
      break;
    default:
      goto switchD_00b75222_default;
    }
    iVar2 = 0;
  }
  else {
switchD_00b75222_default:
    iVar2 = -0x7fcfffff;
  }
  return iVar2;
}



// 00b752df  FUN_00b752df

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_LockedGet - Locked read via helper
   AI guess (low): Unk_LockedGet_00b752df - Locked read via helper
   AI guess (low): Unk_LockedGet - locked read via helper, critical section */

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
    iVar1 = Mem_AllocWithFloatConst(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  return iVar1;
}



// 00b75333  Pool_FreeSlotLocked

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Locks pool, frees slot or decrements count */

void Pool_FreeSlotLocked(uint param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  if ((param_1 < DAT_019872a8) || (DAT_019872a8 + 0x1000 <= param_1)) {
    SafeFree_Object(param_1);
  }
  else {
    _DAT_019872ac = _DAT_019872ac + -1;
    if (_DAT_019872ac == 0) {
      DAT_019872b0 = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  return;
}



// 00b75378  FUN_00b75378

/* AI guess (low): Unk_StringResize_00b75378 - String resize helper
   AI guess (low): Str_ResizeCopyWide - wide string resize helper */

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



// 00b753d1  Obj_ShutdownAndFree

/* AI guess (low): Obj_ShutdownAndFree - shuts down object, frees when flag set
   AI name (med): Shuts down object, frees when flag set */

void Obj_ShutdownAndFree(byte param_1)

{
  undefined4 in_ECX;
  
  Node_DestroyRecursive_00b97288(in_ECX);
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b753f7  Array2D_Allocate

/* AI name (med): allocates width-by-height array and fills row pointers */

undefined4 Array2D_Allocate(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  
  piVar1 = (int *)Mem_AllocWithFloatConst(param_1 * param_2);
  *in_ECX = (int)piVar1;
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    iVar3 = param_1 + -1;
    in_ECX[1] = param_1;
    in_ECX[2] = param_2;
    in_ECX[3] = (int)piVar1;
    if (0 < iVar3) {
      do {
        *piVar1 = param_2 + (int)piVar1;
        param_2 = in_ECX[2];
        piVar1 = (int *)((int)piVar1 + param_2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(undefined4 *)((in_ECX[1] + -1) * in_ECX[2] + *in_ECX) = 0;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b75450  Thunk_Forward427700_00b75450

/* AI guess (low): Wrap_427700 - Forwards to FUN_00427700
   AI name (med): Forwards to FUN_00427700 */

void Thunk_Forward427700_00b75450(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0xc) == (undefined4 *)0x0) {
    Mem_AllocWithFloatConst(*(undefined4 *)(in_ECX + 8));
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = **(undefined4 **)(in_ECX + 0xc);
  return;
}



// 00b75466  Pool_ReturnToFreeList

/* AI name (med): returns block to free list or calls release */

void Pool_ReturnToFreeList(uint *param_1)

{
  uint *in_ECX;
  
  if ((param_1 < (uint *)*in_ECX) || ((uint *)(in_ECX[2] * in_ECX[1] + (int)*in_ECX) <= param_1)) {
    SafeFree_Object(param_1);
  }
  else {
    *param_1 = in_ECX[3];
    in_ECX[3] = (uint)param_1;
  }
  return;
}



// 00b754a5  Util_ByteSwapToFloat

/* AI name (med): byte-swap uint32 to float */

float10 Util_ByteSwapToFloat(uint param_1)

{
  return (float10)(float)(param_1 >> 0x18 | (param_1 & 0xff0000) >> 8 | (param_1 & 0xff00) << 8 |
                         param_1 << 0x18);
}



// 00b754b7  Util_CopyBlob32

/* AI name (med): copies 32-byte blob, returns E_INVALIDARG on null */

undefined4 Util_CopyBlob32(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else {
    puVar3 = param_2;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    *param_2 = 0x20;
    uVar1 = 0;
  }
  return uVar1;
}



// 00b754e4  Get_FieldOrInvalidArg

/* AI name (med): copies field value, returns error on null argument */

undefined4 Get_FieldOrInvalidArg(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x20);
    uVar1 = 0;
  }
  return uVar1;
}



// 00b75505  Resource_GetByHandle

/* AI name (med): validates handle and returns resource pointer */

undefined4 Resource_GetByHandle(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  short *psVar3;
  
  if (param_2 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
        (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) &&
       (((*psVar3 == (short)(param_1 >> 0x10) && (*(int *)(psVar3 + 2) != 0)) &&
        (iVar1 = *(int *)(*(int *)(psVar3 + 2) + 0x20), iVar1 != 0)))) {
      *param_2 = iVar1;
      return 0;
    }
    uVar2 = 0x8030000a;
  }
  return uVar2;
}



// 00b7556c  Handle_ResolveTableEntry

/* AI name (med): resolves id via table, returns COM-style status codes */

undefined4 Handle_ResolveTableEntry(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short *psVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
        (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) &&
       ((*psVar3 == (short)(param_1 >> 0x10) && (*(int *)(psVar3 + 2) != 0)))) {
      puVar1 = *(undefined4 **)(*(int *)(psVar3 + 2) + 4);
      if (puVar1 != (undefined4 *)0x0) {
        *param_2 = *puVar1;
      }
      return 0;
    }
    uVar2 = 0x8030000a;
  }
  return uVar2;
}



// 00b755d5  Parse_ReadUintOrZero

/* AI guess (low): Parse_ReadUintOrZero - helper call, error returns zero
   AI guess (low): Parse_ReadUintOrZero - Helper call, error returns zero
   AI name (med): helper call, error returns zero */

undefined4 Parse_ReadUintOrZero(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Handle_ResolveStatus(param_1,&param_1);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  return param_1;
}



// 00b755f3  Handle_IsLiveEntry

/* AI name (med): Validates handle index, slot flag and generation */

undefined4 Handle_IsLiveEntry(uint param_1)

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
    uVar2 = 1;
  }
  return uVar2;
}



// 00b7563a  Handle_ResolveSlot

/* AI name (med): Validates handle, returns slot fields */

undefined4 Handle_ResolveSlot(uint param_1,undefined4 *param_2)

{
  int iVar1;
  short *psVar2;
  
  *param_2 = 0;
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) == 0)) ||
     ((*psVar2 != (short)(param_1 >> 0x10) || (*(int *)(psVar2 + 2) == 0)))) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(psVar2 + 2) + 0x18);
  *param_2 = *(undefined4 *)(iVar1 + 0x1c);
  return *(undefined4 *)(iVar1 + 0x18);
}



// 00b75693  FUN_00b75693

/* AI guess (low): Unk_LookupAndCopy - Lookup and copy with bounds checks
   AI guess (low): Unk_LookupAndCopy_00b75693 - Lookup and copy with bounds checks
   AI guess (low): Lookup_CopyWithBounds - lookup and copy with bounds checks */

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



// 00b75776  Handle_GetPairFields

/* AI name (med): returns two fields from handle or E_INVALIDARG */

undefined4 Handle_GetPairFields(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
    if (param_1 != 0) {
      if (*(int *)(param_1 + 0x18) != 0) {
        *param_3 = *(undefined4 *)(param_1 + 0x1c);
        *param_2 = *(undefined4 *)(param_1 + 0x18);
      }
      return 0;
    }
  }
  return 0x80070057;
}



// 00b757b1  Table_FindWideNameEntry_00b757b1

/* AI name (med): searches 0x34-byte entries by wide-string key */

undefined4 Table_FindWideNameEntry_00b757b1(int param_1,ushort *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  
  if (((param_2 == (ushort *)0x0) || (param_3 == (int *)0x0)) || (*param_3 = 0, param_1 == 0)) {
    return 0x80070057;
  }
  do {
    iVar2 = *(int *)(param_1 + 0x18);
    if ((iVar2 != 0) && (uVar7 = 0, *(int *)(param_1 + 0x1c) != 0)) {
      puVar6 = (undefined4 *)(iVar2 + 0x10);
      do {
        puVar3 = (ushort *)*puVar6;
        puVar5 = param_2;
        do {
          uVar1 = *puVar5;
          bVar8 = uVar1 < *puVar3;
          if (uVar1 != *puVar3) {
LAB_00b75813:
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00b75818;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar5[1];
          bVar8 = uVar1 < puVar3[1];
          if (uVar1 != puVar3[1]) goto LAB_00b75813;
          puVar5 = puVar5 + 2;
          puVar3 = puVar3 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_00b75818:
        if (iVar4 == 0) {
          *param_3 = uVar7 * 0x34 + iVar2;
          return 0;
        }
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 0xd;
      } while (uVar7 < *(uint *)(param_1 + 0x1c));
    }
    param_1 = *(int *)(param_1 + 0x20);
    if (param_1 == 0) {
      return 0x80300007;
    }
  } while( true );
}



// 00b75993  Thunk_Call751cb_00b75993

/* AI guess (low): Wrap_Call_00b751cb - Thin wrapper around one helper
   AI name (med): Thin wrapper around one helper */

undefined4 Thunk_Call751cb_00b75993(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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



// 00b75ade  Table_CheckHandleOwner

/* AI name (med): validates handle index and owner value */

bool Table_CheckHandleOwner(uint param_1,int param_2)

{
  short *psVar1;
  bool bVar2;
  
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar1 + 1) & 1) == 0)) ||
     ((*psVar1 != (short)(param_1 >> 0x10) || (*(int *)(psVar1 + 2) == 0)))) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(*(int *)(psVar1 + 2) + 0x18) == param_2;
  }
  return bVar2;
}



// 00b75b31  FUN_00b75b31

/* AI guess (low): Unk_Leaf_00b75b31 - Small leaf, no callees or strings
   AI guess (low): Unk_LeafLookup_00b75b31 - Small leaf, no callees or strings
   AI guess (low): Lookup_FindByValue - searches list for matching value */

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



// 00b75ba6  FUN_00b75ba6

/* AI guess (low): Unk_GetCachedValue - Returns cached value for id
   AI guess (low): Unk_GetCachedValue_00b75ba6 - Returns cached value for id
   AI guess (low): Lookup_GetCachedValue - returns cached value for id */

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



// 00b75bf5  WStr_AssignAlloc

/* AI name (med): copies wide string into new allocation, releases old */

undefined4 WStr_AssignAlloc(int *param_1,short *param_2)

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
      iVar3 = Mem_AllocWithFloatConst(iVar3 * 2 + 2);
      if (iVar3 == 0) {
        return 0x8007000e;
      }
      iVar4 = iVar3 - (int)param_2;
      do {
        sVar1 = *param_2;
        *(short *)(iVar4 + (int)param_2) = sVar1;
        param_2 = param_2 + 1;
      } while (sVar1 != 0);
      goto LAB_00b75c43;
    }
  }
  iVar3 = 0;
LAB_00b75c43:
  SafeFree_Object(*param_1);
  *param_1 = iVar3;
  return 0;
}



// 00b75c57  FUN_00b75c57

/* AI guess (low): Unk_Dispatch_00b75c57 - Calls three helpers, no strings
   AI guess (low): Unk_CallThreeHelpers_00b75c57 - Calls three helpers, no strings
   AI guess (low): Dispatch_CompareAndApply - compares string, assigns, applies pending sync */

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



// 00b75c8a  Wrap_CallB75c57WithZero

/* AI guess (low): Wrap_Call00b75c57 - Forwards parameter with zero to unidentified routine
   AI guess (low): Wrap_CallB75c57WithZero - Forwards parameter with zero to FUN_00b75c57
   AI name (med): forwards parameter with zero flag */

void Wrap_CallB75c57WithZero(undefined4 param_1)

{
  FUN_00b75c57(param_1,0);
  return;
}



// 00b75c98  Get_Global019872a0

/* AI guess (low): Get_GlobalXuiHandle - Returns global XUI handle value
   AI guess (low): Get_Global019872a0 - Returns global at DAT_019872a0
   AI name (med): returns global at DAT_019872a0 */

undefined4 Get_Global019872a0(void)

{
  return DAT_019872a0;
}



// 00b75c9e  Prop_ParseWideValueByType

/* AI name (high): swscanf parses %d %u %f 0x%08x by type code */

undefined4 Prop_ParseWideValueByType(wchar_t *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 1:
    uVar2 = Parse_BoolWideString(param_1,param_3);
    break;
  case 2:
    iVar1 = swscanf(param_1,L"%d",&param_1);
    if (0 < iVar1) {
      Variant_SetTypeInt(param_3,param_1);
      return 0;
    }
    goto LAB_00b75cde;
  case 3:
    iVar1 = swscanf(param_1,L"%u",&param_1);
    if (0 < iVar1) {
      Variant_SetTypeThreeValue(param_3,param_1);
      return 0;
    }
    goto LAB_00b75cde;
  case 4:
    iVar1 = swscanf(param_1,L"%f",&param_1);
    if (0 < iVar1) {
      Variant_SetKind4(param_3,param_1);
      return 0;
    }
    goto LAB_00b75cde;
  case 5:
    uVar2 = Variant_SetTypeStringCopy(param_3,param_1);
    break;
  case 6:
    iVar1 = swscanf(param_1,L"0x%08x",&param_1);
    if (0 < iVar1) {
      Variant_SetTypeSixValue(param_3,param_1);
      return 0;
    }
LAB_00b75cde:
    uVar2 = 0x80300003;
    break;
  case 7:
    uVar2 = Parse_Vec3String(param_1,param_3);
    break;
  case 8:
    uVar2 = Parse_Vec4FromString(param_1,param_3);
    break;
  default:
    uVar2 = 0x80300001;
  }
  return uVar2;
}



// 00b75dca  Variant_DeserializeTyped

/* AI guess (low): Obj_ParseCommandBuffer - Parses command buffer via helpers
   AI name (med): Switch on type code decodes typed buffer into variant */

int Variant_DeserializeTyped(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar4 = param_2;
  switch(param_3) {
  case 1:
    if (*param_2 == 0) {
      return -0x7fcffff1;
    }
    Variant_SetTypeInt(param_4,(char)*param_1 != '\0');
    uVar8 = 1;
    goto LAB_00b75f8e;
  case 2:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    Variant_SetTypeInt(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                               uVar8 << 0x18);
    break;
  case 3:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    Variant_SetTypeThreeValue
              (param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                       uVar8 << 0x18);
    break;
  case 4:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    Variant_SetKind4(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                             uVar8 << 0x18);
    break;
  case 5:
    uVar3 = CONCAT11((char)*param_1,(char)(*param_1 >> 8));
    if (*param_2 <= (uint)uVar3) {
      return -0x7fcffff1;
    }
    puVar6 = param_1;
    if (uVar3 >> 1 != 0) {
      param_2 = (uint *)(uint)(uVar3 >> 1);
      puVar5 = param_1;
      do {
        param_2 = (uint *)((int)param_2 - 1);
        puVar6 = (uint *)((int)puVar5 + 2);
        *(ushort *)puVar5 =
             CONCAT11((char)*(undefined2 *)puVar6,(char)((ushort)*(undefined2 *)puVar6 >> 8));
        puVar5 = puVar6;
      } while (param_2 != (uint *)0x0);
    }
    *(undefined2 *)puVar6 = 0;
    iVar7 = Variant_SetTypeStringCopy(param_4,param_1);
    if (iVar7 < 0) {
      return iVar7;
    }
    uVar8 = uVar3 + 2;
    goto LAB_00b75f8e;
  case 6:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    Variant_SetTypeSixValue
              (param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                       uVar8 << 0x18);
    break;
  case 7:
    if (*param_2 < 0xc) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    uVar1 = param_1[1];
    local_10 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
    uVar8 = param_1[2];
    local_8 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
    local_c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    Variant_SetTypeVec3(param_4,&local_10);
    uVar8 = 0xc;
    goto LAB_00b75f8e;
  case 8:
    if (*param_2 < 0x10) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    uVar1 = param_1[1];
    local_14 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
    uVar8 = param_1[2];
    uVar2 = param_1[3];
    local_10 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    local_8 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    local_c = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
    Variant_CopyTypeEight(param_4,&local_14);
    uVar8 = 0x10;
    goto LAB_00b75f8e;
  default:
    return -0x7fcfffff;
  }
  uVar8 = 4;
LAB_00b75f8e:
  *puVar4 = uVar8;
  return 0;
}



// 00b75fc2  Get_Global019872a4

/* AI guess (low): Get_DAT019872a4 - Returns global value
   AI guess (low): Get_Global019872a4 - Returns global at DAT_019872a4
   AI name (med): returns global at DAT_019872a4 */

undefined4 Get_Global019872a4(void)

{
  return DAT_019872a4;
}



// 00b76099  HashTable_NextEntry

/* AI name (med): advances hash table cursor to next occupied bucket */

uint * HashTable_NextEntry(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)*param_1;
  if (puVar1[3] == 0) {
    uVar2 = *puVar1 % 0x1b;
    do {
      uVar2 = uVar2 + 1;
      if (0x1a < (int)uVar2) {
        *param_1 = 0;
        return puVar1 + 2;
      }
    } while (*(int *)(in_ECX + uVar2 * 4) == 0);
    *param_1 = *(uint *)(in_ECX + uVar2 * 4);
  }
  else {
    *param_1 = puVar1[3];
  }
  return puVar1 + 2;
}



// 00b76136  Obj_ReleaseHandleAndZero

/* AI name (med): Releases handle via callee if set, zeroes fields */

void Obj_ReleaseHandleAndZero(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b76192  Obj_ReleaseHandleAndZero

/* AI name (med): Releases handle via callee if set, zeroes fields */

void Obj_ReleaseHandleAndZero(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b762ab  Class_FreeHandleAndZero

/* AI name (med): frees handle if set, zeroes members */

void Class_FreeHandleAndZero(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b762c7  Buf_ReleaseOwned

/* AI name (med): Releases owned pointer and clears fields */

void Buf_ReleaseOwned(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b763a7  Hash_StringBy33

/* AI name (high): hashes wide string with multiply-33 rule */

int Hash_StringBy33(ushort *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    iVar1 = iVar1 * 0x21 + (uint)*param_1;
  }
  return iVar1;
}



// 00b763c4  HashTable_ContainsStringKey

/* AI name (med): bucketed hash lookup with wide-string key compare */

void HashTable_ContainsStringKey(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  bool bVar7;
  
  uVar2 = Hash_StringBy33(param_1);
  puVar3 = *(uint **)(in_ECX + (uVar2 % 0x1b) * 4);
  do {
    if (puVar3 == (uint *)0x0) {
      return;
    }
    if (*puVar3 == uVar2) {
      puVar4 = (ushort *)puVar3[1];
      puVar6 = param_1;
      do {
        uVar1 = *puVar4;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00b76410:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b76415;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00b76410;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_00b76415:
      if (iVar5 == 0) {
        return;
      }
    }
    puVar3 = (uint *)puVar3[3];
  } while( true );
}



// 00b7645b  WString_CopyOwned

/* AI name (med): copies wide string into owned member buffer */

bool WString_CopyOwned(short *param_1)

{
  size_t _Size;
  short sVar1;
  short *psVar2;
  void *_Dst;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    SafeFree_Object(*(int *)(in_ECX + 4));
  }
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  _Size = ((int)psVar2 - (int)(param_1 + 1) >> 1) * 2 + 2;
  _Dst = (void *)Mem_AllocWithFloatConst(_Size);
  *(void **)(in_ECX + 4) = _Dst;
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,param_1,_Size);
  }
  return _Dst != (void *)0x0;
}



// 00b764a8  Wrap_DtorThenDelete2

/* AI name (med): Calls destructor helper then deletes on flag bit */

void Wrap_DtorThenDelete2(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_FreeTwoBuffers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b764c3  Dtor_ScalarDeleteB73d70

/* AI guess (low): Obj_DestroyThenDeleteOpt - calls FUN_00b73d70, scalar delete when flag set
   AI name (med): Calls B73d70 then frees when delete flag set */

void Dtor_ScalarDeleteB73d70(byte param_1)

{
  undefined4 in_ECX;
  
  Class_ReleaseTwoMembers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b764de  Dtor_ScalarDeleteB73e59

/* AI guess (low): Wrap_73e59 - Calls helpers, purpose unclear
   AI name (med): Calls B73e59 then frees when delete flag set */

void Dtor_ScalarDeleteB73e59(byte param_1)

{
  undefined4 in_ECX;
  
  Class_ReleaseAndReset();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b764f9  Wrap_DtorThenDelete3

/* AI name (med): Calls destructor helper then deletes on flag bit */

void Wrap_DtorThenDelete3(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseMemberRefs();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b76514  Obj_ReleaseTwoIfFlag

/* AI name (med): releases member, and self when flag bit set */

void Obj_ReleaseTwoIfFlag(byte param_1)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b76548  Dtor_ReleaseMember4AndFree

/* AI guess (low): Dtor_ReleaseMember4 - Releases member object then optional self
   AI name (med): Releases member at +4, frees self when flagged */

void Dtor_ReleaseMember4AndFree(byte param_1)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b765d4  Dtor_NoOpAndMaybeFree

/* AI guess (low): Dtor_ScalarDeletingB - Runs cleanup helper and frees when flag set
   AI guess (low): Dtor_NoOpAndMaybeFree - Calls no-op stub then frees when flagged
   AI name (med): calls no-op stub, frees when flag set */

void Dtor_NoOpAndMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Stub_NoOp6();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b765ef  Dtor_NoOpAndMaybeFreeB

/* AI guess (low): Obj_ProcessEvent - Processes event via helper
   AI guess (low): Dtor_NoOpAndMaybeFreeB - Calls no-op stub then frees when flagged
   AI name (med): calls no-op stub, frees when flag set */

void Dtor_NoOpAndMaybeFreeB(byte param_1)

{
  undefined4 in_ECX;
  
  NoOp_Stub4();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b76620  Dtor_ScalarDeleteB74cf2

/* AI guess (low): Wrap_ForwardStopB - Forwards to FUN_00b74cf2 and FUN_00427720
   AI name (med): Calls B74cf2 then frees when delete flag set */

void Dtor_ScalarDeleteB74cf2(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseAndFreeField1C();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b76649  Obj_FreeMemberBuffer

/* AI name (med): frees member buffer if allocated */

void Obj_FreeMemberBuffer(void)

{
  int in_ECX;
  
  Class_ResetHandleState();
  SafeFree_Object(*(undefined4 *)(-(uint)(in_ECX != 0) & in_ECX + 4U));
  return;
}



// 00b76665  Obj_ReleaseMember4

/* AI guess (low): Holder_ReleaseAfterCall - calls helper then releases member
   AI guess (low): Obj_ReleaseMember4AfterB8d1eb - Calls B8d1eb then releases member at +4
   AI name (med): calls helper then frees member at offset 4 */

void Obj_ReleaseMember4(void)

{
  int in_ECX;
  
  Class_ResetHandleState();
  SafeFree_Object(*(undefined4 *)(-(uint)(in_ECX != 0) & in_ECX + 4U));
  return;
}



// 00b76736  Lookup_ResolveAndStore

/* AI guess (low): Lookup_ResolveAndStore - Resolves name then stores result on success
   AI name (med): Resolves name, stores value on success */

int Lookup_ResolveAndStore(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &param_2;
  uVar1 = FUN_00b75ba6(param_2);
  iVar2 = Lookup_GetFlagNibbleOut(uVar1,puVar3);
  if (-1 < iVar2) {
    Variant_SetTypeThreeValue(param_3,param_2);
    iVar2 = 0;
  }
  return iVar2;
}



// 00b7676b  Obj_AssignWStrIfInRange

/* AI guess (low): Obj_AppendIfInRange - calls range helper, appends when result non-negative
   AI name (med): Range helper check, then assigns wide string */

void Obj_AssignWStrIfInRange(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x10) == 0) ||
     (iVar1 = Slot_ReplaceWithRelease
                        (param_1,*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x14)),
     -1 < iVar1)) {
    WStr_AssignAlloc(in_ECX + 0xc,param_1);
    return;
  }
  return;
}



// 00b767a0  Prop_ForwardIfTag5

/* AI guess (low): Xui_GetValueIfTagMatches - Checks tag equals 5 then reads associated value
   AI name (med): Handle lookup, forwards value when type tag is 5 */

int Prop_ForwardIfTag5(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = Obj_AssignWStrIfInRange(param_3[1]);
    }
  }
  return iVar1;
}



// 00b767d8  Prop_ForwardIfTag4

/* AI guess (low): Unk_Dispatch_00b767d8 - Helper dispatch
   AI name (med): Handle lookup, forwards value when type tag is 4 */

int Prop_ForwardIfTag4(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 4)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = Obj_SetFieldWithReplace(param_3[1]);
    }
  }
  return iVar1;
}



// 00b76814  Prop_ForwardIfTag3

/* AI guess (low): Xui_ValidateAndSetFlag - checks type 3 then sets flag via helper
   AI name (med): Handle lookup, forwards value when type tag is 3 */

int Prop_ForwardIfTag3(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = Obj_ValidateFlagTransition(param_3[1]);
    }
  }
  return iVar1;
}



// 00b7684c  Collection_SetItemChecked

/* AI guess (low): Table_GetEntryByIndex - Returns entry by index from table
   AI name (med): Range-checks index, then calls Xui_SetPropertyByType */

undefined4 Collection_SetItemChecked(uint param_1,undefined4 param_2,undefined4 param_3)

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
    uVar2 = Xui_SetPropertyByType
                      (in_ECX,param_2,(param_1 - *(uint *)(iVar1 + 4)) * 0x34 + iVar1,in_ECX,param_3
                      );
  }
  return uVar2;
}



// 00b768b6  Holder_FreeAndNull

/* AI name (med): Frees held pointer and zeroes fields */

void Holder_FreeAndNull(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 8));
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00b768cb  Obj_SetEnabledFlagAndForward

/* AI guess (low): Unk_Leaf_00b768cb - Small leaf, no callees or strings
   AI name (med): Sets bit0 at +0xc and child flag at +0x84 */

void Obj_SetEnabledFlagAndForward(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & 0xfffffffe;
  }
  else {
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) | 1;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x10) + 0x84);
    *puVar1 = *puVar1 | 1;
  }
  return;
}



// 00b76a26  Vec8_ResizeCopy

/* AI name (med): resizes 8-byte element array, copies existing entries */

undefined4 Vec8_ResizeCopy(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x10) + 0x84);
    *puVar1 = *puVar1 | 1;
  }
  iVar3 = Mem_AllocWithFloatConst
                    (-(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 8));
  if (iVar3 == 0) {
    uVar4 = 0x8007000e;
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 4)) {
      do {
        if ((int)param_1 <= iVar6) break;
        iVar2 = *(int *)(in_ECX + 8);
        iVar5 = iVar6 * 8;
        *(undefined4 *)(iVar5 + iVar3) = *(undefined4 *)(iVar2 + iVar5);
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar5 + 4 + iVar3) = *(undefined4 *)(iVar2 + 4 + iVar5);
      } while (iVar6 < *(int *)(in_ECX + 4));
    }
    *(uint *)(in_ECX + 4) = param_1;
    SafeFree_Object(*(undefined4 *)(in_ECX + 8));
    *(int *)(in_ECX + 8) = iVar3;
    uVar4 = 0;
  }
  return uVar4;
}



// 00b76aa1  Obj_SetFlagAndAssignName

/* AI guess (low): Obj_SetFlagAndForward - sets flag bit, forwards to FUN_00b75bf5
   AI name (med): Sets flag at +0x84, assigns wide string at +0x10 */

void Obj_SetFlagAndAssignName(undefined4 param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 1;
  WStr_AssignAlloc(in_ECX + 0x10,param_1);
  return;
}



// 00b76adb  Class_SetStateFromTypedVariant

/* AI guess (low): Class_SetStateFromCode - sets state from parameter with two special cases
   AI name (med): Validates type 3, sets state field with special cases */

undefined4 Class_SetStateFromTypedVariant(undefined4 param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2 == 0) || (*param_3 != 3)) {
    uVar3 = 0x80070057;
  }
  else {
    iVar2 = param_3[1];
    if (*(int *)(param_2 + 0x88) != iVar2) {
      *(int *)(param_2 + 0x88) = iVar2;
      if (iVar2 == 2) {
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
        if (*(int *)(param_2 + 0x24) != 0) {
          puVar1 = (uint *)(*(int *)(param_2 + 0x24) + 0x84);
          *puVar1 = *puVar1 | 1;
        }
      }
      else if (iVar2 == 3) {
        Obj_SetEnabledFlagAndForward(1);
      }
      *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 3;
    }
    uVar3 = 0;
  }
  return uVar3;
}



// 00b76bfc  Obj_ResetDefaults

/* AI guess (low): Obj_ResetDefaults - Resets struct fields to default values
   AI name (med): Writes default values to many struct fields */

void Obj_ResetDefaults(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x28) = 0xbf800000;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 1;
  *(undefined1 *)(in_ECX + 0x30) = 0xff;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  return;
}



// 00b76c3b  Class_ApplyVariantFlags

/* AI name (med): reads typed variant and updates flag bits */

int Class_ApplyVariantFlags(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = Resource_GetByHandle(param_2,&param_2);
  piVar1 = param_3;
  if (iVar2 < 0) {
    return iVar2;
  }
  if (*param_3 == 3) {
    iVar2 = param_3[1];
    if (iVar2 == 1) {
LAB_00b76c7a:
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffff7;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 0) goto LAB_00b76c8b;
        iVar2 = FUN_00b80e1d();
        if (iVar2 == 0) goto LAB_00b76c7a;
      }
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 8;
    }
    *(int *)(param_2 + 0x3c) = piVar1[1];
    iVar2 = 0;
  }
  else {
LAB_00b76c8b:
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}



// 00b76cb4  Prop_SyncByMagicCode

/* AI name (med): copies property fields for codes 0x803 and 0x804 */

int Prop_SyncByMagicCode(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 4) == 0x803) {
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(in_ECX + 4);
    *(uint *)(iVar1 + 8) = *(uint *)(in_ECX + 8) & 1;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(in_ECX + 0xc);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  }
  else if (*(int *)(param_1 + 4) == 0x804) {
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    iVar2 = WStr_AssignAlloc(in_ECX + 4,*(undefined4 *)(iVar1 + 4));
    if (-1 < iVar2) {
      if (*(int *)(iVar1 + 8) == 0) {
        *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) & 0xfffffffe;
      }
      else {
        *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) | 1;
      }
      *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar1 + 0x10);
    }
  }
  return iVar2;
}



// 00b76d39  Prop_ForwardIfTag5B

/* AI guess (low): Wrap_CheckTypeAndGet - checks variant type 5, returns helper result
   AI name (med): Same tag-5 forward as sibling Prop_ForwardIfTag5 */

int Prop_ForwardIfTag5B(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = Obj_AssignWStrIfInRange(param_3[1]);
    }
  }
  return iVar1;
}



// 00b76d71  Prop_ForwardIfTag4B

/* AI guess (low): Prop_GetTypedValue - typed property read with error codes
   AI name (med): Tag-4 forward via handle lookup, same as siblings */

int Prop_ForwardIfTag4B(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 4)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = Obj_SetFieldWithReplace(param_3[1]);
    }
  }
  return iVar1;
}



// 00b76dad  Prop_ForwardIfTag3B

/* AI guess (low): Ole_QueryInterfaceCheck - HRESULT check, queries sub-object
   AI name (med): Tag-3 forward via handle lookup, same as siblings */

int Prop_ForwardIfTag3B(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = Obj_ValidateFlagTransition(param_3[1]);
    }
  }
  return iVar1;
}



// 00b76dff  Obj_DestructFree

/* AI name (med): destructor helper, frees object when flag bit set */

void Obj_DestructFree(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Holder_FreeIfOwned(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Wwise::Loop_CallNTimes(in_ECX,0xc,*(undefined4 *)(in_ECX + -4),&LAB_00b74d40);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b76e47  Dtor_ResetArrayOrHandle

/* AI guess (low): Unk_ForwardCleanup - Thunk call and FUN_009de820 helper
   AI name (med): Resets handle or loops 20 times, frees when flagged */

void Dtor_ResetArrayOrHandle(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Variant_ResetHandle(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Wwise::Loop_CallNTimes(in_ECX,0x14,*(undefined4 *)(in_ECX + -4),Thunk_VariantResetHandle);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b76e8f  Class_ZeroEightFields

/* AI name (med): Zeroes eight consecutive fields */

void Class_ZeroEightFields(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// 00b76ecb  Query_ForwardIfTag3

/* AI guess (low): Query_GetTypedPayload - type-three payload check, forwards to FUN_00b74850
   AI name (med): Handle lookup, forwards value when type tag is 3 */

undefined4 Query_ForwardIfTag3(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  Resource_GetByHandle(param_2,&local_8);
  if ((local_8 == 0) || (*param_3 != 3)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Setter_IndexValidated(param_3[1]);
  }
  return uVar1;
}



// 00b76f12  Query_ForwardIfTag3B

/* AI guess (low): Ole_GetSubValueOrFail - HRESULT lookup with E_FAIL fallback
   AI name (med): Handle lookup, tag-3 forward, E_INVALIDARG on failure */

undefined4 Query_ForwardIfTag3B(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  Resource_GetByHandle(param_2,&local_8);
  if ((local_8 == 0) || (*param_3 != 3)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Field_SetIndex0To3(param_3[1]);
  }
  return uVar1;
}



// 00b76f48  Class_ResetDefaults2

/* AI name (med): sets default sentinel values and zeroes fields */

void Class_ResetDefaults2(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 8) = 1;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  return;
}



// 00b76fcb  Prop_SetStringFieldAt4Tag5

/* AI guess (low): Config_SetFromVariant - Checks value type five, forwards to helper, returns
   HRESULT
   AI name (med): Validates tag 5, assigns string at +4, then notifies */

int Prop_SetStringFieldAt4Tag5(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = WStr_AssignAlloc(param_2 + 4,param_3[1]);
    if (-1 < iVar1) {
      Table_SyncThreeLists();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b7700f  Prop_SetStringFieldAt8Tag5

/* AI guess (low): Com_ValidateAndWrap - validates param and forwards to helper
   AI name (med): Validates tag 5, assigns string at +8, then notifies */

int Prop_SetStringFieldAt8Tag5(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = WStr_AssignAlloc(param_2 + 8,param_3[1]);
    if (-1 < iVar1) {
      Table_SyncThreeLists();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b77053  Prop_SetStringFieldAt0xCTag5

/* AI guess (low): Prop_SetTypeFiveValue - Validates type 5, calls 00B75BF5 and 00B96112
   AI name (med): Validates tag 5, assigns string at +0xc, then notifies */

int Prop_SetStringFieldAt0xCTag5(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = WStr_AssignAlloc(param_2 + 0xc,param_3[1]);
    if (-1 < iVar1) {
      Table_SyncThreeLists();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b77097  Singleton_GetVariantInt100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_DispatchB - Calls helpers, no clear strings
   AI name (med): Lazy static init, sets int variant to 100 */

undefined * Singleton_GetVariantInt100(void)

{
  if ((_DAT_0198761c & 1) == 0) {
    _DAT_0198761c = _DAT_0198761c | 1;
    Variant_ZeroTypeAndValue(&DAT_01987608);
    Wrap_OnExit(&LAB_00f0132b);
  }
  Variant_SetTypeInt(&DAT_01987608,100);
  return &DAT_01987608;
}



// 00b770ca  Prop_SetIntFieldAt8Tag2

/* AI guess (low): Prop_SetValueIfTypeTwo - Sets field from variant when type tag equals two
   AI name (med): Sets field at +8 from variant when tag is 2 */

undefined4 Prop_SetIntFieldAt8Tag2(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 8) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// 00b770fb  Prop_SetIntFieldAt0xCTag2

/* AI guess (low): Obj_ProcessFlag - Processes flag via helper
   AI name (med): Sets field at +0xc from variant when tag is 2 */

undefined4 Prop_SetIntFieldAt0xCTag2(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0xc) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// 00b7712c  Prop_ClampAndFormatTag2

/* AI guess (low): Query_InvokeTypeTwo - type-two payload check, forwards to FUN_00b90c4e
   AI name (med): Tag-2 check, then Value_ClampAndFormat helper */

undefined4 Prop_ClampAndFormatTag2(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    Value_ClampAndFormat(param_3[1]);
    uVar1 = 0;
  }
  return uVar1;
}



// 00b7715f  Singleton_GetXuiStaticObj

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy init static object then returns its address */

undefined * Singleton_GetXuiStaticObj(void)

{
  if ((_DAT_01987634 & 1) == 0) {
    _DAT_01987634 = _DAT_01987634 | 1;
    Variant_ZeroTypeAndValue(&DAT_01987620);
    Wrap_OnExit(&LAB_00f01341);
  }
  Variant_SetTypeInt(&DAT_01987620,100);
  return &DAT_01987620;
}



// 00b77192  Singleton_GetVariantInt1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetStaticObjectInit - lazy init static object then returns pointer
   AI name (med): Lazy static init, sets int variant to 1 */

undefined * Singleton_GetVariantInt1(void)

{
  if ((_DAT_0198764c & 1) == 0) {
    _DAT_0198764c = _DAT_0198764c | 1;
    Variant_ZeroTypeAndValue(&DAT_01987638);
    Wrap_OnExit(&LAB_00f01336);
  }
  Variant_SetTypeInt(&DAT_01987638,1);
  return &DAT_01987638;
}



// 00b771c5  Obj_SetValueIfTypeTwo

/* AI name (med): stores value when type is two, else E_INVALIDARG */

undefined4 Obj_SetValueIfTypeTwo(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0x10) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// 00b771f6  Prop_SetIntFieldAt0x14Tag2

/* AI guess (low): Wrap_00b75505 - Calls FUN_00b75505 only
   AI name (med): Sets field at +0x14 from variant when tag is 2 */

undefined4 Prop_SetIntFieldAt0x14Tag2(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0x14) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// 00b77227  Prop_SetSliderValueTag2

/* AI guess (low): Wrap_CheckTypeAndCall - checks variant type 2, calls FUN_00b90d9d
   AI name (high): Tag-2 check, then Slider_SetValueClamped */

undefined4 Prop_SetSliderValueTag2(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    Slider_SetValueClamped(param_3[1]);
    uVar1 = 0;
  }
  return uVar1;
}



// 00b7725a  Xui_SetIntAttribute

/* AI name (med): sets attribute on XUI node, E_INVALIDARG on mismatch */

undefined4 Xui_SetIntAttribute(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0x1c) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// 00b7728b  Prop_SetBoolFlag0x48

/* AI guess (low): Obj_SetBit0FromBool - Sets low flag bit from bool field
   AI name (high): Sets bit0 at +0x48 from variant bool */

undefined4 Prop_SetBoolFlag0x48(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 1)) {
    uVar1 = 0x80070057;
  }
  else {
    *(uint *)(param_2 + 0x48) = (uint)(param_3[1] != 0) | *(uint *)(param_2 + 0x48) & 0xfffffffe;
    uVar1 = 0;
  }
  return uVar1;
}



// 00b772c9  Prop_GetBoolFlag0x48

/* AI guess (low): Option_SetFromFlag - Reads flag bit from object and forwards to setter
   AI name (high): Reads bit0 at +0x48 into variant */

undefined4 Prop_GetBoolFlag0x48(undefined4 param_1,int param_2,undefined4 param_3)

{
  Resource_GetByHandle(param_2,&param_2);
  Variant_SetTypeInt(param_3,*(uint *)(param_2 + 0x48) & 1);
  return 0;
}



// 00b772f0  Ctor_InitFieldsAndDefaults

/* AI guess (low): Wrap_Call_00b74b10 - Thin wrapper around one helper
   AI name (med): Zeroes many fields, calls Ctor_SetDefaultParams */

void Ctor_InitFieldsAndDefaults(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)(in_ECX + 0x30) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined1 *)(in_ECX + 0x40) = 1;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  Ctor_SetDefaultParams();
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined1 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0xfffe;
  return;
}



// 00b773af  Obj_ReleaseFiveMembers

/* AI name (med): releases five member fields then helper */

void Obj_ReleaseFiveMembers(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x5c));
  SafeFree_Object(*(undefined4 *)(in_ECX + 100));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x68));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x78));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x4c));
  List_FreeAllNodes();
  return;
}



// 00b773e6  Xui_GetSingletonDefaultFFFE

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy singleton initialised with value 0xfffe */

undefined * Xui_GetSingletonDefaultFFFE(void)

{
  if ((_DAT_01987664 & 1) == 0) {
    _DAT_01987664 = _DAT_01987664 | 1;
    Variant_ZeroTypeAndValue(&DAT_01987650);
    Wrap_OnExit(&LAB_00f0134c);
  }
  Variant_SetTypeThreeValue(&DAT_01987650,0xfffe);
  return &DAT_01987650;
}



// 00b7741c  Prop_SetCursorTag3

/* AI guess (low): Query_CheckTypeTagAndGet - validates type tag three then queries value
   AI name (med): Tag-3 check, then Obj_SetCursorAndClearEntry */

int Prop_SetCursorTag3(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 3) {
      iVar1 = Obj_SetCursorAndClearEntry(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b7744d  Prop_GetTag5Value

/* AI guess (low): Prop_GetValueIfTypeFive - Calls helper when variant type tag equals five
   AI name (med): Tag-5 check, then reads value via B8cec2 */

int Prop_GetTag5Value(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = Class_SetNameReload(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b7747e  Prop_ReadWideStringTag5

/* AI guess (low): Xui_ReadTypedValue - Calls lookup, reads typed value when type code is 5
   AI name (med): Tag-5 check, then String_AssignWideCopy */

int Prop_ReadWideStringTag5(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = String_AssignWideCopy(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b774af  Prop_ReadTag1Value

/* AI guess (low): Stream_ReadTypedValue - Validates type tag 1 then reads typed value
   AI name (med): Tag-1 check, then reads value via B8ce7a */

int Prop_ReadTag1Value(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = Obj_SetModeAndNotify(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b774e0  Prop_SetTag1Value

/* AI guess (low): Prop_SetTypeOneValue - Validates type 1, calls 00B9452C
   AI name (med): Tag-1 check, then B9452C helper */

int Prop_SetTag1Value(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = Ctrl_SetFlagAndNotify(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b77511  Prop_SetFlag94Bit2Tag1

/* AI guess (low): Unk_ValidateTypeThenCall - checks type one then calls helper, else error code
   AI name (med): Tag-1 check, then Obj_SetFlag94Bit2 */

int Prop_SetFlag94Bit2Tag1(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = Obj_SetFlag94Bit2(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b77542  XuiControl_InitDefaults

/* AI name (med): resets control fields to defaults */

void XuiControl_InitDefaults(void)

{
  int in_ECX;
  
  Obj_ResetDefaults();
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xac) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x98) = 0x3f800000;
  return;
}



// 00b775c9  Prop_SetValueAndFlagTag3

/* AI guess (low): Wrap_00b75505 - Forwards to FUN_00b75505
   AI name (med): Tag-3 check, sets +8 value and flag at +0xc */

int Prop_SetValueAndFlagTag3(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 8) = param_3[1];
      *(undefined1 *)(param_2 + 0xc) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b77602  Prop_ForwardAfterLookup

/* AI guess (low): Wrap_LookupAndForward - Looks up entry then forwards to handler
   AI name (med): Handle lookup, then forwards to Class_SetFieldFromTypedVariant */

void Prop_ForwardAfterLookup(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    Class_SetFieldFromTypedVariant(param_3);
  }
  return;
}



// 00b77627  Prop_InitSizeModeDescriptors

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): initializes property descriptors named SizeMode, DataAssociation */

undefined * Prop_InitSizeModeDescriptors(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987704 & 1) == 0) {
    _DAT_01987704 = _DAT_01987704 | 1;
    _DAT_0198766c = 0;
    _DAT_01987670 = 8;
    _DAT_01987674 = 0;
    _DAT_01987678 = L"SizeMode";
    _DAT_0198767c = 3;
    _DAT_01987680 = Singleton_GetVariantTypeThreeZero();
    _DAT_01987684 = 0;
    _DAT_01987688 = 0;
    _DAT_0198768c = Prop_SetValueAndFlagTag3;
    _DAT_01987690 = 0;
    _DAT_01987694 = 0;
    _DAT_01987698 = L"SizeModeEditor";
    _DAT_0198769c = 0;
    _DAT_019876a0 = 1;
    _DAT_019876a4 = 0x90;
    _DAT_019876a8 = 0;
    _DAT_019876ac = L"DataAssociation";
    _DAT_019876b0 = 3;
    _DAT_019876b4 = Singleton_GetVariantTypeThreeZero();
    puVar2 = &DAT_019876b8;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_019876d0 = 0;
    _DAT_019876d4 = 2;
    _DAT_019876d8 = 0x84;
    _DAT_019876dc = 0;
    _DAT_019876e0 = L"BrushFlags";
    _DAT_019876e4 = 3;
    _DAT_019876e8 = Singleton_GetVariantTypeThreeZero();
    _DAT_019876ec = 0;
    _DAT_019876f0 = 0;
    _DAT_019876f8 = 0;
    _DAT_019876fc = 0;
    _DAT_019876f4 = Prop_ForwardAfterLookup;
    _DAT_01987700 = L"BrushFlagsEditor";
  }
  *param_1 = 3;
  return &DAT_01987668;
}



// 00b7775c  Wrap_CallB74c15

/* AI guess (low): Wrap_00b74c15 - Calls FUN_00b74c15 only
   AI guess (low): Wrap_CallB74c15 - Calls FUN_00b74c15 only
   AI name (med): calls FUN_00b74c15 only */

void Wrap_CallB74c15(void)

{
  Obj_ResetDefaults();
  return;
}



// 00b7776b  Prop_SetValueAndFlagTag3B

/* AI guess (low): Handle_SetFieldFromTypedArg - sets field from type-three argument, status code
   AI name (med): Tag-3 check, sets +8 value and flag at +0xc */

int Prop_SetValueAndFlagTag3B(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 8) = param_3[1];
      *(undefined1 *)(param_2 + 0xc) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b777a4  Prop_ForwardAfterLookupB

/* AI guess (low): Xui_InvokeWhenValid - invokes callback when lookup succeeds
   AI name (med): Handle lookup, then forwards to Class_SetFieldFromTypedVariant */

void Prop_ForwardAfterLookupB(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    Class_SetFieldFromTypedVariant(param_3);
  }
  return;
}



// 00b777c9  Obj_SetDirtyAndAssignName

/* AI guess (low): Wrap_b8d1eb - Forwards to FUN_00b8d1eb
   AI name (med): Sets flag +0xc, calls B8d1eb, assigns name at +4 */

void Obj_SetDirtyAndAssignName(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc) = 1;
  Class_ResetHandleState();
  WStr_AssignAlloc(in_ECX + 4,param_1);
  return;
}



// 00b777fe  Singleton_GetVariantTypeThree

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetOrInit - Lazily initializes static object
   AI name (med): Lazy static init, initializes type-three variant */

undefined * Singleton_GetVariantTypeThree(void)

{
  if ((_DAT_0198771c & 1) == 0) {
    _DAT_0198771c = _DAT_0198771c | 1;
    Variant_InitTypeThree(&DAT_01987708,1);
    Wrap_OnExit(&LAB_00f01362);
  }
  return &DAT_01987708;
}



// 00b7782b  Singleton_GetVariantTypeThreeB

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Desc_GetStaticHelper - one-time static init then returns table
   AI name (med): Lazy static init, initializes type-three variant */

undefined * Singleton_GetVariantTypeThreeB(void)

{
  if ((_DAT_01987734 & 1) == 0) {
    _DAT_01987734 = _DAT_01987734 | 1;
    Variant_InitTypeThree(&DAT_01987720,1);
    Wrap_OnExit(&LAB_00f01357);
  }
  return &DAT_01987720;
}



// 00b77858  Serial_ReadRecordType3

/* AI name (med): validates type 3, stores size field */

undefined4 Serial_ReadRecordType3(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  Resource_GetByHandle(param_2,&local_8);
  if ((((local_8 == 0) || (*param_3 != 3)) || (uVar1 = param_3[1], uVar1 == 0)) ||
     (*(uint *)(local_8 + 8) < uVar1)) {
    uVar2 = 0x80070057;
  }
  else {
    *(uint *)(local_8 + 0x14) = uVar1;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b77898  Prop_SetIntFieldRangeChecked

/* AI guess (low): Unk_Dispatch_00b77898 - Helper call on param type check
   AI name (med): Tag-3 check, range-checks value, stores at +8 */

undefined4 Prop_SetIntFieldRangeChecked(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  Resource_GetByHandle(param_2,&local_8);
  if (((local_8 == 0) || (*param_3 != 3)) || ((uint)param_3[1] < *(uint *)(local_8 + 0x14))) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(local_8 + 8) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// 00b778d3  Ctor_InitFieldsDefault

/* AI name (med): zeroes fields and sets default state value two */

void Ctor_InitFieldsDefault(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 2;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// 00b77908  Prop_SetFromVariantType5

/* AI name (med): variant type 5 check then set */

int Prop_SetFromVariantType5(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = param_3[1];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 1;
      iVar1 = WStr_AssignAlloc(param_2 + 8,iVar1);
    }
  }
  return iVar1;
}



// 00b77946  Prop_SetFieldAtOffsetTag3

/* AI guess (low): Prop_SetTypedValue - typed property write with error codes
   AI name (med): Tag-3 check, stores value at param offset, sets flag */

int Prop_SetFieldAtOffsetTag3(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + param_1) = param_3[1];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b779ca  Prop_SetFieldAt0x20Tag1

/* AI guess (low): Handle_SetFlagFromTypedArg - sets field at +0x20 from type-one argument, flag bit
   AI name (med): Tag-1 check, stores value at +0x20, sets flag */

int Prop_SetFieldAt0x20Tag1(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 1)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 0x20) = param_3[1];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b77a10  Obj_ReleaseHandleAndZero

/* AI name (med): releases handle and zeroes three fields */

void Obj_ReleaseHandleAndZero(void)

{
  undefined4 *in_ECX;
  
  SafeFree_Object(*in_ECX);
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b77a2b  Tree_FreeRecursive

/* AI name (med): recursively frees child nodes, releases interface, unlinks */

undefined4 Tree_FreeRecursive(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    Notify_MarkMatchingDirty(*param_1);
    Pool_ReleaseIndexLocked(*param_1);
    iVar1 = param_1[6];
    (**(code **)(iVar1 + 0x14))(param_1[8]);
    uVar2 = 0;
    if (param_1[1] != 0) {
      uVar2 = Tree_FreeRecursive(param_1[1]);
    }
    InterlockedDecrement((LONG *)(iVar1 + 0x2c));
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
    Pool_ReturnToFreeList(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
  }
  return uVar2;
}



// 00b77a9a  Resource_ResolveHandle

/* AI name (med): resolves handle to record, error codes on failure */

undefined4 Resource_ResolveHandle(uint param_1,int *param_2)

{
  uint uVar1;
  uint in_EAX;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  uint *unaff_EBX;
  int iVar5;
  
  *unaff_EBX = 0;
  *param_2 = 0;
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) == 0)) ||
     ((*psVar2 != (short)(param_1 >> 0x10) || (*(int *)(psVar2 + 2) == 0)))) {
    uVar3 = 0x8030000a;
  }
  else {
    iVar5 = *(int *)(*(int *)(psVar2 + 2) + 0x18);
    if (iVar5 != 0) {
      do {
        uVar1 = *(uint *)(iVar5 + 0x24);
        if ((uVar1 <= in_EAX) && (in_EAX < *(int *)(iVar5 + 0x28) + uVar1)) {
          *param_2 = (in_EAX - uVar1) * 0x34 + *(int *)(iVar5 + 0x18);
          *unaff_EBX = param_1;
          return 0;
        }
        iVar5 = *(int *)(iVar5 + 0x20);
        iVar4 = Handle_ResolveTableEntry(param_1,&param_1);
      } while ((-1 < iVar4) && (iVar5 != 0));
    }
    uVar3 = 0x80300007;
  }
  return uVar3;
}



// 00b77b3f  Ole_WriteVariant

/* AI name (med): writes variant value to typed storage via switch */

undefined4
Ole_WriteVariant(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_10;
  int local_c;
  int local_8;
  
  if (((param_1 == 0) || (param_3 == (byte *)0x0)) || (param_5 == (int *)0x0)) {
    return 0x80070057;
  }
  puVar4 = (uint *)(*(int *)(param_3 + 8) + param_1);
  if (*(code **)(param_3 + 0x24) != (code *)0x0) {
    uVar2 = (**(code **)(param_3 + 0x24))(param_2,param_4,param_5);
    return uVar2;
  }
  if ((*param_3 & 1) != 0) {
LAB_00b77bfd:
    return 0x80300001;
  }
  if (*param_5 != *(int *)(param_3 + 0x14)) {
    return 0x80300008;
  }
  switch(*(int *)(param_3 + 0x14)) {
  case 1:
    uVar1 = *(uint *)(param_3 + 0xc);
    if (uVar1 != 0) {
      if (param_5[1] == 0) {
        *puVar4 = *puVar4 & ~uVar1;
        return 0;
      }
      *puVar4 = *puVar4 | uVar1;
      return 0;
    }
  case 2:
  case 3:
  case 6:
    *puVar4 = param_5[1];
    return 0;
  case 4:
    *puVar4 = param_5[1];
    return 0;
  case 5:
    uVar2 = WStr_AssignAlloc(puVar4,param_5[1]);
    return uVar2;
  case 7:
    puVar3 = &local_10;
    local_10 = param_5[1];
    local_c = param_5[2];
    local_8 = param_5[3];
    break;
  case 8:
    puVar3 = (uint *)(param_5 + 2);
    *puVar4 = param_5[1];
    puVar4 = puVar4 + 1;
    break;
  default:
    goto LAB_00b77bfd;
  }
  *puVar4 = *puVar3;
  puVar4[1] = puVar3[1];
  puVar4[2] = puVar3[2];
  return 0;
}



// 00b77c23  Path_AppendXusExtension

/* AI name (med): appends xus extension when name long enough */

int Path_AppendXusExtension(short *param_1,int *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  if (iVar3 < 4) {
    iVar4 = -0x7ff8ffa9;
  }
  else {
    iVar4 = WStr_AssignAlloc(param_2,param_1);
    if (-1 < iVar4) {
      *(undefined2 *)(*param_2 + -2 + iVar3 * 2) = 0x73;
      *(undefined2 *)(*param_2 + -4 + iVar3 * 2) = 0x75;
      *(undefined2 *)(*param_2 + -6 + iVar3 * 2) = 0x78;
      iVar4 = 0;
    }
  }
  return iVar4;
}



// 00b77c8c  Class_ResetBuffer5

/* AI name (med): frees buffer and zeroes four fields */

void Class_ResetBuffer5(void)

{
  undefined4 *in_ECX;
  
  SafeFree_Object(*in_ECX);
  *in_ECX = 0;
  in_ECX[3] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b77ca5  Tree_HasAncestor

/* AI name (med): walks parent chain looking for target */

undefined4 Tree_HasAncestor(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  param_1 = 0;
  while( true ) {
    if (iVar1 == param_2) {
      return 1;
    }
    if ((iVar1 == 0) || (iVar1 = Get_FieldOrInvalidArg(iVar1,&param_1), iVar1 < 0)) break;
    iVar1 = param_1;
  }
  return 0;
}



// 00b77cd6  Dtor_ReleaseAndMaybeFree

/* AI guess (low): Obj_ReleaseOptionalFree - runs teardown helper, frees object when flagged
   AI name (med): Runs Obj_ReleaseAndClear3, frees when flagged */

void Dtor_ReleaseAndMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseAndClear3();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b77cf1  Handle_ResolveAndWrite

/* AI guess (low): Handle_ResolveAndCall - resolves handle to object and dispatches call
   AI name (med): Resolves handle to entry, then Ole_WriteVariant */

undefined4 Handle_ResolveAndWrite(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
        uVar3 = Ole_WriteVariant(puVar5[8],param_3,(param_2 - uVar1) * 0x34 + *(int *)(uVar4 + 0x18)
                                 ,param_1,param_4);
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



// 00b77d8f  Pipeline_CallByNameCode

/* AI guess (low): Pipeline_CallByNameCode - validates args, looks up entry, calls via vtable
   AI name (med): Validates args, resolves handle, calls vtable slot */

int Pipeline_CallByNameCode(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_3 = 0;
    iVar3 = Resource_ResolveHandle(param_1,&param_3);
    puVar2 = param_3;
    if (-1 < iVar3) {
      if (param_3[0xb] == 0) {
        iVar3 = -0x7fcffffe;
      }
      else {
        iVar3 = Resource_GetByHandle(param_2,&param_3);
        if (-1 < iVar3) {
          iVar3 = (*(code *)puVar2[0xb])(param_1,puVar1);
        }
      }
    }
  }
  return iVar3;
}



// 00b77dea  Singleton_GetVariantFive

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetDefaultFive - lazy init static object, type value five
   AI name (med): Lazy static init, sets variant type to five */

undefined * Singleton_GetVariantFive(void)

{
  if ((_DAT_0198774c & 1) == 0) {
    _DAT_0198774c = _DAT_0198774c | 1;
    Variant_ZeroTypeAndValue(&DAT_01987738);
    Wrap_OnExit(&LAB_00f01384);
  }
  _DAT_0198773c = 0;
  _DAT_01987738 = 5;
  return &DAT_01987738;
}



// 00b77e26  GetSingleton_01987750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazy-inits static object at DAT_01987750, returns it */

undefined * GetSingleton_01987750(void)

{
  if ((_DAT_01987764 & 1) == 0) {
    _DAT_01987764 = _DAT_01987764 | 1;
    Variant_ZeroTypeAndValue(&DAT_01987750);
    Wrap_OnExit(&LAB_00f0138f);
  }
  _DAT_01987754 = 0;
  _DAT_01987750 = 1;
  return &DAT_01987750;
}



// 00b77e62  Singleton_GetPairOne

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_CallsPair_00b77e62 - Calls two helpers, no strings
   AI name (med): Lazy static init, sets two fields to one */

undefined * Singleton_GetPairOne(void)

{
  if ((_DAT_0198777c & 1) == 0) {
    _DAT_0198777c = _DAT_0198777c | 1;
    Variant_ZeroTypeAndValue(&DAT_01987768);
    Wrap_OnExit(&LAB_00f0139a);
  }
  _DAT_01987768 = 1;
  _DAT_0198776c = 1;
  return &DAT_01987768;
}



// 00b77e9c  Singleton_GetOrInitTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazily initializes global table object once */

undefined * Singleton_GetOrInitTable(void)

{
  if ((_DAT_01987794 & 1) == 0) {
    _DAT_01987794 = _DAT_01987794 | 1;
    Variant_SetTypeTwoValue(&DAT_01987780,0);
    Wrap_OnExit(&LAB_00f013a5);
  }
  return &DAT_01987780;
}



// 00b77ef0  Dtor_FreeMemberAndSelf

/* AI name (med): Releases member object, frees self if flagged */

void Dtor_FreeMemberAndSelf(byte param_1)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b77f43  Free_WithFinalizer

/* AI name (med): finalizer call then free */

undefined4 Free_WithFinalizer(int param_1)

{
  if (param_1 != 0) {
    Obj_FreeTwoBuffers();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b77f92  Obj_CleanupAndFreeA

/* AI name (med): Runs cleanup then frees pointer */

undefined4 Obj_CleanupAndFreeA(int param_1)

{
  if (param_1 != 0) {
    Class_ReleaseTwoMembers();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b77fae  Class_ReleaseIfSet

/* AI name (med): releases object and frees memory when non-null */

undefined4 Class_ReleaseIfSet(int param_1)

{
  if (param_1 != 0) {
    Class_ReleaseAndReset();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b77ffc  Obj_CleanupAndFreeB

/* AI name (med): Runs cleanup then frees pointer */

undefined4 Obj_CleanupAndFreeB(int param_1)

{
  if (param_1 != 0) {
    Obj_ReleaseMemberRefs();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b782c6  Obj_FreeIfNonZero

/* AI name (med): calls cleanup and frees pointer when non-zero */

undefined4 Obj_FreeIfNonZero(int param_1)

{
  if (param_1 != 0) {
    Stub_NoOp6();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b78314  Dtor_FreeIfNonNull

/* AI name (med): Calls cleanup helper and frees non-null object */

undefined4 Dtor_FreeIfNonNull(int param_1)

{
  if (param_1 != 0) {
    NoOp_Stub4();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b783ba  Dtor_B74cf2AndFree

/* AI guess (low): Wrap_00b74cf2 - Calls helpers 00b74cf2 and 00427720
   AI name (med): Calls B74cf2 then frees object when nonzero */

undefined4 Dtor_B74cf2AndFree(int param_1)

{
  if (param_1 != 0) {
    Obj_ReleaseAndFreeField1C();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b783d6  HashTable_InsertNode27

/* AI name (med): Inserts node into bucket of 27 */

void HashTable_InsertNode27(uint *param_1)

{
  int in_ECX;
  
  if (param_1[4] == 0) {
    *(uint *)(in_ECX + (*param_1 % 0x1b) * 4) = param_1[3];
  }
  else {
    *(uint *)(param_1[4] + 0xc) = param_1[3];
  }
  if (param_1[3] != 0) {
    *(uint *)(param_1[3] + 0x10) = param_1[4];
  }
  Dtor_FreeMemberAndSelf(1);
  return;
}



// 00b78437  Dtor_B73dcfAndMaybeFree

/* AI guess (low): Class_DtorMaybeFree - Helper then conditional free
   AI name (med): Calls B73dcf, frees when delete flag set */

void Dtor_B73dcfAndMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Holder_ReleaseTwoFields();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b7845b  Class_DestructWithOptionalFree

/* AI name (med): destructor helper, frees when flag bit set */

void Class_DestructWithOptionalFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseFiveMembers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b7847c  Dtor_FreeMemberBufferAndMaybeFree

/* AI guess (low): Class_DtorMaybeFree2 - Helper then conditional free
   AI name (med): Frees member buffer, frees self when flagged */

void Dtor_FreeMemberBufferAndMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_FreeMemberBuffer();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b78497  Dtor_ReleaseMemberAndMaybeFree

/* AI guess (low): Obj_ReleaseOptionalFreeB - runs teardown helper, frees object when flagged
   AI name (med): Calls B76665 release helper, frees when flagged */

void Dtor_ReleaseMemberAndMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseMember4();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b784b2  Singleton_GetVariantSix

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Global_GetStaticPaletteEntry - static init, returns table pointer
   AI name (med): Lazy static init, sets variant type six */

undefined * Singleton_GetVariantSix(void)

{
  if ((_DAT_019877ac & 1) == 0) {
    _DAT_019877ac = _DAT_019877ac | 1;
    Variant_ZeroTypeAndValue(&DAT_01987798);
    Wrap_OnExit(&LAB_00f013dc);
  }
  _DAT_01987798 = 6;
  _DAT_0198779c = 0xff000000;
  return &DAT_01987798;
}



// 00b784f1  Singleton_GetVariantSixB

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetTypeInfo6 - Lazy init singleton, sets type value six
   AI name (med): Lazy static init, sets type six with 0x80000000 */

undefined * Singleton_GetVariantSixB(void)

{
  if ((_DAT_019877c4 & 1) == 0) {
    _DAT_019877c4 = _DAT_019877c4 | 1;
    Variant_ZeroTypeAndValue(&DAT_019877b0);
    Wrap_OnExit(&LAB_00f013d1);
  }
  _DAT_019877b0 = 6;
  _DAT_019877b4 = 0x80000000;
  return &DAT_019877b0;
}



// 00b78530  GetSingleton_019877c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazily initializes static singleton and returns it */

undefined * GetSingleton_019877c8(void)

{
  if ((_DAT_019877dc & 1) == 0) {
    _DAT_019877dc = _DAT_019877dc | 1;
    Variant_SetTypeFourValue(&DAT_019877c8,0x41600000);
    Wrap_OnExit(&LAB_00f013c6);
  }
  return &DAT_019877c8;
}



// 00b78565  Singleton_GetOrInitTable2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazily initializes second global table object once */

undefined * Singleton_GetOrInitTable2(void)

{
  if ((_DAT_019877f4 & 1) == 0) {
    _DAT_019877f4 = _DAT_019877f4 | 1;
    Variant_InitTypeThree(&DAT_019877e0,0x10);
    Wrap_OnExit(&LAB_00f013bb);
  }
  return &DAT_019877e0;
}



// 00b78592  Singleton_GetLazyB

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy-initializes static object, returns address */

undefined * Singleton_GetLazyB(void)

{
  if ((_DAT_0198780c & 1) == 0) {
    _DAT_0198780c = _DAT_0198780c | 1;
    Variant_SetTypeTwoValue(&DAT_019877f8,0);
    Wrap_OnExit(&LAB_00f013b0);
  }
  return &DAT_019877f8;
}



// 00b785bf  Ctx_LoadSevenFields

/* AI guess (low): Ctx_LoadSevenFields - Loads seven fields from helper lookups
   AI name (med): Loads seven fields from singleton lookups */

void Ctx_LoadSevenFields(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  iVar2 = Singleton_GetVariantSix();
  *in_ECX = *(undefined4 *)(iVar2 + 4);
  iVar2 = Singleton_GetVariantSixB();
  in_ECX[1] = *(undefined4 *)(iVar2 + 4);
  iVar2 = GetSingleton_019877c8();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  in_ECX[3] = 0;
  in_ECX[2] = uVar1;
  in_ECX[4] = 0;
  iVar2 = Singleton_GetOrInitTable2();
  in_ECX[5] = *(undefined4 *)(iVar2 + 4);
  iVar2 = Singleton_GetLazyB();
  in_ECX[6] = *(undefined4 *)(iVar2 + 4);
  return;
}



// 00b78602  Obj_ResetFieldAndReload

/* AI guess (low): Obj_ResetFieldAndCall - Zeroes field at 0x20 and calls helper
   AI name (med): Zeroes field at +0x20, then calls Ctx_LoadSevenFields */

void Obj_ResetFieldAndReload(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = 0;
  Ctx_LoadSevenFields();
  return;
}



// 00b78615  Ui_InitTextProperties

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): initializes Text class property table */

undefined * Ui_InitTextProperties(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((_DAT_01987810 & 1) == 0) {
    _DAT_01987810 = _DAT_01987810 | 1;
    _DAT_011651ac = 0;
    _DAT_011651b0 = 0x20;
    _DAT_011651b4 = 0;
    _DAT_011651b8 = L"Text";
    _DAT_011651bc = 5;
    _DAT_011651c0 = Singleton_GetVariantFive();
    _DAT_011651e0 = 1;
    _DAT_011651c4 = 0;
    _DAT_011651c8 = 0;
    _DAT_011651cc = 0;
    _DAT_011651d0 = 0;
    _DAT_011651d4 = 0;
    _DAT_011651d8 = L"TextEditor";
    _DAT_011651dc = 0;
    _DAT_011651e4 = 4;
    _DAT_011651e8 = 0;
    _DAT_011651ec = L"TextColor";
    _DAT_011651f0 = 6;
    _DAT_011651f4 = Singleton_GetVariantSix();
    iVar2 = 6;
    puVar3 = &DAT_011651f8;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_01165210 = 0;
    _DAT_01165214 = 2;
    _DAT_01165218 = 8;
    _DAT_0116521c = 0;
    _DAT_01165220 = L"DropShadowColor";
    _DAT_01165224 = 6;
    _DAT_01165228 = Singleton_GetVariantSixB();
    puVar3 = &DAT_0116522c;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_01165244 = 0xc;
    _DAT_01165248 = 3;
    _DAT_0116524c = 0xc;
    _DAT_01165250 = 0;
    _DAT_01165254 = L"PointSize";
    _DAT_01165258 = 4;
    _DAT_0116525c = GetSingleton_019877c8();
    _DAT_01165260 = 0;
    _DAT_01165264 = 0;
    _DAT_01165268 = Prop_ForwardIfTag4;
    DAT_0116526c = 0;
    DAT_01165270 = 0;
    DAT_01165274 = 0;
    _DAT_01165278 = 0;
    _DAT_0116527c = 4;
    _DAT_01165280 = 0x10;
    _DAT_01165284 = 0;
    _DAT_01165288 = L"Font";
    _DAT_0116528c = 5;
    _DAT_01165290 = Singleton_GetVariantFive();
    _DAT_01165294 = 0;
    _DAT_01165298 = 0;
    _DAT_0116529c = Prop_ForwardIfTag5;
    _DAT_011652a0 = 0;
    _DAT_011652a4 = 0;
    _DAT_011652a8 = L"FontPicker";
    _DAT_011652ac = 8;
    _DAT_011652b0 = 5;
    _DAT_011652b4 = 0x18;
    _DAT_011652b8 = 0;
    _DAT_011652bc = L"TextStyle";
    _DAT_011652c0 = 3;
    _DAT_011652c4 = Singleton_GetOrInitTable2();
    _DAT_011652c8 = 0;
    _DAT_011652cc = 0;
    _DAT_011652d0 = Prop_ForwardIfTag3;
    _DAT_011652d4 = 0;
    _DAT_011652d8 = 0;
    _DAT_011652dc = L"TextStyleFlagsEditor";
    _DAT_011652e0 = 0;
    _DAT_011652e4 = 6;
    _DAT_011652e8 = 0x1c;
    _DAT_011652ec = 0;
    _DAT_011652f0 = L"LineSpacingAdjust";
    _DAT_011652f4 = 2;
    _DAT_011652f8 = Singleton_GetLazyB();
    puVar3 = &DAT_011652fc;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  *param_1 = 7;
  return &DAT_011651a8;
}



// 00b78895  Collection_WriteItemChecked

/* AI guess (low): Collection_GetItemChecked - Range-checks index, then calls item getter
   AI name (med): Range-checks index, then Ole_WriteVariant */

undefined4 Collection_WriteItemChecked(uint param_1,undefined4 param_2,undefined4 param_3)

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
    uVar2 = Ole_WriteVariant(in_ECX,param_2,(param_1 - *(uint *)(iVar1 + 4)) * 0x34 + iVar1,in_ECX,
                             param_3);
  }
  return uVar2;
}



// 00b788df  Singleton_GetVariantSixC

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ui_StaticTypeTag - static type tag init
   AI name (med): Lazy static init, sets type six with constant */

undefined * Singleton_GetVariantSixC(void)

{
  if ((_DAT_01987828 & 1) == 0) {
    _DAT_01987828 = _DAT_01987828 | 1;
    Variant_ZeroTypeAndValue(&DAT_01987814);
    Wrap_OnExit(&LAB_00f013f2);
  }
  _DAT_01987814 = 6;
  _DAT_01987818 = 0xff0f0feb;
  return &DAT_01987814;
}



// 00b7891e  Singleton_GetLazyInit

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy-initializes global object once, returns address */

undefined * Singleton_GetLazyInit(void)

{
  if ((_DAT_01987840 & 1) == 0) {
    _DAT_01987840 = _DAT_01987840 | 1;
    Variant_SetTypeFourValue(&DAT_0198782c,0);
    Wrap_OnExit(&LAB_00f013e7);
  }
  return &DAT_0198782c;
}



// 00b7894f  Class_InitVtableAndFields

/* AI guess (low): Class_InitXuiVtable - sets vtable and copies two fields
   AI name (med): Sets vtable, copies singleton field, zeroes members */

void Class_InitVtableAndFields(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0acc;
  iVar2 = Singleton_GetLazyInit();
  in_ECX[1] = *(undefined4 *)(iVar2 + 4);
  iVar2 = Singleton_GetVariantSixC();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  in_ECX[4] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = 1;
  return;
}



// 00b78a90  Singleton_GetVariantOne

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetResourceId - lazy singleton for DAT_019878b4 block
   AI name (med): Lazy static init, sets variant to one */

undefined * Singleton_GetVariantOne(void)

{
  if ((_DAT_019878c8 & 1) == 0) {
    _DAT_019878c8 = _DAT_019878c8 | 1;
    Variant_ZeroTypeAndValue(&DAT_019878b4);
    Wrap_OnExit(&LAB_00f01408);
  }
  _DAT_019878b8 = 0;
  _DAT_019878b4 = 1;
  return &DAT_019878b4;
}



// 00b78acc  Singleton_GetLazyInstance

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Initialises static object on first call */

undefined * Singleton_GetLazyInstance(void)

{
  if ((_DAT_019878e0 & 1) == 0) {
    _DAT_019878e0 = _DAT_019878e0 | 1;
    Variant_SetTypeTwoValue(&DAT_019878cc,0);
    Wrap_OnExit(&LAB_00f013fd);
  }
  return &DAT_019878cc;
}



// 00b78c9d  Xui_GetSingletonDefault

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy singleton initialisation returning shared object */

undefined * Xui_GetSingletonDefault(void)

{
  if ((_DAT_019879d0 & 1) == 0) {
    _DAT_019879d0 = _DAT_019879d0 | 1;
    Variant_InitTypeThree(&DAT_019879bc,1);
    Wrap_OnExit(&LAB_00f01434);
  }
  return &DAT_019879bc;
}



// 00b78cca  Singleton_GetColorDescriptor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Static_GetColorDescriptor - static descriptor init, returns table pointer
   AI name (med): Lazy static init, sets type six and color value */

undefined * Singleton_GetColorDescriptor(void)

{
  if ((_DAT_019879e8 & 1) == 0) {
    _DAT_019879e8 = _DAT_019879e8 | 1;
    Variant_ZeroTypeAndValue(&DAT_019879d4);
    Wrap_OnExit(&LAB_00f01429);
  }
  _DAT_019879d4 = 6;
  _DAT_019879d8 = 0xff0f0f80;
  return &DAT_019879d4;
}



// 00b78d09  Singleton_GetVariantFiveB

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetStaticValue - lazy init of static record, returns its address
   AI name (med): Lazy static init, sets variant type five */

undefined * Singleton_GetVariantFiveB(void)

{
  if ((_DAT_01987a00 & 1) == 0) {
    _DAT_01987a00 = _DAT_01987a00 | 1;
    Variant_ZeroTypeAndValue(&DAT_019879ec);
    Wrap_OnExit(&LAB_00f0141e);
  }
  _DAT_019879f0 = 0;
  _DAT_019879ec = 5;
  return &DAT_019879ec;
}



// 00b78d45  Obj_ConstructWidgetDefaults

/* AI guess (low): Obj_ConstructWidgetDefaults - Sets vtables, zero fields and default one-valued
   scale fields
   AI name (med): Sets vtables, zeroes fields, default one-valued scales */

void Obj_ConstructWidgetDefaults(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0f14;
  in_ECX[5] = &PTR_LAB_00ff0d38;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[2] = 0;
  iVar2 = Singleton_GetColorDescriptor();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  in_ECX[4] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[3] = uVar1;
  in_ECX[9] = in_ECX;
  in_ECX[0x10] = 0;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0x1f] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x16] = 0x3f800000;
  in_ECX[0x11] = 0x3f800000;
  in_ECX[0x22] = 1;
  in_ECX[0x21] = 1;
  return;
}



// 00b78df5  Class_DestroyReleaseTwoMembers

/* AI name (med): resets vtables, releases two members, base cleanup */

void Class_DestroyReleaseTwoMembers(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0f14;
  SafeFree_Object(in_ECX[4]);
  if (in_ECX[2] != 0) {
    Ref_AddIfNonNull(in_ECX[2]);
    in_ECX[2] = 0;
  }
  in_ECX[5] = &PTR_LAB_00ff0d38;
  Holder_FreeAndNull();
  return;
}



// 00b78e26  Singleton_GetTableEntry

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Lookup_GetTableEntry - Returns table entry pointer
   AI name (med): Lazy static init of table, returns entry pointer */

undefined * Singleton_GetTableEntry(void)

{
  if ((_DAT_01987a18 & 1) == 0) {
    _DAT_01987a18 = _DAT_01987a18 | 1;
    Variant_SetTypeFourValue(&DAT_01987a04,0);
    Wrap_OnExit(&LAB_00f01413);
  }
  return &DAT_01987a04;
}



// 00b792b9  Shape_InitPathStyleTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): static table with Stroke Fill Closed Points strings */

undefined * Shape_InitPathStyleTable(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987a20 & 1) == 0) {
    _DAT_01987a20 = _DAT_01987a20 | 1;
    _DAT_0116555c = 0;
    _DAT_01165560 = 0xa0;
    _DAT_01165564 = 0;
    _DAT_01165568 = L"Stroke";
    _DAT_0116556c = 9;
    _DAT_01165570 = 0;
    _DAT_01165574 = 0;
    _DAT_01165578 = 0;
    _DAT_0116557c = 0;
    _DAT_01165580 = &LAB_00b7897d;
    DAT_01165584 = 0;
    DAT_01165588 = 0;
    _DAT_011655a0 = 9;
    _DAT_01165590 = 1;
    _DAT_0116558c = 0;
    _DAT_01165594 = 0x14;
    _DAT_01165598 = 0;
    _DAT_0116559c = L"Fill";
    _DAT_011655a4 = 0;
    _DAT_011655a8 = 0;
    _DAT_011655ac = 0;
    _DAT_011655b0 = 0;
    _DAT_011655b4 = &LAB_00b78e57;
    DAT_011655b8 = 0;
    DAT_011655bc = 0;
    _DAT_011655d4 = 1;
    _DAT_011655c0 = 2;
    _DAT_011655c4 = 2;
    _DAT_011655cc = 2;
    _DAT_011655c8 = 200;
    _DAT_011655d0 = L"Closed";
    _DAT_011655d8 = 0;
    puVar2 = &DAT_011655dc;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_011655f4 = 2;
    _DAT_011655f8 = 3;
    _DAT_011655fc = 4;
    _DAT_01165600 = 0;
    _DAT_01165604 = L"Points";
    _DAT_01165608 = 10;
    _DAT_0116560c = 0;
    _DAT_01165610 = &PTR_LAB_01165e9c;
    DAT_01165614 = 0;
    DAT_01165618 = 0;
    DAT_0116561c = 0;
    DAT_01165620 = 0;
    DAT_01165624 = 0;
  }
  *param_1 = 4;
  return &DAT_01165558;
}



// 00b79422  Singleton_GetFloatMinusOne

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Xui_GetDefaultMinusOne - Lazy static default float set to negative one
   AI name (med): Lazy static init, float value set to -1.0 */

undefined * Singleton_GetFloatMinusOne(void)

{
  if ((_DAT_01987a38 & 1) == 0) {
    _DAT_01987a38 = _DAT_01987a38 | 1;
    Variant_SetTypeFourValue(&DAT_01987a24,0xbf800000);
    Wrap_OnExit(&LAB_00f0143f);
  }
  return &DAT_01987a24;
}



// 00b79457  Obj_ResetFieldsSetFlag8IfB80e1d

/* AI guess (low): Wrap_b80e1d - Forwards to FUN_00b80e1d
   AI name (med): Zeroes fields, sets flag 8 when B80e1d returns nonzero */

void Obj_ResetFieldsSetFlag8IfB80e1d(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  iVar1 = FUN_00b80e1d();
  if (iVar1 != 0) {
    *(uint *)(in_ECX + 0x38) = *(uint *)(in_ECX + 0x38) | 8;
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// 00b794ab  UI_InitTransitionTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Initializes UI transition table with DefaultFocus and Trans names */

undefined * UI_InitTransitionTable(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987a3c & 1) == 0) {
    _DAT_01987a3c = _DAT_01987a3c | 1;
    _DAT_0116562c = 0;
    _DAT_01165630 = 4;
    _DAT_01165634 = 0;
    _DAT_01165638 = L"DefaultFocus";
    _DAT_0116563c = 5;
    _DAT_01165640 = Singleton_GetVariantFive();
    _DAT_01165644 = 0;
    _DAT_01165648 = 0;
    _DAT_0116564c = 0;
    _DAT_01165650 = 0;
    _DAT_01165654 = 0;
    _DAT_01165658 = L"ElementIdPickerEditor(0)";
    _DAT_0116565c = 0;
    _DAT_01165660 = 1;
    _DAT_01165664 = 0x28;
    _DAT_01165668 = 0;
    _DAT_0116566c = L"TransFrom";
    _DAT_01165670 = 5;
    _DAT_01165674 = Singleton_GetVariantFive();
    _DAT_01165678 = 0;
    _DAT_0116567c = 0;
    _DAT_01165680 = 0;
    _DAT_01165684 = 0;
    _DAT_01165688 = 0;
    _DAT_0116568c = L"VisualNameEditor";
    _DAT_01165690 = 0;
    _DAT_01165694 = 2;
    _DAT_01165698 = 0x2c;
    _DAT_0116569c = 0;
    _DAT_011656a0 = L"TransTo";
    _DAT_011656a4 = 5;
    _DAT_011656a8 = Singleton_GetVariantFive();
    _DAT_011656ac = 0;
    _DAT_011656b0 = 0;
    _DAT_011656b4 = 0;
    _DAT_011656b8 = 0;
    _DAT_011656bc = 0;
    _DAT_011656c0 = L"VisualNameEditor";
    _DAT_011656c4 = 0;
    _DAT_011656c8 = 3;
    _DAT_011656cc = 0x30;
    _DAT_011656d0 = 0;
    _DAT_011656d4 = L"TransBackFrom";
    _DAT_011656d8 = 5;
    _DAT_011656dc = Singleton_GetVariantFive();
    _DAT_011656e0 = 0;
    _DAT_011656e4 = 0;
    _DAT_011656e8 = 0;
    _DAT_011656ec = 0;
    _DAT_011656f0 = 0;
    _DAT_011656f4 = L"VisualNameEditor";
    _DAT_011656f8 = 0;
    _DAT_011656fc = 4;
    _DAT_01165700 = 0x34;
    _DAT_01165704 = 0;
    _DAT_01165708 = L"TransBackTo";
    _DAT_0116570c = 5;
    _DAT_01165710 = Singleton_GetVariantFive();
    _DAT_01165714 = 0;
    _DAT_01165718 = 0;
    _DAT_0116571c = 0;
    _DAT_01165720 = 0;
    _DAT_01165724 = 0;
    _DAT_01165728 = L"VisualNameEditor";
    _DAT_0116572c = 8;
    _DAT_01165730 = 5;
    _DAT_01165734 = 0x3c;
    _DAT_01165738 = 0;
    _DAT_0116573c = L"InterruptTransitions";
    _DAT_01165740 = 3;
    _DAT_01165744 = Singleton_GetVariantTypeThreeZero();
    _DAT_01165748 = 0;
    _DAT_0116574c = 0;
    _DAT_01165754 = 0;
    _DAT_01165758 = 0;
    _DAT_01165760 = 0;
    _DAT_01165750 = Class_ApplyVariantFlags;
    _DAT_0116575c = L"InterruptTransitionsEditor";
    _DAT_01165764 = 6;
    _DAT_01165768 = 0x38;
    _DAT_0116576c = 0x10;
    _DAT_01165770 = L"IgnorePresses";
    _DAT_01165774 = 1;
    _DAT_01165778 = GetSingleton_01987750();
    puVar2 = &DAT_0116577c;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 7;
  return &DAT_01165628;
}



// 00b79762  Xui_GetPressPathDescriptor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Static property descriptor table, PressPath and StayVisible strings */

undefined * Xui_GetPressPathDescriptor(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987a40 & 1) == 0) {
    _DAT_01987a40 = _DAT_01987a40 | 1;
    _DAT_0116579c = 0;
    _DAT_011657a0 = 4;
    _DAT_011657a4 = 0;
    _DAT_011657a8 = L"PressPath";
    _DAT_011657ac = 5;
    _DAT_011657b0 = Singleton_GetVariantFive();
    _DAT_011657b4 = 0;
    _DAT_011657b8 = 0;
    _DAT_011657bc = 0;
    _DAT_011657c0 = 0;
    _DAT_011657c4 = 0;
    _DAT_011657c8 = L"FilePathEditor(1)";
    _DAT_011657cc = 0;
    _DAT_011657d0 = 1;
    _DAT_011657d4 = 8;
    _DAT_011657d8 = 1;
    _DAT_011657dc = L"StayVisible";
    _DAT_011657e0 = 1;
    _DAT_011657e4 = GetSingleton_01987750();
    puVar2 = &DAT_011657e8;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01165800 = 0;
    _DAT_01165804 = 2;
    _DAT_01165808 = 0xc;
    _DAT_0116580c = 0;
    _DAT_01165810 = L"SrcTransIndex";
    _DAT_01165814 = 3;
    _DAT_01165818 = Singleton_GetVariantTypeThreeZero();
    puVar2 = &DAT_0116581c;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01165834 = 0;
    _DAT_01165838 = 3;
    _DAT_0116583c = 0x10;
    _DAT_01165840 = 0;
    _DAT_01165844 = L"DestTransIndex";
    _DAT_01165848 = 3;
    _DAT_0116584c = Singleton_GetVariantTypeThreeZero();
    puVar2 = &DAT_01165850;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 4;
  return &DAT_01165798;
}



// 00b798b7  Obj_InitDefaultsMinusOne

/* AI name (med): zeroes fields, sets one to -1.0 */

void Obj_InitDefaultsMinusOne(void)

{
  int in_ECX;
  
  Ctx_LoadSevenFields();
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return;
}



// 00b798d7  XuiProps_InitTextClassTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Initializes text property table: TextColor, Font, PointSize */

undefined * XuiProps_InitTextClassTable(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((_DAT_01987bb4 & 1) == 0) {
    _DAT_01987bb4 = _DAT_01987bb4 | 1;
    _DAT_01987a4c = 0;
    _DAT_01987a50 = 4;
    _DAT_01987a54 = 0;
    _DAT_01987a58 = L"TextColor";
    _DAT_01987a5c = 6;
    _DAT_01987a60 = Singleton_GetVariantSix();
    iVar2 = 6;
    puVar3 = &DAT_01987a64;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_01987a7c = 0;
    _DAT_01987a80 = 1;
    _DAT_01987a84 = 8;
    _DAT_01987a88 = 0;
    _DAT_01987a8c = L"DropShadowColor";
    _DAT_01987a90 = 6;
    _DAT_01987a94 = Singleton_GetVariantSixB();
    puVar3 = &DAT_01987a98;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_01987ab0 = 0xc;
    _DAT_01987ab4 = 2;
    _DAT_01987ab8 = 0xc;
    _DAT_01987abc = 0;
    _DAT_01987ac0 = L"PointSize";
    _DAT_01987ac4 = 4;
    _DAT_01987ac8 = GetSingleton_019877c8();
    _DAT_01987acc = 0;
    _DAT_01987ad0 = 0;
    _DAT_01987ad4 = Prop_ForwardIfTag4B;
    DAT_01987ad8 = 0;
    DAT_01987adc = 0;
    DAT_01987ae0 = 0;
    _DAT_01987ae4 = 0;
    _DAT_01987ae8 = 3;
    _DAT_01987aec = 0x10;
    _DAT_01987af0 = 0;
    _DAT_01987af4 = L"Font";
    _DAT_01987af8 = 5;
    _DAT_01987afc = Singleton_GetVariantFive();
    _DAT_01987b00 = 0;
    _DAT_01987b04 = 0;
    _DAT_01987b08 = Prop_ForwardIfTag5B;
    _DAT_01987b0c = 0;
    _DAT_01987b10 = 0;
    _DAT_01987b14 = L"FontPicker";
    _DAT_01987b18 = 8;
    _DAT_01987b1c = 4;
    _DAT_01987b20 = 0x18;
    _DAT_01987b24 = 0;
    _DAT_01987b28 = L"TextStyle";
    _DAT_01987b2c = 3;
    _DAT_01987b30 = Singleton_GetOrInitTable2();
    _DAT_01987b34 = 0;
    _DAT_01987b38 = 0;
    _DAT_01987b3c = Prop_ForwardIfTag3B;
    _DAT_01987b40 = 0;
    _DAT_01987b44 = 0;
    _DAT_01987b48 = L"TextStyleFlagsEditor";
    _DAT_01987b4c = 0;
    _DAT_01987b50 = 5;
    _DAT_01987b54 = 0x1c;
    _DAT_01987b58 = 0;
    _DAT_01987b5c = L"LineSpacingAdjust";
    _DAT_01987b60 = 2;
    _DAT_01987b64 = Singleton_GetLazyB();
    puVar3 = &DAT_01987b68;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_01987b80 = 0;
    _DAT_01987b84 = 6;
    _DAT_01987b88 = 0x28;
    _DAT_01987b8c = 0;
    _DAT_01987b90 = L"DataAssociation";
    _DAT_01987b94 = 3;
    _DAT_01987b98 = Singleton_GetVariantTypeThreeZero();
    puVar3 = &DAT_01987b9c;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  *param_1 = 7;
  return &DAT_01987a48;
}



// 00b79b38  Singleton_GetVariantTypeTwo

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetTypeTwo - lazy init static object with type value two
   AI name (med): Lazy static init, initializes type-three variant with 2 */

undefined * Singleton_GetVariantTypeTwo(void)

{
  if ((_DAT_01987bcc & 1) == 0) {
    _DAT_01987bcc = _DAT_01987bcc | 1;
    Variant_InitTypeThree(&DAT_01987bb8,2);
    Wrap_OnExit(&LAB_00f01455);
  }
  return &DAT_01987bb8;
}



// 00b79b65  Singleton_GetFloatMinus12

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetConstantMinus12 - lazy init static object with constant minus twelve
   AI name (med): Lazy static init, float constant -12.0 */

undefined * Singleton_GetFloatMinus12(void)

{
  if ((_DAT_01987be4 & 1) == 0) {
    _DAT_01987be4 = _DAT_01987be4 | 1;
    Variant_SetTypeFourValue(&DAT_01987bd0,0xc1400000);
    Wrap_OnExit(&LAB_00f0144a);
  }
  return &DAT_01987bd0;
}



// 00b79b9a  Dtor_ReleaseMembersTeardown

/* AI guess (low): Obj_ReleaseMembersTeardown - Releases two members through helpers with cleanup
   flag 3
   AI name (med): Destructs members at +0x10, +0x14, +0x18 with helpers */

void Dtor_ReleaseMembersTeardown(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Obj_DestructFree(3);
  }
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x14));
  if (*(int *)(in_ECX + 0x18) != 0) {
    Dtor_ResetArrayOrHandle(3);
  }
  return;
}



// 00b79bc3  Singleton_GetVariantZero

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Static_GetDescriptor01987be8 - static descriptor init, returns table pointer
   AI name (med): Lazy static init, initializes type-three variant with 0 */

undefined * Singleton_GetVariantZero(void)

{
  if ((_DAT_01987bfc & 1) == 0) {
    _DAT_01987bfc = _DAT_01987bfc | 1;
    Variant_InitTypeThree(&DAT_01987be8,0);
    Wrap_OnExit(&LAB_00f01460);
  }
  return &DAT_01987be8;
}



// 00b79bf0  UI_InitLayoutDescriptor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): builds Layout and SelectedSize property descriptor table */

undefined * UI_InitLayoutDescriptor(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987d04 & 1) == 0) {
    _DAT_01987d04 = _DAT_01987d04 | 1;
    _DAT_01987c04 = 0;
    _DAT_01987c08 = 4;
    _DAT_01987c0c = 0;
    _DAT_01987c10 = L"Layout";
    _DAT_01987c14 = 3;
    _DAT_01987c18 = Singleton_GetVariantZero();
    _DAT_01987c1c = 0;
    _DAT_01987c20 = 0;
    _DAT_01987c24 = Query_ForwardIfTag3;
    _DAT_01987c28 = 0;
    _DAT_01987c2c = 0;
    _DAT_01987c30 = L"ListitemLayoutEditor";
    _DAT_01987c34 = 0;
    _DAT_01987c38 = 1;
    _DAT_01987c3c = 8;
    _DAT_01987c40 = 2;
    _DAT_01987c44 = L"Checkable";
    _DAT_01987c48 = 1;
    _DAT_01987c4c = GetSingleton_01987750();
    puVar2 = &DAT_01987c50;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01987c68 = 0;
    _DAT_01987c6c = 2;
    _DAT_01987c70 = 0xc;
    _DAT_01987c74 = 0;
    _DAT_01987c78 = L"SelectedSize";
    _DAT_01987c7c = 7;
    _DAT_01987c80 = Singleton_GetOrInit();
    _DAT_01987c84 = 0;
    _DAT_01987c88 = 0;
    _DAT_01987c8c = 0;
    _DAT_01987c90 = 0;
    _DAT_01987c94 = 0;
    _DAT_01987c98 = L"Vec2Editor(6,0,0)";
    _DAT_01987c9c = 0;
    _DAT_01987ca0 = 3;
    _DAT_01987ca4 = 8;
    _DAT_01987ca8 = 4;
    _DAT_01987cac = L"KeepSizeUnfocused";
    _DAT_01987cb0 = 1;
    _DAT_01987cb4 = GetSingleton_01987750();
    puVar2 = &DAT_01987cb8;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01987cd0 = 0;
    _DAT_01987cd4 = 4;
    _DAT_01987cd8 = 0x18;
    _DAT_01987cdc = 0;
    _DAT_01987ce0 = L"InterItemSpacing";
    _DAT_01987ce4 = 7;
    _DAT_01987ce8 = Singleton_GetOrInit();
    _DAT_01987cec = 0;
    _DAT_01987cf0 = 0;
    _DAT_01987cf4 = 0;
    _DAT_01987cf8 = 0;
    _DAT_01987cfc = 0;
    _DAT_01987d00 = L"Vec2Editor(6,0,0)";
  }
  *param_1 = 5;
  return &DAT_01987c00;
}



// 00b79dd4  Singleton_GetVariantZeroB

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetStaticObjectInitB - lazy init static object then returns pointer
   AI name (med): Lazy static init, initializes type-three variant with 0 */

undefined * Singleton_GetVariantZeroB(void)

{
  if ((_DAT_01987d1c & 1) == 0) {
    _DAT_01987d1c = _DAT_01987d1c | 1;
    Variant_InitTypeThree(&DAT_01987d08,0);
    Wrap_OnExit(&LAB_00f0146b);
  }
  return &DAT_01987d08;
}



// 00b79e01  Static_InitDirectionDescriptor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Direction and ScrollendDirectionEditor descriptor strings */

undefined * Static_InitDirectionDescriptor(undefined4 *param_1)

{
  if ((_DAT_01987d54 & 1) == 0) {
    _DAT_01987d54 = _DAT_01987d54 | 1;
    _DAT_01987d24 = 0;
    _DAT_01987d28 = 4;
    _DAT_01987d2c = 0;
    _DAT_01987d30 = L"Direction";
    _DAT_01987d34 = 3;
    _DAT_01987d38 = Singleton_GetVariantZeroB();
    _DAT_01987d3c = 0;
    _DAT_01987d40 = 0;
    _DAT_01987d48 = 0;
    _DAT_01987d4c = 0;
    _DAT_01987d44 = Query_ForwardIfTag3B;
    _DAT_01987d50 = L"ScrollendDirectionEditor";
  }
  *param_1 = 1;
  return &DAT_01987d20;
}



// 00b79e87  XuiProps_InitWrapClassTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Initializes Wrap property table descriptor once */

undefined * XuiProps_InitWrapClassTable(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01987d8c & 1) == 0) {
    _DAT_01987d8c = _DAT_01987d8c | 1;
    _DAT_01987d5c = 0;
    _DAT_01987d60 = 0x8c;
    _DAT_01987d64 = 1;
    _DAT_01987d68 = L"Wrap";
    _DAT_01987d6c = 1;
    _DAT_01987d70 = GetSingleton_01987750();
    puVar2 = &DAT_01987d74;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 1;
  return &DAT_01987d58;
}



// 00b79ee7  ListItemsEditor_Build

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Builds ListItemsEditor items layout */

undefined * ListItemsEditor_Build(undefined4 *param_1)

{
  if ((_DAT_01987d90 & 1) == 0) {
    _DAT_01987d90 = _DAT_01987d90 | 1;
    _DAT_0116586c = 0;
    _DAT_01165870 = 4;
    _DAT_01165874 = 0;
    _DAT_01165878 = L"ItemsText";
    _DAT_0116587c = 5;
    _DAT_01165880 = Singleton_GetVariantFive();
    _DAT_01165884 = 0;
    _DAT_01165888 = 0;
    _DAT_0116588c = Prop_SetStringFieldAt4Tag5;
    _DAT_01165890 = 0;
    _DAT_01165894 = 0;
    _DAT_01165898 = L"ListItemsEditor";
    _DAT_0116589c = 0;
    _DAT_011658a0 = 1;
    _DAT_011658a4 = 8;
    _DAT_011658a8 = 0;
    _DAT_011658ac = L"ItemsImage";
    _DAT_011658b0 = 5;
    _DAT_011658b4 = Singleton_GetVariantFive();
    _DAT_011658b8 = 0;
    _DAT_011658bc = 0;
    _DAT_011658c0 = Prop_SetStringFieldAt8Tag5;
    _DAT_011658c4 = 0;
    _DAT_011658c8 = 0;
    _DAT_011658cc = L"ListItemsEditor";
    _DAT_011658d0 = 0;
    _DAT_011658d4 = 2;
    _DAT_011658d8 = 0xc;
    _DAT_011658dc = 0;
    _DAT_011658e0 = L"ItemsNavPath";
    _DAT_011658e4 = 5;
    _DAT_011658e8 = Singleton_GetVariantFive();
    _DAT_01165900 = L"ListItemsEditor";
    _DAT_011658ec = 0;
    _DAT_011658f0 = 0;
    _DAT_011658f8 = 0;
    _DAT_011658fc = 0;
    _DAT_011658f4 = Prop_SetStringFieldAt0xCTag5;
  }
  *param_1 = 3;
  return &DAT_01165868;
}



// 00b7a039  ParamDesc_GetRangeTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): builds static range and value descriptor table */

undefined * ParamDesc_GetRangeTable(undefined4 *param_1)

{
  if ((_DAT_01987d94 & 1) == 0) {
    _DAT_01987d94 = _DAT_01987d94 | 1;
    _DAT_0116590c = 0;
    _DAT_01165910 = 8;
    _DAT_01165914 = 0;
    _DAT_01165918 = L"RangeMin";
    _DAT_0116591c = 2;
    _DAT_01165920 = Singleton_GetOrInitTable();
    _DAT_01165924 = 0;
    _DAT_01165928 = 0;
    _DAT_0116592c = Prop_SetIntFieldAt8Tag2;
    DAT_01165930 = 0;
    DAT_01165934 = 0;
    DAT_01165938 = 0;
    _DAT_0116593c = 8;
    _DAT_01165940 = 1;
    _DAT_01165944 = 0xc;
    _DAT_01165948 = 0;
    _DAT_0116594c = L"RangeMax";
    _DAT_01165950 = 2;
    _DAT_01165954 = Singleton_GetVariantInt100();
    _DAT_01165958 = 0;
    _DAT_0116595c = 0;
    _DAT_01165960 = Prop_SetIntFieldAt0xCTag2;
    DAT_01165964 = 0;
    DAT_01165968 = 0;
    DAT_0116596c = 0;
    _DAT_01165970 = 0;
    _DAT_01165974 = 2;
    _DAT_01165978 = 0x10;
    _DAT_0116597c = 0;
    _DAT_01165980 = L"Value";
    _DAT_01165984 = 2;
    _DAT_01165988 = Singleton_GetOrInitTable();
    _DAT_0116598c = 0;
    _DAT_01165990 = 0;
    _DAT_01165994 = Prop_ClampAndFormatTag2;
    DAT_01165998 = 0;
    DAT_0116599c = 0;
    DAT_011659a0 = 0;
  }
  *param_1 = 3;
  return &DAT_01165908;
}



// 00b7a16b  PropTable_InitDescriptors

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Builds property descriptors RangeMin RangeMax Value Step */

undefined * PropTable_InitDescriptors(undefined4 *param_1)

{
  if ((_DAT_01987d98 & 1) == 0) {
    _DAT_01987d98 = _DAT_01987d98 | 1;
    _DAT_011659ac = 0;
    _DAT_011659b0 = 0x10;
    _DAT_011659b4 = 0;
    _DAT_011659b8 = L"RangeMin";
    _DAT_011659bc = 2;
    _DAT_011659c0 = Singleton_GetOrInitTable();
    _DAT_011659c4 = 0;
    _DAT_011659c8 = 0;
    _DAT_011659cc = Obj_SetValueIfTypeTwo;
    DAT_011659d0 = 0;
    DAT_011659d4 = 0;
    DAT_011659d8 = 0;
    _DAT_011659dc = 8;
    _DAT_011659e0 = 1;
    _DAT_011659e4 = 0x14;
    _DAT_011659e8 = 0;
    _DAT_011659ec = L"RangeMax";
    _DAT_011659f0 = 2;
    _DAT_011659f4 = Singleton_GetXuiStaticObj();
    _DAT_011659f8 = 0;
    _DAT_011659fc = 0;
    _DAT_01165a00 = Prop_SetIntFieldAt0x14Tag2;
    DAT_01165a04 = 0;
    DAT_01165a08 = 0;
    DAT_01165a0c = 0;
    _DAT_01165a10 = 0;
    _DAT_01165a14 = 2;
    _DAT_01165a18 = 0x18;
    _DAT_01165a1c = 0;
    _DAT_01165a20 = L"Value";
    _DAT_01165a24 = 2;
    _DAT_01165a28 = Singleton_GetOrInitTable();
    _DAT_01165a2c = 0;
    _DAT_01165a30 = 0;
    _DAT_01165a34 = Prop_SetSliderValueTag2;
    DAT_01165a38 = 0;
    DAT_01165a3c = 0;
    DAT_01165a40 = 0;
    _DAT_01165a44 = 0;
    _DAT_01165a48 = 3;
    _DAT_01165a4c = 0x1c;
    _DAT_01165a50 = 0;
    _DAT_01165a54 = L"Step";
    _DAT_01165a58 = 2;
    _DAT_01165a5c = Singleton_GetVariantInt1();
    _DAT_01165a60 = 0;
    _DAT_01165a64 = 0;
    _DAT_01165a68 = Xui_SetIntAttribute;
    DAT_01165a6c = 0;
    DAT_01165a70 = 0;
    DAT_01165a74 = 0;
    _DAT_01165a78 = 0;
    _DAT_01165a7c = 4;
    _DAT_01165a80 = 0x48;
    _DAT_01165a84 = 0;
    _DAT_01165a88 = L"Vertical";
    _DAT_01165a8c = 1;
    _DAT_01165a90 = GetSingleton_01987750();
    _DAT_01165a94 = 0;
    _DAT_01165a98 = Prop_GetBoolFlag0x48;
    _DAT_01165a9c = Prop_SetBoolFlag0x48;
    DAT_01165aa0 = 0;
    DAT_01165aa4 = 0;
    DAT_01165aa8 = 0;
    _DAT_01165aac = 0;
    _DAT_01165ab0 = 5;
    _DAT_01165ab4 = 0x20;
    _DAT_01165ab8 = 0;
    _DAT_01165abc = L"AccelInc";
    _DAT_01165ac0 = 2;
    _DAT_01165ac4 = Singleton_GetOrInitTable();
    _DAT_01165ac8 = 0;
    _DAT_01165acc = 0;
    _DAT_01165ad0 = 0;
    DAT_01165ad4 = 0;
    DAT_01165ad8 = 0;
    DAT_01165adc = 0;
    _DAT_01165ae0 = 0;
    _DAT_01165ae4 = 6;
    _DAT_01165ae8 = 0x24;
    _DAT_01165aec = 0;
    _DAT_01165af0 = L"AccelTime";
    _DAT_01165af4 = 3;
    _DAT_01165af8 = Singleton_GetVariantTypeThreeZero();
    _DAT_01165afc = 0;
    _DAT_01165b00 = 0;
    _DAT_01165b04 = 0;
    DAT_01165b08 = 0;
    DAT_01165b0c = 0;
    DAT_01165b10 = 0;
  }
  *param_1 = 7;
  return &DAT_011659a8;
}



// 00b7a407  Ctrl_RegisterEditStyleTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Fills edit control property table: TextLimit, AllowedChars, ReadOnly */

undefined * Ctrl_RegisterEditStyleTable(undefined4 *param_1)

{
  if ((_DAT_01987ed8 & 1) == 0) {
    _DAT_01987ed8 = _DAT_01987ed8 | 1;
    _DAT_01987da4 = 0;
    _DAT_01987da8 = 0x90;
    _DAT_01987dac = 0;
    _DAT_01987db0 = L"TextLimit";
    _DAT_01987db4 = 3;
    _DAT_01987db8 = Xui_GetSingletonDefaultFFFE();
    _DAT_01987dbc = 0;
    _DAT_01987dc0 = 0;
    _DAT_01987dc4 = Prop_SetCursorTag3;
    DAT_01987dc8 = 0;
    DAT_01987dcc = 0;
    DAT_01987dd0 = 0;
    _DAT_01987dd4 = 4;
    _DAT_01987dd8 = 1;
    _DAT_01987ddc = 100;
    _DAT_01987de0 = 0;
    _DAT_01987de4 = L"AllowedChars";
    _DAT_01987de8 = 5;
    _DAT_01987dec = Singleton_GetVariantFive();
    _DAT_01987df0 = 0;
    _DAT_01987df4 = 0;
    _DAT_01987df8 = Prop_GetTag5Value;
    _DAT_01987dfc = 0;
    _DAT_01987e00 = 0;
    _DAT_01987e04 = L"AllowedCharactersEditor";
    _DAT_01987e08 = 0;
    _DAT_01987e0c = 2;
    _DAT_01987e10 = 0x68;
    _DAT_01987e14 = 0;
    _DAT_01987e18 = L"PasswordChar";
    _DAT_01987e1c = 5;
    _DAT_01987e20 = Singleton_GetVariantFive();
    _DAT_01987e24 = 0;
    _DAT_01987e28 = 0;
    _DAT_01987e2c = Prop_ReadWideStringTag5;
    DAT_01987e30 = 0;
    DAT_01987e34 = 0;
    DAT_01987e38 = 0;
    _DAT_01987e40 = 3;
    _DAT_01987e3c = 0;
    _DAT_01987e44 = 0x94;
    _DAT_01987e48 = 1;
    _DAT_01987e4c = L"ReadOnly";
    _DAT_01987e50 = 1;
    _DAT_01987e54 = GetSingleton_01987750();
    _DAT_01987e58 = 0;
    _DAT_01987e5c = 0;
    _DAT_01987e60 = Prop_ReadTag1Value;
    DAT_01987e64 = 0;
    DAT_01987e68 = 0;
    DAT_01987e6c = 0;
    _DAT_01987e70 = 0;
    _DAT_01987e74 = 4;
    _DAT_01987e78 = 0x94;
    _DAT_01987e7c = 2;
    _DAT_01987e80 = L"Multiline";
    _DAT_01987e84 = 1;
    _DAT_01987e88 = GetSingleton_01987750();
    _DAT_01987e8c = 0;
    _DAT_01987e90 = 0;
    _DAT_01987e94 = Prop_SetTag1Value;
    DAT_01987e98 = 0;
    DAT_01987e9c = 0;
    DAT_01987ea0 = 0;
    _DAT_01987ea4 = 0;
    _DAT_01987ea8 = 5;
    _DAT_01987eac = 0x94;
    _DAT_01987eb0 = 4;
    _DAT_01987eb4 = L"SmoothScroll";
    _DAT_01987eb8 = 1;
    _DAT_01987ebc = GetSingleton_01987750();
    _DAT_01987ec0 = 0;
    _DAT_01987ec4 = 0;
    _DAT_01987ec8 = Prop_SetFlag94Bit2Tag1;
    DAT_01987ecc = 0;
    DAT_01987ed0 = 0;
    DAT_01987ed4 = 0;
  }
  *param_1 = 6;
  return &DAT_01987da0;
}



// 00b7a659  Prop_ForwardIfTag5C

/* AI guess (low): XuiQuery_GetByType - queries XUI object with type check
   AI name (med): Handle lookup, forwards value when type tag is 5 */

int Prop_ForwardIfTag5C(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = Obj_SetDirtyAndAssignName(param_3[1]);
    }
  }
  return iVar1;
}



// 00b7a68e  Props_GetDescriptorTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): builds property descriptor table SizeMode ImagePath */

undefined * Props_GetDescriptorTable(undefined4 *param_1)

{
  if ((_DAT_01987f7c & 1) == 0) {
    _DAT_01987f7c = _DAT_01987f7c | 1;
    _DAT_01987ee4 = 0;
    _DAT_01987ee8 = 8;
    _DAT_01987eec = 0;
    _DAT_01987ef0 = L"SizeMode";
    _DAT_01987ef4 = 3;
    _DAT_01987ef8 = Singleton_GetVariantTypeThreeZero();
    _DAT_01987efc = 0;
    _DAT_01987f00 = 0;
    _DAT_01987f04 = Prop_SetValueAndFlagTag3B;
    _DAT_01987f08 = 0;
    _DAT_01987f0c = 0;
    _DAT_01987f10 = L"SizeModeEditor";
    _DAT_01987f14 = 0x10;
    _DAT_01987f18 = 1;
    _DAT_01987f1c = 4;
    _DAT_01987f20 = 0;
    _DAT_01987f24 = L"ImagePath";
    _DAT_01987f28 = 5;
    _DAT_01987f2c = Singleton_GetVariantFive();
    _DAT_01987f30 = 0;
    _DAT_01987f34 = 0;
    _DAT_01987f38 = Prop_ForwardIfTag5C;
    _DAT_01987f3c = 0;
    _DAT_01987f40 = 0;
    _DAT_01987f44 = L"FilePathEditor(0)";
    _DAT_01987f48 = 0;
    _DAT_01987f4c = 2;
    _DAT_01987f50 = 0x84;
    _DAT_01987f54 = 0;
    _DAT_01987f58 = L"BrushFlags";
    _DAT_01987f5c = 3;
    _DAT_01987f60 = Singleton_GetVariantTypeThreeZero();
    _DAT_01987f64 = 0;
    _DAT_01987f68 = 0;
    _DAT_01987f70 = 0;
    _DAT_01987f74 = 0;
    _DAT_01987f6c = Prop_ForwardAfterLookupB;
    _DAT_01987f78 = L"BrushFlagsEditor";
  }
  *param_1 = 3;
  return &DAT_01987ee0;
}



// 00b7a7e9  Xui_TabPropertyTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): builds Xui tab property table with TabCount, VerticalTabs strings */

undefined * Xui_TabPropertyTable(undefined4 *param_1)

{
  if ((_DAT_019880b8 & 1) == 0) {
    _DAT_019880b8 = _DAT_019880b8 | 1;
    _DAT_01987f84 = 0;
    _DAT_01987f88 = 8;
    _DAT_01987f8c = 0;
    _DAT_01987f90 = L"TabCount";
    _DAT_01987f94 = 3;
    _DAT_01987f98 = Singleton_GetVariantTypeThreeB();
    _DAT_01987f9c = 0;
    _DAT_01987fa0 = 0;
    _DAT_01987fa4 = Prop_SetIntFieldRangeChecked;
    DAT_01987fa8 = 0;
    DAT_01987fac = 0;
    DAT_01987fb0 = 0;
    _DAT_01987fb4 = 0;
    _DAT_01987fb8 = 1;
    _DAT_01987fbc = 4;
    _DAT_01987fc0 = 1;
    _DAT_01987fc4 = L"Wrap";
    _DAT_01987fc8 = 1;
    _DAT_01987fcc = GetSingleton_01987750();
    _DAT_01987fd0 = 0;
    _DAT_01987fd4 = 0;
    _DAT_01987fd8 = 0;
    DAT_01987fdc = 0;
    DAT_01987fe0 = 0;
    DAT_01987fe4 = 0;
    _DAT_01987fe8 = 0;
    _DAT_01987fec = 2;
    _DAT_01987ff0 = 4;
    _DAT_01987ff4 = 2;
    _DAT_01987ff8 = L"UserInterrupt";
    _DAT_01987ffc = 1;
    _DAT_01988000 = GetSingleton_01987750();
    _DAT_01988004 = 0;
    _DAT_01988008 = 0;
    _DAT_0198800c = 0;
    DAT_01988010 = 0;
    DAT_01988014 = 0;
    DAT_01988018 = 0;
    _DAT_0198801c = 0;
    _DAT_01988020 = 3;
    _DAT_01988024 = 4;
    _DAT_01988028 = 0x10;
    _DAT_0198802c = L"VerticalTabs";
    _DAT_01988030 = 1;
    _DAT_01988034 = GetSingleton_01987750();
    _DAT_01988038 = 0;
    _DAT_0198803c = 0;
    _DAT_01988040 = 0;
    DAT_01988044 = 0;
    DAT_01988048 = 0;
    DAT_0198804c = 0;
    _DAT_01988050 = 0;
    _DAT_01988054 = 4;
    _DAT_01988058 = 4;
    _DAT_0198805c = 0x20;
    _DAT_01988060 = L"NoAutoHide";
    _DAT_01988064 = 1;
    _DAT_01988068 = GetSingleton_01987750();
    _DAT_0198806c = 0;
    _DAT_01988070 = 0;
    _DAT_01988074 = 0;
    DAT_01988078 = 0;
    DAT_0198807c = 0;
    DAT_01988080 = 0;
    _DAT_01988084 = 0;
    _DAT_01988088 = 5;
    _DAT_0198808c = 0x14;
    _DAT_01988090 = 0;
    _DAT_01988094 = L"DefaultTab";
    _DAT_01988098 = 3;
    _DAT_0198809c = Singleton_GetVariantTypeThree();
    _DAT_019880a0 = 0;
    _DAT_019880a4 = 0;
    _DAT_019880a8 = Serial_ReadRecordType3;
    DAT_019880ac = 0;
    DAT_019880b0 = 0;
    DAT_019880b4 = 0;
  }
  *param_1 = 6;
  return &DAT_01987f80;
}



// 00b7aa14  Desc_TextureFileNameProps

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): initializes TextureFileName property descriptor */

undefined * Desc_TextureFileNameProps(undefined4 *param_1)

{
  if ((_DAT_019880bc & 1) == 0) {
    _DAT_019880bc = _DAT_019880bc | 1;
    _DAT_01165b1c = 0;
    _DAT_01165b20 = 8;
    _DAT_01165b24 = 0;
    _DAT_01165b28 = L"TextureFileName";
    _DAT_01165b2c = 5;
    _DAT_01165b30 = Singleton_GetVariantFive();
    _DAT_01165b34 = 0;
    _DAT_01165b38 = 0;
    _DAT_01165b3c = Prop_SetFromVariantType5;
    _DAT_01165b40 = 0;
    _DAT_01165b44 = 0;
    _DAT_01165b48 = L"FilePathEditor(0)";
    _DAT_01165b4c = 8;
    _DAT_01165b50 = 1;
    _DAT_01165b54 = 0xc;
    _DAT_01165b58 = 0;
    _DAT_01165b5c = L"LeftOffset";
    _DAT_01165b60 = 3;
    _DAT_01165b64 = Singleton_GetVariantTypeThreeZero();
    _DAT_01165b68 = 0;
    _DAT_01165b6c = 0;
    _DAT_01165b70 = &LAB_00b77982;
    DAT_01165b74 = 0;
    DAT_01165b78 = 0;
    DAT_01165b7c = 0;
    _DAT_01165b80 = 8;
    _DAT_01165b84 = 2;
    _DAT_01165b88 = 0x10;
    _DAT_01165b8c = 0;
    _DAT_01165b90 = L"TopOffset";
    _DAT_01165b94 = 3;
    _DAT_01165b98 = Singleton_GetVariantTypeThreeZero();
    _DAT_01165b9c = 0;
    _DAT_01165ba0 = 0;
    _DAT_01165ba4 = &LAB_00b77994;
    DAT_01165ba8 = 0;
    DAT_01165bac = 0;
    DAT_01165bb0 = 0;
    _DAT_01165bb4 = 8;
    _DAT_01165bb8 = 3;
    _DAT_01165bbc = 0x14;
    _DAT_01165bc0 = 0;
    _DAT_01165bc4 = L"RightOffset";
    _DAT_01165bc8 = 3;
    _DAT_01165bcc = Singleton_GetVariantTypeThreeZero();
    _DAT_01165bd0 = 0;
    _DAT_01165bd4 = 0;
    _DAT_01165bd8 = &LAB_00b779a6;
    DAT_01165bdc = 0;
    DAT_01165be0 = 0;
    DAT_01165be4 = 0;
    _DAT_01165be8 = 8;
    _DAT_01165bec = 4;
    _DAT_01165bf0 = 0x18;
    _DAT_01165bf4 = 0;
    _DAT_01165bf8 = L"BottomOffset";
    _DAT_01165bfc = 3;
    _DAT_01165c00 = Singleton_GetVariantTypeThreeZero();
    _DAT_01165c04 = 0;
    _DAT_01165c08 = 0;
    _DAT_01165c0c = &LAB_00b779b8;
    DAT_01165c10 = 0;
    DAT_01165c14 = 0;
    DAT_01165c18 = 0;
    _DAT_01165c1c = 8;
    _DAT_01165c20 = 5;
    _DAT_01165c24 = 0x20;
    _DAT_01165c28 = 0;
    _DAT_01165c2c = L"NoCenter";
    _DAT_01165c30 = 1;
    _DAT_01165c34 = GetSingleton_01987750();
    _DAT_01165c38 = 0;
    _DAT_01165c3c = 0;
    _DAT_01165c40 = Prop_SetFieldAt0x20Tag1;
    DAT_01165c44 = 0;
    DAT_01165c48 = 0;
    DAT_01165c4c = 0;
  }
  *param_1 = 6;
  return &DAT_01165b18;
}



// 00b7ac66  Query_ResourceStatus

/* AI name (med): validates resource and returns status code */

undefined4 Query_ResourceStatus(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  
  uVar2 = FUN_00b75ba6(param_1);
  if ((((uVar2 == 0) || (DAT_019874e4 <= (uVar2 & 0xffff))) ||
      (psVar4 = (short *)((uVar2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((uVar2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar4 + 1) & 1) == 0)) ||
     ((*psVar4 != (short)(uVar2 >> 0x10) || (iVar1 = *(int *)(psVar4 + 2), iVar1 == 0)))) {
    uVar3 = 0x8030000a;
  }
  else if (((*(byte *)(iVar1 + 0x14) & 1) == 0) || (*(int *)(iVar1 + 0x10) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = Tree_FreeRecursive(iVar1);
  }
  return uVar3;
}



// 00b7acca  Registry_LookupFieldLocked

/* AI name (med): Under critical section, looks up entry, returns field 8 */

undefined4 Registry_LookupFieldLocked(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
  iVar1 = HashTable_ContainsStringKey(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
  return uVar2;
}



// 00b7acff  Class_LookupFieldIfNonNull

/* AI guess (low): Class_GetOrNull - null check then forwards to helper
   AI name (med): Null check, then forwards to Registry_LookupFieldLocked */

undefined4 Class_LookupFieldIfNonNull(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = Registry_LookupFieldLocked();
  return uVar1;
}



// 00b7ad10  Dtor_ReleaseArrayAndClear

/* AI guess (low): Class_DtorMaybeFree3 - Helper then conditional free
   AI name (med): Loops Obj_ReleaseAndClear3 over count, frees array */

void Dtor_ReleaseArrayAndClear(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[1]) {
      do {
        Obj_ReleaseAndClear3();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[1]);
    }
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b7ad4b  Handle_NotifyCallbacks

/* AI name (med): handle lookup then iterates callbacks */

void Handle_NotifyCallbacks(uint param_1,int param_2)

{
  undefined4 *puVar1;
  short *psVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) != 0)) && (*psVar2 == (short)(param_1 >> 0x10))) {
    iVar3 = *(int *)(psVar2 + 2);
  }
  puVar1 = *(undefined4 **)(iVar3 + 0xc);
  InterlockedIncrement(puVar1 + 4);
  puVar4 = puVar1;
  do {
    if (DAT_01987230 != (code *)0x0) {
      iVar3 = (*DAT_01987230)(*puVar4,param_2);
      if ((iVar3 < 0) || (*(int *)(param_2 + 8) != 0)) {
LAB_00b7add2:
        InterlockedDecrement(puVar1 + 4);
        if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
          Query_ResourceStatus(*puVar1);
        }
        return;
      }
    }
    iVar3 = (*(code *)puVar4[7])(*puVar4,param_2,puVar4[8]);
    puVar4 = (undefined4 *)puVar4[1];
    if ((*(int *)(param_2 + 8) != 0) || ((puVar4 == (undefined4 *)0x0 || (iVar3 < 0))))
    goto LAB_00b7add2;
  } while( true );
}



// 00b7adf4  Resource_InvokeChainForHandle

/* AI name (med): resolves handle, runs callback chain with status */

int Resource_InvokeChainForHandle(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 0;
    puVar4 = (undefined4 *)0x0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
        (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(param_1 >> 0x10))) {
      puVar4 = *(undefined4 **)(psVar3 + 2);
    }
    if (puVar4 == (undefined4 *)0x0) {
      iVar2 = -0x7fcffff6;
    }
    else {
      puVar1 = (undefined4 *)puVar4[3];
      InterlockedIncrement(puVar1 + 4);
      while (((DAT_01987230 == (code *)0x0 ||
              ((iVar2 = (*DAT_01987230)(*puVar4,param_2), -1 < iVar2 &&
               ((*(int *)(param_2 + 8) == 0 || (*(int *)(param_2 + 4) == 10)))))) &&
             (iVar2 = (*(code *)puVar4[7])(*puVar4,param_2,puVar4[8]), -1 < iVar2))) {
        if (((*(int *)(param_2 + 8) != 0) && (*(int *)(param_2 + 4) != 10)) ||
           (puVar4 = (undefined4 *)puVar4[1], puVar4 == (undefined4 *)0x0)) break;
      }
      InterlockedDecrement(puVar1 + 4);
      if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
        Query_ResourceStatus(*puVar1);
      }
    }
  }
  return iVar2;
}



// 00b7aeca  Tree_VisitAncestorsCallback

/* AI guess (low): Tree_VisitAncestorsCallback - Walks parent chain invoking visitor until result
   set
   AI name (med): Walks parent chain invoking resource callbacks until done */

int Tree_VisitAncestorsCallback(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 0;
    iVar2 = Resource_InvokeChainForHandle(param_1,param_2);
    if ((-1 < iVar2) && (*(int *)(iVar1 + 8) == 0)) {
      param_2 = param_1;
      Obj_QueryStringProperty(param_1,&param_2);
      while (((param_2 != 0 && (iVar2 = Resource_InvokeChainForHandle(param_2,iVar1), -1 < iVar2))
             && (*(int *)(iVar1 + 8) == 0))) {
        Obj_QueryStringProperty(param_2,&param_2);
      }
    }
  }
  return iVar2;
}



// 00b7af3c  Map_FreeBuckets

/* AI name (med): frees linked nodes in 27 hash buckets */

void Map_FreeBuckets(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = *(int *)(in_ECX + iVar2 * 4);
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
      Dtor_FreeMemberAndSelf(1);
    }
    *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1b);
  return;
}



// 00b7af68  HashTable_InsertEntry

/* AI name (med): Allocates 0x14 entry, inserts into 27-bucket table */

undefined4 HashTable_InsertEntry(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int in_ECX;
  
  uVar2 = Hash_StringBy33(param_1);
  puVar3 = (uint *)Mem_AllocWithFloatConst(0x14);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[2] = *param_2;
  }
  if (puVar3 != (uint *)0x0) {
    iVar4 = WString_CopyOwned(param_1);
    if (iVar4 != 0) {
      *puVar3 = uVar2;
      puVar1 = (uint *)(in_ECX + (uVar2 % 0x1b) * 4);
      puVar3[3] = *puVar1;
      if (*puVar1 != 0) {
        *(uint **)(*puVar1 + 0x10) = puVar3;
      }
      *puVar1 = (uint)puVar3;
      return 1;
    }
    Dtor_FreeMemberAndSelf(1);
  }
  return 0;
}



// 00b7afe6  HashTable_LookupStringKeyAndInsert

/* AI guess (low): Obj_LookupAndRelease - looks up handle, releases it, returns found flag
   AI name (med): Looks up string key, inserts node when found */

bool HashTable_LookupStringKeyAndInsert(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = HashTable_ContainsStringKey(param_1);
  if (iVar1 != 0) {
    HashTable_InsertNode27(iVar1);
  }
  return iVar1 != 0;
}



// 00b7b164  Wrap_FreeWithCleanup

/* AI name (med): calls cleanup then frees pointer when nonzero */

undefined4 Wrap_FreeWithCleanup(int param_1)

{
  if (param_1 != 0) {
    Obj_ReleaseFiveMembers();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b7b21f  Obj_ReleaseAndFree

/* AI name (med): releases helper object and frees */

undefined4 Obj_ReleaseAndFree(int param_1)

{
  if (param_1 != 0) {
    Obj_FreeMemberBuffer();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b7b295  Dtor_ReleaseMemberAndFree

/* AI guess (low): Unk_HelperReturnZero - Helper calls then returns 0
   AI name (med): Calls B76665 release helper, frees object, returns 0 */

undefined4 Dtor_ReleaseMemberAndFree(int param_1)

{
  if (param_1 != 0) {
    Obj_ReleaseMember4();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b7b2b1  Obj_ScalarDeletingDtorC

/* AI name (med): cleanup then delete-this on flag */

void Obj_ScalarDeletingDtorC(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_ReleaseMembersTeardown();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b7b2cc  Layout_SetSizeScaled

/* AI guess (low): Layout_SetSizeScaled - Clamps sizes, scales by ratio, updates via callees
   AI name (med): Clamps sizes, scales by ratio, updates via callees */

void Layout_SetSizeScaled(float param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined1 *puVar5;
  undefined1 local_28 [36];
  
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  iVar1 = in_ECX[10];
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xec) & 0x20) != 0)) {
    if (((byte)in_ECX[0x39] & 5) == 5) {
      param_1 = (*(float *)(iVar1 + 0xc) * param_1) / *(float *)(iVar1 + 0xfc);
    }
    if (((byte)in_ECX[0x39] & 10) == 10) {
      param_2 = (*(float *)(iVar1 + 0x10) * param_2) / *(float *)(iVar1 + 0x100);
    }
  }
  uVar2 = in_ECX[0x3b];
  in_ECX[0x3b] = uVar2 | 0x10;
  Obj_InitFourDwords(in_ECX[3],in_ECX[4],param_1,param_2);
  puVar5 = local_28;
  in_ECX[3] = param_1;
  in_ECX[4] = param_2;
  uVar4 = FUN_00b75ba6(*in_ECX);
  Resource_InvokeChainForHandle(uVar4,puVar5);
  if (((byte)uVar2 & 0x10) != 0x10) {
    in_ECX[0x3b] = in_ECX[0x3b] & 0xffffffef;
  }
  puVar3 = (undefined4 *)in_ECX[6];
  if (puVar3 != (undefined4 *)0x0) {
    Obj_InitFourFields(in_ECX[3],in_ECX[4],param_1,param_2);
    puVar5 = local_28;
    uVar4 = FUN_00b75ba6(*puVar3);
    Resource_InvokeChainForHandle(uVar4,puVar5);
  }
  return;
}



// 00b7b3f4  Xui_SetClampedFloatProp

/* AI name (med): Clamps non-negative value, stores into object, notifies helper */

undefined4 Xui_SetClampedFloatProp(undefined4 param_1,float param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Handle_ResolveOrZero(param_2);
  if ((iVar1 == 0) || (*param_3 != 4)) {
    uVar2 = 0x80070057;
  }
  else {
    param_2 = (float)param_3[1];
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    Layout_SetSizeScaled(param_2,*(undefined4 *)(iVar1 + 0x10));
    *(float *)(iVar1 + 0xc) = param_2;
    Obj_CacheRectAndDerive(param_2,*(undefined4 *)(iVar1 + 0x10));
    uVar2 = 0;
  }
  return uVar2;
}



// 00b7b467  Widget_SetSizeFromParam

/* AI name (med): Reads size param, applies clamped value via helpers */

undefined4 Widget_SetSizeFromParam(undefined4 param_1,float param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Handle_ResolveOrZero(param_2);
  if ((iVar1 == 0) || (*param_3 != 4)) {
    uVar2 = 0x80070057;
  }
  else {
    param_2 = (float)param_3[1];
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    Layout_SetSizeScaled(*(undefined4 *)(iVar1 + 0xc),param_2);
    *(float *)(iVar1 + 0x10) = param_2;
    Obj_CacheRectAndDerive(*(undefined4 *)(iVar1 + 0xc),param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b7b4e9  Ctor_InitWidgetDefaults

/* AI guess (low): Unk_Calls_b78d45 - Calls helpers, purpose unclear
   AI name (med): Zeroes fields, calls B78d45 and B7894f initializers */

void Ctor_InitWidgetDefaults(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  Obj_ConstructWidgetDefaults();
  Class_InitVtableAndFields();
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 200) = 1;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(int *)(in_ECX + 0x10) = in_ECX;
  *(undefined4 *)(in_ECX + 0xcc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
  return;
}



// 00b7b560  Xui_ShutdownSubsystems

/* AI guess (low): Xui_ShutdownSubsystemsA - Releases subsystems in fixed order
   AI name (med): Releases subsystems in fixed order */

void Xui_ShutdownSubsystems(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc4) != 0) {
    Obj_ReleaseMembersFreeChecked(*(int *)(in_ECX + 0xc4));
  }
  Obj_DestructorReleaseChild();
  Class_DestroyReleaseTwoMembers();
  Obj_ReleaseHandleAndZero();
  return;
}



// 00b7b58f  Prop_ReadStringTag4

/* AI guess (low): Xui_ReadTypedValueField - Checks type tag four, fetches string value
   AI name (med): Tag-4 check, fetches string value via helpers */

undefined4 Prop_ReadStringTag4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  if (*param_3 == 4) {
    Obj_ZeroInit(param_3[1]);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_2);
    uVar1 = Resource_InvokeChainForHandle(uVar1,puVar2);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



// 00b7b5ce  Descriptor_InitSoundStateEditor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): SoundStateEditor, Volume, Finish strings */

undefined * Descriptor_InitSoundStateEditor(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01988190 & 1) == 0) {
    _DAT_01988190 = _DAT_01988190 | 1;
    _DAT_019880c4 = 0;
    _DAT_019880c8 = 4;
    _DAT_019880cc = 0;
    _DAT_019880d0 = L"State";
    _DAT_019880d4 = 3;
    _DAT_019880d8 = Singleton_GetVariantTypeTwo();
    _DAT_019880dc = 0;
    _DAT_019880e0 = 0;
    _DAT_019880e4 = Obj_SetFieldChecked;
    _DAT_019880e8 = 0;
    _DAT_019880ec = 0;
    _DAT_019880f0 = L"SoundStateEditor";
    _DAT_019880f4 = 8;
    _DAT_019880f8 = 1;
    _DAT_019880fc = 8;
    _DAT_01988100 = 4;
    _DAT_01988104 = L"Loop";
    _DAT_01988108 = 1;
    _DAT_0198810c = GetSingleton_01987750();
    puVar2 = &DAT_01988110;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01988128 = 8;
    _DAT_0198812c = 2;
    _DAT_01988130 = 8;
    _DAT_01988134 = 8;
    _DAT_01988138 = L"Finish";
    _DAT_0198813c = 1;
    _DAT_01988140 = GetSingleton_01987750();
    puVar2 = &DAT_01988144;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_0198815c = 0;
    _DAT_01988160 = 3;
    _DAT_01988164 = 0xc;
    _DAT_01988168 = 0;
    _DAT_0198816c = L"Volume";
    _DAT_01988170 = 4;
    _DAT_01988174 = Singleton_GetFloatMinus12();
    _DAT_01988178 = 0;
    _DAT_0198817c = 0;
    _DAT_01988180 = Prop_ReadStringTag4;
    DAT_01988184 = 0;
    DAT_01988188 = 0;
    DAT_0198818c = 0;
  }
  *param_1 = 4;
  return &DAT_019880c0;
}



// Ghidra decompile of Shadowrun.exe - chunk 20

// 0060b8c0  Havok::ClosestHitCollector::vf01

void Havok::ClosestHitCollector::vf01(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkRayHitCollector::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060b930  Class_InitDefaults

/* AI name (med): zeroes fields, copies defaults, calls init 0xfe */

void Class_InitDefaults(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x30) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0x34) = DAT_01277b0c;
  Class_SetHandle(0xfe);
  return;
}



// 0060b960  Havok::BaseRayCaster::ctor_dtor

void Havok::BaseRayCaster::ctor_dtor
               (undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x10] = DAT_01277b08;
  in_ECX[0x11] = DAT_01277b0c;
  Class_SetHandle(0xfe);
  in_ECX[4] = *param_3;
  in_ECX[5] = param_3[1];
  in_ECX[6] = param_3[2];
  in_ECX[7] = param_3[3];
  in_ECX[8] = *param_4;
  in_ECX[9] = param_4[1];
  in_ECX[10] = param_4[2];
  in_ECX[0xb] = param_4[3];
  *(undefined1 *)(in_ECX + 0xc) = 1;
  in_ECX[0xd] = CONCAT22(param_2,param_1);
  return;
}



// 0060b9f0  Havok::BaseRayCaster::vf00

void Havok::BaseRayCaster::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060ba20  Havok::ClosestHitCollector::ctor_dtor

void Havok::ClosestHitCollector::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  BaseRayCaster::ctor_dtor(param_1,param_2,param_3,param_4);
  *in_ECX = RayCaster::vftable;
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



// 0060ba90  Havok::RayCaster::vf04

int Havok::RayCaster::vf04(void)

{
  int in_ECX;
  
  return in_ECX + 0x50;
}



// 0060baa0  Havok::RayCaster::vf01

void Havok::RayCaster::vf01(void)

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



// 0060bad0  Havok::RayCaster::vf02

bool Havok::RayCaster::vf02(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xb0) != 0;
}



// 0060bae0  Havok::BaseRayCaster::ctor_dtor

void Havok::BaseRayCaster::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x14] = hkRayHitCollector::vftable;
  *in_ECX = vftable;
  return;
}



// 0060baf0  Math_SqrtScaledByField_0060baf0

/* AI name (med): square root scaled by stored float field */

float10 Math_SqrtScaledByField_0060baf0(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)((float)fVar1 * *(float *)(in_ECX + 0x70));
}



// 0060bba0  Accessor_GetFloat70

/* AI guess (low): Obj_GetFloat70 - returns float at +0x70
   AI name (med): Returns float at offset 0x70 */

float10 Accessor_GetFloat70(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x70);
}



// 0060bbb0  Havok::RayCaster::vf03

void Havok::RayCaster::vf03(undefined4 param_1)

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
  Vec3_Copy(param_1,&local_20);
  return;
}



// 0060bca0  Vec3_TransformAndNormalize

/* AI name (med): transforms vector then normalizes by length */

void Vec3_TransformAndNormalize(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  
  Vec3_Copy(param_1,in_ECX + 0x60);
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  *param_1 = fVar1 * fVar4;
  param_1[1] = fVar2 * fVar4;
  param_1[2] = fVar3 * fVar4;
  return;
}



// 0060bdf0  Wrap_ReleaseMember0xB0

/* AI guess (low): Wrap_ReleaseMember0xB0 - calls FUN_00611d40 on member +0xb0
   AI name (med): Calls release helper on member at offset 0xB0 */

void Wrap_ReleaseMember0xB0(void)

{
  int in_ECX;
  
  Check_MatchTypeAndDispatch(*(undefined4 *)(in_ECX + 0xb0));
  return;
}



// 0060be00  Buf_GetEndPtr

/* AI guess (low): Buf_GetEndPtr - returns base pointer plus byte offset
   AI name (med): Returns base pointer plus byte offset */

int Buf_GetEndPtr(void)

{
  int in_ECX;
  
  return (int)*(char *)(*(int *)(in_ECX + 0xb0) + 0x10) + *(int *)(in_ECX + 0xb0);
}



// 0060be10  Math_SqrtScaledByTable

/* AI guess (low): Math_SqrtScaledByTable - sqrt times table entry
   AI name (med): Square root times table entry */

float10 Math_SqrtScaledByTable(int param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)((float)fVar1 * *(float *)(param_1 * 0x60 + 0x10 + *(int *)(in_ECX + 0x60)));
}



// 0060bed0  Vec4_LerpFromTable

/* AI name (med): lerps four floats using table weight, calls sink */

void Vec4_LerpFromTable(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(param_1 * 0x60 + 0x10 + *(int *)(in_ECX + 0x60));
  fVar2 = 1.0 - fVar1;
  local_20 = *(float *)(in_ECX + 0x10) * fVar2 + fVar1 * *(float *)(in_ECX + 0x20);
  local_1c = *(float *)(in_ECX + 0x14) * fVar2 + *(float *)(in_ECX + 0x24) * fVar1;
  local_18 = *(float *)(in_ECX + 0x18) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1;
  local_14 = *(float *)(in_ECX + 0x1c) * fVar2 + *(float *)(in_ECX + 0x2c) * fVar1;
  Vec3_Copy(param_2,&local_20);
  return;
}



// 0060c190  AIMap_SetNodeEntry

/* AI guess (low): AIMap_SetNodeEntry - sets flag and two shorts in table entry
   AI name (med): Sets flag and two shorts in table entry */

void AIMap_SetNodeEntry(int param_1,undefined2 param_2,undefined2 param_3)

{
  int in_ECX;
  
  *(undefined1 *)(param_1 * 0x40 + 0x20 + *(int *)(in_ECX + 8)) = 1;
  *(uint *)(param_1 * 0x40 + 0x24 + *(int *)(in_ECX + 8)) = CONCAT22(param_3,param_2);
  return;
}



// 0060c1c0  Obj_SetPairAtIndex

/* AI name (med): Writes two entries at computed index via helper */

void Obj_SetPairAtIndex(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  Struct_CopyWithZeroTail(*(int *)(in_ECX + 8) + param_1 * 0x40,param_2);
  Struct_CopyWithZeroTail(*(int *)(in_ECX + 8) + 0x10 + param_1 * 0x40,param_3);
  return;
}



// 0060c200  Obj_WriteTwoVec4AtIndex

/* AI guess (low): Unk_Leaf_0060c200 - Small leaf, no callees or strings
   AI name (med): Writes two 4-float vectors at index times 0x40 */

void Obj_WriteTwoVec4AtIndex(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(param_1 * 0x40 + *(int *)(in_ECX + 8));
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[4] = *param_3;
  puVar1[5] = param_3[1];
  puVar1[6] = param_3[2];
  puVar1[7] = param_3[3];
  return;
}



// 0060c280  Table_HasEntry

/* AI guess (low): Table_HasEntry - returns nonzero flag from table
   AI name (med): Returns nonzero flag from table */

undefined4 Table_HasEntry(int param_1)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)(param_1 * 0x80) >> 8),
                  *(int *)(param_1 * 0x80 + 0x60 + *(int *)(in_ECX + 0x10)) != 0);
}



// 0060c2c0  Anim_LerpPoseAndApply

/* AI name (med): interpolates two poses and applies result */

void Anim_LerpPoseAndApply(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar2 = *(int *)(in_ECX + 8);
  fVar1 = *(float *)(param_1 * 0x80 + 0x20 + *(int *)(in_ECX + 0x10));
  fVar3 = 1.0 - fVar1;
  param_1 = param_1 * 0x40;
  iVar4 = param_1 + iVar2;
  local_20 = *(float *)(param_1 + iVar2) * fVar3 + fVar1 * *(float *)(param_1 + 0x10 + iVar2);
  local_1c = *(float *)(iVar4 + 4) * fVar3 + *(float *)(iVar4 + 0x14) * fVar1;
  local_18 = *(float *)(iVar4 + 8) * fVar3 + *(float *)(iVar4 + 0x18) * fVar1;
  local_14 = *(float *)(iVar4 + 0xc) * fVar3 + *(float *)(iVar4 + 0x1c) * fVar1;
  Vec3_Copy(param_2,&local_20);
  return;
}



// 0060c490  Table_ReleaseEntry80

/* AI guess (low): Table_ReleaseEntry80 - Calls helper on table entry at stride 0x80
   AI name (med): Calls helper on table entry at stride 0x80 */

void Table_ReleaseEntry80(int param_1)

{
  int in_ECX;
  
  Check_MatchTypeAndDispatch(*(undefined4 *)(param_1 * 0x80 + 0x60 + *(int *)(in_ECX + 0x10)));
  return;
}



// 0060c4d0  Havok::ClosestHitGroupCollector::vf01

undefined4 * Havok::ClosestHitGroupCollector::vf01(byte param_1)

{
  undefined4 *in_ECX;
  
  if ((param_1 & 2) == 0) {
    *in_ECX = hkRayHitCollector::vftable;
    if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
    }
    return in_ECX;
  }
  _eh_vector_destructor_iterator_(in_ECX,0x80,in_ECX[-4],(_func_void_void_ptr *)&LAB_0060b920);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX + -4,DAT_011e86d8);
  }
  return in_ECX + -4;
}



// 0060c6f0  hkClosestRayHitCollector::vf01

void hkClosestRayHitCollector::vf01(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkRayHitCollector::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060c720  Table_FindPairByKey

/* AI name (med): linear search of key pairs in table */

int * Table_FindPairByKey(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    piVar1 = *(int **)(in_ECX + 0x4c);
    piVar4 = piVar1;
    do {
      if (*piVar4 == param_2) {
        iVar2 = piVar1[iVar3 * 4 + 2];
        param_1[1] = piVar1[iVar3 * 4 + 3];
        *param_1 = iVar2;
        return param_1;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar3 < *(int *)(in_ECX + 0x50));
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



// 0060c780  List_ContainsIntValue

/* AI name (med): linear search for int value in list */

void List_ContainsIntValue(undefined1 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x50)) {
    piVar2 = *(int **)(in_ECX + 0x4c);
    do {
      if (*piVar2 == param_2) {
        *param_1 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < *(int *)(in_ECX + 0x50));
  }
  *param_1 = 0;
  return;
}



// 0060c850  Havok::AdeptWorldRayCaster::vf01

float10 Havok::AdeptWorldRayCaster::vf01(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  char *pcVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined1 local_61;
  int local_60;
  float *local_5c;
  int *local_58 [2];
  float local_50;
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
  
  piVar10 = (int *)(*(char *)(param_1 + 5) + param_1);
  iVar9 = *(int *)(in_ECX + 0x10) * param_2 + *(int *)(in_ECX + 0xc);
  local_5c = (float *)(param_2 * 0x40 + *(int *)(in_ECX + 4));
  bVar4 = false;
  if (*(int *)(in_ECX + 8) == 0) {
    local_60 = 0;
  }
  else {
    local_60 = *(int *)(in_ECX + 8) + -0x14;
  }
  fVar1 = local_5c[9];
  if (((((((uint)fVar1 ^ piVar10[7]) & 0xffff0000) != 0) || (((uint)fVar1 & 0xffff0000) == 0)) ||
      ((uVar7 = (uint)piVar10[7] >> 10 & 0x1f, ((uint)fVar1 >> 5 & 0x1f) != uVar7 &&
       (((uVar8 = (uint)fVar1 >> 10 & 0x1f, ((uint)piVar10[7] >> 5 & 0x1f) != uVar8 && (uVar7 != 0))
        && (uVar8 != 0)))))) &&
     ((*(uint *)(local_60 + 0x34 + ((uint)fVar1 & 0x1f) * 4) & 1 << ((byte)piVar10[7] & 0x1f)) != 0)
     ) {
    if ((char)piVar10[6] == '\x02') {
      local_58[0] = (int *)((int)(char)piVar10[4] + (int)piVar10);
      pcVar6 = (char *)List_ContainsIntValue(&local_61,1);
      if (*pcVar6 != '\0') {
        Table_FindPairByKey(local_58,1);
        cVar5 = Tree_IsAncestorOf(DAT_01279fc4);
        if (cVar5 != '\0') {
          (**(code **)(*local_58[0] + 0x9c))(piVar10,in_ECX + 0x20,local_5c,iVar9);
          bVar4 = true;
        }
      }
    }
    local_58[0] = (int *)*piVar10;
    if ((local_58[0] != (int *)0x0) && (!bVar4)) {
      if (((char)piVar10[6] == '\x01') && ((int)(char)piVar10[4] + (int)piVar10 != 0)) {
        Thunk_AnimSlerpTransformPose
                  (*(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10),&local_50);
      }
      else {
        Mat4_Copy(piVar10[2]);
      }
      fVar2 = *local_5c - fStack_20;
      fVar3 = local_5c[1] - fStack_1c;
      fVar1 = local_5c[2] - fStack_18;
      *(float *)(in_ECX + 0x20) = fStack_4c * fVar3 + local_50 * fVar2 + fStack_48 * fVar1;
      *(float *)(in_ECX + 0x24) = fStack_3c * fVar3 + fStack_40 * fVar2 + fStack_38 * fVar1;
      *(float *)(in_ECX + 0x28) = fStack_2c * fVar3 + fStack_30 * fVar2 + fStack_28 * fVar1;
      *(undefined4 *)(in_ECX + 0x2c) = 0;
      fStack_20 = local_5c[4] - fStack_20;
      fStack_1c = local_5c[5] - fStack_1c;
      fStack_18 = local_5c[6] - fStack_18;
      *(float *)(in_ECX + 0x30) =
           fStack_4c * fStack_1c + local_50 * fStack_20 + fStack_48 * fStack_18;
      *(float *)(in_ECX + 0x34) =
           fStack_3c * fStack_1c + fStack_40 * fStack_20 + fStack_38 * fStack_18;
      *(float *)(in_ECX + 0x38) =
           fStack_2c * fStack_1c + fStack_30 * fStack_20 + fStack_28 * fStack_18;
      *(undefined4 *)(in_ECX + 0x3c) = 0;
      *(float *)(in_ECX + 0x40) = local_5c[9];
      (**(code **)(*local_58[0] + 0xc))(in_ECX + 0x20,piVar10,iVar9);
    }
  }
  return (float10)*(float *)(iVar9 + 4);
}



// 0060cc00  Havok::hk_0060cc00

void Havok::hk_0060cc00(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7)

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
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_1c = param_2 + 4;
  local_14 = param_5;
  local_20 = param_3;
  local_18 = 0x40;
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



// 0060cd10  Havok::hk_0060cd10

void Havok::hk_0060cd10(int *param_1,float *param_2,int param_3,undefined4 param_4,int param_5,
                       int param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  LPVOID pvVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iStack_44;
  int iStack_40;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar8 = "TtRayCastGroup";
    uVar9 = rdtsc();
    puVar8[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar8 + 3;
  }
  fVar2 = *param_2;
  local_30 = param_2[4];
  if (fVar2 < local_30) {
    local_30 = fVar2;
  }
  fVar3 = param_2[1];
  local_2c = param_2[5];
  if (fVar3 < local_2c) {
    local_2c = fVar3;
  }
  fVar4 = param_2[2];
  local_28 = param_2[6];
  if (fVar4 < local_28) {
    local_28 = fVar4;
  }
  fVar5 = param_2[3];
  local_24 = param_2[7];
  if (fVar5 < local_24) {
    local_24 = fVar5;
  }
  local_20 = param_2[4];
  if (local_20 < fVar2) {
    local_20 = fVar2;
  }
  local_1c = param_2[5];
  if (local_1c < fVar3) {
    local_1c = fVar3;
  }
  local_18 = param_2[6];
  if (local_18 < fVar4) {
    local_18 = fVar4;
  }
  local_14 = param_2[7];
  if (local_14 < fVar5) {
    local_14 = fVar5;
  }
  if (0 < param_3) {
    pfVar11 = param_2 + 6;
    iVar14 = param_3;
    do {
      if (pfVar11[-2] <= local_30) {
        local_30 = pfVar11[-2];
      }
      if (pfVar11[-1] <= local_2c) {
        local_2c = pfVar11[-1];
      }
      fVar2 = *pfVar11;
      if (fVar2 <= local_28) {
        local_28 = fVar2;
      }
      fVar3 = pfVar11[1];
      if (fVar3 <= local_24) {
        local_24 = fVar3;
      }
      fVar4 = pfVar11[-6];
      if (fVar4 <= local_30) {
        local_30 = fVar4;
      }
      fVar5 = pfVar11[-5];
      if (fVar5 <= local_2c) {
        local_2c = fVar5;
      }
      fVar6 = pfVar11[-4];
      if (fVar6 <= local_28) {
        local_28 = fVar6;
      }
      fVar7 = pfVar11[-3];
      if (fVar7 <= local_24) {
        local_24 = fVar7;
      }
      if (local_20 <= pfVar11[-2]) {
        local_20 = pfVar11[-2];
      }
      if (local_1c <= pfVar11[-1]) {
        local_1c = pfVar11[-1];
      }
      if (local_18 <= fVar2) {
        local_18 = fVar2;
      }
      if (local_14 <= fVar3) {
        local_14 = fVar3;
      }
      if (local_20 <= fVar4) {
        local_20 = fVar4;
      }
      if (local_1c <= fVar5) {
        local_1c = fVar5;
      }
      if (local_18 <= fVar6) {
        local_18 = fVar6;
      }
      if (local_14 <= fVar7) {
        local_14 = fVar7;
      }
      pfVar11 = pfVar11 + 0x10;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  iVar12 = (**(code **)(*param_1 + 0x44))();
  piVar13 = TlsGetValue(DAT_0195b754);
  iVar14 = piVar13[8];
  uVar15 = iVar12 + 0x10U & 0xfffffff0;
  uVar1 = iVar14 + uVar15;
  if ((uint)piVar13[0xb] < uVar1) {
    iVar14 = (**(code **)(*piVar13 + 0x14))(uVar15);
  }
  else {
    piVar13[8] = uVar1;
  }
  (**(code **)(*param_1 + 0x4c))(&local_30,iVar14);
  if (0 < param_3) {
    iStack_40 = param_3;
    do {
      Raycast_GetCachedTlsEntry(param_1,param_2,param_4,iStack_44,param_5);
      param_5 = param_5 + param_6;
      param_2 = param_2 + 0x10;
      iStack_40 = iStack_40 + -1;
    } while (iStack_40 != 0);
    iVar14 = iStack_44;
  }
  piVar13 = TlsGetValue(DAT_0195b754);
  piVar13[8] = iVar14;
  if (iVar14 == piVar13[10]) {
    (**(code **)(*piVar13 + 0x18))(iVar14);
  }
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar8 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar8 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar8 = &DAT_00f2f250;
    uVar9 = rdtsc();
    puVar8[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar10 + 4) = puVar8 + 3;
  }
  return;
}



// 0060d100  Havok::RayCaster::vf00

void Havok::RayCaster::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[0x14] = hkRayHitCollector::vftable;
  *in_ECX = BaseRayCaster::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060d130  Widget_UpdateFromSource

/* AI guess (low): Widget_UpdateFromSource - Calls helpers then virtual 0x140 notify
   AI name (med): Calls helpers then virtual notify at 0x140 */

undefined4 Widget_UpdateFromSource(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 0xb0);
  iVar1 = *piVar2;
  TlsPool_AllocBlock(param_1,iVar1,in_ECX + 0x80,*(int *)(iVar1 + 0xc) == 0x1b);
  piVar2 = (int *)Check_MatchTypeAndDispatch(piVar2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x140))(param_1);
  }
  return param_1;
}



// 0060d2e0  Obj_InitDefaultState

/* AI guess (low): Unk_Off0x00_0060d2e0 - Initializes object state fields
   AI guess (low): Obj_InitDefaultState - Initializes object state fields, no callees
   AI name (med): Copies sixteen state fields from parameter block */

void Obj_InitDefaultState(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  return;
}



// 0060d640  Havok::BaseGroupRayCaster::ctor_dtor

void Havok::BaseGroupRayCaster::ctor_dtor(uint param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e401eb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[1] = param_1;
  local_4 = 0;
  if (param_1 != in_ECX[3]) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
    }
    pvVar2 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)param_1 * 0x40 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 0x40),&DAT_011e86e0,uVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar2,0x40,param_1,Class_InitDefaults);
    }
    if (in_ECX[2] != 0) {
      uVar1 = in_ECX[3];
      if ((int)param_1 < (int)in_ECX[3]) {
        uVar1 = param_1;
      }
      if (uVar1 != 0) {
        puVar4 = (undefined4 *)(uVar1 * 0x40 + 0x18 + (int)pvVar2);
        do {
          puVar5 = puVar4 + -0x10;
          iVar3 = in_ECX[2] + (-0x18 - (int)pvVar2);
          puVar4[-0x16] = *(undefined4 *)(iVar3 + (int)puVar5);
          uVar1 = uVar1 - 1;
          puVar4[-0x15] = *(undefined4 *)((int)puVar5 + iVar3 + 4);
          puVar4[-0x14] = *(undefined4 *)((int)puVar5 + iVar3 + 8);
          puVar4[-0x13] = *(undefined4 *)((int)puVar5 + iVar3 + 0xc);
          puVar4[-0x12] = *(undefined4 *)((int)puVar5 + iVar3 + 0x10);
          puVar4[-0x11] = *(undefined4 *)((int)puVar5 + iVar3 + 0x14);
          *puVar5 = *(undefined4 *)((int)puVar5 + iVar3 + 0x18);
          puVar4[-0xf] = *(undefined4 *)((int)puVar5 + iVar3 + 0x1c);
          *(undefined1 *)(puVar4 + -0xe) = *(undefined1 *)((int)puVar5 + iVar3 + 0x20);
          puVar4[-0xd] = *(undefined4 *)((int)puVar5 + iVar3 + 0x24);
          puVar4[-10] = *(undefined4 *)((int)puVar5 + iVar3 + 0x30);
          puVar4[-9] = *(undefined4 *)((int)puVar5 + iVar3 + 0x34);
          puVar4[-8] = *(undefined4 *)((int)puVar5 + iVar3 + 0x38);
          puVar4 = puVar5;
        } while (uVar1 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = pvVar2;
    in_ECX[3] = param_1;
  }
  ExceptionList = local_c;
  return;
}



// 0060d7e0  hkAllRayHitCollector::ctor_dtor

void hkAllRayHitCollector::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[4] = in_ECX + 8;
  in_ECX[6] = 0x80000008;
  in_ECX[0xd] = 0xffffffff;
  in_ECX[0x10] = 0xffffffff;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x28] = 0xffffffff;
  in_ECX[0x3d] = 0xffffffff;
  in_ECX[0x40] = 0xffffffff;
  in_ECX[0x55] = 0xffffffff;
  in_ECX[0x58] = 0xffffffff;
  in_ECX[0x6d] = 0xffffffff;
  in_ECX[0x70] = 0xffffffff;
  in_ECX[0x85] = 0xffffffff;
  in_ECX[0x88] = 0xffffffff;
  in_ECX[0x9d] = 0xffffffff;
  in_ECX[0xa0] = 0xffffffff;
  in_ECX[0xb5] = 0xffffffff;
  in_ECX[0xb8] = 0xffffffff;
  in_ECX[0xc] = 0x3f800000;
  in_ECX[0x18] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x30] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x3c] = 0x3f800000;
  in_ECX[0x48] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x54] = 0x3f800000;
  in_ECX[0x60] = 0;
  in_ECX[100] = 0;
  in_ECX[0x6c] = 0x3f800000;
  in_ECX[0x78] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x84] = 0x3f800000;
  in_ECX[0x90] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x9c] = 0x3f800000;
  in_ECX[0xa8] = 0;
  in_ECX[0xac] = 0;
  in_ECX[0xb4] = 0x3f800000;
  in_ECX[0xc0] = 0;
  in_ECX[0xc4] = 0;
  in_ECX[5] = 0;
  in_ECX[1] = 0x3f800000;
  return;
}



// 0060d900  hkRayHitCollector::ctor_dtor

void hkRayHitCollector::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e40218;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = hkAllRayHitCollector::vftable;
  uVar1 = in_ECX[6];
  local_4 = 0;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],(uVar1 & 0x3fffffff) * 0x60,0x15);
  }
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 0060d980  Havok::AllHitCollector::ctor_dtor

void Havok::AllHitCollector::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  hkAllRayHitCollector::ctor_dtor();
  in_ECX[200] = param_1;
  *in_ECX = vftable;
  return;
}



// 0060d9b0  Havok::AllHitCollector::vf01

void Havok::AllHitCollector::vf01(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  hkRayHitCollector::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060da30  Havok::RayCasterAllHits::vf04

int Havok::RayCasterAllHits::vf04(void)

{
  int in_ECX;
  
  return in_ECX + 0x50;
}



// 0060da50  Havok::RayCasterAllHits::vf02

bool Havok::RayCasterAllHits::vf02(void)

{
  int in_ECX;
  
  return 0 < *(int *)(in_ECX + 100);
}



// 0060da60  Havok::RayCasterAllHits::vf01

void Havok::RayCasterAllHits::vf01(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0x3f800000;
  return;
}



// 0060da80  Havok::RayCasterAllHits::vf03

void Havok::RayCasterAllHits::vf03(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(*(int *)(in_ECX + 0x60) + 0x10);
  fVar2 = 1.0 - fVar1;
  local_20 = *(float *)(in_ECX + 0x10) * fVar2 + *(float *)(in_ECX + 0x20) * fVar1;
  local_1c = *(float *)(in_ECX + 0x14) * fVar2 + *(float *)(in_ECX + 0x24) * fVar1;
  local_18 = *(float *)(in_ECX + 0x18) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1;
  local_14 = *(float *)(in_ECX + 0x1c) * fVar2 + *(float *)(in_ECX + 0x2c) * fVar1;
  Vec3_Copy(param_1,&local_20);
  return;
}



// 0060db70  Havok::BaseRayCaster::ctor_dtor

void Havok::BaseRayCaster::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e40248;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = RayCasterAllHits::vftable;
  local_4 = 0;
  in_ECX[0x14] = AllHitCollector::vftable;
  hkRayHitCollector::ctor_dtor(uVar1);
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 0060dbd0  CopyStateFromSource

/* AI name (med): Copies state fields from source object */

void CopyStateFromSource(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  Obj_InitDefaultState(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  return;
}



// 0060dc10  hkAllRayHitCollector::vf01

void hkAllRayHitCollector::vf01(byte param_1)

{
  undefined4 in_ECX;
  
  hkRayHitCollector::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060dc40  Havok::RayCasterAllHits::vf00

void Havok::RayCasterAllHits::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  BaseRayCaster::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060dc70  Vector_ResizeEhElems128

/* AI name (med): resizes 0x80-byte element array with eh constructors */

void Vector_ResizeEhElems128(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int unaff_EBX;
  uint *puVar5;
  uint *local_c;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar4 = -(uint)((int)((ulonglong)param_1 * 0x80 >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0x80);
      puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xffffffef < uVar4) | uVar4 + 0x10,&DAT_011e86e0);
      if (puVar3 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar3 + 4;
        *puVar3 = param_1;
        _eh_vector_constructor_iterator_
                  (local_c,0x80,param_1,(_func_void_void_ptr *)&LAB_0060b8f0,
                   (_func_void_void_ptr *)&LAB_0060b920);
      }
      if (*in_ECX != 0) {
        uVar4 = in_ECX[1];
        if ((int)param_1 < in_ECX[1]) {
          uVar4 = param_1;
        }
        if (uVar4 != 0) {
          puVar3 = local_c + uVar4 * 0x20 + 1;
          while( true ) {
            puVar5 = puVar3 + -0x20;
            iVar2 = *in_ECX + (-4 - (int)local_c);
            *puVar5 = *(uint *)((int)puVar5 + iVar2 + 4);
            uVar4 = uVar4 - 1;
            Obj_InitDefaultState((int)puVar5 + iVar2 + 0x10);
            puVar3[-9] = *(uint *)((int)puVar5 + iVar2 + 0x60);
            puVar3[-5] = *(uint *)((int)puVar5 + iVar2 + 0x70);
            if (uVar4 == 0) break;
            puVar3 = puVar5;
          }
        }
        piVar1 = (int *)*in_ECX;
        if (piVar1 != (int *)0x0) {
          if (piVar1[-4] != 0) {
            (**(code **)(*piVar1 + 4))(3);
            in_ECX[1] = param_1;
            *in_ECX = unaff_EBX;
            return;
          }
          Wrap_FreeParam1(piVar1 + -4);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_c;
      return;
    }
    piVar1 = (int *)*in_ECX;
    if (piVar1 != (int *)0x0) {
      if (piVar1[-4] == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar1 + -4,DAT_011e86d8);
      }
      (**(code **)(*piVar1 + 4))(3);
      in_ECX[1] = param_1;
      *in_ECX = 0;
      return;
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 0060ddf0  Havok::GroupRayCaster::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0060df56) */
/* WARNING: Removing unreachable block (ram,0x0060df69) */
/* WARNING: Removing unreachable block (ram,0x0060df5e) */

void Havok::GroupRayCaster::ctor_dtor(uint param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined4 local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40283;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  BaseGroupRayCaster::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  uVar1 = in_ECX[1];
  local_4 = 1;
  if (uVar1 == 0) goto LAB_0060df7c;
  if ((int)uVar1 < 1) {
    in_ECX[4] = 0;
  }
  else {
    uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x80 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x80);
    puVar4 = (uint *)std::bad_alloc::ctor_dtor
                               (-(uint)(0xffffffef < uVar5) | uVar5 + 0x10,&DAT_011e86e0,uVar3);
    if (puVar4 == (uint *)0x0) {
      local_1c = (uint *)0x0;
    }
    else {
      local_1c = puVar4 + 4;
      *puVar4 = uVar1;
      _eh_vector_constructor_iterator_
                (local_1c,0x80,uVar1,(_func_void_void_ptr *)&LAB_0060b8f0,
                 (_func_void_void_ptr *)&LAB_0060b920);
    }
    if (in_ECX[4] != 0) {
      param_1 = uVar1;
      if ((int)in_ECX[5] <= (int)uVar1) {
        param_1 = in_ECX[5];
      }
      if (param_1 != 0) {
        puVar4 = local_1c + param_1 * 0x20 + 1;
        while( true ) {
          param_1 = param_1 - 1;
          puVar8 = puVar4 + -0x20;
          iVar7 = in_ECX[4] + (-4 - (int)local_1c);
          *puVar8 = *(uint *)(iVar7 + 4 + (int)puVar8);
          Obj_InitDefaultState((int)puVar8 + iVar7 + 0x10);
          puVar4[-9] = *(uint *)((int)puVar8 + iVar7 + 0x60);
          puVar4[-5] = *(uint *)((int)puVar8 + iVar7 + 0x70);
          if (param_1 == 0) break;
          puVar4 = puVar8;
        }
      }
      piVar2 = (int *)in_ECX[4];
      if (piVar2 != (int *)0x0) {
        if (piVar2[-4] != 0) {
          (**(code **)(*piVar2 + 4))(3);
          in_ECX[4] = local_1c;
          goto LAB_0060df79;
        }
        Wrap_FreeParam1(piVar2 + -4);
      }
    }
    in_ECX[4] = local_1c;
  }
LAB_0060df79:
  in_ECX[5] = uVar1;
LAB_0060df7c:
  iVar7 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar6 = 0;
    do {
      *(undefined4 **)(iVar6 + 0x70 + in_ECX[4]) = in_ECX;
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x80;
    } while (iVar7 < (int)in_ECX[1]);
  }
  ExceptionList = local_c;
  return;
}



// 0060dfc0  Havok::GroupRayCaster::vf03

undefined4 Havok::GroupRayCaster::vf03(void)

{
  return 0x80;
}



// 0060dfd0  Havok::GroupRayCaster::vf02

undefined4 Havok::GroupRayCaster::vf02(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x10);
}



// 0060dfe0  Havok::GroupRayCaster::vf00

void Havok::GroupRayCaster::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  BaseGroupRayCaster::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060e0d0  Wrap_TailPoolReleaseNodes

/* AI guess (low): Wrap_IterAdvance - tail-calls FUN_00480d20
   AI name (med): Tail-calls 00480d20 which releases pool nodes */

void Wrap_TailPoolReleaseNodes(void)

{
  Pool_ReleaseNodes();
  return;
}



// 0060e410  hkBroadPhaseCastCollector::vf00

void hkBroadPhaseCastCollector::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060e490  hkWorldRayCaster::vf00

void hkWorldRayCaster::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBroadPhaseCastCollector::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060e4e0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 0060e590  Thunk_Sync_ResetEventAndEnter

/* AI guess (low): Thunk_Unk_bbb660 - Forwards to FUN_00bbb660 only
   AI name (high): Forwards to 00bbb660 only */

void Thunk_Sync_ResetEventAndEnter(void)

{
  Sync_ResetEventAndEnter();
  return;
}



// 0060e5b0  Thunk_CriticalSection_ReleaseSignal

/* AI guess (low): Thunk_00bbb6a0 - Forwards call to FUN_00bbb6a0
   AI name (high): Forwards call to 00bbb6a0 only */

void Thunk_CriticalSection_ReleaseSignal(void)

{
  CriticalSection_ReleaseSignal();
  return;
}



// 0060e640  hkBroadPhaseCastCollector::ctor_dtor

void hkBroadPhaseCastCollector::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 0060e650  Havok::AdeptWorldRayCaster::vf00

void Havok::AdeptWorldRayCaster::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBroadPhaseCastCollector::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060e6a0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 0060e6b0  Adept_ProcessEntityQueue
// (thunk/external - skipped)

// 0060e6d0  Havok::AdeptWorldRayCaster::ctor_dtor

void Havok::AdeptWorldRayCaster::ctor_dtor(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 auStack_72 [86];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e402a8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_14 = 0;
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x154) + 0x6c);
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x154) + 0x54);
  uVar3 = (**(code **)(*param_1 + 0x10))(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
  Raycast_GetCachedTlsEntry(uVar2,param_1 + 4,uVar1,0,uVar3);
  (**(code **)(*param_1 + 8))();
  ExceptionList = local_1c;
  return;
}



// 0060e760  Havok::AdeptWorldRayCaster::ctor_dtor

undefined4 Havok::AdeptWorldRayCaster::ctor_dtor(int *param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 auStack_72 [86];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e402d8;
  local_1c = ExceptionList;
  bVar6 = 0;
  local_14 = 0;
  if ((float)param_1[4] < *(float *)(param_2 + 0x70)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 8;
  }
  if ((float)param_1[5] < *(float *)(param_2 + 0x74)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if ((float)param_1[6] < *(float *)(param_2 + 0x78)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 2;
  }
  if (*(float *)(param_2 + 0x80) < (float)param_1[4]) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  if ((float)param_1[5] <= *(float *)(param_2 + 0x84)) {
    bVar6 = 4;
  }
  if (*(float *)(param_2 + 0x88) < (float)param_1[6]) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  if ((byte)((bVar3 | bVar6 | bVar5) & (bVar7 | bVar4 | bVar2)) == 0xe) {
    if ((float)param_1[8] < *(float *)(param_2 + 0x70)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 8;
    }
    if ((float)param_1[9] < *(float *)(param_2 + 0x74)) {
      bVar2 = 0;
    }
    else {
      bVar2 = 4;
    }
    if ((float)param_1[10] < *(float *)(param_2 + 0x78)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 2;
    }
    if (*(float *)(param_2 + 0x80) < (float)param_1[8]) {
      bVar7 = 0;
    }
    else {
      bVar7 = 8;
    }
    if (*(float *)(param_2 + 0x84) < (float)param_1[9]) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    if (*(float *)(param_2 + 0x88) < (float)param_1[10]) {
      bVar3 = 0;
    }
    else {
      bVar3 = 2;
    }
    if ((byte)((bVar3 | bVar5 | bVar7) & (bVar4 | bVar2 | bVar6)) == 0xe) {
      ExceptionList = &local_1c;
      uVar1 = (**(code **)(*param_1 + 0x10))(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
      hk_00ac0bc0(param_1 + 4,uVar1);
      uVar1 = (**(code **)(*param_1 + 8))();
      ExceptionList = local_1c;
      return uVar1;
    }
  }
  return 0;
}



// 0060ea00  Havok::AdeptWorldRayCaster::ctor_dtor

void Havok::AdeptWorldRayCaster::ctor_dtor(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_72 [86];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e40308;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar5 = param_1[1];
  local_14 = 0;
  uVar6 = *(undefined4 *)(*(int *)(in_ECX + 0x154) + 0x6c);
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x154) + 0x54);
  uVar2 = (**(code **)(*param_1 + 0xc))(DAT_01106d90 ^ (uint)(auStack_72 + -0xe));
  uVar3 = (**(code **)(*param_1 + 8))(uVar2);
  uVar4 = (**(code **)(*param_1 + 4))(iVar5,uVar6,uVar3);
  hk_0060cd10(uVar1,uVar4,iVar5,uVar6,uVar3,uVar2);
  ExceptionList = local_1c;
  return;
}



// 0060eaa0  Obj_LockCallUnlock

/* AI guess (low): Obj_LockCallUnlock - locks, virtual call on member, unlocks, returns flag
   AI name (med): Locks, virtual call on member, unlocks, returns flag */

bool Obj_LockCallUnlock(int param_1)

{
  Obj_RegisterChild(*(undefined4 *)(param_1 + 0x118));
  (**(code **)(**(int **)(param_1 + 0x118) + 0x38))(param_1 + 4);
  Class_RemoveListener(*(undefined4 *)(param_1 + 0x118));
  return *(int *)(param_1 + 0x10) != 0;
}



// 0060ebf0  Tls_FormatAndSend

/* AI guess (low): Tls_FormatAndSend - Reads TLS value then calls send helper
   AI name (med): Reads TLS value then calls send helper */

void Tls_FormatAndSend(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x2d);
  return;
}



// 0060ec10  Havok::World::ctor_dtor

void Havok::World::ctor_dtor(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4037e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x88);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 5;
  Queue_DrainAndRelease(uVar2);
  if (((&DAT_011e8cf4)[(in_ECX[0x27] & 0xffff) * 2] == in_ECX[0x27]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x27] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x27] & 0xffff) * 2] + 0x1c))();
  }
  if (((&DAT_011e8cf4)[(in_ECX[0x26] & 0xffff) * 2] == in_ECX[0x26]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x26] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x26] & 0xffff) * 2] + 0x1c))();
  }
  Sync_ResetEventAndEnter();
  puVar1 = (undefined4 *)in_ECX[0x57];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x58];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[0x55];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[0x55] = 0;
  local_4._0_1_ = 4;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 3;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 2;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 1;
  w_CloseHandle();
  local_4 = (uint)local_4._1_3_ << 8;
  CriticalSectionHolder_Destroy();
  local_4 = 0xffffffff;
  Engine_ShutdownAndDestroy();
  ExceptionList = local_c;
  return;
}



// 0060ede0  Havok::World::vf50

void Havok::World::vf50(void)

{
  return;
}



// 0060edf0  Havok::World::vf56

void Havok::World::vf56(void)

{
  return;
}



// 0060ee00  Havok::World::vf01

void Havok::World::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 auStack_f6 [6];
  undefined1 local_f0 [16];
  undefined4 local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_cc;
  undefined1 local_c8;
  undefined4 local_a0;
  undefined1 local_3b;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e403b9;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_f6 + -10);
  ExceptionList = &local_1c;
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01279f3c);
  hk_004f16b0(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    hkWorldCinfo::ctor_dtor(uVar1);
    local_dc = -0.0 - DAT_010f41b0;
    local_14 = 0;
    local_e0 = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_a0 = DAT_010f41c0;
    hk_00aaef40(0x44fa0000);
    local_3b = 3;
    local_c8 = 1;
    local_cc = 0x3e4ccccd;
    hk_00aaece0(8);
    TlsGetValue(DAT_0195b754);
    iVar3 = Alloc_FreeSized(800,0x2d);
    *(undefined2 *)(iVar3 + 4) = 800;
    local_14._0_1_ = 1;
    uVar2 = hkShapeCollectionFilter::ctor_dtor(local_f0,0x9e34);
    local_14 = (uint)local_14._1_3_ << 8;
    *(undefined4 *)(in_ECX + 0x154) = uVar2;
    Sync_ResetEventAndEnter();
    Havok_RegisterAllAgents(*(undefined4 *)(*(int *)(in_ECX + 0x154) + 0x70));
    CriticalSection_ReleaseSignal();
  }
  ExceptionList = local_1c;
  return;
}



// 0060ef70  gaia::gaiaWorld::vf51

void gaia::gaiaWorld::vf51(int *param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)IdTable_GetValue_Dup();
    if (piVar1 != param_1) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x94))(0);
      }
      *(int *)(in_ECX + 0x9c) = param_1[1];
      (**(code **)(*param_1 + 0x94))(0x30);
    }
  }
  return;
}



// 0060f000  Havok::AdeptWorldRayCaster::ctor_dtor

void Havok::AdeptWorldRayCaster::ctor_dtor(int *param_1)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int in_ECX;
  int iVar12;
  uint uVar13;
  int unaff_EBX;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uStack_a4;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined **ppuStack_78;
  float fStack_74;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e403e8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  pfVar5 = (float *)(**(code **)(*param_1 + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0xb0U);
  piVar11 = *(int **)(*(int *)(in_ECX + 0x154) + 0x54);
  fStack_90 = pfVar5[4];
  iVar3 = param_1[1];
  if (*pfVar5 < fStack_90) {
    fStack_90 = *pfVar5;
  }
  fStack_8c = pfVar5[5];
  if (pfVar5[1] < fStack_8c) {
    fStack_8c = pfVar5[1];
  }
  fStack_88 = pfVar5[6];
  if (pfVar5[2] < fStack_88) {
    fStack_88 = pfVar5[2];
  }
  fVar18 = pfVar5[7];
  if (pfVar5[3] < fVar18) {
    fVar18 = pfVar5[3];
  }
  fVar17 = pfVar5[4];
  if (fVar17 < *pfVar5) {
    fVar17 = *pfVar5;
  }
  fVar16 = pfVar5[5];
  if (fVar16 < pfVar5[1]) {
    fVar16 = pfVar5[1];
  }
  fVar15 = pfVar5[6];
  if (fVar15 < pfVar5[2]) {
    fVar15 = pfVar5[2];
  }
  fVar14 = pfVar5[7];
  if (pfVar5[7] < pfVar5[3]) {
    fVar14 = pfVar5[3];
  }
  iVar12 = iVar3 + -2;
  fStack_84 = fVar18;
  fStack_80 = fVar17;
  fStack_7c = fVar16;
  ppuStack_78 = (undefined **)fVar15;
  fStack_74 = fVar14;
  if (-1 < iVar12) {
    pfVar6 = pfVar5 + 0x16;
    do {
      pfVar5 = pfVar5 + 0x10;
      if (pfVar6[-2] <= fStack_90) {
        fStack_90 = pfVar6[-2];
      }
      if (pfVar6[-1] <= fStack_8c) {
        fStack_8c = pfVar6[-1];
      }
      if (*pfVar6 <= fStack_88) {
        fStack_88 = *pfVar6;
      }
      fVar2 = pfVar6[1];
      if (fVar2 <= fVar18) {
        fVar18 = fVar2;
        fStack_84 = fVar2;
      }
      if (*pfVar5 <= fStack_90) {
        fStack_90 = *pfVar5;
      }
      if (pfVar6[-5] <= fStack_8c) {
        fStack_8c = pfVar6[-5];
      }
      if (pfVar6[-4] <= fStack_88) {
        fStack_88 = pfVar6[-4];
      }
      fVar2 = pfVar6[-3];
      if (fVar2 <= fVar18) {
        fVar18 = fVar2;
        fStack_84 = fVar2;
      }
      fVar2 = pfVar6[-2];
      if (fVar17 <= fVar2) {
        fVar17 = fVar2;
        fStack_80 = fVar2;
      }
      fVar2 = pfVar6[-1];
      if (fVar16 <= fVar2) {
        fVar16 = fVar2;
        fStack_7c = fVar2;
      }
      fVar2 = *pfVar6;
      if (fVar15 <= fVar2) {
        fVar15 = fVar2;
        ppuStack_78 = (undefined **)fVar2;
      }
      fVar2 = pfVar6[1];
      if (fVar14 <= fVar2) {
        fVar14 = fVar2;
        fStack_74 = fVar2;
      }
      fVar2 = *pfVar5;
      if (fVar17 <= fVar2) {
        fVar17 = fVar2;
        fStack_80 = fVar2;
      }
      fVar2 = pfVar6[-5];
      if (fVar16 <= fVar2) {
        fVar16 = fVar2;
        fStack_7c = fVar2;
      }
      fVar2 = pfVar6[-4];
      if (fVar15 <= fVar2) {
        fVar15 = fVar2;
        ppuStack_78 = (undefined **)fVar2;
      }
      fVar2 = pfVar6[-3];
      if (fVar14 <= fVar2) {
        fVar14 = fVar2;
        fStack_74 = fVar2;
      }
      pfVar6 = pfVar6 + 0x10;
      iVar12 = iVar12 + -1;
    } while (-1 < iVar12);
  }
  iVar7 = (**(code **)(*piVar11 + 0x44))();
  piVar8 = TlsGetValue(DAT_0195b754);
  iVar12 = piVar8[8];
  uVar13 = iVar7 + 0x10U & 0xfffffff0;
  uVar1 = iVar12 + uVar13;
  if ((uint)piVar8[0xb] < uVar1) {
    iVar12 = (**(code **)(*piVar8 + 0x14))(uVar13);
  }
  else {
    piVar8[8] = uVar1;
  }
  (**(code **)(*piVar11 + 0x4c))(&fStack_90,iVar12);
  uStack_38 = 0;
  uStack_34 = 0;
  ppuStack_78 = vftable;
  local_1c = (void *)0x0;
  uVar4 = *(undefined4 *)(*(int *)(unaff_EBX + 0x154) + 0x6c);
  uVar9 = (**(code **)(*param_1 + 0xc))();
  uVar10 = (**(code **)(*param_1 + 8))(uVar9);
  hk_0060cc00(iVar3,in_ECX,uStack_a4,uVar4,iVar12,uVar10,uVar9);
  piVar11 = TlsGetValue(DAT_0195b754);
  piVar11[8] = iVar12;
  if (iVar12 == piVar11[10]) {
    (**(code **)(*piVar11 + 0x18))(iVar12);
  }
  ExceptionList = pvStack_24;
  return;
}



// 0060f420  Physics_RayCastClosest

/* AI name (high): Havok closest-hit ray caster with hit outputs */

undefined1
Physics_RayCastClosest
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 *param_5,undefined4 *param_6,int param_7,undefined4 *param_8,
          undefined4 *param_9)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined1 auStack_122 [9];
  undefined1 local_119;
  undefined1 local_118 [8];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4041b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Struct_CopyWithZeroTail(local_100,param_3,DAT_01106d90 ^ (uint)(auStack_122 + -0xe));
  Struct_CopyWithZeroTail(local_110,param_4);
  Havok::ClosestHitCollector::ctor_dtor(param_1,param_2,local_100,local_110);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar1 == '\0') {
    uVar5 = 0;
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *param_4;
      param_5[1] = param_4[1];
      param_5[2] = param_4[2];
    }
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = 0xffffffff;
    }
  }
  else {
    uVar5 = 1;
    if (param_5 != (undefined4 *)0x0) {
      Havok::RayCaster::vf03(param_5);
    }
    if (param_7 != 0) {
      Vec3_TransformAndNormalize(param_7);
    }
    if (param_6 != (undefined4 *)0x0) {
      uVar2 = Wrap_ReleaseMember0xB0();
      *param_6 = uVar2;
    }
    if (param_8 != (undefined4 *)0x0) {
      Buf_GetEndPtr();
      pcVar3 = (char *)List_ContainsIntValue(&local_119,2);
      if (*pcVar3 == '\0') {
        *param_8 = 0xffffffff;
      }
      else {
        puVar4 = (undefined4 *)Table_FindPairByKey(local_118,2);
        *param_8 = *puVar4;
      }
    }
    if (param_9 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)Widget_UpdateFromSource(local_118);
      *param_9 = *puVar4;
    }
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return uVar5;
}



// 0060f5a0  Stream_WriteEntryHeader

/* AI name (med): writes masked 5-bit field then optional record */

void Stream_WriteEntryHeader(int *param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_6 [6];
  
  iVar1 = param_2;
  param_2 = *(uint *)(param_2 + 0x2c) & 0x1f;
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  if (*(int *)(iVar1 + 0x10) == 0) {
    (**(code **)(*param_1 + 0x1c))(&DAT_01277b08,8);
    return;
  }
  Obj_GetValueAt08(*(int *)(iVar1 + 0x10));
  (**(code **)(*param_1 + 0x1c))(auStack_6 + -10,8);
  return;
}



// 0060f610  Physics_CreatePhantomShape

/* AI name (high): builds phantom shape via hkSimpleShapePhantom ctor */

void Physics_CreatePhantomShape(ushort param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 local_70;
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
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4044b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*param_2 + 0x18))(&local_70,4,DAT_01106d90 ^ (int)register0x00000010 - 0x80U);
  uVar2 = (uint)param_1 << 0x10 | uStack_78;
  local_70 = 0;
  uStack_6c = 0;
  (**(code **)(*param_2 + 0x18))(&local_70,8);
  uVar3 = 0;
  if ((uStack_78 != DAT_01277b08) || (iStack_74 != DAT_01277b0c)) {
    uVar3 = Connect::ParamErrorBase::ctor_dtor(&uStack_78,1,0);
  }
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_44 = 0;
  local_70 = 0x3f800000;
  uStack_5c = 0x3f800000;
  uStack_48 = 0x3f800000;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x140,0x2f);
  *(undefined2 *)(iVar1 + 4) = 0x140;
  uStack_24 = 0;
  hkSimpleShapePhantom::ctor_dtor(uVar3,&local_70,uVar2);
  ExceptionList = pvStack_2c;
  return;
}



// 0060f760  Stream_WriteFixedRecord

/* AI name (med): writes 24-byte block then 4-byte value */

void Stream_WriteFixedRecord(int *param_1,int param_2)

{
  undefined1 uStack00000000;
  undefined1 local_18 [24];
  
  Struct_Copy24Bytes(local_18,param_2 + 0x70);
  (**(code **)(*param_1 + 0x1c))(local_18,0x18);
  (**(code **)(*param_1 + 0x1c))(&uStack00000000,4);
  return;
}



// 0060f7b0  Phantom_CreateAabb

/* AI name (med): creates AABB phantom from params */

void Phantom_CreateAabb(ushort param_1,int *param_2)

{
  int iVar1;
  uint unaff_ESI;
  undefined1 auStack_6a [2];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 local_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [28];
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4047b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*param_2 + 0x18))(local_58,0x18,DAT_01106d90 ^ (uint)(auStack_6a + -6));
  Struct_CopyResetFlags(auStack_48,auStack_60);
  (**(code **)(*param_2 + 0x18))(auStack_68,4);
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0xa0,0x2f);
  *(undefined2 *)(iVar1 + 4) = 0xa0;
  uStack_24 = 0;
  hkAabbPhantom::ctor_dtor(auStack_50,(uint)param_1 << 0x10 | unaff_ESI);
  ExceptionList = pvStack_2c;
  return;
}



// 0060f910  Havok::World::vf00

void Havok::World::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0060f9a0  gaia::gaiaWorld::vf55

void gaia::gaiaWorld::vf55(float param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  LPVOID pvVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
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
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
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
  float fStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [24];
  float fStack_18;
  float fStack_14;
  
  Sync_ResetEventAndEnter();
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    uVar3 = *(uint *)(iVar2 + 0xa0) & 0xffff;
    piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(iVar2 + 0xa0)) {
      piVar6 = (int *)0x0;
    }
    (**(code **)(*piVar6 + 0x44))(iVar2,param_1);
    iVar2 = Cache_FindNextEntry();
  }
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    uVar3 = *(uint *)(iVar2 + 0xa0) & 0xffff;
    piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar2 + 0xa0)) && (piVar6 != (int *)0x0)) &&
        ((char)piVar6[0xf] != '\0')) && (cVar1 = Obj_CallIfHandleSet(), cVar1 == '\0')) {
      (**(code **)(*piVar6 + 0x44))(iVar2,param_1);
    }
    iVar2 = Cache_FindNextEntry();
  }
  fStack_18 = param_1;
  fStack_14 = 1.0 / param_1;
  pvVar4 = TlsGetValue(DAT_01268dec);
  uStack_40 = *(undefined4 *)(in_ECX + 0x154);
  iStack_38 = in_ECX + 0x158;
  iVar2 = *(int *)(DAT_01279050 + 0x24) + 1;
  fStack_3c = param_1;
  iStack_34 = iVar2;
  Thunk_CallAc7020();
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    Queue_PushEventPair(&LAB_0060e050,&uStack_40);
  }
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_4c = 0x3f000000;
  uStack_44 = 0x3f800000;
  Queue_WaitUntilDrained(pvVar4,0xffffffff,&uStack_50);
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    uVar3 = *(uint *)(iVar2 + 0xa0) & 0xffff;
    piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(iVar2 + 0xa0)) {
      piVar6 = (int *)0x0;
    }
    (**(code **)(*piVar6 + 0x48))(iVar2);
    iVar2 = Cache_FindNextEntry();
  }
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    uVar3 = *(uint *)(iVar2 + 0xa0) & 0xffff;
    piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(iVar2 + 0xa0)) {
      piVar6 = (int *)0x0;
    }
    (**(code **)(*piVar6 + 0xac))(iVar2,param_1);
    iVar2 = Cache_FindNextEntry();
  }
  uVar3 = *(uint *)(DAT_01277b7c + 0x40) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(DAT_01277b7c + 0x40)) {
    iVar2 = 0;
  }
  uStack_c0 = *(undefined4 *)(iVar2 + 0x90);
  uStack_bc = *(undefined4 *)(iVar2 + 0x94);
  uStack_b8 = *(undefined4 *)(iVar2 + 0x98);
  uStack_b4 = *(undefined4 *)(iVar2 + 0x9c);
  uStack_b0 = *(undefined4 *)(iVar2 + 0xa0);
  uStack_ac = *(undefined4 *)(iVar2 + 0xa4);
  uStack_a8 = *(undefined4 *)(iVar2 + 0xa8);
  uStack_a4 = *(undefined4 *)(iVar2 + 0xac);
  uStack_a0 = *(undefined4 *)(iVar2 + 0xb0);
  uStack_9c = *(undefined4 *)(iVar2 + 0xb4);
  uStack_98 = *(undefined4 *)(iVar2 + 0xb8);
  uStack_94 = *(undefined4 *)(iVar2 + 0xbc);
  if ((*(int *)(iVar2 + 0x444) != 0) &&
     (cVar1 = (**(code **)(**(int **)(iVar2 + 0x444) + 8))(), cVar1 != '\0')) {
    uVar5 = (**(code **)(**(int **)(iVar2 + 0x444) + 4))();
    Mat3x4_CopyFrom(uVar5);
  }
  uStack_68 = uStack_9c;
  uStack_64 = uStack_98;
  uStack_60 = uStack_94;
  uStack_74 = uStack_a8;
  uStack_70 = uStack_a4;
  uStack_6c = uStack_a0;
  uStack_5c = uStack_b4;
  uStack_58 = uStack_b0;
  uStack_54 = uStack_ac;
  Struct_CopyWithZeroTail(&fStack_90,&uStack_68);
  Struct_CopyWithZeroTail(&fStack_d0,&uStack_74);
  Struct_CopyWithZeroTail(auStack_30,&uStack_5c);
  fStack_d0 = fStack_d0 + fStack_90;
  fStack_cc = fStack_8c + fStack_cc;
  fStack_c8 = fStack_88 + fStack_c8;
  fStack_c4 = fStack_84 + fStack_c4;
  Group_DispatchLeaveCsB
            (&fStack_90,&fStack_d0,auStack_30,0x3f800000,0x447a0000,0x42700000,&DAT_00f30648);
  CriticalSection_ReleaseSignal();
  return;
}



// 00610040  hkAllCdPointCollector_Dtor

/* AI name (high): Havok collector vftable reset, frees tagged buffer */

void hkAllCdPointCollector_Dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e404a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = hkAllCdPointCollector::vftable;
  uVar1 = in_ECX[6];
  uStack_4 = 0;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = hkCdPointCollector::vftable;
  ExceptionList = pvStack_c;
  return;
}



// 00610042  PixelStorm::ColorFunction::vf0B

void PixelStorm::ColorFunction::vf0B(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_8;
  undefined1 *puStack_4;
  
  puStack_4 = &LAB_00e404a8;
  local_8 = ExceptionList;
  ExceptionList = &local_8;
  *in_ECX = hkAllCdPointCollector::vftable;
  uVar1 = in_ECX[6];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = hkCdPointCollector::vftable;
  ExceptionList = local_8;
  return;
}



// 00610072  hkCdPointCollector::ctor_dtor

void hkCdPointCollector::ctor_dtor(void)

{
  uint in_EAX;
  undefined4 *unaff_ESI;
  void *in_stack_00000010;
  undefined4 uStack00000018;
  
  uStack00000018 = 0;
  if (-1 < (int)in_EAX) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_ESI[4],(in_EAX & 0x3fffffff) * 0x30,0x15);
  }
  *unaff_ESI = vftable;
  ExceptionList = in_stack_00000010;
  return;
}



// 006100f0  hkAllCdPointCollector_Dtor

/* AI name (high): Havok collector destructor, frees TLS-backed buffer */

void hkAllCdPointCollector_Dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e404a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = hkAllCdPointCollector::vftable;
  uVar1 = in_ECX[6];
  uStack_4 = 0;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[4],(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  *in_ECX = hkCdPointCollector::vftable;
  ExceptionList = pvStack_c;
  return;
}



// 00610100  Havok::CharacterPhantomCollector::ctor_dtor

void Havok::CharacterPhantomCollector::ctor_dtor(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_572 [34];
  undefined1 local_550 [8];
  float local_548;
  float local_544;
  undefined1 local_540 [8];
  undefined1 auStack_538 [8];
  undefined1 local_530 [48];
  undefined **local_500;
  undefined4 local_4fc;
  undefined1 *local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  undefined1 local_4e0 [384];
  undefined **local_360;
  undefined4 local_35c;
  undefined1 *local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined1 local_340 [384];
  undefined **local_1c0;
  undefined4 local_1bc;
  undefined1 *local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined1 local_1a0 [388];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e40512;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_548 = (float)*(double *)(DAT_0126deec + 0x40);
  local_544 = 1.0 / local_548;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(auStack_572 + -0xe));
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    uVar4 = *(uint *)(iVar3 + 0xa0) & 0xffff;
    piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
    iVar2 = (&DAT_011e8cf4)[uVar4 * 2];
    if ((iVar2 == *(int *)(iVar3 + 0xa0)) && (piVar1 != (int *)0x0)) {
      if ((char)piVar1[0xf] == '\0') {
        Struct_CopyWithZeroTail(local_540,piVar1 + 0x1b);
        local_350 = local_340;
        local_348 = 0x80000008;
        local_34c = 0;
        local_35c = 0x7f7fffee;
        local_360 = vftable;
        local_4f0 = local_4e0;
        local_4e8 = 0x80000008;
        local_4ec = 0;
        local_4fc = 0x7f7fffee;
        local_500 = vftable;
        local_14 = 1;
        Sync_ResetEventAndEnter();
        local_14._0_1_ = 2;
        hk_00b59000(local_540);
        hk_00b5a910(local_550,*(int *)(param_1 + 0x154) + 0x10,&local_360,&local_500);
        local_14._0_1_ = 1;
        CriticalSection_ReleaseSignal();
        local_14 = (uint)local_14._1_3_ << 8;
        hkAllCdPointCollector_Dtor();
        local_14 = 0xffffffff;
        hkAllCdPointCollector_Dtor();
      }
      else {
        Sync_ResetEventAndEnter();
        local_1b0 = local_1a0;
        local_1a8 = 0x80000008;
        local_1ac = 0;
        local_1bc = 0x7f7fffee;
        local_1c0 = vftable;
        local_14 = 4;
        hkAllCdPointCollector::ctor_dtor(&local_1c0);
        local_14 = CONCAT31(local_14._1_3_,3);
        hkAllCdPointCollector_Dtor();
        local_14 = 0xffffffff;
        CriticalSection_ReleaseSignal();
      }
      (**(code **)(*piVar1 + 0xb0))(iVar3,local_530);
      Sync_ResetEventAndEnter();
      local_1c = (void *)0x5;
      (**(code **)(*piVar1 + 0xa8))(auStack_538,iVar3,iVar2);
      local_14 = 0xffffffff;
      CriticalSection_ReleaseSignal();
    }
    iVar3 = Cache_FindNextEntry();
  }
  ExceptionList = local_1c;
  return;
}



// 00610450  hkAllCdPointCollector::vf00

void hkAllCdPointCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  hkAllCdPointCollector_Dtor();
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x9c)) {
      FUN_00a49bd0(0xc,0);
    }
    *(int *)((int)pvVar1 + 0x9c) = *(int *)((int)pvVar1 + 0x9c) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x98);
    *(undefined4 **)((int)pvVar1 + 0x98) = in_ECX;
  }
  return;
}



// 006104a0  Havok::CharacterPhantomCollector::vf00

void Havok::CharacterPhantomCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  hkAllCdPointCollector_Dtor();
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 0x9c)) {
      FUN_00a49bd0(0xc,0);
    }
    *(int *)((int)pvVar1 + 0x9c) = *(int *)((int)pvVar1 + 0x9c) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x98);
    *(undefined4 **)((int)pvVar1 + 0x98) = in_ECX;
  }
  return;
}



// 006104f0  FUN_006104f0

/* AI guess (low): Unk_Alloc_006104f0 - Allocation with bad_alloc check, no other evidence
   AI guess (low): Init_AllocSentinelB - Allocates object, zeroes field, sets sentinel -1 */

void FUN_006104f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00610510  List_InsertAfter

/* AI name (med): allocates node and links after position */

void List_InsertAfter(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00610560  Havok::World::ctor_dtor

void Havok::World::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40580;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  hk_004f3c10(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Sync_InitCritSectionAndEvent(uVar1);
  local_4._0_1_ = 1;
  w_CreateSemaphoreA(0,0x14);
  local_4._0_1_ = 2;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x5a] = uVar2;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0xffffffff;
  local_4._0_1_ = 3;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x5e] = uVar2;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,4);
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x62] = uVar2;
  in_ECX[99] = 0;
  in_ECX[100] = 0xffffffff;
  in_ECX[0x55] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  ExceptionList = local_c;
  return;
}



// 00610770  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e405c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f4dc8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Havok::World");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279f3c = Adept::EntityClassData::ctor_dtor
                           (local_24,DAT_012790c0,9,0,6,&DAT_00f304bc,0,0,&LAB_00610710,
                            &LAB_00610740);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006108a0  Havok::WorldModel::ctor_dtor

void Havok::WorldModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Adept::WorldModel::ctor_dtor();
  return;
}



// 006108b0  Havok::WorldModel::ctor_dtor

void Havok::WorldModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Adept::WorldModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  return;
}



// 00610910  Havok::WorldModel::vf01

void Havok::WorldModel::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279f40);
  Adept::WorldModel::vf01(param_1,uVar1,param_3);
  return;
}



// 00610940  Adept::WorldModel::vf02
// (thunk/external - skipped)

// 00610950  Havok::WorldModel::vf00

void Havok::WorldModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Adept::WorldModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00610980  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40604;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f4e94,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Havok::World::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279f40 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01279290,9,1,9,&DAT_00f30684,&LAB_006108d0,DAT_01279f3c);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00610ab0  Archive_WriteObjectData
// (thunk/external - skipped)

// 00610ac0  Adept::Entity::vf14
// (thunk/external - skipped)

// 00610ad0  Adept::Entity::vf15
// (thunk/external - skipped)

// 00610ae0  Adept::Entity::vf2C
// (thunk/external - skipped)

// 00610bb0  Adept::Entity::vf02
// (thunk/external - skipped)

// 00610bc0  Havok::Collidable::vf16

void Havok::Collidable::vf16(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x8c) != 0) {
    *(undefined8 *)(*(int *)(in_ECX + 0x8c) + 0xd8) = 0xbff0000000000000;
  }
  return;
}



// 00610be0  Havok::Collidable::vf2D

void Havok::Collidable::vf2D(undefined4 param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int *in_ECX;
  undefined1 local_50 [16];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_3 & 0x10) != 0) {
    param_2 = (**(code **)(*in_ECX + 0xb8))(param_2,param_3);
    param_3 = param_3 & 0xffffffef;
  }
  if ((char)in_ECX[0x22] != '\0') {
    dVar5 = (double)*(int *)(DAT_01279074 + 0x134);
    if (*(int *)(DAT_01279074 + 0x134) < 0) {
      dVar5 = dVar5 + 4294967296.0;
    }
    puVar8 = (undefined4 *)hk_00bc9290(local_50,dVar5 / 1000.0);
    uStack_1c = *puVar8;
    uStack_18 = puVar8[1];
    uStack_14 = puVar8[2];
    pfVar9 = (float *)hk_00bc9ab0(local_50,dVar5 / 1000.0);
    fVar1 = pfVar9[1];
    fVar2 = *pfVar9;
    fVar3 = pfVar9[2];
    fVar4 = pfVar9[3];
    fVar6 = fVar1 * fVar1;
    fStack_20 = fVar3 * fVar3;
    fStack_40 = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar6) - fStack_20;
    fStack_34 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
    fStack_28 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
    fStack_3c = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
    fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
    fStack_30 = (fVar6 + fVar7) - fStack_20;
    fStack_24 = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
    fStack_2c = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
    fStack_38 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
    fStack_20 = (fVar7 - fVar6) + fStack_20;
    (**(code **)(*in_ECX + 0x94))(&fStack_40,0);
  }
  Adept::Entity::vf2D(param_1,param_2,param_3);
  return;
}



// 00610ee0  Havok::Collidable::ctor_dtor

void Havok::Collidable::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Adept::Entity::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x28] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  in_ECX[0x25] = 0;
  return;
}



// 00610f20  Havok::Collidable::vf4E

undefined1 Havok::Collidable::vf4E(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x88);
}



// 00610f30  Havok::Collidable::vf25

/* WARNING: Removing unreachable block (ram,0x00610f65) */

void Havok::Collidable::vf25(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  (**(code **)(*in_ECX + 0x13c))(param_1,&DAT_012779a8,&DAT_012779a8,param_2);
  return;
}



// 00610fb0  Havok::Collidable::vf50

undefined1 Havok::Collidable::vf50(void)

{
  return 0;
}



// 00610fc0  Havok::Collidable::vf01

void Havok::Collidable::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 local_44 [2];
  undefined1 auStack_42 [54];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e40628;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -0xc);
  ExceptionList = &local_c;
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01279f44);
  Adept::Entity::vf01(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar3 = Table_LookupByKeyWord2(uVar1);
    if ((((uint)in_ECX[10] >> 0x13 & 1) == 0) && (*(char *)(iVar3 + 0x80) != '\0')) {
      iVar4 = Handle_ResolveObject();
      if (iVar4 != 0) {
        (**(code **)(*DAT_012799ac + 4))(iVar4,0,0,0,1);
      }
    }
    if ((*(int *)(iVar3 + 0x68) != DAT_01277b08) || (*(int *)(iVar3 + 0x6c) != DAT_01277b0c)) {
      IO::Resource::ctor_dtor(iVar3 + 0x68,1,1);
      uStack_4 = 0;
      uVar2 = Serial_CreateObjectFromClass(local_44,param_3,4,DAT_01279fb4);
      (**(code **)(*in_ECX + 0x15c))(uVar2);
      uStack_4 = 0xffffffff;
      IO::Stream::ctor_dtor();
    }
  }
  ExceptionList = local_c;
  return;
}



// 006110d0  Havok::hk_006110d0

void Havok::hk_006110d0(char param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  void *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40658;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = (int *)Table_GetEntryPtrByKey_005bb620(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  uVar1 = DAT_012790c4;
  if (param_1 == '\0') {
    if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x1f) != '\0')) {
      (**(code **)(*piVar3 + 0x50))(DAT_012790c4);
      *(undefined1 *)((int)piVar3 + 0x1f) = 0;
    }
  }
  else if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x1f) == '\0')) {
    Sync_ResetEventAndEnter();
    local_4 = 0;
    (**(code **)(*piVar3 + 0x4c))(uVar1);
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
    *(undefined1 *)((int)piVar3 + 0x1f) = 1;
    cVar2 = Tree_IsAncestorOf(DAT_01279f54);
    if ((cVar2 != '\0') && ((char)piVar3[8] == '\0')) {
      (**(code **)(*DAT_01279074 + 0x58))();
      ExceptionList = in_ECX;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}



// 006111d0  Havok::Collidable::vf07

void Havok::Collidable::vf07(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStack_28 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40688;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xa0)) && (piVar1 != (int *)0x0)) {
    Sync_ResetEventAndEnter(DAT_01106d90 ^ (uint)(auStack_28 + 8));
    local_4 = 0;
    if (*(char *)((int)piVar1 + 0x1f) != '\0') {
      (**(code **)(*piVar1 + 0x50))(DAT_012790c4);
      *(undefined1 *)((int)piVar1 + 0x1f) = 0;
    }
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  Adept::Entity::vf07();
  ExceptionList = local_c;
  return;
}



// 006112a0  Havok::Collidable::vf57

void Havok::Collidable::vf57(int *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  iVar3 = 0;
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (*(int *)(iVar2 + 0x70) != 0 || *(int *)(iVar2 + 0x74) != 0) {
    *(undefined1 *)((int)param_1 + 0x1e) = 1;
  }
  if (param_1 != (int *)0x0) {
    iVar3 = param_1[1];
  }
  *(int *)(in_ECX + 0xa0) = iVar3;
  (**(code **)(*param_1 + 0x80))();
  if (((*(byte *)(in_ECX + 0x28) & 0x30) != 0) && (*(char *)((int)param_1 + 0x1f) == '\0')) {
    (**(code **)(*param_1 + 0x4c))(DAT_012790c4);
    *(undefined1 *)((int)param_1 + 0x1f) = 1;
  }
  return;
}



// 00611340  Havok::Collidable::vf4F

void Havok::Collidable::vf4F
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e406b8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  Adept::Entity::vf25(param_1,param_4);
  uVar3 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xa0)) && (piVar1 != (int *)0x0)) {
    Sync_ResetEventAndEnter(uVar2);
    local_4 = 0;
    (**(code **)(*piVar1 + 0x54))(param_1,param_2,param_3,param_4);
    local_4 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  ExceptionList = local_c;
  return;
}



// 00611420  Havok::Collidable::vf51

void Havok::Collidable::vf51(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0061146e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x60))();
    return;
  }
  return;
}



// 00611480  Havok::Collidable::vf52

void Havok::Collidable::vf52(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 100))(param_1,param_2);
  }
  return;
}



// 006114e0  Havok::Collidable::vf53

void Havok::Collidable::vf53(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x68))(param_1,param_2);
  }
  return;
}



// 00611540  Havok::Collidable::vf54

void Havok::Collidable::vf54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x6c))(param_1,param_2,param_3);
  }
  return;
}



// 006115b0  Havok::Collidable::vf56

void Havok::Collidable::vf56
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x74))
              (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



// 00611640  Havok::Collidable::vf55

void Havok::Collidable::vf55(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x70))(param_1,param_2,param_3);
  }
  return;
}



// 006116b0  Pose_QueryAndForward

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Pose_QueryAndForward - zeroes outputs then calls virtual query
   AI name (med): Zeroes outputs then calls virtual query */

void Pose_QueryAndForward(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  uint uVar1;
  
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *param_1 = DAT_01279318;
  param_1[1] = DAT_0127931c;
  param_1[2] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *param_2 = DAT_01279318;
  param_2[1] = DAT_0127931c;
  param_2[2] = DAT_01279320;
  uVar1 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xa0)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x58))(param_1,param_2);
  }
  return;
}



// 006117c0  Havok::Collidable::vf4D

void Havok::Collidable::vf4D(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xa0) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xa0)) && (piVar1 != (int *)0x0)) &&
     (cVar2 = Tree_IsAncestorOf(DAT_01279f54), cVar2 != '\0')) {
    (**(code **)(*piVar1 + 0x84))(param_1);
  }
  return;
}



// 00611830  Havok::Collidable::vf18

undefined1 Havok::Collidable::vf18(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x138))();
  if (cVar1 == '\0') {
    iVar2 = Table_LookupByKeyWord2();
    return *(undefined1 *)(iVar2 + 0x81);
  }
  return 1;
}



// 00611860  Havok::Collidable::vf4C

void Havok::Collidable::vf4C(uint param_1,int *param_2)

{
  float fVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  float fVar8;
  int local_94;
  int local_90 [3];
  int local_84 [11];
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e406eb;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_84 + -7);
  ExceptionList = &local_1c;
  iVar7 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_84[0] = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_84[0] != in_ECX[7]) {
    iVar7 = 0;
  }
  if (*(int *)(iVar7 + 0x70) != 0 || *(int *)(iVar7 + 0x74) != 0) {
    fVar8 = 0.0;
    iVar7 = 0;
    local_94 = -1;
    if (param_1 != 0) {
      iVar6 = 0;
      do {
        if ((param_1 & 1) != 0) {
          if (*(char *)(*param_2 + iVar6 + 0x30) != '\0') {
            fVar1 = ABS(*(float *)(*param_2 + iVar6 + 4));
            if (fVar8 < fVar1) {
              fVar8 = fVar1;
              local_94 = iVar7;
            }
          }
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x34;
        param_1 = param_1 >> 1;
      } while (param_1 != 0);
      if ((-1 < local_94) && (local_94 < param_2[1])) {
        local_94 = local_94 * 0x34;
        iVar7 = *param_2 + local_94;
        local_84[1] = 0x3f800000;
        local_84[2] = 0;
        local_84[3] = 0;
        local_84[4] = 0;
        local_84[5] = 0x3f800000;
        local_84[6] = 0;
        local_84[7] = 0;
        local_84[8] = 0;
        local_84[9] = 0x3f800000;
        local_84[10] = *(undefined4 *)(iVar7 + 0x24);
        local_58 = *(undefined4 *)(iVar7 + 0x28);
        local_54 = *(undefined4 *)(iVar7 + 0x2c);
        Matrix_BuildOrthonormalFrame(iVar7 + 0x18,1,0,2);
        (**(code **)(*in_ECX + 0x8c))(local_50,uVar2);
        iVar7 = *param_2;
        puVar3 = (uint *)std::bad_alloc::ctor_dtor(0xe0);
        puStack_18 = (undefined1 *)0x0;
        if (puVar3 == (uint *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)PixelStorm::OrderFormEffect::ctor_dtor
                                    (local_94,iVar7 + 0x10 + local_94,3,0,local_84,0,0,
                                     Obj_ProcessAndSerialize);
        }
        iVar7 = *piVar4;
        iVar6 = 0;
        puStack_18 = (undefined1 *)0xffffffff;
        uVar5 = (**(code **)(*in_ECX + 0x98))(0,0,0,0,0,0,0,0);
        (**(code **)(iVar7 + 0x18))(uVar5);
        (**(code **)(*piVar4 + 0x24))(*param_2 + 0x18 + iVar6);
        (**(code **)(*piVar4 + 0x2c))(*(undefined4 *)(*param_2 + 8 + iVar6));
        (**(code **)(*piVar4 + 8))();
        in_ECX[0x25] = in_ECX[0x25] + 1;
        in_ECX[0x26] = *puVar3 >> 2 & 0xffff;
        in_ECX[0x27] = *(int *)(*param_2 + 8 + iVar6);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00611b00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  int iVar4;
  undefined1 auStack_86 [6];
  undefined1 auStack_72 [18];
  undefined **appuStack_60 [3];
  undefined1 auStack_54 [8];
  void *pvStack_4c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4071b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar4 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar4 = 0;
  }
  (**(code **)(*in_ECX + 0x8c))();
  iVar1 = Mem_AllocWithTlsHeap();
  if (iVar1 == 0) {
    std::exception::exception((exception *)appuStack_60,&PTR_s_bad_allocation_010f4e98,1);
    appuStack_60[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_60,(ThrowInfo *)&DAT_01050758);
  }
  puStack_18 = (undefined1 *)0x0;
  piVar2 = (int *)PixelStorm::OrderFormEffect::ctor_dtor
                            (iVar4 + 0x70,auStack_72 + -6,3,0,auStack_54,0);
  iVar4 = *piVar2;
  puStack_18 = (undefined1 *)0xffffffff;
  uVar3 = (**(code **)(*in_ECX + 0x98))(0,0,0,0,0,0);
  (**(code **)(iVar4 + 0x18))(uVar3);
  (**(code **)(*piVar2 + 0x24))(auStack_86 + -10);
  (**(code **)(*piVar2 + 0x2c))(param_2);
  (**(code **)(*piVar2 + 8))();
  ExceptionList = pvStack_4c;
  return;
}



// 00611c90  Handle_ResolveAndQuery

/* AI name (med): resolves handle, calls query virtual */

undefined4 * Handle_ResolveAndQuery(undefined4 *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar1 = 0;
  }
  *param_1 = *(undefined4 *)(iVar1 + 0x78);
  (**(code **)(*in_ECX + 0x140))(param_1);
  return param_1;
}



// 00611cf0  Handle_GetField0x7C

/* AI name (med): resolves handle, returns field at offset 0x7c or global */

undefined4 Handle_GetField0x7C(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x7c);
  }
  return uRam0000007c;
}



// 00611d40  Check_MatchTypeAndDispatch

/* AI guess (low): Check_MatchTypeAndDispatch - type byte check then helper dispatch
   AI name (med): Type byte check then table dispatch helpers */

undefined4 Check_MatchTypeAndDispatch(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 local_9;
  undefined1 local_8 [8];
  
  if (*(char *)(param_1 + 0x18) == '\x01') {
    pcVar2 = (char *)List_ContainsIntValue(&local_9,0);
    cVar1 = *pcVar2;
  }
  else {
    if (*(char *)(param_1 + 0x18) != '\x02') {
      return 0;
    }
    pcVar2 = (char *)List_ContainsIntValue(&param_1,0);
    cVar1 = *pcVar2;
  }
  if (cVar1 == '\0') {
    return 0;
  }
  Table_FindPairByKey(local_8,0);
  uVar3 = Table_LookupByKeyWord3();
  return uVar3;
}



// 00611dc0  Check_FatalOnNull_00611dc0

/* AI guess (low): Check_FatalOnNull_00611dc0 - Calls no-return helper on failure
   AI name (med): Calls no-return helper on failure path */

void Check_FatalOnNull_00611dc0(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00611eb0  Obj_FreeIfNonNull

/* AI guess (low): Obj_FreeIfNonNull - Frees owned pointer on fail path
   AI name (med): Frees owned pointer on fail path */

void Obj_FreeIfNonNull(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x88),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x80),DAT_011e86d8);
  }
  return;
}



// 00611ef0  Obj_FreeTwoBuffers

/* AI name (med): frees two owned buffers */

void Obj_FreeTwoBuffers(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x98) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x98),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x90),DAT_011e86d8);
  }
  return;
}



// 00611f30  Havok::Collidable::vf1C

void Havok::Collidable::vf1C(void)

{
  Adept::Entity::vf1C();
  hk_006110d0(1);
  return;
}



// 00611f50  Havok::Collidable::vf1B

void Havok::Collidable::vf1B(void)

{
  int *piVar1;
  
  Adept::Entity::vf1B();
  piVar1 = (int *)Table_GetEntryPtrByKey_005bb620();
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x1f) != '\0')) {
    (**(code **)(*piVar1 + 0x50))(DAT_012790c4);
    *(undefined1 *)((int)piVar1 + 0x1f) = 0;
  }
  return;
}



// 00611f90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40764;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f4e98,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Havok::Collidable");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279f44 = Adept::EntityClassData::ctor_dtor
                           (local_24,DAT_01279618,9,3,5,&DAT_00f306f8,0,0,&LAB_00611df0,
                            &LAB_00611e50);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00612090  Obj_ScalarDeletingDtor

/* AI name (med): frees members then self when flag bit set */

void Obj_ScalarDeletingDtor(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x88),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x80) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x80),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006120e0  Dtor_FreeTwoMembersScalar

/* AI name (med): frees two members, optional self delete */

void Dtor_FreeTwoMembersScalar(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x98) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x98),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x90),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00612130  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_6628;
  int local_661c;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4078b;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&local_6628);
  ExceptionList = &local_c;
  piVar1 = *(int **)(*param_1 + 0x10);
  uVar3 = *(undefined4 *)(*param_1 + 8);
  ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x6634U);
  local_4 = 0;
  uVar3 = Serial_CreateObjectFromClass(uVar3,&local_6628,4,DAT_01279fb4);
  if (0 < local_661c) {
    Stub_ReturnVoid();
    iVar4 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
    if (iVar4 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  (**(code **)(*piVar1 + 0x15c))(uVar3);
  FreeList_ReleaseSlot();
  puStack_8 = (undefined1 *)0xffffffff;
  if (local_6628 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6628,4,*(int *)((int)local_6628 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)local_6628 + -4,DAT_011e86d8);
  }
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (int)register0x00000010 - 0x662cU);
  return;
}



// 00612250  Havok::Collidable::ctor_dtor

void Havok::Collidable::ctor_dtor(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e407d0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  piVar1 = (int *)(&DAT_011e8cf0)[(in_ECX[0x28] & 0xffff) * 2];
  local_4 = 0;
  if (((&DAT_011e8cf4)[(in_ECX[0x28] & 0xffff) * 2] == in_ECX[0x28]) && (piVar1 != (int *)0x0)) {
    Sync_ResetEventAndEnter(uVar3);
    local_4._0_1_ = 1;
    (**(code **)(*piVar1 + 0x1c))();
    in_ECX[0x28] = 0;
    local_4 = (uint)local_4._1_3_ << 8;
    CriticalSection_ReleaseSignal();
  }
  iVar2 = in_ECX[0x23];
  if (iVar2 == 0) {
    iVar2 = in_ECX[0x24];
    if (iVar2 == 0) {
      local_4 = 0xffffffff;
      Adept::Entity::ctor_dtor();
      ExceptionList = local_c;
      return;
    }
    if (*(int *)(iVar2 + 0x98) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar2 + 0x98),DAT_011e86d8);
    }
    if (*(int *)(iVar2 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(iVar2 + 0x90),DAT_011e86d8);
  }
  if (*(int *)(iVar2 + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(iVar2 + 0x88),DAT_011e86d8);
  }
  if (*(int *)(iVar2 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(int *)(iVar2 + 0x80),DAT_011e86d8);
}



// 006123c0  Havok::Collidable::vf00

void Havok::Collidable::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00612670  Havok::SkeletonGlue::vf28

int Havok::SkeletonGlue::vf28(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    piVar2 = *(int **)(in_ECX + 0x34);
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x24));
  }
  return -1;
}



// 00612860  Tls_DispatchStatus

/* AI name (med): TLS lookup then status call with code 0x2b */

void Tls_DispatchStatus(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x2b);
  return;
}



// 006128a0  Havok::SkeletonGlue::vf02

void Havok::SkeletonGlue::vf02(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  int unaff_retaddr;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_8;
  uint uStack_4;
  
  iVar2 = param_2;
  iStack_18 = param_2;
  piStack_1c = param_1;
  uStack_20 = 0x6128b7;
  hk_00618a50();
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_2 = *(undefined4 *)(in_ECX + 0x24);
    iStack_18 = 4;
    piStack_1c = &param_2;
    uStack_20 = 0x6128d8;
    (**(code **)(*param_1 + 0x1c))();
    if (0 < unaff_retaddr) {
      uStack_4 = *(uint *)(**(int **)(in_ECX + 0x2c) + 0x2c) & 0x1f;
      uStack_20 = 4;
      (**(code **)(*param_1 + 0x1c))(&uStack_4);
      iVar2 = 0;
      if (0 < iStack_8) {
        do {
          (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x34) + iVar2 * 4,4);
          puVar1 = (undefined4 *)
                   Obj_GetValueAt08(*(undefined4 *)
                                     (*(int *)(*(int *)(in_ECX + 0x2c) + iVar2 * 4) + 0x10));
          uStack_20 = *puVar1;
          piStack_1c = (int *)puVar1[1];
          (**(code **)(*param_1 + 0x1c))(&uStack_20,8);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iStack_8);
      }
    }
  }
  return;
}



// 00612970  Havok::SkeletonGlue::vf0E

void Havok::SkeletonGlue::vf0E(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  hk_006186f0(param_1,param_2);
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar3 = 0;
  }
  if ((((*(uint *)(iVar3 + 0x28) >> 8 & 1) != 0) && (*(char *)(in_ECX + 0x20) != '\0')) &&
     (0 < *(int *)(in_ECX + 0x24))) {
    uVar2 = *(uint *)(**(int **)(in_ECX + 0x2c) + 0x2c);
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x24)) {
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar3 * 4);
        *(uint *)(iVar1 + 0x2c) = uVar2 & 0x1f | param_2 << 0x10;
        Physics_UpdateEntityFilter((int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10,0,1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0x24));
    }
  }
  return;
}



// 00612a30  Havok::SkeletonGlue::vf0F

void Havok::SkeletonGlue::vf0F(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  
  hk_00618710(param_1,param_2);
  uVar3 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x14)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)
       ) && ((*(uint *)((&DAT_011e8cf0)[uVar3 * 2] + 0x28) >> 8 & 1) != 0)) &&
     (((*(char *)(in_ECX + 0x20) != '\0' && (0 < *(int *)(in_ECX + 0x24))) &&
      (uVar1 = *(ushort *)(**(int **)(in_ECX + 0x2c) + 0x2e), 0 < *(int *)(in_ECX + 0x24))))) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar4 * 4);
      *(uint *)(iVar2 + 0x2c) = (uint)uVar1 << 0x10 | param_2;
      Physics_UpdateEntityFilter((int)*(char *)(iVar2 + 0x20) + iVar2 + 0x10,0,1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x24));
  }
  return;
}



// 00612af0  Havok::SkeletonGlue::vf10

void Havok::SkeletonGlue::vf10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  
  hk_00618730(param_1,param_2,param_3);
  uVar3 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar4 = 0;
  }
  if ((((*(uint *)(iVar4 + 0x28) >> 8 & 1) != 0) && (*(char *)(in_ECX + 0x20) != '\0')) &&
     (0 < *(int *)(in_ECX + 0x24))) {
    uVar1 = *(ushort *)(in_ECX + 0x10);
    uVar3 = *(uint *)(in_ECX + 0xc);
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x24)) {
      do {
        iVar2 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar4 * 4);
        *(uint *)(iVar2 + 0x2c) = (uint)uVar1 << 0x10 | uVar3;
        Physics_UpdateEntityFilter((int)*(char *)(iVar2 + 0x20) + iVar2 + 0x10,0,1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x24));
    }
  }
  return;
}



// 00612bb0  Havok::SkeletonGlue::vf12

void Havok::SkeletonGlue::vf12(void)

{
  int *piVar1;
  int *in_ECX;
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
  
  if ((in_ECX[9] != 0) && ((char)in_ECX[8] != '\0')) {
    Table_LookupByKeyWord3();
    piVar1 = (int *)Handle_ResolveObject();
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
    (**(code **)(*in_ECX + 0x98))(&local_40,piVar1,piVar1);
    (**(code **)(*piVar1 + 0x5c))(0xffffffff);
  }
  return;
}



// 00612c70  Havok::SkeletonGlue::vf26

void Havok::SkeletonGlue::vf26(float *param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int *in_ECX;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  float fVar13;
  float local_130;
  float local_12c;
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
  undefined4 local_f4;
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
  int *local_b4;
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
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  iVar9 = 0;
  iVar7 = 0;
  local_f4 = 0;
  if (0 < in_ECX[9]) {
    piVar11 = (int *)in_ECX[0xd];
    do {
      if (*piVar11 == param_3[0x62]) {
        if (iVar7 != -1) {
          iVar9 = *(int *)(in_ECX[0xb] + iVar7 * 4);
          goto LAB_00612cb8;
        }
        break;
      }
      iVar7 = iVar7 + 1;
      piVar11 = piVar11 + 1;
    } while (iVar7 < in_ECX[9]);
    iVar9 = 0;
  }
LAB_00612cb8:
  iVar7 = param_3[0x61];
  if (iVar7 == 0) {
    pfVar8 = (float *)(param_2 + 0xc0);
  }
  else {
    pfVar8 = (float *)(iVar7 * 0x30 + *(int *)(param_2 + 0x260));
  }
  local_130 = *pfVar8;
  local_12c = pfVar8[1];
  local_128 = pfVar8[2];
  local_124 = pfVar8[3];
  local_120 = pfVar8[4];
  local_11c = pfVar8[5];
  local_118 = pfVar8[6];
  local_114 = pfVar8[7];
  local_110 = pfVar8[8];
  local_10c = pfVar8[9];
  fVar2 = pfVar8[0xb];
  fVar1 = pfVar8[10];
  local_b4 = in_ECX;
  if (iVar9 != 0) {
    Thunk_AnimSlerpTransformPose
              (*(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10),local_50);
    hk_00609ef0(&local_f0,local_50);
    local_a0 = param_1[4];
    fVar1 = *param_1;
    fVar2 = param_1[1];
    local_9c = param_1[7];
    local_98 = param_1[2];
    fVar3 = param_1[3];
    local_94 = param_1[5];
    local_90 = param_1[8];
    fVar13 = -0.0 - param_1[9];
    fVar4 = param_1[6];
    local_8c = (fVar13 * fVar1 - param_1[10] * fVar2) - param_1[0xb] * param_1[2];
    local_88 = (fVar13 * fVar3 - param_1[10] * param_1[4]) - param_1[0xb] * param_1[5];
    local_84 = (fVar13 * fVar4 - param_1[10] * param_1[7]) - param_1[0xb] * param_1[8];
    local_130 = local_ec * fVar2 + local_f0 * fVar1 + local_e8 * local_98;
    local_124 = local_e0 * fVar2 + local_e4 * fVar1 + local_dc * local_98;
    local_118 = local_d4 * fVar2 + local_d8 * fVar1 + local_d0 * local_98;
    local_10c = local_c8 * fVar2 + local_cc * fVar1 + local_c4 * local_98 + local_8c;
    local_12c = local_ec * local_a0 + local_f0 * fVar3 + local_e8 * local_94;
    local_120 = local_e0 * local_a0 + local_e4 * fVar3 + local_dc * local_94;
    local_114 = local_d4 * local_a0 + local_d8 * fVar3 + local_d0 * local_94;
    local_108 = local_c8 * local_a0 + local_cc * fVar3 + local_c4 * local_94 + local_88;
    local_128 = local_ec * local_9c + local_f0 * fVar4 + local_e8 * local_90;
    local_11c = local_e0 * local_9c + local_e4 * fVar4 + local_dc * local_90;
    local_110 = local_d4 * local_9c + local_d8 * fVar4 + local_d0 * local_90;
    local_104 = local_c8 * local_9c + local_cc * fVar4 + local_c4 * local_90 + local_84;
    if (iVar7 == 0) {
      Obj_SetMatrix3x4FromArray(&local_130);
    }
    else {
      Array_SetRecord0x30(iVar7,&local_130);
    }
    fVar2 = local_104;
    fVar1 = local_108;
  }
  fVar3 = *param_1;
  fVar4 = param_1[3];
  fVar13 = param_1[6];
  local_80 = fVar3 * local_130 + fVar4 * local_12c + fVar13 * local_128;
  local_74 = local_120 * fVar4 + local_124 * fVar3 + local_11c * fVar13;
  local_68 = local_118 * fVar3 + local_114 * fVar4 + local_110 * fVar13;
  fVar5 = param_1[7];
  fVar6 = param_1[4];
  local_5c = local_10c * fVar3 + fVar1 * fVar4 + fVar2 * fVar13 + param_1[9];
  fVar3 = param_1[1];
  local_7c = fVar3 * local_130 + fVar6 * local_12c + fVar5 * local_128;
  local_70 = fVar6 * local_120 + fVar3 * local_124 + fVar5 * local_11c;
  local_64 = fVar6 * local_114 + fVar3 * local_118 + fVar5 * local_110;
  fVar4 = param_1[8];
  local_58 = fVar6 * fVar1 + fVar3 * local_10c + fVar5 * fVar2 + param_1[10];
  fVar3 = param_1[5];
  fVar13 = param_1[2];
  local_78 = fVar13 * local_130 + fVar3 * local_12c + fVar4 * local_128;
  local_6c = fVar3 * local_120 + fVar13 * local_124 + fVar4 * local_11c;
  local_60 = fVar3 * local_114 + fVar13 * local_118 + fVar4 * local_110;
  local_54 = fVar3 * fVar1 + fVar13 * local_10c + fVar4 * fVar2 + param_1[0xb];
  uVar10 = 0;
  iVar9 = (**(code **)(*param_3 + 0x8c))();
  if (0 < iVar9) {
    uVar12 = 0;
    do {
      (**(code **)(*local_b4 + 0x98))(&local_80,param_2,*(undefined4 *)(param_3[0x75] + uVar12 * 4))
      ;
      uVar10 = uVar10 + 1;
      uVar12 = uVar10 & 0xffff;
      iVar9 = (**(code **)(*param_3 + 0x8c))();
    } while ((int)uVar12 < iVar9);
  }
  return;
}



// 00613580  Havok::SkeletonGlue::vf27

void Havok::SkeletonGlue::vf27(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int local_60;
  int local_5c;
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
  
  uVar5 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar6 = 0;
  }
  uVar5 = *(uint *)(iVar6 + 0x60) & 0xffff;
  local_5c = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(iVar6 + 0x60)) {
    local_5c = 0;
  }
  if ((*(short *)(iVar6 + 4) != *(short *)((int)param_3 + 0x26)) &&
     (local_60 = 0, 0 < *(int *)(in_ECX + 0x24))) {
    do {
      Matrix_CopyTransform
                (&local_50,
                 *(int *)(*(int *)(in_ECX + 0x34) + local_60 * 4) * 0x30 +
                 *(int *)(local_5c + 0x250));
      iVar6 = *(int *)(*(int *)(in_ECX + 0x2c) + local_60 * 4);
      piVar1 = *(int **)(iVar6 + 0x10);
      fVar3 = *param_3 - local_20;
      fVar4 = param_3[1] - local_1c;
      fVar2 = param_3[2] - local_18;
      *param_2 = local_4c * fVar4 + local_50 * fVar3 + local_48 * fVar2;
      param_2[1] = local_3c * fVar4 + local_40 * fVar3 + local_38 * fVar2;
      param_2[2] = local_2c * fVar4 + local_30 * fVar3 + local_28 * fVar2;
      param_2[3] = 0.0;
      fVar2 = param_3[4] - local_20;
      fVar4 = param_3[5] - local_1c;
      fVar3 = param_3[6] - local_18;
      param_2[4] = local_4c * fVar4 + local_50 * fVar2 + local_48 * fVar3;
      param_2[5] = local_3c * fVar4 + local_40 * fVar2 + local_38 * fVar3;
      param_2[6] = local_2c * fVar4 + local_30 * fVar2 + local_28 * fVar3;
      param_2[7] = 0.0;
      param_2[8] = param_3[9];
      if (*(char *)(in_ECX + 0x20) == '\0') {
        *(float **)(iVar6 + 0x18) = &local_50;
      }
      (**(code **)(*piVar1 + 0xc))(param_2,iVar6 + 0x10,param_4);
      local_60 = local_60 + 1;
    } while (local_60 < *(int *)(in_ECX + 0x24));
  }
  return;
}



// 006138a0  Havok::SkeletonGlue::vf13

void Havok::SkeletonGlue::vf13(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int local_58;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  hk_00619b90(param_1,param_2);
  if (0 < *(int *)(in_ECX + 0x24)) {
    uVar1 = *(ushort *)(param_2 + 4);
    uVar2 = *(uint *)(**(int **)(in_ECX + 0x2c) + 0x2c);
    iVar4 = Handle_ResolveObject();
    local_58 = 0;
    if (0 < *(int *)(in_ECX + 0x24)) {
      do {
        iVar3 = *(int *)(*(int *)(in_ECX + 0x2c) + local_58 * 4);
        *(uint *)(iVar3 + 0x2c) = uVar2 & 0x1f | (uint)uVar1 << 0x10;
        Vec_AddUnique(0,in_ECX,0);
        iVar5 = *(int *)(*(int *)(in_ECX + 0x34) + local_58 * 4) * 0x30 + *(int *)(iVar4 + 0x250);
        local_4c = *(undefined4 *)(iVar5 + 0x24);
        local_48 = *(undefined4 *)(iVar5 + 0x28);
        local_44 = *(undefined4 *)(iVar5 + 0x2c);
        Struct_CopyWithZeroTail(local_30,&local_4c);
        Matrix3x3_ToQuaternion(iVar5);
        Vec4_Copy(local_20,local_40);
        hk_00ab3530(local_30);
        hk_00ab3560(local_20);
        if (*(char *)(in_ECX + 0x20) != '\0') {
          Sim_StepBodyGuarded(iVar3,1);
        }
        local_58 = local_58 + 1;
      } while (local_58 < *(int *)(in_ECX + 0x24));
    }
  }
  return;
}



// 006139e0  Havok::SkeletonGlue::vf14

void Havok::SkeletonGlue::vf14(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_8 [8];
  
  uVar1 = param_1;
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    do {
      if (*(char *)(in_ECX + 0x20) != '\0') {
        Sim_RunGuardedUpdate(&param_1,*(undefined4 *)(*(int *)(in_ECX + 0x2c) + iVar2 * 4));
      }
      hk_00ac18d0(local_8,0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x24));
  }
  hk_00618a80(uVar1,param_2);
  return;
}



// 00613a40  Havok::SkeletonGlue::vf16

void Havok::SkeletonGlue::vf16(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = **(int **)(in_ECX + 0x2c);
  local_30 = *(undefined4 *)(iVar1 + 0x180);
  local_2c = *(undefined4 *)(iVar1 + 0x184);
  local_28 = *(undefined4 *)(iVar1 + 0x188);
  local_24 = *(undefined4 *)(iVar1 + 0x18c);
  local_20 = *(undefined4 *)(iVar1 + 400);
  local_1c = *(undefined4 *)(iVar1 + 0x194);
  local_18 = *(undefined4 *)(iVar1 + 0x198);
  local_14 = *(undefined4 *)(iVar1 + 0x19c);
  Vec3_Copy(param_1,&local_30);
  Vec3_Copy(param_2,&local_20);
  return;
}



// 00613af0  Havok::SkeletonGlue::vf29

undefined4 Havok::SkeletonGlue::vf29(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x34) + param_1 * 4);
}



// 00613b00  Havok::hk_00613b00

void Havok::hk_00613b00(float *param_1,char param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d8;
  undefined4 local_d4;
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
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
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
  undefined1 local_20 [28];
  
  if ((*(int *)(in_ECX + 0x24) != 0) && (*(char *)(in_ECX + 0x20) != '\0')) {
    Table_LookupByKeyWord3();
    iVar6 = Handle_ResolveObject();
    Mat34_InvertRigid(&local_110,iVar6 + 0x90);
    fVar1 = *param_1;
    fVar2 = param_1[3];
    fVar3 = param_1[6];
    local_d0 = local_110 * fVar1 + local_10c * fVar2 + local_108 * fVar3;
    local_c4 = local_104 * fVar1 + local_100 * fVar2 + local_fc * fVar3;
    local_b8 = local_f8 * fVar1 + local_f4 * fVar2 + local_f0 * fVar3;
    fVar4 = param_1[7];
    fVar5 = param_1[4];
    local_ac = local_ec * fVar1 + local_e8 * fVar2 + local_e4 * fVar3 + param_1[9];
    fVar1 = param_1[1];
    local_cc = local_10c * fVar5 + local_110 * fVar1 + local_108 * fVar4;
    local_c0 = local_100 * fVar5 + local_104 * fVar1 + local_fc * fVar4;
    local_b4 = local_f4 * fVar5 + local_f8 * fVar1 + local_f0 * fVar4;
    fVar2 = param_1[8];
    fVar3 = param_1[5];
    local_a8 = local_e8 * fVar5 + local_ec * fVar1 + local_e4 * fVar4 + param_1[10];
    fVar1 = param_1[2];
    local_c8 = local_10c * fVar3 + local_110 * fVar1 + local_108 * fVar2;
    local_bc = local_100 * fVar3 + local_104 * fVar1 + local_fc * fVar2;
    local_b0 = local_f4 * fVar3 + local_f8 * fVar1 + local_f0 * fVar2;
    local_a4 = local_e8 * fVar3 + local_ec * fVar1 + local_e4 * fVar2 + param_1[0xb];
    local_d8 = 0.0;
    if (param_2 != '\0') {
      local_d8 = 1.0 / param_3;
    }
    iVar8 = 0;
    if (0 < *(int *)(in_ECX + 0x24)) {
      do {
        local_d4 = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + iVar8 * 4);
        pfVar7 = (float *)(*(int *)(*(int *)(in_ECX + 0x34) + iVar8 * 4) * 0x30 +
                          *(int *)(iVar6 + 0x250));
        local_110 = local_c4 * pfVar7[1] + local_d0 * *pfVar7 + local_b8 * pfVar7[2];
        local_104 = local_c4 * pfVar7[4] + local_d0 * pfVar7[3] + pfVar7[5] * local_b8;
        local_f8 = pfVar7[6] * local_d0 + local_c4 * pfVar7[7] + local_b8 * pfVar7[8];
        local_ec = local_c4 * pfVar7[10] + local_d0 * pfVar7[9] + pfVar7[0xb] * local_b8 + local_ac;
        local_10c = local_c0 * pfVar7[1] + local_cc * *pfVar7 + local_b4 * pfVar7[2];
        local_100 = local_c0 * pfVar7[4] + local_cc * pfVar7[3] + pfVar7[5] * local_b4;
        local_f4 = pfVar7[6] * local_cc + local_c0 * pfVar7[7] + local_b4 * pfVar7[8];
        local_e8 = local_c0 * pfVar7[10] + local_cc * pfVar7[9] + pfVar7[0xb] * local_b4 + local_a8;
        local_108 = local_bc * pfVar7[1] + local_c8 * *pfVar7 + local_b0 * pfVar7[2];
        local_fc = local_bc * pfVar7[4] + local_c8 * pfVar7[3] + pfVar7[5] * local_b0;
        local_f0 = pfVar7[6] * local_c8 + local_bc * pfVar7[7] + local_b0 * pfVar7[8];
        local_e4 = local_bc * pfVar7[10] + local_c8 * pfVar7[9] + pfVar7[0xb] * local_b0 + local_a4;
        Matrix_CopyTransform(&local_90,&local_110);
        if (param_2 == '\0') {
          hk_00ab35c0(&local_90);
        }
        else {
          local_a0 = local_60;
          local_9c = local_5c;
          local_98 = local_58;
          local_94 = local_54;
          local_50 = local_90;
          local_4c = local_8c;
          local_48 = local_88;
          local_44 = local_84;
          local_40 = local_80;
          local_3c = local_7c;
          local_38 = local_78;
          local_34 = local_74;
          local_30 = local_70;
          local_2c = local_6c;
          local_28 = local_68;
          local_24 = local_64;
          Thunk_MatToQuaternion_00b3d6e0(&local_50);
          hk_00b5e910(&local_a0,local_20,local_d8,local_d4);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(in_ECX + 0x24));
    }
  }
  return;
}



// 006143b0  Havok::hk_006143b0

void Havok::hk_006143b0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar2 != in_ECX[5]) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (in_ECX[4] != 0) {
      iVar3 = in_ECX[5];
      if (iVar1 < in_ECX[5]) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
    }
    in_ECX[4] = iVar4;
    in_ECX[5] = uVar2;
  }
  uVar2 = in_ECX[1];
  iVar1 = *in_ECX;
  if (uVar2 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  iVar4 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
  if (in_ECX[2] == 0) {
    in_ECX[2] = iVar4;
    in_ECX[3] = uVar2;
    *in_ECX = param_1;
    return;
  }
  iVar3 = in_ECX[3];
  if (iVar1 < in_ECX[3]) {
    iVar3 = iVar1;
  }
  while (iVar3 != 0) {
    *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[2] + -4 + iVar3 * 4);
    iVar3 = iVar3 + -1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
}



// 00614510  Class_FreeTwoMembers

/* AI name (med): frees two heap members if set */

void Class_FreeTwoMembers(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00614540  Havok::SkeletonGlue::ctor_dtor

void Havok::SkeletonGlue::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e40803;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  if (0 < (int)in_ECX[9]) {
    iVar2 = 0;
    do {
      Obj_DecrementRefAndRelease(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[9]);
  }
  if (in_ECX[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
  }
  if (in_ECX[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xb],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Dtor_ReleaseOptionalField();
  ExceptionList = local_c;
  return;
}



// 006145e0  Havok::SkeletonGlue::vf17

void Havok::SkeletonGlue::vf17(void)

{
  return;
}



// 006145f0  Havok::SkeletonGlue::vf18

void Havok::SkeletonGlue::vf18(void)

{
  return;
}



// 00614600  Havok::SkeletonGlue::vf19

void Havok::SkeletonGlue::vf19(void)

{
  return;
}



// 00614610  Havok::SkeletonGlue::vf1A

void Havok::SkeletonGlue::vf1A(void)

{
  return;
}



// 00614620  Havok::SkeletonGlue::vf1B

void Havok::SkeletonGlue::vf1B(void)

{
  return;
}



// 00614630  Havok::SkeletonGlue::vf1C

void Havok::SkeletonGlue::vf1C(void)

{
  return;
}



// 00614640  Havok::SkeletonGlue::vf1D

void Havok::SkeletonGlue::vf1D(void)

{
  return;
}



// 00614650  Havok::SkeletonGlue::vf1E

undefined1 Havok::SkeletonGlue::vf1E(void)

{
  return 0;
}



// 00614660  Havok::SkeletonGlue::vf1F

void Havok::SkeletonGlue::vf1F(void)

{
  return;
}



// 00614670  Havok::SkeletonGlue::vf21

void Havok::SkeletonGlue::vf21(void)

{
  return;
}



// 00614680  Havok::SkeletonGlue::vf22

void Havok::SkeletonGlue::vf22(void)

{
  return;
}



// 00614690  Havok::SkeletonGlue::vf23

void Havok::SkeletonGlue::vf23(void)

{
  return;
}



// 006146a0  Havok::SkeletonGlue::vf24

void Havok::SkeletonGlue::vf24(void)

{
  return;
}



// 006146b0  Havok::SkeletonGlue::vf25

void Havok::SkeletonGlue::vf25(void)

{
  return;
}



// 006146c0  Havok::SkeletonGlue::vf20

void Havok::SkeletonGlue::vf20(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 4);
  return;
}



// 006146e0  Havok::SkeletonGlue::vf01

void Havok::SkeletonGlue::vf01(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piStack_11c;
  int local_f8;
  undefined1 *local_f4;
  int iStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [8];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_50;
  undefined1 uStack_30;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4082e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  piStack_11c = DAT_01279f48;
  piStack_11c = (int *)Table_FindIndexBinary(param_2);
  hk_00618a00(param_1);
  if (*(int *)(param_3 + 0xc) < 1) {
    piStack_11c = &local_f8;
    (**(code **)(*param_1 + 0x18))();
    piStack_11c = (int *)0x61475e;
    hk_006143b0();
    if (0 < local_f8) {
      piStack_11c = &iStack_ec;
      (**(code **)(*param_1 + 0x18))();
      iStack_f0 = 0;
      if (0 < local_f8) {
        do {
          iVar1 = iStack_f0 * 4;
          piStack_11c = (int *)(*(int *)(in_ECX + 0x34) + iVar1);
          (**(code **)(*param_1 + 0x18))();
          iStack_f0 = 0;
          iStack_ec = 0;
          (**(code **)(*param_1 + 0x18))(&iStack_f0,8);
          piStack_11c = (int *)0x1;
          local_f4 = (undefined1 *)Connect::ParamErrorBase::ctor_dtor(auStack_e8);
          Config_InitDefaults();
          uStack_50 = 0x3f800000;
          uStack_30 = 6;
          uStack_e0 = iStack_ec;
          uStack_dc = local_f4;
          piStack_11c = (int *)0x614812;
          TlsGetValue(DAT_0195b754);
          piStack_11c = (int *)0x200;
          local_f4 = (undefined1 *)Alloc_FreeSized();
          *(undefined2 *)((int)local_f4 + 4) = 0x200;
          uStack_14 = 0;
          piStack_11c = (int *)0x614841;
          uVar2 = hkRigidBody::ctor_dtor();
          *(undefined4 *)(iVar1 + *(int *)(in_ECX + 0x2c)) = uVar2;
          piStack_11c = *(int **)(iVar1 + *(int *)(in_ECX + 0x34));
          local_f4 = (undefined1 *)&piStack_11c;
          uStack_14 = 0xffffffff;
          Vec_AddUnique(2);
          iStack_f0 = iStack_f0 + 1;
        } while (iStack_f0 < local_f8);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 006148b0  Havok::SkeletonGlue::vf11

void Havok::SkeletonGlue::vf11(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x60) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x60)) {
    iVar2 = 0;
  }
  hk_00613b00(iVar2 + 0xc0,1,param_2);
  return;
}



// 00614910  Havok::SkeletonGlue::vf15

void Havok::SkeletonGlue::vf15(undefined4 param_1)

{
  hk_00613b00(param_1,0,0);
  return;
}



// 00614950  Havok::SkeletonGlue::ctor_dtor

void Havok::SkeletonGlue::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  hk_006189d0(param_1);
  *in_ECX = vftable;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *(undefined1 *)(in_ECX + 8) = 1;
  return;
}



// 00614990  Havok::SkeletonGlue::vf00

void Havok::SkeletonGlue::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00614a10  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e40874;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f4ebc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Havok::SkeletonGlue");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279fb4,9,0x20,1,&DAT_00f30890);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006149c0;
  DAT_01279f48 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00614b90  Havok::RigidBodyGlue::vf23

void Havok::RigidBodyGlue::vf23(void)

{
  return;
}



// 00614ba0  Havok::RigidBodyGlue::vf25

void Havok::RigidBodyGlue::vf25(void)

{
  return;
}



// 00614bb0  Havok::RigidBodyGlue::vf27

void Havok::RigidBodyGlue::vf27(void)

{
  return;
}



// 00614bc0  Havok::RigidBodyGlue::vf28

void Havok::RigidBodyGlue::vf28(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
  return;
}



// 00614ed0  hkCollisionListener::vf03

void hkCollisionListener::vf03(void)

{
  return;
}



// 00614ef0  hkCollisionListener::vf04

void hkCollisionListener::vf04(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00614f50  hkEntityActivationListener::vf00

void hkEntityActivationListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00614f80  Wrap_CallVirt44AfterInit

/* AI guess (low): Wrap_CallVirt44AfterInit - init helper then virtual call
   AI name (med): Init helper then virtual call */

void Wrap_CallVirt44AfterInit(void)

{
  int in_ECX;
  
  Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00614f98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x44))();
  return;
}



// 00614fa0  Wrap_FlushVtbl48

/* AI guess (low): Wrap_Flush_Vtbl48 - flush helper then virtual call slot 0x48
   AI name (med): Flush helper then virtual call slot 0x48 */

void Wrap_FlushVtbl48(void)

{
  int in_ECX;
  
  Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00614fb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x48))();
  return;
}



// 00614fc0  Class_ForwardVCall4c

/* AI guess (low): Class_ForwardVCall4c - calls unnamed then virtual slot 0x4c
   AI name (med): Calls helper then virtual slot 0x4c */

void Class_ForwardVCall4c(void)

{
  int in_ECX;
  
  Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00614fd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x4c))();
  return;
}



// 00614fe0  Obj_UpdateViaHelper

/* AI guess (low): Unk_Calls_ac27d0_00614fe0 - Calls helper for object update
   AI guess (low): Obj_UpdateViaHelper - Calls helper for object update, no strings
   AI name (med): Registers object in idle list then virtual update */

void Obj_UpdateViaHelper(void)

{
  int in_ECX;
  
  Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00614ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x3c))();
  return;
}



// 00615000  Wrap_ForwardVcall_00615000

/* AI guess (low): Wrap_ForwardVcall_00615000 - calls helper then virtual slot on member
   AI name (med): Calls helper then virtual slot on member */

void Wrap_ForwardVcall_00615000(void)

{
  int in_ECX;
  
  Obj_RegisterInListIfIdle();
                    /* WARNING: Could not recover jumptable at 0x00615018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x40))();
  return;
}



// 00615100  Havok::RigidBodyGlue::vf0E

void Havok::RigidBodyGlue::vf0E(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  hk_006186f0(param_1,param_2);
  if (((param_1 != 0) && (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) &&
     (*(char *)(in_ECX + 0x1f) != '\0')) {
    Physics_UpdateEntityFilter((int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10,0,1);
  }
  return;
}



// 00615150  Havok::RigidBodyGlue::vf0F

void Havok::RigidBodyGlue::vf0F(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  hk_00618710(param_1,param_2);
  if (((param_1 != 0) && (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) &&
     (*(char *)(in_ECX + 0x1f) != '\0')) {
    Physics_UpdateEntityFilter((int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10,0,1);
  }
  return;
}



// 006151a0  Havok::RigidBodyGlue::vf10

void Havok::RigidBodyGlue::vf10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  hk_00618730(param_1,param_2,param_3);
  if (((param_1 != 0) && (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) &&
     (*(char *)(in_ECX + 0x1f) != '\0')) {
    Physics_UpdateEntityFilter((int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10,0,1);
  }
  return;
}



// 006151f0  Havok::RigidBodyGlue::vf14

void Havok::RigidBodyGlue::vf14(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  hk_00618a80(param_1,param_2);
  uVar1 = *(undefined4 *)(in_ECX + 0x18);
  if (*(char *)(in_ECX + 0x1e) != '\0') {
    List_RemoveEntry(DAT_01279f4c);
    hk_00ac22b0(DAT_01279f50);
  }
  Sim_RunGuardedUpdate(&param_2,uVar1);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  return;
}



// 00615250  Havok::RigidBodyGlue::vf16

void Havok::RigidBodyGlue::vf16(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  local_30 = *(undefined4 *)(iVar1 + 0x180);
  local_2c = *(undefined4 *)(iVar1 + 0x184);
  local_28 = *(undefined4 *)(iVar1 + 0x188);
  local_24 = *(undefined4 *)(iVar1 + 0x18c);
  local_20 = *(undefined4 *)(iVar1 + 400);
  local_1c = *(undefined4 *)(iVar1 + 0x194);
  local_18 = *(undefined4 *)(iVar1 + 0x198);
  local_14 = *(undefined4 *)(iVar1 + 0x19c);
  Vec3_Copy(param_1,&local_30);
  Vec3_Copy(param_2,&local_20);
  return;
}



// 006152f0  Havok::RigidBodyGlue::vf17

void Havok::RigidBodyGlue::vf17(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_30 [12];
  undefined1 auStack_24 [4];
  undefined1 local_20 [28];
  
  iVar1 = *(int *)(in_ECX + 0x18);
  Struct_CopyWithZeroTail(local_30,param_1);
  Struct_CopyWithZeroTail(local_20,param_2);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar1 + 0xa0) + 0x3c))(local_30);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar1 + 0xa0) + 0x40))(auStack_24);
  Obj_RegisterInListIfIdle();
  return;
}



// 00615360  Havok::RigidBodyGlue::vf18

void Havok::RigidBodyGlue::vf18(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  Struct_CopyWithZeroTail(&local_20,param_1);
  local_30 = *(float *)(iVar1 + 0x180) * local_20;
  local_2c = local_1c * *(float *)(iVar1 + 0x184);
  local_28 = local_18 * *(float *)(iVar1 + 0x188);
  local_24 = local_14 * *(float *)(iVar1 + 0x18c);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar1 + 0xa0) + 0x3c))(&local_30);
  Obj_RegisterInListIfIdle();
  return;
}



// 00615450  Havok::RigidBodyGlue::vf19

void Havok::RigidBodyGlue::vf19(float *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_ECX;
  float unaff_ESI;
  float fStack_3c;
  float local_38 [3];
  undefined1 local_2c [4];
  undefined1 auStack_28 [36];
  
  (**(code **)(*in_ECX + 0x58))(local_38,local_2c);
  fVar2 = (float)*(double *)(DAT_0126deec + 0x40) * 30.0;
  fVar3 = *param_1 * fVar2 + unaff_ESI;
  fVar4 = param_1[1] * fVar2 + fStack_3c;
  local_38[0] = param_1[2] * fVar2 + local_38[0];
  fVar2 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + local_38[0] * local_38[0]);
  if (param_2 < fVar2) {
    local_38[0] = local_38[0] * (param_2 / fVar2);
  }
  iVar1 = in_ECX[6];
  Struct_CopyWithZeroTail(auStack_28,local_38 + -2);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar1 + 0xa0) + 0x3c))(auStack_28);
  Obj_RegisterInListIfIdle();
  return;
}



// 006155f0  Havok::RigidBodyGlue::vf1A

void Havok::RigidBodyGlue::vf1A(float *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_ECX;
  float unaff_ESI;
  float fStack_3c;
  float local_38 [3];
  undefined1 local_2c [4];
  undefined1 auStack_28 [36];
  
  (**(code **)(*in_ECX + 0x58))(local_2c,local_38);
  fVar2 = (float)*(double *)(DAT_0126deec + 0x40) * 30.0;
  fVar3 = *param_1 * fVar2 + unaff_ESI;
  fVar4 = param_1[1] * fVar2 + fStack_3c;
  local_38[0] = param_1[2] * fVar2 + local_38[0];
  fVar2 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + local_38[0] * local_38[0]);
  if (param_2 < fVar2) {
    local_38[0] = local_38[0] * (param_2 / fVar2);
  }
  iVar1 = in_ECX[6];
  Struct_CopyWithZeroTail(auStack_28,local_38 + -2);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar1 + 0xa0) + 0x40))(auStack_28);
  Obj_RegisterInListIfIdle();
  return;
}



// 00615790  Havok::RigidBodyGlue::vf24

void Havok::RigidBodyGlue::vf24(short *param_1)

{
  uint uVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  if (*param_1 != -1) {
    uVar1 = in_ECX[10];
    iVar3 = 0;
    if (uVar1 != 0) {
      iVar2 = 0;
      while (((uVar1 & 1) == 0 || (*param_1 != *(short *)(iVar2 + in_ECX[0xb])))) {
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x34;
        uVar1 = uVar1 >> 1;
        if (uVar1 == 0) {
          return;
        }
      }
      (**(code **)(*in_ECX + 0x98))(iVar3);
    }
  }
  return;
}



// 006157e0  Havok::RigidBodyGlue::vf21

void Havok::RigidBodyGlue::vf21(char param_1)

{
  int in_ECX;
  
  if (*(short *)(*(int *)(in_ECX + 0x18) + 0x2a) != 1) {
    if (param_1 != '\0') {
      Cmd_SendFlagsOrUpdateMotion(6,1,0);
      *(undefined1 *)(in_ECX + 0x20) = 1;
      return;
    }
    Cmd_SendFlagsOrUpdateMotion(1,1,0);
  }
  *(undefined1 *)(in_ECX + 0x20) = 1;
  return;
}



// 00615820  Havok::RigidBodyGlue::vf1F

void Havok::RigidBodyGlue::vf1F(void)

{
  int in_ECX;
  
  Cmd_SendFlagsOrUpdateMotion(7,1,0);
  *(undefined1 *)(in_ECX + 0x20) = 1;
  return;
}



// 00615840  Havok::RigidBodyGlue::vf1E

uint Havok::RigidBodyGlue::vf1E(void)

{
  uint in_EAX;
  int in_ECX;
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0x28);
  if (uVar2 != 0) {
    iVar1 = 0;
    do {
      if ((((uVar2 & 1) != 0) &&
          (in_EAX = *(int *)(in_ECX + 0x2c) + iVar1,
          0.7 < *(float *)(*(int *)(in_ECX + 0x2c) + 0x1c + iVar1))) &&
         (*(char *)(in_EAX + 0x31) == '\0')) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar1 = iVar1 + 0x34;
      uVar2 = uVar2 >> 1;
    } while (uVar2 != 0);
  }
  return in_EAX & 0xffffff00;
}



// 006158b0  Class_FreeMemberIfSet

/* AI guess (low): Class_FreeMemberIfSet - Frees member via FUN_00466680
   AI name (med): Frees member via allocator helper if set */

void Class_FreeMemberIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00615950  Struct_CopyRecord26Byte

/* AI name (med): copies 26-byte record field by field */

void Struct_CopyRecord26Byte(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 2) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 6) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0xe) = *(undefined4 *)(param_1 + 0xe);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x12) = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x16) = *(undefined4 *)(param_1 + 0x16);
  *(undefined1 *)(in_ECX + 0x18) = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)((int)in_ECX + 0x31) = *(undefined1 *)((int)param_1 + 0x31);
  *(undefined1 *)(in_ECX + 0x19) = *(undefined1 *)(param_1 + 0x19);
  return;
}



// 00615aa0  Havok::CollisionListener::vf04

void Havok::CollisionListener::vf04(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkCollisionListener::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00615ad0  Havok::ActivationListener::vf00

void Havok::ActivationListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkEntityActivationListener::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00615b00  Havok::RigidBodyGlue::ctor_dtor

void Havok::RigidBodyGlue::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xb],DAT_011e86d8);
  }
  Dtor_ReleaseOptionalField();
  return;
}



// 00615b30  Havok::RigidBodyGlue::vf11

void Havok::RigidBodyGlue::vf11(int param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  fVar3 = *(float *)(in_ECX + 0x24) - param_2;
  *(float *)(in_ECX + 0x24) = fVar3;
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  *(float *)(in_ECX + 0x24) = fVar3;
  uVar1 = *(uint *)(param_1 + 0x60) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x60)) {
    iVar2 = 0;
  }
  Matrix3x3_ToQuaternion(iVar2 + 0xc0);
  local_4c = *(undefined4 *)(iVar2 + 0xe4);
  local_48 = *(undefined4 *)(iVar2 + 0xe8);
  local_44 = *(undefined4 *)(iVar2 + 0xec);
  Struct_CopyWithZeroTail(local_20,&local_4c);
  Vec4_Copy(local_30,local_40);
  hk_00b5e910(local_20,local_30,1.0 / param_2,*(undefined4 *)(in_ECX + 0x18));
  Obj_RegisterInListIfIdle();
  return;
}



// 00615c40  Havok::RigidBodyGlue::vf12

void Havok::RigidBodyGlue::vf12(int *param_1)

{
  byte bVar1;
  float fVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined1 local_50 [76];
  
  Thunk_AnimSlerpTransformPose
            (*(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10),local_50);
  hk_00609ef0(&local_80,local_50);
  fVar2 = 1.0 / SQRT(local_7c * local_7c + local_80 * local_80 + local_78 * local_78);
  local_80 = local_80 * fVar2;
  local_7c = fVar2 * local_7c;
  local_78 = local_78 * fVar2;
  fVar2 = 1.0 / SQRT(local_74 * local_74 + local_70 * local_70 + local_6c * local_6c);
  local_74 = local_74 * fVar2;
  bVar1 = *(byte *)((int)param_1 + 0x2b);
  local_70 = local_70 * fVar2;
  local_6c = local_6c * fVar2;
  local_68 = local_6c * local_7c - local_70 * local_78;
  local_64 = local_74 * local_78 - local_6c * local_80;
  local_60 = local_70 * local_80 - local_74 * local_7c;
  (**(code **)(*param_1 + 0x90))(&local_80);
  if ((bVar1 & 7) == 0) {
    param_1[10] = param_1[10] & 0xf9ffffffU | 0x1000000;
    (**(code **)(*DAT_01279074 + 0x58))(param_1);
  }
  if (in_ECX[10] != 0) {
    (**(code **)(*param_1 + 0x130))(in_ECX[10],in_ECX + 0xb);
    uVar3 = in_ECX[10];
    iVar5 = 0;
    if (uVar3 != 0) {
      iVar4 = 0;
      do {
        if ((uVar3 & 1) != 0) {
          *(undefined1 *)(iVar4 + 0x30 + in_ECX[0xb]) = 0;
        }
        if ((*(char *)(iVar4 + 0x32 + in_ECX[0xb]) != '\0') && ((uVar3 & 1) != 0)) {
          (**(code **)(*in_ECX + 0x98))(iVar5);
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x34;
        uVar3 = uVar3 >> 1;
      } while (uVar3 != 0);
    }
  }
  return;
}



// 00615ee0  Havok::RigidBodyGlue::vf13

void Havok::RigidBodyGlue::vf13(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [28];
  
  if (*(char *)(in_ECX + 0x20) != '\0') {
    *(undefined1 *)(in_ECX + 0x1c) = 0;
  }
  hk_00619b90(param_1,param_2);
  iVar1 = (&DAT_011e8cf0)[(param_2[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_2[0x18] & 0xffffU) * 2] != param_2[0x18]) {
    iVar1 = 0;
  }
  local_6c = *(undefined4 *)(iVar1 + 0xb4);
  local_68 = *(undefined4 *)(iVar1 + 0xb8);
  local_64 = *(undefined4 *)(iVar1 + 0xbc);
  Struct_CopyWithZeroTail(local_50,&local_6c);
  Matrix3x3_ToQuaternion(iVar1 + 0x90);
  Vec4_Copy(local_40,local_60);
  iVar1 = *(int *)(in_ECX + 0x18);
  hk_00ab3530(local_50);
  hk_00ab3560(local_40);
  uVar2 = (**(code **)(*param_2 + 0x108))();
  Struct_CopyWithZeroTail(auStack_30,uVar2);
  uVar2 = (**(code **)(*param_2 + 0x10c))();
  Struct_CopyWithZeroTail(auStack_20,uVar2);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar1 + 0xa0) + 0x3c))(auStack_30);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar1 + 0xa0) + 0x40))(auStack_24);
  Sim_StepBodyGuarded(iVar1,1);
  if (*(char *)(in_ECX + 0x1e) != '\0') {
    PtrList_InsertIntoFreeSlot(DAT_01279f4c);
    *(undefined2 *)(iVar1 + 0x6a) = 0;
    hk_00ac26f0(DAT_01279f50);
  }
  return;
}



// 00616060  Havok::RigidBodyGlue::vf15

void Havok::RigidBodyGlue::vf15
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int in_ECX;
  undefined1 local_70 [12];
  undefined1 auStack_64 [4];
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  if (param_4 == '\0') {
    Matrix_CopyTransform(local_50,param_1);
    iVar1 = *(int *)(in_ECX + 0x18);
    hk_00ab35c0(local_50);
    Struct_CopyWithZeroTail(local_70,param_2);
    Struct_CopyWithZeroTail(local_60,param_3);
    Obj_RegisterInListIfIdle();
    (**(code **)(*(int *)(iVar1 + 0xa0) + 0x3c))(local_70);
    Obj_RegisterInListIfIdle();
    (**(code **)(*(int *)(iVar1 + 0xa0) + 0x40))(auStack_64);
    Obj_RegisterInListIfIdle();
  }
  return;
}



// 00616100  Havok::RigidBodyGlue::vf1B

void Havok::RigidBodyGlue::vf1B(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  iVar3 = 0;
  if (0 < *(int *)(iVar1 + 0x50)) {
    piVar4 = *(int **)(iVar1 + 0x4c);
    while (*piVar4 != 0) {
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
      if (*(int *)(iVar1 + 0x50) <= iVar3) {
        return;
      }
    }
    Struct_CopyWithZeroTail(&local_20,param_1);
    fVar2 = (float)*(double *)(DAT_0126deec + 0x40) * 30.0;
    local_20 = local_20 * fVar2;
    local_1c = fVar2 * local_1c;
    local_18 = local_18 * fVar2;
    local_14 = local_14 * fVar2;
    Obj_RegisterInListIfIdle();
    (**(code **)(*(int *)(iVar1 + 0xa0) + 0x44))(&local_20);
    Obj_RegisterInListIfIdle();
  }
  return;
}



// 00616200  Havok::RigidBodyGlue::vf1D

void Havok::RigidBodyGlue::vf1D(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  iVar1 = *(int *)(in_ECX + 0x18);
  iVar3 = 0;
  if (0 < *(int *)(iVar1 + 0x50)) {
    piVar4 = *(int **)(iVar1 + 0x4c);
    while (*piVar4 != 0) {
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
      if (*(int *)(iVar1 + 0x50) <= iVar3) {
        return;
      }
    }
    Struct_CopyWithZeroTail(&local_30,param_1);
    Struct_CopyWithZeroTail(local_20,&param_2);
    fVar2 = (float)*(double *)(DAT_0126deec + 0x40) * 30.0;
    local_30 = local_30 * fVar2;
    local_2c = fVar2 * local_2c;
    local_28 = local_28 * fVar2;
    local_24 = local_24 * fVar2;
    Obj_RegisterInListIfIdle();
    (**(code **)(*(int *)(iVar1 + 0xa0) + 0x48))(&local_30,local_20);
    Obj_RegisterInListIfIdle();
  }
  return;
}



// 00616310  Havok::RigidBodyGlue::vf1C

void Havok::RigidBodyGlue::vf1C(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  iVar3 = 0;
  if (0 < *(int *)(iVar1 + 0x50)) {
    piVar4 = *(int **)(iVar1 + 0x4c);
    while (*piVar4 != 0) {
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
      if (*(int *)(iVar1 + 0x50) <= iVar3) {
        return;
      }
    }
    Struct_CopyWithZeroTail(&local_20,param_1);
    fVar2 = (float)*(double *)(DAT_0126deec + 0x40) * 30.0;
    local_20 = local_20 * fVar2;
    local_1c = fVar2 * local_1c;
    local_18 = local_18 * fVar2;
    local_14 = local_14 * fVar2;
    Obj_RegisterInListIfIdle();
    (**(code **)(*(int *)(iVar1 + 0xa0) + 0x4c))(&local_20);
    Obj_RegisterInListIfIdle();
  }
  return;
}



// 00616410  Havok::RigidBodyGlue::vf22

void Havok::RigidBodyGlue::vf22(int *param_1)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int in_ECX;
  uint uVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  bool local_ae;
  int local_a8;
  undefined4 local_a0;
  uint local_94;
  undefined4 local_8c;
  uint local_88;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  uint local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18 [5];
  
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  local_ae = *(float *)(in_ECX + 0x3c) + *(float *)(in_ECX + 0x40) <= (float)dVar1 &&
             *(float *)(in_ECX + 0x34) <= ABS((float)param_1[7]);
  iVar3 = *(int *)(in_ECX + 0x30);
  iVar13 = 0;
  uVar8 = 1;
  local_94 = 1;
  local_a8 = 0;
  if (0 < iVar3) {
    do {
      if ((uVar8 & *(uint *)(in_ECX + 0x28)) == 0) break;
      iVar13 = iVar13 + 1;
      uVar8 = uVar8 * 2;
    } while (iVar13 < iVar3);
    local_a8 = iVar13;
    local_94 = uVar8;
  }
  if (local_a8 == iVar3) goto LAB_006169fd;
  iVar3 = *(int *)(in_ECX + 0x18);
  iVar13 = param_1[3];
  puVar11 = (undefined4 *)*param_1;
  puVar9 = puVar11;
  for (puVar7 = (undefined4 *)puVar11[3]; puVar7 != (undefined4 *)0x0;
      puVar7 = (undefined4 *)puVar7[3]) {
    puVar9 = puVar7;
  }
  if ((int)*(char *)(puVar9 + 4) + (int)puVar9 == iVar3) {
    puVar9 = (undefined4 *)param_1[1];
    for (puVar7 = (undefined4 *)((undefined4 *)param_1[1])[3]; puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[3]) {
      puVar9 = puVar7;
    }
    uVar15 = *puVar11;
    local_8c = puVar11[1];
    local_a0 = *puVar9;
    puVar11 = (undefined4 *)param_1[1];
  }
  else {
    puVar9 = puVar11;
    for (puVar7 = (undefined4 *)puVar11[3]; puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[3]) {
      puVar9 = puVar7;
    }
    uVar15 = *(undefined4 *)param_1[1];
    local_8c = ((undefined4 *)param_1[1])[1];
    local_a0 = *puVar9;
  }
  cVar2 = *(char *)(puVar9 + 4);
  uVar4 = puVar11[1];
  uVar8 = puVar9[7];
  iVar5 = *(int *)((int)puVar9 + cVar2 + 0x50);
  iVar10 = 0;
  if (0 < iVar5) {
    piVar14 = *(int **)((int)puVar9 + cVar2 + 0x4c);
    do {
      if (*piVar14 == 0) {
        Table_FindPairByKey(local_18,0);
        uVar12 = *(uint *)(local_18[0] + 0x14) & 0xffff;
        local_88 = (&DAT_011e8cf0)[uVar12 * 2];
        if ((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(local_18[0] + 0x14)) {
          local_88 = 0;
        }
        uVar12 = *(uint *)(in_ECX + 0x14) & 0xffff;
        local_58 = (&DAT_011e8cf0)[uVar12 * 2];
        local_54 = (&DAT_011e8cf4)[uVar12 * 2];
        if ((local_54 == *(int *)(in_ECX + 0x14)) && (local_88 < local_58)) {
          local_ae = false;
          goto LAB_00616643;
        }
        break;
      }
      iVar10 = iVar10 + 1;
      piVar14 = piVar14 + 4;
    } while (iVar10 < iVar5);
  }
  if (local_ae) {
    *(float *)(in_ECX + 0x40) = (float)dVar1;
  }
LAB_00616643:
  local_a8 = local_a8 * 0x34;
  if (param_1[2] == 1) {
    *(undefined1 *)(local_a8 + 0x32 + *(int *)(in_ECX + 0x2c)) = 0;
    *(short *)(local_a8 + *(int *)(in_ECX + 0x2c)) = (short)param_1[0xc];
    *(int *)(local_a8 + 4 + *(int *)(in_ECX + 0x2c)) = param_1[7];
    fVar17 = 0.0;
    *(float *)(local_a8 + 8 + *(int *)(in_ECX + 0x2c)) =
         (float)param_1[7] / *(float *)(in_ECX + 0x38);
    fVar16 = *(float *)(local_a8 + 8 + *(int *)(in_ECX + 0x2c));
    if (0.0 <= fVar16) {
      fVar17 = 1.0;
      if (fVar16 <= 1.0) goto LAB_006166b7;
    }
    fVar16 = fVar17;
LAB_006166b7:
    *(float *)(local_a8 + 8 + *(int *)(in_ECX + 0x2c)) = fVar16;
    iVar5 = *(int *)(in_ECX + 0x2c);
    puVar11 = (undefined4 *)Wrap_CallWithValue(local_20,uVar15,local_8c);
    *(undefined4 *)(iVar5 + local_a8 + 0xc) = *puVar11;
    iVar5 = *(int *)(in_ECX + 0x2c);
    puVar11 = (undefined4 *)Wrap_CallWithValue(local_28,local_a0,uVar4);
    *(undefined4 *)(iVar5 + local_a8 + 0x10) = *puVar11;
    *(uint *)(local_a8 + 0x14 + *(int *)(in_ECX + 0x2c)) = uVar8 & 0x1f;
    *(bool *)(local_a8 + 0x30 + *(int *)(in_ECX + 0x2c)) = local_ae;
    iVar5 = *(int *)((int)puVar9 + cVar2 + 0x50);
    iVar10 = 0;
    if (0 < iVar5) {
      piVar14 = *(int **)((int)puVar9 + cVar2 + 0x4c);
      do {
        if (*piVar14 == 5) {
          uVar6 = 1;
          goto LAB_00616747;
        }
        iVar10 = iVar10 + 1;
        piVar14 = piVar14 + 4;
      } while (iVar10 < iVar5);
    }
    uVar6 = 0;
LAB_00616747:
    *(undefined1 *)(local_a8 + 0x31 + *(int *)(in_ECX + 0x2c)) = uVar6;
    puVar11 = (undefined4 *)param_1[4];
    local_70 = (float)puVar11[4];
    local_6c = (float)puVar11[5];
    local_68 = (float)puVar11[6];
    local_40 = *puVar11;
    local_3c = puVar11[1];
    local_38 = puVar11[2];
    local_34 = puVar11[3];
    local_64 = 0;
    if (iVar13 != iVar3) {
      local_70 = -0.0 - local_70;
      local_6c = -0.0 - local_6c;
      local_68 = -0.0 - local_68;
    }
    Vec3_Copy(local_a8 + 0x18 + *(int *)(in_ECX + 0x2c),&local_70);
    Vec3_Copy(local_a8 + 0x24 + *(int *)(in_ECX + 0x2c),&local_40);
    *(undefined2 *)(param_1[3] + 0x6a) = 0;
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | local_94;
    return;
  }
  *(undefined1 *)(local_a8 + 0x32 + *(int *)(in_ECX + 0x2c)) = 1;
  *(int *)(local_a8 + 4 + *(int *)(in_ECX + 0x2c)) = param_1[7];
  fVar17 = 0.0;
  *(float *)(local_a8 + 8 + *(int *)(in_ECX + 0x2c)) = (float)param_1[7] / *(float *)(in_ECX + 0x38)
  ;
  fVar16 = *(float *)(local_a8 + 8 + *(int *)(in_ECX + 0x2c));
  if (fVar16 < 0.0) {
LAB_00616897:
    fVar16 = fVar17;
  }
  else {
    fVar17 = 1.0;
    if (1.0 < fVar16) goto LAB_00616897;
  }
  *(float *)(local_a8 + 8 + *(int *)(in_ECX + 0x2c)) = fVar16;
  iVar5 = *(int *)(in_ECX + 0x2c);
  puVar11 = (undefined4 *)Wrap_CallWithValue(local_24,uVar15,local_8c);
  *(undefined4 *)(iVar5 + local_a8 + 0xc) = *puVar11;
  iVar5 = *(int *)(in_ECX + 0x2c);
  puVar11 = (undefined4 *)Wrap_CallWithValue(local_1c,local_a0,uVar4);
  *(undefined4 *)(iVar5 + local_a8 + 0x10) = *puVar11;
  *(uint *)(local_a8 + 0x14 + *(int *)(in_ECX + 0x2c)) = uVar8 & 0x1f;
  *(bool *)(local_a8 + 0x30 + *(int *)(in_ECX + 0x2c)) = local_ae;
  iVar5 = *(int *)((int)puVar9 + cVar2 + 0x50);
  iVar10 = 0;
  if (0 < iVar5) {
    piVar14 = *(int **)((int)puVar9 + cVar2 + 0x4c);
    do {
      if (*piVar14 == 5) {
        uVar6 = 1;
        goto LAB_0061692a;
      }
      iVar10 = iVar10 + 1;
      piVar14 = piVar14 + 4;
    } while (iVar10 < iVar5);
  }
  uVar6 = 0;
LAB_0061692a:
  *(undefined1 *)(local_a8 + 0x31 + *(int *)(in_ECX + 0x2c)) = uVar6;
  puVar11 = (undefined4 *)param_1[4];
  local_80 = (float)puVar11[4];
  local_7c = (float)puVar11[5];
  local_78 = (float)puVar11[6];
  local_50 = *puVar11;
  local_4c = puVar11[1];
  local_48 = puVar11[2];
  local_44 = puVar11[3];
  local_74 = 0;
  if (iVar13 != iVar3) {
    local_80 = -0.0 - local_80;
    local_7c = -0.0 - local_7c;
    local_78 = -0.0 - local_78;
  }
  Vec3_Copy(local_a8 + 0x18 + *(int *)(in_ECX + 0x2c),&local_80);
  Vec3_Copy(local_a8 + 0x24 + *(int *)(in_ECX + 0x2c),&local_50);
  *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | local_94;
LAB_006169fd:
  return;
}



// 00616a10  Havok::RigidBodyGlue::vf26

void Havok::RigidBodyGlue::vf26(int param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined1 local_68 [12];
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_28;
  float local_24;
  float local_20;
  
  iVar2 = param_1 * 0x34;
  *(undefined2 *)(iVar2 + *(int *)(in_ECX + 0x2c)) = 0xffff;
  *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) & ~(1 << ((byte)param_1 & 0x1f));
  if ((*(char *)(in_ECX + 0x44) != '\0') &&
     ((0.7 < *(float *)(iVar2 + 0x1c + *(int *)(in_ECX + 0x2c)) ||
      (*(char *)(iVar2 + *(int *)(in_ECX + 0x2c) + 0x31) != '\0')))) {
    iVar2 = *(int *)(in_ECX + 0x18);
    local_50 = *(float *)(iVar2 + 0x180);
    local_4c = *(float *)(iVar2 + 0x184);
    local_48 = *(float *)(iVar2 + 0x188);
    local_44 = *(undefined4 *)(iVar2 + 0x18c);
    fVar1 = local_50 * local_50 + local_4c * local_4c + local_48 * local_48;
    if (0.0 < fVar1) {
      fVar1 = SQRT(fVar1) * *(float *)(in_ECX + 0x48);
      Vec3_Copy(local_68,&local_50);
      Vec3_ToYawPitch(local_68);
      local_80 = 0.0;
      local_7c = 0x3f800000;
      local_78 = 0;
      Vec3_ToYawPitch(&local_80);
      local_80 = (1.0 - *(float *)(in_ECX + 0x4c)) * local_74 + *(float *)(in_ECX + 0x4c) * local_5c
      ;
      local_28 = 0.0;
      local_24 = 0.0;
      local_20 = 1.0;
      local_7c = local_70;
      local_78 = 0;
      Mat3_SetFromEulerAngles(&local_80);
      local_50 = local_28 * fVar1;
      local_4c = local_24 * fVar1;
      local_48 = local_20 * fVar1;
      local_44 = 0;
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x3c))(&local_50);
    }
  }
  return;
}



// 00616c50  Havok::RigidBodyGlue::vf29

bool Havok::RigidBodyGlue::vf29(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = *(char *)(*(int *)(in_ECX + 0x18) + 0xa8);
  if (cVar1 == '\x06') {
    return true;
  }
  return cVar1 == '\a';
}



// 00616c70  Havok::hk_00616c70

void Havok::hk_00616c70(int *param_1,int param_2)

{
  int *piVar1;
  undefined1 ***pppuVar2;
  undefined1 **ppuStack_160;
  uint uStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  undefined1 **ppuStack_140;
  undefined4 uStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined1 *puStack_130;
  int iStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  undefined1 *puStack_118;
  undefined4 *puStack_114;
  undefined4 local_d0;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 local_40 [8];
  char cStack_38;
  
  puStack_114 = (undefined4 *)0x616c87;
  Config_InitDefaults();
  puStack_114 = &local_d0;
  puStack_118 = (undefined1 *)0x616c96;
  hk_00ab3270();
  puStack_114 = (undefined4 *)0x4;
  puStack_118 = local_40;
  uStack_11c = 0x616cac;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  uStack_11c = 4;
  puStack_120 = auStack_44;
  uStack_124 = 0x616cbf;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
  uStack_124 = 4;
  puStack_128 = auStack_48;
  iStack_12c = 0x616cd2;
  (**(code **)(*piVar1 + 0x1c))();
  iStack_12c = (int)cStack_38;
  puStack_130 = (undefined1 *)0x616ce0;
  puStack_120 = (undefined1 *)hk_00609640();
  iStack_12c = 4;
  puStack_130 = auStack_4c;
  uStack_134 = 0x616cfa;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  uStack_134 = 4;
  puStack_138 = auStack_50;
  uStack_13c = 0x616d0d;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
  uStack_13c = 4;
  ppuStack_140 = &puStack_130;
  uStack_144 = 0x616d1d;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_144 = 4;
  puStack_148 = auStack_5c;
  uStack_14c = 0x616d30;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  uStack_14c = 4;
  puStack_150 = auStack_60;
  uStack_154 = 0x616d43;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
  uStack_154 = 4;
  puStack_158 = auStack_64;
  uStack_15c = 0x616d56;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_15c = (uint)*(ushort *)(param_2 + 0x2a);
  ppuStack_160 = (undefined1 **)0x616d60;
  puStack_150 = (undefined1 *)hk_006096a0();
  uStack_15c = 4;
  ppuStack_160 = &puStack_150;
  (**(code **)(*param_1 + 0x1c))();
  puStack_158 = (undefined1 *)(*(uint *)(param_2 + 0x2c) & 0x1f);
  (**(code **)(*param_1 + 0x1c))(&puStack_158,4);
  if (*(int *)(param_2 + 0x10) == 0) {
    pppuVar2 = (undefined1 ***)&DAT_01277b08;
  }
  else {
    piVar1 = (int *)Obj_GetValueAt08(*(int *)(param_2 + 0x10));
    ppuStack_160 = (undefined1 **)*piVar1;
    uStack_15c = piVar1[1];
    pppuVar2 = &ppuStack_160;
  }
  (**(code **)(*param_1 + 0x1c))(pppuVar2,8);
  uStack_154 = local_d0;
  puStack_150 = puStack_cc;
  uStack_14c = uStack_c8;
  puStack_148 = (undefined1 *)uStack_c0;
  uStack_144 = uStack_bc;
  ppuStack_140 = (undefined1 **)uStack_b8;
  uStack_13c = uStack_b0;
  puStack_138 = (undefined1 *)uStack_ac;
  uStack_134 = uStack_a8;
  (**(code **)(*param_1 + 0x1c))(&ppuStack_160,0x30);
  return;
}



// 00616ea0  Havok::hk_00616ea0

void Havok::hk_00616ea0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puStack_198;
  undefined1 **ppuStack_194;
  undefined4 uStack_190;
  undefined1 *puStack_18c;
  undefined4 uStack_188;
  undefined1 *puStack_184;
  undefined4 uStack_180;
  undefined1 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined1 *puStack_16c;
  undefined4 uStack_168;
  undefined1 *puStack_164;
  undefined4 uStack_160;
  undefined1 *puStack_15c;
  undefined4 uStack_158;
  undefined1 *puStack_154;
  undefined4 uStack_150;
  undefined1 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  void *pvStack_84;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4089e;
  local_1c = ExceptionList;
  uStack_144 = DAT_01106d90 ^ (int)register0x00000010 - 0x140U;
  ExceptionList = &local_1c;
  uStack_148 = 0x616ed9;
  Config_InitDefaults();
  uStack_148 = 4;
  puStack_14c = local_50;
  uStack_150 = 0x616eef;
  piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
  uStack_150 = 4;
  puStack_154 = auStack_54;
  uStack_158 = 0x616f02;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
  uStack_158 = 4;
  puStack_15c = auStack_58;
  uStack_160 = 0x616f15;
  (**(code **)(*piVar1 + 0x18))();
  uStack_160 = 4;
  puStack_164 = auStack_5c;
  uStack_168 = 0x616f28;
  piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
  uStack_168 = 4;
  puStack_16c = auStack_60;
  uStack_170 = 0x616f3b;
  (**(code **)(*piVar1 + 0x18))();
  uStack_170 = 4;
  puStack_174 = &uStack_150;
  uStack_178 = 0x616f4b;
  (**(code **)(*param_2 + 0x18))();
  uStack_178 = uStack_158;
  puStack_17c = (undefined1 *)0x616f55;
  auStack_60[0] = hk_006095e0();
  uStack_178 = 4;
  puStack_17c = auStack_6c;
  uStack_180 = 0x616f72;
  piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
  uStack_180 = 4;
  puStack_184 = auStack_70;
  uStack_188 = 0x616f85;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
  uStack_188 = 4;
  puStack_18c = auStack_74;
  uStack_190 = 0x616f98;
  (**(code **)(*piVar1 + 0x18))();
  uStack_190 = 4;
  ppuStack_194 = &puStack_16c;
  puStack_198 = (undefined4 *)0x616fa8;
  (**(code **)(*param_2 + 0x18))();
  puStack_198 = puStack_174;
  hk_00609700();
  puStack_198 = (undefined4 *)0x4;
  (**(code **)(*param_2 + 0x18))(&puStack_17c);
  uStack_190 = 0;
  puStack_18c = (undefined1 *)0x0;
  (**(code **)(*param_2 + 0x18))(&uStack_190,8);
  if ((puStack_198 != DAT_01277b08) || (ppuStack_194 != DAT_01277b0c)) {
    Connect::ParamErrorBase::ctor_dtor(&puStack_198,1,0);
  }
  (**(code **)(*param_2 + 0x18))(&uStack_180,0x30);
  TlsGetValue(DAT_0195b754);
  puStack_14c = (undefined1 *)Alloc_FreeSized(0x200,0x2b);
  *(undefined2 *)((int)puStack_14c + 4) = 0x200;
  hkRigidBody::ctor_dtor(&uStack_148);
  ExceptionList = pvStack_84;
  return;
}



// 00617240  Havok::RigidBodyGlue::ctor_dtor

void Havok::RigidBodyGlue::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e408d3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  hk_006189d0(param_1);
  *in_ECX = vftable;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0x40400000;
  in_ECX[0xe] = 0x42200000;
  in_ECX[0xf] = 0x3dcccccd;
  *(undefined1 *)(in_ECX + 8) = 0;
  in_ECX[10] = 0;
  in_ECX[0x10] = 0;
  local_4 = 1;
  if (in_ECX[0xc] == 8) {
LAB_0061735a:
    in_ECX[9] = 0;
    in_ECX[0x12] = 0x3f800000;
    in_ECX[0x13] = 0;
    *(undefined1 *)(in_ECX + 0x11) = 0;
    ExceptionList = local_c;
    return;
  }
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(0x1a0,&DAT_011e86e0,uVar1);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar2,0x34,8,(_func_void_ptr_void_ptr *)&LAB_006159c0);
  }
  if (in_ECX[0xb] == 0) {
    in_ECX[0xb] = pvVar2;
    in_ECX[0xc] = 8;
    goto LAB_0061735a;
  }
  iVar3 = in_ECX[0xc];
  if (iVar3 < 9) {
    if (iVar3 == 0) goto LAB_0061733d;
  }
  else {
    iVar3 = 8;
  }
  iVar4 = iVar3 * 0x34;
  do {
    iVar4 = iVar4 + -0x34;
    iVar3 = iVar3 + -1;
    Struct_CopyRecord26Byte(in_ECX[0xb] + iVar4);
  } while (iVar3 != 0);
LAB_0061733d:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0xb],DAT_011e86d8);
}



// 00617390  Havok::RigidBodyGlue::vf00

void Havok::RigidBodyGlue::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xb],DAT_011e86d8);
  }
  Dtor_ReleaseOptionalField();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006173d0  Havok::RigidBodyGlue::vf01

void Havok::RigidBodyGlue::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279f54);
  hk_00618a00(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x34,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3c,4);
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,4);
    }
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
    }
    if ((*(float *)(in_ECX + 0x48) != 1.0) || (*(float *)(in_ECX + 0x4c) != 0.0)) {
      *(undefined1 *)(in_ECX + 0x44) = 1;
    }
    uVar1 = hk_00616ea0(0,param_1,param_3);
    *(undefined4 *)(in_ECX + 0x18) = uVar1;
  }
  return;
}



// 006174c0  Havok::RigidBodyGlue::vf02

void Havok::RigidBodyGlue::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  hk_00618a50(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
    hk_00616c70(param_1,*(undefined4 *)(in_ECX + 0x18));
  }
  return;
}



// 00617580  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_30 [2];
  undefined4 *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40914;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f4f00,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = puVar1;
  WString_Assign(L"Havok::RigidBodyGlue");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(local_30,DAT_01279fb4,9,0x19,4,&DAT_00f3096c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_00617550;
  local_4 = 0xffffffff;
  DAT_01279f54 = puVar1;
  if (local_30[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01279f28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f4f00,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = Havok::CollisionListener::vftable;
  DAT_01279f4c = puVar1;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01279f28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f4f00,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = Havok::ActivationListener::vftable;
  DAT_01279f50 = puVar1;
  ExceptionList = local_c;
  return;
}



// 00617760  hkReferencedObject::vf01

void hkReferencedObject::vf01(void)

{
  return;
}



// 006177c0  hkShapeCollectionFilter::vf01

void hkShapeCollectionFilter::vf01(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00617800  hkCollidableCollidableFilter::vf00

void hkCollidableCollidableFilter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00617840  hkRayCollidableFilter::vf00

void hkRayCollidableFilter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00617880  hkRayShapeCollectionFilter::vf01

void hkRayShapeCollectionFilter::vf01(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00617910  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = in_ECX + 5;
  }
  *puVar1 = hkRayCollidableFilter::vftable;
  if (in_ECX == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = in_ECX + 4;
  }
  *puVar1 = hkRayShapeCollectionFilter::vftable;
  if (in_ECX == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = in_ECX + 3;
  }
  *puVar1 = hkShapeCollectionFilter::vftable;
  if (in_ECX == (undefined4 *)0x0) {
    ppuRam00000000 = vftable;
    return;
  }
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  *in_ECX = vftable;
  return;
}



// 00617990  CollisionFilter::vf01

void CollisionFilter::vf01(undefined1 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_3 + 0x1c);
  uVar2 = *(uint *)(param_2 + 0x1c);
  if ((((uVar2 ^ uVar1) & 0xffff0000) != 0) || ((uVar2 & 0xffff0000) == 0)) {
LAB_006179f3:
    *param_1 = (*(uint *)(in_ECX + 0x2c + (uVar2 & 0x1f) * 4) & 1 << ((byte)uVar1 & 0x1f)) != 0;
    return;
  }
  uVar4 = uVar1 >> 10 & 0x1f;
  if ((uVar2 >> 5 & 0x1f) != uVar4) {
    uVar3 = uVar2 >> 10 & 0x1f;
    if ((((uVar1 >> 5 & 0x1f) != uVar3) && (uVar4 != 0)) && (uVar3 != 0)) goto LAB_006179f3;
  }
  *param_1 = 0;
  return;
}



// 00617a20  CollisionFilter::vf00

void CollisionFilter::vf00
               (int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  undefined1 *unaff_retaddr;
  
  uVar2 = (**(code **)(*param_4 + 0x10))(param_5);
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((((uVar1 ^ uVar2) & 0xffff0000) != 0) || ((uVar1 & 0xffff0000) == 0)) {
LAB_00617a8d:
    *unaff_retaddr =
         (*(uint *)(in_ECX + 0x24 + (uVar1 & 0x1f) * 4) & 1 << ((byte)uVar2 & 0x1f)) != 0;
    return;
  }
  uVar4 = uVar2 >> 10 & 0x1f;
  if ((uVar1 >> 5 & 0x1f) != uVar4) {
    uVar3 = uVar1 >> 10 & 0x1f;
    if ((((uVar2 >> 5 & 0x1f) != uVar3) && (uVar4 != 0)) && (uVar3 != 0)) goto LAB_00617a8d;
  }
  *unaff_retaddr = 0;
  return;
}



// 00617ab0  CollisionFilter::vf01

void CollisionFilter::vf01(undefined1 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_3 + 0x1c);
  uVar2 = *(uint *)(param_2 + 0x24);
  if ((((uVar2 ^ uVar1) & 0xffff0000) != 0) || ((uVar2 & 0xffff0000) == 0)) {
LAB_00617b13:
    *param_1 = (*(uint *)(in_ECX + 0x20 + (uVar2 & 0x1f) * 4) & 1 << ((byte)uVar1 & 0x1f)) != 0;
    return;
  }
  uVar4 = uVar1 >> 10 & 0x1f;
  if ((uVar2 >> 5 & 0x1f) != uVar4) {
    uVar3 = uVar2 >> 10 & 0x1f;
    if ((((uVar1 >> 5 & 0x1f) != uVar3) && (uVar4 != 0)) && (uVar3 != 0)) goto LAB_00617b13;
  }
  *param_1 = 0;
  return;
}



// 00617b40  Mem_FreeTaggedBlock

/* AI guess (low): Mem_FreeTaggedBlock - Frees block with tag via TLS allocator, size from header
   AI name (med): Frees tagged block via TLS allocator, size from header */

void Mem_FreeTaggedBlock(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x13);
  return;
}



// 00617b60  hkReferencedObject::vf00

void hkReferencedObject::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00617bf0  hkCollisionFilter::vf00

void hkCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00617c00  hkCollisionFilter::vf01

void hkCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00617c10  hkCollisionFilter::vf01

void hkCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00617c20  hkCollisionFilter::vf00

void hkCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00617c30  TlsLog_Write

/* AI name (med): TLS value fetched then formatted log call */

void TlsLog_Write(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x25);
  return;
}



// 00617c50  hkCollisionFilter::vf00

void hkCollisionFilter::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00617c80  hkShapeCollectionFilter::ctor_dtor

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
  return;
}



// 00617cd0  hkGroupFilter::vf02

undefined4 hkGroupFilter::vf02(void)

{
  return 0;
}



// 00617ce0  hkGroupFilter::vf00

void hkGroupFilter::vf00(void)

{
  vf00();
  return;
}



// 00617cf0  hkGroupFilter::vf01

void hkGroupFilter::vf01(void)

{
  vf00();
  return;
}



// 00617d00  hkGroupFilter::vf01

void hkGroupFilter::vf01(void)

{
  vf00();
  return;
}



// 00617d10  hkGroupFilter::vf00

void hkGroupFilter::vf00(void)

{
  vf00();
  return;
}



// 00617d20  hkGroupFilter::vf00

void hkGroupFilter::vf00(byte param_1)

{
  int in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00617d50  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  in_ECX[8] = 2;
  *in_ECX = CollisionFilter::vftable;
  in_ECX[2] = CollisionFilter::vftable;
  in_ECX[3] = CollisionFilter::vftable;
  in_ECX[4] = CollisionFilter::vftable;
  in_ECX[5] = CollisionFilter::vftable;
  return;
}



// 00617db0  CollisionFilter::vf01

void CollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00617dc0  CollisionFilter::vf01

void CollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00617dd0  CollisionFilter::vf00

void CollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00617de0  CollisionFilter::vf00

void CollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00617df0  CollisionFilter::vf00

void CollisionFilter::vf00(byte param_1)

{
  int in_ECX;
  
  hkGroupFilter::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00617e20  CollisionFilter::vf00

void CollisionFilter::vf00
               (int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
               undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  undefined1 *unaff_retaddr;
  
  uVar1 = (**(code **)(*param_5 + 0x10))(param_6);
  if (param_2[1] == -1) {
    piVar3 = (int *)param_2[3];
    while (piVar4 = piVar3, piVar4 != (int *)0x0) {
      param_2 = piVar4;
      piVar3 = (int *)piVar4[3];
    }
    uVar2 = param_2[7];
  }
  else {
    piVar3 = (int *)param_2[3];
    piVar4 = piVar3;
    do {
      uVar2 = *(uint *)(*param_1 + 0x110 + *(int *)(*piVar4 + 0xc) * 4);
      if ((uVar2 >> 2 & 1) != 0) {
        uVar2 = (**(code **)(*(int *)(*piVar4 + 0x10) + 0x10))(param_2[1]);
        goto LAB_00617eae;
      }
      if ((uVar2 >> 0x13 & 1) != 0) {
        piVar3 = (int *)(**(code **)(*(int *)*piVar4 + 0x10))();
        uVar2 = (**(code **)(*piVar3 + 0x10))(param_2[1]);
        goto LAB_00617eae;
      }
      if ((uVar2 >> 0x10 & 1) != 0) {
        if (piVar3 != (int *)0x0) {
          do {
            param_2 = piVar3;
            piVar3 = (int *)param_2[3];
          } while ((int *)param_2[3] != (int *)0x0);
        }
        uVar2 = param_2[7];
        goto LAB_00617eae;
      }
      if ((uVar2 >> 0x11 & 1) != 0) {
        *unaff_retaddr = 1;
        return;
      }
      piVar4 = (int *)piVar4[3];
    } while (piVar4 != (int *)0x0);
    uVar2 = 0;
  }
LAB_00617eae:
  if (((((uVar2 ^ uVar1) & 0xffff0000) == 0) && ((uVar2 & 0xffff0000) != 0)) &&
     ((uVar6 = uVar1 >> 10 & 0x1f, (uVar2 >> 5 & 0x1f) == uVar6 ||
      (((uVar5 = uVar2 >> 10 & 0x1f, (uVar1 >> 5 & 0x1f) == uVar5 || (uVar6 == 0)) || (uVar5 == 0)))
      ))) {
    *unaff_retaddr = 0;
    return;
  }
  *unaff_retaddr =
       (*(uint *)(unaff_EBX + 0x28 + (uVar2 & 0x1f) * 4) & 1 << ((byte)uVar1 & 0x1f)) != 0;
  return;
}



// 00617fb0  Havok_ShapeFilterInit

/* AI name (med): Havok shape collection filter constructor call */

void Havok_ShapeFilterInit(void)

{
  undefined1 local_120 [268];
  uint local_14;
  
  local_14 = DAT_01106d90 ^ (uint)local_120;
  hkShapeCollectionFilter::ctor_dtor(0);
  __security_check_cookie(local_14 ^ (uint)local_120);
  return;
}



// 00618010  Stub_Empty_00618010

/* AI name (high): empty void body, no-op stub */

void Stub_Empty_00618010(void)

{
  return;
}



// 00618050  MeshShape::vf00

void MeshShape::vf00(void)

{
  vf00();
  return;
}



// 00618060  MeshShape::vf05

undefined4 MeshShape::vf05(void)

{
  return 0xffffffff;
}



// 00618070  MeshShape::vf06

bool MeshShape::vf06(void)

{
  int in_ECX;
  
  return *(char *)(in_ECX + 4) == '\0';
}



// 006180a0  MeshShape::ctor_dtor

void MeshShape::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e40938;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[4] = vftable;
  iVar1 = in_ECX[0x1e];
  local_4 = 0;
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x1c],iVar1 * 4,0x15);
  }
  local_4 = 0xffffffff;
  hkStorageMeshShape::ctor_dtor(uVar2);
  ExceptionList = local_c;
  return;
}



// 00618130  MeshShape::vf00

void MeshShape::vf00(byte param_1)

{
  int in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00618160  MeshShape::ctor_dtor

void MeshShape::ctor_dtor(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e40971;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    hkStorageMeshShape::ctor_dtor(1);
    *param_1 = vftable;
    param_1[4] = vftable;
  }
  ExceptionList = local_c;
  return;
}



// 006181d0  MeshShape::ctor_dtor

void MeshShape::ctor_dtor(void)

{
  undefined1 auStack_c0 [12];
  undefined1 *local_b4;
  undefined1 local_b0 [140];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e409a7;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_c0;
  ExceptionList = &local_1c;
  local_b4 = local_b0;
  local_14 = 0;
  hkStorageMeshShape::ctor_dtor(0);
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_c0);
  return;
}



// 006182c0  Dtor_ReleaseOptionalField

/* AI guess (low): Dtor_ReleaseOptionalField - Releases optional field then calls base cleanup
   AI name (med): Releases optional field then calls base cleanup */

void Dtor_ReleaseOptionalField(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e409e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    Obj_DecrementRefAndRelease(DAT_01106d90 ^ (uint)(auStack_e + -6));
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 006183a0  Tree_AdvanceToMarkedC

/* AI name (med): walks tree links until marked node found */

void Tree_AdvanceToMarkedC(int param_1)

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



// 006183c0  RbTree_FindLeftmostB

/* AI name (med): Walks left links until header sentinel reached */

void RbTree_FindLeftmostB(int *param_1)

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



// 00618400  List_RelinkNodeBeforeSentinelB

/* AI guess (low): List_RelinkNodeBeforeSentinelB - unlinks node and reinserts using ECX sentinel
   AI name (med): Unlinks node and reinserts before sentinel */

void List_RelinkNodeBeforeSentinelB(int *param_1)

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



// 00618530  Tree_IterAdvanceAlt

/* AI name (med): tree successor step using flag at 0x21 */

void Tree_IterAdvanceAlt(void)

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



// 006185d0  RbTree_IteratorStepNextB

/* AI name (med): Red-black tree iterator increment variant */

void RbTree_IteratorStepNextB(void)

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



// 006186c0  Obj_ScalarDeletingDtorD

/* AI name (med): releases member, frees object when flag bit set */

void Obj_ScalarDeletingDtorD(byte param_1)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 8))(1);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006186f0  Havok::hk_006186f0

void Havok::hk_006186f0(undefined4 param_1,ushort param_2)

{
  int in_ECX;
  
  *(ushort *)(in_ECX + 0x10) = param_2;
  if (*(int *)(in_ECX + 0x18) != 0) {
    *(uint *)(*(int *)(in_ECX + 0x18) + 0x2c) = (uint)param_2 << 0x10 | *(uint *)(in_ECX + 0xc);
  }
  return;
}



// 00618710  Havok::hk_00618710

void Havok::hk_00618710(undefined4 param_1,uint param_2)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0xc) = param_2;
  if (*(int *)(in_ECX + 0x18) != 0) {
    *(uint *)(*(int *)(in_ECX + 0x18) + 0x2c) = (uint)*(ushort *)(in_ECX + 0x10) << 0x10 | param_2;
  }
  return;
}



// 00618730  Havok::hk_00618730

void Havok::hk_00618730(undefined4 param_1,uint param_2,ushort param_3)

{
  int in_ECX;
  
  *(ushort *)(in_ECX + 0x10) = param_3;
  *(uint *)(in_ECX + 0xc) = param_2;
  if (*(int *)(in_ECX + 0x18) != 0) {
    *(uint *)(*(int *)(in_ECX + 0x18) + 0x2c) = (uint)param_3 << 0x10 | param_2;
  }
  return;
}



// 00618760  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int *in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(*in_ECX + 0xc));
  return;
}



// 006187a0  List_MoveNode3

/* AI name (med): Relinks node within doubly linked list */

void List_MoveNode3(int param_1)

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



// 00618820  Wrap_TreeIterAdvanceAlt_00618820

/* AI guess (low): Wrap_Unk_618530 - calls one unnamed function
   AI name (med): Calls one unnamed tree-iterator helper */

void Wrap_TreeIterAdvanceAlt_00618820(void)

{
  Tree_IterAdvanceAlt();
  return;
}



// 00618850  Tree_LowerBoundKey

/* AI name (med): binary tree lower-bound search by two-part key */

undefined4 * Tree_LowerBoundKey(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar2[1] + 0x21) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      if ((param_1[1] < (uint)puVar2[5]) ||
         ((param_1[1] <= (uint)puVar2[5] && (*param_1 <= (uint)puVar2[4])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar2;
}



// 006188a0  Thunk_RbTree_IteratorStepNextB

/* AI guess (low): Thunk_ForwardF - single tail call to FUN_006185d0
   AI name (high): Single tail call to 006185d0 */

void Thunk_RbTree_IteratorStepNextB(void)

{
  RbTree_IteratorStepNextB();
  return;
}



// 006188b0  Tree_DestroyNodes

/* AI name (med): recursive node destruction then free */

void Tree_DestroyNodes(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    Tree_DestroyNodes(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 006189a0  RefCounted_ReleaseSelf

/* AI name (high): decrements refcount, invokes destructor at zero */

undefined4 RefCounted_ReleaseSelf(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0xc);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return *(undefined4 *)(in_ECX + 0xc);
  }
  if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 8))(1);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
}



// 006189d0  Havok::hk_006189d0

void Havok::hk_006189d0(undefined4 param_1)

{
  int in_ECX;
  
  Obj_SetField8(param_1);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  return;
}



// 00618a00  Havok::hk_00618a00

void Havok::hk_00618a00(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279fb4);
  Stub_NoOp_46d8a0(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1e,1);
  }
  return;
}



// 00618a50  Havok::hk_00618a50

void Havok::hk_00618a50(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1e,1);
  }
  return;
}



// 00618a80  Havok::hk_00618a80

void Havok::hk_00618a80(undefined4 param_1,int param_2)

{
  int in_ECX;
  undefined1 local_8 [8];
  
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    hk_00ac18d0(local_8,0);
  }
  *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xfffffeff;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    Handles_UnregisterObject(param_2);
  }
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    Handles_UnregisterObject(param_2);
  }
  return;
}



// 00618ae0  Obj_ClearSubHandleFlag

/* AI guess (low): Obj_ClearSubHandleFlag - Releases sub-handle when flags set
   AI name (med): Releases sub-handle when flags set */

void Obj_ClearSubHandleFlag(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = Table_LookupByKeyWord3();
      Handles_UnregisterObject(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1d) = 0;
  }
  return;
}



// 00618b20  Obj_ReleaseOptionalHandle

/* AI guess (low): Obj_ReleaseOptionalHandle - if flag set, releases handle via FUN_00bbb720
   AI name (med): If flag set, releases handle via 00bbb720 */

void Obj_ReleaseOptionalHandle(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = Table_LookupByKeyWord3();
      Handles_UnregisterObject(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1c) = 0;
  }
  return;
}



// 00618b60  Node_VisitRecursive

/* AI name (med): Recursive tree visit for node types 10 and 0x1c */

void Node_VisitRecursive(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  ReleaseOwnedPtr8(param_1);
  iVar1 = *(int *)(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 10) {
      iVar3 = 0;
      iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 4))();
      if (0 < iVar1) {
        iVar1 = 0;
        do {
          Node_VisitRecursive(*(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1));
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + 0x10;
          iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 4))();
        } while (iVar3 < iVar2);
      }
      return;
    }
    if (iVar1 != 0x1c) break;
    param_1 = *(int *)(param_1 + 0x14);
    ReleaseOwnedPtr8(param_1);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  return;
}



// 00618c00  Wrap_TreeIterAdvanceAlt_00618c00

/* AI guess (low): Wrap_CallUnk618530 - forwards call to one helper
   AI name (high): Forwards call to tree-iterator helper */

void Wrap_TreeIterAdvanceAlt_00618c00(void)

{
  Tree_IterAdvanceAlt();
  return;
}



// 00618c40  Thunk_RbTree_IteratorStepNextB_00618c40

/* AI guess (low): Thunk_006185d0 - Forwards call to FUN_006185d0
   AI name (high): Forwards call to 006185d0 */

void Thunk_RbTree_IteratorStepNextB_00618c40(void)

{
  RbTree_IteratorStepNextB();
  return;
}



// 00618c50  List_ResetToSentinel

/* AI name (med): clears list back to sentinel node */

void List_ResetToSentinel(void)

{
  int in_ECX;
  
  Tree_DestroyNodes(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00618d80  Wrap_TreeIterAdvanceAlt_00618d80

/* AI guess (low): Wrap_TreeIterAdvance - forwards to 00618530
   AI name (high): Forwards to tree-iterator helper 00618530 */

void Wrap_TreeIterAdvanceAlt_00618d80(void)

{
  Tree_IterAdvanceAlt();
  return;
}



// 00618da0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00618eae) */
/* WARNING: Removing unreachable block (ram,0x00618ebe) */
/* WARNING: Removing unreachable block (ram,0x00618ec7) */
/* WARNING: Removing unreachable block (ram,0x00618eca) */
/* WARNING: Removing unreachable block (ram,0x00618eba) */
/* WARNING: Removing unreachable block (ram,0x00618ed8) */
/* WARNING: Removing unreachable block (ram,0x00618ee5) */
/* WARNING: Removing unreachable block (ram,0x00618ef0) */
/* WARNING: Removing unreachable block (ram,0x00618eec) */
/* WARNING: Removing unreachable block (ram,0x00618ee0) */
/* WARNING: Removing unreachable block (ram,0x00618ef3) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  int *unaff_FS_OFFSET;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40a19;
  local_c = *unaff_FS_OFFSET;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c);
  *unaff_FS_OFFSET = (int)&local_c;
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
  Tree_IterAdvanceAlt(uVar3);
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
    if (*(char *)(param_2[2] + 0x21) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar6 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
    piVar7[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar6 == param_2) {
    *piVar6 = (int)piVar7;
  }
  else {
    piVar6[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      piVar4 = (int *)RbTree_FindLeftmostB(piVar7);
    }
    else {
      piVar4 = piVar6;
    }
    *puVar1 = piVar4;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar5 = Tree_AdvanceToMarkedC(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar5;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
  if ((char)param_2[8] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar4 = piVar6;
        if ((char)piVar7[8] != '\x01') break;
        piVar6 = (int *)*piVar4;
        if (piVar7 == piVar6) {
          piVar6 = (int *)piVar4[2];
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar4 + 8) = 0;
            List_MoveNode3(piVar4);
            piVar6 = (int *)piVar4[2];
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(*piVar6 + 0x20) == '\x01') && (*(char *)(piVar6[2] + 0x20) == '\x01'))
            goto LAB_00618fbe;
            if (*(char *)(piVar6[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar6 + 0x20) = 1;
              *(undefined1 *)(piVar6 + 8) = 0;
              List_RelinkNodeBeforeSentinelB(piVar6);
              piVar6 = (int *)piVar4[2];
            }
            *(char *)(piVar6 + 8) = (char)piVar4[8];
            *(undefined1 *)(piVar4 + 8) = 1;
            *(undefined1 *)(piVar6[2] + 0x20) = 1;
            List_MoveNode3(piVar4);
            break;
          }
        }
        else {
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar4 + 8) = 0;
            List_RelinkNodeBeforeSentinelB(piVar4);
            piVar6 = (int *)*piVar4;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(piVar6[2] + 0x20) != '\x01') || (*(char *)(*piVar6 + 0x20) != '\x01')) {
              if (*(char *)(*piVar6 + 0x20) == '\x01') {
                *(undefined1 *)(piVar6[2] + 0x20) = 1;
                *(undefined1 *)(piVar6 + 8) = 0;
                List_MoveNode3(piVar6);
                piVar6 = (int *)*piVar4;
              }
              *(char *)(piVar6 + 8) = (char)piVar4[8];
              *(undefined1 *)(piVar4 + 8) = 1;
              *(undefined1 *)(*piVar6 + 0x20) = 1;
              List_RelinkNodeBeforeSentinelB(piVar4);
              break;
            }
LAB_00618fbe:
            *(undefined1 *)(piVar6 + 8) = 0;
          }
        }
        piVar6 = (int *)piVar4[1];
        piVar7 = piVar4;
      } while (piVar4 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
}



// 00619190  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f51bc,1);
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



// 00619200  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f51bc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[4] = *param_4;
  puVar1[5] = param_4[1];
  puVar1[6] = param_4[2];
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 00619280  Tree_LockedFindIterator

/* AI guess (low): Tree_LockedFindIterator_00619280 - locks critical section and finds tree iterator
   AI name (med): Locks critical section and finds tree iterator */

void Tree_LockedFindIterator(int param_1,uint *param_2)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  iVar1 = Tree_LowerBoundKey(param_2);
  if (iVar1 != *(int *)(param_1 + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      in_ECX[1] = iVar1;
      return;
    }
  }
  in_ECX[1] = *(int *)(param_1 + 4);
  return;
}



// 00619350  Tree_InitHeader

/* AI name (med): Initializes empty tree header sentinel */

void Tree_InitHeader(void)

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



// 00619380  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e40a49;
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
          List_MoveNode3(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        List_RelinkNodeBeforeSentinelB(*(undefined4 *)(piVar7[1] + 4));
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
          List_RelinkNodeBeforeSentinelB(piVar2);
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



// 00619570  Ref_ReleaseWithCsAndDelete

/* AI name (med): critical section, refcount, delete at zero */

void Ref_ReleaseWithCsAndDelete(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40a78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)Obj_GetValueAt08(param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  local_1c = *puVar2;
  local_18 = puVar2[1];
  Tree_LockedFindIterator(DAT_01279fb0,&local_1c);
  piVar1 = *(int **)(local_10 + 0x18);
  local_4 = 0;
  if (piVar1[3] == 1) {
    Node_VisitRecursive(*piVar1);
    piVar3 = (int *)std::out_of_range::ctor_dtor(&local_1c,local_10);
    local_10 = *piVar3;
    puVar2 = (undefined4 *)*piVar1;
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    puVar2 = (undefined4 *)piVar1[1];
    if (((puVar2 != (undefined4 *)0x0) && (*(short *)(puVar2 + 1) != 0)) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    piVar3 = piVar1 + 3;
    *piVar3 = *piVar3 + -1;
    iVar4 = *piVar3;
  }
  else {
    iVar4 = piVar1[3] + -1;
    piVar1[3] = iVar4;
  }
  if (iVar4 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
    ExceptionList = local_c;
    return;
  }
  if ((undefined4 *)piVar1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)piVar1[2])(1);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar1,DAT_011e86d8);
}



// 00619690  Registry_LookupLocked

/* AI guess (low): Registry_LookupLocked - Locked lookup, out_of_range on miss
   AI name (med): Locked lookup, out_of_range on miss */

void Registry_LookupLocked(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStackY_b4 [128];
  undefined1 local_18 [4];
  int local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar7 = DAT_01279fb0;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40aa8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  local_14 = DAT_01279fb0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_01279fb0 + 0xc));
  piVar6 = (int *)**(int **)(iVar7 + 4);
  local_4 = 0;
  local_10 = piVar6;
  if (piVar6 != *(int **)(iVar7 + 4)) {
    do {
      piVar3 = (int *)piVar6[6];
      if (piVar3[3] < 2) {
        if ((piVar3[2] == 0) || (*(int *)(piVar3[2] + 0x34) == param_1)) {
          Obj_GetValueAt08(*piVar3,uVar5);
          Node_VisitRecursive(*piVar3);
          piVar6 = (int *)std::out_of_range::ctor_dtor(local_18,piVar6);
          puVar4 = (undefined4 *)*piVar3;
          piVar6 = (int *)*piVar6;
          local_10 = piVar6;
          if ((*(short *)(puVar4 + 1) != 0) &&
             (*(short *)((int)puVar4 + 6) = *(short *)((int)puVar4 + 6) + -1,
             *(short *)((int)puVar4 + 6) == 0)) {
            (**(code **)*puVar4)(1);
          }
          puVar4 = (undefined4 *)piVar3[1];
          if (((puVar4 != (undefined4 *)0x0) && (*(short *)(puVar4 + 1) != 0)) &&
             (*(short *)((int)puVar4 + 6) = *(short *)((int)puVar4 + 6) + -1,
             *(short *)((int)puVar4 + 6) == 0)) {
            (**(code **)*puVar4)(1);
          }
          piVar1 = piVar3 + 3;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            if ((undefined4 *)piVar3[2] != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)piVar3[2])(1);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(piVar3,DAT_011e86d8);
          }
        }
        else {
          Tree_IterAdvanceAlt();
          iVar7 = local_14;
          piVar6 = local_10;
        }
      }
      else if (*(char *)((int)piVar6 + 0x21) == '\0') {
        local_10 = (int *)piVar6[2];
        if (*(char *)((int)local_10 + 0x21) == '\0') {
          cVar2 = *(char *)(*local_10 + 0x21);
          piVar6 = (int *)*local_10;
          while (cVar2 == '\0') {
            cVar2 = *(char *)(*piVar6 + 0x21);
            local_10 = piVar6;
            piVar6 = (int *)*piVar6;
          }
          piVar6 = local_10;
        }
        else {
          cVar2 = *(char *)(piVar6[1] + 0x21);
          piVar3 = (int *)piVar6[1];
          while ((local_10 = piVar3, cVar2 == '\0' && (piVar6 == (int *)local_10[2]))) {
            cVar2 = *(char *)(local_10[1] + 0x21);
            piVar3 = (int *)local_10[1];
            piVar6 = local_10;
          }
          piVar6 = local_10;
        }
      }
    } while (piVar6 != *(int **)(iVar7 + 4));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar7 + 0xc));
  ExceptionList = local_c;
  return;
}



// 00619860  List_InitSentinelB

/* AI name (med): allocates sentinel node and self-links */

void List_InitSentinelB(void)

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



// 00619890  Tree_LowerBoundPair64

/* AI name (med): map lower_bound search on two-dword key */

void Tree_LowerBoundPair64(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_4;
  
  puVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  local_4 = 1;
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      if (((uint)puVar5[5] < param_2[1]) ||
         (((uint)puVar5[5] <= param_2[1] && ((uint)puVar5[4] <= *param_2)))) {
        puVar4 = (undefined4 *)puVar5[2];
        bVar2 = false;
        local_4 = 0;
      }
      else {
        puVar4 = (undefined4 *)*puVar5;
        bVar2 = true;
        local_4 = 1;
      }
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,puVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    RbTree_IteratorStepNextB();
  }
  if ((puVar3[1] < param_2[5]) || ((puVar3[1] <= param_2[5] && (*puVar3 <= param_2[4])))) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = param_2;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar5,puVar3);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 006199b0  List_InitEmptySentinel

/* AI name (med): creates circular list sentinel node (same as 00479530) */

void List_InitEmptySentinel(void)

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



// 006199e0  Tree_InsertUnique

/* AI name (med): ordered insert with comparisons */

undefined4 * Tree_InsertUnique(undefined4 *param_1,int *param_2,uint *param_3)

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
    if ((param_3[1] <= (uint)param_2[5]) &&
       ((param_3[1] < (uint)param_2[5] || (*param_3 < (uint)param_2[4])))) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Compare_PairLessThan(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      RbTree_IteratorStepNextB();
      cVar3 = Compare_PairLessThan(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Compare_PairLessThan(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      Tree_IterAdvanceAlt();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_00619b62;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00619b62:
  puVar4 = (undefined4 *)Tree_LowerBoundPair64(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00619b90  Havok::hk_00619b90

void Havok::hk_00619b90(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_2 + 4);
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    Vec_AddUnique(0,in_ECX,0);
  }
  uVar3 = *(uint *)(param_2 + 0xa0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(param_2 + 0xa0)) || ((&DAT_011e8cf0)[uVar3 * 2] == 0))
  {
    *(undefined4 *)(param_2 + 0xa0) = *(undefined4 *)(in_ECX + 4);
  }
  *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x100;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    List_InsertAfter(param_2);
  }
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    List_InsertAfter(param_2);
  }
  iVar2 = *(int *)(in_ECX + 0x18);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x2c) & 0x1f;
    *(uint *)(in_ECX + 0xc) = uVar3;
    uVar1 = *(ushort *)(param_2 + 4);
    *(ushort *)(in_ECX + 0x10) = uVar1;
    *(uint *)(iVar2 + 0x2c) = (uint)uVar1 << 0x10 | uVar3;
  }
  return;
}



// 00619c70  Obj_MarkDirtyOnce

/* AI name (med): Sets flag, notifies helper once when flag 0x1f set */

void Obj_MarkDirtyOnce(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1d) == '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = Table_LookupByKeyWord3();
      List_InsertAfter(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1d) = 1;
  }
  return;
}



// 00619cb0  Init_OnceFlag

/* AI name (med): Runs one-time init then sets done flag */

void Init_OnceFlag(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    if (*(char *)(in_ECX + 0x1f) != '\0') {
      uVar1 = Table_LookupByKeyWord3();
      List_InsertAfter(uVar1);
    }
    *(undefined1 *)(in_ECX + 0x1c) = 1;
  }
  return;
}



// 00619cf0  Tree_InitSentinelCS

/* AI name (med): Sentinel init plus critical section initialization */

void Tree_InitSentinelCS(void)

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
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 00619d70  Map_LookupValueOffset18

/* AI guess (low): Map_LookupValueOffset18 - Finds tree node by key pair, returns value offset
   AI name (med): Finds tree node by key pair, returns value offset */

int Map_LookupValueOffset18(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = Tree_LowerBoundKey(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)Tree_InsertUnique(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// 00619dd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int iVar3;
  int iVar4;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40af4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f51bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Havok::Glue");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,9,0x17,1,&DAT_00f30c20);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  local_4 = 0xffffffff;
  DAT_01279fb4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  iVar3 = Mem_AllocWithTlsHeap(0x28,DAT_01279f28);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f51bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  iVar4 = ctor_dtor();
  *(int *)(iVar3 + 4) = iVar4;
  *(undefined1 *)(iVar4 + 0x21) = 1;
  *(int *)(*(int *)(iVar3 + 4) + 4) = *(int *)(iVar3 + 4);
  *(undefined4 *)*(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar3 + 4);
  *(int *)(*(int *)(iVar3 + 4) + 8) = *(int *)(iVar3 + 4);
  *(undefined4 *)(iVar3 + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
  DAT_01279fb0 = iVar3;
  ExceptionList = local_c;
  return;
}



// 00619fa0  Obj_LockedStoreToSlot

/* AI name (med): critical section then stores value to slot */

void Obj_LockedStoreToSlot(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  puVar1 = (undefined4 *)Map_LookupValueOffset18(param_1);
  *puVar1 = *param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 0061a110  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,char param_2,char param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 local_6630;
  int local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40b34;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6630;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x6640U;
  ExceptionList = &local_c;
  Tree_LockedFindIterator(DAT_01279fb0,param_1);
  iVar2 = local_6630;
  iVar6 = 0;
  local_4 = 0;
  if (local_662c == *(int *)(local_6630 + 4)) {
    local_4 = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_6630 + 0xc));
    if (param_2 != '\0') {
      local_6630 = std::bad_alloc::ctor_dtor(0x38,uVar3);
      local_4 = 1;
      if (local_6630 != 0) {
        iVar6 = IO::Resource::ctor_dtor(param_1,1,1);
      }
      local_4 = 0xffffffff;
      ctor_dtor();
      local_4 = 2;
      piVar4 = (int *)std::bad_alloc::ctor_dtor(iVar6,&local_6628);
      local_6630 = DAT_01279fb0;
      lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01279fb0 + 0xc);
      EnterCriticalSection(lpCriticalSection);
      puVar5 = (undefined4 *)Map_LookupValueOffset18(param_1);
      *puVar5 = piVar4;
      LeaveCriticalSection(lpCriticalSection);
      std::bad_alloc::ctor_dtor(*piVar4);
      Pair_CopyAssign(param_1);
      piVar4[2] = iVar6;
      if (*(short *)(*piVar4 + 4) != 0) {
        psVar1 = (short *)(*piVar4 + 6);
        *psVar1 = *psVar1 + 1;
      }
      piVar4[3] = piVar4[3] + 1;
      local_4 = 0xffffffff;
      local_6628 = vftable;
      if (local_6624 != (void *)0x0) {
        _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
      }
    }
  }
  else {
    puVar5 = *(undefined4 **)(local_662c + 0x18);
    Obj_GetValueAt08(*puVar5);
    if (param_3 != '\0') {
      piVar4 = puVar5 + 3;
      *piVar4 = *piVar4 + 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0xc));
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6630);
  return;
}



// 0061a2f0  Tls_GetCurrentSlot
// (thunk/external - skipped)

// 0061a320  Wrap_AllocZero80

/* AI guess (low): Wrap_ForwardA4d860 - Single forwarding call to helper
   AI name (med): Single forwarding call to pool alloc-zero helper */

void Wrap_AllocZero80(void)

{
  Pool_AllocZero0x80();
  return;
}



// 0061a370  HavokError::vf03

void HavokError::vf03(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
    HashSet_Insert();
    return;
  }
  Havok::hk_00a4d8f0(param_1);
  return;
}



// 0061a3a0  HavokError::vf02

undefined4 HavokError::vf02(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int *in_ECX;
  
  iVar1 = param_2;
  pcVar2 = (char *)(**(code **)(*in_ECX + 0x10))(&param_2);
  if ((*pcVar2 == '\0') || ((iVar1 != 2 && (iVar1 != 3)))) {
    return 0;
  }
  return 1;
}



// 0061a3f0  hkError::vf06

void hkError::vf06(void)

{
  return;
}



// 0061a400  hkError::vf07

void hkError::vf07(void)

{
  return;
}



// 0061a410  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 0061a420  hkSingleton<hkError>::vf00

void hkSingleton<hkError>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 0061a4a0  hkError::vf00

void hkError::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 0061a4e0  TlsBuffer_Free

/* AI guess (low): TlsBuffer_Free - frees TLS-tagged buffer when allocated
   AI name (med): Frees TLS-tagged buffer when allocated */

void TlsBuffer_Free(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  return;
}



// 0061a520  HavokError::ctor_dtor

void HavokError::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e40b8e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  local_4 = 0;
  *in_ECX = vftable;
  Pool_AllocZero0x80(uVar1);
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x80000000;
  local_4 = CONCAT31(local_4._1_3_,2);
  HashSet_Insert(0x6cee9071,1);
  HashSet_Insert(0x6e8d163b,1);
  HashSet_Insert(0x34df5494,1);
  HashSet_Insert(0xf0ff0080,1);
  HashSet_Insert(0x2ff8c16f,1);
  HashSet_Insert(0xf0ff0082,1);
  HashSet_Insert(0x11fce585,1);
  HashSet_Insert(0x2a2cde91,1);
  HashSet_Insert(0x74d64d,1);
  HashSet_Insert(0x267bc474,1);
  HashSet_Insert(0x47b91356,1);
  HashSet_Insert(0x585dc0db,1);
  HashSet_Insert(0x234f224a,1);
  HashSet_Insert(0xf3768206,1);
  HashSet_Insert(0x47b91356,1);
  HashSet_Insert(0x555b54ab,1);
  HashSet_Insert(0xf0e546a,1);
  HashSet_Insert(0xad6788dd,1);
  HashSet_Insert(0x38f1276d,1);
  HashSet_Insert(0x20096aae,1);
  ExceptionList = local_c;
  return;
}



// 0061a6e0  Vector_PushBack

/* AI name (med): appends element with capacity check */

void Vector_PushBack(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 0061a720  HavokError::vf04

void HavokError::vf04(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = HashTable_FindValue(param_2,0);
  *(bool *)param_1 = iVar1 == 0;
  return;
}



// 0061a740  HavokError::vf05

void HavokError::vf05(void)

{
  ::w_memset();
  return;
}



// 0061a750  HavokError::vf06

void HavokError::vf06(undefined4 param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x18) == (*(uint *)(in_ECX + 0x1c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x14),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x18) * 4) = param_1;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 0061a780  HavokError::vf07

void HavokError::vf07(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// 0061a790  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e40bc3;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = HavokError::vftable;
  iVar1 = in_ECX[7];
  local_4 = 1;
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],iVar1 * 4,0x15);
  }
  local_4 = local_4 & 0xffffff00;
  Tls_GetCurrentSlot(uVar2);
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 0061a820  HavokError::vf00

void HavokError::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x16);
  }
  return;
}



// 0061a880  Havok::CollidableModel::vf10

void Havok::CollidableModel::vf10(undefined4 param_1)

{
  Archive_WriteObjectData(param_1);
  return;
}



// 0061a920  Havok::CollidableModel::ctor_dtor

void Havok::CollidableModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Adept::EntityModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  *(undefined1 *)((int)in_ECX + 0x81) = 0;
  in_ECX[0x1e] = 3;
  *(undefined1 *)(in_ECX + 0x20) = 1;
  return;
}



// 0061a970  Havok::CollidableModel::ctor_dtor

void Havok::CollidableModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x18] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x18],DAT_011e86d8);
  }
  Adept::EntityModel::ctor_dtor();
  return;
}



// 0061aa10  Havok::CollidableModel::vf00

void Havok::CollidableModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x18] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x18],DAT_011e86d8);
  }
  Adept::EntityModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0061aa50  Havok::CollidableModel::vf02

void Havok::CollidableModel::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  Adept::EntityModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)Stream_WritePairArray(param_1,in_ECX + 0x60);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x68,8);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x70,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x7c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x81,1);
  }
  return;
}



// 0061aae0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40c04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f5220,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Havok::Collidable::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279fb8 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01279294,9,4,0xc,&DAT_00f30c90,&LAB_0061a9a0,DAT_01279f44);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0061abe0  Havok::CollidableModel::vf01

void Havok::CollidableModel::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279fb8);
  Adept::EntityModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    Vec_Resize8Byte(param_1,(int *)(in_ECX + 0x60));
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,4);
    if ((*param_2 & 0xfff00000) < 0x900000) {
      *(undefined4 *)(in_ECX + 0x7c) = 999;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x7c,4);
    }
    if (0xafffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,1);
    }
    if (0xbfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x81,1);
    }
    iVar2 = 0;
    if (0 < *(int *)(in_ECX + 100)) {
      do {
        Connect::ParamErrorBase::ctor_dtor(*(int *)(in_ECX + 0x60) + iVar2 * 8,1,0);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(in_ECX + 100));
    }
  }
  return;
}



// 0061ad40  Havok::HKFootIKData::ctor_dtor

void Havok::HKFootIKData::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  float10 fVar1;
  
  Class_InitDefaults(param_1);
  in_ECX[0x21] = 0x3f400000;
  in_ECX[0x11] = 0x3e4ccccd;
  in_ECX[0x20] = 0x3f7d70a4;
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0xbdcccccd;
  in_ECX[0x16] = 0x3f4ccccd;
  in_ECX[0x17] = 0xbf7d70a4;
  in_ECX[0x19] = 0x3e4ccccd;
  in_ECX[0x1b] = 0x3e4ccccd;
  in_ECX[0x18] = 0x3f7d70a4;
  in_ECX[0x1a] = 0x3f19999a;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x1d] = 0x3f800000;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x1f] = 0x3f800000;
  fVar1 = (float10)_CIsin();
  in_ECX[0x22] = (float)fVar1;
  return;
}



// 0061ae20  Havok::HKFootIKData::vf00

void Havok::HKFootIKData::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Class_ClearTwoArraysRelease();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0061ae90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e40c44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f5248,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Havok::HKFootIKData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01277960,9,0x25,0,&DAT_00f30d1c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0061ae50;
  DAT_01279fbc = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0061af90  Havok::HKFootIKData::vf01

void Havok::HKFootIKData::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279fbc);
  Resource_LoadStreamPos(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x84,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x54,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x5c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 100,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x6c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x74,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x7c,4);
    fVar2 = (float10)_CIsin();
    *(float *)(in_ECX + 0x88) = (float)fVar2;
  }
  return;
}



// 0061b0e0  Havok::HKFootIKData::vf02

void Havok::HKFootIKData::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x84,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x54,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 100,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x68,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x74,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x7c,4);
  }
  return;
}



// 0061b220  Havok::hk_0061b220

void Havok::hk_0061b220(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_1;
  return;
}



// 0061b230  Class_HasActiveStateFlag

/* AI name (med): returns true when state is 2, 3 or 4 */

uint Class_HasActiveStateFlag(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x118);
  if ((((uVar1 == 4) || (uVar1 == 3)) || (uVar1 == 2)) ||
     ((*(char *)(in_ECX + 0x11c) != '\0' &&
      (((uVar1 = *(uint *)(in_ECX + 0x120), uVar1 == 4 || (uVar1 == 3)) || (uVar1 == 2)))))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// 0061b5a0  hkStreamWriter::vf04

void hkStreamWriter::vf04(void)

{
  return;
}



// 0061b5b0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 0061b5f0  Math_SafeAcos

/* AI name (high): acos with clamp to pi and zero */

float10 Math_SafeAcos(float param_1)

{
  float10 fVar1;
  float fVar2;
  
  if (1.0 <= ABS(param_1)) {
    fVar2 = 0.0;
    if (param_1 <= 0.0) {
      fVar2 = 3.1415927;
    }
    return (float10)fVar2;
  }
  fVar1 = (float10)_CIacos();
  return (float10)(float)fVar1;
}



// 0061bea0  Obj_InitThreeFields

/* AI name (med): Zeroes fields and stores three constructor values */

void Obj_InitThreeFields(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  *in_ECX = param_1;
  in_ECX[5] = param_2;
  in_ECX[10] = param_3;
  return;
}



// 0061bf20  Quat_Normalize

/* AI name (high): Normalizes four-float quaternion */

void Quat_Normalize(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float fVar5;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[2];
  fVar4 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 + in_ECX[3] * in_ECX[3];
  fVar5 = 0.0;
  if (fVar4 != 0.0) {
    fVar5 = 1.0 / SQRT(fVar4);
  }
  *in_ECX = fVar1 * fVar5;
  in_ECX[1] = fVar2 * fVar5;
  in_ECX[2] = fVar3 * fVar5;
  in_ECX[3] = in_ECX[3] * fVar5;
  return;
}



// 0061bff0  Quat_Multiply

/* AI name (high): Quaternion product of two inputs */

void Quat_Multiply(float *param_1,float *param_2)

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
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = param_2[2];
  fVar3 = param_1[2];
  fVar4 = param_2[1];
  fVar5 = *param_1;
  fVar6 = *param_2;
  fVar7 = param_1[3];
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar10 = param_2[3];
  fVar11 = param_1[1];
  fVar12 = param_1[2];
  fVar13 = param_1[1];
  fVar14 = *param_1;
  fVar15 = param_1[2];
  *in_ECX = *param_1 * fVar10 + fVar6 * fVar7 + (fVar2 * fVar1 - fVar4 * fVar3);
  in_ECX[1] = fVar11 * fVar10 + fVar8 * fVar7 + (fVar6 * fVar3 - fVar5 * fVar2);
  in_ECX[2] = fVar12 * fVar10 + fVar9 * fVar7 + (fVar5 * fVar4 - fVar6 * fVar1);
  in_ECX[3] = fVar10 * fVar7 - (fVar13 * fVar8 + fVar14 * fVar6 + fVar15 * fVar9);
  return;
}



// 0061c1d0  Quat_Multiply

/* AI name (high): quaternion product of two inputs into output */

void Quat_Multiply(float *param_1,float *param_2)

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
  float *in_ECX;
  
  fVar1 = param_1[2];
  fVar2 = param_2[1];
  fVar3 = param_1[1];
  fVar4 = param_2[2];
  fVar5 = *param_2;
  fVar6 = *param_1;
  fVar7 = param_1[3];
  fVar8 = param_2[1];
  fVar9 = *param_1;
  fVar10 = param_2[3];
  fVar11 = param_2[3];
  fVar12 = param_1[1];
  fVar13 = param_1[3];
  in_ECX[2] = fVar11 * param_1[2] + ((fVar5 * fVar3 - fVar6 * fVar2) - param_2[2] * fVar7);
  *in_ECX = fVar9 * fVar11 + ((fVar2 * fVar1 - fVar4 * fVar3) - fVar5 * fVar7);
  in_ECX[1] = fVar12 * fVar11 + ((fVar6 * fVar4 - fVar5 * fVar1) - fVar7 * fVar8);
  in_ECX[3] = fVar13 * fVar11 + (0.0 - fVar7 * fVar10);
  in_ECX[3] = *param_1 * *param_2 + param_1[1] * param_2[1] + param_2[2] * param_1[2] +
              param_1[3] * param_2[3];
  return;
}



// 0061c3b0  Math_AngleFromCos

/* AI name (med): Computes angle via acos with clamped branches */

float10 Math_AngleFromCos(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar1 = ABS(*(float *)(in_ECX + 0xc));
  if (ABS(fVar1) < 1.0) {
    fVar2 = (float10)_CIacos(fVar1);
    return (float10)((float)fVar2 + (float)fVar2);
  }
  if (0.0 < fVar1) {
    return (float10)0.0;
  }
  return (float10)6.2831855;
}



// 0061c440  Quat_NormalizeHemisphere

/* AI name (med): normalizes four floats, negates when w is negative */

void Quat_NormalizeHemisphere(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float fVar5;
  
  *param_1 = *in_ECX;
  param_1[1] = in_ECX[1];
  param_1[2] = in_ECX[2];
  param_1[3] = in_ECX[3];
  fVar5 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (fVar5 == 0.0) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.0 / SQRT(fVar5);
  }
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  *param_1 = fVar1 * fVar5;
  param_1[1] = fVar5 * fVar2;
  param_1[2] = fVar3 * fVar5;
  param_1[3] = fVar4 * fVar5;
  if (in_ECX[3] <= 0.0 && in_ECX[3] != 0.0) {
    param_1[1] = -0.0 - fVar5 * fVar2;
    *param_1 = -0.0 - fVar1 * fVar5;
    param_1[2] = -0.0 - fVar3 * fVar5;
    param_1[3] = -0.0 - fVar4 * fVar5;
  }
  return;
}



// 0061c580  FUN_0061c580

/* AI guess (low): Unk_RecurseChildren - Recursive node walker
   AI guess (low): Node_RecurseChildren - Recursive node walker, no callees named
   AI guess (low): Node_CopyBlock16 - Copies sixteen dwords between blocks; no recursion */

void FUN_0061c580(undefined4 *param_1)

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
  
  uVar1 = param_1[7];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[8];
  uVar9 = param_1[9];
  uVar10 = param_1[10];
  uVar11 = param_1[0xb];
  uVar12 = param_1[0xc];
  uVar13 = param_1[0xd];
  uVar14 = param_1[0xe];
  uVar15 = param_1[0xf];
  *in_ECX = *param_1;
  in_ECX[1] = uVar2;
  in_ECX[2] = uVar3;
  in_ECX[3] = uVar4;
  in_ECX[7] = uVar1;
  in_ECX[4] = uVar5;
  in_ECX[5] = uVar6;
  in_ECX[6] = uVar7;
  in_ECX[8] = uVar8;
  in_ECX[9] = uVar9;
  in_ECX[10] = uVar10;
  in_ECX[0xb] = uVar11;
  in_ECX[0xc] = uVar12;
  in_ECX[0xd] = uVar13;
  in_ECX[0xe] = uVar14;
  in_ECX[0xf] = uVar15;
  return;
}



// 0061c740  Obj_InitEmptyPtr

/* AI name (med): clears pointer, init helper, sets flags */

void Obj_InitEmptyPtr(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  FUN_00b465e0();
  *(undefined1 *)(in_ECX + 2) = 1;
  in_ECX[3] = 0;
  return;
}



// 0061c7b0  hkCdPointCollector::ctor_dtor

void hkCdPointCollector::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 0061c950  Struct_Copy48Bytes

/* AI name (med): copies twelve dwords into this object */

void Struct_Copy48Bytes(undefined4 *param_1)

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
  in_ECX[0xb] = param_1[0xb];
  return;
}



// 0061ca80  Math_MinFloat

/* AI name (high): returns smaller of two floats */

float10 Math_MinFloat(float param_1,float param_2)

{
  if (param_1 < param_2) {
    return (float10)param_1;
  }
  return (float10)param_2;
}



// 0061cbe0  Vector_PushBackDword

/* AI name (high): appends dword, grows when full */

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



// 0061cc40  hkStreamWriter::vf00

void hkStreamWriter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 0061cc80  Wrap_BufferReallocWithCopy

/* AI guess (low): Wrap_Forward_a4dbe0 - Forwards to FUN_00a4dbe0
   AI name (med): Forwards to buffer realloc-with-copy helper */

void Wrap_BufferReallocWithCopy(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar3 = *(int *)(iVar1 + 4) + 1;
  uVar4 = *(uint *)(iVar1 + 8) & 0x3fffffff;
  if ((int)uVar4 < iVar3) {
    iVar2 = uVar4 * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    Buffer_ReallocWithCopy(iVar1,iVar3,1);
  }
  *(undefined1 *)((*(int **)(in_ECX + 8))[1] + **(int **)(in_ECX + 8)) = 0;
  return;
}



// 0061cce0  hkArrayStreamWriter::ctor_dtor

void hkArrayStreamWriter::ctor_dtor(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e40c68;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  in_ECX[3] = *(undefined4 *)(param_1 + 4);
  in_ECX[4] = param_2;
  iVar3 = *(int *)(param_1 + 4) + 1;
  uVar4 = *(uint *)(param_1 + 8) & 0x3fffffff;
  local_4 = 0;
  if ((int)uVar4 < iVar3) {
    iVar1 = uVar4 * 2;
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    Buffer_ReallocWithCopy(param_1,iVar3,1,uVar2);
  }
  *(undefined1 *)(((int *)in_ECX[2])[1] + *(int *)in_ECX[2]) = 0;
  ExceptionList = local_c;
  return;
}



// 0061cd80  hkArrayStreamWriter::vf02

void hkArrayStreamWriter::vf02(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 0061cd90  hkArrayStreamWriter::vf05

void hkArrayStreamWriter::vf05(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 0061cda0  hkArrayStreamWriter::vf07

undefined4 hkArrayStreamWriter::vf07(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// 0061ce30  hkArrayStreamWriter::vf08

void hkArrayStreamWriter::vf08(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  *(undefined4 *)(*(int *)(in_ECX + 8) + 4) = 0;
  iVar1 = *(int *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  iVar3 = *(int *)(iVar1 + 4) + 1;
  uVar4 = *(uint *)(iVar1 + 8) & 0x3fffffff;
  if ((int)uVar4 < iVar3) {
    iVar2 = uVar4 * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    Buffer_ReallocWithCopy(iVar1,iVar3,1);
  }
  *(undefined1 *)((*(int **)(in_ECX + 8))[1] + **(int **)(in_ECX + 8)) = 0;
  return;
}



// 0061ce80  hkArrayStreamWriter::vf03

size_t hkArrayStreamWriter::vf03(void *param_1,size_t param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  piVar1 = *(int **)(in_ECX + 8);
  iVar2 = piVar1[1];
  iVar4 = iVar2 - *(int *)(in_ECX + 0xc);
  if (iVar4 < (int)param_2) {
    iVar4 = (iVar2 - iVar4) + param_2;
    iVar2 = iVar4 + 1;
    if ((int)(piVar1[2] & 0x3fffffffU) < iVar2) {
      iVar3 = (piVar1[2] & 0x3fffffffU) * 2;
      if (iVar3 <= iVar2) {
        iVar3 = iVar2;
      }
      Buffer_ReallocWithCopy(piVar1,iVar3,1);
    }
    *(int *)(*(int *)(in_ECX + 8) + 4) = iVar4;
    *(undefined1 *)(iVar4 + **(int **)(in_ECX + 8)) = 0;
  }
  else if (iVar2 < (int)(piVar1[2] & 0x3fffffffU)) {
    *(undefined1 *)(iVar2 + *piVar1) = 0;
  }
  memcpy((void *)(**(int **)(in_ECX + 8) + *(int *)(in_ECX + 0xc)),param_1,param_2);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
  return param_2;
}



// 0061cf10  hkArrayStreamWriter::vf06

undefined4 hkArrayStreamWriter::vf06(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  if (param_2 == 0) {
    iVar5 = param_1;
  }
  else if (param_2 == 1) {
    iVar5 = *(int *)(in_ECX + 0xc) + param_1;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0xc);
    if (param_2 == 2) {
      iVar5 = *(int *)(*(int *)(in_ECX + 8) + 4) - param_1;
    }
  }
  if (iVar5 < 0) {
    return 1;
  }
  piVar2 = *(int **)(in_ECX + 8);
  if (piVar2[1] < iVar5) {
    iVar4 = piVar2[1];
    iVar1 = iVar5 + 1;
    if (iVar4 < iVar1) {
      if ((int)(piVar2[2] & 0x3fffffffU) < iVar1) {
        iVar3 = (piVar2[2] & 0x3fffffffU) * 2;
        if (iVar3 <= iVar1) {
          iVar3 = iVar1;
        }
        Buffer_ReallocWithCopy(piVar2,iVar3,1);
      }
      for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        *(undefined1 *)(iVar4 + *piVar2) = 0;
      }
    }
    piVar2[1] = iVar1;
    *(int *)(*(int *)(in_ECX + 8) + 4) = iVar5;
  }
  *(int *)(in_ECX + 0xc) = iVar5;
  return 0;
}



// 0061d180  Quat_MulDoubleAndStore

/* AI name (med): quaternion product doubled, stored to output */

void Quat_MulDoubleAndStore(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = param_1[3];
  fVar6 = fVar1 * fVar1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  fVar7 = fVar3 * param_2[1] + *param_1 * *param_2 + fVar2 * param_2[2];
  fVar4 = (param_2[2] * fVar3 - param_2[1] * fVar2) * fVar1 +
          *param_1 * fVar7 + *param_2 * (fVar6 + -0.5);
  fVar5 = (*param_2 * fVar2 - *param_1 * param_2[2]) * fVar1 +
          fVar3 * fVar7 + param_2[1] * (fVar6 + -0.5);
  fVar2 = (*param_1 * param_2[1] - *param_2 * fVar3) * fVar1 +
          fVar2 * fVar7 + param_2[2] * (fVar6 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar1 * fVar7 + param_2[3] * (fVar6 + -0.5);
  *in_ECX = fVar4 + fVar4;
  in_ECX[1] = fVar5 + fVar5;
  in_ECX[2] = fVar2 + fVar2;
  in_ECX[3] = fVar1 + fVar1;
  return;
}



// 0061d440  Quat_MultiplyTransform

/* AI name (med): quaternion multiply of transform pair */

void Quat_MultiplyTransform(float *param_1,float *param_2)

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
  
  fVar1 = param_1[7];
  fVar6 = fVar1 * fVar1;
  fVar2 = param_1[6];
  fVar3 = param_1[5];
  fVar7 = fVar3 * param_2[1] + param_1[4] * *param_2 + fVar2 * param_2[2];
  fVar4 = (param_2[2] * fVar3 - param_2[1] * fVar2) * fVar1 +
          param_1[4] * fVar7 + *param_2 * (fVar6 + -0.5);
  fVar5 = (*param_2 * fVar2 - param_1[4] * param_2[2]) * fVar1 +
          fVar3 * fVar7 + param_2[1] * (fVar6 + -0.5);
  fVar2 = (param_1[4] * param_2[1] - *param_2 * fVar3) * fVar1 +
          fVar2 * fVar7 + param_2[2] * (fVar6 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar1 * fVar7 + param_2[3] * (fVar6 + -0.5);
  *in_ECX = *param_1 + fVar4 + fVar4;
  in_ECX[1] = param_1[1] + fVar5 + fVar5;
  in_ECX[2] = param_1[2] + fVar2 + fVar2;
  in_ECX[3] = param_1[3] + fVar1 + fVar1;
  fVar1 = param_2[6];
  fVar2 = param_1[5];
  fVar3 = param_2[5];
  fVar4 = param_1[6];
  fVar5 = param_1[4];
  fVar6 = param_2[4];
  fVar7 = param_1[7];
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  fVar10 = param_2[7];
  fVar11 = param_1[5];
  fVar12 = param_1[6];
  fVar13 = param_2[7];
  fVar14 = param_1[5];
  in_ECX[6] = fVar10 * param_1[6] + fVar9 * fVar7 + (fVar5 * fVar3 - fVar6 * fVar2);
  in_ECX[4] = fVar5 * fVar10 + fVar6 * fVar7 + (fVar2 * fVar1 - fVar4 * fVar3);
  in_ECX[5] = fVar11 * fVar10 + fVar8 * fVar7 + (fVar6 * fVar4 - fVar5 * fVar1);
  in_ECX[7] = fVar13 * fVar7 - (fVar14 * fVar8 + fVar5 * fVar6 + fVar9 * fVar12);
  in_ECX[8] = param_2[8] * param_1[8];
  in_ECX[9] = param_1[9] * param_2[9];
  in_ECX[10] = param_1[10] * param_2[10];
  in_ECX[0xb] = param_1[0xb] * param_2[0xb];
  return;
}



// 0061da10  hkClosestCdPointCollector::vf00

void hkClosestCdPointCollector::vf00(byte param_1)

{
  LPVOID pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkCdPointCollector::vftable;
  if ((param_1 & 1) != 0) {
    pvVar1 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 100)) {
      FUN_00a49bd0(5,0);
    }
    *(int *)((int)pvVar1 + 100) = *(int *)((int)pvVar1 + 100) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar1 + 0x60);
    *(undefined4 **)((int)pvVar1 + 0x60) = in_ECX;
  }
  return;
}



// 0061db90  TlsPool_FreeNode

/* AI name (med): pushes node back onto thread-local free list */

void TlsPool_FreeNode(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_0195b754);
  if (*(int *)((int)pvVar1 + 0x34) <= *(int *)((int)pvVar1 + 100)) {
    FUN_00a49bd0(5,0);
  }
  *(int *)((int)pvVar1 + 100) = *(int *)((int)pvVar1 + 100) + 1;
  *param_1 = *(undefined4 *)((int)pvVar1 + 0x60);
  *(undefined4 **)((int)pvVar1 + 0x60) = param_1;
  return;
}



// 0061dc50  Havok::RagDoll::ctor_dtor

void Havok::RagDoll::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40cec;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = vftable;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined1 *)((int)in_ECX + 0x115) = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0xffffffff;
  in_ECX[0x29] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x2c] = 0xffffffff;
  in_ECX[0x2d] = 0xffffffff;
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x2f] = 0xffffffff;
  in_ECX[0x30] = 0xffffffff;
  in_ECX[0x31] = 0xffffffff;
  in_ECX[0x32] = 0xffffffff;
  in_ECX[0x33] = 0xffffffff;
  *(undefined1 *)((int)in_ECX + 0x116) = 1;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  local_4 = 6;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x21] = 0x3f800000;
  in_ECX[0x22] = 0x3f800000;
  in_ECX[0x23] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x18) = 1;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  *(undefined1 *)((int)in_ECX + 0x61) = 0;
  *(undefined1 *)((int)in_ECX + 0x62) = 0;
  *(undefined1 *)((int)in_ECX + 0x117) = 0;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  iVar2 = Rand_NextWord(uVar1);
  *(undefined1 *)(in_ECX + 0x47) = 0;
  in_ECX[4] = iVar2 % 3;
  ExceptionList = local_c;
  return;
}



// 0061deb0  Havok::hk_0061deb0

void Havok::hk_0061deb0(void)

{
  int in_ECX;
  int iVar1;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    iVar1 = 0;
    if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
      do {
        hk_00ac18d0(local_8,0);
        List_RemoveEntry(DAT_01279f4c);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
    }
    FUN_00b43460();
  }
  Class_RemoveListener(*(undefined4 *)(in_ECX + 0x90));
  Class_RemoveListener(*(undefined4 *)(in_ECX + 0x94));
  return;
}



// 0061df40  State_SetKeyedFlag

/* AI guess (low): State_SetKeyedFlag - Computes packed key, sets state if changed
   AI name (med): Computes packed key, sets state if changed */

void State_SetKeyedFlag(int param_1,int param_2)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = (((uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 6 |
           *(uint *)(*(int *)(in_ECX + 0x104) + param_2 * 4)) << 5 |
          *(uint *)(*(int *)(in_ECX + 0xfc) + param_2 * 4)) << 5 | *(uint *)(in_ECX + 0x110);
  if (((*(char *)(param_1 + 0xa8) == '\x06') || (*(short *)(param_1 + 0x2a) != 4)) ||
     (*(uint *)(param_1 + 0x2c) != uVar1)) {
    Cmd_SendFlagsOrUpdateMotion(1,1,0);
    *(undefined2 *)(param_1 + 0x2a) = 4;
    *(uint *)(param_1 + 0x2c) = uVar1;
    if (*(int *)(param_1 + 8) != 0) {
      Physics_UpdateEntityFilter(param_1,0,1);
    }
  }
  return;
}



// 0061e020  Obj_UpdateFromPhysicsFilter

/* AI guess (low): Unk_Calls_ab2c00_0061e020 - Updates object from two helper calls
   AI guess (low): Obj_UpdateFromPhysicsFilter - Updates object from two helper calls
   AI name (med): Updates object from two helper calls; sends motion command */

void Obj_UpdateFromPhysicsFilter(int param_1)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x10c);
  if (((*(char *)(param_1 + 0xa8) != '\x06') || (*(short *)(param_1 + 0x2a) != 2)) ||
     (*(uint *)(param_1 + 0x2c) != uVar1)) {
    Cmd_SendFlagsOrUpdateMotion(6,1,0);
    *(undefined2 *)(param_1 + 0x2a) = 2;
    *(uint *)(param_1 + 0x2c) = uVar1;
    if (*(int *)(param_1 + 8) != 0) {
      Physics_UpdateEntityFilter(param_1,0,1);
    }
  }
  return;
}



// 0061e080  Havok::hk_0061e080

void Havok::hk_0061e080(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  undefined1 local_50 [48];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  Thunk_AnimSlerpTransformPose
            (*(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10),local_50);
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar2 = *(float *)(in_ECX + 0x48);
  fVar3 = *(float *)(in_ECX + 0x4c);
  *param_1 = local_20 - *(float *)(in_ECX + 0x40);
  param_1[1] = local_1c - fVar1;
  param_1[2] = local_18 - fVar2;
  param_1[3] = local_14 - fVar3;
  if (param_1[1] < *(float *)(param_2 + 4)) {
    fVar1 = local_1c - *(float *)(param_2 + 4);
    *param_1 = local_20;
    param_1[1] = local_1c;
    param_1[2] = local_18;
    param_1[3] = local_14;
    *(float *)(in_ECX + 0x44) = fVar1;
    if (fVar1 < 0.0) {
      *(undefined4 *)(in_ECX + 0x44) = 0;
    }
    fVar1 = *(float *)(in_ECX + 0x44);
    *param_1 = local_20 - *(float *)(in_ECX + 0x40);
    fVar2 = *(float *)(in_ECX + 0x48);
    param_1[1] = local_1c - fVar1;
    fVar1 = *(float *)(in_ECX + 0x4c);
    param_1[2] = local_18 - fVar2;
    param_1[3] = local_14 - fVar1;
  }
  return;
}



// 0061e1f0  FUN_0061e1f0

/* AI guess (low): Unk_FloatTable_0061e1f0 - Float routine with table lookups
   AI guess (low): Handle_FloatTableCompute - Float routine with handle table lookups; body cut */

void FUN_0061e1f0(float *param_1,int param_2)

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
  uint uVar38;
  int iVar39;
  int in_ECX;
  int iVar40;
  int iVar41;
  int iVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  int local_98;
  int iStack_94;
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
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  iStack_94 = (int)((ulonglong)
                    *(undefined8 *)
                     (&DAT_011e8cf0 + (*(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff) * 2) >>
                   0x20);
  if (iStack_94 == *(int *)(*(int *)(in_ECX + 0xd8) + 0x14)) {
    local_98 = (int)*(undefined8 *)
                     (&DAT_011e8cf0 + (*(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff) * 2);
  }
  else {
    local_98 = 0;
  }
  uVar38 = *(uint *)(local_98 + 0x60) & 0xffff;
  iVar42 = (&DAT_011e8cf0)[uVar38 * 2];
  if ((&DAT_011e8cf4)[uVar38 * 2] != *(int *)(local_98 + 0x60)) {
    iVar42 = 0;
  }
  *param_1 = 1.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 1.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 1.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  if (((*(char *)(in_ECX + 0x117) == '\0') ||
      ((param_2 != *(int *)(in_ECX + 0xa0) && (param_2 != *(int *)(in_ECX + 0xa4))))) &&
     (param_2 != 0)) {
    local_18 = (double)*(float *)(iVar42 + 0xc4) * 0.0;
    dVar44 = (double)*(float *)(iVar42 + 200) * 0.0;
    local_60 = (float)((double)*(float *)(iVar42 + 0xc0) * 1.0 + local_18 + dVar44);
    local_28 = (double)*(float *)(iVar42 + 0xd0) * 0.0;
    dVar45 = (double)*(float *)(iVar42 + 0xd4) * 0.0;
    local_54 = (float)((double)*(float *)(iVar42 + 0xcc) * 1.0 + local_28 + dVar45);
    local_30 = (double)*(float *)(iVar42 + 0xdc) * 0.0;
    dVar46 = (double)*(float *)(iVar42 + 0xe0) * 0.0;
    local_48 = (float)((double)*(float *)(iVar42 + 0xd8) * 1.0 + local_30 + dVar46);
    local_20 = (double)*(float *)(iVar42 + 0xe8) * 0.0;
    dVar47 = (double)*(float *)(iVar42 + 0xec) * 0.0;
    local_3c = (float)((double)*(float *)(iVar42 + 0xe4) * 1.0 + local_20 + dVar47 + 0.0);
    dVar43 = (double)*(float *)(iVar42 + 0xc0) * 0.0;
    local_5c = (float)((double)*(float *)(iVar42 + 0xc4) * 1.0 + dVar43 + dVar44);
    dVar44 = (double)*(float *)(iVar42 + 0xcc) * 0.0;
    local_50 = (float)((double)*(float *)(iVar42 + 0xd0) * 1.0 + dVar44 + dVar45);
    dVar45 = (double)*(float *)(iVar42 + 0xd8) * 0.0;
    local_44 = (float)((double)*(float *)(iVar42 + 0xdc) * 1.0 + dVar45 + dVar46);
    dVar46 = (double)*(float *)(iVar42 + 0xe4) * 0.0;
    local_38 = (float)((double)*(float *)(iVar42 + 0xe8) * 1.0 + dVar46 + dVar47 + 0.0);
    local_58 = (float)((double)*(float *)(iVar42 + 200) * 1.0 + dVar43 + local_18);
    local_4c = (float)((double)*(float *)(iVar42 + 0xd4) * 1.0 + dVar44 + local_28);
    local_40 = (float)((double)*(float *)(iVar42 + 0xe0) * 1.0 + dVar45 + local_30);
    local_34 = (float)((double)*(float *)(iVar42 + 0xec) * 1.0 + dVar46 + local_20 + 0.0);
    Mat3x4_CopyFrom(&local_60);
    iVar40 = 1;
    if (1 < *(int *)(iVar42 + 0x23c)) {
      iVar41 = 0x30;
      do {
        if (iVar40 == param_2) {
          return;
        }
        iVar39 = *(int *)(iVar42 + 0x260);
        fVar1 = *param_1;
        fVar2 = param_1[3];
        fVar3 = *(float *)(iVar39 + iVar41);
        fVar4 = *(float *)(iVar39 + 4 + iVar41);
        fVar5 = param_1[6];
        iVar39 = iVar39 + iVar41;
        fVar6 = *(float *)(iVar39 + 0xc);
        fVar7 = *(float *)(iVar39 + 0x10);
        fVar8 = *(float *)(iVar39 + 0x14);
        fVar9 = *(float *)(iVar39 + 0x18);
        fVar10 = *(float *)(iVar39 + 0x1c);
        fVar11 = *(float *)(iVar39 + 0x20);
        fVar12 = *(float *)(iVar39 + 0x2c);
        fVar13 = *(float *)(iVar39 + 0x24);
        fVar14 = *(float *)(iVar39 + 0x28);
        fVar15 = param_1[7];
        fVar16 = param_1[1];
        fVar17 = param_1[4];
        fVar18 = *(float *)(iVar39 + 8);
        fVar19 = *(float *)(iVar39 + 0xc);
        fVar20 = *(float *)(iVar39 + 0x10);
        fVar21 = *(float *)(iVar39 + 0x14);
        fVar22 = *(float *)(iVar39 + 0x18);
        fVar23 = *(float *)(iVar39 + 0x1c);
        fVar24 = *(float *)(iVar39 + 0x20);
        fVar25 = *(float *)(iVar39 + 0x24);
        fVar26 = *(float *)(iVar39 + 0x28);
        fVar27 = *(float *)(iVar39 + 0x2c);
        fVar28 = param_1[8];
        fVar29 = param_1[2];
        fVar30 = param_1[5];
        fVar31 = *(float *)(iVar39 + 8);
        fVar32 = *(float *)(iVar39 + 0xc);
        fVar33 = *(float *)(iVar39 + 0x10);
        fVar34 = *(float *)(iVar39 + 0x14);
        fVar35 = *(float *)(iVar39 + 0x18);
        fVar36 = *(float *)(iVar39 + 0x1c);
        fVar37 = *(float *)(iVar39 + 0x20);
        *param_1 = fVar3 * fVar1 + fVar4 * fVar2 + *(float *)(iVar39 + 8) * fVar5;
        param_1[1] = fVar3 * fVar16 + fVar4 * fVar17 + fVar18 * fVar15;
        param_1[2] = fVar3 * fVar29 + fVar4 * fVar30 + fVar31 * fVar28;
        param_1[3] = fVar6 * fVar1 + fVar7 * fVar2 + fVar8 * fVar5;
        param_1[4] = fVar19 * fVar16 + fVar20 * fVar17 + fVar21 * fVar15;
        param_1[5] = fVar32 * fVar29 + fVar33 * fVar30 + fVar34 * fVar28;
        param_1[6] = fVar9 * fVar1 + fVar10 * fVar2 + fVar11 * fVar5;
        param_1[7] = fVar22 * fVar16 + fVar23 * fVar17 + fVar24 * fVar15;
        param_1[8] = fVar35 * fVar29 + fVar36 * fVar30 + fVar37 * fVar28;
        param_1[9] = fVar13 * fVar1 + fVar14 * fVar2 + fVar12 * fVar5 + param_1[9];
        iVar40 = iVar40 + 1;
        param_1[10] = fVar25 * fVar16 + fVar26 * fVar17 + fVar27 * fVar15 + param_1[10];
        param_1[0xb] = fVar25 * fVar29 + fVar26 * fVar30 + fVar27 * fVar28 + param_1[0xb];
        iVar41 = iVar41 + 0x30;
      } while (iVar40 < *(int *)(iVar42 + 0x23c));
    }
  }
  return;
}



// 0061e9c0  Havok::hk_0061e9c0

void Havok::hk_0061e9c0(float *param_1,int param_2)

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
  uint uVar38;
  int iVar39;
  int in_ECX;
  int iVar40;
  int iVar41;
  int iVar42;
  int local_98;
  int iStack_94;
  
  iStack_94 = (int)((ulonglong)
                    *(undefined8 *)
                     (&DAT_011e8cf0 + (*(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff) * 2) >>
                   0x20);
  if (iStack_94 == *(int *)(*(int *)(in_ECX + 0xd8) + 0x14)) {
    local_98 = (int)*(undefined8 *)
                     (&DAT_011e8cf0 + (*(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff) * 2);
  }
  else {
    local_98 = 0;
  }
  uVar38 = *(uint *)(local_98 + 0x60) & 0xffff;
  iVar41 = (&DAT_011e8cf0)[uVar38 * 2];
  if ((&DAT_011e8cf4)[uVar38 * 2] != *(int *)(local_98 + 0x60)) {
    iVar41 = 0;
  }
  *param_1 = 1.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 1.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 1.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  if ((*(char *)(in_ECX + 0x117) == '\0') ||
     ((param_2 != *(int *)(in_ECX + 0xa0) && (param_2 != *(int *)(in_ECX + 0xa4))))) {
    fVar12 = *(float *)(iVar41 + 0xc4) * 0.0;
    fVar14 = *(float *)(iVar41 + 200) * 0.0;
    fVar1 = *(float *)(iVar41 + 0xcc);
    fVar15 = *(float *)(iVar41 + 0xd0) * 0.0;
    fVar17 = *(float *)(iVar41 + 0xd4) * 0.0;
    fVar2 = *(float *)(iVar41 + 0xd8);
    fVar20 = *(float *)(iVar41 + 0xdc) * 0.0;
    fVar18 = *(float *)(iVar41 + 0xe0) * 0.0;
    fVar21 = *(float *)(iVar41 + 0xe8) * 0.0;
    fVar23 = *(float *)(iVar41 + 0xec) * 0.0;
    fVar3 = *(float *)(iVar41 + 0xe4);
    fVar13 = *(float *)(iVar41 + 0xc0) * 0.0;
    fVar4 = *(float *)(iVar41 + 0xc4);
    fVar16 = *(float *)(iVar41 + 0xcc) * 0.0;
    fVar5 = *(float *)(iVar41 + 0xd0);
    fVar19 = *(float *)(iVar41 + 0xd8) * 0.0;
    fVar6 = *(float *)(iVar41 + 0xdc);
    fVar22 = *(float *)(iVar41 + 0xe4) * 0.0;
    fVar7 = *(float *)(iVar41 + 0xe8);
    fVar8 = *(float *)(iVar41 + 200);
    fVar9 = *(float *)(iVar41 + 0xd4);
    fVar10 = *(float *)(iVar41 + 0xe0);
    fVar11 = *(float *)(iVar41 + 0xec);
    *param_1 = *(float *)(iVar41 + 0xc0) * 1.0 + fVar12 + fVar14;
    param_1[1] = fVar4 * 1.0 + fVar13 + fVar14;
    param_1[2] = fVar8 * 1.0 + fVar13 + fVar12;
    param_1[3] = fVar1 * 1.0 + fVar15 + fVar17;
    param_1[4] = fVar5 * 1.0 + fVar16 + fVar17;
    param_1[5] = fVar9 * 1.0 + fVar16 + fVar15;
    param_1[6] = fVar2 * 1.0 + fVar20 + fVar18;
    param_1[7] = fVar6 * 1.0 + fVar19 + fVar18;
    param_1[8] = fVar10 * 1.0 + fVar19 + fVar20;
    param_1[9] = fVar3 * 1.0 + fVar21 + fVar23 + 0.0;
    param_1[10] = fVar7 * 1.0 + fVar22 + fVar23 + 0.0;
    param_1[0xb] = fVar11 * 1.0 + fVar22 + fVar21 + 0.0;
    if ((param_2 != 0) && (1 < *(int *)(iVar41 + 0x23c))) {
      iVar42 = 0x30;
      iVar40 = 1;
      do {
        iVar39 = *(int *)(iVar41 + 0x260);
        fVar1 = *param_1;
        fVar2 = param_1[3];
        fVar3 = *(float *)(iVar39 + iVar42);
        fVar4 = *(float *)(iVar39 + 4 + iVar42);
        fVar5 = param_1[6];
        iVar39 = iVar39 + iVar42;
        fVar6 = *(float *)(iVar39 + 0xc);
        fVar7 = *(float *)(iVar39 + 0x10);
        fVar8 = *(float *)(iVar39 + 0x14);
        fVar9 = *(float *)(iVar39 + 0x18);
        fVar10 = *(float *)(iVar39 + 0x1c);
        fVar11 = *(float *)(iVar39 + 0x20);
        fVar12 = *(float *)(iVar39 + 0x2c);
        fVar13 = *(float *)(iVar39 + 0x24);
        fVar14 = *(float *)(iVar39 + 0x28);
        fVar15 = param_1[7];
        fVar16 = param_1[1];
        fVar17 = param_1[4];
        fVar18 = *(float *)(iVar39 + 8);
        fVar19 = *(float *)(iVar39 + 0xc);
        fVar20 = *(float *)(iVar39 + 0x10);
        fVar21 = *(float *)(iVar39 + 0x14);
        fVar22 = *(float *)(iVar39 + 0x18);
        fVar23 = *(float *)(iVar39 + 0x1c);
        fVar24 = *(float *)(iVar39 + 0x20);
        fVar25 = *(float *)(iVar39 + 0x24);
        fVar26 = *(float *)(iVar39 + 0x28);
        fVar27 = *(float *)(iVar39 + 0x2c);
        fVar28 = param_1[8];
        fVar29 = param_1[2];
        fVar30 = param_1[5];
        fVar31 = *(float *)(iVar39 + 8);
        fVar32 = *(float *)(iVar39 + 0xc);
        fVar33 = *(float *)(iVar39 + 0x10);
        fVar34 = *(float *)(iVar39 + 0x14);
        fVar35 = *(float *)(iVar39 + 0x18);
        fVar36 = *(float *)(iVar39 + 0x1c);
        fVar37 = *(float *)(iVar39 + 0x20);
        *param_1 = fVar3 * fVar1 + fVar4 * fVar2 + *(float *)(iVar39 + 8) * fVar5;
        param_1[1] = fVar3 * fVar16 + fVar4 * fVar17 + fVar18 * fVar15;
        param_1[2] = fVar3 * fVar29 + fVar4 * fVar30 + fVar31 * fVar28;
        param_1[3] = fVar6 * fVar1 + fVar7 * fVar2 + fVar8 * fVar5;
        param_1[4] = fVar19 * fVar16 + fVar20 * fVar17 + fVar21 * fVar15;
        param_1[5] = fVar32 * fVar29 + fVar33 * fVar30 + fVar34 * fVar28;
        param_1[6] = fVar9 * fVar1 + fVar10 * fVar2 + fVar11 * fVar5;
        param_1[7] = fVar22 * fVar16 + fVar23 * fVar17 + fVar24 * fVar15;
        param_1[8] = fVar35 * fVar29 + fVar36 * fVar30 + fVar37 * fVar28;
        param_1[9] = fVar13 * fVar1 + fVar14 * fVar2 + fVar12 * fVar5 + param_1[9];
        param_1[10] = fVar25 * fVar16 + fVar26 * fVar17 + fVar27 * fVar15 + param_1[10];
        param_1[0xb] = fVar25 * fVar29 + fVar26 * fVar30 + fVar27 * fVar28 + param_1[0xb];
        if (iVar40 == param_2) {
          return;
        }
        iVar40 = iVar40 + 1;
        iVar42 = iVar42 + 0x30;
      } while (iVar40 < *(int *)(iVar41 + 0x23c));
    }
  }
  return;
}



// 0061f1d0  Havok::hk_0061f1d0

void Havok::hk_0061f1d0(float *param_1,float *param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [4];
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
  float local_14;
  
  Thunk_AnimSlerpTransformPose
            (*(undefined4 *)(*(int *)(*(int *)(param_4 + 8) + 8) + 0x10),&local_50);
  fVar6 = *(float *)(param_4 + 0x134);
  fVar1 = *(float *)(param_4 + 0x130);
  fVar2 = *(float *)(param_4 + 0x138);
  local_90 = local_20 + local_40 * fVar6 + local_50 * fVar1 + local_30 * fVar2;
  local_8c = local_1c + local_3c * fVar6 + local_4c * fVar1 + local_2c * fVar2;
  local_88 = local_18 + local_38 * fVar6 + local_48 * fVar1 + local_28 * fVar2;
  fVar6 = param_2[3];
  local_84 = local_14 + 0.0;
  fVar3 = fVar6 * fVar6;
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar4 = fVar2 * *(float *)(param_4 + 0x134) + *param_2 * *(float *)(param_4 + 0x130) +
          fVar1 * *(float *)(param_4 + 0x138);
  local_a0 = *param_2 * fVar4 + *(float *)(param_4 + 0x130) * (fVar3 + -0.5);
  local_9c = fVar2 * fVar4 + (fVar3 + -0.5) * *(float *)(param_4 + 0x134);
  local_98 = fVar1 * fVar4 + (fVar3 + -0.5) * *(float *)(param_4 + 0x138);
  local_94 = fVar6 * fVar4 + *(float *)(param_4 + 0x13c) * (fVar3 + -0.5);
  local_60 = fVar2 * *(float *)(param_4 + 0x138) - fVar1 * *(float *)(param_4 + 0x134);
  fVar3 = local_60 * fVar6 + local_a0;
  fVar1 = (*(float *)(param_4 + 0x130) * fVar1 - *param_2 * *(float *)(param_4 + 0x138)) * fVar6 +
          local_9c;
  fVar2 = (*param_2 * *(float *)(param_4 + 0x134) - *(float *)(param_4 + 0x130) * fVar2) * fVar6 +
          local_98;
  fVar6 = fVar6 * 0.0 + local_94;
  local_80 = ((*param_1 + fVar3 + fVar3) - local_90) * param_3;
  fStack_7c = ((param_1[1] + fVar1 + fVar1) - local_8c) * param_3;
  fStack_78 = ((param_1[2] + fVar2 + fVar2) - local_88) * param_3;
  fStack_74 = ((param_1[3] + fVar6 + fVar6) - local_84) * param_3;
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(param_4 + 0xa0) + 0x3c))(&local_80);
  Thunk_MatToQuaternion_00b3d6e0(auStack_54);
  fVar6 = param_2[3];
  local_8c = (param_2[1] * fStack_64 - local_60 * *param_2) - fStack_5c * fVar6;
  local_94 = fStack_58 * *param_2 +
             ((local_60 * param_2[2] - fStack_5c * param_2[1]) - fVar6 * fStack_64);
  local_90 = param_2[1] * fStack_58 +
             ((fStack_5c * *param_2 - param_2[2] * fStack_64) - local_60 * fVar6);
  fStack_7c = param_2[2] * fStack_58 + local_8c;
  fStack_78 = *param_2 * fStack_64 + param_2[1] * local_60 + param_2[2] * fStack_5c +
              param_2[3] * fStack_58;
  fVar6 = 0.0;
  fVar1 = local_90 * local_90 + local_94 * local_94 + fStack_7c * fStack_7c + fStack_78 * fStack_78;
  if (fVar1 != 0.0) {
    fVar6 = 1.0 / SQRT(fVar1);
  }
  local_84 = fVar6 * local_94;
  local_80 = local_90 * fVar6;
  fStack_7c = fStack_7c * fVar6;
  fStack_78 = fStack_78 * fVar6;
  fVar5 = (float10)Math_AngleFromCos();
  fStack_68 = (float)fVar5;
  if (0.001 <= fStack_68) {
    Quat_NormalizeHemisphere(&fStack_a4);
    param_3 = fStack_68 * param_3;
    fStack_a4 = param_3 * fStack_a4;
    local_a0 = local_a0 * param_3;
    local_9c = local_9c * param_3;
    local_98 = local_98 * param_3;
  }
  else {
    local_98 = 0.0;
    local_9c = 0.0;
    local_a0 = 0.0;
    fStack_a4 = 0.0;
  }
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(param_4 + 0xa0) + 0x40))(&fStack_a4);
  return;
}



// 0061fa40  Havok::hk_0061fa40

void Havok::hk_0061fa40(undefined4 param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30[0] = *(int *)(in_ECX + 0xa8);
  local_30[1] = *(undefined4 *)(in_ECX + 0xac);
  local_30[2] = *(undefined4 *)(in_ECX + 0xb0);
  local_30[3] = *(undefined4 *)(in_ECX + 0xb4);
  iVar3 = 0;
  do {
    if (local_30[iVar3] != -1) {
      iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + local_30[iVar3] * 4);
      local_40 = *(float *)(iVar2 + 0x180);
      local_3c = *(float *)(iVar2 + 0x184);
      local_38 = *(float *)(iVar2 + 0x188);
      local_34 = *(float *)(iVar2 + 0x18c);
      Struct_CopyWithZeroTail(&local_20,param_1);
      fVar1 = *(float *)(in_ECX + 0xd0);
      local_40 = local_20 * fVar1 + local_40;
      local_3c = local_1c * fVar1 + local_3c;
      local_38 = local_18 * fVar1 + local_38;
      local_34 = local_14 * fVar1 + local_34;
      fVar1 = SQRT(local_3c * local_3c + local_40 * local_40 + local_38 * local_38);
      if (param_2 < fVar1) {
        fVar1 = param_2 / fVar1;
        local_40 = fVar1 * local_40;
        local_3c = fVar1 * local_3c;
        local_38 = fVar1 * local_38;
        local_34 = fVar1 * local_34;
      }
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x3c))(&local_40);
      Obj_RegisterInListIfIdle();
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return;
}



// 0061fc80  Havok::hk_0061fc80

void Havok::hk_0061fc80(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20 [7];
  
  local_20[0] = *(int *)(in_ECX + 0xa8);
  local_20[1] = *(undefined4 *)(in_ECX + 0xac);
  local_20[2] = *(undefined4 *)(in_ECX + 0xb0);
  local_20[3] = *(undefined4 *)(in_ECX + 0xb4);
  iVar3 = 0;
  do {
    if (local_20[iVar3] != -1) {
      iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + local_20[iVar3] * 4);
      Struct_CopyWithZeroTail(&local_30,param_1);
      fVar1 = *(float *)(in_ECX + 0xd0);
      local_30 = fVar1 * local_30;
      local_2c = local_2c * fVar1;
      local_28 = fVar1 * local_28;
      local_24 = local_24 * fVar1;
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x44))(&local_30);
      Obj_RegisterInListIfIdle();
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return;
}



// 0061fd90  Havok::hk_0061fd90

void Havok::hk_0061fd90(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30 [4];
  undefined1 local_20 [28];
  
  local_30[1] = *(undefined4 *)(in_ECX + 0xac);
  local_30[0] = *(int *)(in_ECX + 0xa8);
  local_30[2] = *(undefined4 *)(in_ECX + 0xb0);
  local_30[3] = *(undefined4 *)(in_ECX + 0xb4);
  Struct_CopyWithZeroTail(&local_40,param_1);
  fVar1 = *(float *)(in_ECX + 0xd0);
  local_40 = local_40 * fVar1;
  local_3c = fVar1 * local_3c;
  local_38 = local_38 * fVar1;
  local_34 = local_34 * fVar1;
  if (200.0 < local_3c * local_3c + local_40 * local_40 + local_38 * local_38) {
    hk_0061fc80(param_1,param_5,param_6);
    return;
  }
  iVar3 = 0;
  do {
    if (local_30[iVar3] != -1) {
      iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + local_30[iVar3] * 4);
      Struct_CopyWithZeroTail(local_20,&param_2);
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x48))(&local_40,local_20);
      Obj_RegisterInListIfIdle();
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return;
}



// 0061ff00  Havok::hk_0061ff00

void Havok::hk_0061ff00(float *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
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
  undefined4 local_74;
  undefined1 local_70 [36];
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [36];
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + *(int *)(in_ECX + 0xa8) * 4);
  local_a4 = *(undefined4 *)(iVar1 + 0xcc);
  local_c0 = *(undefined4 *)(iVar1 + 0xb0);
  local_bc = *(undefined4 *)(iVar1 + 0xb4);
  local_b8 = *(undefined4 *)(iVar1 + 0xb8);
  local_b4 = *(undefined4 *)(iVar1 + 0xbc);
  local_b0 = *(undefined4 *)(iVar1 + 0xc0);
  local_ac = *(undefined4 *)(iVar1 + 0xc4);
  local_a8 = *(undefined4 *)(iVar1 + 200);
  local_a0 = *(undefined4 *)(iVar1 + 0xd0);
  local_9c = *(undefined4 *)(iVar1 + 0xd4);
  local_98 = *(undefined4 *)(iVar1 + 0xd8);
  local_94 = *(undefined4 *)(iVar1 + 0xdc);
  local_90 = *(undefined4 *)(iVar1 + 0xe0);
  local_8c = *(undefined4 *)(iVar1 + 0xe4);
  local_88 = *(undefined4 *)(iVar1 + 0xe8);
  local_84 = *(undefined4 *)(iVar1 + 0xec);
  iVar1 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + *(int *)(in_ECX + 0xb4) * 4);
  local_e4 = *(undefined4 *)(iVar1 + 0xcc);
  local_100 = *(undefined4 *)(iVar1 + 0xb0);
  local_fc = *(undefined4 *)(iVar1 + 0xb4);
  local_f8 = *(undefined4 *)(iVar1 + 0xb8);
  local_f4 = *(undefined4 *)(iVar1 + 0xbc);
  local_f0 = *(undefined4 *)(iVar1 + 0xc0);
  local_ec = *(undefined4 *)(iVar1 + 0xc4);
  local_e8 = *(undefined4 *)(iVar1 + 200);
  local_e0 = *(undefined4 *)(iVar1 + 0xd0);
  local_dc = *(undefined4 *)(iVar1 + 0xd4);
  local_d8 = *(undefined4 *)(iVar1 + 0xd8);
  local_d4 = *(undefined4 *)(iVar1 + 0xdc);
  local_d0 = *(undefined4 *)(iVar1 + 0xe0);
  local_cc = *(undefined4 *)(iVar1 + 0xe4);
  local_c8 = *(undefined4 *)(iVar1 + 0xe8);
  local_c4 = *(undefined4 *)(iVar1 + 0xec);
  local_74 = local_e4;
  hk_00609ef0(local_70,&local_c0);
  hk_00609ef0(local_40,&local_100);
  *param_1 = local_4c * 0.5 + local_1c * 0.5;
  param_1[1] = local_48 * 0.5 + local_18 * 0.5;
  param_1[2] = local_44 * 0.5 + local_14 * 0.5;
  return;
}



// 00620570  TLS_GetThreadContext

/* AI name (med): Reads TLS value then helper */

void TLS_GetThreadContext(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 & 0x3fffffff,0x15);
  }
  return;
}



// 006205a0  TlsLog_WriteIfPositive

/* AI name (med): log call with TLS when index nonnegative */

void TlsLog_WriteIfPositive(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 & 0x3fffffff,0x15);
  }
  return;
}



// 006205d0  Class_TlsFreeBlock30

/* AI guess (low): Class_TlsFreeBlock30 - TlsGetValue then frees block of 0x30 stride
   AI name (med): TLS lookup then frees block of 0x30 stride */

void Class_TlsFreeBlock30(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  return;
}



// 00620610  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e40d34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f5270,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Havok::RagDoll");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,9,0x22,6,&DAT_00f30d8c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0061de30;
  DAT_01279fc0 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00620710  Obj_ReleaseThreeBuffers

/* AI name (med): Frees three tagged buffers in destructor order */

void Obj_ReleaseThreeBuffers(void)

{
  uint uVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e40d66;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x24);
  local_4 = 1;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x1c),uVar1 & 0x3fffffff,0x15);
  }
  uVar1 = *(uint *)(in_ECX + 0x18);
  local_4 = local_4 & 0xffffff00;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x10),(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  uVar1 = *(uint *)(in_ECX + 0xc);
  local_4 = 0xffffffff;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 4),(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  ExceptionList = local_c;
  return;
}



// 006207f0  Havok::RagDoll::vf01

void Havok::RagDoll::vf01(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int unaff_EBP;
  undefined4 uVar4;
  undefined1 local_a8 [2];
  undefined1 auStack_a6 [26];
  int iStack_8c;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e40da6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_a8 + -0x10);
  ExceptionList = &local_c;
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01279fc0);
  Stub_NoOp_46d8a0(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(local_a8,4,uVar1);
    hkBinaryPackfileReader::BinaryPackfileData::ctor_dtor();
    local_c = (void *)0x0;
    hkMemoryStreamReader::ctor_dtor(param_1[4],unaff_EBP,2);
    param_1[4] = param_1[4] + unaff_EBP;
    local_c = (void *)CONCAT31(local_c._1_3_,1);
    if ((uint)param_1[5] < (uint)param_1[4]) {
      param_1[5] = param_1[4];
    }
    hkBinaryPackfileReader::vf02(local_a8);
    iVar3 = (**(code **)(iStack_8c + 0x24))();
    *(int *)(in_ECX + 0x18) = iVar3;
    if (*(short *)(iVar3 + 4) != 0) {
      *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
    }
    uVar2 = Accessor_ReadFirstDword();
    iVar3 = hkPackfileReader::vf04(uVar2);
    *(int *)(in_ECX + 0x14) = iVar3;
    if (iVar3 == 0) {
      Debug_SetByteFormatted(param_3,L"No Havok Root Container in file");
    }
    else {
      uVar4 = 0;
      uVar2 = Accessor_ReadFirstDword(0);
      iVar3 = FUN_00b499f0(uVar2,uVar4);
      *(int *)(in_ECX + 0x1c) = iVar3;
      if (iVar3 == 0) {
        Debug_SetByteFormatted(param_3,L"No Ragdoll in havok file");
      }
      else {
        if (*(short *)(iVar3 + 4) != 0) {
          *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
        }
        Vector_ResizeCount(param_1,in_ECX + 0xdc);
        Vector_ResizeCount(param_1,in_ECX + 0xe4);
        (**(code **)(*param_1 + 0x18))(in_ECX + 0x110,4);
        if (0x2fffff < (*param_2 & 0xfff00000)) {
          (**(code **)(*param_1 + 0x18))(in_ECX + 0x10c,4);
        }
        iVar3 = 0;
        if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
          do {
            std::bad_alloc::ctor_dtor
                      (param_1,*(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + iVar3 * 4) + 0x10)
                       ,param_3);
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
        }
        if (0xfffff < (*param_2 & 0xfff00000)) {
          Vector_ResizeCount(param_1,in_ECX + 0xfc);
          Vector_ResizeCount(param_1,in_ECX + 0x104);
        }
        if (0x1fffff < (*param_2 & 0xfff00000)) {
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xa8,4);
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xb4,4);
        }
        if (0x3fffff < (*param_2 & 0xfff00000)) {
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xac,4);
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xb0,4);
        }
        if (0x4fffff < (*param_2 & 0xfff00000)) {
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,4);
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xa4,4);
        }
        if (0x5fffff < (*param_2 & 0xfff00000)) {
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,4);
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xbc,4);
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
          (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
          (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
        }
      }
    }
    uStack_4 = uStack_4 & 0xffffff00;
    hkBaseObject::ctor_dtor();
    uStack_4 = 0xffffffff;
    hkBaseObject::ctor_dtor();
  }
  ExceptionList = local_c;
  return;
}



// 00620b50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  LONG LVar7;
  byte *pbVar8;
  int in_ECX;
  byte *pbVar9;
  undefined **ppuVar10;
  int iVar11;
  undefined **ppuVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 *puVar15;
  char *pcVar16;
  bool bVar17;
  byte *local_2c;
  undefined **local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40e18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x2c) + 0x10);
  local_24 = in_ECX;
  if (uVar2 != *(uint *)(in_ECX + 0xe0)) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
    }
    iVar5 = ctor_dtor(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                      (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0,
                      DAT_01106d90 ^ (uint)(local_18 + -9));
    if (*(int *)(in_ECX + 0xdc) != 0) {
      uVar3 = *(uint *)(in_ECX + 0xe0);
      if ((int)uVar2 < (int)*(uint *)(in_ECX + 0xe0)) {
        uVar3 = uVar2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)(iVar5 + (uVar3 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0xdc) + -4 + uVar3 * 4);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xdc),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0xdc) = iVar5;
    *(uint *)(in_ECX + 0xe0) = uVar2;
  }
  local_28 = (undefined **)0x0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x2c) + 0x10)) {
    do {
      String_AssignCStr(**(undefined4 **)
                          (*(int *)(*(int *)(in_ECX + 0x2c) + 0xc) + (int)local_28 * 4));
      local_4 = 0;
      Str_GetNthToken(&local_2c,1,&DAT_00f1fdc0);
      local_4 = CONCAT31(local_4._1_3_,1);
      String_ToLowerInPlace();
      pbVar8 = local_2c;
      if (local_2c == (byte *)0x0) {
LAB_00620cc6:
        cVar4 = Str_CompareBytes(&local_2c,&DAT_00f31184);
        if ((cVar4 == '\0') || (cVar4 = Str_CompareBytes(&local_2c,"j_r_tibia"), cVar4 == '\0'))
        goto LAB_00620d08;
        cVar4 = Str_CompareBytes(&local_2c,"j_r_ankle");
        if (cVar4 == '\0') goto LAB_00620d08;
      }
      else {
        bVar17 = true;
        iVar5 = 10;
        pbVar6 = local_2c;
        pbVar9 = &DAT_00f311a8;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *pbVar6 == *pbVar9;
          pbVar6 = pbVar6 + 1;
          pbVar9 = pbVar9 + 1;
        } while (bVar17);
        if (!bVar17) {
          bVar17 = true;
          iVar5 = 10;
          pbVar6 = local_2c;
          pbVar9 = (byte *)"j_l_tibia";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar17 = *pbVar6 == *pbVar9;
            pbVar6 = pbVar6 + 1;
            pbVar9 = pbVar9 + 1;
          } while (bVar17);
          if (!bVar17) {
            bVar17 = true;
            iVar5 = 10;
            pbVar6 = local_2c;
            pbVar9 = (byte *)"j_l_ankle";
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar17 = *pbVar6 == *pbVar9;
              pbVar6 = pbVar6 + 1;
              pbVar9 = pbVar9 + 1;
            } while (bVar17);
            if (!bVar17) goto LAB_00620cc6;
          }
        }
LAB_00620d08:
        RefBuf_AssignFromCtorResult("_above");
        pbVar8 = local_2c;
      }
      if (pbVar8 == (byte *)0x0) {
LAB_00620d6f:
        cVar4 = Str_CompareBytes(&local_2c,&DAT_00f31144);
        if (cVar4 == '\0') goto LAB_00620e42;
        local_20 = *param_2;
        iVar5 = 0;
        if (0 < local_20) {
          puVar15 = (undefined4 *)param_2[2];
          do {
            pbVar6 = (byte *)*puVar15;
            pbVar9 = pbVar8;
            if (pbVar6 == (byte *)0x0) {
LAB_00620ddc:
              if (pbVar9 == (byte *)0x0) goto LAB_00620ded;
            }
            else if (pbVar8 != (byte *)0x0) {
              do {
                bVar1 = *pbVar6;
                bVar17 = bVar1 < *pbVar9;
                if (bVar1 != *pbVar9) {
LAB_00620dd0:
                  pbVar9 = (byte *)((1 - (uint)bVar17) - (uint)(bVar17 != 0));
                  goto LAB_00620ddc;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar17 = bVar1 < pbVar9[1];
                if (bVar1 != pbVar9[1]) goto LAB_00620dd0;
                pbVar6 = pbVar6 + 2;
                pbVar9 = pbVar9 + 2;
              } while (bVar1 != 0);
              pbVar9 = (byte *)0x0;
              goto LAB_00620ddc;
            }
            iVar5 = iVar5 + 1;
            puVar15 = puVar15 + 1;
          } while (iVar5 < local_20);
        }
        iVar5 = -1;
LAB_00620ded:
        *(int *)(*(int *)(in_ECX + 0xdc) + (int)local_28 * 4) = iVar5;
        if (*(int *)(*(int *)(in_ECX + 0xdc) + (int)local_28 * 4) == -1) {
          local_20 = 0;
          local_4 = CONCAT31(local_4._1_3_,3);
          FormatWideStringAlloc
                    (&local_20,
                     L"joint %S in the high res havok skeleton but not in the adept skeleton",
                     local_2c);
          Wrap_ForwardTo8f100(&local_20);
          goto LAB_00620e81;
        }
      }
      else {
        bVar17 = true;
        iVar5 = 6;
        pbVar6 = pbVar8;
        pbVar9 = &DAT_00f3115c;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *pbVar6 == *pbVar9;
          pbVar6 = pbVar6 + 1;
          pbVar9 = pbVar9 + 1;
        } while (bVar17);
        if (!bVar17) {
          bVar17 = true;
          iVar5 = 8;
          pbVar6 = pbVar8;
          pbVar9 = &DAT_00f31154;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar17 = *pbVar6 == *pbVar9;
            pbVar6 = pbVar6 + 1;
            pbVar9 = pbVar9 + 1;
          } while (bVar17);
          if (!bVar17) {
            bVar17 = true;
            iVar5 = 6;
            pbVar6 = pbVar8;
            pbVar9 = &DAT_00f3114c;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar17 = *pbVar6 == *pbVar9;
              pbVar6 = pbVar6 + 1;
              pbVar9 = pbVar9 + 1;
            } while (bVar17);
            if (!bVar17) goto LAB_00620d6f;
          }
        }
LAB_00620e42:
        local_20 = 0;
        local_4 = CONCAT31(local_4._1_3_,2);
        FormatWideStringAlloc(&local_20,L"Should have joint %S in the havok skeleton",pbVar8);
        Wrap_ForwardTo8f100(&local_20);
        *(undefined4 *)(*(int *)(in_ECX + 0xdc) + (int)local_28 * 4) = 0xffffffff;
LAB_00620e81:
        if ((local_20 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar7 == 0))
        {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
        }
      }
      ppuVar12 = local_28;
      if (local_2c != (byte *)0x0) {
        bVar17 = true;
        iVar5 = 0x10;
        pbVar8 = local_2c;
        pbVar6 = (byte *)"j_r_femur_above";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *pbVar8 == *pbVar6;
          pbVar8 = pbVar8 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(undefined ***)(in_ECX + 0xb8) = local_28;
        }
        bVar17 = true;
        iVar5 = 0x10;
        pbVar8 = local_2c;
        pbVar6 = (byte *)"j_r_tibia_above";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *pbVar8 == *pbVar6;
          pbVar8 = pbVar8 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(undefined ***)(in_ECX + 0xbc) = local_28;
        }
        bVar17 = true;
        iVar5 = 0x10;
        pbVar8 = local_2c;
        pbVar6 = (byte *)"j_r_ankle_above";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *pbVar8 == *pbVar6;
          pbVar8 = pbVar8 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(undefined ***)(in_ECX + 0xc0) = local_28;
        }
        bVar17 = true;
        iVar5 = 0x10;
        pbVar8 = local_2c;
        pbVar6 = (byte *)"j_l_femur_above";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *pbVar8 == *pbVar6;
          pbVar8 = pbVar8 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(undefined ***)(in_ECX + 0xc4) = local_28;
        }
        bVar17 = true;
        iVar5 = 0x10;
        pbVar8 = local_2c;
        pbVar6 = (byte *)"j_l_tibia_above";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *pbVar8 == *pbVar6;
          pbVar8 = pbVar8 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(undefined ***)(in_ECX + 200) = local_28;
        }
        bVar17 = true;
        iVar5 = 0x10;
        pbVar8 = local_2c;
        pbVar6 = (byte *)"j_l_ankle_above";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *pbVar8 == *pbVar6;
          pbVar8 = pbVar8 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(undefined ***)(in_ECX + 0xcc) = local_28;
        }
        LVar7 = InterlockedDecrement((LONG *)(local_2c + -4));
        if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_2c + -4,DAT_011e86d8);
        }
      }
      local_4 = 0xffffffff;
      if ((local_1c != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
      }
      local_28 = (undefined **)((int)ppuVar12 + 1);
    } while ((int)local_28 < *(int *)(*(int *)(in_ECX + 0x2c) + 0x10));
  }
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x28) + 0x10);
  if (uVar2 != *(uint *)(in_ECX + 0xe8)) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xe4),DAT_011e86d8);
    }
    iVar5 = Mem_AllocWithTlsHeap
                      ((uint)((ulonglong)uVar2 * 4) |
                       -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0),DAT_011e86e0);
    if (iVar5 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f5270,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0xe4) != 0) {
      uVar3 = *(uint *)(in_ECX + 0xe8);
      if ((int)uVar2 < (int)*(uint *)(in_ECX + 0xe8)) {
        uVar3 = uVar2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)(iVar5 + (uVar3 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0xe4) + -4 + uVar3 * 4);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xe4),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0xe4) = iVar5;
    *(uint *)(in_ECX + 0xe8) = uVar2;
  }
  local_2c = (byte *)0x0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x28) + 0x10)) {
    do {
      String_AssignCStr(**(undefined4 **)
                          (*(int *)(*(int *)(in_ECX + 0x28) + 0xc) + (int)local_2c * 4));
      local_4 = 4;
      String_ToLowerInPlace();
      ppuVar12 = local_28;
      if (local_28 == (undefined **)0x0) {
LAB_0062115a:
        cVar4 = Str_CompareBytes(&local_28,"j_r_ankle");
        if (cVar4 == '\0') goto LAB_00621170;
      }
      else {
        bVar17 = true;
        iVar5 = 10;
        ppuVar10 = local_28;
        pbVar8 = &DAT_00f311a8;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *(byte *)ppuVar10 == *pbVar8;
          ppuVar10 = (undefined **)((int)ppuVar10 + 1);
          pbVar8 = pbVar8 + 1;
        } while (bVar17);
        if (!bVar17) {
          bVar17 = true;
          iVar5 = 10;
          ppuVar10 = local_28;
          pbVar8 = (byte *)"j_l_tibia";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar17 = *(byte *)ppuVar10 == *pbVar8;
            ppuVar10 = (undefined **)((int)ppuVar10 + 1);
            pbVar8 = pbVar8 + 1;
          } while (bVar17);
          if (!bVar17) {
            bVar17 = true;
            iVar5 = 10;
            ppuVar10 = local_28;
            pbVar8 = (byte *)"j_l_ankle";
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar17 = *(byte *)ppuVar10 == *pbVar8;
              ppuVar10 = (undefined **)((int)ppuVar10 + 1);
              pbVar8 = pbVar8 + 1;
            } while (bVar17);
            if (!bVar17) {
              bVar17 = true;
              iVar5 = 10;
              ppuVar10 = local_28;
              pbVar8 = &DAT_00f31184;
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar17 = *(byte *)ppuVar10 == *pbVar8;
                ppuVar10 = (undefined **)((int)ppuVar10 + 1);
                pbVar8 = pbVar8 + 1;
              } while (bVar17);
              if (!bVar17) {
                bVar17 = true;
                iVar5 = 10;
                ppuVar10 = local_28;
                pbVar8 = (byte *)"j_r_tibia";
                do {
                  if (iVar5 == 0) break;
                  iVar5 = iVar5 + -1;
                  bVar17 = *(byte *)ppuVar10 == *pbVar8;
                  ppuVar10 = (undefined **)((int)ppuVar10 + 1);
                  pbVar8 = pbVar8 + 1;
                } while (bVar17);
                if (!bVar17) goto LAB_0062115a;
              }
            }
          }
        }
LAB_00621170:
        RefBuf_AssignFromCtorResult("_above");
        ppuVar12 = local_28;
      }
      if (ppuVar12 == (undefined **)0x0) {
LAB_006211f2:
        local_20 = *param_2;
        iVar5 = 0;
        if (0 < local_20) {
          puVar15 = (undefined4 *)param_2[2];
          do {
            pbVar8 = (byte *)*puVar15;
            ppuVar10 = ppuVar12;
            if (pbVar8 == (byte *)0x0) {
LAB_00621241:
              if (ppuVar10 == (undefined **)0x0) {
                *(int *)(*(int *)(in_ECX + 0xe4) + (int)local_2c * 4) = iVar5;
                goto LAB_006212de;
              }
            }
            else if (ppuVar12 != (undefined **)0x0) {
              do {
                bVar1 = *pbVar8;
                bVar17 = bVar1 < *(byte *)ppuVar10;
                if (bVar1 != *(byte *)ppuVar10) {
LAB_00621235:
                  ppuVar10 = (undefined **)((1 - (uint)bVar17) - (uint)(bVar17 != 0));
                  goto LAB_00621241;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar8[1];
                bVar17 = bVar1 < *(byte *)((int)ppuVar10 + 1);
                if (bVar1 != *(byte *)((int)ppuVar10 + 1)) goto LAB_00621235;
                pbVar8 = pbVar8 + 2;
                ppuVar10 = (undefined **)((int)ppuVar10 + 2);
              } while (bVar1 != 0);
              ppuVar10 = (undefined **)0x0;
              goto LAB_00621241;
            }
            iVar5 = iVar5 + 1;
            puVar15 = puVar15 + 1;
          } while (iVar5 < local_20);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0xe4) + (int)local_2c * 4) = 0xffffffff;
      }
      else {
        bVar17 = true;
        iVar5 = 6;
        ppuVar10 = ppuVar12;
        pbVar8 = &DAT_00f3115c;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *(byte *)ppuVar10 == *pbVar8;
          ppuVar10 = (undefined **)((int)ppuVar10 + 1);
          pbVar8 = pbVar8 + 1;
        } while (bVar17);
        if (!bVar17) {
          bVar17 = true;
          iVar5 = 8;
          ppuVar10 = ppuVar12;
          pbVar8 = &DAT_00f31154;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar17 = *(byte *)ppuVar10 == *pbVar8;
            ppuVar10 = (undefined **)((int)ppuVar10 + 1);
            pbVar8 = pbVar8 + 1;
          } while (bVar17);
          if (!bVar17) {
            bVar17 = true;
            iVar5 = 6;
            ppuVar10 = ppuVar12;
            pbVar8 = &DAT_00f3114c;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar17 = *(byte *)ppuVar10 == *pbVar8;
              ppuVar10 = (undefined **)((int)ppuVar10 + 1);
              pbVar8 = pbVar8 + 1;
            } while (bVar17);
            if (!bVar17) {
              bVar17 = true;
              iVar5 = 8;
              ppuVar10 = ppuVar12;
              pbVar8 = &DAT_00f31144;
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar17 = *(byte *)ppuVar10 == *pbVar8;
                ppuVar10 = (undefined **)((int)ppuVar10 + 1);
                pbVar8 = pbVar8 + 1;
              } while (bVar17);
              if (!bVar17) goto LAB_006211f2;
            }
          }
        }
        local_20 = 0;
        local_4 = CONCAT31(local_4._1_3_,5);
        FormatWideStringAlloc(&local_20,L"Should have joint %S in the havok skeleton",ppuVar12);
        Wrap_ForwardTo8f100(&local_20);
        *(undefined4 *)(*(int *)(in_ECX + 0xe4) + (int)local_2c * 4) = 0xffffffff;
        if ((local_20 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar7 == 0))
        {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
        }
      }
LAB_006212de:
      pbVar8 = local_2c;
      if (local_28 != (undefined **)0x0) {
        bVar17 = true;
        iVar5 = 6;
        ppuVar12 = local_28;
        pbVar6 = &DAT_00f3114c;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *(byte *)ppuVar12 == *pbVar6;
          ppuVar12 = (undefined **)((int)ppuVar12 + 1);
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(byte **)(in_ECX + 0xa0) = local_2c;
        }
        bVar17 = true;
        iVar5 = 8;
        ppuVar12 = local_28;
        pbVar6 = &DAT_00f31144;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *(byte *)ppuVar12 == *pbVar6;
          ppuVar12 = (undefined **)((int)ppuVar12 + 1);
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(byte **)(in_ECX + 0xa4) = local_2c;
        }
        bVar17 = true;
        iVar5 = 7;
        ppuVar12 = local_28;
        pbVar6 = &DAT_00f30ff4;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *(byte *)ppuVar12 == *pbVar6;
          ppuVar12 = (undefined **)((int)ppuVar12 + 1);
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(byte **)(in_ECX + 0xa8) = local_2c;
        }
        bVar17 = true;
        iVar5 = 10;
        ppuVar12 = local_28;
        pbVar6 = (byte *)"j_torso_2";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *(byte *)ppuVar12 == *pbVar6;
          ppuVar12 = (undefined **)((int)ppuVar12 + 1);
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(byte **)(in_ECX + 0xac) = local_2c;
        }
        bVar17 = true;
        iVar5 = 10;
        ppuVar12 = local_28;
        pbVar6 = (byte *)"j_torso_3";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *(byte *)ppuVar12 == *pbVar6;
          ppuVar12 = (undefined **)((int)ppuVar12 + 1);
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(byte **)(in_ECX + 0xb0) = local_2c;
        }
        bVar17 = true;
        iVar5 = 10;
        ppuVar12 = local_28;
        pbVar6 = &DAT_00f30fd0;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar17 = *(byte *)ppuVar12 == *pbVar6;
          ppuVar12 = (undefined **)((int)ppuVar12 + 1);
          pbVar6 = pbVar6 + 1;
        } while (bVar17);
        if (bVar17) {
          *(byte **)(in_ECX + 0xb4) = local_2c;
        }
      }
      local_4 = 0xffffffff;
      if ((local_28 != (undefined **)0x0) &&
         (LVar7 = InterlockedDecrement((LONG *)(local_28 + -1)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_28 + -1,DAT_011e86d8);
      }
      local_2c = pbVar8 + 1;
    } while ((int)local_2c < *(int *)(*(int *)(in_ECX + 0x28) + 0x10));
  }
  if (*(int *)(in_ECX + 0xa8) == -1) {
    param_2 = (int *)0x0;
    local_4 = 6;
    FormatWideStringAlloc(&param_2,L"Should have joint j_root in the havok skeleton");
    Wrap_ForwardTo8f100(&param_2);
    local_4 = 0xffffffff;
    if ((param_2 != (int *)0x0) && (LVar7 = InterlockedDecrement(param_2 + -1), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0xb4) == -1) {
    param_2 = (int *)0x0;
    local_4 = 7;
    FormatWideStringAlloc(&param_2,L"Should have joint j_torso_4 in the havok skeleton");
    Wrap_ForwardTo8f100(&param_2);
    local_4 = 0xffffffff;
    if ((param_2 != (int *)0x0) && (LVar7 = InterlockedDecrement(param_2 + -1), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
    }
  }
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x28) + 0x10);
  if (uVar2 != *(uint *)(in_ECX + 0x100)) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xfc),DAT_011e86d8);
    }
    iVar5 = Mem_AllocWithTlsHeap
                      ((uint)((ulonglong)uVar2 * 4) |
                       -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0),DAT_011e86e0);
    if (iVar5 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f5270,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0xfc) != 0) {
      uVar3 = *(uint *)(in_ECX + 0x100);
      if ((int)uVar2 < (int)*(uint *)(in_ECX + 0x100)) {
        uVar3 = uVar2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)(iVar5 + (uVar3 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0xfc) + -4 + uVar3 * 4);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xfc),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0xfc) = iVar5;
    *(uint *)(in_ECX + 0x100) = uVar2;
  }
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x28) + 0x10);
  if (uVar2 != *(uint *)(in_ECX + 0x108)) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
    }
    iVar5 = Mem_AllocWithTlsHeap
                      ((uint)((ulonglong)uVar2 * 4) |
                       -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0),DAT_011e86e0);
    if (iVar5 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f5270,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0x104) != 0) {
      uVar3 = *(uint *)(in_ECX + 0x108);
      if ((int)uVar2 < (int)*(uint *)(in_ECX + 0x108)) {
        uVar3 = uVar2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)(iVar5 + (uVar3 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x104) + -4 + uVar3 * 4);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x104),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x104) = iVar5;
    *(uint *)(in_ECX + 0x108) = uVar2;
  }
  piVar13 = (int *)0x0;
  if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
    do {
      String_AssignCStr(**(undefined4 **)
                          (*(int *)(*(int *)(in_ECX + 0x28) + 0xc) + (int)piVar13 * 4));
      local_4 = 8;
      String_ToLowerInPlace();
      iVar5 = (int)*(short *)(*(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 4) +
                             (int)piVar13 * 2);
      param_2 = (int *)((int)piVar13 + 1);
      *(int **)(*(int *)(in_ECX + 0xfc) + (int)piVar13 * 4) = param_2;
      *(int *)(*(int *)(in_ECX + 0x104) + (int)piVar13 * 4) = iVar5 + 1;
      if (param_1 != (char *)0x0) {
        bVar17 = true;
        iVar11 = 9;
        pcVar14 = param_1;
        pcVar16 = "j_l_clav";
        do {
          if (iVar11 == 0) break;
          iVar11 = iVar11 + -1;
          bVar17 = *pcVar14 == *pcVar16;
          pcVar14 = pcVar14 + 1;
          pcVar16 = pcVar16 + 1;
        } while (bVar17);
        in_ECX = local_24;
        if (bVar17) {
          *(undefined4 *)(*(int *)(local_24 + 0xfc) + (int)piVar13 * 4) = 0;
          *(undefined4 *)(*(int *)(local_24 + 0x104) + (int)piVar13 * 4) = 0;
        }
        else {
          bVar17 = true;
          iVar11 = 9;
          pcVar14 = param_1;
          pcVar16 = "j_r_clav";
          do {
            if (iVar11 == 0) break;
            iVar11 = iVar11 + -1;
            bVar17 = *pcVar14 == *pcVar16;
            pcVar14 = pcVar14 + 1;
            pcVar16 = pcVar16 + 1;
          } while (bVar17);
          if (bVar17) {
            *(undefined4 *)(*(int *)(local_24 + 0xfc) + (int)piVar13 * 4) = 0;
            *(undefined4 *)(*(int *)(local_24 + 0x104) + (int)piVar13 * 4) = 0;
          }
          else {
            bVar17 = true;
            iVar11 = 0xd;
            pcVar14 = param_1;
            pcVar16 = "j_l_humerous";
            do {
              if (iVar11 == 0) break;
              iVar11 = iVar11 + -1;
              bVar17 = *pcVar14 == *pcVar16;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            } while (bVar17);
            if (!bVar17) {
              bVar17 = true;
              iVar11 = 0xd;
              pcVar14 = param_1;
              pcVar16 = "j_r_humerous";
              do {
                if (iVar11 == 0) break;
                iVar11 = iVar11 + -1;
                bVar17 = *pcVar14 == *pcVar16;
                pcVar14 = pcVar14 + 1;
                pcVar16 = pcVar16 + 1;
              } while (bVar17);
              if (!bVar17) goto LAB_0062177e;
            }
            *(int *)(*(int *)(local_24 + 0x104) + (int)piVar13 * 4) =
                 *(short *)(*(int *)(*(int *)(*(int *)(local_24 + 0x1c) + 0x20) + 4) + iVar5 * 2) +
                 1;
          }
        }
      }
LAB_0062177e:
      local_4 = 0xffffffff;
      if ((param_1 != (char *)0x0) &&
         (LVar7 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
      }
      piVar13 = param_2;
    } while ((int)param_2 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
  }
  ExceptionList = local_c;
  return;
}



// 006217e0  Class_RefreshChildrenState

/* AI guess (low): Class_RefreshChildrenState - refreshes child lists and state flags
   AI name (med): Refreshes child lists and state flags */

void Class_RefreshChildrenState(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    if (param_1 != 0) {
      Sync_ResetEventAndEnter();
    }
    iVar1 = *(int *)(in_ECX + 0x118);
    if (iVar1 == 1) {
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = 0;
      if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
        do {
          Obj_UpdateFromPhysicsFilter(*(undefined4 *)(*(int *)(iVar1 + 8) + iVar2 * 4));
          iVar1 = *(int *)(in_ECX + 0x1c);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
      }
    }
    else if (((iVar1 == 4) || (iVar1 == 3)) || (iVar1 == 2)) {
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = 0;
      if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
        do {
          State_SetKeyedFlag(*(undefined4 *)(*(int *)(iVar1 + 8) + iVar2 * 4),iVar2);
          iVar1 = *(int *)(in_ECX + 0x1c);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
      }
    }
    uVar3 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x110);
    if (*(int *)(in_ECX + 0x90) != 0) {
      *(uint *)(*(int *)(in_ECX + 0x90) + 0x2c) = uVar3;
      if (*(int *)(*(int *)(in_ECX + 0x90) + 8) != 0) {
        Phys_UpdatePhantomFilter(*(int *)(in_ECX + 0x90),1);
      }
    }
    if (*(int *)(in_ECX + 0x94) != 0) {
      *(uint *)(*(int *)(in_ECX + 0x94) + 0x2c) = uVar3;
      if (*(int *)(*(int *)(in_ECX + 0x94) + 8) != 0) {
        Phys_UpdatePhantomFilter(*(int *)(in_ECX + 0x94),1);
      }
    }
    if (param_1 != 0) {
      CriticalSection_ReleaseSignal();
    }
  }
  return;
}



// 00621900  Havok::hk_00621900

void Havok::hk_00621900(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_a8;
  int local_a4;
  undefined1 local_a0 [64];
  undefined1 local_60 [68];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e40e78;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar3 = *(int *)(*(int *)(in_ECX + 0x1c) + 8);
  local_a4 = *(int *)(iVar3 + *(int *)(in_ECX + 0xa8) * 4);
  local_a8 = *(int *)(iVar3 + *(int *)(in_ECX + 0xb4) * 4);
  iVar3 = *(int *)(local_a4 + 0x10);
  iVar2 = *(int *)(local_a8 + 0x10);
  local_c0 = *(float *)(iVar3 + 0x20) * 1.5;
  local_bc = *(float *)(iVar3 + 0x24) * 1.5;
  local_b8 = *(float *)(iVar3 + 0x28) * 1.5;
  local_b4 = *(float *)(iVar3 + 0x2c) * 1.5;
  local_d0 = *(float *)(iVar3 + 0x30) * 1.5;
  local_cc = *(float *)(iVar3 + 0x34) * 1.5;
  local_c8 = *(float *)(iVar3 + 0x38) * 1.5;
  local_c4 = *(float *)(iVar3 + 0x3c) * 1.5;
  fVar1 = *(float *)(iVar3 + 0x10);
  TlsGetValue(DAT_0195b754);
  iVar3 = Alloc_FreeSized(0x40,0x25);
  *(undefined2 *)(iVar3 + 4) = 0x40;
  local_14 = 0;
  uVar4 = hkCapsuleShape::ctor_dtor(&local_c0,&local_d0,fVar1 * 8.0);
  *(undefined4 *)(in_ECX + 0x98) = uVar4;
  local_14 = 0xffffffff;
  local_c0 = *(float *)(iVar2 + 0x20) * 1.8;
  local_bc = *(float *)(iVar2 + 0x24) * 1.8;
  local_b8 = *(float *)(iVar2 + 0x28) * 1.8;
  local_b4 = *(float *)(iVar2 + 0x2c) * 1.8;
  local_d0 = *(float *)(iVar2 + 0x30) * 1.8;
  local_cc = *(float *)(iVar2 + 0x34) * 1.8;
  local_c8 = *(float *)(iVar2 + 0x38) * 1.8;
  local_c4 = *(float *)(iVar2 + 0x3c) * 1.8;
  fVar1 = *(float *)(iVar2 + 0x10);
  TlsGetValue(DAT_0195b754);
  iVar3 = Alloc_FreeSized(0x40,0x25);
  *(undefined2 *)(iVar3 + 4) = 0x40;
  local_14 = 1;
  uVar4 = hkCapsuleShape::ctor_dtor(&local_c0,&local_d0,fVar1 * 8.0);
  *(undefined4 *)(in_ECX + 0x9c) = uVar4;
  uVar5 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x110);
  local_14 = 0xffffffff;
  Mat4_Copy(local_a4 + 0xb0);
  Mat4_Copy(local_a8 + 0xb0);
  TlsGetValue(DAT_0195b754);
  iVar3 = Alloc_FreeSized(0x140,0x2f);
  *(undefined2 *)(iVar3 + 4) = 0x140;
  local_14 = 2;
  uVar4 = hkCachingShapePhantom::ctor_dtor(*(undefined4 *)(in_ECX + 0x98),local_a0,uVar5);
  *(undefined4 *)(in_ECX + 0x90) = uVar4;
  local_14 = 0xffffffff;
  TlsGetValue(DAT_0195b754);
  iVar3 = Alloc_FreeSized(0x140,0x2f);
  *(undefined2 *)(iVar3 + 4) = 0x140;
  local_14 = 3;
  uVar4 = hkCachingShapePhantom::ctor_dtor(*(undefined4 *)(in_ECX + 0x9c),local_60,uVar5);
  *(undefined4 *)(in_ECX + 0x94) = uVar4;
  local_14 = 0xffffffff;
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x98));
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x9c));
  Class_RefreshChildrenState(param_1);
  ExceptionList = local_1c;
  return;
}



// 00621cd0  Sim_ApplyStateTransition

/* AI guess (low): Sim_ApplyStateTransition - Large state transition with resets and flags
   AI name (med): Large state transition with resets and flags */

void Sim_ApplyStateTransition(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int local_c4 [8];
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [84];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e40eb6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x1c) == 0) goto LAB_00622214;
  if (param_2 == 1) {
    if (param_1 == 0) {
      if (param_3 != '\0') {
        FUN_00b44930();
        *(undefined1 *)(in_ECX + 0x68) = 0;
      }
      if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
        do {
          Obj_UpdateFromPhysicsFilter();
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
      }
      goto LAB_00622214;
    }
    Sync_ResetEventAndEnter();
    local_14 = 0;
    if (param_3 != '\0') {
LAB_00622117:
      FUN_00b44930();
      *(undefined1 *)(in_ECX + 0x68) = 0;
    }
  }
  else {
    if (((param_2 != 4) && (param_2 != 3)) && (param_2 != 2)) goto LAB_00622214;
    *(undefined1 *)(in_ECX + 0x62) = 0;
    *(undefined4 *)(in_ECX + 0x70) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x88) = 0;
    *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
    *(undefined1 *)(in_ECX + 0x60) = 1;
    *(undefined4 *)(in_ECX + 0x74) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    Struct_CopyWithZeroTail(local_70);
    iVar5 = *(int *)(in_ECX + 0x1c);
    iVar3 = 0;
    if (0 < *(int *)(*(int *)(iVar5 + 0x20) + 0x10)) {
      do {
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(*(int *)(iVar5 + 0x20) + 0x10));
    }
    if ((**(int **)(iVar5 + 8) == 0) || (iVar5 = *(int *)(**(int **)(iVar5 + 8) + 8), iVar5 == 0)) {
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined4 *)(in_ECX + 0x48) = 0;
      *(undefined4 *)(in_ECX + 0x44) = 0;
      *(undefined4 *)(in_ECX + 0x40) = 0;
      goto LAB_00622214;
    }
    if (param_3 == '\0') goto LAB_00622214;
    Sync_ResetEventAndEnter();
    local_14 = 1;
    if (*(int *)(in_ECX + 0x118) == 1) {
      iVar3 = 0;
      if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
        do {
          List_RemoveEntry();
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
      }
      FUN_00b43460();
      FUN_00b433d0(iVar5);
      iVar5 = 0;
      if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
        do {
          PtrList_InsertIntoFreeSlot();
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
      }
    }
    uVar4 = *(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff;
    iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
    if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(*(int *)(in_ECX + 0xd8) + 0x14)) {
      iVar5 = 0;
    }
    uVar4 = *(uint *)(iVar5 + 0x60) & 0xffff;
    iVar3 = (&DAT_011e8cf0)[uVar4 * 2];
    local_c4[0] = (&DAT_011e8cf4)[uVar4 * 2];
    if (local_c4[0] != *(int *)(iVar5 + 0x60)) {
      iVar3 = 0;
    }
    iVar5 = **(int **)(*(int *)(in_ECX + 0x1c) + 8);
    local_80 = *(undefined4 *)(iVar5 + 0xe0);
    local_7c = *(undefined4 *)(iVar5 + 0xe4);
    local_78 = *(undefined4 *)(iVar5 + 0xe8);
    local_74 = *(undefined4 *)(iVar5 + 0xec);
    Thunk_AnimSlerpTransformPose
              (*(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10));
    Vec3_Copy(&local_98);
    local_a4 = *(float *)(iVar3 + 0xe4);
    local_a0 = *(float *)(iVar3 + 0xe8);
    local_9c = *(float *)(iVar3 + 0xec);
    local_8c = local_98 - local_a4;
    local_88 = local_94 - local_a0;
    local_84 = local_90 - local_9c;
    Struct_CopyWithZeroTail(in_ECX + 0x40,&local_8c);
    Struct_CopyWithZeroTail(in_ECX + 0x50,&local_a4);
    if ((param_2 == 4) || (param_2 == 2)) {
      Obj_DispatchChildrenByType();
      *(undefined1 *)(in_ECX + 0x68) = 1;
      iVar5 = 0;
      if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
        do {
          iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + iVar5 * 4);
          iVar2 = *(int *)(*(int *)(in_ECX + 0x104) + iVar5 * 4);
          if ((((iVar2 != *(int *)(in_ECX + 0xa8)) && (iVar2 != *(int *)(in_ECX + 0xac))) &&
              (iVar2 != *(int *)(in_ECX + 0xb0))) && (iVar2 != *(int *)(in_ECX + 0xb4))) {
            local_c4[1] = 0;
            local_c4[2] = 0;
            local_c4[3] = 0;
            local_c4[4] = 0;
            Obj_RegisterInListIfIdle();
            (**(code **)(*(int *)(iVar3 + 0xa0) + 0x3c))();
            Obj_RegisterInListIfIdle();
            (**(code **)(*(int *)(iVar3 + 0xa0) + 0x40))(local_c4);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
      }
    }
    else if (param_2 == 3) {
      iVar5 = 1;
      if (1 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
        do {
          if (iVar5 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x14) + -4 + iVar5 * 4);
          }
          piVar1 = *(int **)(iVar3 + 0xc);
          iVar3 = (**(code **)(*piVar1 + 0xc))();
          if (iVar3 == 2) {
            piVar1[0x2f] = *(int *)(*(int *)(in_ECX + 0xec) + iVar5 * 4);
          }
          else if (iVar3 == 7) {
            Obj_SetField0xF8();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
      }
      goto LAB_00622117;
    }
    if (param_2 == 2) {
      Thunk_SnapshotState_00b443e0();
    }
  }
  local_14 = 0xffffffff;
  CriticalSection_ReleaseSignal();
LAB_00622214:
  *(int *)(in_ECX + 0x118) = param_2;
  Class_RefreshChildrenState();
  ExceptionList = local_1c;
  return;
}



// 00622290  w_TlsGetValue

void w_TlsGetValue(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar1;
  if (iVar1 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar1);
  }
  return;
}



// 00622310  w_TlsGetValue

void w_TlsGetValue(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar1;
  if (iVar1 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar1);
  }
  return;
}



// 00622340  Buffer_FreeTls

/* AI name (med): frees TLS buffer with size stride four */

void Buffer_FreeTls(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  return;
}



// 00622380  Havok::hk_00622380

void Havok::hk_00622380(byte param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,uVar1 & 0x3fffffff,0x15);
  }
  if ((param_1 & 1) != 0) {
    pvVar2 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x4c)) {
      FUN_00a49bd0(2,0);
    }
    *(int *)((int)pvVar2 + 0x4c) = *(int *)((int)pvVar2 + 0x4c) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar2 + 0x48);
    *(undefined4 **)((int)pvVar2 + 0x48) = in_ECX;
  }
  return;
}



// 006223f0  Obj_InitArraysFromHeader

/* AI name (med): Reserves three arrays from header count, sets fields */

void Obj_InitArraysFromHeader(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e40f01;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = -0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = -0x80000000;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = -0x80000000;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  iVar1 = *(int *)(*in_ECX + 0x10);
  local_4 = 2;
  if ((int)(in_ECX[6] & 0x3fffffffU) < iVar1) {
    iVar3 = (in_ECX[6] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    Buffer_ReallocWithCopy(in_ECX + 4,iVar3,0x30,uVar2);
  }
  in_ECX[5] = iVar1;
  if ((int)(in_ECX[3] & 0x3fffffffU) < iVar1) {
    iVar3 = (in_ECX[3] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    Buffer_ReallocWithCopy(in_ECX + 1,iVar3,0x30,uVar2);
  }
  in_ECX[2] = iVar1;
  if ((int)(in_ECX[9] & 0x3fffffffU) < iVar1) {
    iVar3 = (in_ECX[9] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    Buffer_ReallocWithCopy(in_ECX + 7,iVar3,1,uVar2);
    in_ECX[8] = iVar1;
  }
  else {
    in_ECX[8] = iVar1;
  }
  ExceptionList = local_c;
  return;
}



// 006224f0  Class_DeletingDtorE

/* AI name (med): cleanup helper then frees object */

void Class_DeletingDtorE(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseThreeBuffers();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00622520  Havok::hk_00622520

void Havok::hk_00622520(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_20 [28];
  
  uVar1 = *(undefined4 *)(in_ECX + 0x118);
  if (*(int *)(in_ECX + 0x1c) != 0) {
    *(undefined1 *)(in_ECX + 0x62) = 0;
    *(undefined4 *)(in_ECX + 0x70) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x88) = 0;
    *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
    *(undefined1 *)(in_ECX + 0x60) = 1;
    *(undefined4 *)(in_ECX + 0x74) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    Struct_CopyWithZeroTail(local_20,*(int *)(in_ECX + 0xd8) + 0x6c);
    iVar3 = *(int *)(in_ECX + 0x1c);
    iVar2 = 0;
    if (0 < *(int *)(*(int *)(iVar3 + 0x20) + 0x10)) {
      do {
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(*(int *)(iVar3 + 0x20) + 0x10));
    }
    if ((**(int **)(iVar3 + 8) == 0) || (*(int *)(**(int **)(iVar3 + 8) + 8) == 0)) {
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined4 *)(in_ECX + 0x48) = 0;
      *(undefined4 *)(in_ECX + 0x44) = 0;
      *(undefined4 *)(in_ECX + 0x40) = 0;
    }
  }
  *(undefined4 *)(in_ECX + 0x118) = 3;
  Class_RefreshChildrenState(param_1);
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_00b433d0(*(undefined4 *)(param_1 + 0x154),1);
  }
  iVar3 = 0;
  if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + iVar3 * 4);
      Vec_AddUnique(0,*(undefined4 *)(in_ECX + 0xd8),0);
      Vec_AddUnique(5,in_ECX,0);
      PtrList_InsertIntoFreeSlot(DAT_01279f4c);
      *(undefined2 *)(iVar2 + 0x6a) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
  }
  Obj_RegisterChild(*(undefined4 *)(in_ECX + 0x90));
  Obj_RegisterChild(*(undefined4 *)(in_ECX + 0x94));
  Sim_ApplyStateTransition(param_1,uVar1,0,1);
  return;
}



// 006226b0  FUN_006226b0

/* AI guess (low): Unk_ComputeBoxMatrix - Large float math, no clear API evidence
   AI guess (low): Geom_ComputeBoxMatrix - Large float math building box matrix; no API evidence */

void FUN_006226b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 auStack_242 [2];
  int local_240;
  int local_23c;
  int local_238;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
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
  float local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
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
  double local_f0;
  int local_e8;
  undefined1 auStack_e4 [4];
  undefined1 local_e0 [24];
  int local_c8;
  undefined1 local_c0 [20];
  float local_ac;
  undefined1 local_a0 [52];
  float fStack_6c;
  undefined1 auStack_60 [52];
  float fStack_2c;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e40f41;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar9 = *(uint *)(*(int *)(in_ECX + 0xd8) + 0x14) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar9 * 2] == *(int *)(*(int *)(in_ECX + 0xd8) + 0x14)) &&
       ((&DAT_011e8cf0)[uVar9 * 2] != 0)) &&
      (iVar6 = Handle_ResolveObject(DAT_01106d90 ^ (uint)(auStack_242 + -0xe)),
      *(int *)(in_ECX + 0x1c) != 0)) && (iVar6 != 0)) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
    Struct_CopyWithZeroTail(local_c0,param_2);
    Struct_CopyWithZeroTail(local_e0,param_3);
    Obj_CopyState12(iVar6 + 0x90);
    Mat4_ComposeRotationStep();
    Xform_InitFromSource(&local_180,param_1);
    iVar10 = *(int *)(*(int *)(in_ECX + 0x2c) + 0x10);
    piVar7 = TlsGetValue(DAT_0195b754);
    local_238 = piVar7[8];
    iVar10 = iVar10 * 0x30 + 0x10;
    uVar9 = local_238 + iVar10;
    if ((uint)piVar7[0xb] < uVar9) {
      local_238 = (**(code **)(*piVar7 + 0x14))(iVar10);
    }
    else {
      piVar7[8] = uVar9;
    }
    iVar10 = *(int *)(*(int *)(in_ECX + 0x28) + 0x10);
    local_14 = 0;
    local_c8 = local_238;
    piVar7 = TlsGetValue(DAT_0195b754);
    local_23c = piVar7[8];
    iVar10 = iVar10 * 0x30 + 0x10;
    uVar9 = local_23c + iVar10;
    if ((uint)piVar7[0xb] < uVar9) {
      local_23c = (**(code **)(*piVar7 + 0x14))(iVar10);
    }
    else {
      piVar7[8] = uVar9;
    }
    local_e8 = local_23c;
    iVar10 = *(int *)(in_ECX + 0xe0);
    iVar11 = 0;
    local_14._0_1_ = 1;
    if (0 < iVar10) {
      puVar12 = (undefined4 *)(local_238 + 0x18);
      do {
        pfVar8 = (float *)(*(int *)(*(int *)(in_ECX + 0xdc) + iVar11 * 4) * 0x30 +
                          *(int *)(iVar6 + 0x250));
        local_120 = local_204 * pfVar8[1] + local_210 * *pfVar8 + local_1f8 * pfVar8[2];
        local_114 = local_204 * pfVar8[4] + local_210 * pfVar8[3] + local_1f8 * pfVar8[5];
        local_108 = local_204 * pfVar8[7] + local_210 * pfVar8[6] + local_1f8 * pfVar8[8];
        local_fc = local_204 * pfVar8[10] + local_210 * pfVar8[9] + local_1f8 * pfVar8[0xb] +
                   local_1ec;
        local_11c = local_200 * pfVar8[1] + local_20c * *pfVar8 + local_1f4 * pfVar8[2];
        local_110 = local_200 * pfVar8[4] + local_20c * pfVar8[3] + local_1f4 * pfVar8[5];
        local_104 = local_200 * pfVar8[7] + local_20c * pfVar8[6] + local_1f4 * pfVar8[8];
        local_f8 = local_200 * pfVar8[10] + local_20c * pfVar8[9] + local_1f4 * pfVar8[0xb] +
                   local_1e8;
        local_118 = local_1fc * pfVar8[1] + local_208 * *pfVar8 + local_1f0 * pfVar8[2];
        local_10c = local_1fc * pfVar8[4] + local_208 * pfVar8[3] + local_1f0 * pfVar8[5];
        local_100 = local_1fc * pfVar8[7] + local_208 * pfVar8[6] + local_1f0 * pfVar8[8];
        local_f4 = local_1fc * pfVar8[10] + local_208 * pfVar8[9] + local_1f0 * pfVar8[0xb] +
                   local_1e4;
        Xform_InitFromSource(&local_150,&local_120);
        puVar12[-6] = local_150;
        puVar12[-5] = local_14c;
        puVar12[-4] = local_148;
        puVar12[-3] = local_144;
        puVar12[-2] = local_140;
        puVar12[-1] = local_13c;
        *puVar12 = local_138;
        puVar12[1] = local_134;
        puVar12[2] = local_130;
        puVar12[3] = local_12c;
        puVar12[4] = local_128;
        puVar12[5] = local_124;
        iVar11 = iVar11 + 1;
        puVar12 = puVar12 + 0xc;
      } while (iVar11 < iVar10);
    }
    FUN_00a3d7a0(*(undefined4 *)(in_ECX + 0x24),local_238,
                 *(undefined4 *)(*(int *)(in_ECX + 0x28) + 0x14),local_23c,2);
    iVar6 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10);
    Sync_ResetEventAndEnter();
    local_14._0_1_ = 2;
    if ((param_5 != '\0') && (local_240 = 0, 0 < iVar6)) {
      pfVar8 = (float *)(local_23c + 0x14);
      do {
        local_190 = 0xbf000000;
        uStack_18c = 0xbf000000;
        uStack_188 = 0xbf000000;
        uStack_184 = 0xbf000000;
        fVar1 = local_164 * local_164;
        iVar10 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + local_240 * 4);
        fVar3 = pfVar8[-5] * local_170 + pfVar8[-4] * local_16c + pfVar8[-3] * local_168;
        fVar4 = (pfVar8[-3] * local_16c - pfVar8[-4] * local_168) * local_164 +
                fVar3 * local_170 + pfVar8[-5] * (fVar1 + -0.5);
        local_ac = (pfVar8[-5] * local_168 - pfVar8[-3] * local_170) * local_164 +
                   fVar3 * local_16c + pfVar8[-4] * (fVar1 + -0.5);
        fVar5 = (pfVar8[-4] * local_170 - pfVar8[-5] * local_16c) * local_164 +
                fVar3 * local_168 + pfVar8[-3] * (fVar1 + -0.5);
        fVar1 = local_164 * 0.0 + fVar3 * local_164 + pfVar8[-2] * (fVar1 + -0.5);
        local_ac = local_ac + local_ac;
        local_1c0 = fVar4 + fVar4 + local_180;
        local_1bc = local_17c + local_ac;
        local_1b8 = local_178 + fVar5 + fVar5;
        local_1b4 = local_174 + fVar1 + fVar1;
        fVar1 = pfVar8[2];
        local_1b0 = fVar1 * local_170 +
                    pfVar8[-1] * local_164 + (pfVar8[1] * local_16c - *pfVar8 * local_168);
        local_1ac = fVar1 * local_16c +
                    *pfVar8 * local_164 + (pfVar8[-1] * local_168 - pfVar8[1] * local_170);
        local_1a8 = fVar1 * local_168 +
                    pfVar8[1] * local_164 + (*pfVar8 * local_170 - pfVar8[-1] * local_16c);
        local_f0 = (double)pfVar8[-1] * (double)local_170;
        fVar3 = pfVar8[2] * local_164 -
                (float)(local_f0 + (double)*pfVar8 * (double)local_16c +
                       (double)pfVar8[1] * (double)local_168);
        local_1a0 = pfVar8[3] * local_160;
        local_19c = pfVar8[4] * local_15c;
        local_198 = pfVar8[5] * local_158;
        local_194 = pfVar8[6] * local_154;
        fVar1 = local_1ac * local_1ac + local_1b0 * local_1b0 + local_1a8 * local_1a8 +
                fVar3 * fVar3;
        local_1a4 = 0.0;
        if (fVar1 != 0.0) {
          local_1a4 = 1.0 / SQRT(fVar1);
        }
        local_1b0 = local_1a4 * local_1b0;
        local_1ac = local_1ac * local_1a4;
        local_1a8 = local_1a8 * local_1a4;
        local_1a4 = local_1a4 * fVar3;
        Thunk_VirtualCall34ThenDispatch(&local_1c0,&local_1b0);
        Obj_RegisterInListIfIdle();
        (**(code **)(*(int *)(iVar10 + 0xa0) + 0x3c))(local_c0);
        Obj_RegisterInListIfIdle();
        (**(code **)(*(int *)(iVar10 + 0xa0) + 0x40))(auStack_e4);
        local_240 = local_240 + 1;
        pfVar8 = pfVar8 + 0xc;
      } while (local_240 < iVar6);
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10);
    Thunk_AnimSlerpTransformPose(uVar2,local_a0);
    fStack_6c = fStack_6c - 0.2;
    Obj_ApplyHalfScaleTransform(local_a0);
    Thunk_AnimSlerpTransformPose(uVar2,auStack_60);
    fStack_2c = fStack_2c - 0.2;
    Obj_ApplyHalfScaleTransform(auStack_60);
    local_14._0_1_ = 1;
    CriticalSection_ReleaseSignal();
    local_14 = (uint)local_14._1_3_ << 8;
    piVar7 = TlsGetValue(DAT_0195b754);
    piVar7[8] = local_23c;
    if (local_23c == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_23c);
    }
    local_14 = 0xffffffff;
    piVar7 = TlsGetValue(DAT_0195b754);
    piVar7[8] = local_238;
    if (local_238 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_238);
    }
  }
  ExceptionList = local_1c;
  return;
}



// 00623570  Scene_UpdateItemsClamp

/* AI guess (low): Scene_UpdateItemsClamp - loops items, clamps values to zero through one
   AI name (med): Loops items, clamps values to zero through one */

void Scene_UpdateItemsClamp(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  local_44 = (undefined4 *)0x0;
  if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + (int)local_44 * 4);
      uVar3 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x110);
      if (((*(char *)(iVar1 + 0xa8) == '\x06') || (*(short *)(iVar1 + 0x2a) != 4)) ||
         (*(uint *)(iVar1 + 0x2c) != uVar3)) {
        Cmd_SendFlagsOrUpdateMotion(1,1,0);
        *(undefined2 *)(iVar1 + 0x2a) = 4;
        *(uint *)(iVar1 + 0x2c) = uVar3;
        if (*(int *)(iVar1 + 8) != 0) {
          Physics_UpdateEntityFilter(iVar1,0,1);
        }
      }
      iVar1 = *(int *)(in_ECX + 0x1c);
      local_44 = (undefined4 *)((int)local_44 + 1);
    } while ((int)local_44 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar2 = 0;
  if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + iVar2 * 4);
      fVar4 = *(float *)(iVar1 + 0x60);
      if (0.0 <= fVar4) {
        if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
      }
      else {
        fVar4 = 0.0;
      }
      *(float *)(iVar1 + 0x60) = fVar4;
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar2 = 0;
  local_44 = (undefined4 *)(iVar1 + 0x14);
  if (0 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10)) {
    do {
      (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + iVar2 * 4) + 0xa0) + 0x20))(&local_40);
      if ((float)puStack_1c <= (float)puStack_30) {
        puStack_30 = puStack_1c;
      }
      if ((float)local_44 < (float)puStack_30) {
        puStack_30 = local_44;
      }
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      local_44 = puStack_30;
      puStack_1c = puStack_30;
      Thunk_InnerVtbl1CCall(&local_44);
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x20) + 0x10));
  }
  Sort_IndexArrayScratch
            (*local_44,local_44[1],**(undefined4 **)(*(int *)(in_ECX + 0x1c) + 8),0x3fc00000);
  Sim_ApplyStateTransition(param_1,1,0,1);
  return;
}



// 00623760  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined **local_24 [3];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e40fff;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar6 = 0;
  if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
    do {
      iVar8 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + iVar6 * 4);
      uVar7 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + 0x10) << 0x10 | *(uint *)(in_ECX + 0x110);
      if (((*(char *)(iVar8 + 0xa8) == '\x06') || (*(short *)(iVar8 + 0x2a) != 4)) ||
         (*(uint *)(iVar8 + 0x2c) != uVar7)) {
        Cmd_SendFlagsOrUpdateMotion(1,1,0);
        *(undefined2 *)(iVar8 + 0x2a) = 4;
        *(uint *)(iVar8 + 0x2c) = uVar7;
        if (*(int *)(iVar8 + 8) != 0) {
          Physics_UpdateEntityFilter(iVar8,0,1);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
  }
  iVar6 = *(int *)(in_ECX + 0x1c);
  iVar8 = 0;
  if (0 < *(int *)(iVar6 + 0x18)) {
    do {
      Obj_SetFlagByteAndChild(2);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar6 + 0x18));
  }
  uVar7 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10);
  if (uVar7 != *(uint *)(in_ECX + 0xf0)) {
    if ((int)uVar7 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xec),DAT_011e86d8);
    }
    iVar6 = Mem_AllocWithTlsHeap
                      ((uint)((ulonglong)uVar7 * 4) |
                       -(uint)((int)((ulonglong)uVar7 * 4 >> 0x20) != 0),DAT_011e86e0);
    if (iVar6 == 0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f5270,1);
      local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0xec) != 0) {
      uVar1 = *(uint *)(in_ECX + 0xf0);
      if ((int)uVar7 < (int)*(uint *)(in_ECX + 0xf0)) {
        uVar1 = uVar7;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar6 + (uVar1 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0xec) + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xec),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0xec) = iVar6;
    *(uint *)(in_ECX + 0xf0) = uVar7;
  }
  uVar7 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10);
  if (uVar7 != *(uint *)(in_ECX + 0xf8)) {
    if ((int)uVar7 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xf4),DAT_011e86d8);
    }
    iVar6 = Mem_AllocWithTlsHeap
                      ((uint)((ulonglong)uVar7 * 4) |
                       -(uint)((int)((ulonglong)uVar7 * 4 >> 0x20) != 0),DAT_011e86e0);
    if (iVar6 == 0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f5270,1);
      local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0xf4) != 0) {
      uVar1 = *(uint *)(in_ECX + 0xf8);
      if ((int)uVar7 < (int)*(uint *)(in_ECX + 0xf8)) {
        uVar1 = uVar7;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar6 + (uVar1 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0xf4) + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xf4),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0xf4) = iVar6;
    *(uint *)(in_ECX + 0xf8) = uVar7;
  }
  iVar6 = 0;
  if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
    do {
      iVar8 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + iVar6 * 4);
      fVar10 = *(float *)(iVar8 + 0x5c);
      if (0.0 <= fVar10) {
        if (1.0 < fVar10) {
          fVar10 = 1.0;
        }
      }
      else {
        fVar10 = 0.0;
      }
      *(float *)(*(int *)(in_ECX + 0xf4) + iVar6 * 4) = fVar10;
      fVar9 = *(float *)(iVar8 + 0x60);
      if (0.0 <= fVar9) {
        if (1.0 < fVar9) {
          fVar9 = 1.0;
        }
      }
      else {
        fVar9 = 0.0;
      }
      *(float *)(iVar8 + 0x60) = fVar9;
      *(float *)(iVar8 + 0x5c) = fVar10;
      *(undefined4 *)(*(int *)(in_ECX + 0xec) + iVar6 * 4) = 0;
      if (1.0 < (float)iVar6) {
        if (iVar6 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x14) + -4 + iVar6 * 4);
        }
        piVar3 = *(int **)(iVar8 + 0xc);
        iVar8 = (**(code **)(*piVar3 + 0xc))();
        if (iVar8 == 2) {
          *(int *)(*(int *)(in_ECX + 0xec) + iVar6 * 4) = piVar3[0x2f];
        }
        else if (iVar8 == 7) {
          *(int *)(*(int *)(in_ECX + 0xec) + iVar6 * 4) = piVar3[0x3e];
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
  }
  uVar11 = 0;
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x20);
  uVar2 = Accessor_ReadFirstDword(0);
  for (iVar6 = FUN_00b499f0(uVar2,uVar11); iVar6 != 0; iVar6 = FUN_00b499f0(uVar2,iVar6)) {
    if (*(int *)(iVar6 + 8) == *(int *)(in_ECX + 0x28)) {
      *(int *)(in_ECX + 0x20) = iVar6;
      *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar6 + 0xc);
    }
    else {
      *(int *)(in_ECX + 0x24) = iVar6;
    }
    uVar2 = Accessor_ReadFirstDword(iVar6);
  }
  if (*(int *)(in_ECX + 0x20) == 0) {
    Debug_SetByteFormatted(param_2,L"No Skeleton mappers in file");
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    Debug_SetByteFormatted(param_2,L"No Skeleton mappers in file");
  }
  piVar3 = (int *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
  if (piVar3 == (int *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f5270,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  *piVar3 = *(int *)(in_ECX + 0x2c);
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = -0x80000000;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[6] = -0x80000000;
  piVar3[7] = 0;
  piVar3[8] = 0;
  piVar3[9] = -0x80000000;
  *(undefined1 *)(piVar3 + 10) = 0;
  *(undefined1 *)((int)piVar3 + 0x29) = 0;
  iVar6 = *(int *)(*piVar3 + 0x10);
  uStack_4 = 3;
  if ((int)(piVar3[6] & 0x3fffffffU) < iVar6) {
    iVar8 = (piVar3[6] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar3 + 4,iVar8,0x30);
  }
  piVar3[5] = iVar6;
  if ((int)(piVar3[3] & 0x3fffffffU) < iVar6) {
    iVar8 = (piVar3[3] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar3 + 1,iVar8,0x30);
  }
  piVar3[2] = iVar6;
  if ((int)(piVar3[9] & 0x3fffffffU) < iVar6) {
    iVar8 = (piVar3[9] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar3 + 7,iVar8,1);
  }
  piVar3[8] = iVar6;
  *(int **)(in_ECX + 0x34) = piVar3;
  uStack_4 = 0xffffffff;
  piVar3 = (int *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
  if (piVar3 == (int *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f5270,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  *piVar3 = *(int *)(in_ECX + 0x28);
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = -0x80000000;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[6] = -0x80000000;
  piVar3[7] = 0;
  piVar3[8] = 0;
  piVar3[9] = -0x80000000;
  *(undefined1 *)(piVar3 + 10) = 0;
  *(undefined1 *)((int)piVar3 + 0x29) = 0;
  iVar6 = *(int *)(*piVar3 + 0x10);
  uStack_4 = 7;
  if ((int)(piVar3[6] & 0x3fffffffU) < iVar6) {
    iVar8 = (piVar3[6] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar3 + 4,iVar8,0x30);
  }
  piVar3[5] = iVar6;
  if ((int)(piVar3[3] & 0x3fffffffU) < iVar6) {
    iVar8 = (piVar3[3] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar3 + 1,iVar8,0x30);
  }
  piVar3[2] = iVar6;
  if ((int)(piVar3[9] & 0x3fffffffU) < iVar6) {
    iVar8 = (piVar3[9] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar3 + 7,iVar8,1);
  }
  piVar3[8] = iVar6;
  *(int **)(in_ECX + 0x3c) = piVar3;
  uStack_4 = 0xffffffff;
  piVar3 = (int *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
  if (piVar3 == (int *)0x0) {
    std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_010f5270,1);
    appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
  }
  *piVar3 = *(int *)(in_ECX + 0x28);
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = -0x80000000;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[6] = -0x80000000;
  piVar3[7] = 0;
  piVar3[8] = 0;
  piVar3[9] = -0x80000000;
  *(undefined1 *)(piVar3 + 10) = 0;
  *(undefined1 *)((int)piVar3 + 0x29) = 0;
  iVar6 = *(int *)(*piVar3 + 0x10);
  uStack_4 = 0xb;
  if ((int)(piVar3[6] & 0x3fffffffU) < iVar6) {
    iVar8 = (piVar3[6] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar3 + 4,iVar8,0x30);
  }
  piVar3[5] = iVar6;
  if ((int)(piVar3[3] & 0x3fffffffU) < iVar6) {
    iVar8 = (piVar3[3] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar3 + 1,iVar8,0x30);
  }
  piVar3[2] = iVar6;
  if ((int)(piVar3[9] & 0x3fffffffU) < iVar6) {
    iVar8 = (piVar3[9] & 0x3fffffffU) * 2;
    if (iVar8 <= iVar6) {
      iVar8 = iVar6;
    }
    Buffer_ReallocWithCopy(piVar3 + 7,iVar8,1);
  }
  piVar3[8] = iVar6;
  uStack_4 = 0xffffffff;
  *(int **)(in_ECX + 0x38) = piVar3;
  Table_CopyAndMarkDirty();
  Anim_CopyBoneSet();
  Table_CopyAndMarkDirty();
  Anim_CopyBoneSet();
  Table_CopyAndMarkDirty();
  Anim_CopyBoneSet();
  pvVar4 = TlsGetValue(DAT_0195b754);
  puVar5 = *(undefined4 **)((int)pvVar4 + 0x60);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)Pool_InsertNodeBucket(5);
  }
  else {
    *(int *)((int)pvVar4 + 100) = *(int *)((int)pvVar4 + 100) + -1;
    *(undefined4 *)((int)pvVar4 + 0x60) = *puVar5;
  }
  uStack_4 = 0xc;
  if (puVar5 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b445b0(*(undefined4 *)(in_ECX + 0x1c));
  }
  uStack_4 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  Sim_ApplyStateTransition(param_1,1,0,1);
  ExceptionList = local_c;
  return;
}



// 00623ed0  Event_PushRecord

/* WARNING: Removing unreachable block (ram,0x00623fc1) */
/* AI guess (low): Event_PushRecord - builds nine-dword record, calls helper
   AI name (med): Builds nine-dword record, calls helper */

void Event_PushRecord(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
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
  
  *(undefined1 *)(in_ECX + 0x61) = 1;
  if (*(char *)(in_ECX + 0xc) != '\0') {
    Table_LookupByKeyWord3();
    iVar1 = Handle_ResolveObject();
    local_40 = *(undefined4 *)(iVar1 + 0xc0);
    local_3c = *(undefined4 *)(iVar1 + 0xc4);
    local_38 = *(undefined4 *)(iVar1 + 200);
    local_34 = *(undefined4 *)(iVar1 + 0xcc);
    local_30 = *(undefined4 *)(iVar1 + 0xd0);
    local_2c = *(undefined4 *)(iVar1 + 0xd4);
    local_28 = *(undefined4 *)(iVar1 + 0xd8);
    local_24 = *(undefined4 *)(iVar1 + 0xdc);
    local_20 = *(undefined4 *)(iVar1 + 0xe0);
    local_1c = param_1;
    local_18 = param_2;
    local_14 = param_3;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    FUN_006226b0(&local_40,&DAT_012779f8,&DAT_012779f8,0,0);
  }
  return;
}



// 00624010  hkClosestCdPointCollector::ctor_dtor

void hkClosestCdPointCollector::ctor_dtor(undefined4 param_1,float param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
  float *pfVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  undefined1 auStack_212 [6];
  int *local_20c;
  int local_208;
  int *local_204;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  undefined4 local_1e4;
  int local_1d4;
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
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  int iStack_160;
  float fStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined **local_110;
  float local_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float local_e4;
  int local_e0;
  int *piStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  int iStack_90;
  float local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined **local_80;
  float local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  float local_54;
  int local_50;
  int iStack_40;
  float local_3c;
  int iStack_30;
  float local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e4104e;
  local_1c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_212 + -0xe);
  if (*(int *)(in_ECX + 0x1c) == 0) {
    return;
  }
  iVar9 = *(int *)(in_ECX + 0x118);
  ExceptionList = &local_1c;
  if (((iVar9 != 3) && (iVar9 != 4)) && (iVar9 != 2)) goto LAB_00624575;
  local_10c = 3.40282e+38;
  local_80 = vftable;
  local_50 = 0;
  local_110 = vftable;
  local_e0 = 0;
  local_14 = 1;
  local_e4 = local_10c;
  local_7c = local_10c;
  local_54 = local_10c;
  if (*(int *)(DAT_01277b7c + 0x20) % 3 == *(int *)(in_ECX + 0x10)) {
    iVar9 = *(int *)(*(int *)(in_ECX + 0x1c) + 8);
    iVar11 = *(int *)(iVar9 + *(int *)(in_ECX + 0xa8) * 4);
    iVar9 = *(int *)(iVar9 + *(int *)(in_ECX + 0xb4) * 4);
    local_204 = *(int **)(in_ECX + 0x90);
    piVar7 = *(int **)(in_ECX + 0x94);
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10);
    Thunk_AnimSlerpTransformPose(uVar2,&local_1d0);
    Thunk_AnimSlerpTransformPose(uVar2,&local_c0);
    iVar10 = iVar9;
    local_20c = piVar7;
    if (local_8c < local_19c) {
      local_150 = local_1d0;
      local_14c = local_1cc;
      local_148 = local_1c8;
      local_144 = local_1c4;
      local_140 = local_1c0;
      local_13c = local_1bc;
      local_138 = local_1b8;
      local_134 = local_1b4;
      local_130 = local_1b0;
      local_12c = local_1ac;
      local_128 = local_1a8;
      local_124 = local_1a4;
      local_120 = local_1a0;
      local_118 = local_198;
      local_11c = local_19c;
      local_114 = local_194;
      local_1d4 = iVar11;
      Mat4_Copy(&local_c0);
      Mat4_Copy(&local_150);
      iVar10 = local_1d4;
      iVar11 = iVar9;
      local_20c = local_204;
      local_204 = piVar7;
    }
    local_2c = *(float *)(iVar10 + 0x184);
    local_3c = *(float *)(iVar11 + 0x184);
    if ((*(char *)(in_ECX + 0x60) == '\0') &&
       ((local_2c * local_2c + *(float *)(iVar10 + 0x180) * *(float *)(iVar10 + 0x180) +
         *(float *)(iVar10 + 0x188) * *(float *)(iVar10 + 0x188) <= 0.1 ||
        (local_3c * local_3c + *(float *)(iVar11 + 0x180) * *(float *)(iVar11 + 0x180) +
         *(float *)(iVar11 + 0x188) * *(float *)(iVar11 + 0x188) <= 0.1)))) goto LAB_00624518;
    local_1f0 = local_1a0;
    local_1e8 = (float)local_198;
    local_1e4 = local_194;
    local_1ec = local_19c - 0.2;
    Obj_SetPoseAndInterpolate(&local_1f0,0);
    (**(code **)(*local_204 + 0x34))(&local_80);
    *(undefined1 *)(in_ECX + 0x60) = 1;
    if ((local_50 != 0) && ((0.6 < fStack_5c || (ABS(local_3c) <= 0.3)))) {
      *(undefined1 *)(in_ECX + 0x60) = 0;
    }
    if (*(char *)(in_ECX + 0x60) != '\0') {
      iStack_160 = iStack_90;
      uStack_158 = uStack_88;
      uStack_154 = uStack_84;
      fStack_15c = local_8c - 0.2;
      Obj_SetPoseAndInterpolate(&iStack_160,0);
      (**(code **)(*local_20c + 0x34))(&local_110);
      if ((local_e0 != 0) && ((0.6 < fStack_ec || (ABS(local_2c) <= 0.3)))) {
        *(undefined1 *)(in_ECX + 0x60) = 0;
      }
      goto LAB_00624518;
    }
  }
  else {
LAB_00624518:
    if (*(char *)(in_ECX + 0x60) != '\0') {
      *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) + param_2;
      *(undefined4 *)(in_ECX + 0x74) = 0;
      goto LAB_00624575;
    }
  }
  *(float *)(in_ECX + 0x74) = *(float *)(in_ECX + 0x74) + param_2;
  *(undefined4 *)(in_ECX + 0x78) = 0;
LAB_00624575:
  local_14 = 0xffffffff;
  if ((*(char *)(in_ECX + 0x116) != '\0') &&
     (((iVar9 = *(int *)(in_ECX + 0x118), iVar9 == 3 || (iVar9 == 4)) || (iVar9 == 2)))) {
    local_1d4 = Handle_ResolveObject(uVar6);
    local_80 = (undefined **)0x3f800000;
    local_7c = 0.0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0x3f800000;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0x3f800000;
    fStack_5c = 0.0;
    uStack_58 = 0;
    local_54 = 0.0;
    FUN_0061e1f0(&local_80,**(undefined4 **)(in_ECX + 0xdc));
    Xform_InitFromSource(&local_c0,&local_80);
    iVar9 = *(int *)(*(int *)(in_ECX + 0x2c) + 0x10);
    piVar7 = TlsGetValue(DAT_0195b754);
    local_208 = piVar7[8];
    iVar9 = iVar9 * 0x30 + 0x10;
    uVar6 = local_208 + iVar9;
    if ((uint)piVar7[0xb] < uVar6) {
      local_208 = (**(code **)(*piVar7 + 0x14))(iVar9);
    }
    else {
      piVar7[8] = uVar6;
    }
    iVar9 = *(int *)(*(int *)(in_ECX + 0x28) + 0x10);
    local_14 = 2;
    iStack_30 = local_208;
    piVar7 = TlsGetValue(DAT_0195b754);
    local_204 = (int *)piVar7[8];
    iVar9 = iVar9 * 0x30 + 0x10;
    uVar6 = (int)local_204 + iVar9;
    if ((uint)piVar7[0xb] < uVar6) {
      local_204 = (int *)(**(code **)(*piVar7 + 0x14))(iVar9);
    }
    else {
      piVar7[8] = uVar6;
    }
    local_14._0_1_ = 3;
    iStack_40 = (int)local_204;
    Havok::hk_00b434c0(local_204,&local_c0);
    FUN_00a3d7a0(*(undefined4 *)(in_ECX + 0x20),local_204,
                 *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x14),local_208,2);
    fStack_15c = *(float *)(*(int *)(in_ECX + 0x2c) + 0x10);
    uStack_158 = (uint)fStack_15c | 0x80000000;
    local_14 = CONCAT31(local_14._1_3_,4);
    iStack_160 = local_208;
    Havok::hk_00a432a0(&iStack_160);
    piStack_c4 = (int *)Skel_GetPoseMemberPtr();
    local_1e4 = 0xbf000000;
    uVar2 = **(undefined4 **)(in_ECX + 0xdc);
    fVar1 = fStack_a4 * fStack_a4;
    pfVar8 = (float *)*piStack_c4;
    fVar12 = fStack_ac * pfVar8[1] + fStack_b0 * *pfVar8 + fStack_a8 * pfVar8[2];
    fVar3 = fStack_a4 * (fStack_ac * pfVar8[2] - fStack_a8 * pfVar8[1]) +
            fStack_b0 * fVar12 + *pfVar8 * (fVar1 + -0.5);
    fVar4 = fStack_a4 * (fStack_a8 * *pfVar8 - fStack_b0 * pfVar8[2]) +
            fStack_ac * fVar12 + pfVar8[1] * (fVar1 + -0.5);
    fVar5 = fStack_a4 * (fStack_b0 * pfVar8[1] - fStack_ac * *pfVar8) +
            fStack_a8 * fVar12 + pfVar8[2] * (fVar1 + -0.5);
    fVar1 = fStack_a4 * 0.0 + fStack_a4 * fVar12 + pfVar8[3] * (fVar1 + -0.5);
    local_150 = fVar3 + fVar3 + local_c0;
    local_14c = fStack_bc + fVar4 + fVar4;
    local_148 = fStack_b8 + fVar5 + fVar5;
    local_144 = fStack_b4 + fVar1 + fVar1;
    local_1ec = pfVar8[5] * fStack_a4 + (fStack_a8 * pfVar8[4] - fStack_b0 * pfVar8[6]);
    local_1e8 = pfVar8[6] * fStack_a4 + (fStack_b0 * pfVar8[5] - fStack_ac * pfVar8[4]);
    fVar1 = pfVar8[7];
    local_1f0 = fStack_b0 * fVar1 +
                fStack_a4 * pfVar8[4] + (fStack_ac * pfVar8[6] - fStack_a8 * pfVar8[5]);
    local_13c = fStack_ac * fVar1 + local_1ec;
    local_138 = fStack_a8 * fVar1 + local_1e8;
    local_134 = fStack_a4 * pfVar8[7] -
                (pfVar8[5] * fStack_ac + fStack_b0 * pfVar8[4] + pfVar8[6] * fStack_a8);
    local_130 = fStack_a0 * pfVar8[8];
    local_12c = pfVar8[9] * fStack_9c;
    local_128 = pfVar8[10] * fStack_98;
    local_124 = pfVar8[0xb] * fStack_94;
    local_140 = local_1f0;
    Quat_ToMatrix3x4(&fStack_190,&local_150);
    Obj_CopyState12(&local_80);
    fVar12 = -0.0 - fStack_ec;
    fStack_ec = ((float)local_110 * fVar12 - fStack_e8 * local_10c) - local_e4 * fStack_108;
    fVar1 = (fStack_104 * fVar12 - fStack_e8 * fStack_100) - local_e4 * fStack_fc;
    local_e4 = (fStack_f8 * fVar12 - fStack_e8 * fStack_f4) - local_e4 * fStack_f0;
    local_1d0 = fStack_18c * local_10c + (float)local_110 * fStack_190 + fStack_188 * fStack_108;
    local_1c4 = fStack_180 * local_10c + (float)local_110 * fStack_184 + fStack_17c * fStack_108;
    local_1b8 = fStack_174 * local_10c + (float)local_110 * fStack_178 + fStack_170 * fStack_108;
    local_1ac = fStack_168 * local_10c + (float)local_110 * fStack_16c + fStack_164 * fStack_108 +
                fStack_ec;
    local_1cc = fStack_18c * fStack_100 + fStack_190 * fStack_104 + fStack_188 * fStack_fc;
    local_1c0 = fStack_180 * fStack_100 + fStack_184 * fStack_104 + fStack_17c * fStack_fc;
    local_1b4 = fStack_174 * fStack_100 + fStack_178 * fStack_104 + fStack_170 * fStack_fc;
    local_1a8 = fStack_168 * fStack_100 + fStack_16c * fStack_104 + fStack_164 * fStack_fc + fVar1;
    local_1c8 = fStack_18c * fStack_f4 + fStack_190 * fStack_f8 + fStack_188 * fStack_f0;
    local_1bc = fStack_180 * fStack_f4 + fStack_184 * fStack_f8 + fStack_17c * fStack_f0;
    local_1b0 = fStack_174 * fStack_f4 + fStack_178 * fStack_f8 + fStack_170 * fStack_f0;
    local_1a4 = fStack_168 * fStack_f4 + fStack_16c * fStack_f8 + fStack_164 * fStack_f0 + local_e4;
    fStack_e8 = fVar1;
    Array_SetRecord0x30(uVar2,&local_1d0);
    iVar9 = *(int *)(in_ECX + 0xe0);
    iVar11 = 1;
    if (1 < iVar9) {
      local_20c = (int *)0x30;
      do {
        iVar10 = *(int *)(*(int *)(in_ECX + 0xdc) + iVar11 * 4);
        pfVar8 = (float *)(*piStack_c4 + (int)local_20c);
        local_1d0 = *pfVar8;
        local_1cc = pfVar8[1];
        local_1c8 = pfVar8[2];
        local_1c4 = pfVar8[3];
        local_1c0 = pfVar8[4];
        local_1bc = pfVar8[5];
        local_1b8 = pfVar8[6];
        local_1b4 = pfVar8[7];
        local_1b0 = pfVar8[8];
        local_1ac = pfVar8[9];
        local_1a8 = pfVar8[10];
        local_1a4 = pfVar8[0xb];
        Quat_ToMatrix3x4(&local_150,&local_1d0);
        local_20c = (int *)((int)local_20c + 0x30);
        pfVar8 = (float *)(iVar10 * 0x30 + *(int *)(local_1d4 + 0x260));
        iVar11 = iVar11 + 1;
        *pfVar8 = local_150;
        pfVar8[1] = local_14c;
        pfVar8[2] = local_148;
        pfVar8[3] = local_144;
        pfVar8[4] = local_140;
        pfVar8[5] = local_13c;
        pfVar8[6] = local_138;
        pfVar8[7] = local_134;
        pfVar8[8] = local_130;
        pfVar8[9] = local_12c;
        pfVar8[10] = local_128;
        pfVar8[0xb] = local_124;
      } while (iVar11 < iVar9);
    }
    local_14._0_1_ = 3;
    if (-1 < (int)uStack_158) {
      uVar6 = uStack_158 & 0x3fffffff;
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(iStack_160,uVar6 * 0x30,0x15);
    }
    local_14 = CONCAT31(local_14._1_3_,2);
    piVar7 = TlsGetValue(DAT_0195b754);
    piVar7[8] = (int)local_204;
    if (local_204 == (int *)piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_204);
    }
    local_14 = 0xffffffff;
    piVar7 = TlsGetValue(DAT_0195b754);
    piVar7[8] = local_208;
    if (local_208 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_208);
    }
  }
  ExceptionList = local_1c;
  return;
}



// 006253e0  Havok::hk_006253e0

/* WARNING: Removing unreachable block (ram,0x006257c5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::hk_006253e0(int param_1,undefined8 param_2,float param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int in_ECX;
  float fVar5;
  float local_20c;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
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
  float local_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 local_d0 [36];
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [48];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(char *)(in_ECX + 0x61) != '\0') {
    *(undefined1 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 100) = 0;
    hk_00bc9290(&local_1ec,param_2);
    hk_0061ff00();
    iVar2 = *(int *)(*(int *)(in_ECX + 0x1c) + 8);
    fVar5 = *(float *)(iVar2 + *(int *)(in_ECX + 0xb4) * 4);
    iVar2 = *(int *)(iVar2 + *(int *)(in_ECX + 0xa8) * 4);
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10);
    Thunk_AnimSlerpTransformPose(uVar1,local_50);
    Thunk_AnimSlerpTransformPose(uVar1,local_90);
    local_1e0 = local_20;
    local_1dc = local_1c;
    local_1d8 = local_18;
    local_1d4 = local_14;
    Thunk_MatToQuaternion_00b3d6e0();
    local_1d0 = local_60;
    local_1cc = local_5c;
    local_1c8 = local_58;
    local_1c4 = local_54;
    Thunk_MatToQuaternion_00b3d6e0();
    local_17c = local_1ec - local_1f8;
    local_178 = local_1e8 - local_1f4;
    local_174 = local_1e4 - local_1f0;
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0.0001;
      _DAT_01277a0c = 0.0001;
      _DAT_01277a10 = 0.0001;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    if ((((_DAT_01277a08 < ABS(local_17c - DAT_012779f8)) ||
         (_DAT_01277a0c < ABS(local_178 - DAT_012779fc))) ||
        (_DAT_01277a10 < ABS(local_174 - DAT_01277a00))) &&
       (3.0 < SQRT(local_178 * local_178 + local_17c * local_17c + local_174 * local_174))) {
      *(undefined1 *)(in_ECX + 0x62) = 1;
    }
    if (*(char *)(in_ECX + 0x62) != '\0') {
      *(undefined1 *)(in_ECX + 0x62) = 0;
      Table_LookupByKeyWord3();
      Handle_ResolveObject();
      Obj_CopyState12();
      local_1e8 = local_1e8 + 0.5;
      local_a4 = local_1e4;
      local_ac = local_1ec;
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0.0;
        DAT_012779fc = 0.0;
        DAT_01277a00 = 0.0;
      }
      local_a8 = local_1e8;
      FUN_006226b0(local_d0,&DAT_012779f8,&DAT_012779f8,0,1);
      return;
    }
    local_204 = *(float *)(param_1 + 0x1c);
    local_200 = *(float *)(param_1 + 0x20);
    local_1fc = *(float *)(param_1 + 0x24);
    local_20c = 0.0;
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0.0001;
      _DAT_01277a0c = 0.0001;
      _DAT_01277a10 = 0.0001;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    cVar4 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
    if (cVar4 == '\0') {
      local_20c = SQRT(local_200 * local_200 + local_204 * local_204 + local_1fc * local_1fc);
    }
    local_150 = *(undefined4 *)(iVar2 + 0x180);
    local_14c = *(undefined4 *)(iVar2 + 0x184);
    local_148 = *(undefined4 *)(iVar2 + 0x188);
    local_144 = *(undefined4 *)(iVar2 + 0x18c);
    Vec3_Copy(&local_1f8,&local_150);
    local_1b4 = 0.0;
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0.0001;
      _DAT_01277a0c = 0.0001;
      _DAT_01277a10 = 0.0001;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    cVar4 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
    if (cVar4 == '\0') {
      fVar3 = SQRT(local_1f8 * local_1f8 + local_1f4 * local_1f4 + local_1f0 * local_1f0);
    }
    else {
      fVar3 = local_1b4;
    }
    if (local_20c < fVar3) {
      local_20c = fVar3;
    }
    if (local_20c <= 0.3) {
      *(undefined4 *)(in_ECX + 100) = 1;
    }
    else {
      if ((ABS(local_200 - 0.0) <= 0.3) && (local_1f4 < 0.0)) {
        local_200 = local_1f4;
      }
      Struct_CopyWithZeroTail(&local_1b0,&local_204);
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x3c))();
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)((int)local_20c + 0xa0) + 0x3c))(&local_1b4);
      fVar5 = local_20c;
    }
    if ((4.0 < *(float *)(in_ECX + 0x6c)) && (2.0 < local_20c)) {
      local_20c = 2.0;
      *(undefined4 *)(in_ECX + 100) = 2;
      if (2.0 < param_3 + 0.001) {
        local_20c = param_3 + 0.001;
      }
      hk_00b5e2a0();
      fVar3 = 1.0 / param_3;
      local_120 = 1.0 / local_20c;
      uStack_e0 = 0x7f7fffee;
      uStack_dc = 0x7f7fffee;
      uStack_d8 = 0x7f7fffee;
      uStack_140 = local_190;
      uStack_13c = uStack_18c;
      uStack_138 = uStack_188;
      uStack_134 = uStack_184;
      uStack_170 = local_1a0;
      uStack_16c = uStack_19c;
      uStack_168 = uStack_198;
      uStack_164 = uStack_194;
      fStack_11c = local_120;
      fStack_118 = local_120;
      fStack_114 = local_120;
      fStack_110 = local_120;
      fStack_10c = local_120;
      fStack_108 = local_120;
      fStack_104 = local_120;
      fStack_100 = local_120;
      fStack_fc = local_120;
      fStack_f8 = local_120;
      fStack_f4 = local_120;
      fStack_f0 = local_120;
      fStack_ec = local_120;
      fStack_e8 = local_120;
      fStack_e4 = local_120;
      Struct_CopyWithZeroTail(&fStack_160,&local_17c);
      fStack_130 = fStack_160 + local_1e0;
      fStack_12c = fStack_15c + local_1dc;
      fStack_128 = fStack_158 + local_1d8;
      fStack_124 = fStack_154 + local_1d4;
      local_1b0 = fStack_160 + local_1d0;
      fStack_1ac = fStack_15c + local_1cc;
      fStack_1a8 = fStack_158 + local_1c8;
      fStack_1a4 = fStack_154 + local_1c4;
      hk_00b5e190(&local_1e0,&local_190,&fStack_130,&uStack_140,fVar3);
      hk_00b5e410(local_d0,&local_120,param_3,fVar3,iVar2);
      hk_00b5e190(&local_1d0,&local_1a0,&local_1b0,&uStack_170,fVar3);
      hk_00b5e410(local_d0,&local_120,param_3,fVar3,fVar5);
    }
  }
  return;
}



// 00625e90  TlsArena_Alloc

/* AI name (med): TlsGetValue bump allocator with size rounding */

void TlsArena_Alloc(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41078;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  local_4 = 0;
  piVar3 = TlsGetValue(DAT_0195b754);
  iVar4 = piVar3[8];
  uVar5 = param_1 * 4 + 0x10 & 0xfffffff0;
  uVar1 = iVar4 + uVar5;
  if ((uint)piVar3[0xb] < uVar1) {
    iVar4 = (**(code **)(*piVar3 + 0x14))(uVar5,uVar2);
  }
  else {
    piVar3[8] = uVar1;
  }
  *in_ECX = iVar4;
  in_ECX[3] = iVar4;
  in_ECX[2] = param_1 | 0x80000000;
  ExceptionList = local_c;
  return;
}



// 00625f30  Tls_FreeBlockAndNotify

/* AI name (med): TLS lookup, frees buffer */

void Tls_FreeBlockAndNotify(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e410a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  iVar1 = in_ECX[3];
  local_4 = 0;
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = iVar1;
  if (iVar1 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iVar1,uVar2);
  }
  iVar1 = in_ECX[2];
  local_4 = 0xffffffff;
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 4,0x15);
  }
  ExceptionList = local_c;
  return;
}



// 00625fd0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e410d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = hkArrayStreamWriter::vftable;
  local_4 = 0;
  if ((in_ECX[4] == 0) && (in_ECX[2] != 0)) {
    Havok::hk_00622380(1);
  }
  *in_ECX = vftable;
  ExceptionList = local_c;
  return;
}



// 00626040  hkArrayStreamWriter::vf00

void hkArrayStreamWriter::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x18);
  }
  return;
}



// 00626070  Havok::RagDoll::ctor_dtor

void Havok::RagDoll::ctor_dtor(void)

{
  undefined4 *puVar1;
  uint uVar2;
  LPVOID pvVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4115c;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  puVar1 = (undefined4 *)in_ECX[0xc];
  local_4 = 6;
  if (puVar1 != (undefined4 *)0x0) {
    hk_00b44650(uVar2);
    pvVar3 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar3 + 0x34) <= *(int *)((int)pvVar3 + 100)) {
      FUN_00a49bd0(5,0);
    }
    *(int *)((int)pvVar3 + 100) = *(int *)((int)pvVar3 + 100) + 1;
    *puVar1 = *(undefined4 *)((int)pvVar3 + 0x60);
    *(undefined4 **)((int)pvVar3 + 0x60) = puVar1;
  }
  if (in_ECX[7] != 0) {
    iVar4 = 0;
    if (0 < *(int *)(*(int *)(in_ECX[7] + 0x20) + 0x10)) {
      do {
        puVar1 = *(undefined4 **)(*(int *)(in_ECX[7] + 8) + iVar4 * 4);
        ReleaseOwnedPtr8(puVar1[4]);
        (**(code **)*puVar1)(0);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(*(int *)(in_ECX[7] + 0x20) + 0x10));
    }
    puVar1 = (undefined4 *)in_ECX[7];
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
  }
  puVar1 = (undefined4 *)in_ECX[6];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  ReleaseOwnedPtr8(in_ECX[0x26]);
  ReleaseOwnedPtr8(in_ECX[0x27]);
  Obj_DecrementRefAndRelease();
  puVar1 = (undefined4 *)in_ECX[0x26];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  Obj_DecrementRefAndRelease();
  puVar1 = (undefined4 *)in_ECX[0x27];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  iVar4 = in_ECX[0xd];
  if (iVar4 != 0) {
    Obj_ReleaseThreeBuffers();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  }
  iVar4 = in_ECX[0xf];
  if (iVar4 != 0) {
    Obj_ReleaseThreeBuffers();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  }
  iVar4 = in_ECX[0xe];
  if (iVar4 != 0) {
    Obj_ReleaseThreeBuffers();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  }
  if (in_ECX[0x41] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x41],DAT_011e86d8);
  }
  if (in_ECX[0x3f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3f],DAT_011e86d8);
  }
  if (in_ECX[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3d],DAT_011e86d8);
  }
  if (in_ECX[0x3b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3b],DAT_011e86d8);
  }
  if (in_ECX[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x39],DAT_011e86d8);
  }
  if (in_ECX[0x37] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x37],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 006262e0  Havok::RagDoll::vf02

void Havok::RagDoll::vf02(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_122 [10];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 *local_104 [2];
  int local_fc;
  undefined4 local_f0 [2];
  undefined1 local_e8;
  undefined4 local_e4;
  undefined1 local_e0 [76];
  undefined4 uStack_94;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e411ac;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_122 + -0xe);
  ExceptionList = &local_1c;
  Serialize_WriteSizeWord(param_1,param_2);
  iVar4 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    local_114 = *(undefined4 *)(in_ECX + 0x118);
    local_118 = DAT_012790c4;
    if (*(int *)(in_ECX + 0x1c) != 0) {
      *(undefined1 *)(in_ECX + 0x62) = 0;
      *(undefined4 *)(in_ECX + 0x70) = 0;
      *(undefined4 *)(in_ECX + 0x6c) = 0;
      *(undefined4 *)(in_ECX + 0x80) = 0;
      *(undefined4 *)(in_ECX + 0x88) = 0;
      *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x8c) = 0x3f800000;
      *(undefined1 *)(in_ECX + 0x60) = 1;
      *(undefined4 *)(in_ECX + 0x74) = 0;
      *(undefined4 *)(in_ECX + 0x78) = 0;
      Struct_CopyWithZeroTail(local_e0,*(int *)(in_ECX + 0xd8) + 0x6c,uVar1);
      iVar5 = *(int *)(in_ECX + 0x1c);
      iVar2 = 0;
      if (0 < *(int *)(*(int *)(iVar5 + 0x20) + 0x10)) {
        do {
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(*(int *)(iVar5 + 0x20) + 0x10));
      }
      if ((**(int **)(iVar5 + 8) == 0) || (*(int *)(**(int **)(iVar5 + 8) + 8) == 0)) {
        *(undefined4 *)(in_ECX + 0x4c) = 0;
        *(undefined4 *)(in_ECX + 0x48) = 0;
        *(undefined4 *)(in_ECX + 0x44) = 0;
        *(undefined4 *)(in_ECX + 0x40) = 0;
      }
    }
    *(undefined4 *)(in_ECX + 0x118) = 3;
    Class_RefreshChildrenState(local_118);
    hkBinaryPackfileWriter::ctor_dtor();
    local_14 = 2;
    hkBinaryPackfileWriter::vf03(*(undefined4 *)(in_ECX + 0x14),&DAT_019868dc,0);
    local_f0[0] = 0;
    FUN_00b465e0();
    local_e8 = 1;
    local_e4 = 0;
    local_110 = 0;
    local_10c = 0;
    local_108 = 0x80000000;
    local_14._0_1_ = 3;
    hkArrayStreamWriter::ctor_dtor(&local_110,1);
    local_14 = CONCAT31(local_14._1_3_,4);
    hkBinaryPackfileWriter::vf06(local_104,local_f0);
    local_118 = *(undefined4 *)(local_fc + 4);
    (**(code **)(*param_1 + 0x1c))(&local_118,4);
    (**(code **)(*param_1 + 0x1c))(*local_104[0],local_104[0][1]);
    IntArray_Serialize(param_1,in_ECX + 0xdc);
    IntArray_Serialize(param_1,in_ECX + 0xe4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10c,4);
    if (0 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
      do {
        hk_0062e150(param_1,*(undefined4 *)
                             (*(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + iVar4 * 4) + 0x10));
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
    }
    IntArray_Serialize(param_1,in_ECX + 0xfc);
    IntArray_Serialize(param_1,in_ECX + 0x104);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xac,4);
    iVar4 = in_ECX + 0xb0;
    (**(code **)(*param_1 + 0x1c))(iVar4,4);
    puVar7 = (undefined4 *)(in_ECX + 0xa0);
    (**(code **)(*param_1 + 0x1c))(puVar7,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8);
    uVar6 = 4;
    iVar5 = in_ECX + 0xbc;
    (**(code **)(*param_1 + 0x1c))(iVar5,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
    Sim_ApplyStateTransition(DAT_012790c4,iVar5,0,1);
    uStack_94._0_1_ = 5;
    if ((iVar4 == 0) && (puVar7 != (undefined4 *)0x0)) {
      uVar1 = puVar7[2];
      if (-1 < (int)uVar1) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(*puVar7,uVar1 & 0x3fffffff,0x15);
      }
      pvVar3 = TlsGetValue(DAT_0195b754);
      if (*(int *)((int)pvVar3 + 0x34) <= *(int *)((int)pvVar3 + 0x4c)) {
        FUN_00a49bd0(2,0);
      }
      *(int *)((int)pvVar3 + 0x4c) = *(int *)((int)pvVar3 + 0x4c) + 1;
      *puVar7 = *(undefined4 *)((int)pvVar3 + 0x48);
      *(undefined4 **)((int)pvVar3 + 0x48) = puVar7;
    }
    uStack_94 = CONCAT31(uStack_94._1_3_,2);
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uVar6,4,0x15);
    uStack_94 = 0xffffffff;
    hkBinaryPackfileWriter::ctor_dtor();
  }
  ExceptionList = local_1c;
  return;
}



// 00626710  Havok::hk_00626710

void Havok::hk_00626710(float param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e411e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  fVar4 = (1.0 - param_1) * 0.0 + param_1 * 120.0;
  if ((0.0 < fVar4) || (*(char *)(in_ECX + 0x68) == '\0')) {
    if ((0.0 < fVar4) && (*(char *)(in_ECX + 0x68) == '\0')) {
      Obj_DispatchChildrenByType
                (*(undefined4 *)(in_ECX + 0x1c),DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
      *(undefined1 *)(in_ECX + 0x68) = 1;
    }
  }
  else {
    FUN_00b44930(*(undefined4 *)(in_ECX + 0x1c));
    *(undefined1 *)(in_ECX + 0x68) = 0;
  }
  uVar3 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x80000000;
  local_4 = 0;
  piVar5 = TlsGetValue(DAT_0195b754);
  local_10 = piVar5[8];
  uVar8 = uVar3 * 4 + 0x10 & 0xfffffff0;
  uVar1 = local_10 + uVar8;
  if ((uint)piVar5[0xb] < uVar1) {
    local_10 = (**(code **)(*piVar5 + 0x14))(uVar8);
  }
  else {
    piVar5[8] = uVar1;
  }
  local_14 = uVar3 | 0x80000000;
  iVar9 = 1;
  local_4 = 1;
  local_1c = local_10;
  if (1 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10)) {
    do {
      if (iVar9 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x14) + -4 + iVar9 * 4);
      }
      piVar5 = *(int **)(iVar6 + 0xc);
      iVar6 = (**(code **)(*piVar5 + 0xc))();
      if (iVar6 == 2) {
        iVar6 = piVar5[0x2c];
        if (iVar6 != 0) {
          iVar7 = 0;
          if (0 < (int)local_18) {
            do {
              if (*(int *)(local_1c + iVar7 * 4) == iVar6) {
                if (iVar7 != -1) goto LAB_00626a31;
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)local_18);
          }
          if (local_18 == (local_14 & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&local_1c,4);
          }
          *(int *)(local_1c + local_18 * 4) = iVar6;
          local_18 = local_18 + 1;
        }
LAB_00626a31:
        fVar2 = *(float *)(*(int *)(in_ECX + 0xec) + iVar9 * 4);
        piVar5[0x2f] = (int)(fVar2 * 0.5 * (1.0 - param_2) + fVar2 * param_2);
      }
      else if (iVar6 == 7) {
        iVar6 = Obj_GetField0xE4();
        if (iVar6 != 0) {
          iVar7 = 0;
          if (0 < (int)local_18) {
            do {
              if (*(int *)(local_1c + iVar7 * 4) == iVar6) {
                if (iVar7 != -1) goto LAB_006268bf;
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)local_18);
          }
          if (local_18 == (local_14 & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&local_1c,4);
          }
          *(int *)(local_1c + local_18 * 4) = iVar6;
          local_18 = local_18 + 1;
        }
LAB_006268bf:
        iVar6 = Obj_GetField0xE8();
        if (iVar6 != 0) {
          iVar7 = 0;
          if (0 < (int)local_18) {
            do {
              if (*(int *)(local_1c + iVar7 * 4) == iVar6) {
                if (iVar7 != -1) goto LAB_0062691f;
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)local_18);
          }
          if (local_18 == (local_14 & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&local_1c,4);
          }
          *(int *)(local_1c + local_18 * 4) = iVar6;
          local_18 = local_18 + 1;
        }
LAB_0062691f:
        iVar6 = Class_GetField0xE0();
        if (iVar6 != 0) {
          iVar7 = 0;
          if (0 < (int)local_18) {
            do {
              if (*(int *)(local_1c + iVar7 * 4) == iVar6) {
                if (iVar7 != -1) goto LAB_0062697f;
                break;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)local_18);
          }
          if (local_18 == (local_14 & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&local_1c,4);
          }
          *(int *)(local_1c + local_18 * 4) = iVar6;
          local_18 = local_18 + 1;
        }
LAB_0062697f:
        fVar2 = *(float *)(*(int *)(in_ECX + 0xec) + iVar9 * 4);
        Obj_SetField0xF8(fVar2 * 0.5 * (1.0 - param_2) + fVar2 * param_2);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10));
  }
  iVar9 = local_10;
  iVar6 = 0;
  if (0 < (int)local_18) {
    do {
      iVar7 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(float *)(*(int *)(local_1c + iVar7) + 0x10) = fVar4;
    } while (iVar6 < (int)local_18);
  }
  local_4 = 2;
  piVar5 = TlsGetValue(DAT_0195b754);
  piVar5[8] = iVar9;
  if (iVar9 == piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(iVar9);
  }
  uVar1 = local_14;
  local_4 = 0xffffffff;
  if (-1 < (int)local_14) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_1c,uVar1 * 4,0x15);
  }
  ExceptionList = local_c;
  return;
}



// 00626b30  Havok::RagDoll::vf00

void Havok::RagDoll::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00626b60  Havok::hk_00626b60

void Havok::hk_00626b60(undefined4 param_1,int param_2,float param_3)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_252 [10];
  uint local_248;
  int local_244;
  undefined4 *local_228;
  undefined1 local_212;
  undefined1 local_211;
  float local_210;
  float local_20c;
  float local_208;
  float local_200;
  float local_1f4;
  float local_1f0;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  undefined4 *local_1c4;
  uint local_1c0;
  uint local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_15c;
  float local_158;
  float local_154;
  double local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float local_130;
  float local_12c;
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
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_bc;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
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
  undefined4 *local_38;
  float local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e41239;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_252 + -0xe);
  if (*(int *)(in_ECX + 0x1c) == 0) {
    return;
  }
  ExceptionList = &local_1c;
  if (*(char *)(in_ECX + 0x11c) != '\0') {
    Sim_ApplyStateTransition
              (DAT_012790c4,*(undefined4 *)(in_ECX + 0x120),*(undefined1 *)(in_ECX + 0x124),0);
    *(undefined1 *)(in_ECX + 0x11c) = 0;
  }
  iVar5 = *(int *)(in_ECX + 0x118);
  if (((iVar5 == 4) || (iVar5 == 2)) || (iVar5 == 3)) {
    *(float *)(in_ECX + 0x6c) = param_3 + *(float *)(in_ECX + 0x6c);
    fVar13 = *(float *)(in_ECX + 0x70) + param_3;
    *(float *)(in_ECX + 0x70) = fVar13;
    if (fVar13 < 0.5) {
      iVar5 = *(int *)(in_ECX + 0x1c);
      iVar9 = *(int *)(iVar5 + 0x18);
      do {
        iVar9 = iVar9 + -1;
        if (iVar9 < 0) break;
        pcVar2 = (char *)hk_00b65220(&local_211,*(undefined4 *)(*(int *)(iVar5 + 0x14) + iVar9 * 4),
                                     0x3dcccccd,0x3f4ccccd,uVar1);
      } while (*pcVar2 == '\0');
    }
    if (((2.0 < *(float *)(in_ECX + 0x74)) && (*(int *)(in_ECX + 100) != 2)) ||
       (*(int *)(in_ECX + 100) == 1)) {
      if (*(char *)(in_ECX + 0x7c) == '\0') {
        *(undefined1 *)(in_ECX + 0x7c) = 1;
        iVar5 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10);
        iVar9 = 0;
        if (0 < iVar5) {
          do {
            iVar8 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + iVar9 * 4);
            *(undefined4 *)(iVar8 + 0x5c) = 0x3f800000;
            hk_00ac3bc0(iVar8,&LAB_00ac3a80);
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar5);
        }
      }
    }
    else if (((*(float *)(in_ECX + 0x74) <= 2.0) || (*(int *)(in_ECX + 100) == 2)) &&
            (*(char *)(in_ECX + 0x7c) != '\0')) {
      *(undefined1 *)(in_ECX + 0x7c) = 0;
      iVar5 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10);
      iVar9 = 0;
      if (0 < iVar5) {
        do {
          iVar8 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + iVar9 * 4);
          *(undefined4 *)(iVar8 + 0x5c) = *(undefined4 *)(*(int *)(in_ECX + 0xf4) + iVar9 * 4);
          hk_00ac3bc0(iVar8,&LAB_00ac3a80);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar5);
      }
    }
  }
  iVar5 = *(int *)(in_ECX + 0x118);
  if (((iVar5 != 1) && (iVar5 != 4)) && (iVar5 != 2)) {
    ExceptionList = local_1c;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0x60) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_2 + 0x60)) {
    iVar5 = 0;
  }
  local_1f0 = *(float *)(iVar5 + 0xd0);
  local_cc = *(float *)(iVar5 + 0xc4);
  local_200 = *(float *)(iVar5 + 0xc0);
  local_bc = *(float *)(iVar5 + 0xd4);
  fVar13 = *(float *)(iVar5 + 0xec);
  local_c8 = *(float *)(iVar5 + 200);
  local_1f4 = *(float *)(iVar5 + 0xcc);
  local_1e8 = *(float *)(iVar5 + 0xd8);
  local_1e4 = *(float *)(iVar5 + 0xdc);
  fVar11 = -0.0 - *(float *)(iVar5 + 0xe4);
  local_1e0 = *(float *)(iVar5 + 0xe0);
  fVar14 = *(float *)(iVar5 + 0xe8);
  local_1dc = (local_200 * fVar11 - fVar14 * local_cc) - fVar13 * local_c8;
  local_1d8 = (fVar11 * local_1f4 - fVar14 * local_1f0) - fVar13 * local_bc;
  local_1d4 = (fVar11 * local_1e8 - fVar14 * local_1e4) - fVar13 * local_1e0;
  Xform_InitFromSource(&local_100,param_1);
  iVar9 = *(int *)(*(int *)(in_ECX + 0x2c) + 0x10);
  piVar3 = TlsGetValue(DAT_0195b754);
  local_228 = (undefined4 *)piVar3[8];
  if ((undefined4 *)piVar3[0xb] < local_228 + iVar9 * 0xc + 4) {
    local_228 = (undefined4 *)(**(code **)(*piVar3 + 0x14))(iVar9 * 0x30 + 0x10);
  }
  else {
    piVar3[8] = (int)(local_228 + iVar9 * 0xc + 4);
  }
  iVar9 = *(int *)(in_ECX + 0xe0);
  local_14 = 0;
  local_38 = local_228;
  hk_0061e9c0(&local_180,**(undefined4 **)(in_ECX + 0xdc));
  local_1b0 = local_200 * local_180 + local_17c * local_cc + local_178 * local_c8;
  local_1a4 = local_200 * local_174 + local_170 * local_cc + local_16c * local_c8;
  local_18c = local_200 * local_15c + local_158 * local_cc + local_154 * local_c8 + local_1dc;
  fVar13 = local_17c * local_1f0 + local_180 * local_1f4 + local_178 * local_bc;
  fVar14 = local_170 * local_1f0 + local_174 * local_1f4 + local_16c * local_bc;
  local_188 = local_158 * local_1f0 + local_15c * local_1f4 + local_154 * local_bc + local_1d8;
  local_1a8 = local_17c * local_1e4 + local_180 * local_1e8 + local_178 * local_1e0;
  local_19c = local_170 * local_1e4 + local_174 * local_1e8 + local_16c * local_1e0;
  local_184 = local_158 * local_1e4 + local_15c * local_1e8 + local_154 * local_1e0 + local_1d4;
  local_1ac = 1.0 / SQRT(fVar13 * fVar13 + local_1b0 * local_1b0 + local_1a8 * local_1a8);
  local_1b0 = local_1ac * local_1b0;
  local_1a8 = local_1ac * local_1a8;
  local_1ac = local_1ac * fVar13;
  local_1a0 = 1.0 / SQRT(local_1a4 * local_1a4 + fVar14 * fVar14 + local_19c * local_19c);
  local_1a4 = local_1a0 * local_1a4;
  local_19c = local_1a0 * local_19c;
  local_1a0 = local_1a0 * fVar14;
  local_198 = local_19c * local_1ac - local_1a0 * local_1a8;
  local_194 = local_1a4 * local_1a8 - local_1b0 * local_19c;
  local_190 = local_1b0 * local_1a0 - local_1a4 * local_1ac;
  Xform_InitFromSource(&local_70,&local_1b0);
  *local_228 = local_70;
  local_228[1] = local_6c;
  local_228[2] = local_68;
  local_228[3] = local_64;
  local_228[4] = local_60;
  local_228[5] = local_5c;
  local_228[6] = local_58;
  local_228[7] = local_54;
  local_228[8] = local_50;
  local_228[9] = local_4c;
  local_228[10] = local_48;
  local_228[0xb] = local_44;
  local_244 = 1;
  if (1 < iVar9) {
    puVar10 = local_228 + 0x12;
    do {
      Xform_InitFromSource
                (&local_a0,
                 *(int *)(*(int *)(in_ECX + 0xdc) + local_244 * 4) * 0x30 + *(int *)(iVar5 + 0x260))
      ;
      puVar10[-6] = local_a0;
      puVar10[-5] = local_9c;
      puVar10[-4] = local_98;
      puVar10[-3] = local_94;
      puVar10[-2] = local_90;
      puVar10[-1] = local_8c;
      *puVar10 = local_88;
      puVar10[1] = local_84;
      puVar10[2] = local_80;
      puVar10[3] = local_7c;
      puVar10[4] = local_78;
      local_244 = local_244 + 1;
      puVar10[5] = local_74;
      puVar10 = puVar10 + 0xc;
    } while (local_244 < iVar9);
  }
  local_1c0 = *(uint *)(*(int *)(in_ECX + 0x2c) + 0x10);
  local_1bc = local_1c0 | 0x80000000;
  local_1c4 = local_228;
  local_14._0_1_ = 1;
  hk_00a43250(&local_1c4);
  hk_00a3e940(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x34),
              *(undefined4 *)(in_ECX + 0x38),2);
  hk_00a44010();
  iVar5 = *(int *)(in_ECX + 0x118);
  if (iVar5 == 1) {
    piVar3 = (int *)hk_00a443a0();
    iVar5 = *(int *)(*(int *)(*(int *)(in_ECX + 0x1c) + 0x20) + 0x10);
    iVar9 = 0;
    if (0 < iVar5) {
      iVar8 = 0;
      do {
        local_140 = 0xbf000000;
        uStack_13c = 0xbf000000;
        uStack_138 = 0xbf000000;
        uStack_134 = 0xbf000000;
        fVar13 = local_e4 * local_e4;
        pfVar4 = (float *)(*piVar3 + iVar8);
        fVar14 = local_ec * pfVar4[1] + local_f0 * *pfVar4 + local_e8 * pfVar4[2];
        fVar11 = (local_ec * pfVar4[2] - local_e8 * pfVar4[1]) * local_e4 +
                 fVar14 * local_f0 + (fVar13 + -0.5) * *pfVar4;
        local_2c = (local_e8 * *pfVar4 - local_f0 * pfVar4[2]) * local_e4 +
                   fVar14 * local_ec + (fVar13 + -0.5) * pfVar4[1];
        fVar12 = (local_f0 * pfVar4[1] - local_ec * *pfVar4) * local_e4 +
                 fVar14 * local_e8 + (fVar13 + -0.5) * pfVar4[2];
        fVar13 = local_e4 * 0.0 + fVar14 * local_e4 + pfVar4[3] * (fVar13 + -0.5);
        local_2c = local_2c + local_2c;
        local_130 = fVar11 + fVar11 + local_100;
        local_12c = local_fc + local_2c;
        local_128 = local_f8 + fVar12 + fVar12;
        local_124 = local_f4 + fVar13 + fVar13;
        local_1b8 = pfVar4[6] * local_ec - pfVar4[5] * local_e8;
        local_1b4 = pfVar4[5] * local_f0 - pfVar4[4] * local_ec;
        local_20c = pfVar4[5] * local_e4 + (pfVar4[4] * local_e8 - pfVar4[6] * local_f0);
        local_208 = pfVar4[6] * local_e4 + local_1b4;
        fVar13 = pfVar4[7];
        local_210 = fVar13 * local_f0 + pfVar4[4] * local_e4 + local_1b8;
        local_11c = fVar13 * local_ec + local_20c;
        local_118 = fVar13 * local_e8 + local_208;
        local_148 = (double)pfVar4[5] * (double)local_ec + (double)pfVar4[4] * (double)local_f0;
        local_114 = pfVar4[7] * local_e4 - (float)(local_148 + (double)pfVar4[6] * (double)local_e8)
        ;
        local_110 = local_e0 * pfVar4[8];
        local_10c = pfVar4[9] * local_dc;
        local_108 = pfVar4[10] * local_d8;
        local_104 = pfVar4[0xb] * local_d4;
        fVar14 = 0.0;
        fVar13 = local_11c * local_11c + local_210 * local_210 + local_118 * local_118 +
                 local_114 * local_114;
        if (fVar13 != 0.0) {
          fVar14 = 1.0 / SQRT(fVar13);
        }
        local_120 = local_210 * fVar14;
        local_11c = local_11c * fVar14;
        local_118 = local_118 * fVar14;
        local_114 = local_114 * fVar14;
        hk_0061f1d0(&local_130,&local_120,1.0 / param_3,
                    *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1c) + 8) + iVar9 * 4));
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x30;
      } while (iVar9 < iVar5);
    }
    goto LAB_006281a0;
  }
  if (iVar5 != 4) {
    if (iVar5 == 2) {
      puVar6 = (undefined4 *)Skel_GetPoseMemberPtr();
      puVar10 = (undefined4 *)**(undefined4 **)(in_ECX + 0x30);
      *puVar10 = 0x3e2e147b;
      puVar10[1] = 0;
      puVar10[2] = 0x3f800000;
      puVar10[3] = 0x3f19999a;
      puVar10[4] = 0x3ea8f5c3;
      puVar10[5] = 0x3fb33333;
      puVar10[6] = 0x3fe66666;
      puVar10[8] = 0x3e99999a;
      puVar10[9] = 0x3e99999a;
      puVar10[7] = 0x3dcccccd;
      puVar10[10] = 0x3cf5c28f;
      puVar10[0xb] = 0x3dcccccd;
      iVar5 = *(int *)(*(int *)(in_ECX + 0x1c) + 0xc);
      piVar3 = TlsGetValue(DAT_0195b754);
      iVar9 = piVar3[8];
      uVar7 = iVar5 * 4 + 0x10U & 0xfffffff0;
      uVar1 = iVar9 + uVar7;
      if ((uint)piVar3[0xb] < uVar1) {
        iVar9 = (**(code **)(*piVar3 + 0x14))(uVar7);
      }
      else {
        piVar3[8] = uVar1;
      }
      local_148 = (double)CONCAT44(local_148._4_4_,iVar9);
      local_14._0_1_ = 3;
      hk_00b44400(param_3,*puVar6,&local_100,iVar9);
      local_14._0_1_ = 1;
      piVar3 = TlsGetValue(DAT_0195b754);
      piVar3[8] = iVar9;
      if (iVar9 == piVar3[10]) {
        (**(code **)(*piVar3 + 0x18))(iVar9);
      }
    }
    goto LAB_006281a0;
  }
  piVar3 = (int *)Skel_GetPoseMemberPtr();
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x28) + 0x10);
  TlsGetValue(DAT_0195b754);
  iVar5 = Alloc_FreeSized(uVar1 * 0x30,0x15);
  local_14 = CONCAT31(local_14._1_3_,2);
  if (0 < (int)uVar1) {
    pfVar4 = (float *)(iVar5 + 0x14);
    local_248 = uVar1;
    do {
      iVar9 = *piVar3 + (-0x14 - iVar5);
      pfVar4[-5] = *(float *)(iVar9 + (int)pfVar4);
      pfVar4[-4] = *(float *)((int)pfVar4 + iVar9 + 4);
      pfVar4[-3] = *(float *)((int)pfVar4 + iVar9 + 8);
      pfVar4[-2] = *(float *)((int)pfVar4 + iVar9 + 0xc);
      pfVar4[-1] = *(float *)((int)pfVar4 + iVar9 + 0x10);
      *pfVar4 = *(float *)((int)pfVar4 + iVar9 + 0x14);
      pfVar4[1] = *(float *)((int)pfVar4 + iVar9 + 0x18);
      pfVar4[2] = *(float *)((int)pfVar4 + iVar9 + 0x1c);
      pfVar4[3] = *(float *)((int)pfVar4 + iVar9 + 0x20);
      pfVar4[4] = *(float *)((int)pfVar4 + iVar9 + 0x24);
      pfVar4[5] = *(float *)((int)pfVar4 + iVar9 + 0x28);
      pfVar4[6] = *(float *)((int)pfVar4 + iVar9 + 0x2c);
      pcVar2 = (char *)hk_00b3d4c0(&local_212);
      if (*pcVar2 == '\0') {
        fVar13 = pfVar4[-1];
        fVar14 = *pfVar4;
        fVar11 = pfVar4[1];
        fVar12 = fVar13 * fVar13 + fVar14 * fVar14 + fVar11 * fVar11 + pfVar4[2] * pfVar4[2];
        if (fVar12 == 0.0) {
          fVar12 = 0.0;
        }
        else {
          fVar12 = 1.0 / SQRT(fVar12);
        }
        pfVar4[-1] = fVar13 * fVar12;
        *pfVar4 = fVar14 * fVar12;
        pfVar4[1] = fVar11 * fVar12;
        pfVar4[2] = pfVar4[2] * fVar12;
      }
      pfVar4 = pfVar4 + 0xc;
      local_248 = local_248 - 1;
    } while (local_248 != 0);
  }
  if ((*(char *)(in_ECX + 0x60) == '\0') || (*(float *)(in_ECX + 0x6c) <= 0.15)) {
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x84) = 0x3f800000;
  }
  else {
    *(undefined4 *)(in_ECX + 0x80) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  fVar13 = *(float *)(in_ECX + 0x88);
  if (*(float *)(in_ECX + 0x80) <= fVar13) {
    if (*(float *)(in_ECX + 0x80) < fVar13) {
      fVar13 = fVar13 - param_3 * 8.0;
      *(float *)(in_ECX + 0x88) = fVar13;
      if (fVar13 < 0.0) {
        fVar13 = 0.0;
      }
      goto LAB_00627f7b;
    }
  }
  else {
    fVar13 = param_3 * 3.0 + fVar13;
    *(float *)(in_ECX + 0x88) = fVar13;
    if (1.0 < fVar13) {
      fVar13 = 1.0;
    }
LAB_00627f7b:
    *(float *)(in_ECX + 0x88) = fVar13;
  }
  fVar13 = *(float *)(in_ECX + 0x8c);
  if (*(float *)(in_ECX + 0x84) <= fVar13) {
    if (*(float *)(in_ECX + 0x84) < fVar13) {
      fVar13 = fVar13 - param_3 * 8.0;
      *(float *)(in_ECX + 0x8c) = fVar13;
      if (fVar13 < 0.0) {
        fVar13 = 0.0;
      }
      goto LAB_00627ff5;
    }
  }
  else {
    fVar13 = param_3 * 3.0 + fVar13;
    *(float *)(in_ECX + 0x8c) = fVar13;
    if (1.0 < fVar13) {
      fVar13 = 1.0;
    }
LAB_00627ff5:
    *(float *)(in_ECX + 0x8c) = fVar13;
  }
  hk_00626710(*(undefined4 *)(in_ECX + 0x88),*(undefined4 *)(in_ECX + 0x8c));
  if (0.0 < *(float *)(in_ECX + 0x88)) {
    hk_00b449a0(*(undefined4 *)(in_ECX + 0x1c),iVar5);
  }
  local_14._0_1_ = 1;
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iVar5,(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
LAB_006281a0:
  local_14 = (uint)local_14._1_3_ << 8;
  if (-1 < (int)local_1bc) {
    uVar1 = local_1bc & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_1c4,uVar1 * 0x30,0x15);
  }
  local_14 = 0xffffffff;
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = (int)local_228;
  if (local_228 == (undefined4 *)piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(local_228);
  }
  ExceptionList = local_1c;
  return;
}



// 006282b0  Havok::BadgerCharacterStateGrapplePulling::vf02

undefined4 Havok::BadgerCharacterStateGrapplePulling::vf02(void)

{
  return 5;
}



// 006282c0  Havok::BadgerCharacterStateGrappleAttached::vf02

undefined4 Havok::BadgerCharacterStateGrappleAttached::vf02(void)

{
  return 6;
}



// 00628300  Havok::CharacterPhantomGlue::vf11

void Havok::CharacterPhantomGlue::vf11(void)

{
  return;
}



// 00628310  Havok::CharacterPhantomGlue::vf2A

void Havok::CharacterPhantomGlue::vf2A(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x8c) != 0) {
    hk_00626b60(param_1,param_2,param_3);
  }
  return;
}



// 00628340  Havok::CharacterPhantomGlue::vf2B

void Havok::CharacterPhantomGlue::vf2B(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x8c) != 0) {
    hkClosestCdPointCollector::ctor_dtor(param_1,param_2);
  }
  return;
}



// 00628360  Havok::hk_00628360

void Havok::hk_00628360(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xac) = param_1;
  *(undefined1 *)(*(int *)(in_ECX + 0x50) + 0x19) = param_1;
  return;
}



// 00628380  Havok::CharacterPhantomGlue::vf16

void Havok::CharacterPhantomGlue::vf16(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Get_PtrOffset10();
  Vec3_Copy(param_1,uVar1);
  return;
}



// 006283a0  Havok::CharacterPhantomGlue::vf2D

void Havok::CharacterPhantomGlue::vf2D(void)

{
  return;
}



// 006283b0  Havok::CharacterPhantomGlue::vf2E

void Havok::CharacterPhantomGlue::vf2E(void)

{
  return;
}



// 006283c0  Havok::CharacterPhantomGlue::vf2F

void Havok::CharacterPhantomGlue::vf2F(void)

{
  return;
}



// 006283d0  Havok::CharacterPhantomGlue::vf30

void Havok::CharacterPhantomGlue::vf30(void)

{
  return;
}



// 006283e0  Havok::CharacterPhantomGlue::vf31

void Havok::CharacterPhantomGlue::vf31(void)

{
  return;
}



// 006283f0  Obj_CallIfHandleSet

/* AI guess (low): Obj_CallIfHandleSet - calls helper only when handle field nonzero
   AI name (med): Calls helper only when handle field nonzero */

undefined1 Obj_CallIfHandleSet(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x8c) == 0) {
    return 0;
  }
  uVar1 = Class_HasActiveStateFlag();
  return uVar1;
}



// 00628410  Class_HasPendingSet

/* AI guess (low): Class_HasPendingSet - returns whether field at 0x8c is nonzero
   AI name (med): Returns whether field at 0x8c is nonzero */

bool Class_HasPendingSet(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x8c) != 0;
}



// 00628420  Havok::CharacterPhantomGlue::vf23

void Havok::CharacterPhantomGlue::vf23(void)

{
  return;
}



// 00628680  hkCharacterProxyListener::vf01

void hkCharacterProxyListener::vf01(void)

{
  return;
}



// 00628690  hkCharacterProxyListener::vf02

void hkCharacterProxyListener::vf02(void)

{
  return;
}



// 006286a0  hkCharacterProxyListener::vf03

void hkCharacterProxyListener::vf03(void)

{
  return;
}



// 006286b0  hkCharacterProxyListener::vf04

void hkCharacterProxyListener::vf04(void)

{
  return;
}



// 006286c0  hkCharacterProxyListener::vf05

void hkCharacterProxyListener::vf05(void)

{
  return;
}



// 006286d0  hkCharacterProxyListener::vf00

void hkCharacterProxyListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00628790  Havok::BadgerCharacterStateGrapplePulling::vf05

void Havok::BadgerCharacterStateGrapplePulling::vf05
               (undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0xa0);
  if (*(char *)(iVar1 + 100) != '\0') {
    if (*(char *)(iVar1 + 0x65) == '\0') {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      *param_3 = *(undefined4 *)(iVar1 + 0x30);
      param_3[1] = *(undefined4 *)(iVar1 + 0x34);
      param_3[2] = *(undefined4 *)(iVar1 + 0x38);
      param_3[3] = *(undefined4 *)(iVar1 + 0x3c);
      param_3[4] = *param_3;
      param_3[5] = param_3[1];
      param_3[6] = param_3[2];
      param_3[7] = param_3[3];
      return;
    }
    hk_00b65900(6,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 8) != '\0') {
    hk_00b65900(1,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 0x31) == '\0') {
    hk_00b65900(2,param_2,param_3);
    return;
  }
  hk_00b65900(0,param_2,param_3);
  return;
}



// 00628880  Havok::BadgerCharacterStateGrappleAttached::vf05

void Havok::BadgerCharacterStateGrappleAttached::vf05
               (undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (*(char *)(*(int *)(param_2 + 0xa0) + 100) != '\0') {
    if (*(char *)(*(int *)(param_2 + 0xa0) + 0x65) == '\0') {
      hk_00b65900(5,param_2,param_3);
      return;
    }
    if (*(char *)(param_2 + 0x31) == '\0') {
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      *param_3 = 0;
      param_3[4] = 0;
      param_3[5] = param_3[1];
      param_3[6] = param_3[2];
      param_3[7] = param_3[3];
      return;
    }
    hk_00b65900(0,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 8) != '\0') {
    hk_00b65900(1,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 0x31) == '\0') {
    hk_00b65900(2,param_2,param_3);
    return;
  }
  hk_00b65900(0,param_2,param_3);
  return;
}



// 00628960  Havok::BadgerCharacterStateJumping::vf05

void Havok::BadgerCharacterStateJumping::vf05(undefined4 param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar2 = SQRT(SQRT(*(float *)(param_2 + 0x94) * *(float *)(param_2 + 0x94) +
                    *(float *)(param_2 + 0x90) * *(float *)(param_2 + 0x90) +
                    *(float *)(param_2 + 0x98) * *(float *)(param_2 + 0x98)) * 2.0 *
               ABS(*(float *)(in_ECX + 8)));
  fVar1 = *(float *)(param_2 + 0x14) * (*(float *)(param_2 + 0x84) - *(float *)(param_2 + 0x54)) +
          *(float *)(param_2 + 0x10) * (*(float *)(param_2 + 0x80) - *(float *)(param_2 + 0x50)) +
          *(float *)(param_2 + 0x18) * (*(float *)(param_2 + 0x88) - *(float *)(param_2 + 0x58));
  if (fVar1 < fVar2) {
    fVar2 = fVar2 - fVar1;
    *param_3 = *(float *)(param_2 + 0x10) * fVar2 + *(float *)(param_2 + 0x80);
    param_3[1] = *(float *)(param_2 + 0x14) * fVar2 + *(float *)(param_2 + 0x84);
    param_3[2] = *(float *)(param_2 + 0x18) * fVar2 + *(float *)(param_2 + 0x88);
    param_3[3] = *(float *)(param_2 + 0x1c) * fVar2 + *(float *)(param_2 + 0x8c);
  }
  hk_00b65900(2,param_2,param_3);
  return;
}



// 00628b60  Havok::CharacterPhantomGlue::vf0E

void Havok::CharacterPhantomGlue::vf0E(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  SkeletonGlue::vf0E(param_1,param_2);
  if (((param_1 != 0) && (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) &&
     (*(char *)(in_ECX + 0x1f) != '\0')) {
    Phys_UpdatePhantomFilter((int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10,1);
    if (*(int *)(in_ECX + 0x8c) != 0) {
      Class_RefreshChildrenState(param_1);
    }
  }
  return;
}



// 00628bb0  Havok::CharacterPhantomGlue::vf0F

void Havok::CharacterPhantomGlue::vf0F(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  SkeletonGlue::vf0F(param_1,param_2);
  if (((param_1 != 0) && (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) &&
     (*(char *)(in_ECX + 0x1f) != '\0')) {
    Phys_UpdatePhantomFilter((int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10,1);
    if (*(int *)(in_ECX + 0x8c) != 0) {
      Class_RefreshChildrenState(param_1);
    }
  }
  return;
}



// 00628c00  Havok::CharacterPhantomGlue::vf10

void Havok::CharacterPhantomGlue::vf10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  SkeletonGlue::vf10(param_1,param_2,param_3);
  if (((param_1 != 0) && (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) &&
     (*(char *)(in_ECX + 0x1f) != '\0')) {
    Phys_UpdatePhantomFilter((int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10,1);
    if (*(int *)(in_ECX + 0x8c) != 0) {
      Class_RefreshChildrenState(param_1);
    }
  }
  return;
}



// 00628c60  Havok::CharacterPhantomGlue::vf12

void Havok::CharacterPhantomGlue::vf12(int *param_1)

{
  int *in_ECX;
  undefined1 auStack_48 [8];
  undefined1 local_40 [60];
  
  (**(code **)(*in_ECX + 0xb0))(param_1,local_40);
  (**(code **)(*param_1 + 0x90))(auStack_48);
  return;
}



// 00628ca0  Havok::CharacterPhantomGlue::vf2C

void Havok::CharacterPhantomGlue::vf2C(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined1 auStack_52 [10];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e41270;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if ((*(int *)(in_ECX + 0x8c) == 0) ||
     (cVar5 = Class_HasActiveStateFlag(DAT_01106d90 ^ (uint)(auStack_52 + -0xe)), cVar5 == '\0')) {
    Sync_ResetEventAndEnter();
    iVar6 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
    local_14 = 1;
    if ((&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2] != param_1[0x18]) {
      iVar6 = 0;
    }
    *param_2 = *(float *)(iVar6 + 0xc0);
    param_2[1] = *(float *)(iVar6 + 0xc4);
    param_2[2] = *(float *)(iVar6 + 200);
    param_2[3] = *(float *)(iVar6 + 0xcc);
    param_2[4] = *(float *)(iVar6 + 0xd0);
    param_2[5] = *(float *)(iVar6 + 0xd4);
    param_2[6] = *(float *)(iVar6 + 0xd8);
    param_2[7] = *(float *)(iVar6 + 0xdc);
    param_2[8] = *(float *)(iVar6 + 0xe0);
    param_2[9] = *(float *)(iVar6 + 0xe4);
    param_2[10] = *(float *)(iVar6 + 0xe8);
    param_2[0xb] = *(float *)(iVar6 + 0xec);
    uVar7 = Get_ComputedOffset30();
    Vec3_Copy(&local_3c,uVar7);
    param_2[9] = local_3c;
    param_2[10] = local_38;
    param_2[0xb] = local_34;
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    *param_2 = fVar1 * fVar4;
    param_2[1] = fVar2 * fVar4;
    param_2[2] = fVar3 * fVar4;
    fVar1 = param_2[3];
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + param_2[4] * param_2[4] + param_2[5] * param_2[5]);
    param_2[3] = fVar1 * fVar2;
    param_2[4] = fVar2 * param_2[4];
    fVar1 = param_2[5];
    param_2[5] = fVar1 * fVar2;
    param_2[6] = fVar1 * fVar2 * param_2[1] - param_2[2] * param_2[4];
    param_2[7] = param_2[2] * param_2[3] - param_2[5] * *param_2;
    param_2[8] = *param_2 * param_2[4] - param_2[1] * param_2[3];
    (**(code **)(*param_1 + 0x90))(param_2);
  }
  else {
    iVar6 = Handle_ResolveObject();
    Mat3x4_CopyFrom(iVar6 + 0xc0);
    Sync_ResetEventAndEnter();
    local_14 = 0;
    uVar7 = Get_ComputedOffset30();
    hk_0061e080(local_30,uVar7);
    Vec3_Copy(&local_48,local_30);
    param_2[9] = local_48;
    param_2[10] = local_44;
    param_2[0xb] = local_40;
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    *param_2 = fVar1 * fVar4;
    param_2[1] = fVar2 * fVar4;
    param_2[2] = fVar3 * fVar4;
    fVar1 = param_2[3];
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + param_2[4] * param_2[4] + param_2[5] * param_2[5]);
    param_2[3] = fVar1 * fVar2;
    param_2[4] = param_2[4] * fVar2;
    fVar1 = param_2[5];
    param_2[5] = fVar2 * fVar1;
    param_2[6] = fVar2 * fVar1 * param_2[1] - param_2[4] * param_2[2];
    param_2[7] = param_2[3] * param_2[2] - param_2[5] * *param_2;
    param_2[8] = param_2[4] * *param_2 - param_2[3] * param_2[1];
    (**(code **)(*param_1 + 0x90))(param_2);
    FUN_00b58fc0(&local_34);
  }
  puStack_18 = (undefined1 *)0xffffffff;
  CriticalSection_ReleaseSignal();
  ExceptionList = pvStack_20;
  return;
}



// 00629260  Havok::hk_00629260

void Havok::hk_00629260(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x4c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x4c))(1);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x50);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x50) = 0;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x54) = 0;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x58) = 0;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = *(undefined4 **)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x60) = 0;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 *)(in_ECX + 100) = 0;
  return;
}



// 00629350  Havok::hk_00629350

void Havok::hk_00629350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint in_ECX;
  
  hk_00b65d40(in_ECX & 0xffffff00);
  hk_00b65d20(param_1);
  hk_00b65d00(param_3);
  *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x14) = param_2;
  hk_00b65a40(param_1);
  hk_00b65a20(param_3);
  iVar1 = *(int *)(in_ECX + 0x5c);
  iVar2 = *(int *)(in_ECX + 0x58);
  *(undefined4 *)(*(int *)(in_ECX + 0x54) + 0x10) = param_2;
  *(undefined4 *)(iVar1 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar2 + 8) = param_4;
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  return;
}



// 006293f0  Havok::CharacterPhantomGlue::vf18

void Havok::CharacterPhantomGlue::vf18(undefined4 param_1)

{
  float *pfVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  Struct_CopyWithZeroTail(&local_20,param_1);
  pfVar1 = (float *)Get_PtrOffset10();
  local_30 = *pfVar1 * local_20;
  local_2c = local_1c * pfVar1[1];
  local_28 = local_18 * pfVar1[2];
  local_24 = local_14 * pfVar1[3];
  hk_00b59000(&local_30);
  return;
}



// 006294c0  Havok::CharacterPhantomGlue::vf1B

void Havok::CharacterPhantomGlue::vf1B(undefined4 param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0x8c) != 0) {
    cVar2 = Class_HasActiveStateFlag();
    if (cVar2 != '\0') {
      hk_0061fc80(param_1,param_2,param_3);
      return;
    }
  }
  Struct_CopyWithZeroTail(&local_30,param_1);
  local_30 = local_30 * 0.9;
  local_2c = local_2c * 0.9;
  local_28 = local_28 * 0.9;
  local_24 = local_24 * 0.9;
  pfVar3 = (float *)Get_PtrOffset10();
  fVar1 = *(float *)(in_ECX + 0x88);
  local_20 = fVar1 * local_30 + *pfVar3;
  local_1c = local_2c * fVar1 + pfVar3[1];
  local_18 = fVar1 * local_28 + pfVar3[2];
  local_14 = local_24 * fVar1 + pfVar3[3];
  if (((char)param_2 != '\0') &&
     (fVar1 = local_1c * local_1c + local_20 * local_20 + local_18 * local_18, 0.0001 < ABS(fVar1)))
  {
    fVar1 = SQRT(fVar1);
    if (param_3 < fVar1) {
      param_3 = param_3 / fVar1;
      local_20 = param_3 * local_20;
      local_1c = local_1c * param_3;
      local_18 = local_18 * param_3;
      local_14 = local_14 * param_3;
    }
  }
  hk_00b59000(&local_20);
  Vec3_Copy(in_ECX + 0x6c,&local_20);
  return;
}



// 00629750  Havok::CharacterPhantomGlue::vf1D

void Havok::CharacterPhantomGlue::vf1D
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,float param_6)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0x8c) != 0) {
    cVar2 = Class_HasActiveStateFlag();
    if (cVar2 != '\0') {
      hk_0061fd90(param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
  }
  Struct_CopyWithZeroTail(&local_30,param_1);
  local_30 = local_30 * 0.9;
  local_2c = local_2c * 0.9;
  local_28 = local_28 * 0.9;
  local_24 = local_24 * 0.9;
  pfVar3 = (float *)Get_PtrOffset10();
  fVar1 = *(float *)(in_ECX + 0x88);
  local_20 = fVar1 * local_30 + *pfVar3;
  local_1c = fVar1 * local_2c + pfVar3[1];
  local_18 = local_28 * fVar1 + pfVar3[2];
  local_14 = local_24 * fVar1 + pfVar3[3];
  if (((char)param_5 != '\0') &&
     (fVar1 = local_1c * local_1c + local_20 * local_20 + local_18 * local_18, 0.0001 < ABS(fVar1)))
  {
    fVar1 = SQRT(fVar1);
    if (param_6 < fVar1) {
      param_6 = param_6 / fVar1;
      local_20 = param_6 * local_20;
      local_1c = local_1c * param_6;
      local_18 = local_18 * param_6;
      local_14 = local_14 * param_6;
    }
  }
  hk_00b59000(&local_20);
  Vec3_Copy(in_ECX + 0x6c,&local_20);
  return;
}



// 00629a00  Havok::CharacterPhantomGlue::vf19

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::CharacterPhantomGlue::vf19(float *param_1,float param_2)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  if (*(int *)(in_ECX + 0x8c) != 0) {
    cVar2 = Class_HasActiveStateFlag();
    if (cVar2 != '\0') {
      hk_0061fa40(param_1,param_2);
      return;
    }
  }
  local_2c = *param_1 * 0.9 + *(float *)(in_ECX + 0x6c);
  local_28 = param_1[1] * 0.9 + *(float *)(in_ECX + 0x70);
  local_24 = param_1[2] * 0.9 + *(float *)(in_ECX + 0x74);
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0.0;
    DAT_012779fc = 0.0;
    DAT_01277a00 = 0.0;
  }
  if (ABS(local_2c - DAT_012779f8) <= _DAT_01277a08) {
    if (ABS(local_28 - DAT_012779fc) <= _DAT_01277a0c) {
      if (ABS(local_24 - DAT_01277a00) <= _DAT_01277a10) goto LAB_00629c58;
    }
  }
  fVar1 = SQRT(local_28 * local_28 + local_2c * local_2c + local_24 * local_24);
  if (param_2 < fVar1) {
    param_2 = param_2 / fVar1;
    local_2c = param_2 * local_2c;
    local_28 = local_28 * param_2;
    local_24 = local_24 * param_2;
  }
LAB_00629c58:
  Struct_CopyWithZeroTail(local_20,&local_2c);
  hk_00b59000(local_20);
  Vec3_Copy(in_ECX + 0x6c,local_20);
  return;
}



// 00629cb0  Havok::CharacterPhantomGlue::vf24

void Havok::CharacterPhantomGlue::vf24(short *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int in_ECX;
  int iVar4;
  
  if (*param_1 != -1) {
    uVar1 = *(uint *)(in_ECX + 0x90);
    bVar3 = 0;
    if (uVar1 != 0) {
      iVar4 = 0;
      uVar2 = uVar1;
      while (((uVar2 & 1) == 0 || (*param_1 != *(short *)(iVar4 + *(int *)(in_ECX + 0x94))))) {
        bVar3 = bVar3 + 1;
        iVar4 = iVar4 + 0x34;
        uVar2 = uVar2 >> 1;
        if (uVar2 == 0) {
          return;
        }
      }
      *(uint *)(in_ECX + 0x90) = ~(1 << (bVar3 & 0x1f)) & uVar1;
    }
  }
  return;
}



// 00629dc0  Tls_FreeSized

/* AI name (med): TLS lookup, frees sized buffer */

void Tls_FreeSized(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// 00629e10  Tls_ForwardToHelper

/* AI guess (low): Tls_ForwardToHelper - reads thread-local value, forwards to helper
   AI name (med): Reads thread-local value, forwards to helper */

void Tls_ForwardToHelper(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// 00629e60  Buffer_FreeTlsSized

/* AI name (med): frees TLS buffer sized from field */

void Buffer_FreeTlsSized(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// 00629eb0  Tls_LogOrFree

/* AI guess (low): Tls_LogOrFree - gets TLS value then calls helper with count
   AI name (med): Gets TLS value then calls helper with count */

void Tls_LogOrFree(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x32);
  return;
}



// 00629ee0  hkCharacterStateClimbing::vf00

void hkCharacterStateClimbing::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 00629f20  hkCharacterState::vf00

void hkCharacterState::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 00629f70  Havok::BadgerCharacterStateInAir::ctor_dtor

void Havok::BadgerCharacterStateInAir::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  hkCharacterStateInAir::ctor_dtor();
  *in_ECX = vftable;
  in_ECX[4] = 0x41000000;
  return;
}



// 00629fa0  Havok::BadgerCharacterStateInAir::vf00

void Havok::BadgerCharacterStateInAir::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 00629fe0  Havok::BadgerCharacterStateOnGround::ctor_dtor

void Havok::BadgerCharacterStateOnGround::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  hkCharacterStateOnGround::ctor_dtor();
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  *in_ECX = vftable;
  in_ECX[5] = 0x41000000;
  return;
}



// 0062a020  Havok::BadgerCharacterStateOnGround::vf00

void Havok::BadgerCharacterStateOnGround::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 0062a060  Havok::BadgerCharacterStateJumping::ctor_dtor

void Havok::BadgerCharacterStateJumping::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  hkCharacterStateJumping::ctor_dtor();
  *in_ECX = vftable;
  return;
}



// 0062a090  Havok::BadgerCharacterStateJumping::vf00

void Havok::BadgerCharacterStateJumping::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 0062a0f0  Havok::BadgerCharacterStateClimbing::vf00

void Havok::BadgerCharacterStateClimbing::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 0062a170  Havok::CharacterListener::vf00

void Havok::CharacterListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkCharacterProxyListener::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0062a1a0  Havok::hk_0062a1a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Havok::hk_0062a1a0(float *param_1,float *param_2,float *param_3,float param_4,
                       undefined4 param_5,char param_6,char *param_7)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_80 [8];
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  
  local_90 = *param_1 * 30.0;
  if (1.0 < local_90) {
    local_90 = 1.0;
  }
  local_94 = param_1[0x18];
  fVar7 = param_1[10] * param_1[5] - param_1[9] * param_1[6];
  fVar2 = param_1[4] * param_1[9] - param_1[8] * param_1[5];
  fVar1 = param_1[8] * param_1[6] - param_1[4] * param_1[10];
  fVar6 = fVar1 * fVar1 + fVar7 * fVar7 + fVar2 * fVar2;
  if (fVar6 < 1.1920929e-07) {
    return;
  }
  if (fVar6 == 0.0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = 1.0 / SQRT(fVar6);
  }
  fVar8 = param_1[0xd];
  local_40 = param_1[0xe] * fVar1 * fVar6 - fVar8 * fVar2 * fVar6;
  local_3c = param_1[0xc] * fVar2 * fVar6 - param_1[0xe] * fVar6 * fVar7;
  local_78 = fVar8 * fVar6 * fVar7 - param_1[0xc] * fVar1 * fVar6;
  local_b0 = param_1[0xe] * local_3c - fVar8 * local_78;
  local_2c = param_1[0xc] * local_78 - param_1[0xe] * local_40;
  local_a8 = fVar8 * local_40 - param_1[0xc] * local_3c;
  fVar7 = local_40 * local_40 + local_3c * local_3c + local_78 * local_78;
  if (fVar7 == 0.0) {
    local_74 = 0.0;
  }
  else {
    local_74 = 1.0 / SQRT(fVar7);
  }
  local_40 = local_74 * local_40;
  local_3c = local_3c * local_74;
  local_78 = local_78 * local_74;
  local_74 = local_74 * 0.0;
  fVar7 = local_2c * local_2c + local_b0 * local_b0 + local_a8 * local_a8;
  if (fVar7 == 0.0) {
    local_28 = 0.0;
  }
  else {
    local_28 = 1.0 / SQRT(fVar7);
  }
  local_24 = local_28 * 0.0;
  local_30 = local_28 * local_b0;
  local_20 = param_1[0xc];
  local_1c = param_1[0xd];
  local_2c = local_2c * local_28;
  local_28 = local_a8 * local_28;
  local_18 = param_1[0xe];
  local_14 = param_1[0xf];
  local_38 = local_78;
  local_34 = local_74;
  hk_00b3c1c0_dup(&local_40,param_1 + 0x14);
  if (local_94 < ABS(*param_3) * ABS(param_4)) {
    local_94 = ABS(*param_3) * ABS(param_4);
  }
  if (param_6 == '\0') goto LAB_0062aa12;
  Vec3_Copy(local_80,param_1 + 0x10);
  Vec3_Copy(&local_4c,param_3);
  local_70 = local_4c;
  local_6c = local_48;
  local_68 = local_44;
  fVar7 = param_1[0x10];
  local_8c = SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  local_84 = SQRT(fVar7 * fVar7 + param_1[0x11] * param_1[0x11] + param_1[0x12] * param_1[0x12]);
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0.0;
    DAT_01279d98 = 0;
  }
  uVar3 = DAT_01279d9c;
  local_64 = DAT_01279d90;
  local_60 = DAT_01279d94;
  local_5c = DAT_01279d98;
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0x38d1b717;
    _DAT_01277a0c = 0x38d1b717;
    _DAT_01277a10 = 0x38d1b717;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  cVar4 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
  if (cVar4 == '\0') {
    Vec3_ToYawPitch(local_80);
  }
  if ((uVar3 & 1) == 0) {
    DAT_01279d9c = uVar3 | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0.0;
    DAT_01279d98 = 0;
  }
  local_58 = DAT_01279d90;
  local_54 = DAT_01279d94;
  local_50 = DAT_01279d98;
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0x38d1b717;
    _DAT_01277a0c = 0x38d1b717;
    _DAT_01277a10 = 0x38d1b717;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  cVar4 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
  if (cVar4 == '\0') {
    Vec3_ToYawPitch(&local_70);
  }
  local_b4 = local_60 - local_54;
  Math_Fmod();
  if (local_b4 <= 0.0) {
    local_88 = -0.0 - local_b4;
    pfVar5 = &local_88;
  }
  else {
    pfVar5 = &local_b4;
  }
  fVar7 = ABS(local_84 - local_8c);
  fVar1 = param_1[0x14] * param_1[0x14] + param_1[0x15] * param_1[0x15] +
          param_1[0x16] * param_1[0x16];
  if (*param_7 == '\0') {
    if ((fVar1 < 0.1) && (fVar7 < 0.1)) {
      *param_7 = '\0';
      goto LAB_0062aa12;
    }
    if ((0.08726646 <= *pfVar5) || (2.0 <= fVar7)) goto LAB_0062a9ef;
    *param_7 = '\x01';
  }
  else {
    if ((fVar1 < 0.1) && (fVar7 < 0.1)) {
      *param_7 = '\0';
      goto LAB_0062aa12;
    }
    if ((1.7453293 < *pfVar5) || (2.0 < fVar7)) {
      *param_7 = '\0';
      goto LAB_0062aa12;
    }
LAB_0062a9ef:
    if (*param_7 == '\0') goto LAB_0062aa12;
  }
  local_90 = 1.0;
  local_94 = 0.53333336;
LAB_0062aa12:
  local_b0 = param_1[0x10] - param_1[0x1c];
  local_ac = param_1[0x11] - param_1[0x1d];
  local_a8 = param_1[0x12] - param_1[0x1e];
  local_a4 = param_1[0x13] - param_1[0x1f];
  Vec3_CopyFloats(&local_40,&local_b0);
  fVar7 = param_1[0x14] - local_b0;
  fVar1 = param_1[0x15] - local_ac;
  local_b4 = param_1[0x16] - local_a8;
  fVar2 = param_1[0x17] - local_a4;
  fVar6 = local_94 / local_90;
  if (local_b4 <= fVar6) {
    if (local_b4 < -0.0 - fVar6) {
      local_b4 = -0.0 - fVar6;
    }
  }
  else {
    local_b4 = fVar6;
  }
  local_8c = fVar7 * fVar7 + fVar1 * fVar1 + 0.0;
  if (local_94 * local_94 < local_8c * local_90) {
    fVar8 = 0.0;
    if (local_8c != 0.0) {
      fVar8 = 1.0 / SQRT(local_8c);
    }
    fVar7 = fVar8 * fVar7 * fVar6;
    fVar1 = fVar1 * fVar8 * fVar6;
    fVar2 = fVar2 * fVar8 * fVar6;
  }
  local_b0 = fVar7 * local_90 + local_b0;
  local_ac = fVar1 * local_90 + local_ac;
  local_a8 = local_b4 * local_90 + local_a8;
  local_a4 = fVar2 * local_90 + local_a4;
  hk_00b3c1c0_dup(&local_40,&local_b0);
  if (((param_6 != '\0') && (*param_7 != '\0')) &&
     (fVar7 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2], 0.01 < fVar7)
     ) {
    fVar1 = SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
    if (fVar7 == 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 1.0 / SQRT(fVar7);
    }
    *param_2 = *param_2 * fVar7 * fVar1;
    param_2[1] = fVar7 * param_2[1] * fVar1;
    param_2[2] = fVar7 * param_2[2] * fVar1;
    param_2[3] = param_2[3] * fVar7 * fVar1;
  }
  *param_2 = *param_2 + param_1[0x1c];
  param_2[1] = param_1[0x1d] + param_2[1];
  param_2[2] = param_1[0x1e] + param_2[2];
  param_2[3] = param_1[0x1f] + param_2[3];
  return;
}



// 0062aec0  Havok::BadgerCharacterStateGrapplePulling::vf00

void Havok::BadgerCharacterStateGrapplePulling::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 0062af00  Havok::BadgerCharacterStateGrappleAttached::vf00

void Havok::BadgerCharacterStateGrappleAttached::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x32);
  }
  return;
}



// 0062af40  Havok::BadgerCharacterStateInAir::vf05

void Havok::BadgerCharacterStateInAir::vf05(undefined4 param_1,float *param_2,float *param_3)

{
  int in_ECX;
  float fVar1;
  float local_90 [4];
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
  float local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(char *)(param_2 + 2) != '\0') {
    hk_00b65900(1,param_2,param_3);
    return;
  }
  if (*(char *)((int)param_2[0x28] + 100) != '\0') {
    if (*(char *)((int)param_2[0x28] + 0x65) == '\0') {
      hk_00b65900(5,param_2,param_3);
      return;
    }
    hk_00b65900(6,param_2,param_3);
    return;
  }
  if (*(char *)((int)param_2 + 0x31) != '\0') {
    hk_00b65900(0,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 0xc) == '\0') {
    local_90[0] = *(float *)(in_ECX + 8) * param_2[0x1a];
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
    local_30 = *(float *)(in_ECX + 0x10) * param_2[0x1a];
    local_20 = param_2[0x14];
    local_1c = param_2[0x15];
    local_18 = param_2[0x16];
    local_14 = param_2[0x17];
    hk_0062a1a0(local_90,param_3,param_3 + 4,0,0,0,0);
    fVar1 = -0.0 - (param_2[5] * param_3[1] + *param_3 * param_2[4] + param_2[6] * param_3[2]);
    *param_3 = param_2[4] * fVar1 + *param_3;
    param_3[1] = param_2[5] * fVar1 + param_3[1];
    param_3[2] = param_2[6] * fVar1 + param_3[2];
    param_3[3] = param_2[7] * fVar1 + param_3[3];
    fVar1 = param_2[5] * param_2[0x21] + param_2[4] * param_2[0x20] + param_2[6] * param_2[0x22];
    *param_3 = fVar1 * param_2[4] + *param_3;
    param_3[1] = param_2[5] * fVar1 + param_3[1];
    param_3[2] = param_2[6] * fVar1 + param_3[2];
    param_3[3] = param_2[7] * fVar1 + param_3[3];
    fVar1 = param_2[0x1a];
    *param_3 = param_2[0x24] * fVar1 + *param_3;
    param_3[1] = param_2[0x25] * fVar1 + param_3[1];
    param_3[2] = param_2[0x26] * fVar1 + param_3[2];
    param_3[3] = param_2[0x27] * fVar1 + param_3[3];
    return;
  }
  hk_00b65900(3,param_2,param_3);
  return;
}



// 0062b3e0  Havok::BadgerCharacterStateOnGround::vf05

void Havok::BadgerCharacterStateOnGround::vf05(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  float fVar8;
  float local_90 [4];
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
  float local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar8 = param_2[0x28];
  if (*(char *)(param_2 + 2) != '\0') {
    hk_00b65900(1,param_2,param_3);
    return;
  }
  if (*(char *)((int)fVar8 + 100) != '\0') {
    if (*(char *)((int)fVar8 + 0x65) == '\0') {
      hk_00b65900(5,param_2,param_3);
      return;
    }
    hk_00b65900(6,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 0xc) != '\0') {
    hk_00b65900(3,param_2,param_3);
    return;
  }
  if (*(char *)((int)param_2 + 0x31) == '\0') {
    if (*(char *)(in_ECX + 0x10) != '\0') {
      fVar8 = -0.0 - (param_2[5] * param_2[0x21] + param_2[4] * param_2[0x20] +
                     param_2[6] * param_2[0x22]);
      *param_3 = param_2[4] * fVar8 + *param_3;
      param_3[1] = param_2[5] * fVar8 + param_3[1];
      param_3[2] = param_2[6] * fVar8 + param_3[2];
      param_3[3] = param_2[7] * fVar8 + param_3[3];
    }
    hk_00b65900(2,param_2,param_3);
    return;
  }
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
  local_3c = *(float *)(in_ECX + 0xc) * *param_2;
  local_38 = 0;
  local_34 = 0;
  local_20 = param_2[0x14];
  local_1c = param_2[0x15];
  local_18 = param_2[0x16];
  local_14 = param_2[0x17];
  local_90[0] = *(float *)(in_ECX + 8) * param_2[0x1a];
  local_30 = *(float *)(in_ECX + 0x14) * param_2[0x1a];
  hk_0062a1a0(local_90,param_3,param_3 + 4,*(undefined4 *)((int)fVar8 + 0x60),1,0,0);
  if (*(char *)(in_ECX + 0x12) == '\0') {
    *param_3 = *param_3 - param_2[0x14];
    fVar8 = *param_3;
    param_3[1] = param_3[1] - param_2[0x15];
    fVar1 = param_3[1];
    param_3[2] = param_3[2] - param_2[0x16];
    fVar2 = param_3[2];
    param_3[3] = param_3[3] - param_2[0x17];
    if (0.001 < param_2[5] * fVar1 + fVar8 * param_2[4] + param_2[6] * fVar2) {
      fVar3 = SQRT(fVar1 * fVar1 + fVar8 * fVar8 + fVar2 * fVar2);
      fVar4 = 1.0 / fVar3;
      *param_3 = fVar8 * fVar4;
      param_3[1] = fVar1 * fVar4;
      param_3[2] = fVar2 * fVar4;
      param_3[3] = param_3[3] * fVar4;
      fVar3 = fVar3 / (param_2[5] * param_2[0x11] + param_2[0x10] * param_2[4] +
                      param_2[6] * param_2[0x12]);
      fVar4 = param_3[2] * param_2[0x11] - param_3[1] * param_2[0x12];
      fVar5 = *param_3 * param_2[0x12] - param_2[0x10] * param_3[2];
      fVar6 = param_2[0x10] * param_3[1] - *param_3 * param_2[0x11];
      fVar8 = param_2[6];
      fVar1 = param_2[4];
      fVar2 = param_2[5];
      fVar7 = fVar5 * param_2[6] - fVar6 * fVar2;
      *param_3 = fVar7;
      *param_3 = fVar7 * fVar3;
      param_3[1] = (fVar6 * fVar1 - fVar4 * fVar8) * fVar3;
      param_3[2] = (fVar4 * fVar2 - fVar5 * fVar1) * fVar3;
      param_3[3] = fVar3 * 0.0;
    }
    *param_3 = param_2[0x14] + *param_3;
    param_3[1] = param_2[0x15] + param_3[1];
    param_3[2] = param_2[0x16] + param_3[2];
    param_3[3] = param_2[0x17] + param_3[3];
  }
  return;
}



// 0062baa0  Havok::BadgerCharacterStateClimbing::vf05

void Havok::BadgerCharacterStateClimbing::vf05(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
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
  
  fVar5 = param_2[0x28];
  if (*(char *)(param_2 + 2) != '\0') {
    local_c4 = *(float *)((int)fVar5 + 0x4c);
    fVar1 = *(float *)((int)fVar5 + 0x40);
    fVar2 = *(float *)((int)fVar5 + 0x44);
    fVar4 = *(float *)((int)fVar5 + 0x48);
    if (0.1 < *(float *)((int)fVar5 + 0x50) * *(float *)((int)fVar5 + 0x50) +
              *(float *)((int)fVar5 + 0x54) * *(float *)((int)fVar5 + 0x54) +
              *(float *)((int)fVar5 + 0x58) * *(float *)((int)fVar5 + 0x58)) {
      fVar2 = *(float *)((int)fVar5 + 0x54);
      fVar1 = *(float *)((int)fVar5 + 0x50);
      fVar4 = *(float *)((int)fVar5 + 0x58);
      fVar3 = fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4;
      local_c4 = 0.0;
      if (fVar3 != 0.0) {
        local_c4 = 1.0 / SQRT(fVar3);
      }
      fVar1 = local_c4 * fVar1;
      fVar2 = fVar2 * local_c4;
      fVar4 = fVar4 * local_c4;
      local_c4 = *(float *)((int)fVar5 + 0x5c) * local_c4;
    }
    fVar5 = (param_2[0x20] - param_2[0x14]) * fVar1 + (param_2[0x21] - param_2[0x15]) * fVar2 +
            (param_2[0x22] - param_2[0x16]) * fVar4;
    fVar3 = SQRT(SQRT(param_2[0x25] * param_2[0x25] + param_2[0x24] * param_2[0x24] +
                      param_2[0x26] * param_2[0x26]) * 2.0 * ABS(*(float *)(in_ECX + 0x10)));
    if (fVar5 < fVar3) {
      fVar3 = fVar3 - fVar5;
      *param_3 = fVar3 * fVar1 + param_2[0x20];
      param_3[1] = fVar2 * fVar3 + param_2[0x21];
      param_3[2] = fVar4 * fVar3 + param_2[0x22];
      param_3[3] = local_c4 * fVar3 + param_2[0x23];
    }
    hk_00b65900(2,param_2,param_3);
    return;
  }
  if (*(char *)(param_2 + 0xc) == '\0') {
    if (*(char *)((int)param_2 + 0x31) == '\0') {
      hk_00b65900(2,param_2,param_3);
      return;
    }
    fVar5 = param_2[6] * param_2[9] - param_2[5] * param_2[10];
    fVar1 = param_2[4] * param_2[10] - param_2[8] * param_2[6];
    fVar2 = param_2[8] * param_2[5] - param_2[4] * param_2[9];
    fVar4 = fVar1 * fVar1 + fVar5 * fVar5 + fVar2 * fVar2;
    if (1.1920929e-07 <= fVar4) {
      if (fVar4 == 0.0) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = 1.0 / SQRT(fVar4);
      }
      local_c0 = fVar1 * fVar4 * param_2[0x12] - fVar2 * fVar4 * param_2[0x11];
      local_bc = fVar2 * fVar4 * param_2[0x10] - param_2[0x12] * fVar4 * fVar5;
      local_c8 = param_2[0x11] * fVar4 * fVar5 - fVar1 * fVar4 * param_2[0x10];
      local_b0 = param_2[0x12] * local_bc - param_2[0x11] * local_c8;
      local_ac = param_2[0x10] * local_c8 - param_2[0x12] * local_c0;
      local_a8 = param_2[0x11] * local_c0 - param_2[0x10] * local_bc;
      fVar5 = local_c0 * local_c0 + local_bc * local_bc + local_c8 * local_c8;
      if (fVar5 == 0.0) {
        local_c4 = 0.0;
      }
      else {
        local_c4 = 1.0 / SQRT(fVar5);
      }
      local_c0 = local_c4 * local_c0;
      local_bc = local_bc * local_c4;
      local_c8 = local_c8 * local_c4;
      local_c4 = local_c4 * 0.0;
      fVar5 = local_ac * local_ac + local_b0 * local_b0 + local_a8 * local_a8;
      if (fVar5 == 0.0) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = 1.0 / SQRT(fVar5);
      }
      local_a4 = fVar5 * 0.0;
      local_a0 = param_2[0x10];
      local_9c = param_2[0x11];
      local_b0 = fVar5 * local_b0;
      local_98 = param_2[0x12];
      local_94 = param_2[0x13];
      local_e0 = param_2[1] * 6.0;
      local_ac = local_ac * fVar5;
      local_a8 = local_a8 * fVar5;
      local_dc = *param_2 * 6.0;
      local_d8 = 0;
      local_d4 = 0;
      local_b8 = local_c8;
      local_b4 = local_c4;
      hk_00b3c1c0_dup(&local_c0,&local_e0);
      hk_00b65900(0,param_2,param_3);
      return;
    }
  }
  else {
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
    local_40 = param_2[1] * *(float *)(in_ECX + 8);
    local_3c = *(float *)(in_ECX + 8) * *param_2;
    local_38 = 0xbdcccccd;
    local_34 = 0;
    local_30 = 0x42c80000;
    local_20 = param_2[0x14];
    local_1c = param_2[0x15];
    local_18 = param_2[0x16];
    local_14 = param_2[0x17];
    hk_0062a1a0(local_90,param_3,param_3 + 4,0,0,0,0);
  }
  return;
}



// 0062c3c0  Havok::CharacterPhantomCollector::vf01

void Havok::CharacterPhantomCollector::vf01(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 0x24);
  for (iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc))
  {
    iVar2 = iVar1;
  }
  iVar1 = *(int *)(*(char *)(iVar2 + 0x10) + 0x50 + iVar2);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = *(int **)(*(char *)(iVar2 + 0x10) + iVar2 + 0x4c);
    do {
      if (*piVar4 == 4) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar3 < iVar1);
  }
  hkAllCdPointCollector::vf01(param_1);
  return;
}



// 0062c410  Havok::CharacterPhantomGlue::ctor_dtor

void Havok::CharacterPhantomGlue::ctor_dtor(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e412a6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  if (in_ECX[0x12] != 0) {
    hk_00b59e30(in_ECX[0x1a]);
    puVar1 = (undefined4 *)in_ECX[0x12];
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
  }
  if ((undefined4 *)in_ECX[0x1a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x1a])(1,uVar2);
  }
  hk_00629260();
  if ((int *)in_ECX[0x23] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x23] + 0x1c))();
  }
  if (in_ECX[0x25] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x25],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  SkeletonGlue::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0062c4e0  Havok::CharacterPhantomGlue::vf32

undefined1 Havok::CharacterPhantomGlue::vf32(void)

{
  return 0;
}



// 0062c4f0  Havok::CharacterPhantomGlue::vf27

void Havok::CharacterPhantomGlue::vf27
               (int *param_1,float *param_2,float *param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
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
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if (((char)param_1[6] == '\x01') && ((int)(char)param_1[4] + (int)param_1 != 0)) {
      Thunk_AnimSlerpTransformPose
                (*(undefined4 *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 8) + 0x10),&local_50);
    }
    else {
      Mat4_Copy(param_1[2]);
    }
    param_2[8] = param_3[9];
    fVar4 = *param_3 - local_20;
    fVar5 = param_3[1] - local_1c;
    fVar3 = param_3[2] - local_18;
    *param_2 = local_4c * fVar5 + local_50 * fVar4 + local_48 * fVar3;
    param_2[1] = local_3c * fVar5 + local_40 * fVar4 + local_38 * fVar3;
    param_2[2] = local_2c * fVar5 + local_30 * fVar4 + local_28 * fVar3;
    param_2[3] = 0.0;
    local_20 = param_3[4] - local_20;
    local_1c = param_3[5] - local_1c;
    local_18 = param_3[6] - local_18;
    pcVar2 = *(code **)(*piVar1 + 0xc);
    param_2[4] = local_4c * local_1c + local_50 * local_20 + local_48 * local_18;
    param_2[5] = local_3c * local_1c + local_40 * local_20 + local_38 * local_18;
    param_2[6] = local_2c * local_1c + local_30 * local_20 + local_28 * local_18;
    param_2[7] = 0.0;
    (*pcVar2)(param_2,param_1,param_4);
  }
  return;
}



// 0062c770  Havok::BadgerCharacterStateGrapplePulling::ctor_dtor

void Havok::BadgerCharacterStateGrapplePulling::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41307;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  TlsGetValue(DAT_0195b754);
  iVar2 = Alloc_FreeSized(0x34,0x32);
  *(undefined2 *)(iVar2 + 4) = 0x34;
  local_4 = 0;
  puVar3 = (undefined4 *)hkCharacterStateManager::ctor_dtor(uVar1);
  local_4 = 0xffffffff;
  TlsGetValue(DAT_0195b754);
  puVar4 = (undefined4 *)Alloc_FreeSized(0x1c,0x32);
  *(undefined2 *)(puVar4 + 1) = 0x1c;
  local_4 = 1;
  hkCharacterStateOnGround::ctor_dtor();
  *puVar4 = BadgerCharacterStateOnGround::vftable;
  puVar4[5] = 0x41000000;
  *(undefined1 *)(puVar4 + 6) = 0;
  *(undefined1 *)((int)puVar4 + 0x19) = 0;
  local_4 = 0xffffffff;
  *(undefined4 **)(in_ECX + 0x50) = puVar4;
  hk_00b666a0(puVar4,0);
  TlsGetValue(DAT_0195b754);
  puVar4 = (undefined4 *)Alloc_FreeSized(0x14,0x32);
  *(undefined2 *)(puVar4 + 1) = 0x14;
  local_4 = 2;
  hkCharacterStateInAir::ctor_dtor();
  *puVar4 = BadgerCharacterStateInAir::vftable;
  puVar4[4] = 0x41000000;
  local_4 = 0xffffffff;
  *(undefined4 **)(in_ECX + 0x54) = puVar4;
  hk_00b666a0(puVar4,2);
  TlsGetValue(DAT_0195b754);
  puVar4 = (undefined4 *)Alloc_FreeSized(0x10,0x32);
  *(undefined2 *)(puVar4 + 1) = 0x10;
  local_4 = 3;
  hkCharacterStateJumping::ctor_dtor();
  *puVar4 = BadgerCharacterStateJumping::vftable;
  local_4 = 0xffffffff;
  *(undefined4 **)(in_ECX + 0x58) = puVar4;
  hk_00b666a0(puVar4,1);
  TlsGetValue(DAT_0195b754);
  puVar4 = (undefined4 *)Alloc_FreeSized(0x14,0x32);
  *(undefined2 *)(puVar4 + 1) = 0x14;
  *(undefined2 *)((int)puVar4 + 6) = 1;
  *puVar4 = BadgerCharacterStateClimbing::vftable;
  *(undefined4 **)(in_ECX + 0x5c) = puVar4;
  hk_00b666a0(puVar4,3);
  TlsGetValue(DAT_0195b754);
  puVar4 = (undefined4 *)Alloc_FreeSized(8,0x32);
  *(undefined2 *)(puVar4 + 1) = 8;
  *(undefined2 *)((int)puVar4 + 6) = 1;
  *puVar4 = vftable;
  *(undefined4 **)(in_ECX + 0x60) = puVar4;
  hk_00b666a0(puVar4,5);
  TlsGetValue(DAT_0195b754);
  puVar4 = (undefined4 *)Alloc_FreeSized(8,0x32);
  *(undefined2 *)(puVar4 + 1) = 8;
  *(undefined2 *)((int)puVar4 + 6) = 1;
  *puVar4 = BadgerCharacterStateGrappleAttached::vftable;
  *(undefined4 **)(in_ECX + 100) = puVar4;
  hk_00b666a0(puVar4,6);
  TlsGetValue(DAT_0195b754);
  iVar2 = Alloc_FreeSized(0x10,0x32);
  *(undefined2 *)(iVar2 + 4) = 0x10;
  local_4 = 4;
  uVar5 = hkCharacterContext::ctor_dtor(puVar3,0);
  *(undefined4 *)(in_ECX + 0x4c) = uVar5;
  local_4 = 0xffffffff;
  if ((*(short *)(puVar3 + 1) != 0) &&
     (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
     *(short *)((int)puVar3 + 6) == 0)) {
    (**(code **)*puVar3)(1);
  }
  ExceptionList = local_c;
  return;
}



// 0062c9e0  Havok::CharacterPhantomGlue::vf14

void Havok::CharacterPhantomGlue::vf14(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1f) == '\0') {
    iVar2 = Stub_ReturnZero_004811c0
                      (
                      L" CharacterPhantomGlue::Detach - Detaching, but not attached!!!! GET JERRYEDS"
                      );
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  SkeletonGlue::vf14(param_1,param_2);
  Pool_ReleaseNodeByKey(param_2);
  Refcount_IncrementIfFlagged();
  Class_RemoveListener(*(undefined4 *)(in_ECX + 0x18));
  Obj_DecrementRefAndRelease();
  if (*(int *)(in_ECX + 0x8c) != 0) {
    hk_0061deb0(param_1,param_2);
  }
  return;
}



// 0062ca50  Havok::CharacterPhantomGlue::vf15

void Havok::CharacterPhantomGlue::vf15
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  SkeletonGlue::vf15(param_1,param_2,param_3,param_4);
  local_3c = *(undefined4 *)(param_1 + 0x24);
  local_38 = *(undefined4 *)(param_1 + 0x28);
  local_34 = *(undefined4 *)(param_1 + 0x2c);
  Struct_CopyWithZeroTail(local_30,&local_3c);
  FUN_00b58fc0(local_30);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  Struct_CopyWithZeroTail(local_20,&DAT_012779a8);
  hk_00b59000(local_20);
  if (*(int *)(in_ECX + 0x8c) != 0) {
    cVar1 = Class_HasActiveStateFlag();
    if (cVar1 != '\0') {
      FUN_006226b0(param_1,param_2,param_3,param_4,1);
    }
  }
  if ((*(int *)(in_ECX + 0x18) != 0) && (*(char *)(in_ECX + 0x1f) != '\0')) {
    Phys_UpdatePhantomFilter
              ((int)*(char *)(*(int *)(in_ECX + 0x18) + 0x20) + *(int *)(in_ECX + 0x18) + 0x10,1);
  }
  return;
}



// 0062cb60  Havok::CharacterPhantomGlue::vf22

void Havok::CharacterPhantomGlue::vf22(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  undefined1 local_4d;
  int local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined1 local_38 [4];
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar9 = 1;
  if (((param_1[2] == 1) && (*(float *)(in_ECX + 0x9c) <= ABS((float)param_1[7]))) &&
     (local_3c = (float)*(double *)(DAT_0126deec + 0x30),
     *(float *)(in_ECX + 0xa4) + *(float *)(in_ECX + 0xa8) <= local_3c)) {
    iVar2 = *(int *)(in_ECX + 0x98);
    iVar5 = 0;
    local_48 = 1;
    local_4c = 0;
    if (0 < iVar2) {
      do {
        if ((uVar9 & *(uint *)(in_ECX + 0x90)) == 0) break;
        iVar5 = iVar5 + 1;
        uVar9 = uVar9 * 2;
      } while (iVar5 < iVar2);
      local_4c = iVar5;
      local_48 = uVar9;
    }
    if (local_4c != iVar2) {
      iVar2 = *(int *)(in_ECX + 0x18);
      iVar5 = param_1[3];
      iVar11 = *param_1;
      for (iVar6 = *(int *)(*param_1 + 0xc); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
        iVar11 = iVar6;
      }
      if (*(char *)(iVar11 + 0x10) + iVar11 == iVar2) {
        puVar8 = (undefined4 *)param_1[1];
        puVar3 = puVar8;
        for (puVar4 = (undefined4 *)puVar8[3]; puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[3]) {
          puVar3 = puVar4;
        }
        iVar11 = (int)*(char *)(puVar3 + 4) + (int)puVar3;
        for (iVar6 = *(int *)(*param_1 + 0xc); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
        }
        local_44 = *(undefined4 *)*param_1;
        local_40 = *puVar8;
      }
      else {
        iVar11 = *param_1;
        for (iVar6 = *(int *)(*param_1 + 0xc); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
          iVar11 = iVar6;
        }
        iVar11 = *(char *)(iVar11 + 0x10) + iVar11;
        for (iVar6 = ((undefined4 *)param_1[1])[3]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
        }
        local_44 = *(undefined4 *)param_1[1];
        local_40 = *(undefined4 *)*param_1;
      }
      iVar6 = 0;
      if (0 < *(int *)(iVar11 + 0x50)) {
        piVar10 = *(int **)(iVar11 + 0x4c);
        do {
          if (*piVar10 == 0) {
            pcVar7 = (char *)List_ContainsIntValue(&local_4d,0);
            if (*pcVar7 != '\0') {
              Table_FindPairByKey(local_38,0);
              iVar11 = Table_LookupByKeyWord3();
              iVar6 = Table_FindPairByKey(local_38,0);
              local_34 = *(undefined4 *)(iVar6 + 4);
              iVar6 = Table_LookupByKeyWord3();
              if (iVar6 == iVar11) {
                return;
              }
            }
            break;
          }
          iVar6 = iVar6 + 1;
          piVar10 = piVar10 + 4;
        } while (iVar6 < *(int *)(iVar11 + 0x50));
      }
      iVar11 = local_4c * 0x34;
      *(float *)(in_ECX + 0xa8) = local_3c;
      *(short *)(iVar11 + *(int *)(in_ECX + 0x94)) = (short)param_1[0xc];
      *(int *)(iVar11 + 4 + *(int *)(in_ECX + 0x94)) = param_1[7];
      *(float *)(iVar11 + 8 + *(int *)(in_ECX + 0x94)) =
           (float)param_1[7] / *(float *)(in_ECX + 0xa0);
      fVar1 = *(float *)(iVar11 + 8 + *(int *)(in_ECX + 0x94));
      fVar12 = 0.0;
      if ((0.0 <= fVar1) && (fVar12 = 1.0, fVar1 <= 1.0)) {
        fVar12 = fVar1;
      }
      *(float *)(iVar11 + 8 + *(int *)(in_ECX + 0x94)) = fVar12;
      iVar6 = *(int *)(in_ECX + 0x94);
      puVar8 = (undefined4 *)hk_0062dfe0(&local_3c,local_44);
      *(undefined4 *)(iVar6 + iVar11 + 0xc) = *puVar8;
      iVar6 = *(int *)(in_ECX + 0x94);
      puVar8 = (undefined4 *)hk_0062dfe0(&local_3c,local_40);
      *(undefined4 *)(iVar6 + iVar11 + 0x10) = *puVar8;
      *(undefined1 *)(iVar11 + 0x30 + *(int *)(in_ECX + 0x94)) = 1;
      puVar8 = (undefined4 *)param_1[4];
      local_30 = (float)puVar8[4];
      local_2c = (float)puVar8[5];
      local_28 = (float)puVar8[6];
      local_20 = *puVar8;
      local_1c = puVar8[1];
      local_18 = puVar8[2];
      local_14 = puVar8[3];
      local_24 = 0;
      if (iVar5 == iVar2) {
        local_30 = -0.0 - local_30;
        local_2c = -0.0 - local_2c;
        local_28 = -0.0 - local_28;
      }
      Vec3_Copy(iVar11 + 0x18 + *(int *)(in_ECX + 0x94),&local_30);
      Vec3_Copy(iVar11 + 0x24 + *(int *)(in_ECX + 0x94),&local_20);
      *(uint *)(in_ECX + 0x90) = *(uint *)(in_ECX + 0x90) | local_48;
    }
  }
  return;
}



// 0062cf00  Havok::hk_0062cf00

void Havok::hk_0062cf00(int *param_1)

{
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
  undefined1 auStack_6c [4];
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
  undefined1 uStack_28;
  
  (**(code **)(*param_1 + 0x1c))(DAT_01279fc4 + 8,4);
  uStack_70 = 0x3dcccccd;
  uStack_4c = 0x3d4ccccd;
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_74 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_48 = 0x41200000;
  uStack_40 = 0x41200000;
  uStack_38 = 0;
  uStack_78 = 0x3f800000;
  uStack_64 = 0x3f800000;
  uStack_44 = 4;
  uStack_3c = 0x7f7fffee;
  uStack_34 = 0x3fc90fdb;
  uStack_30 = 0x3f800000;
  uStack_2c = 10;
  hk_00b59040(&uStack_98);
  (**(code **)(*param_1 + 0x1c))(&uStack_78,4);
  (**(code **)(*param_1 + 0x1c))(&uStack_7c,4);
  (**(code **)(*param_1 + 0x1c))(&uStack_5c,4);
  (**(code **)(*param_1 + 0x1c))(&uStack_60,4);
  (**(code **)(*param_1 + 0x1c))(&uStack_90,4);
  (**(code **)(*param_1 + 0x1c))(&uStack_64,4);
  (**(code **)(*param_1 + 0x1c))(&uStack_68,4);
  (**(code **)(*param_1 + 0x1c))(auStack_6c,4);
  (**(code **)(*param_1 + 0x1c))(&uStack_70,4);
  return;
}



// 0062d0b0  Havok::hk_0062d0b0

undefined4
Havok::hk_0062d0b0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *pvStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined1 local_24 [8];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4133b;
  local_1c = ExceptionList;
  uStack_c4 = DAT_01106d90 ^ (uint)(auStack_8c + -0x34);
  ExceptionList = &local_1c;
  uStack_c8 = 4;
  puStack_cc = local_24;
  uStack_d0 = 0x62d0f7;
  (**(code **)(*param_2 + 0x18))();
  uStack_90 = 0x3dcccccd;
  pvStack_6c = (void *)0x3d4ccccd;
  uStack_d0 = 4;
  puStack_d4 = &uStack_98;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_94 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  iStack_78 = 0;
  uStack_74 = 0;
  uStack_68 = 0x41200000;
  uStack_60 = 0x41200000;
  uStack_58 = 0;
  uStack_98 = 0x3f800000;
  uStack_84 = 0x3f800000;
  uStack_70 = 0;
  uStack_64 = 4;
  uStack_5c = 0x7f7fffee;
  uStack_54 = 0x3fc90fdb;
  uStack_50 = 0x3f800000;
  uStack_4c = 10;
  uStack_48 = 0;
  uStack_d8 = 0x62d1f3;
  (**(code **)(*param_2 + 0x18))();
  uStack_d8 = 4;
  puStack_dc = &uStack_9c;
  uStack_e0 = 0x62d203;
  (**(code **)(*param_2 + 0x18))();
  uStack_e0 = 4;
  puStack_e4 = &uStack_7c;
  uStack_e8 = 0x62d213;
  (**(code **)(*param_2 + 0x18))();
  uStack_e8 = 4;
  puStack_ec = &uStack_80;
  uStack_f0 = 0x62d223;
  (**(code **)(*param_2 + 0x18))();
  uStack_f0 = 4;
  puStack_f4 = &uStack_b0;
  uStack_f8 = 0x62d233;
  (**(code **)(*param_2 + 0x18))();
  uStack_f8 = 4;
  puStack_fc = &uStack_84;
  uStack_100 = 0x62d243;
  (**(code **)(*param_2 + 0x18))();
  uStack_100 = 4;
  (**(code **)(*param_2 + 0x18))(&uStack_88);
  (**(code **)(*param_2 + 0x18))(auStack_8c,4);
  (**(code **)(*param_2 + 0x18))(&uStack_90,4);
  *param_4 = 0;
  TlsGetValue(DAT_0195b754);
  iStack_78 = Alloc_FreeSized(0xc0,0x32);
  *(undefined2 *)(iStack_78 + 4) = 0xc0;
  uStack_64 = 0;
  uVar1 = hkEntityListener::ctor_dtor(&uStack_100);
  uStack_64 = 0xffffffff;
  Obj_DecrementRefAndRelease();
  ExceptionList = pvStack_6c;
  return uVar1;
}



// 0062d320  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41376;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  Havok::SkeletonGlue::ctor_dtor(param_1);
  *in_ECX = Havok::CharacterPhantomGlue::vftable;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x13] = 0;
  *(undefined1 *)((int)in_ECX + 0xad) = 0;
  *(undefined1 *)((int)in_ECX + 0x1e) = 1;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  local_4 = 1;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x1b] = DAT_01279318;
  in_ECX[0x1c] = DAT_0127931c;
  in_ECX[0x1d] = DAT_01279320;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x1e] = DAT_01279318;
  in_ECX[0x1f] = DAT_0127931c;
  in_ECX[0x20] = DAT_01279320;
  in_ECX[0x22] = 0;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x21] = 0x3ca3d70a;
  in_ECX[6] = 0;
  in_ECX[0x11] = 0x41200000;
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f52fc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = Havok::CharacterListener::vftable;
  puVar2[1] = 0;
  puVar2[1] = in_ECX[1];
  in_ECX[0x1a] = puVar2;
  Havok::BadgerCharacterStateGrapplePulling::ctor_dtor(uVar1);
  in_ECX[0x27] = 0x40400000;
  in_ECX[0x28] = 0x42200000;
  in_ECX[0x29] = 0x3dcccccd;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x2a] = 0;
  if (in_ECX[0x26] == 4) {
    ExceptionList = local_c;
    return;
  }
  param_1 = (void *)ctor_dtor(0xd0,&DAT_011e86e0);
  if (param_1 == (void *)0x0) {
    param_1 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(param_1,0x34,4,(_func_void_ptr_void_ptr *)&LAB_006159c0);
  }
  if (in_ECX[0x25] == 0) {
    in_ECX[0x25] = param_1;
    in_ECX[0x26] = 4;
    ExceptionList = local_c;
    return;
  }
  iVar3 = in_ECX[0x26];
  if (iVar3 < 5) {
    if (iVar3 == 0) goto LAB_0062d5a1;
  }
  else {
    iVar3 = 4;
  }
  iVar4 = iVar3 * 0x34;
  do {
    iVar4 = iVar4 + -0x34;
    iVar3 = iVar3 + -1;
    Struct_CopyRecord26Byte(in_ECX[0x25] + iVar4);
  } while (iVar3 != 0);
LAB_0062d5a1:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x25],DAT_011e86d8);
}



// 0062d5e0  Havok::CharacterPhantomGlue::vf00

void Havok::CharacterPhantomGlue::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0062d610  Havok::CharacterPhantomGlue::vf01

void Havok::CharacterPhantomGlue::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  char local_95;
  undefined4 local_94;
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
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279fc4);
  SkeletonGlue::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = Physics_CreatePhantomShape(0,param_1,param_3);
    *(undefined4 *)(in_ECX + 0x18) = uVar1;
    Refcount_IncrementIfFlagged();
    uVar1 = hk_0062d0b0(*(undefined4 *)(in_ECX + 0x18),param_1,param_3,in_ECX + 0x84);
    *(undefined4 *)(in_ECX + 0x48) = uVar1;
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(&local_95,1);
      if (local_95 != '\0') {
        uVar1 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01279fc0);
        *(undefined4 *)(in_ECX + 0x8c) = uVar1;
        hk_0061b220(in_ECX);
        local_94 = DAT_012790c4;
        std::bad_alloc::ctor_dtor(DAT_012790c4,param_3);
        hk_00621900(local_94,param_3);
      }
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x9c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xa4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,4);
    }
    Vec_AddUnique(3,in_ECX,0);
    uStack_68 = 0x3dcccccd;
    uStack_44 = 0x3d4ccccd;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_6c = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_40 = 0x41200000;
    uStack_38 = 0x41200000;
    fStack_30 = 0.0;
    uStack_70 = 0x3f800000;
    uStack_5c = 0x3f800000;
    uStack_48 = 0;
    uStack_3c = 4;
    uStack_34 = 0x7f7fffee;
    uStack_2c = 0x3fc90fdb;
    uStack_28 = 0x3f800000;
    uStack_24 = 10;
    uStack_20 = 0;
    hk_00b59040(&uStack_90);
    if (0.0001 < ABS(fStack_30)) {
      *(float *)(in_ECX + 0x88) = 1.0 / fStack_30;
    }
    *(undefined1 *)(in_ECX + 0x1e) = 1;
    hk_00b59f20(*(undefined4 *)(in_ECX + 0x68));
  }
  return;
}



// 0062d8b0  Havok::CharacterPhantomGlue::vf02

void Havok::CharacterPhantomGlue::vf02(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  char unaff_retaddr;
  
  iVar1 = param_2;
  *(undefined1 *)(in_ECX + 0x1e) = 1;
  SkeletonGlue::vf02(param_1,param_2);
  if (*(int *)(iVar1 + 0xc) < 1) {
    Stream_WriteEntryHeader(param_1,*(undefined4 *)(in_ECX + 0x18));
    hk_0062cf00(param_1,*(undefined4 *)(in_ECX + 0x48));
    param_2 = CONCAT31(param_2._1_3_,*(int *)(in_ECX + 0x8c) != 0);
    (**(code **)(*param_1 + 0x1c))(&param_2,1);
    if (unaff_retaddr != '\0') {
      Serialize_WriteRange(param_1,iVar1);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,4);
  }
  return;
}



// 0062d960  Havok::CharacterPhantomGlue::vf25

void Havok::CharacterPhantomGlue::vf25(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  float fVar9;
  int local_1c;
  int local_18;
  int local_10;
  uint local_c;
  
  local_c = *(uint *)(in_ECX + 0x90);
  if (local_c != 0) {
    fVar9 = 0.0;
    local_18 = -1;
    local_1c = 0;
    local_10 = 0;
    do {
      if ((local_c & 1) != 0) {
        piVar2 = *(int **)(param_1 + 0xc);
        iVar4 = ((*piVar2 - (int)piVar2) + -0x10) / 0x30;
        iVar8 = 0;
        if (3 < iVar4) {
          puVar1 = (ushort *)(*(int *)(in_ECX + 0x94) + local_10);
          uVar5 = (uint)*puVar1;
          iVar6 = (iVar4 - 4U >> 2) + 1;
          puVar7 = (uint *)(piVar2 + 0x18);
          iVar8 = iVar6 * 4;
          do {
            if ((puVar7[-0xc] == uVar5) && (fVar9 < ABS(*(float *)(puVar1 + 2)))) {
              local_18 = local_1c;
              fVar9 = ABS(*(float *)(puVar1 + 2));
            }
            if ((*puVar7 == uVar5) && (fVar9 < ABS(*(float *)(puVar1 + 2)))) {
              local_18 = local_1c;
              fVar9 = ABS(*(float *)(puVar1 + 2));
            }
            if ((puVar7[0xc] == uVar5) && (fVar9 < ABS(*(float *)(puVar1 + 2)))) {
              local_18 = local_1c;
              fVar9 = ABS(*(float *)(puVar1 + 2));
            }
            if ((puVar7[0x18] == uVar5) && (fVar9 < ABS(*(float *)(puVar1 + 2)))) {
              local_18 = local_1c;
              fVar9 = ABS(*(float *)(puVar1 + 2));
            }
            puVar7 = puVar7 + 0x30;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        if (iVar8 < iVar4) {
          puVar1 = (ushort *)(*(int *)(in_ECX + 0x94) + local_10);
          puVar7 = (uint *)(piVar2 + (iVar8 * 3 + 3) * 4);
          iVar4 = iVar4 - iVar8;
          do {
            if ((*puVar7 == (uint)*puVar1) && (fVar3 = ABS(*(float *)(puVar1 + 2)), fVar9 < fVar3))
            {
              local_18 = local_1c;
              fVar9 = fVar3;
            }
            puVar7 = puVar7 + 0xc;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
      local_1c = local_1c + 1;
      local_10 = local_10 + 0x34;
      local_c = local_c >> 1;
    } while (local_c != 0);
    if (local_18 != -1) {
      uVar5 = *(uint *)(in_ECX + 0x14) & 0xffff;
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX + 0x14)) &&
         ((int *)(&DAT_011e8cf0)[uVar5 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar5 * 2] + 0x130))
                  (1 << ((byte)local_18 & 0x1f),in_ECX + 0x94);
      }
      *(undefined4 *)(in_ECX + 0x90) = 0;
    }
  }
  return;
}



// 0062dbf0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e413c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f52fc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"Havok::CharacterPhantomGlue");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279f48,9,0x1b,3,&DAT_00f31210);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_0062dbc0;
  DAT_01279fc4 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0062dcf0  Havok::CharacterPhantomGlue::vf13

void Havok::CharacterPhantomGlue::vf13(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [28];
  
  local_3c = in_ECX;
  if ((*(char *)(in_ECX + 0x1f) != '\0') &&
     (iVar2 = Stub_ReturnZero_004811c0
                        (
                        L" CharacterPhantomGlue::Attach - Attaching, but not detached!!!! GET JERRYEDS"
                        ), iVar2 != 0)) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  SkeletonGlue::vf13(param_1,param_2);
  Obj_RegisterChild(*(undefined4 *)(in_ECX + 0x18));
  if (param_2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = *(undefined4 *)(param_2 + 4);
  }
  iVar2 = *(int *)(param_1 + 0x188);
  iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_40);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar2 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  uVar4 = *(uint *)(param_2 + 0x60) & 0xffff;
  local_38 = (&DAT_011e8cf0)[uVar4 * 2];
  local_34 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_34 == *(int *)(param_2 + 0x60)) {
    iVar2 = local_38;
  }
  else {
    iVar2 = 0;
  }
  local_2c = *(undefined4 *)(iVar2 + 0xb4);
  local_28 = *(undefined4 *)(iVar2 + 0xb8);
  local_24 = *(undefined4 *)(iVar2 + 0xbc);
  Struct_CopyWithZeroTail(local_20,&local_2c);
  FUN_00b58fc0(local_20);
  if (*(int *)(local_3c + 0x8c) != 0) {
    hk_00622520(param_1,param_2);
  }
  return;
}



// 0062df10  Pair_CopyAssign

/* AI name (med): copies two dwords and sets flag byte */

void Pair_CopyAssign(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  return;
}



// 0062df30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  if (*(int *)(param_1 + 8) == 0) {
    puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01279f28);
    if (puVar1 == (undefined4 *)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f5570,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 3;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    *(undefined1 *)((int)puVar1 + 0x12) = 0;
    *puVar1 = DAT_01277b08;
    puVar1[1] = DAT_01277b0c;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined4 **)(param_1 + 8) = puVar1;
  }
  return;
}



// 0062dfb0  Obj_GetValueAt08

/* AI guess (low): Obj_GetValueAt08 - Returns dword at offset 8
   AI name (med): Returns dword at offset 8 */

undefined4 Obj_GetValueAt08(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// 0062dfe0  Havok::hk_0062dfe0

void Havok::hk_0062dfe0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x12) == '\0')) {
    *param_1 = 3;
    return;
  }
  *param_1 = *(undefined4 *)(iVar1 + 0xc);
  return;
}



// 0062e010  ReleaseOwnedPtr8

/* AI name (med): Frees pointer at +8 when nonzero */

void ReleaseOwnedPtr8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  return;
}



// 0062e030  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_retaddr;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined **appuStack_14 [4];
  char cStack_4;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,1);
  if (cStack_4 == '\0') {
    *(undefined4 *)(unaff_retaddr + 8) = 0;
    return;
  }
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)appuStack_14,&PTR_s_bad_allocation_010f5570,1);
    appuStack_14[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_14,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[3] = 3;
  *(undefined1 *)((int)puVar2 + 0x12) = 0;
  *(undefined1 *)(puVar2 + 4) = 0;
  puVar4 = puVar2 + 4;
  *(undefined1 *)((int)puVar2 + 0x11) = 0;
  *puVar2 = DAT_01277b08;
  puVar2[1] = DAT_01277b0c;
  *(undefined2 *)(puVar2 + 2) = 0;
  *(undefined4 **)(unaff_retaddr + 8) = puVar2;
  (**(code **)(*piVar1 + 0x18))(puVar4,1);
  uVar3 = 8;
  (**(code **)(*piVar1 + 0x18))(puVar2,8);
  (**(code **)(*piVar1 + 0x18))((int)puVar2 + 0x11,1);
  (**(code **)(*piVar1 + 0x18))(puVar4,2);
  (**(code **)(*piVar1 + 0x18))(uVar3,1);
  (**(code **)(*piVar1 + 0x18))(puVar2 + 3,4);
  return;
}



// 0062e150  Havok::hk_0062e150

void Havok::hk_0062e150(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 0) {
    param_2 = (uint)param_2._1_3_ << 8;
    (**(code **)(*param_1 + 0x1c))(&param_2,1);
    return;
  }
  param_2 = CONCAT31(param_2._1_3_,1);
  (**(code **)(*param_1 + 0x1c))(&param_2,1);
  (**(code **)(*param_1 + 0x1c))(iVar1 + 0x10,1);
  (**(code **)(*param_1 + 0x1c))(iVar1,8);
  (**(code **)(*param_1 + 0x1c))(iVar1 + 0x11,1);
  (**(code **)(*param_1 + 0x1c))(iVar1 + 8,2);
  (**(code **)(*param_1 + 0x1c))(iVar1 + 0x12,1);
  (**(code **)(*param_1 + 0x1c))(iVar1 + 0xc,4);
  return;
}



// 0062e1f0  Node_VisitRecursive

/* AI guess (low): Node_VisitRecursive - recursive traversal over child nodes by type code
   AI name (med): Recursive traversal over child nodes by type code */

void Node_VisitRecursive(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  std::bad_alloc::ctor_dtor(param_1,param_2,param_3);
  iVar1 = *(int *)(param_2 + 0xc);
  while( true ) {
    if (iVar1 == 10) {
      iVar3 = 0;
      iVar1 = (**(code **)(*(int *)(param_2 + 0x10) + 4))();
      if (0 < iVar1) {
        iVar1 = 0;
        do {
          Node_VisitRecursive(param_1,*(undefined4 *)(*(int *)(param_2 + 0x18) + iVar1),param_3);
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + 0x10;
          iVar2 = (**(code **)(*(int *)(param_2 + 0x10) + 4))();
        } while (iVar3 < iVar2);
      }
      return;
    }
    if (iVar1 != 0x1c) break;
    param_2 = *(int *)(param_2 + 0x14);
    std::bad_alloc::ctor_dtor(param_1,param_2,param_3);
    iVar1 = *(int *)(param_2 + 0xc);
  }
  return;
}



// 0062e360  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  undefined4 unaff_retaddr;
  undefined1 local_94 [2];
  exception aeStack_92 [6];
  int iStack_8c;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e413eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_1 + 0x18))(local_94,4,DAT_01106d90 ^ (uint)(local_94 + -0x10));
  hkBinaryPackfileReader::BinaryPackfileData::ctor_dtor();
  param_1[4] = param_1[4] + 0xc;
  uVar1 = param_1[4];
  local_c = (void *)0x0;
  if ((uint)param_1[5] < uVar1) {
    param_1[5] = uVar1;
  }
  hkBinaryPackfileReader::vf0A(uVar1,unaff_EBP);
  param_1[4] = param_1[4] + unaff_EBP;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    param_1[5] = param_1[4];
  }
  uVar2 = Accessor_ReadFirstDword();
  uVar2 = hkPackfileReader::vf04(uVar2);
  iVar3 = (**(code **)(iStack_8c + 0x24))();
  if (*(short *)(iVar3 + 4) != 0) {
    *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
  }
  puVar4 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)(local_94 + -4),&PTR_s_bad_allocation_010f5570,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_94 + -4,(ThrowInfo *)&DAT_01050758);
  }
  *puVar4 = uVar2;
  puVar4[1] = iVar3;
  puVar4[3] = 0;
  puVar4[2] = 0;
  Node_VisitRecursive(param_1,uVar2,unaff_retaddr);
  local_c = (void *)0xffffffff;
  hkBaseObject::ctor_dtor();
  ExceptionList = pvStack_14;
  return puVar4;
}



// 0062e500  w_TlsGetValue

void w_TlsGetValue(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar1;
  if (iVar1 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar1);
  }
  return;
}



// 0062e530  TlsPool_AllocBlock

/* AI name (med): allocates 0x1010 block from thread-local pool */

undefined4 * TlsPool_AllocBlock(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  DWORD dwTlsIndex;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStackY_b4 [128];
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41418;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  if ((uint)piVar2[0xb] < iVar3 + 0x1010U) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(0x1010,uVar1);
  }
  else {
    piVar2[8] = iVar3 + 0x1010U;
  }
  local_4 = 0;
  local_18 = param_2;
  if (param_2 != (int *)0x0) {
    piVar2 = param_2;
    param_2 = (int *)(param_4 * 0x200 + iVar3);
    do {
      local_18 = piVar2;
      if ((local_18[3] == 0x1b) || (local_18[3] == 0x12)) break;
      iVar4 = (**(code **)(*local_18 + 0x10))();
      if (iVar4 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*local_18 + 0x10))();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x14))
                                  (*(undefined4 *)(param_3 + param_4 * 4),param_2);
      }
      param_2 = (int *)((int)param_2 + 0x200);
      param_4 = param_4 + 1;
    } while (piVar2 != (int *)0x0);
  }
  dwTlsIndex = DAT_0195b754;
  if (local_18[3] == 0x12) {
    *param_1 = *(undefined4 *)
                (piVar5[0x1c] +
                (*(uint *)(param_3 + param_4 * 4) >> (0x20U - (char)piVar5[0xc] & 0x1f)) * 4);
  }
  else if (local_18[3] == 0x1b) {
    *param_1 = *(undefined4 *)
                (*(int *)(piVar5[5] + 0x70) +
                (*(uint *)(param_3 + param_4 * 4) >>
                (0x20U - (char)*(undefined4 *)(piVar5[5] + 0x30) & 0x1f)) * 4);
  }
  else {
    iVar4 = local_18[2];
    if ((iVar4 == 0) || (*(char *)(iVar4 + 0x12) == '\0')) {
      *param_1 = 3;
    }
    else {
      *param_1 = *(undefined4 *)(iVar4 + 0xc);
    }
  }
  local_4 = 0xffffffff;
  piVar5 = TlsGetValue(dwTlsIndex);
  piVar5[8] = iVar3;
  if (iVar3 == piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(iVar3);
  }
  ExceptionList = local_c;
  return param_1;
}



// 0062e6d0  Wrap_CallWithValue

/* AI guess (low): Wrap_CallWithValue_0062e6d0 - Stores argument in local, calls helper, returns
   first arg
   AI name (med): Stores argument in local, calls helper, returns */

undefined4 Wrap_CallWithValue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_3;
  local_4 = 0xffffffff;
  TlsPool_AllocBlock(param_1,param_2,&local_8,0);
  return param_1;
}



// 0062e710  Havok::CollisionListener::vf00

void Havok::CollisionListener::vf00(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_8 [2];
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x50);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(*(int *)(param_1 + 0xc) + 0x4c);
    while (*piVar3 != 0) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    Table_FindPairByKey(local_8,0);
    (**(code **)(*local_8[0] + 0x88))(param_1);
  }
  return;
}



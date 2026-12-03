// Ghidra decompile of Shadowrun.exe - chunk 9

// 004cdad0  Adept::Network::vf04

void __thiscall Adept::Network::vf04(Network *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32f9e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01278c5c;
  if (DAT_01278c5c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01278c5c == (int *)0x0) {
      if ((DAT_01278c58 & 1) == 0) {
        DAT_01278c58 = DAT_01278c58 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"adeptNetwork");
        local_4 = 0xffffffff;
      }
      DAT_01278c5c = &DAT_01278c4c;
    }
    piVar2 = DAT_01278c5c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"client started");
  }
  (**(code **)(*(int *)this + 0x18))();
  ExceptionList = local_c;
  return;
}



// 004cdba0  Adept::Network::vf05

void __thiscall Adept::Network::vf05(Network *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32fce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01278c70;
  if (DAT_01278c70 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01278c70 == (int *)0x0) {
      if ((DAT_01278c6c & 1) == 0) {
        DAT_01278c6c = DAT_01278c6c | 1;
        local_4 = 0;
        LockFreeList_Push(1,"adeptNetwork");
        local_4 = 0xffffffff;
      }
      DAT_01278c70 = &DAT_01278c60;
    }
    piVar2 = DAT_01278c70;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"disconnect from game for reason %s",param_2);
  }
  (**(code **)(*(int *)this + 0x1c))();
  ExceptionList = local_c;
  return;
}



// 004cdc70  Report_WriteTabRecord

/* AI name (med): formats tab-separated record line */

void Report_WriteTabRecord(int param_1,undefined4 param_2,byte param_3)

{
  Spew_WriteRecord(1,DAT_012791e4,param_2,"%d\t%s\t%d\t0\t?",(uint)param_3,(&DAT_01278038)[param_3],
                   *(int *)(param_1 + 0x18) + 7U >> 3);
  return;
}



// 004cdcb0  Log_FormatTabLine

/* AI name (high): Formats tab-separated log line with int args */

void Log_FormatTabLine(int param_1,undefined4 param_2,undefined1 param_3)

{
  Spew_WriteRecord(1,DAT_012791e4,param_2,"%d\t%s\t0\t%d\t%d",(uint)*(byte *)(param_1 + 0x38),
                   (&DAT_01278038)[*(byte *)(param_1 + 0x38)],*(int *)(param_1 + 0x18) + 7U >> 3,
                   param_3);
  return;
}



// 004cdd30  Adept::SectorMap::vf29

void __thiscall Adept::SectorMap::vf29(SectorMap *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(*(int *)this + 0x9c))(param_3);
  (**(code **)(*(int *)this + 0xa0))(unaff_retaddr);
  return;
}



// 004cdd90  Adept::SectorMap::vf32

void __thiscall Adept::SectorMap::vf32(void)

{
  return;
}



// 004cdf60  Mat34_InvertRigid

/* AI name (med): Transposes 3x3 rotation, computes translation from input */

void Mat34_InvertRigid(float *param_1,float *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[3];
  param_1[2] = param_2[6];
  param_1[3] = param_2[1];
  param_1[4] = param_2[4];
  param_1[5] = param_2[7];
  param_1[6] = param_2[2];
  param_1[7] = param_2[5];
  param_1[8] = param_2[8];
  param_1[9] = ((-0.0 - param_2[9]) * *param_2 - param_2[10] * param_2[1]) -
               param_2[0xb] * param_2[2];
  param_1[10] = ((-0.0 - param_2[9]) * param_2[3] - param_2[10] * param_2[4]) -
                param_2[0xb] * param_2[5];
  param_1[0xb] = ((-0.0 - param_2[9]) * param_2[6] - param_2[7] * param_2[10]) -
                 param_2[8] * param_2[0xb];
  return;
}



// 004ce200  Handle_ResolveObject

/* AI name (med): resolves handle if generation matches */

undefined4 Handle_ResolveObject(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004ce260  Dtor_FreeOwnedPtr

/* AI name (med): Frees owned pointer if non-null */

void Dtor_FreeOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004ce360  Adept::SectorMap::vf23

void __thiscall Adept::SectorMap::vf23(SectorMap *this,int param_2)

{
  undefined4 uVar1;
  SectorMap *pSVar2;
  
  if ((*(uint *)(param_2 + 0x28) >> 0x13 & 1) == 0) {
    uVar1 = Handle_ResolveObject();
    pSVar2 = (SectorMap *)(**(code **)(*(int *)this + 0xac))(uVar1,1);
    if ((pSVar2 != (SectorMap *)0x0) && (pSVar2 != this)) {
      (**(code **)(*(int *)pSVar2 + 0x8c))(param_2);
      return;
    }
  }
  CellBlock::vf23((CellBlock *)this,param_2);
  return;
}



// 004ce3e0  Ptr_FreeMember

/* AI name (med): frees member pointer when non-null */

void Ptr_FreeMember(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004ce410  Obj_FreeOwnedPtr

/* AI name (high): frees owned pointer if nonzero */

void Obj_FreeOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004ce460  Table_LookupById

/* AI name (med): Looks up table entry by id with validation */

undefined4 Table_LookupById(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004ce4d0  Table_LookupIdValue

/* AI name (med): Table lookup by low 16 bits of key */

undefined4 Table_LookupIdValue(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004ce590  Handle_ResolveB

/* AI name (med): same handle lookup as sibling */

undefined4 Handle_ResolveB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004ce910  Vec4_Set

/* AI name (med): stores four dwords */

void Vec4_Set(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 004ce960  Struct_CopyDwords

/* AI name (med): Copies 0x34 bytes of dword fields between structs */

void Struct_CopyDwords(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  return;
}



// 004ceb80  Obj_CopyState12

/* AI name (med): copies twelve dwords of state */

void Obj_CopyState12(undefined4 *param_1)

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



// 004cebd0  Mat4_ComposeRotationStep

/* AI guess (low): Mat4_ComposeRotationStep - shuffles 4x4 float matrix with cross terms
   AI name (med): Shuffles 4x4 float matrix with cross terms */

void Mat4_ComposeRotationStep(void)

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
  float *in_ECX;
  float fVar11;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[0xb];
  fVar3 = in_ECX[4];
  fVar4 = in_ECX[2];
  fVar5 = in_ECX[6];
  fVar6 = *in_ECX;
  fVar7 = in_ECX[3];
  fVar8 = in_ECX[7];
  fVar9 = in_ECX[8];
  fVar10 = in_ECX[10];
  in_ECX[4] = fVar3;
  in_ECX[5] = fVar8;
  *in_ECX = fVar6;
  in_ECX[7] = fVar1;
  in_ECX[8] = fVar9;
  fVar11 = -0.0 - in_ECX[9];
  in_ECX[3] = in_ECX[1];
  in_ECX[2] = fVar5;
  in_ECX[9] = (fVar11 * fVar6 - fVar10 * in_ECX[1]) - fVar2 * fVar4;
  in_ECX[6] = fVar4;
  in_ECX[10] = (fVar11 * fVar7 - fVar10 * fVar3) - fVar2 * fVar1;
  in_ECX[1] = fVar7;
  in_ECX[0xb] = (fVar11 * fVar5 - fVar10 * fVar8) - fVar2 * fVar9;
  return;
}



// 004ced40  Struct_Copy44Bytes

/* AI name (med): copies eleven dwords between structs */

void Struct_Copy44Bytes(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// 004cee30  Class_CopyStateFromParam

/* AI name (med): Copies 11 state fields from source, sets defaults */

void Class_CopyStateFromParam
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[0x11] = param_2;
  in_ECX[0x10] = param_4;
  in_ECX[0x12] = param_3;
  in_ECX[0x13] = 0;
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  uVar1 = param_1[3];
  in_ECX[0xf] = 0xff7fffff;
  in_ECX[3] = uVar1;
  return;
}



// 004ceed0  Dtor_FreeField8

/* AI guess (low): Dtor_FreeField8 - Frees pointer at offset 8 if set
   AI name (med): Frees pointer at offset 8 if set */

void Dtor_FreeField8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004cf010  Adept::SectorMap::ctor_dtor

SectorMap * __thiscall Adept::SectorMap::ctor_dtor(SectorMap *this,undefined4 param_2)

{
  Obj_InitCriticalSection(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  return this;
}



// 004cf050  Adept::SectorMap::vf2A

undefined4 __thiscall Adept::SectorMap::vf2A(SectorMap *this)

{
  return *(undefined4 *)(this + 0x120);
}



// 004cf060  Adept::SectorMap::vf19

SectorMap * __thiscall Adept::SectorMap::vf19(SectorMap *this)

{
  return this + 0x40;
}



// 004cf070  Adept::SectorMap::vf1E

undefined1 __thiscall Adept::SectorMap::vf1E(void)

{
  return 1;
}



// 004cf080  Adept::SectorMap::vf20

float10 __thiscall Adept::SectorMap::vf20(void)

{
  return (float10)0;
}



// 004cf090  Adept::SectorMap::vf21

undefined4 __thiscall Adept::SectorMap::vf21(void)

{
  return 0;
}



// 004cf0a0  Adept::SectorMap::vf22

undefined4 __thiscall Adept::SectorMap::vf22(void)

{
  return 0;
}



// 004cf0b0  Adept::SectorMap::vf2D

undefined4 __thiscall Adept::SectorMap::vf2D(void)

{
  return 1;
}



// 004cf0c0  Adept::SectorMap::vf2E

undefined4 __thiscall Adept::SectorMap::vf2E(void)

{
  return 1;
}



// 004cf0d0  Adept::SectorMap::vf30

void __thiscall Adept::SectorMap::vf30(void)

{
  return;
}



// 004cf0e0  Adept::SectorMap::vf16

void __thiscall Adept::SectorMap::vf16(SectorMap *this,undefined4 *param_2)

{
  *(undefined4 *)(this + 0x90) = *param_2;
  *(undefined4 *)(this + 0x94) = param_2[1];
  *(undefined4 *)(this + 0x98) = param_2[2];
  *(undefined4 *)(this + 0x9c) = param_2[3];
  *(undefined4 *)(this + 0xa0) = param_2[4];
  *(undefined4 *)(this + 0xa4) = param_2[5];
  *(undefined4 *)(this + 0xa8) = param_2[6];
  *(undefined4 *)(this + 0xac) = param_2[7];
  *(undefined4 *)(this + 0xb0) = param_2[8];
  *(undefined4 *)(this + 0xb4) = param_2[9];
  *(undefined4 *)(this + 0xb8) = param_2[10];
  *(undefined4 *)(this + 0xbc) = param_2[0xb];
  return;
}



// 004cf160  Adept::SectorMap::vf1A

void __thiscall Adept::SectorMap::vf1A(SectorMap *this,undefined4 *param_2)

{
  *(undefined4 *)(this + 0x50) = param_2[4];
  *(undefined4 *)(this + 0x54) = param_2[5];
  *(undefined4 *)(this + 0x58) = param_2[6];
  *(undefined4 *)(this + 0x5c) = param_2[7];
  *(undefined4 *)(this + 0x60) = param_2[8];
  *(undefined4 *)(this + 100) = param_2[9];
  *(undefined4 *)(this + 0x68) = param_2[10];
  *(undefined4 *)(this + 0x40) = *param_2;
  *(undefined4 *)(this + 0x44) = param_2[1];
  *(undefined4 *)(this + 0x48) = param_2[2];
  *(undefined4 *)(this + 0x4c) = param_2[3];
  return;
}



// 004cf1b0  Adept::SectorMap::vf02

void __thiscall Adept::SectorMap::vf02(SectorMap *this,int *param_2,int param_3)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 auStack_a [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = param_3;
  piVar1 = param_2;
  Obj_SerializeFlagsPair(param_2,param_3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    Serialize_WriteRange(piVar1,iVar2);
    param_2 = *(int **)(this + 0x178);
    (**(code **)(*piVar1 + 0x1c))(&param_2,4);
    iVar2 = 0;
    if (0 < iStack_4) {
      do {
        Serialize_WriteRange(piVar1,unaff_retaddr);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_4);
    }
    (**(code **)(*piVar1 + 0x1c))(auStack_a + -10,4);
    if (0 < unaff_EBX) {
      iVar2 = 0;
      do {
        Serialize_WriteRange(piVar1,uStack_8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBX);
    }
  }
  return;
}



// 004cf2f0  Class_OnEventIfUnhandled

/* AI guess (low): Class_OnEventIfUnhandled - virtual check then conditional handler call
   AI name (med): Virtual check then conditional handler call */

void Class_OnEventIfUnhandled(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xb0))(param_1);
  if (iVar1 == 0) {
    if ((short)in_ECX[0x58] != -1) {
      Table_LookupIdValue();
      return;
    }
    Tree_TraversePlaneSplit(*(undefined4 *)(in_ECX[0x5c] + 0x48));
    Table_LookupIdValue();
  }
  return;
}



// 004cf3c0  Adept::SectorMap::vf27

void __thiscall Adept::SectorMap::vf27(SectorMap *this,undefined4 *param_2)

{
  int *piVar1;
  
  if (*(int *)(this + 0x10c) != 0x30) {
    (**(code **)(*(int *)this + 0x94))(0x30);
  }
  piVar1 = (int *)Class_OnEventIfUnhandled(param_2);
  (**(code **)(*piVar1 + 0x9c))(param_2);
  *(int *)(this + 0x120) = *(int *)(this + 0x120) + 1;
  *(undefined4 *)(this + 0x140) = param_2[4];
  *(undefined4 *)(this + 0x144) = param_2[5];
  *(undefined4 *)(this + 0x148) = param_2[6];
  *(undefined4 *)(this + 0x14c) = param_2[7];
  *(undefined4 *)(this + 0x150) = param_2[8];
  *(undefined4 *)(this + 0x154) = param_2[9];
  *(undefined4 *)(this + 0x158) = param_2[10];
  *(undefined4 *)(this + 0x130) = *param_2;
  *(undefined4 *)(this + 0x134) = param_2[1];
  *(undefined4 *)(this + 0x138) = param_2[2];
  *(undefined4 *)(this + 0x13c) = param_2[3];
  *(short *)(this + 0x160) = (short)piVar1[0x50];
  *(undefined4 *)(this + 0x164) = *param_2;
  *(undefined4 *)(this + 0x168) = param_2[1];
  *(undefined4 *)(this + 0x16c) = param_2[2];
  return;
}



// 004cf490  Adept::SectorMap::vf28

void __thiscall Adept::SectorMap::vf28(SectorMap *this,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)Class_OnEventIfUnhandled(param_2);
  (**(code **)(*piVar1 + 0xa0))(param_2);
  *(int *)(this + 0x120) = *(int *)(this + 0x120) + -1;
  return;
}



// 004cf4c0  Adept::SectorMap::vf2C

undefined4 __thiscall Adept::SectorMap::vf2C(SectorMap *this)

{
  uint *puVar1;
  short sVar2;
  uint uVar3;
  
  sVar2 = Tree_TraversePlaneSplit(*(undefined4 *)(*(int *)(this + 0x170) + 0x48));
  puVar1 = (uint *)(*(int *)(this + 0x174) + sVar2 * 4);
  uVar3 = *puVar1 & 0xffff;
  if ((&g_HandleTable_check)[uVar3 * 2] == *puVar1) {
    return (&g_HandleTable)[uVar3 * 2];
  }
  return 0;
}



// 004cf590  Adept::SectorMap::vf17

void __thiscall Adept::SectorMap::vf17(SectorMap *this,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  Hell::vf17((Hell *)this,param_2);
  if ((param_2 & 4) != 0) {
    iVar4 = 0;
    if (0 < *(int *)(this + 0x178)) {
      do {
        uVar2 = *(uint *)(*(int *)(this + 0x174) + iVar4 * 4) & 0xffff;
        piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
        if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(this + 0x174) + iVar4 * 4)) {
          piVar3 = (int *)0x0;
        }
        (**(code **)(*piVar3 + 0x5c))(param_2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(this + 0x178));
    }
    iVar4 = 0;
    if (0 < *(int *)(this + 0x180)) {
      do {
        puVar1 = (uint *)(*(int *)(this + 0x17c) + iVar4 * 4);
        uVar2 = *puVar1 & 0xffff;
        piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
        if ((&g_HandleTable_check)[uVar2 * 2] != *puVar1) {
          piVar3 = (int *)0x0;
        }
        (**(code **)(*piVar3 + 0x5c))(param_2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(this + 0x180));
    }
  }
  return;
}



// 004cf690  Adept::SectorMap::vf1D

void __thiscall
Adept::SectorMap::vf1D(SectorMap *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  float fVar11;
  uint local_9c;
  uint uStack_98;
  undefined4 uStack_94;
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
  float local_4c;
  float local_48;
  float local_44;
  
  uVar2 = DAT_01279214;
  if (DAT_010f1bc4 == '\0') {
    DAT_01279214 = 1;
    if (DAT_010f1bc8 == 0xffffffff) {
      uVar10 = 0;
      if (0 < *(int *)(this + 0x178)) {
        uVar5 = 0;
        do {
          uVar7 = *(uint *)(*(int *)(this + 0x174) + uVar5 * 4) & 0xffff;
          uVar4 = (&g_HandleTable)[uVar7 * 2];
          if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(*(int *)(this + 0x174) + uVar5 * 4)) {
            uVar4 = 0;
          }
          (**(code **)(*(int *)this + 0xc4))(param_2,param_3,uVar4);
          uVar10 = uVar10 + 1;
          uVar5 = uVar10 & 0xffff;
        } while ((int)uVar5 < *(int *)(this + 0x178));
      }
      uVar10 = 0;
      if (0 < *(int *)(this + 0x180)) {
        uVar5 = 0;
        do {
          puVar1 = (uint *)(*(int *)(this + 0x17c) + uVar5 * 4);
          uVar5 = *puVar1 & 0xffff;
          piVar8 = (int *)(&g_HandleTable)[uVar5 * 2];
          if ((&g_HandleTable_check)[uVar5 * 2] != *puVar1) {
            piVar8 = (int *)0x0;
          }
          (**(code **)(*piVar8 + 0x74))(param_2,param_3,0);
          uVar10 = uVar10 + 1;
          uVar5 = uVar10 & 0xffff;
        } while ((int)uVar5 < *(int *)(this + 0x180));
      }
      (**(code **)(*(int *)this + 200))(param_3);
    }
    else {
      uVar4 = Table_LookupIdValue();
      uVar10 = DAT_010f1bc8;
      if (DAT_01278c79 == '\0') {
        (**(code **)(*(int *)this + 0xc4))(param_2,param_3,uVar4);
        (**(code **)(*(int *)this + 200))(param_3);
        uVar10 = 0;
        if (0 < *(int *)(this + 0x180)) {
          uVar5 = 0;
          do {
            puVar1 = (uint *)(*(int *)(this + 0x17c) + uVar5 * 4);
            uVar5 = *puVar1 & 0xffff;
            piVar8 = (int *)(&g_HandleTable)[uVar5 * 2];
            if ((&g_HandleTable_check)[uVar5 * 2] != *puVar1) {
              piVar8 = (int *)0x0;
            }
            (**(code **)(*piVar8 + 0x74))(param_2,param_3,0);
            uVar10 = uVar10 + 1;
            uVar5 = uVar10 & 0xffff;
          } while ((int)uVar5 < *(int *)(this + 0x180));
        }
      }
      else {
        if (DAT_01278c78 != '\0') {
          DAT_010f1bc8 = 0xffffffff;
          (**(code **)(*(int *)this + 200))(param_3);
        }
        piVar8 = DAT_012799ac;
        local_9c = 0;
        DAT_010f1bc8 = uVar10;
        if (0 < *(int *)(this + 0x178)) {
          uVar10 = 0;
          do {
            cVar3 = Table_FindMatchingEntry(uVar10);
            if ((cVar3 != '\0') || (uStack_94 = 0, uVar10 == DAT_010f1bc8)) {
              uStack_94 = 1;
            }
            cVar3 = (**(code **)(*piVar8 + 0x74))(uStack_94,local_9c,DAT_010f1bc8);
            if (cVar3 != '\0') {
              iVar6 = Table_LookupIdValue();
              (**(code **)(*(int *)this + 0xc4))(param_2,param_3,iVar6);
              uVar5 = DAT_010f1bc8;
              uVar7 = 0;
              uStack_98 = 0;
              DAT_010f1bc8 = uVar10;
              if (0 < *(int *)(iVar6 + 0x124)) {
                do {
                  uVar7 = (uint)*(ushort *)(uVar7 * 0x80 + 0x70 + *(int *)(iVar6 + 0x120));
                  uVar10 = *(uint *)(*(int *)(this + 0x17c) + uVar7 * 4) & 0xffff;
                  piVar9 = (int *)(&g_HandleTable)[uVar10 * 2];
                  if ((&g_HandleTable_check)[uVar10 * 2] !=
                      *(int *)(*(int *)(this + 0x17c) + uVar7 * 4)) {
                    piVar9 = (int *)0x0;
                  }
                  (**(code **)(*piVar9 + 0x74))(param_2,param_3,0);
                  if (DAT_01278c78 == '\0') {
                    (**(code **)(*(int *)this + 200))(param_3);
                  }
                  uStack_98 = uStack_98 + 1;
                  uVar7 = uStack_98 & 0xffff;
                } while ((int)uVar7 < *(int *)(iVar6 + 0x124));
              }
              DAT_010f1bc8 = uVar5;
            }
            local_9c = local_9c + 1;
            uVar10 = local_9c & 0xffff;
          } while ((int)uVar10 < *(int *)(this + 0x178));
        }
      }
    }
    DAT_01279214 = uVar2;
  }
  else {
    Obj_CopyState12(param_2 + 0x60);
    fVar11 = -0.0 - local_6c;
    local_4c = (local_90 * fVar11 - local_68 * local_8c) - local_64 * local_88;
    local_48 = (fVar11 * local_84 - local_68 * local_80) - local_64 * local_7c;
    local_44 = (fVar11 * local_78 - local_68 * local_74) - local_64 * local_70;
    uVar4 = (**(code **)(*(int *)this + 0xb0))(&local_4c);
    (**(code **)(*(int *)this + 0xc4))(param_2,param_3,uVar4);
  }
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x184) & 0xffff) * 2] == *(int *)(this + 0x184)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x184) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x184) & 0xffff) * 2] + 0x74))
              (param_2,param_3,param_4);
  }
  if (DAT_012799ac != (int *)0x0) {
    (**(code **)(*DAT_012799ac + 0x3c))(param_2,param_3,param_4);
  }
  return;
}



// 004cfc60  Param_ReportIfMismatch

/* AI guess (low): Param_ReportIfMismatch - Table check then calls parameter error routine
   AI name (med): table check then parameter error routine */

void Param_ReportIfMismatch(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x184)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    Connect::ParamErrorBase::ctor_dtor();
    return;
  }
  return;
}



// 004cfcc0  Container_ShutdownIfMatch

/* AI guess (low): Table_InvokeOnMatch - Indexed table match then calls handler
   AI guess (low): Container_ShutdownIfMatch - Indexed table match then calls shutdown helper
   AI name (med): Indexed table match then calls container shutdown helper */

void Container_ShutdownIfMatch(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x184)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    Container_ShutdownLocked();
    return;
  }
  return;
}



// 004d0440  Obj_FreeMembers

/* AI name (high): frees two owned heap pointers */

void Obj_FreeMembers(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004d0580  Deque_Reserve

/* AI name (med): grows two buffers with bad_alloc reallocation */

void Deque_Reserve(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  uVar1 = in_ECX[1];
  iVar3 = *in_ECX;
  if (uVar1 != in_ECX[5]) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      in_ECX[4] = 0;
    }
    else {
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
      if (in_ECX[4] != 0) {
        iVar4 = in_ECX[5];
        if (iVar3 < in_ECX[5]) {
          iVar4 = iVar3;
        }
        while (iVar4 != 0) {
          *(undefined4 *)(iVar2 + (iVar4 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar4 * 4);
          iVar4 = iVar4 + -1;
        }
        Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      }
      in_ECX[4] = iVar2;
    }
    in_ECX[5] = uVar1;
  }
  uVar1 = in_ECX[1];
  iVar3 = *in_ECX;
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0x40 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x40),&DAT_011e86e0);
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar3) {
      iVar3 = in_ECX[3];
    }
    if (iVar3 != 0) {
      iVar4 = iVar3 << 6;
      do {
        iVar4 = iVar4 + -0x40;
        iVar3 = iVar3 + -1;
        Struct_CopyDwords(in_ECX[2] + iVar4);
      } while (iVar3 != 0);
    }
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  in_ECX[3] = uVar1;
  in_ECX[2] = iVar2;
  *in_ECX = param_1;
  return;
}



// 004d0750  Adept::SectorMap::ctor_dtor

void __thiscall Adept::SectorMap::ctor_dtor(SectorMap *this)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33014;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  (**(code **)(**(int **)(this + 0x170) + 0x1c))(uVar2);
  iVar3 = 0;
  if (0 < *(int *)(this + 0x178)) {
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x174) + iVar3 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(*(int *)(this + 0x174) + iVar3 * 4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x178));
  }
  iVar3 = 0;
  if (0 < *(int *)(this + 0x180)) {
    do {
      puVar1 = (uint *)(*(int *)(this + 0x17c) + iVar3 * 4);
      uVar2 = *puVar1 & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *puVar1) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x180));
  }
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x184) & 0xffff) * 2] == *(int *)(this + 0x184)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x184) & 0xffff) * 2] != 0)) {
    Container_ShutdownLocked();
  }
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x184) & 0xffff) * 2] == *(int *)(this + 0x184)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x184) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x184) & 0xffff) * 2] + 0x1c))();
  }
  if (*(int *)(this + 0x17c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x17c),DAT_011e86d8);
  }
  if (*(int *)(this + 0x174) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x174),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Queue_DrainAndDestroy();
  ExceptionList = local_c;
  return;
}



// 004d0940  Adept::SectorMap::vf01

void __thiscall Adept::SectorMap::vf01(SectorMap *this,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  uint unaff_EDI;
  int iVar7;
  int *unaff_retaddr;
  int *piVar8;
  uint uVar9;
  exception aeStack_12 [18];
  
  piVar6 = param_4;
  piVar8 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01278c74);
  Obj_RefreshCachedState(param_2,uVar3,piVar8);
  if (piVar6[3] < 1) {
    uVar3 = Serial_CreateObjectFromClass(param_2,piVar6,4,DAT_01279240);
    *(undefined4 *)(this + 0x170) = uVar3;
    (**(code **)(*param_2 + 0x18))(&param_3,4);
    if (unaff_retaddr != *(int **)(this + 0x178)) {
      if ((int)unaff_retaddr < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x174),DAT_011e86d8);
        *(undefined4 *)(this + 0x174) = 0;
      }
      else {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)(ZEXT48(unaff_retaddr) * 4 >> 0x20) != 0) |
                                    (uint)(ZEXT48(unaff_retaddr) * 4),&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_
                    (pvVar4,4,(int)unaff_retaddr,(_func_void_ptr_void_ptr *)&LAB_004ce9d0);
        }
        if (*(int *)(this + 0x174) != 0) {
          piVar6 = *(int **)(this + 0x178);
          if ((int)unaff_retaddr < (int)*(int **)(this + 0x178)) {
            piVar6 = unaff_retaddr;
          }
          while (piVar6 != (int *)0x0) {
            *(undefined4 *)((int)pvVar4 + ((int)piVar6 + -1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x174) + -4 + (int)piVar6 * 4);
            piVar6 = (int *)((int)piVar6 + -1);
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x174),DAT_011e86d8);
        }
        *(void **)(this + 0x174) = pvVar4;
        piVar6 = param_2;
      }
      *(int **)(this + 0x178) = unaff_retaddr;
    }
    iVar7 = 0;
    if (0 < (int)unaff_retaddr) {
      do {
        iVar5 = Serial_CreateObjectFromClass(param_2,piVar6,4,DAT_01279218);
        puVar1 = (undefined4 *)(*(int *)(this + 0x174) + iVar7 * 4);
        if (iVar5 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar5 + 4);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)unaff_retaddr);
    }
    (**(code **)(*param_2 + 0x18))(aeStack_12 + -10,4);
    uVar9 = unaff_EDI;
    if (unaff_EDI != *(uint *)(this + 0x180)) {
      if ((int)unaff_EDI < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x17c),DAT_011e86d8);
        *(undefined4 *)(this + 0x17c) = 0;
      }
      else {
        pvVar4 = (void *)Mem_AllocWithTlsHeap
                                   (-(uint)((int)((ulonglong)unaff_EDI * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)unaff_EDI * 4),DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          std::exception::exception(aeStack_12 + -10,&PTR_s_bad_allocation_010f1bcc,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(aeStack_12 + -10,(ThrowInfo *)&DAT_01050758);
        }
        _vector_constructor_iterator_(pvVar4,4,unaff_EDI,(_func_void_ptr_void_ptr *)&LAB_004ce9f0);
        if (*(int *)(this + 0x17c) != 0) {
          uVar2 = *(uint *)(this + 0x180);
          if ((int)unaff_EDI < (int)*(uint *)(this + 0x180)) {
            uVar2 = unaff_EDI;
          }
          while (uVar2 != 0) {
            *(undefined4 *)((int)pvVar4 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x17c) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x17c),DAT_011e86d8);
        }
        *(void **)(this + 0x17c) = pvVar4;
        piVar6 = unaff_retaddr;
      }
      *(uint *)(this + 0x180) = unaff_EDI;
    }
    iVar7 = 0;
    if (0 < (int)uVar9) {
      do {
        iVar5 = Serial_CreateObjectFromClass(param_2,piVar6,4,DAT_0127923c);
        puVar1 = (undefined4 *)(*(int *)(this + 0x17c) + iVar7 * 4);
        if (iVar5 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar5 + 4);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar9);
    }
    *(undefined2 *)(this + 0x160) = 0xffff;
  }
  return;
}



// 004d0c00  Adept::SectorMap::vf26

void __thiscall Adept::SectorMap::vf26(SectorMap *this,undefined4 *param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_EBX;
  int *local_8;
  
  if (*(int *)(this + 0x10c) != 0x30) {
    (**(code **)(*(int *)this + 0x94))(0x30);
  }
  puVar1 = (uint *)(*(int *)(this + 0x174) + (uint)*(ushort *)(this + 0x160) * 4);
  uVar3 = *puVar1 & 0xffff;
  local_8 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *puVar1) {
    local_8 = (int *)0x0;
  }
  piVar2 = (int *)Class_OnEventIfUnhandled(param_2);
  if (local_8 != piVar2) {
    (**(code **)(*piVar2 + 0x9c))(param_2);
    (**(code **)(*unaff_EBX + 0xa0))(this + 0x130);
    *(short *)(this + 0x160) = (short)piVar2[0x50];
  }
  *(undefined4 *)(this + 0x140) = param_2[4];
  *(undefined4 *)(this + 0x144) = param_2[5];
  *(undefined4 *)(this + 0x148) = param_2[6];
  *(undefined4 *)(this + 0x14c) = param_2[7];
  *(undefined4 *)(this + 0x150) = param_2[8];
  *(undefined4 *)(this + 0x154) = param_2[9];
  *(undefined4 *)(this + 0x158) = param_2[10];
  *(undefined4 *)(this + 0x130) = *param_2;
  *(undefined4 *)(this + 0x134) = param_2[1];
  *(undefined4 *)(this + 0x138) = param_2[2];
  *(undefined4 *)(this + 0x13c) = param_2[3];
  *(undefined4 *)(this + 0x164) = *param_2;
  *(undefined4 *)(this + 0x168) = param_2[1];
  *(undefined4 *)(this + 0x16c) = param_2[2];
  return;
}



// 004d0d20  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(int *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  undefined **local_c [3];
  
  piVar6 = param_1;
  iVar9 = *param_1;
  if (0 < iVar9 + -1) {
    iVar8 = 0;
    param_1 = (int *)0x1;
    do {
      sVar10 = *(short *)(iVar8 + piVar6[2]);
      iVar7 = (int)param_1;
      if ((int)param_1 < iVar9) {
        do {
          iVar3 = piVar6[2];
          sVar2 = *(short *)(iVar3 + iVar7 * 2);
          if (sVar10 == sVar2) {
            iVar1 = iVar9 * 2;
            iVar9 = iVar9 + -1;
            *(undefined2 *)(iVar3 + iVar7 * 2) = *(undefined2 *)(iVar3 + -2 + iVar1);
            iVar7 = iVar7 + -1;
          }
          else if (sVar2 < sVar10) {
            *(short *)(iVar8 + iVar3) = sVar2;
            *(short *)(piVar6[2] + iVar7 * 2) = sVar10;
            sVar10 = sVar2;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar9);
      }
      iVar8 = iVar8 + 2;
      bVar5 = (int)param_1 < iVar9 + -1;
      param_1 = (int *)((int)param_1 + 1);
    } while (bVar5);
  }
  if (piVar6[1] < iVar9) {
    piVar6[1] = iVar9;
  }
  if (piVar6[3] < iVar9) {
    uVar4 = piVar6[1];
    iVar8 = *piVar6;
    if (uVar4 != piVar6[3]) {
      if (0 < (int)uVar4) {
        iVar7 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar4 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar4 * 2),DAT_011e86e0);
        if (iVar7 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1bcc,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (piVar6[2] != 0) {
          iVar3 = piVar6[3];
          if (iVar8 < piVar6[3]) {
            iVar3 = iVar8;
          }
          while (iVar3 != 0) {
            *(undefined2 *)(iVar7 + (iVar3 + -1) * 2) = *(undefined2 *)(piVar6[2] + -2 + iVar3 * 2);
            iVar3 = iVar3 + -1;
          }
          Mem_FreeOrRelease(piVar6[2],DAT_011e86d8);
        }
        piVar6[2] = iVar7;
        piVar6[3] = uVar4;
        *piVar6 = iVar9;
        return iVar9;
      }
      Mem_FreeOrRelease(piVar6[2],DAT_011e86d8);
      piVar6[2] = 0;
      piVar6[3] = uVar4;
    }
  }
  *piVar6 = iVar9;
  return iVar9;
}



// 004d0eb0  WStr_ResizeAndAssign

/* AI guess (low): WStr_ResizeAndAssign - Resizes wide buffer, calls shared fill helper
   AI name (med): Resizes wide buffer, calls shared fill helper */

void WStr_ResizeAndAssign(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (param_1[1] < 0) {
    param_1[1] = 0;
  }
  if (param_1[3] < 0) {
    uVar1 = param_1[1];
    iVar2 = *param_1;
    if (uVar1 != param_1[3]) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
        param_1[2] = 0;
      }
      else {
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 2),&DAT_011e86e0);
        if (param_1[2] != 0) {
          iVar3 = param_1[3];
          if (iVar2 < param_1[3]) {
            iVar3 = iVar2;
          }
          while (iVar3 != 0) {
            *(undefined2 *)(iVar4 + (iVar3 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar3 * 2)
            ;
            iVar3 = iVar3 + -1;
          }
          Mem_FreeOrRelease(param_1[2],DAT_011e86d8);
        }
        param_1[2] = iVar4;
      }
      param_1[3] = uVar1;
    }
  }
  *param_1 = 0;
  Class_CopyStateFromParam
            (param_2,*(int *)(in_ECX + 0x170) + 0x40,*(int *)(in_ECX + 0x170) + 0x48,0x38d1b717);
  Mesh_TraverseEdgeCandidates(param_1,*(undefined4 *)(*(int *)(in_ECX + 0x170) + 0x48));
  std::bad_alloc::ctor_dtor(param_1);
  return;
}



// 004d0fc0  Obj_DtorFreeThree

/* AI name (med): frees three owned pointers if set */

void Obj_DtorFreeThree(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  return;
}



// 004d1000  Obj_ScalarDeletingDtor

/* AI name (med): Vector destructor, frees members, optional delete */

void * Obj_ScalarDeletingDtor(byte param_1)

{
  void *in_ECX;
  
  if ((param_1 & 2) != 0) {
    _eh_vector_destructor_iterator_(in_ECX,0x34,*(int *)((int)in_ECX + -4),Obj_DtorFreeThree);
    if ((param_1 & 1) != 0) {
      Mem_FreeOrRelease((void *)((int)in_ECX + -4),DAT_011e86d8);
    }
    return (void *)((int)in_ECX + -4);
  }
  if (*(int *)((int)in_ECX + 0x24) != 0) {
    Mem_FreeOrRelease(*(int *)((int)in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)((int)in_ECX + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)((int)in_ECX + 0x1c),DAT_011e86d8);
  }
  if (*(int *)((int)in_ECX + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)((int)in_ECX + 0xc),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return in_ECX;
}



// 004d12f0  Buf16_ResetResize

/* AI guess (low): Buf16_ResetResize - Resets buffer and resizes 16-byte elements
   AI name (med): Resets buffer and resizes 16-byte elements */

void Buf16_ResetResize(char param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *in_ECX = 0;
  if ((int)in_ECX[2] < 0) {
    in_ECX[2] = 0;
  }
  if ((int)in_ECX[4] < 0) {
    uVar1 = in_ECX[2];
    iVar3 = in_ECX[1];
    if (uVar1 != in_ECX[4]) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
        in_ECX[3] = 0;
      }
      else {
        iVar2 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
        if (in_ECX[3] != 0) {
          iVar6 = in_ECX[4];
          if (iVar3 < (int)in_ECX[4]) {
            iVar6 = iVar3;
          }
          if (iVar6 != 0) {
            puVar4 = (undefined4 *)(iVar6 * 0x10 + 8 + iVar2);
            do {
              puVar5 = puVar4 + -4;
              iVar3 = in_ECX[3] + (-8 - iVar2);
              puVar4[-6] = *(undefined4 *)(iVar3 + (int)puVar5);
              iVar6 = iVar6 + -1;
              puVar4[-5] = *(undefined4 *)((int)puVar5 + iVar3 + 4);
              *puVar5 = *(undefined4 *)((int)puVar5 + iVar3 + 8);
              puVar4[-3] = *(undefined4 *)((int)puVar5 + iVar3 + 0xc);
              puVar4 = puVar5;
            } while (iVar6 != 0);
          }
          Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
        }
        in_ECX[3] = iVar2;
      }
      in_ECX[4] = uVar1;
    }
  }
  in_ECX[1] = 0;
  Deque_Reserve(0);
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0xb] = -(uint)(param_1 != '\0');
  return;
}



// 004d1400  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  undefined4 *lpTlsValue;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33054;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f1bcc,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar1;
  WString_Assign(L"Adept::SectorMap");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_30,DAT_01279210,8,0x2b,6,&DAT_00f1ec7c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_004d06f0;
  local_4 = 0xffffffff;
  DAT_01278c74 = pCVar1;
  if (local_30[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  DAT_01278c7c = TlsAlloc();
  lpTlsValue = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (lpTlsValue == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1bcc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *lpTlsValue = 0;
  lpTlsValue[1] = 0;
  lpTlsValue[2] = 0;
  lpTlsValue[3] = 0;
  TlsSetValue(DAT_01278c7c,lpTlsValue);
  ExceptionList = local_c;
  return;
}



// 004d1560  Tls_FreeSlot

/* AI name (high): TlsGetValue, TlsFree, then cleans per-thread data */

void Tls_FreeSlot(void)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_01278c7c);
  if (pvVar1 != (LPVOID)0x0) {
    if (*(int *)((int)pvVar1 + 8) != 0) {
      Mem_FreeOrRelease(*(int *)((int)pvVar1 + 8),DAT_011e86d8);
    }
    Mem_FreeOrRelease(pvVar1,DAT_011e86d8);
  }
  TlsFree(DAT_01278c7c);
  if (DAT_01278c74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278c74)(1);
  }
  DAT_01278c74 = (undefined4 *)0x0;
  return;
}



// 004d15c0  Adept::SectorMap::vf00

SectorMap * __thiscall Adept::SectorMap::vf00(SectorMap *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004d15f0  Adept::SectorMap::vf2B

int __thiscall Adept::SectorMap::vf2B(SectorMap *this,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  
  piVar1 = TlsGetValue(DAT_01278c7c);
  uVar2 = *(uint *)(param_2 + 0x84) & 0x18;
  if (uVar2 == 0) {
    if (piVar1[1] < 0) {
      piVar1[1] = 0;
    }
    if (piVar1[3] < 0) {
      uVar2 = piVar1[1];
      iVar3 = *piVar1;
      if (uVar2 != piVar1[3]) {
        if ((int)uVar2 < 1) {
          Mem_FreeOrRelease(piVar1[2],DAT_011e86d8);
          piVar1[2] = 0;
        }
        else {
          iVar4 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar2 * 2),&DAT_011e86e0);
          if (piVar1[2] != 0) {
            iVar6 = piVar1[3];
            if (iVar3 < piVar1[3]) {
              iVar6 = iVar3;
            }
            while (iVar6 != 0) {
              *(undefined2 *)(iVar4 + (iVar6 + -1) * 2) =
                   *(undefined2 *)(piVar1[2] + -2 + iVar6 * 2);
              iVar6 = iVar6 + -1;
            }
            Mem_FreeOrRelease(piVar1[2],DAT_011e86d8);
          }
          piVar1[2] = iVar4;
        }
        piVar1[3] = uVar2;
      }
    }
    *piVar1 = 0;
    local_40 = 0x38d1b717;
    local_50 = *(undefined4 *)(param_2 + 0x40);
    local_4c = *(undefined4 *)(param_2 + 0x44);
    local_48 = *(undefined4 *)(param_2 + 0x48);
    local_3c = *(int *)(this + 0x170) + 0x40;
    local_44 = *(undefined4 *)(param_2 + 0x4c);
    local_38 = *(int *)(this + 0x170) + 0x48;
    local_34 = 0;
    local_54 = 0xff7fffff;
    Geom_TraverseSweepHulls(piVar1,*(undefined4 *)(*(int *)(this + 0x170) + 0x48));
  }
  else {
    if (uVar2 != 8) {
      local_78 = *(undefined4 *)(param_2 + 0x40);
      local_74 = *(undefined4 *)(param_2 + 0x44);
      local_70 = *(undefined4 *)(param_2 + 0x48);
      iVar3 = (**(code **)(*(int *)this + 0xb0))(&local_78);
      return iVar3;
    }
    if (piVar1[1] < 0) {
      piVar1[1] = 0;
    }
    if (piVar1[3] < 0) {
      iVar3 = *piVar1;
      uVar2 = piVar1[1];
      if (uVar2 != piVar1[3]) {
        if ((int)uVar2 < 1) {
          Mem_FreeOrRelease(piVar1[2],DAT_011e86d8);
          piVar1[2] = 0;
        }
        else {
          iVar4 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar2 * 2),&DAT_011e86e0);
          if (piVar1[2] != 0) {
            iVar6 = piVar1[3];
            if (iVar3 < piVar1[3]) {
              iVar6 = iVar3;
            }
            while (iVar6 != 0) {
              *(undefined2 *)(iVar4 + (iVar6 + -1) * 2) =
                   *(undefined2 *)(piVar1[2] + -2 + iVar6 * 2);
              iVar6 = iVar6 + -1;
            }
            Mem_FreeOrRelease(piVar1[2],DAT_011e86d8);
          }
          piVar1[2] = iVar4;
        }
        piVar1[3] = uVar2;
      }
    }
    *piVar1 = 0;
    Class_CopyStateFromParam
              (param_2 + 0x40,*(int *)(this + 0x170) + 0x40,*(int *)(this + 0x170) + 0x48,0x38d1b717
              );
    Mesh_TraverseEdgeCandidates(piVar1,*(undefined4 *)(*(int *)(this + 0x170) + 0x48));
  }
  pvVar5 = TlsGetValue(DAT_01278c7c);
  iVar3 = std::bad_alloc::ctor_dtor(pvVar5);
  if (iVar3 == 1) {
    iVar3 = Table_LookupIdValue();
    return iVar3;
  }
  local_6c = *(undefined4 *)(param_2 + 0x40);
  local_68 = *(undefined4 *)(param_2 + 0x44);
  local_64 = *(undefined4 *)(param_2 + 0x48);
  iVar3 = (**(code **)(*(int *)this + 0xb0))(&local_6c);
  iVar4 = 0;
  if (0 < *piVar1) {
    while (iVar6 = Table_LookupIdValue(), iVar6 != iVar3) {
      iVar4 = iVar4 + 1;
      if (*piVar1 <= iVar4) {
        return iVar3;
      }
    }
    iVar4 = Obj_FindCollidingEntry(param_2);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  return iVar3;
}



// 004d1c00  Vec16_CopyAssign

/* AI name (med): Copies 16-byte element vector, reallocates as needed */

void Vec16_CopyAssign(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 2;
  in_ECX[1] = param_1[1];
  if (piVar1 != param_1 + 2) {
    uVar2 = param_1[3];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        in_ECX[3] = 0;
        *piVar1 = 0;
        return;
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[3]) {
        puVar6 = (undefined4 *)(iVar3 + 8);
        do {
          puVar5 = (undefined4 *)(*piVar1 + (-8 - iVar3) + (int)puVar6);
          *puVar5 = puVar6[-2];
          iVar4 = iVar4 + 1;
          puVar5[1] = puVar6[-1];
          puVar5[2] = *puVar6;
          puVar5[3] = puVar6[1];
          puVar6 = puVar6 + 4;
        } while (iVar4 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// 004d1ce0  Vec_CopyAssign64

/* AI name (med): copy-assigns 64-byte element array */

void Vec_CopyAssign64(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 2;
  in_ECX[1] = param_1[1];
  if (piVar1 != param_1 + 2) {
    uVar2 = param_1[3];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        in_ECX[3] = 0;
        *piVar1 = 0;
        return;
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x40 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x40),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[3]) {
        puVar6 = (undefined4 *)(iVar3 + 0x18);
        do {
          puVar5 = (undefined4 *)((int)puVar6 + *piVar1 + (-0x18 - iVar3));
          iVar4 = iVar4 + 1;
          *puVar5 = puVar6[-6];
          puVar5[1] = puVar6[-5];
          puVar5[2] = puVar6[-4];
          puVar5[3] = puVar6[-3];
          puVar5[4] = puVar6[-2];
          puVar5[5] = puVar6[-1];
          puVar5[6] = *puVar6;
          puVar5[7] = puVar6[1];
          puVar5[8] = puVar6[2];
          puVar5[9] = puVar6[3];
          puVar5[10] = puVar6[4];
          puVar5[0xb] = puVar6[5];
          puVar5[0xc] = puVar6[6];
          puVar5[0xd] = puVar6[7];
          puVar5[0xe] = puVar6[8];
          puVar5[0xf] = puVar6[9];
          puVar6 = puVar6 + 0x10;
        } while (iVar4 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// 004d1e00  IntVec_CopyAssign

/* AI name (med): Copies int vector with reallocation when size differs */

void IntVec_CopyAssign(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  Vec_CopyAssign64(param_1);
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar1 != (int *)(param_1 + 0x10)) {
    uVar2 = *(uint *)(param_1 + 0x14);
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x14) = 0;
        *piVar1 = 0;
        return;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x10);
      if (uVar2 != *(uint *)(in_ECX + 0x14)) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x14) = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x14)) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x14));
      }
    }
  }
  return;
}



// 004d1ef0  Vec_ResizeElements34

/* AI name (med): Resizes 0x34-byte element vector with ctor iterator */

void Vec_ResizeElements34(uint param_1,int param_2)

{
  void *pvVar1;
  uint *puVar2;
  int *in_ECX;
  uint uVar3;
  uint *puVar4;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 0x34 >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0x34);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar2 + 1;
        *puVar2 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,0x34,param_1,(_func_void_void_ptr *)&LAB_004d1bd0,Obj_DtorFreeThree);
      }
      if (*in_ECX != 0) {
        if (in_ECX[1] <= param_2) {
          param_2 = in_ECX[1];
        }
        if (param_2 != 0) {
          puVar2 = local_8 + param_2 * 0xd + 5;
          do {
            puVar4 = (uint *)((int)(puVar2 + -0xd) + *in_ECX + (-0x14 - (int)local_8));
            param_2 = param_2 + -1;
            puVar2[-0x12] = *puVar4;
            Vec16_CopyAssign(puVar4 + 1);
            IntVec_CopyAssign(puVar4 + 5);
            puVar2[-7] = puVar4[0xb];
            *(char *)(puVar2 + -6) = (char)puVar4[0xc];
            puVar2 = puVar2 + -0xd;
          } while (param_2 != 0);
        }
        if (*in_ECX != 0) {
          Obj_ScalarDeletingDtor(3);
        }
      }
      *in_ECX = (int)local_8;
      in_ECX[1] = param_1;
      return;
    }
    pvVar1 = (void *)*in_ECX;
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,0x34,*(int *)((int)pvVar1 + -4),Obj_DtorFreeThree);
      Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 004d2030  Vec_ReserveElements34

/* AI name (med): Grows 0x34-byte element vector, copies old items */

void Vec_ReserveElements34(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *local_c;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar5 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x34,*(int *)((int)pvVar2 + -4),Obj_DtorFreeThree);
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x34 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x34);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    local_c = (uint *)0x0;
  }
  else {
    local_c = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (local_c,0x34,uVar1,(_func_void_void_ptr *)&LAB_004d1bd0,Obj_DtorFreeThree);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      puVar3 = local_c + iVar5 * 0xd + 5;
      while( true ) {
        puVar7 = puVar3 + -0xd;
        iVar6 = in_ECX[2] + (-0x14 - (int)local_c);
        iVar5 = iVar5 + -1;
        puVar3[-0x12] = *(uint *)(iVar6 + (int)puVar7);
        Vec16_CopyAssign((int)puVar7 + iVar6 + 4);
        IntVec_CopyAssign((int)puVar7 + iVar6 + 0x14);
        puVar3[-7] = *(uint *)((int)puVar7 + iVar6 + 0x2c);
        *(undefined1 *)(puVar3 + -6) = *(undefined1 *)((int)puVar7 + iVar6 + 0x30);
        if (iVar5 == 0) break;
        puVar3 = puVar7;
      }
    }
    if (in_ECX[2] != 0) {
      Obj_ScalarDeletingDtor(3);
    }
  }
  in_ECX[2] = (int)local_c;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
}



// 004d21c0  Adept::SectorMap::vf31

void __thiscall Adept::SectorMap::vf31(SectorMap *this,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_a2 [10];
  uint *local_98;
  undefined **local_88 [3];
  undefined **local_7c [3];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  void *local_2c;
  undefined4 local_28;
  undefined1 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e33078;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  if (param_4 != (int *)0x0) {
    local_70 = 0x38d1b717;
    local_6c = 0x38d1b717;
    local_68 = 0x38d1b717;
    local_64 = 0x38d1b717;
    if (DAT_01279214 != '\0') {
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = (void *)0x0;
      local_54 = 0;
      local_28 = 0xffffffff;
      local_24 = 0;
      local_14 = 0;
      Vec_ResizeMin6Vec4(param_4);
      (**(code **)(*param_4 + 0xcc))(param_2,param_3,&local_54,&local_70);
      Obj_DtorFreeThree();
      ExceptionList = local_2c;
      return;
    }
    uVar12 = *(uint *)(this + 0x178);
    if (*(int *)(param_2 + 0x304) < (int)uVar12) {
      *(uint *)(param_2 + 0x304) = uVar12;
    }
    if (*(int *)(param_2 + 0x30c) < (int)uVar12) {
      uVar11 = *(uint *)(param_2 + 0x304);
      iVar9 = *(int *)(param_2 + 0x300);
      if (uVar11 != *(uint *)(param_2 + 0x30c)) {
        if ((int)uVar11 < 1) {
          pvVar4 = *(void **)(param_2 + 0x308);
          if (pvVar4 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar4,0x34,*(int *)((int)pvVar4 + -4),Obj_DtorFreeThree);
            Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
          }
          *(undefined4 *)(param_2 + 0x308) = 0;
        }
        else {
          uVar6 = -(uint)((int)((ulonglong)uVar11 * 0x34 >> 0x20) != 0) |
                  (uint)((ulonglong)uVar11 * 0x34);
          puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0,uVar2);
          if (puVar3 == (uint *)0x0) {
            local_98 = (uint *)0x0;
          }
          else {
            local_98 = puVar3 + 1;
            *puVar3 = uVar11;
            _eh_vector_constructor_iterator_
                      (local_98,0x34,uVar11,(_func_void_void_ptr *)&LAB_004d1bd0,Obj_DtorFreeThree);
          }
          if (*(int *)(param_2 + 0x308) != 0) {
            if (*(int *)(param_2 + 0x30c) <= iVar9) {
              iVar9 = *(int *)(param_2 + 0x30c);
            }
            if (iVar9 != 0) {
              puVar3 = local_98 + iVar9 * 0xd + 5;
              do {
                puVar10 = (uint *)((int)(puVar3 + -0xd) +
                                  *(int *)(param_2 + 0x308) + (-0x14 - (int)local_98));
                puVar3[-0x12] = *puVar10;
                iVar9 = iVar9 + -1;
                Vec16_CopyAssign(puVar10 + 1);
                IntVec_CopyAssign(puVar10 + 5);
                puVar3[-7] = puVar10[0xb];
                *(char *)(puVar3 + -6) = (char)puVar10[0xc];
                puVar3 = puVar3 + -0xd;
              } while (iVar9 != 0);
            }
            if (*(int *)(param_2 + 0x308) != 0) {
              Obj_ScalarDeletingDtor(3);
            }
          }
          *(uint **)(param_2 + 0x308) = local_98;
        }
        *(uint *)(param_2 + 0x30c) = uVar11;
      }
    }
    uVar11 = 0;
    *(uint *)(param_2 + 0x300) = uVar12;
    if (uVar12 != 0) {
      do {
        uVar6 = 1 << ((byte)uVar11 & 0x1f);
        Buf16_ResetResize(CONCAT31((int3)(uVar6 >> 8),
                                   (*(uint *)(param_4[0x4c] + (uVar11 >> 5) * 4) & uVar6) != 0));
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar12);
    }
    uVar11 = *(uint *)(this + 0x180);
    if (*(int *)(param_2 + 0x314) < (int)uVar11) {
      *(uint *)(param_2 + 0x314) = uVar11;
    }
    if (*(int *)(param_2 + 0x31c) < (int)uVar11) {
      uVar6 = *(uint *)(param_2 + 0x314);
      iVar9 = *(int *)(param_2 + 0x310);
      if (uVar6 != *(uint *)(param_2 + 0x31c)) {
        if ((int)uVar6 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x318),DAT_011e86d8);
          *(undefined4 *)(param_2 + 0x318) = 0;
        }
        else {
          pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                     (-(uint)((int)((ulonglong)uVar6 * 0xc >> 0x20) != 0) |
                                      (uint)((ulonglong)uVar6 * 0xc),&DAT_011e86e0,uVar2);
          if (pvVar4 == (void *)0x0) {
            pvVar4 = (void *)0x0;
          }
          else {
            _vector_constructor_iterator_(pvVar4,0xc,uVar6,(_func_void_ptr_void_ptr *)&LAB_004ce170)
            ;
          }
          if (*(int *)(param_2 + 0x318) != 0) {
            if (*(int *)(param_2 + 0x31c) <= iVar9) {
              iVar9 = *(int *)(param_2 + 0x31c);
            }
            if (iVar9 != 0) {
              iVar7 = iVar9 * 0xc;
              do {
                iVar1 = *(int *)(param_2 + 0x318);
                iVar8 = iVar7 + -0xc;
                *(undefined8 *)(iVar8 + (int)pvVar4) = *(undefined8 *)(iVar1 + iVar8);
                iVar9 = iVar9 + -1;
                *(undefined4 *)(iVar7 + -4 + (int)pvVar4) = *(undefined4 *)(iVar1 + iVar8 + 8);
                iVar7 = iVar8;
              } while (iVar9 != 0);
            }
            Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x318),DAT_011e86d8);
          }
          *(void **)(param_2 + 0x318) = pvVar4;
        }
        *(uint *)(param_2 + 0x31c) = uVar6;
      }
    }
    *(uint *)(param_2 + 0x310) = uVar11;
    if (uVar11 != 0) {
      iVar9 = 0;
      uVar2 = uVar11;
      do {
        puVar5 = (undefined4 *)(*(int *)(param_2 + 0x318) + iVar9);
        iVar9 = iVar9 + 0xc;
        uVar2 = uVar2 - 1;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
      } while (uVar2 != 0);
    }
    puVar3 = (uint *)(param_2 + 800);
    if ((int)uVar12 < *(int *)(param_2 + 800)) {
      *puVar3 = uVar12;
    }
    if ((int)uVar12 < *(int *)(param_2 + 0x32c)) {
      if ((int)uVar12 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x328),DAT_011e86d8);
        *(undefined4 *)(param_2 + 0x328) = 0;
      }
      else {
        iVar9 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar12 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar12 * 4),DAT_011e86e0);
        if (iVar9 == 0) {
          std::exception::exception((exception *)local_88,&PTR_s_bad_allocation_010f1bcc,1);
          local_88[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_88,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(param_2 + 0x328) != 0) {
          uVar2 = *(uint *)(param_2 + 0x32c);
          if ((int)uVar12 < (int)*(uint *)(param_2 + 0x32c)) {
            uVar2 = uVar12;
          }
          while (uVar2 != 0) {
            *(undefined4 *)(iVar9 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(param_2 + 0x328) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x328),DAT_011e86d8);
        }
        *(int *)(param_2 + 0x328) = iVar9;
      }
      *(uint *)(param_2 + 0x32c) = uVar12;
    }
    puVar10 = (uint *)(param_2 + 0x330);
    *(uint *)(param_2 + 0x324) = uVar12;
    if ((int)uVar11 < (int)*puVar10) {
      *puVar10 = uVar11;
    }
    if ((int)uVar11 < *(int *)(param_2 + 0x33c)) {
      if ((int)uVar11 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x338),DAT_011e86d8);
        *(undefined4 *)(param_2 + 0x338) = 0;
      }
      else {
        iVar9 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar11 * 4),DAT_011e86e0);
        if (iVar9 == 0) {
          std::exception::exception((exception *)local_7c,&PTR_s_bad_allocation_010f1bcc,1);
          local_7c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_7c,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(param_2 + 0x338) != 0) {
          uVar2 = *(uint *)(param_2 + 0x33c);
          if ((int)uVar11 < (int)*(uint *)(param_2 + 0x33c)) {
            uVar2 = uVar11;
          }
          while (uVar2 != 0) {
            *(undefined4 *)(iVar9 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(param_2 + 0x338) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x338),DAT_011e86d8);
        }
        *(int *)(param_2 + 0x338) = iVar9;
      }
      *(uint *)(param_2 + 0x33c) = uVar11;
    }
    *(uint *)(param_2 + 0x334) = uVar11;
    (**(code **)(*param_4 + 200))(param_2,param_4,puVar3,param_2 + 0x300,puVar10,param_2 + 0x310);
    uVar2 = *puVar3;
    uVar12 = 0;
    if (uVar2 != 0) {
      do {
        puVar5 = *(undefined4 **)(*(int *)(param_2 + 0x328) + uVar12 * 4);
        (**(code **)(*(int *)*puVar5 + 0xcc))(param_2,param_3,puVar5,&local_70);
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar2);
    }
    uVar2 = *puVar10;
    uVar12 = 0;
    if (uVar2 != 0) {
      do {
        puVar5 = *(undefined4 **)(*(int *)(param_2 + 0x338) + uVar12 * 4);
        (**(code **)(*(int *)*puVar5 + 0xc4))(param_2,param_3,puVar5,&local_70);
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar2);
    }
  }
  ExceptionList = local_1c;
  return;
}



// 004d2860  Init_StaticTablesOnce

/* AI name (med): first-call initializer registering static tables */

void Init_StaticTablesOnce(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01278c84 + 1;
  bVar2 = DAT_01278c84 == 0;
  DAT_01278c84 = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    Table_InitEnumNames();
    Global_ClearSingletonA();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    return;
  }
  return;
}



// 004d2be0  Subsystems_ShutdownAll

/* AI name (med): Refcount-gated shutdown, releases many globals */

void Subsystems_ShutdownAll(void)

{
  DAT_01278c84 = DAT_01278c84 + -1;
  if (DAT_01278c84 != 0) {
    return;
  }
  Global_ReleaseSlot264();
  Fatal_NoReturn_0050b3d0();
  Global_ReleaseSingletonB();
  Global_ReleaseSingletonB();
  Singleton_Destroy2();
  if (DAT_01278d00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278d00)(1);
  }
  DAT_01278d00 = (undefined4 *)0x0;
  if (DAT_01278cfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cfc)(1);
  }
  DAT_01278cfc = (undefined4 *)0x0;
  if (DAT_01278cf8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cf8)(1);
  }
  DAT_01278cf8 = (undefined4 *)0x0;
  if (DAT_01278cf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cf4)(1);
  }
  DAT_01278cf4 = (undefined4 *)0x0;
  if (DAT_01278cf0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cf0)(1);
  }
  DAT_01278cf0 = (undefined4 *)0x0;
  if (DAT_01278cec != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cec)(1);
  }
  DAT_01278cec = (undefined4 *)0x0;
  if (DAT_01278ce8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ce8)(1);
  }
  DAT_01278ce8 = (undefined4 *)0x0;
  if (DAT_01278ce4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ce4)(1);
  }
  DAT_01278ce4 = (undefined4 *)0x0;
  if (DAT_01278ce0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ce0)(1);
  }
  DAT_01278ce0 = (undefined4 *)0x0;
  if (DAT_01278cdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cdc)(1);
  }
  DAT_01278cdc = (undefined4 *)0x0;
  if (DAT_01278cd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cd8)(1);
  }
  DAT_01278cd8 = (undefined4 *)0x0;
  if (DAT_01278cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cd4)(1);
  }
  DAT_01278cd4 = (undefined4 *)0x0;
  if (DAT_01278cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cd0)(1);
  }
  DAT_01278cd0 = (undefined4 *)0x0;
  if (DAT_01278ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ccc)(1);
  }
  DAT_01278ccc = (undefined4 *)0x0;
  Global_ReleaseObject_792c4();
  Global_ReleaseDtor();
  Global_ReleaseSingleton_012792CC();
  Global_ReleaseSingletonC();
  Shutdown_ReleaseGlobal279314();
  Cleanup_DeleteGlobalObj_1279234();
  Global_ReleaseSingletonB();
  Singleton_Release_0127932c();
  Singleton_ReleaseB();
  Shutdown_ReleaseGlobal279334();
  Global_ReleaseObjectA();
  Global_ReleaseSingletonC();
  Global_ReleaseObj01279340();
  Global_ReleaseSingleton_01277ba0();
  Stub_ReturnVoid2();
  Shutdown_ReleaseGlobals();
  Global_ReleaseObjectB();
  Cleanup_DeleteGlobalObj_127934c();
  Shutdown_ReleaseGlobal279350();
  Global_ReleaseObjectA();
  Global_ReleaseSlot3d8();
  Global_ReleaseHandleA();
  ReleaseGlobalObj012793dc();
  ReleaseGlobalPtr_005203b0();
  Shutdown_ReleaseDat012793e8();
  Global_ReleaseObj012793EC();
  Global_ReleaseInstanceB();
  Global_ReleaseSingleton();
  Global_ReleaseInstance();
  Tls_FreeSlot();
  Global_ReleaseObjectPtr_00509db0();
  Singleton_DestroyB();
  Shutdown_ReleaseGlobalObj();
  Global_ReleaseObj012793FC();
  Global_ReleaseSingleton_279210();
  Global_ReleaseObjectC();
  ReleaseGlobalPtr_00528160();
  Global_ReleaseSingleton_01279404();
  Shutdown_ReleaseGlobal279400();
  Global_ReleaseObj01279618();
  Global_ReleaseObjectPtr();
  Global_ReleaseObj_01279640();
  Global_ReleaseObj01279644();
  Global_ReleaseObjectPtr_004e4f60();
  Singleton_ReleaseMain();
  Shutdown_ReleaseGlobalObj();
  Global_ReleaseSingleton2();
  Singleton_DestroyC();
  ReleaseGlobalPtr_0052eb40();
  ReleaseGlobalObj01279084();
  Singleton_Release_01279240();
  Global_ReleaseSingleton();
  Global_FreeTree_004ea830();
  return;
}



// 004d2e70  IO_ResourceManager_Destroy

/* AI name (high): Destructs IO ResourceManager, frees if flagged */

void IO_ResourceManager_Destroy(byte param_1)

{
  undefined4 in_ECX;
  
  IO::ResourceManager::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d2f30  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 004d3070  Generic::TriggeredThread::ctor_dtor

TriggeredThread * __thiscall Generic::TriggeredThread::ctor_dtor(TriggeredThread *this)

{
  HANDLE pvVar1;
  
  Thread::ctor_dtor((Thread *)this,"Render");
  *(undefined ***)this = vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(this + 0x1c) = pvVar1;
  *(undefined ***)this = Adept::RenderThread::vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(this + 0x24) = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(this + 0x20) = pvVar1;
  this[0x28] = (TriggeredThread)0x0;
  this[0x29] = (TriggeredThread)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  return this;
}



// 004d30d0  Generic::TriggeredThread::ctor_dtor

void __thiscall Generic::TriggeredThread::ctor_dtor(TriggeredThread *this)

{
  *(undefined ***)this = Adept::RenderThread::vftable;
  CloseHandle(*(HANDLE *)(this + 0x20));
  *(undefined ***)this = vftable;
  CloseHandle(*(HANDLE *)(this + 0x1c));
  Thread::ctor_dtor((Thread *)this);
  return;
}



// 004d3100  Obj_ReleaseChildAndFree

/* AI name (med): Calls child virtual release, frees object when bit 0 set */

void Obj_ReleaseChildAndFree(byte param_1)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d3130  Wrap_ScalarDelete

/* AI name (med): calls 00530b30 then frees object if flagged */

void Wrap_ScalarDelete(byte param_1)

{
  undefined4 in_ECX;
  
  Wrap_ForwardToVtable13c();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d3160  Obj_ClearAndFree

/* AI name (med): Calls helper cleanup, frees object when bit 0 set */

void Obj_ClearAndFree(byte param_1)

{
  undefined4 in_ECX;
  
  Wrap_EngineCall128();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d3190  Adept::RenderThread::vf00

RenderThread * __thiscall Adept::RenderThread::vf00(RenderThread *this,byte param_2)

{
  *(undefined ***)this = vftable;
  CloseHandle(*(HANDLE *)(this + 0x20));
  *(undefined ***)this = Generic::TriggeredThread::vftable;
  CloseHandle(*(HANDLE *)(this + 0x1c));
  Generic::Thread::ctor_dtor((Thread *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004d31e0  Pool_FlushSLists

/* AI name (med): Pops interlocked slists and frees entries */

void Pool_FlushSLists(int param_1)

{
  PSINGLE_LIST_ENTRY p_Var1;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x28) != '\0')) {
    *(undefined1 *)(param_1 + 0x28) = 0;
    w_memset();
    (**(code **)(*DAT_0127967c + 0x24))();
  }
  p_Var1 = InterlockedPopEntrySList((PSLIST_HEADER)&DAT_01279670);
  while (p_Var1 != (PSINGLE_LIST_ENTRY)0x0) {
    if (p_Var1[1].Next != (_SINGLE_LIST_ENTRY *)0x0) {
      (*(code *)(p_Var1[1].Next)->Next->Next)(1);
    }
    Mem_FreeOrRelease(p_Var1,DAT_011e86d8);
    p_Var1 = InterlockedPopEntrySList((PSLIST_HEADER)&DAT_01279670);
  }
  p_Var1 = InterlockedPopEntrySList((PSLIST_HEADER)&DAT_01279668);
  while (p_Var1 != (PSINGLE_LIST_ENTRY)0x0) {
    Wrap_ForwardToVtable13c();
    Mem_FreeOrRelease(p_Var1,DAT_011e86d8);
    p_Var1 = InterlockedPopEntrySList((PSLIST_HEADER)&DAT_01279668);
  }
  p_Var1 = InterlockedPopEntrySList((PSLIST_HEADER)&DAT_01279660);
  while (p_Var1 != (PSINGLE_LIST_ENTRY)0x0) {
    Wrap_EngineCall128();
    Mem_FreeOrRelease(p_Var1,DAT_011e86d8);
    p_Var1 = InterlockedPopEntrySList((PSLIST_HEADER)&DAT_01279660);
  }
  return;
}



// 004d32b0  Adept::RenderThread::vf01

undefined4 __thiscall Adept::RenderThread::vf01(RenderThread *this)

{
  LPVOID pvVar1;
  DWORD DVar2;
  
  pvVar1 = TlsGetValue(DAT_01268e00);
  do {
    DVar2 = WaitForSingleObject(*(HANDLE *)(this + 0x1c),500);
    if (DVar2 != 0x102) {
      Obj_CallVtbl30Member();
      Pool_FlushSLists(this);
      if (pvVar1 != (LPVOID)0x0) {
        Scheduler_RunUntilDeadline(0x3ba3d70a);
      }
      if (this[0x29] != (RenderThread)0x0) {
        this[0x29] = (RenderThread)0x0;
        DAT_01279688 = *(undefined4 *)(DAT_01279050 + 0x10);
      }
      SetEvent(*(HANDLE *)(this + 0x20));
    }
  } while (*(int *)(this + 0x14) == 0);
  (**(code **)(*DAT_0127967c + 4))();
  Pool_FlushSLists(this);
  DAT_01279688 = *(undefined4 *)(DAT_01279050 + 0x10);
  return 0;
}



// 004d3370  Netlib::Transaction::vf03

void __thiscall Netlib::Transaction::vf03(void)

{
  return;
}



// 004d3380  Netlib::Transaction::vf04

undefined1 __thiscall Netlib::Transaction::vf04(void)

{
  return 1;
}



// 004d33e0  Netlib::Transaction::ctor_dtor

void __thiscall Netlib::Transaction::ctor_dtor(Transaction *this)

{
  *(undefined ***)this = vftable;
  return;
}



// 004d3430  Obj_ReleaseIfUnset

/* AI name (med): calls vtable destructor if flag byte is zero */

undefined4 * Obj_ReleaseIfUnset(void)

{
  undefined4 *in_ECX;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    (**(code **)*in_ECX)();
  }
  return in_ECX + 1;
}



// 004d34f0  Global_ReleaseObjectPtr

/* AI guess (low): Unk_RecurseNoop - Recursive self-call with no effect
   AI name (med): Releases global object via vtable, clears pointer */

void Global_ReleaseObjectPtr(void)

{
  if (DAT_01278d04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278d04)(1);
  }
  DAT_01278d04 = (undefined4 *)0x0;
  return;
}



// 004d3520  Adept::VoiceManager::vf01

void __thiscall
Adept::VoiceManager::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01278d04);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 004d3550  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 004d3560  Sound_ArePairsExclusive

/* AI guess (low): Sound_ArePairsExclusive - Checks audio state 7 and mutual flags of two objects
   AI name (med): Checks audio state 7 and mutual flags of two objects */

undefined1 Sound_ArePairsExclusive(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  void *unaff_EBX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e330a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  uVar4 = 0;
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    cVar1 = Wrap_Call_0065bc70(param_1 + 0x60);
    if (cVar1 != '\0') {
      cVar1 = Wrap_Call_0065bc70(param_2 + 0x60);
      if (cVar1 != '\0') {
        iVar2 = Wrap_Tree_FindValueOrZero(param_1 + 0x60);
        iVar3 = Wrap_Tree_FindValueOrZero(param_2 + 0x60);
        if (((*(uint *)(iVar2 + 0x138) & 1 << ((byte)*(undefined4 *)(iVar3 + 0x50) & 0x1f)) != 0) ||
           ((*(uint *)(iVar3 + 0x138) & 1 << ((byte)*(undefined4 *)(iVar2 + 0x50) & 0x1f)) != 0)) {
          uVar4 = 1;
        }
        local_c = (void *)0xffffffff;
        Network_CheckLockHoldTime();
        ExceptionList = unaff_EBX;
        return uVar4;
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return 0;
}



// 004d37d0  List_AdvanceToFlagged

/* AI name (med): walks list until flagged sentinel */

void List_AdvanceToFlagged(int param_1)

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



// 004d37f0  Tree_SkipToFlagged_004d37f0

/* AI guess (low): TreeIter_SeekFlagged - walks links until sentinel flag byte is set
   AI name (med): Walks links until sentinel flag byte is set */

void Tree_SkipToFlagged_004d37f0(int *param_1)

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



// 004d3830  Tree_RelinkNodeB

/* AI name (med): unlinks and relinks tree node, color-based */

void Tree_RelinkNodeB(int *param_1)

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



// 004d3b30  Tree_IteratorIncrement

/* AI name (med): red-black tree iterator step forward */

void Tree_IteratorIncrement(void)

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



// 004d3b90  Tree_FindLeftmostNode

/* AI name (med): Walks left links until sentinel flag found */

void Tree_FindLeftmostNode(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// 004d3bc0  RBTree_RotateNode

/* AI name (med): Red-black tree rotation with color flags */

void RBTree_RotateNode(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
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



// 004d3c60  Tree_DestroyRecursive

/* AI name (high): Recursively frees tree nodes */

void Tree_DestroyRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroyRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 004d3cd0  Tree_IteratorIncrement

/* AI name (high): tree iterator advance to in-order successor */

void Tree_IteratorIncrement(void)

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



// 004d3d30  Tree_NextNode

/* AI name (med): advances tree iterator to next valid node */

void Tree_NextNode(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// 004d3d90  Tree_IteratorDecrement_004d3d90

/* AI name (med): tree iterator decrement with flag at +0x15 */

void Tree_IteratorDecrement_004d3d90(void)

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



// 004d3fa0  Wrap_FactoryCall0x38

/* AI guess (low): Wrap_FactoryCall0x38 - vtable slot 0x10 call with size 0x38
   AI name (med): Vtable slot 0x10 call with size 0x38 */

void Wrap_FactoryCall0x38(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x38);
  return;
}



// 004d3fc0  Netlib::Transaction::vf00

Transaction * __thiscall Netlib::Transaction::vf00(Transaction *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x38);
  }
  return this;
}



// 004d4070  Netlib::UserIndex::vf00

void __thiscall Netlib::UserIndex::vf00(UserIndex *this)

{
  if (*(int *)(this + 0x44) == -0x80000000) {
    w__vsnprintf_s(this,"UID#null");
    return;
  }
  w__vsnprintf_s(this,"UID#%u",*(int *)(this + 0x44));
  return;
}



// 004d40a0  VoiceManager_UnregisterLocalTalker

/* AI name (high): Unregisters local talker from XHV voice engine */

void VoiceManager_UnregisterLocalTalker(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33108;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar5 = DAT_01278d4c;
    if (DAT_01278d4c == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
      if (DAT_01278d4c == (int *)0x0) {
        if ((DAT_01278d48 & 1) == 0) {
          DAT_01278d48 = DAT_01278d48 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278d4c = &DAT_01278d3c;
      }
      piVar5 = DAT_01278d4c;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      Log_PrintFormatted(piVar5,"VoiceManager::UnregisterLocalTalker -- XHV engine not created");
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xb94);
    iVar1 = iVar2 * 0x6c + in_ECX;
    if (*(char *)(iVar2 * 0x6c + 0x2018 + in_ECX) == '\0') {
      piVar5 = DAT_01278d18;
      if (DAT_01278d18 == (int *)0x0) {
        CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
        if (DAT_01278d18 == (int *)0x0) {
          if ((DAT_01278d48 & 8) == 0) {
            DAT_01278d48 = DAT_01278d48 | 8;
            local_4 = 3;
            LockFreeList_Push(3,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278d18 = &DAT_01278d0c;
        }
        piVar5 = DAT_01278d18;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar5;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
        Log_PrintFormatted(piVar5,"Local user %d was not registered",iVar2);
      }
    }
    else {
      iVar4 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x24))(*(int **)(in_ECX + 0x2010),iVar2);
      if (iVar4 < 0) {
        piVar5 = DAT_01278d28;
        if (DAT_01278d28 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278d28 == (int *)0x0) {
            if ((DAT_01278d48 & 4) == 0) {
              DAT_01278d48 = DAT_01278d48 | 4;
              local_4 = 2;
              LockFreeList_Push(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278d28 = &DAT_01278d1c;
          }
          piVar5 = DAT_01278d28;
          CritSection_ReleaseRef();
        }
        iVar3 = *piVar5;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
          Log_PrintFormatted(piVar5,"UnregisterLocalTalker(%d) failed, hr=0x%x",iVar2,iVar4);
        }
      }
      else {
        piVar5 = DAT_01278d38;
        if (DAT_01278d38 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278d38 == (int *)0x0) {
            if ((DAT_01278d48 & 2) == 0) {
              DAT_01278d48 = DAT_01278d48 | 2;
              local_4 = 1;
              LockFreeList_Push(1,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278d38 = &DAT_01278d2c;
          }
          piVar5 = DAT_01278d38;
          CritSection_ReleaseRef();
        }
        iVar4 = *piVar5;
        if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
            (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
          Log_PrintFormatted(piVar5,"Unregistered local talker %d",iVar2);
        }
      }
      *(undefined1 *)(iVar1 + 0x2018) = 0;
      *(undefined4 *)(iVar1 + 0x2080) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 004d4370  Adept::VoiceManager::vf0F

void __thiscall Adept::VoiceManager::vf0F(VoiceManager *this,undefined4 param_2,uint *param_3)

{
  int iVar1;
  VoiceManager *pVVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(this + 0x2014)) {
    pVVar2 = this + 0x2018;
    do {
      if ((*pVVar2 != (VoiceManager)0x0) &&
         (iVar1 = Pool_FindMatchingEntry((&DAT_0153cdc0)[iVar3] + 8), iVar1 == 0)) {
        *param_3 = *param_3 | 1 << ((byte)iVar3 & 0x1f);
      }
      iVar3 = iVar3 + 1;
      pVVar2 = pVVar2 + 0x6c;
    } while (iVar3 < *(int *)(this + 0x2014));
  }
  return;
}



// 004d43e0  Adept::VoiceManager::vf10

void __thiscall Adept::VoiceManager::vf10(VoiceManager *this,uint *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  VoiceManager *pVVar3;
  
  if ((param_3 == '\0') && (iVar2 = 0, 0 < *(int *)(this + 0x2014))) {
    pVVar3 = this + 0x2018;
    do {
      if ((*pVVar3 != (VoiceManager)0x0) &&
         (iVar1 = Pool_FindMatchingEntry((&DAT_0153cdc0)[iVar2] + 8), iVar1 != 0)) {
        *param_2 = *param_2 | 1 << ((byte)iVar2 & 0x1f);
      }
      iVar2 = iVar2 + 1;
      pVVar3 = pVVar3 + 0x6c;
    } while (iVar2 < *(int *)(this + 0x2014));
  }
  return;
}



// 004d4450  Voice_SetAudibility

/* AI name (high): VoiceManager::SetAudibility string and XHV checks */

undefined1 Voice_SetAudibility(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined4 local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3315a;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  iVar10 = 0;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar11 = DAT_01278d80;
    if (DAT_01278d80 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01278d80 == (int *)0x0) {
        if ((DAT_01278d7c & 1) == 0) {
          DAT_01278d7c = DAT_01278d7c | 1;
          local_4 = 0;
          LockFreeList_Push(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278d80 = &DAT_01278d70;
      }
      piVar11 = DAT_01278d80;
      CritSection_ReleaseRef();
    }
    iVar10 = *piVar11;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar11[1])) {
      Log_PrintFormatted(piVar11,"VoiceManager::SetAudibility -- XHV engine not created");
    }
    uVar6 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xa0);
    uVar2 = *(undefined4 *)(param_2 + 0xa4);
    uVar3 = *(uint *)(param_2 + 0x138);
    uVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x2014)) {
      local_20 = (char *)(in_ECX + 0x2018);
      do {
        if (*local_20 == '\0') {
LAB_004d45ab:
          bVar12 = true;
        }
        else {
          iVar8 = (&DAT_0153cdc0)[iVar10];
          cVar5 = Wrap_Call_0065bc70(iVar8 + 8,uVar7);
          if (cVar5 == '\0') {
            bVar12 = ((byte)param_3 & 1) == 1;
          }
          else {
            iVar8 = Wrap_Tree_FindValueOrZero(iVar8 + 8);
            if (((param_3 & 1) != 0) ||
               ((uVar3 & 1 << ((byte)*(undefined4 *)(iVar8 + 0x50) & 0x1f)) != 0))
            goto LAB_004d45ab;
            bVar12 = false;
          }
        }
        iVar8 = -(uint)bVar12;
        if (!bVar12) {
          uVar6 = 1;
        }
        iVar9 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x48))
                          (*(int **)(in_ECX + 0x2010),uVar1,uVar2,iVar10,iVar8);
        if (iVar9 < 0) {
          piVar11 = DAT_01278d5c;
          if (DAT_01278d5c == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_01278d5c == (int *)0x0) {
              if ((DAT_01278d7c & 4) == 0) {
                DAT_01278d7c = DAT_01278d7c | 4;
                local_4 = 2;
                LockFreeList_Push(3,"voice");
                local_4 = 0xffffffff;
              }
              DAT_01278d5c = &DAT_01278d50;
            }
            piVar11 = DAT_01278d5c;
            CritSection_ReleaseRef();
          }
          iVar4 = *piVar11;
          if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
              (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar11[1])) {
            Log_PrintFormatted(piVar11,"SetPlaybackPriority(0x%I64x, %d, 0x%x) failed, hr=0x%x",
                               uVar1,uVar2,iVar10,iVar8,iVar9);
          }
        }
        else {
          piVar11 = DAT_01278d6c;
          if (DAT_01278d6c == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_01278d6c == (int *)0x0) {
              if ((DAT_01278d7c & 2) == 0) {
                DAT_01278d7c = DAT_01278d7c | 2;
                local_4 = 1;
                LockFreeList_Push(0,"voice");
                local_4 = 0xffffffff;
              }
              DAT_01278d6c = &DAT_01278d60;
            }
            piVar11 = DAT_01278d6c;
            CritSection_ReleaseRef();
          }
          iVar9 = *piVar11;
          if ((((*(char *)(iVar9 + 9) != '\0') || (*(char *)(iVar9 + 10) != '\0')) ||
              (*(char *)(iVar9 + 0xb) != '\0')) && (*(int *)(iVar9 + 0x6c) <= piVar11[1])) {
            Log_PrintFormatted(piVar11,
                               "Set playback priority, xuid=%I64x, local user=%d, priority=%d",uVar1
                               ,uVar2,iVar10,iVar8);
          }
        }
        param_3 = param_3 >> 1;
        local_20 = local_20 + 0x6c;
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(in_ECX + 0x2014));
    }
  }
  ExceptionList = local_c;
  return uVar6;
}



// 004d4750  Global_GetStateNineFlag

/* AI guess (low): Global_GetStateNineFlag - returns byte, checks state value 9
   AI name (med): Returns byte, checks global state value 9 */

int Global_GetStateNineFlag(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_0127905c >> 8);
  if ((DAT_0127905c == 0) || (*(int *)(DAT_0127905c + 0xa8) != 9)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}



// 004d4800  Tree_RotateNodeMirror

/* AI name (med): Tree rotation, mirrored case of Tree_RotateNode */

void Tree_RotateNodeMirror(int param_1)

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



// 004d48c0  Tree_FindLowerBound

/* AI name (med): Walks binary tree comparing key pairs */

undefined4 * Tree_FindLowerBound(uint *param_1)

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



// 004d4900  Wrap_TreeIterIncrement_004d4900

/* AI guess (low): Wrap_ForwardStop_004d3b30 - Forwards to FUN_004d3b30, no args
   AI name (med): Single forwarding call to Tree_IteratorIncrement */

void Wrap_TreeIterIncrement_004d4900(void)

{
  Tree_IteratorIncrement();
  return;
}



// 004d4940  List_AdvanceIterator

/* AI name (med): Walks list skipping sentinel nodes to next valid node */

void List_AdvanceIterator(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 004d49a0  List_ClearWithDestroy

/* AI name (med): Destroys node via FUN_004d3c60 then resets sentinel */

void List_ClearWithDestroy(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004d49d0  Wrap_TreeIterIncrement_004d49d0

/* AI guess (low): Wrap_ForwardToInit - single forwarding call with no logic
   AI name (med): Single forwarding call to Tree_IteratorIncrement */

void Wrap_TreeIterIncrement_004d49d0(void)

{
  Tree_IteratorIncrement();
  return;
}



// 004d49f0  ListNode_Relink

/* AI guess (low): ListNode_Relink - relinks node neighbours during removal
   AI name (med): Relinks node neighbours during removal */

void ListNode_Relink(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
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



// 004d4a40  Wrap_TreeClear

/* AI name (med): Thin wrapper calling tree clear */

void Wrap_TreeClear(void)

{
  Tree_IteratorDecrement_004d3d90();
  return;
}



// 004d4ab0  List_FreeNodesRecursive

/* AI name (high): Recursively frees list nodes except sentinel */

void List_FreeNodesRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    List_FreeNodesRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 004d4ba0  Netlib::DyconetHiveTransaction::vf00

DyconetHiveTransaction * __thiscall
Netlib::DyconetHiveTransaction::vf00(DyconetHiveTransaction *this,byte param_2)

{
  *(undefined ***)this = Transaction::vftable;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x38);
  }
  return this;
}



// 004d4bd0  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  *(undefined4 *)(this + 8) = DAT_0153dcac;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  this[0x1c] = (UserIdentifier)0x0;
  *(undefined ***)(this + 0x18) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this + 0x5c) = NetworkAddress::vftable;
  this[0xa0] = (UserIdentifier)0x1;
  this[0x60] = (UserIdentifier)0x0;
  *(undefined4 *)(this + 200) = 4;
  *(undefined4 *)(this + 0xcc) = 0x80000000;
  *(undefined ***)this = UserTransaction::vftable;
  *(undefined4 *)(this + 0xd0) = 4;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0x80000000;
  this[0xdc] = (UserIdentifier)0x0;
  *(undefined ***)(this + 0xd8) = vftable;
  *(undefined4 *)(this + 0x16c) = 0x80000000;
  this[300] = (UserIdentifier)0x0;
  *(undefined ***)(this + 0x128) = UserIndex::vftable;
  *(undefined4 *)(this + 0x1b4) = 0x80000000;
  this[0x174] = (UserIdentifier)0x0;
  *(undefined ***)(this + 0x170) = DyconetConnectionIndex::vftable;
  *(undefined4 *)(this + 0x1b8) = 4;
  memset(this + 0x1bc,0,0x40);
  *(undefined4 *)(this + 0x1fc) = 0x80000000;
  return this;
}



// 004d4d80  Netlib::UserTransaction::vf00

UserTransaction * __thiscall Netlib::UserTransaction::vf00(UserTransaction *this,byte param_2)

{
  *(undefined ***)this = Transaction::vftable;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x47);
  }
  return this;
}



// 004d4df0  Netlib_CreateUserIdentifier

/* WARNING: Removing unreachable block (ram,0x004d4e31) */
/* AI guess (low): Netlib_CheckUserIdentifier - Calls UserIdentifier ctor/dtor helper
   AI name (med): Allocates user identifier object, sets fields */

void Netlib_CreateUserIdentifier(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x208);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 3;
  *(undefined4 *)(iVar2 + 0x120) = uRam0000008f;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000093;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  *(undefined4 *)(iVar2 + 0x200) = unaff_retaddr;
  return;
}



// 004d4e90  Net_SyncHiveTransactionBits

/* AI name (med): Updates hive transaction flags, sends Netlib request messages */

void Net_SyncHiveTransactionBits
               (DyconetHiveTransactionRequestMessage *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
  uVar6 = 1 << ((byte)*(undefined4 *)((int)param_2 + 0x50) & 0x1f);
  if (0 < *(int *)(in_ECX + 0x2014)) {
    param_2 = (char *)(in_ECX + 0x2018);
    do {
      if (*param_2 != '\0') {
        iVar7 = (&DAT_0153cdc0)[iVar8] + 8;
        cVar2 = Wrap_Call_0065bc70(iVar7);
        if (cVar2 != '\0') {
          iVar3 = Wrap_Tree_FindValueOrZero(iVar7);
          uVar1 = *(uint *)(iVar3 + 0x138);
          if ((param_3 & 1 << ((byte)iVar8 & 0x1f)) == 0) {
            uVar4 = ~uVar6 & uVar1;
          }
          else {
            uVar4 = uVar1 | uVar6;
          }
          if (uVar4 != uVar1) {
            uVar5 = Netlib_CreateUserIdentifier(iVar7,uVar4);
            Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(param_1,uVar5);
          }
        }
      }
      param_2 = param_2 + 0x6c;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 0x2014));
  }
  return;
}



// 004d4fd0  Wrap_TreeIterIncrement_004d4fd0

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_004d3b30
   AI name (med): Single forwarding call to Tree_IteratorIncrement */

void Wrap_TreeIterIncrement_004d4fd0(void)

{
  Tree_IteratorIncrement();
  return;
}



// 004d5010  Wrap_ListAdvance_004d5010

/* AI guess (low): Wrap_CallD4940 - single forwarding call
   AI name (med): Single forwarding call to List_AdvanceIterator */

void Wrap_ListAdvance_004d5010(void)

{
  List_AdvanceIterator();
  return;
}



// 004d5020  Wrap_TreeIterIncrement_004d5020

/* AI guess (low): Wrap_TreeHelper_004d5020 - single forwarding call to tree helper
   AI name (med): Single forwarding call to tree helper */

void Wrap_TreeIterIncrement_004d5020(void)

{
  Tree_IteratorIncrement();
  return;
}



// 004d5030  Wrap_TreeIterDecrement_004d5030

/* AI guess (low): Wrap_Unk004d3d90 - single forwarding call
   AI name (med): Single forwarding call to Tree_IteratorDecrement_004d3d90 */

void Wrap_TreeIterDecrement_004d5030(void)

{
  Tree_IteratorDecrement_004d3d90();
  return;
}



// 004d5040  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1c38,1);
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



// 004d50b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1c38,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined8 *)(puVar1 + 4) = *param_4;
  *(undefined8 *)(puVar1 + 6) = param_4[1];
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 004d5160  List_ResetHead

/* AI name (med): unlinks list node and resets sentinel */

void List_ResetHead(void)

{
  int in_ECX;
  
  List_FreeNodesRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004d5190  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1c38,1);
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
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004d5200  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1c38,1);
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



// 004d5280  Class_ConditionalAdd

/* AI guess (low): Class_ConditionalAdd - flag-checked insert into set
   AI name (med): Flag-checked insert into set via bit stream */

void Class_ConditionalAdd(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  piVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Ctor_SetNullType6(param_1);
      return;
    }
  }
  else {
    param_1 = (int *)CONCAT31(param_1._1_3_,*param_1 == -0x80000000);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      Wrap_WriteBitsA_0062eb50(piVar1);
    }
  }
  return;
}



// 004d52e0  Netlib::UserTransaction::vf01

void __thiscall Netlib::UserTransaction::vf01(UserTransaction *this,int param_2)

{
  UserTransaction *pUVar1;
  
  Transaction::vf01((Transaction *)this,param_2);
  pUVar1 = this + 0xd0;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_ReadBits3_3(pUVar1);
  }
  else {
    Wrap_WriteBits3_3(pUVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(this + 0xd8);
  }
  if (*(int *)pUVar1 == 0) {
    if (*(int *)(param_2 + 4) == 2) {
      Wrap_0062ed70(this + 0x170);
    }
    else {
      Wrap_WriteBitsCode5(this + 0x170);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Wrap_CallFlag3_0062f780(this + 0x1b8);
    }
    else {
      Wrap_SetMode3(this + 0x1b8);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_Read16x32(this + 0x1bc);
    }
    else {
      Bitstream_Write16x32(this + 0x1bc);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Obj_ResetSubobject(this + 0x128);
    }
    else {
      Class_ResetSubobject(this + 0x128);
    }
  }
  if ((*(int *)pUVar1 == 0) || (*(int *)pUVar1 == 2)) {
    Class_ConditionalAdd(this + 0x1fc);
  }
  if ((*(int *)pUVar1 == 0) || (*(int *)pUVar1 == 3)) {
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadDword(this + 0x200);
      return;
    }
    BitWriter_Flush32(this + 0x200);
  }
  return;
}



// 004d53f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004d54fe) */
/* WARNING: Removing unreachable block (ram,0x004d550e) */
/* WARNING: Removing unreachable block (ram,0x004d5517) */
/* WARNING: Removing unreachable block (ram,0x004d551a) */
/* WARNING: Removing unreachable block (ram,0x004d550a) */
/* WARNING: Removing unreachable block (ram,0x004d5528) */
/* WARNING: Removing unreachable block (ram,0x004d5535) */
/* WARNING: Removing unreachable block (ram,0x004d5540) */
/* WARNING: Removing unreachable block (ram,0x004d553c) */
/* WARNING: Removing unreachable block (ram,0x004d5530) */
/* WARNING: Removing unreachable block (ram,0x004d5543) */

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
  puStack_8 = &LAB_00e33189;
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
  Tree_IteratorIncrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_SkipToFlagged_004d37f0(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = List_AdvanceToFlagged(piVar6);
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
            Tree_RotateNodeMirror(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_004d560e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Tree_RelinkNodeB(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            Tree_RotateNodeMirror(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Tree_RelinkNodeB(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                Tree_RotateNodeMirror(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Tree_RelinkNodeB(piVar3);
              break;
            }
LAB_004d560e:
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



// 004d56a0  RBTree_LowerBoundKey

/* AI name (med): Tree search returning first node not less than key */

void RBTree_LowerBoundKey(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Tree_FindLowerBound(param_2);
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



// 004d5700  Tree_LowerBound

/* AI name (med): Tree search returning first node not less than key */

void Tree_LowerBound(undefined4 *param_1,uint *param_2)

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



// 004d5770  Wrap_ListAdvance_004d5770

/* AI guess (low): Wrap_RBTreeClear - Thin wrapper forwarding to 004d4940
   AI name (med): Thin wrapper forwarding to List_AdvanceIterator */

void Wrap_ListAdvance_004d5770(void)

{
  List_AdvanceIterator();
  return;
}



// 004d57a0  Tree_EraseRange

/* AI name (med): red-black tree range erase with iterator walk */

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



// 004d5860  List_InitSentinel_B

/* AI name (med): duplicate sentinel list init of 00463380 */

void List_InitSentinel_B(void)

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



// 004d5890  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e331b9;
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
          Tree_RotateNodeMirror(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        Tree_RelinkNodeB(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RelinkNodeB(piVar2);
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



// 004d5a90  List_InitSentinel2

/* AI name (med): Allocates sentinel node and resets list links */

void List_InitSentinel2(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004d5ac0  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e331e9;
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
          ListNode_Relink(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        RBTree_RotateNode(*(undefined4 *)(piVar7[1] + 4));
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
          RBTree_RotateNode(piVar2);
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



// 004d5cc0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004d5dce) */
/* WARNING: Removing unreachable block (ram,0x004d5dde) */
/* WARNING: Removing unreachable block (ram,0x004d5de7) */
/* WARNING: Removing unreachable block (ram,0x004d5dea) */
/* WARNING: Removing unreachable block (ram,0x004d5dda) */
/* WARNING: Removing unreachable block (ram,0x004d5df8) */
/* WARNING: Removing unreachable block (ram,0x004d5e05) */
/* WARNING: Removing unreachable block (ram,0x004d5e10) */
/* WARNING: Removing unreachable block (ram,0x004d5e0c) */
/* WARNING: Removing unreachable block (ram,0x004d5e00) */
/* WARNING: Removing unreachable block (ram,0x004d5e13) */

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
  puStack_8 = &LAB_00e33219;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  List_AdvanceIterator(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)Tree_FindLeftmostNode(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_NextNode(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            ListNode_Relink(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004d5ede;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              RBTree_RotateNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            ListNode_Relink(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            RBTree_RotateNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                ListNode_Relink(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              RBTree_RotateNode(piVar3);
              break;
            }
LAB_004d5ede:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 004d5f90  Netlib::UserIdentifier::ctor_dtor

void __thiscall
Netlib::UserIdentifier::ctor_dtor
          (UserIdentifier *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  float10 fVar8;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined **local_60;
  undefined1 local_5c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e332c2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_80;
  uVar2 = DAT_01106d90 ^ (uint)(local_64 + -0x2c);
  ExceptionList = &local_c;
  local_80 = param_2;
  local_68 = param_3;
  if ((DAT_0193e588 == 7) && (DAT_0193e52c != 3)) {
    if (DAT_0193f324 != '\0') {
      puVar7 = DAT_01278e14;
      if (DAT_01278e14 == (undefined *)0x0) {
        CritSect_EnterAddRef(uVar2);
        if (DAT_01278e14 == (undefined *)0x0) {
          if ((DAT_01278e10 & 1) == 0) {
            DAT_01278e10 = DAT_01278e10 | 1;
            local_4 = 0;
            LockFreeList_Push(0,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278e14 = &DAT_01278e04;
        }
        puVar7 = DAT_01278e14;
        CritSection_ReleaseRef();
      }
      cVar1 = Obj_HasPendingWork();
      if (cVar1 != '\0') {
        Log_PrintFormatted(puVar7,
                           "Voice> Throwing out incoming voice data for User ID%0x; we are leaving the game"
                           ,*(undefined4 *)(local_80 + 0x44));
      }
      goto LAB_004d6755;
    }
LAB_004d609b:
    iVar3 = NetList_FindByKey(param_2);
    if (iVar3 != 0) {
      local_60 = vftable;
      if (iVar3 == -0x58) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)(iVar3 + 0xa0);
      }
      local_7c = *puVar4;
      local_78 = puVar4[1];
      local_5c = 0;
      local_18 = local_7c;
      local_14 = local_78;
      piVar5 = (int *)RBTree_LowerBoundKey(local_64,&local_7c);
      if (*piVar5 == *(int *)(this + 0x2094)) {
        piVar5 = DAT_01278dd0;
        if (DAT_01278dd0 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278dd0 == (int *)0x0) {
            if ((DAT_01278e10 & 0x10) == 0) {
              DAT_01278e10 = DAT_01278e10 | 0x10;
              local_4 = 4;
              LockFreeList_Push(2,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278dd0 = &DAT_01278dc4;
          }
          piVar5 = DAT_01278dd0;
          CritSection_ReleaseRef();
        }
        iVar3 = *piVar5;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
          Log_PrintFormatted(piVar5,"No state found for incoming voice data from xuid 0x%I64x",
                             local_7c,local_78);
        }
        goto LAB_004d6755;
      }
      uVar2 = (uint)*(byte *)(*piVar5 + 0x18);
      local_74 = 0;
      local_6c = uVar2;
      if ((DAT_0193e588 == 7) && (DAT_0193e52c != 3)) {
        if ((this[0xc] == (UserIdentifier)0x0) || (DAT_019401c8 != 7)) {
          cVar1 = Wrap_Call_0065bc70(&local_60);
          if (cVar1 == '\0') {
            puVar7 = DAT_01278db0;
            if (DAT_01278db0 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01278db0 == (undefined *)0x0) {
                if ((DAT_01278e10 & 0x20) == 0) {
                  DAT_01278e10 = DAT_01278e10 | 0x20;
                  local_4 = 5;
                  LockFreeList_Push(0,"voice");
                  local_4 = 0xffffffff;
                }
                DAT_01278db0 = &DAT_01278da4;
              }
              puVar7 = DAT_01278db0;
              CritSection_ReleaseRef();
            }
            cVar1 = Obj_HasPendingWork();
            if (cVar1 != '\0') {
              Log_PrintFormatted(puVar7,
                                 "Voice> Throwing out incoming voice data for User ID%0x; they aren\'t part of the game"
                                 ,*(undefined4 *)(local_80 + 0x44));
            }
            goto LAB_004d6755;
          }
          cVar1 = Global_GetStateNineFlag();
          local_80 = CONCAT31(local_80._1_3_,cVar1);
          iVar3 = Pool_FindMatchingEntry(&local_60);
          if ((iVar3 == 0) || (cVar1 != '\0')) {
            (**(code **)(*(int *)this + 0x40))(&local_74,local_80);
          }
          else {
            (**(code **)(*(int *)this + 0x3c))(iVar3,&local_74);
          }
          iVar6 = Wrap_Tree_FindValueOrZero(&local_68);
          cVar1 = Voice_SetAudibility(&DAT_0193e520,iVar6,local_74 | local_6c);
          if (cVar1 != '\0') {
            if (iVar3 != 0) {
              *(undefined8 *)(iVar3 + 0x120) = *(undefined8 *)(DAT_0126deec + 0x30);
            }
            fVar8 = (float10)Timer_GetPerfCounterSeconds();
            *(double *)(iVar6 + 0x140) = (double)fVar8;
          }
        }
        else {
LAB_004d65f6:
          cVar1 = Wrap_Call_0065bc70(&local_60);
          if (cVar1 == '\0') {
            puVar7 = DAT_01278da0;
            if (DAT_01278da0 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01278da0 == (undefined *)0x0) {
                if ((DAT_01278e10 & 0x40) == 0) {
                  DAT_01278e10 = DAT_01278e10 | 0x40;
                  local_4 = 6;
                  LockFreeList_Push(0,"voice");
                  local_4 = 0xffffffff;
                }
                DAT_01278da0 = &DAT_01278d94;
              }
              puVar7 = DAT_01278da0;
              CritSection_ReleaseRef();
            }
            cVar1 = Obj_HasPendingWork();
            if (cVar1 != '\0') {
              Log_PrintFormatted(puVar7,
                                 "Voice> Throwing out incoming voice data for User ID%0x; they aren\'t part of the party"
                                 ,*(undefined4 *)(local_80 + 0x44));
            }
            goto LAB_004d6755;
          }
          iVar3 = Wrap_Tree_FindValueOrZero(&local_60);
          cVar1 = Voice_SetAudibility(&DAT_01940160,iVar3,uVar2);
          if (cVar1 != '\0') {
            fVar8 = (float10)Timer_GetPerfCounterSeconds();
            *(double *)(iVar3 + 0x140) = (double)fVar8;
          }
        }
      }
      else if (DAT_019401c8 == 7) goto LAB_004d65f6;
      local_70 = param_4;
      iVar3 = (**(code **)(**(int **)(this + 0x2010) + 0x4c))
                        (*(int **)(this + 0x2010),local_7c,local_78,local_68,&local_70);
      if (iVar3 < 0) {
        puVar7 = DAT_01278d90;
        if (DAT_01278d90 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278d90 == (undefined *)0x0) {
            if ((DAT_01278e10 & 0x100) == 0) {
              DAT_01278e10 = DAT_01278e10 | 0x100;
              local_4 = 8;
              LockFreeList_Push(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278d90 = &DAT_01278d84;
          }
          puVar7 = DAT_01278d90;
          CritSection_ReleaseRef();
        }
        cVar1 = Obj_HasPendingWork();
        if (cVar1 != '\0') {
          Log_PrintFormatted(puVar7,"SubmitIncomingChatData(0x%I64x, ..., %u) failed, hr=0x%x",
                             local_7c,local_78,param_4,iVar3);
        }
      }
      else {
        puVar7 = DAT_01278dc0;
        if (DAT_01278dc0 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278dc0 == (undefined *)0x0) {
            if ((DAT_01278e10 & 0x80) == 0) {
              DAT_01278e10 = DAT_01278e10 | 0x80;
              local_4 = 7;
              LockFreeList_Push(0,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278dc0 = &DAT_01278db4;
          }
          puVar7 = DAT_01278dc0;
          CritSection_ReleaseRef();
        }
        cVar1 = Obj_HasPendingWork();
        if (cVar1 != '\0') {
          Log_PrintFormatted(puVar7,"Submitted incoming chat data, xuid=%I64x, size=%d",local_7c,
                             local_78,param_4);
        }
      }
      goto LAB_004d6755;
    }
  }
  else {
    if (DAT_019401c8 == 7) {
      if (DAT_01940f64 != '\0') {
        piVar5 = DAT_01278df0;
        if (DAT_01278df0 == (int *)0x0) {
          CritSect_EnterAddRef(uVar2);
          if (DAT_01278df0 == (int *)0x0) {
            if ((DAT_01278e10 & 2) == 0) {
              DAT_01278e10 = DAT_01278e10 | 2;
              local_4 = 1;
              LockFreeList_Push(0,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278df0 = &DAT_01278de4;
          }
          piVar5 = DAT_01278df0;
          CritSection_ReleaseRef();
        }
        iVar3 = *piVar5;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
          Log_PrintFormatted(piVar5,
                             "Voice> Throwing out incoming voice data for User ID%0x; we are leaving the party"
                             ,*(undefined4 *)(local_80 + 0x44));
        }
        goto LAB_004d6755;
      }
      goto LAB_004d609b;
    }
    piVar5 = DAT_01278de0;
    if (DAT_01278de0 == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_01278de0 == (int *)0x0) {
        if ((DAT_01278e10 & 4) == 0) {
          DAT_01278e10 = DAT_01278e10 | 4;
          local_4 = 2;
          LockFreeList_Push(0,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278de0 = &DAT_01278dd4;
      }
      piVar5 = DAT_01278de0;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar5;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
      Log_PrintFormatted(piVar5,
                         "Voice> Throwing out incoming voice data for User ID%0x; we have neither a game nor a party"
                         ,*(undefined4 *)(local_80 + 0x44));
    }
  }
  piVar5 = DAT_01278e00;
  if (DAT_01278e00 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_01278e00 == (int *)0x0) {
      if ((DAT_01278e10 & 8) == 0) {
        DAT_01278e10 = DAT_01278e10 | 8;
        local_4 = 3;
        LockFreeList_Push(0,"voice");
        local_4 = 0xffffffff;
      }
      DAT_01278e00 = &DAT_01278df4;
    }
    piVar5 = DAT_01278e00;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,
                       "Voice> Throwing out incoming voice data for User ID%0x; we can\'t find the user"
                       ,*(undefined4 *)(local_80 + 0x44));
  }
LAB_004d6755:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_80);
  return;
}



// 004d6780  Scene_UpdateDirtyEntries

/* AI guess (low): Scene_UpdateDirtyEntries - Iterates list, flags entries and calls update helper
   AI name (med): Iterates list, flags entries and calls update helper */

void Scene_UpdateDirtyEntries(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = Obj_GetNestedPtrPlus8();
  if (iVar3 != 0) {
    iVar6 = *(int *)(iVar3 + 0x54);
    if (iVar6 != iVar3 + 0x60) {
      do {
        iVar1 = *(int *)(iVar6 + 0x50);
        iVar6 = *(int *)(iVar6 + 0x54);
        if (iVar1 != 0) {
          cVar2 = Wrap_ListScanForKey(iVar1 + 0xa8);
          if (((cVar2 != '\0') && (iVar4 = Thunk_FUN_0065a760(iVar1 + 0xa8), iVar4 != 0)) &&
             (*(char *)(iVar4 + 0x1b0) == '\0')) {
            uStack_8 = *(undefined4 *)(iVar1 + 0xa0);
            uStack_4 = *(undefined4 *)(iVar1 + 0xa4);
            piVar5 = (int *)RBTree_LowerBoundKey(auStack_c,&uStack_8);
            if (*piVar5 != *(int *)(in_ECX + 0x2094)) {
              Net_SyncHiveTransactionBits(param_1,iVar1,*(undefined1 *)(*piVar5 + 0x18));
            }
          }
        }
      } while (iVar6 != iVar3 + 0x60);
    }
  }
  return;
}



// 004d6850  Netlib::UserIndex::ctor_dtor

void __thiscall
Netlib::UserIndex::ctor_dtor
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_60;
  undefined4 local_5c;
  undefined **local_58;
  undefined1 local_54;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e332fe;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_60;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x6cU;
  ExceptionList = &local_c;
  local_5c = param_4;
  local_58 = vftable;
  if (param_3 == -0xc) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_3 + 0x50);
  }
  local_60 = *(int **)(param_2 + 4);
  local_14 = *puVar5;
  local_54 = 0;
  piVar6 = (int *)*local_60;
  if (piVar6 != local_60) {
    do {
      (**(code **)(**(int **)(piVar6[3] + 0xb10) + 4))(piVar6[4],&local_58,local_5c,param_5,uVar4);
      piVar7 = DAT_01278e28;
      if (DAT_01278e28 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01278e28 == (int *)0x0) {
          if ((DAT_01278e24 & 1) == 0) {
            DAT_01278e24 = DAT_01278e24 | 1;
            piStack_4 = DAT_01278e28;
            LockFreeList_Push(0,"voice");
            piStack_4 = (int *)0xffffffff;
          }
          DAT_01278e28 = &DAT_01278e18;
        }
        piVar7 = DAT_01278e28;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar7;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar7[1])) {
        Log_PrintFormatted(piVar7,"AddVoiceData(0x%x, %u, ..., %u)",piVar6[4],local_14,param_5);
      }
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar7 = (int *)piVar6[2];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar7 + 0x15);
          piVar6 = piVar7;
          piVar7 = (int *)*piVar7;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar7 + 0x15);
            piVar6 = piVar7;
            piVar7 = (int *)*piVar7;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar3 = (int *)piVar6[1];
          piVar7 = piVar6;
          while ((piVar6 = piVar3, cVar1 == '\0' && (piVar7 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar3 = (int *)piVar6[1];
            piVar7 = piVar6;
          }
        }
      }
    } while (piVar6 != local_60);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_60);
  return;
}



// 004d69f0  Tree_InitHeadNode

/* AI name (med): Initializes tree sentinel head node and count */

void Tree_InitHeadNode(void)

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



// 004d6a60  List_InitSentinel

/* AI name (med): Allocates sentinel node, self-linked list head */

void List_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004d6a90  Tree_LowerBoundPairKey

/* AI name (med): tree lower bound on two-dword key */

void Tree_LowerBoundPairKey(undefined4 *param_1,uint *param_2)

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
    Tree_IteratorIncrement();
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



// 004d6b70  Tree_LowerBoundByKey

/* AI name (med): Walks tree comparing 32-bit key, returns found or insert node */

void Tree_LowerBoundByKey(undefined4 *param_1,uint *param_2)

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
    Tree_IteratorDecrement_004d3d90();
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



// 004d6c30  Tree_EraseRange

/* AI name (med): erases node range from tree */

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
    List_FreeNodesRecursive(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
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



// 004d6d30  Map_FindInsertPosition

/* AI name (med): Tree lookup for insert position with comparisons */

undefined4 * Map_FindInsertPosition(undefined4 *param_1,int *param_2,uint *param_3)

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
    cVar3 = Compare_Int64Greater(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Compare_Int64Greater(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      Tree_IteratorIncrement();
      cVar3 = Compare_Int64Greater(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Compare_Int64Greater(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      Tree_IteratorIncrement();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Compare_Int64Greater(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_004d6eb2;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004d6eb2:
  puVar4 = (undefined4 *)Tree_LowerBoundPairKey(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004d6ee0  RBTree_InsertWithHint

/* AI name (med): Tree insert with hint, throws length_error on duplicates */

undefined4 * RBTree_InsertWithHint(undefined4 *param_1,int *param_2,uint *param_3)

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
      Tree_IteratorDecrement_004d3d90();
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
      List_AdvanceIterator();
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
  puVar4 = (undefined4 *)Tree_LowerBoundByKey(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004d7090  Wrap_DestroyListHead

/* AI name (med): calls FUN_004d57a0 then frees list head */

void Wrap_DestroyListHead(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004d70d0  Map_InitSentinel

/* AI name (med): allocates tree sentinel node */

void Map_InitSentinel(void)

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



// 004d7100  Map_LookupOrInsert64

/* AI name (med): finds key pair in map, returns value pointer */

int Map_LookupOrInsert64(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = Tree_FindLowerBound(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)Map_FindInsertPosition(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// 004d7160  Map_FindOrInsertKey

/* AI name (med): tree lookup on uint key, inserts if missing */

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
    piVar3 = (int *)RBTree_InsertWithHint(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 004d7210  Adept::VoiceManager::ctor_dtor

VoiceManager * __thiscall Adept::VoiceManager::ctor_dtor(VoiceManager *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33338;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  local_4 = 0;
  this[0x2018] = (VoiceManager)0x0;
  *(undefined4 *)(this + 0x2080) = 0;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(int *)(this + 0x2094) = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(*(int *)(this + 0x2094) + 4) = *(int *)(this + 0x2094);
  *(undefined4 *)*(undefined4 *)(this + 0x2094) = *(undefined4 *)(this + 0x2094);
  *(int *)(*(int *)(this + 0x2094) + 8) = *(int *)(this + 0x2094);
  *(undefined4 *)(this + 0x2098) = 0;
  DAT_01278d08 = this;
  *(undefined4 *)(this + 0x2014) = 1;
  this[0xc] = (VoiceManager)0x0;
  *(undefined8 *)(this + 0x2088) = 0;
  *(undefined4 *)(this + 0x2010) = 0;
  memset(this + 0x10,0,0x2000);
  ExceptionList = local_c;
  return this;
}



// 004d7310  VoiceMgr_RegisterRemoteTalker

/* AI name (high): VoiceManager log string and XHV engine check */

void VoiceMgr_RegisterRemoteTalker(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_5c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint local_3c;
  int local_38;
  char *pcStack_34;
  int local_30;
  undefined1 local_2c [4];
  undefined1 auStack_28 [4];
  uint local_24;
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e333c2;
  local_c = ExceptionList;
  uStack_5c = DAT_01106d90 ^ (uint)(local_2c + -0x2c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar4 = DAT_01278e9c;
    if (DAT_01278e9c == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01278e9c == (int *)0x0) {
        if ((DAT_01278e98 & 1) == 0) {
          DAT_01278e98 = DAT_01278e98 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278e9c = &DAT_01278e8c;
      }
      piVar4 = DAT_01278e9c;
      CritSection_ReleaseRef();
    }
    iVar5 = *piVar4;
    if (((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 10) == '\0')) &&
       (*(char *)(iVar5 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar4[1] < *(int *)(iVar5 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    Log_PrintFormatted(piVar4,"VoiceManager::RegisterRemoteTalker -- XHV engine not created");
    ExceptionList = local_c;
    return;
  }
  uVar9 = *(uint *)(param_2 + 0xa0);
  uVar10 = *(uint *)(param_2 + 0xa4);
  local_30 = in_ECX + 0x2090;
  local_38 = in_ECX;
  local_24 = uVar9;
  local_20 = uVar10;
  piVar4 = (int *)RBTree_LowerBoundKey(local_2c,&local_24);
  if (*piVar4 != *(int *)(in_ECX + 0x2094)) {
    uVar3 = *(uint *)(*piVar4 + 0x18);
    local_3c = (uVar3 & 0xff00) + 0x100 | uVar3 & 0xffff00ff;
    goto LAB_004d792c;
  }
  iVar5 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x28))
                    (*(int **)(in_ECX + 0x2010),uVar9,uVar10,0,0,0);
  if (iVar5 < 0) {
    piVar4 = DAT_01278e78;
    if (DAT_01278e78 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01278e78 == (int *)0x0) {
        if ((DAT_01278e98 & 4) == 0) {
          DAT_01278e98 = DAT_01278e98 | 4;
          uStack_1c = 2;
          LockFreeList_Push(3,"voice");
          uStack_1c = 0xffffffff;
        }
        DAT_01278e78 = &DAT_01278e6c;
      }
      piVar4 = DAT_01278e78;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar4;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
      if (*(char *)(iStack_10 + 0x5c) == '\0') {
        (*(code *)**(undefined4 **)(iStack_10 + 0x58))();
      }
      Log_PrintFormatted(piVar4,"RegisterRemoteTalker(0x%I64x) {gamerTag=%s} failed, hr=0x%x",
                         local_3c,local_38,iStack_10 + 0x5c,iVar5);
    }
  }
  else {
    piVar4 = DAT_01278e88;
    if (DAT_01278e88 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01278e88 == (int *)0x0) {
        if ((DAT_01278e98 & 2) == 0) {
          DAT_01278e98 = DAT_01278e98 | 2;
          uStack_1c = 1;
          LockFreeList_Push(1,"voice");
          uStack_1c = 0xffffffff;
        }
        DAT_01278e88 = &DAT_01278e7c;
      }
      piVar4 = DAT_01278e88;
      CritSection_ReleaseRef();
    }
    iVar5 = *piVar4;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar4[1])) {
      if (*(char *)(iStack_10 + 0x5c) == '\0') {
        (*(code *)**(undefined4 **)(iStack_10 + 0x58))();
      }
      Log_PrintFormatted(piVar4,"Registered remote talker, xuid=%I64x, gamerTag=%s",local_3c,
                         local_38,iStack_10 + 0x5c);
    }
  }
  uStack_5c = 2;
  iVar5 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x14))
                    (*(int **)(in_ECX + 0x2010),local_3c,local_38,&uStack_5c,1);
  if (iVar5 < 0) {
    piVar4 = DAT_01278e58;
    if (DAT_01278e58 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01278e58 == (int *)0x0) {
        if ((DAT_01278e98 & 0x10) == 0) {
          DAT_01278e98 = DAT_01278e98 | 0x10;
          local_4 = 4;
          LockFreeList_Push(3,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278e58 = &DAT_01278e4c;
      }
      piVar4 = DAT_01278e58;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar4;
    if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
        (*(char *)(iVar2 + 0xb) == '\0')) || (piVar4[1] < *(int *)(iVar2 + 0x6c)))
    goto LAB_004d7707;
    if (*(char *)(param_2 + 0x5c) == '\0') {
      (*(code *)**(undefined4 **)(param_2 + 0x58))();
    }
    uVar10 = local_20;
    uVar9 = local_24;
    Log_PrintFormatted(piVar4,
                       "StartRemoteProcessingModes(0x%I64x, 0x%x) {gamerTag=%s} failed, hr=0x%x",
                       local_24,local_20,uStack_44,param_2 + 0x5c,iVar5);
  }
  else {
    piVar4 = DAT_01278e68;
    if (DAT_01278e68 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01278e68 == (int *)0x0) {
        if ((DAT_01278e98 & 8) == 0) {
          DAT_01278e98 = DAT_01278e98 | 8;
          local_4 = 3;
          LockFreeList_Push(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278e68 = &DAT_01278e5c;
      }
      piVar4 = DAT_01278e68;
      CritSection_ReleaseRef();
    }
    uVar10 = local_20;
    uVar9 = local_24;
    iVar5 = *piVar4;
    if ((((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 10) == '\0')) &&
        (*(char *)(iVar5 + 0xb) == '\0')) || (piVar4[1] < *(int *)(iVar5 + 0x6c))) {
LAB_004d7707:
      uVar9 = local_24;
      uVar10 = local_20;
    }
    else {
      Log_PrintFormatted(piVar4,"Started remote processing mode, xuid=%I64x, mode=%d",local_24,
                         local_20,uStack_44);
    }
  }
  local_3c = 0;
  iStack_48 = 0;
  if (0 < *(int *)(local_38 + 0x2014)) {
    do {
      pcStack_34 = (char *)Ordinal_5314(iStack_48,uVar9,uVar10,&iStack_40);
      if (pcStack_34 == (char *)0x0) {
        piVar4 = DAT_01278e48;
        if (DAT_01278e48 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278e48 == (int *)0x0) {
            if ((DAT_01278e98 & 0x20) == 0) {
              DAT_01278e98 = DAT_01278e98 | 0x20;
              local_4 = 5;
              LockFreeList_Push(1,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278e48 = &DAT_01278e3c;
          }
          piVar4 = DAT_01278e48;
          CritSection_ReleaseRef();
        }
        uVar10 = local_20;
        uVar9 = local_24;
        iVar5 = *piVar4;
        if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
            (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar4[1])) {
          pcStack_34 = "true";
          if (iStack_40 == 0) {
            pcStack_34 = "false";
          }
          if (*(char *)(param_2 + 0x5c) == '\0') {
            (*(code *)**(undefined4 **)(param_2 + 0x58))();
          }
          Log_PrintFormatted(piVar4,"XUserMuteListQuery(%d, 0x%I64x) {gamerTag=%s} -> %s",iStack_48,
                             uVar9,uVar10,param_2 + 0x5c,pcStack_34);
        }
        if (iStack_40 != 0) {
          local_3c = local_3c | 1 << ((byte)iStack_48 & 0x1f);
        }
      }
      else {
        piVar4 = DAT_01278e38;
        if (DAT_01278e38 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278e38 == (int *)0x0) {
            if ((DAT_01278e98 & 0x40) == 0) {
              DAT_01278e98 = DAT_01278e98 | 0x40;
              local_4 = 6;
              LockFreeList_Push(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278e38 = &DAT_01278e2c;
          }
          piVar4 = DAT_01278e38;
          CritSection_ReleaseRef();
        }
        uVar10 = local_20;
        uVar9 = local_24;
        iVar5 = *piVar4;
        if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
            (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar4[1])) {
          if (*(char *)(param_2 + 0x5c) == '\0') {
            (*(code *)**(undefined4 **)(param_2 + 0x58))();
          }
          Log_PrintFormatted(piVar4,
                             "XUserMuteListQuery(%d, 0x%I64x) {gamerTag=%s} failed, dwResult=0x%x",
                             iStack_48,uVar9,uVar10,param_2 + 0x5c,pcStack_34);
        }
        iStack_40 = 0;
      }
      iStack_48 = iStack_48 + 1;
    } while (iStack_48 < *(int *)(local_38 + 0x2014));
  }
  local_3c = local_3c | 0x100;
LAB_004d792c:
  if (*(int *)(param_1 + 0x68) == 7) {
    Net_SyncHiveTransactionBits(param_1,param_2,local_3c & 0xff);
  }
  puVar8 = (undefined4 *)(*(undefined4 **)(local_30 + 4))[1];
  cVar1 = *(char *)((int)puVar8 + 0x21);
  puVar7 = *(undefined4 **)(local_30 + 4);
  while (cVar1 == '\0') {
    if ((uVar10 < (uint)puVar8[5]) || ((uVar10 <= (uint)puVar8[5] && (uVar9 <= (uint)puVar8[4])))) {
      puVar6 = (undefined4 *)*puVar8;
    }
    else {
      puVar6 = (undefined4 *)puVar8[2];
      puVar8 = puVar7;
    }
    puVar7 = puVar8;
    puVar8 = puVar6;
    cVar1 = *(char *)((int)puVar6 + 0x21);
  }
  if ((puVar7 == *(undefined4 **)(local_30 + 4)) ||
     ((uVar10 <= (uint)puVar7[5] && ((uVar10 < (uint)puVar7[5] || (uVar9 < (uint)puVar7[4])))))) {
    uStack_14 = 0;
    uStack_1c = uVar9;
    uStack_18 = uVar10;
    puVar7 = (undefined4 *)Map_FindInsertPosition(auStack_28,puVar7,&uStack_1c);
    puVar7 = (undefined4 *)*puVar7;
  }
  puVar7[6] = local_3c;
  ExceptionList = local_c;
  return;
}



// 004d79e0  VoiceMgr_UnregisterRemoteTalker

/* AI name (high): Voice manager unregister with XHV error string */

void VoiceMgr_UnregisterRemoteTalker(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3340a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar3 = DAT_01278ed0;
    if (DAT_01278ed0 == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
      if (DAT_01278ed0 == (int *)0x0) {
        if ((DAT_01278ecc & 1) == 0) {
          DAT_01278ecc = DAT_01278ecc | 1;
          local_4 = 0;
          LockFreeList_Push(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278ed0 = &DAT_01278ec0;
      }
      piVar3 = DAT_01278ed0;
      CritSection_ReleaseRef();
    }
    iVar5 = *piVar3;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted(piVar3,"VoiceManager::UnregisterRemoteTalker -- XHV engine not created");
    }
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 0xa0);
    local_10 = *(undefined4 *)(param_1 + 0xa4);
    piVar3 = (int *)RBTree_LowerBoundKey(&local_1c,&local_14);
    uVar1 = *(uint *)(*piVar3 + 0x18);
    iVar5 = (uVar1 >> 8 & 0xff) - 1;
    if (iVar5 == 0) {
      std::out_of_range::ctor_dtor(&local_18,*piVar3);
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x2c))
                        (*(int **)(in_ECX + 0x2010),local_1c,local_18);
      if (iVar5 < 0) {
        piVar3 = DAT_01278eac;
        if (DAT_01278eac == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278eac == (int *)0x0) {
            if ((DAT_01278ecc & 4) == 0) {
              DAT_01278ecc = DAT_01278ecc | 4;
              local_4 = 2;
              LockFreeList_Push(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278eac = &DAT_01278ea0;
          }
          piVar3 = DAT_01278eac;
          CritSection_ReleaseRef();
        }
        iVar2 = *piVar3;
        if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
            (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
          if (*(char *)(param_1 + 0x5c) == '\0') {
            (*(code *)**(undefined4 **)(param_1 + 0x58))();
          }
          Log_PrintFormatted(piVar3,"UnregisterRemoteTalker(0x%I64x) {gamerTag=%s} failed, hr=0x%x",
                             local_14,local_10,param_1 + 0x5c,iVar5);
        }
      }
      else {
        piVar3 = DAT_01278ebc;
        if (DAT_01278ebc == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278ebc == (int *)0x0) {
            if ((DAT_01278ecc & 2) == 0) {
              DAT_01278ecc = DAT_01278ecc | 2;
              local_4 = 1;
              LockFreeList_Push(1,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278ebc = &DAT_01278eb0;
          }
          piVar3 = DAT_01278ebc;
          CritSection_ReleaseRef();
        }
        iVar5 = *piVar3;
        if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
            (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar3[1])) {
          if (*(char *)(param_1 + 0x5c) == '\0') {
            (*(code *)**(undefined4 **)(param_1 + 0x58))();
          }
          Log_PrintFormatted(piVar3,"Unregistered remote talker xuid=%I64x, gamerTag=%s",local_14,
                             local_10,param_1 + 0x5c);
        }
      }
    }
    else {
      puVar4 = (uint *)Map_LookupOrInsert64(&local_14);
      *puVar4 = uVar1 & 0xffff00ff | iVar5 * 0x100;
    }
  }
  ExceptionList = local_c;
  return;
}



// 004d7ca0  Obj_DestroyAndFree_004d7ca0

/* AI name (med): cleanup helper then frees owned object */

void Obj_DestroyAndFree_004d7ca0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004d7ce0  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 **ppuVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  UserIdentifier *pUVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  undefined1 auStack_11c [2];
  undefined1 auStack_11a [2];
  UserIdentifier *local_118;
  uint uStack_114;
  uint uStack_110;
  int iStack_10c;
  uint uStack_108;
  UserIdentifier *pUStack_104;
  uint uStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_dc [4];
  uint auStack_d8 [30];
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  uint uStack_18;
  uint uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33481;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_11c;
  ExceptionList = &local_c;
  local_118 = this;
  if (*(int *)(this + 0x2010) == 0) {
    piVar12 = DAT_01278f24;
    if (DAT_01278f24 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01278f24 == (int *)0x0) {
        if ((DAT_01278f20 & 1) == 0) {
          DAT_01278f20 = DAT_01278f20 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278f24 = &DAT_01278f14;
      }
      piVar12 = DAT_01278f24;
      CritSection_ReleaseRef();
    }
    iVar10 = *piVar12;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar12[1])) {
      Log_PrintFormatted(piVar12,"VoiceManager::ProcessMuteList -- XHV engine not created");
    }
    goto LAB_004d82c6;
  }
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_11c + -0x10));
  uStack_110 = 0xf;
  local_4 = 1;
  uVar3 = (**(code **)(**(int **)(this + 0x2010) + 0x30))
                    (*(int **)(this + 0x2010),&uStack_110,auStack_d8);
  if ((int)uVar3 < 0) {
    piVar12 = DAT_01278f00;
    if (DAT_01278f00 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01278f00 == (int *)0x0) {
        if ((DAT_01278f20 & 4) == 0) {
          DAT_01278f20 = DAT_01278f20 | 4;
          local_4._0_1_ = 3;
          LockFreeList_Push(3,"voice");
          local_4 = CONCAT31(local_4._1_3_,1);
        }
        DAT_01278f00 = &DAT_01278ef4;
      }
      piVar12 = DAT_01278f00;
      CritSection_ReleaseRef();
    }
    iVar10 = *piVar12;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar12[1])) {
      pcVar15 = "GetRemoteTalkers failed, hr=0x%x";
      goto LAB_004d7efe;
    }
  }
  else {
    piVar12 = DAT_01278f10;
    if (DAT_01278f10 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01278f10 == (int *)0x0) {
        if ((DAT_01278f20 & 2) == 0) {
          DAT_01278f20 = DAT_01278f20 | 2;
          local_4._0_1_ = 2;
          LockFreeList_Push(1,"voice");
          local_4 = CONCAT31(local_4._1_3_,1);
        }
        DAT_01278f10 = &DAT_01278f04;
      }
      piVar12 = DAT_01278f10;
      CritSection_ReleaseRef();
    }
    iVar10 = *piVar12;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar12[1])) {
      pcVar15 = "GetRemoteTalkers succeeded -> %u remote talkers";
      uVar3 = uStack_110;
LAB_004d7efe:
      Log_PrintFormatted(piVar12,pcVar15,uVar3);
    }
  }
  uStack_108 = 0;
  if (uStack_110 != 0) {
    while( true ) {
      uStack_fc = auStack_d8[uStack_108 * 2 + 1];
      uVar3 = auStack_d8[uStack_108 * 2];
      puVar9 = (undefined4 *)(*(undefined4 **)(this + 0x2094))[1];
      cVar2 = *(char *)((int)puVar9 + 0x21);
      puStack_f8 = *(undefined4 **)(this + 0x2094);
      while (cVar2 == '\0') {
        if ((uStack_fc < (uint)puVar9[5]) ||
           ((uStack_fc <= (uint)puVar9[5] && (uVar3 <= (uint)puVar9[4])))) {
          puVar8 = (undefined4 *)*puVar9;
        }
        else {
          puVar8 = (undefined4 *)puVar9[2];
          puVar9 = puStack_f8;
        }
        puStack_f8 = puVar9;
        puVar9 = puVar8;
        cVar2 = *(char *)((int)puVar8 + 0x21);
      }
      if (((puStack_f8 == *(undefined4 **)(this + 0x2094)) || (uStack_fc < (uint)puStack_f8[5])) ||
         ((uStack_fc <= (uint)puStack_f8[5] && (uVar3 < (uint)puStack_f8[4])))) {
        puStack_f4 = *(undefined4 **)(this + 0x2094);
        ppuVar4 = &puStack_f4;
      }
      else {
        ppuVar4 = &puStack_f8;
      }
      uStack_f0 = (*ppuVar4)[6];
      iVar10 = 0;
      uStack_114 = 0;
      if (0 < *(int *)(local_118 + 0x2014)) {
        pUStack_104 = local_118 + 0x2018;
        do {
          if (*pUStack_104 != (UserIdentifier)0x0) {
            iVar5 = Ordinal_5314(iVar10,uVar3,uStack_fc,&iStack_10c);
            if (iVar5 == 0) {
              piVar12 = DAT_01278ef0;
              if (DAT_01278ef0 == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_01278ef0 == (int *)0x0) {
                  if ((DAT_01278f20 & 8) == 0) {
                    DAT_01278f20 = DAT_01278f20 | 8;
                    local_4._0_1_ = 4;
                    LockFreeList_Push(1,"voice");
                    local_4 = CONCAT31(local_4._1_3_,1);
                  }
                  DAT_01278ef0 = &DAT_01278ee4;
                }
                piVar12 = DAT_01278ef0;
                CritSection_ReleaseRef();
              }
              iVar5 = *piVar12;
              if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
                  (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar12[1])) {
                pcVar15 = "true";
                if (iStack_10c == 0) {
                  pcVar15 = "false";
                }
                Log_PrintFormatted(piVar12,"XUserMuteListQuery(%d, 0x%I64x) -> %s",iVar10,uVar3,
                                   uStack_fc,pcVar15);
              }
              if (iStack_10c != 0) {
                uStack_114 = uStack_114 | 1 << ((byte)iVar10 & 0x1f);
              }
            }
            else {
              piVar12 = DAT_01278ee0;
              if (DAT_01278ee0 == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_01278ee0 == (int *)0x0) {
                  if ((DAT_01278f20 & 0x10) == 0) {
                    DAT_01278f20 = DAT_01278f20 | 0x10;
                    local_4._0_1_ = 5;
                    LockFreeList_Push(3,"voice");
                    local_4 = CONCAT31(local_4._1_3_,1);
                  }
                  DAT_01278ee0 = &DAT_01278ed4;
                }
                piVar12 = DAT_01278ee0;
                CritSection_ReleaseRef();
              }
              iVar1 = *piVar12;
              if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
                  (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar12[1])) {
                Log_PrintFormatted(piVar12,"XUserMuteListQuery(%d, 0x%I64x) failed, dwResult=0x%x",
                                   iVar10,uVar3,uStack_fc,iVar5);
              }
              iStack_10c = 0;
            }
          }
          pUStack_104 = pUStack_104 + 0x6c;
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(local_118 + 0x2014));
      }
      uStack_5c = 0;
      ppuStack_60 = vftable;
      uStack_14 = uStack_fc;
      uStack_18 = uVar3;
      DyconetIdentifier::vf00_dup((DyconetIdentifier *)&ppuStack_60);
      if ((DAT_019401c8 == 7) && (cVar2 = Wrap_Call_0065bc70(&ppuStack_60), cVar2 != '\0')) {
        uVar6 = Wrap_Tree_FindValueOrZero(&ppuStack_60);
        uVar14 = uStack_114;
        pUVar11 = local_118;
        Net_SyncHiveTransactionBits(&DAT_01940160,uVar6,uStack_114);
      }
      else {
        pUVar11 = local_118;
        uVar14 = uStack_114;
      }
      if ((DAT_0193e588 == 7) && (cVar2 = Wrap_Call_0065bc70(&ppuStack_60), cVar2 != '\0')) {
        uVar6 = Wrap_Tree_FindValueOrZero(&ppuStack_60);
        Net_SyncHiveTransactionBits(&DAT_0193e520,uVar6,uVar14);
      }
      puVar9 = (undefined4 *)(*(undefined4 **)(pUVar11 + 0x2094))[1];
      uVar13 = uStack_f0 & 0xffffff00;
      cVar2 = *(char *)((int)puVar9 + 0x21);
      puVar8 = *(undefined4 **)(pUVar11 + 0x2094);
      while (cVar2 == '\0') {
        if ((uStack_fc < (uint)puVar9[5]) ||
           ((uStack_fc <= (uint)puVar9[5] && (uVar3 <= (uint)puVar9[4])))) {
          puVar7 = (undefined4 *)*puVar9;
        }
        else {
          puVar7 = (undefined4 *)puVar9[2];
          puVar9 = puVar8;
        }
        puVar8 = puVar9;
        puVar9 = puVar7;
        cVar2 = *(char *)((int)puVar7 + 0x21);
      }
      if ((puVar8 == *(undefined4 **)(pUVar11 + 0x2094)) ||
         ((uStack_fc <= (uint)puVar8[5] &&
          ((uStack_fc < (uint)puVar8[5] || (uVar3 < (uint)puVar8[4])))))) {
        uStack_e8 = uStack_fc;
        uStack_e4 = 0;
        uStack_ec = uVar3;
        puVar8 = (undefined4 *)Map_FindInsertPosition(auStack_dc,puVar8,&uStack_ec);
        puVar8 = (undefined4 *)*puVar8;
      }
      puVar8[6] = uVar13 | uVar14;
      uStack_108 = uStack_108 + 1;
      if (uStack_110 <= uStack_108) break;
      this = local_118;
    }
  }
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
LAB_004d82c6:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_11c);
  return;
}



// 004d82f0  Voice_TryPlayLine

/* AI guess (low): Voice_TryPlayLine - Voice manager playback with timing check; body cut
   AI name (med): Voice manager playback with timing check, body cut */

void Voice_TryPlayLine(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint *puVar13;
  byte bVar14;
  int in_ECX;
  undefined *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char *pcVar18;
  undefined1 auStack_2e [22];
  undefined1 local_18 [4];
  double local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar7 = param_3;
  iVar6 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e334e8;
  local_c = ExceptionList;
  uVar9 = DAT_01106d90 ^ (uint)(auStack_2e + -0x12);
  ExceptionList = &local_c;
  param_2 = Slot_GetIfReady(param_2,param_3);
  iVar1 = *(int *)(iVar6 + 0xdc);
  iVar2 = *(int *)(iVar7 + 0xdc);
  param_3 = iVar1 * 0x20 + iVar2;
  if (0x3ff < param_3) {
    param_3 = 0x3ff;
  }
  local_14 = *(double *)(DAT_0126deec + 0x30);
  if (param_2 == 0) {
    if (local_14 - *(double *)(in_ECX + 0x10 + param_3 * 8) <= 5.0) {
      ExceptionList = local_c;
      return;
    }
    if (*(char *)(iVar6 + 0x1b1) == '\0') {
      piVar12 = DAT_01278f54;
      if (DAT_01278f54 == (int *)0x0) {
        CritSect_EnterAddRef(uVar9);
        if (DAT_01278f54 == (int *)0x0) {
          if ((DAT_01278f64 & 2) == 0) {
            DAT_01278f64 = DAT_01278f64 | 2;
            local_4 = 1;
            LockFreeList_Push(1,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278f54 = &DAT_01278f48;
        }
        piVar12 = DAT_01278f54;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar12;
      if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
          (*(char *)(iVar2 + 0xb) == '\0')) || (piVar12[1] < *(int *)(iVar2 + 0x6c)))
      goto LAB_004d853b;
      param_2 = iVar7 + 0x4c;
      if (*(char *)(iVar7 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar7 + 0x48))();
      }
      uVar17 = *(undefined4 *)(iVar7 + 0xdc);
      if (*(char *)(iVar6 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar6 + 0x48))();
      }
      uVar11 = *(undefined4 *)(iVar6 + 0x1c0);
      pcVar18 = 
      "Voice> No repeater found for Client #%u [connectivity 0x%0x, %s] to Client #%u [%s]";
    }
    else {
      piVar12 = DAT_01278f68;
      if (DAT_01278f68 == (int *)0x0) {
        CritSect_EnterAddRef(uVar9);
        if (DAT_01278f68 == (int *)0x0) {
          if ((DAT_01278f64 & 1) == 0) {
            DAT_01278f64 = DAT_01278f64 | 1;
            local_4 = 0;
            LockFreeList_Push(1,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278f68 = &DAT_01278f58;
        }
        piVar12 = DAT_01278f68;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar12;
      if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
          (*(char *)(iVar2 + 0xb) == '\0')) || (piVar12[1] < *(int *)(iVar2 + 0x6c)))
      goto LAB_004d853b;
      param_2 = iVar7 + 0x4c;
      if (*(char *)(iVar7 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar7 + 0x48))();
      }
      uVar17 = *(undefined4 *)(iVar7 + 0xdc);
      if (*(char *)(iVar6 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar6 + 0x48))();
      }
      uVar11 = *(undefined4 *)(iVar6 + 0x1c0);
      pcVar18 = 
      "Voice> No repeater found for Client #%u [connectivity 0x%0x, server, %s] to Client #%u [%s]";
    }
    Log_PrintFormatted(piVar12,pcVar18,iVar1,uVar11,iVar6 + 0x4c,uVar17,param_2);
LAB_004d853b:
    *(double *)(in_ECX + 0x10 + param_3 * 8) = local_14;
    ExceptionList = local_c;
    return;
  }
  if ((param_2 == iVar7) || (local_14 - *(double *)(in_ECX + 0x10 + param_3 * 8) <= 5.0))
  goto LAB_004d8747;
  if (*(char *)(iVar6 + 0x1b1) == '\0') {
    puVar15 = DAT_01278f34;
    if (DAT_01278f34 == (undefined *)0x0) {
      CritSect_EnterAddRef(uVar9);
      if (DAT_01278f34 == (undefined *)0x0) {
        if ((DAT_01278f64 & 8) == 0) {
          DAT_01278f64 = DAT_01278f64 | 8;
          local_4 = 3;
          LockFreeList_Push(0,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278f34 = &DAT_01278f28;
      }
      puVar15 = DAT_01278f34;
      CritSection_ReleaseRef();
    }
    cVar8 = Obj_HasPendingWork();
    if (cVar8 != '\0') {
      uVar11 = *(undefined4 *)(iVar7 + 0xdc);
      uVar3 = *(undefined4 *)(iVar6 + 0x1c0);
      uVar4 = *(undefined4 *)(iVar6 + 0xdc);
      uVar5 = *(undefined4 *)(param_2 + 0x1c0);
      uVar17 = *(undefined4 *)(param_2 + 0xdc);
      uVar10 = Obj_ReleaseIfUnset();
      uVar11 = Obj_ReleaseIfUnset(uVar3,uVar11,uVar10);
      uVar11 = Obj_ReleaseIfUnset(uVar5,uVar4,uVar11);
      pcVar18 = 
      "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [%s, connectivity 0x%0x] to Client #%u [%s]"
      ;
      goto LAB_004d8726;
    }
  }
  else {
    puVar15 = DAT_01278f44;
    if (DAT_01278f44 == (undefined *)0x0) {
      CritSect_EnterAddRef(uVar9);
      if (DAT_01278f44 == (undefined *)0x0) {
        if ((DAT_01278f64 & 4) == 0) {
          DAT_01278f64 = DAT_01278f64 | 4;
          local_4 = 2;
          LockFreeList_Push(0,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278f44 = &DAT_01278f38;
      }
      puVar15 = DAT_01278f44;
      CritSection_ReleaseRef();
    }
    cVar8 = Obj_HasPendingWork();
    if (cVar8 != '\0') {
      uVar11 = *(undefined4 *)(iVar6 + 0x1c0);
      uVar3 = *(undefined4 *)(iVar7 + 0xdc);
      uVar4 = *(undefined4 *)(iVar6 + 0xdc);
      uVar17 = *(undefined4 *)(param_2 + 0xdc);
      uVar5 = *(undefined4 *)(param_2 + 0x1c0);
      uVar10 = Obj_ReleaseIfUnset();
      uVar11 = Obj_ReleaseIfUnset(uVar11,uVar3,uVar10);
      uVar11 = Obj_ReleaseIfUnset(uVar5,uVar4,uVar11);
      pcVar18 = 
      "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [server, %s, connectivity 0x%0x] to Client #%u [%s]"
      ;
LAB_004d8726:
      Log_PrintFormatted(puVar15,pcVar18,uVar17,uVar11);
    }
  }
  *(double *)(in_ECX + 0x10 + param_3 * 8) = local_14;
LAB_004d8747:
  iVar1 = param_4;
  piVar12 = (int *)Tree_LowerBound(local_18,&param_2);
  bVar14 = (byte)iVar2;
  if (*piVar12 == *(int *)(iVar1 + 4)) {
    piVar12 = (int *)Map_FindOrInsertKey(&param_2);
    *piVar12 = 1 << (bVar14 & 0x1f);
    ExceptionList = local_c;
    return;
  }
  uVar9 = *(uint *)(*piVar12 + 0x10);
  uVar16 = 1 << (bVar14 & 0x1f);
  if ((uVar16 & uVar9) == 0) {
    puVar13 = (uint *)Map_FindOrInsertKey(&param_2);
    *puVar13 = uVar9 | uVar16;
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}



// 004d87c0  List_NotifyAllExcept

/* AI name (med): walks object list notifying all except one id */

void List_NotifyAllExcept(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = Obj_GetNestedPtrPlusD0();
  iVar2 = *(int *)(iVar3 + 0xbc);
  while (iVar2 != iVar3 + 0xc4) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (*piVar1 != param_2) {
      Voice_TryPlayLine(param_1,param_2,*piVar1,param_3);
    }
  }
  return;
}



// 004d8820  Obj_AllocDefaults

/* AI name (med): Allocates object and initializes fields */

void Obj_AllocDefaults(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004d8850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33534;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1c38,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::VoiceManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0xbf,0,&DAT_00f1eda0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_004d72e0;
  DAT_01278d04 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004d8960  VoiceManager_RegisterLocalTalker

/* AI name (high): voice engine register strings, LocalUser message */

void VoiceManager_RegisterLocalTalker(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  UserIdentifier *in_ECX;
  int *piVar4;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e335a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar4 = DAT_01278fcc;
    if (DAT_01278fcc == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
      if (DAT_01278fcc == (int *)0x0) {
        if ((DAT_01278fc8 & 1) == 0) {
          DAT_01278fc8 = DAT_01278fc8 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278fcc = &DAT_01278fbc;
      }
      piVar4 = DAT_01278fcc;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,"VoiceManager::RegisterLocalTalker -- XHV engine not created");
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xb94);
    if (in_ECX[iVar1 * 0x6c + 0x2018] != (UserIdentifier)0x0) {
      piVar4 = DAT_01278fb8;
      if (DAT_01278fb8 == (int *)0x0) {
        CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
        if (DAT_01278fb8 == (int *)0x0) {
          if ((DAT_01278fc8 & 2) == 0) {
            DAT_01278fc8 = DAT_01278fc8 | 2;
            local_4 = 1;
            LockFreeList_Push(3,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278fb8 = &DAT_01278fac;
        }
        piVar4 = DAT_01278fb8;
        CritSection_ReleaseRef();
      }
      iVar3 = *piVar4;
      if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
          (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
        Log_PrintFormatted(piVar4,"LocalUser %d is already registered",iVar1);
      }
    }
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x20))(*(int **)(in_ECX + 0x2010),iVar1);
    if (iVar3 < 0) {
      piVar4 = DAT_01278f78;
      if (DAT_01278f78 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01278f78 == (int *)0x0) {
          if ((DAT_01278fc8 & 0x20) == 0) {
            DAT_01278fc8 = DAT_01278fc8 | 0x20;
            local_4 = 5;
            LockFreeList_Push(3,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278f78 = &DAT_01278f6c;
        }
        piVar4 = DAT_01278f78;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar4;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
        Log_PrintFormatted(piVar4,"Failed to register local talker %d; hr=0x%x",iVar1,iVar3);
      }
    }
    else {
      piVar4 = DAT_01278fa8;
      if (DAT_01278fa8 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01278fa8 == (int *)0x0) {
          if ((DAT_01278fc8 & 4) == 0) {
            DAT_01278fc8 = DAT_01278fc8 | 4;
            local_4 = 2;
            LockFreeList_Push(1,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278fa8 = &DAT_01278f9c;
        }
        piVar4 = DAT_01278fa8;
        CritSection_ReleaseRef();
      }
      iVar3 = *piVar4;
      if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
          (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
        Log_PrintFormatted(piVar4,"Registered local talker %d",iVar1);
      }
      param_1 = 2;
      iVar3 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0xc))
                        (*(int **)(in_ECX + 0x2010),iVar1,&param_1,1);
      if (iVar3 < 0) {
        piVar4 = DAT_01278f88;
        if (DAT_01278f88 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278f88 == (int *)0x0) {
            if ((DAT_01278fc8 & 0x10) == 0) {
              DAT_01278fc8 = DAT_01278fc8 | 0x10;
              local_4 = 4;
              LockFreeList_Push(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278f88 = &DAT_01278f7c;
          }
          piVar4 = DAT_01278f88;
          CritSection_ReleaseRef();
        }
        iVar2 = *piVar4;
        if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
            (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
          Log_PrintFormatted(piVar4,"StartLocalProcessingModes(0x%x) failed, hr=0x%x",param_1,iVar3)
          ;
        }
      }
      else {
        piVar4 = DAT_01278f98;
        if (DAT_01278f98 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01278f98 == (int *)0x0) {
            if ((DAT_01278fc8 & 8) == 0) {
              DAT_01278fc8 = DAT_01278fc8 | 8;
              local_4 = 3;
              LockFreeList_Push(1,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278f98 = &DAT_01278f8c;
          }
          piVar4 = DAT_01278f98;
          CritSection_ReleaseRef();
        }
        iVar3 = *piVar4;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
          Log_PrintFormatted(piVar4,"Local processing modes %x started",param_1);
          in_ECX[iVar1 * 0x6c + 0x2018] = (UserIdentifier)0x1;
          Netlib::UserIdentifier::ctor_dtor(in_ECX);
          ExceptionList = local_c;
          return;
        }
      }
      in_ECX[iVar1 * 0x6c + 0x2018] = (UserIdentifier)0x1;
      Netlib::UserIdentifier::ctor_dtor(in_ECX);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004d8d80  Audio_UpdateVoices

/* AI name (med): AK SoundEngine voice update loop, audio render */

void Audio_UpdateVoices(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int *in_stack_ffffff94;
  char *pcVar9;
  undefined1 auStack_42 [2];
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  double dStack_2c;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [4];
  undefined1 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e33612;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_42 + -0x12);
  iVar8 = 0;
  if (in_ECX[0x804] == 0) {
    return;
  }
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(uVar3);
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    Scene_UpdateDirtyEntries(&DAT_0193e520);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  AK::SoundEngine::RenderAudio_dup(uVar3);
  uStack_4 = 1;
  if (DAT_019401c8 == 7) {
    Scene_UpdateDirtyEntries(&DAT_01940160);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  bVar1 = false;
  iStack_34 = 0;
  iStack_40 = 0;
  uStack_38 = (**(code **)(*(int *)in_ECX[0x804] + 0x40))((int *)in_ECX[0x804]);
  if (0 < in_ECX[0x805]) {
    iStack_30 = -0x2080 - (int)in_ECX;
    puVar7 = (uint *)(in_ECX + 0x820);
    do {
      if (((uStack_38 & 1) != 0) && ((char)puVar7[-0x1a] != '\0')) {
        uStack_3c = 100 - *puVar7;
        if (uStack_3c < 10) {
          piVar6 = DAT_01278fdc;
          if (DAT_01278fdc == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_01278fdc == (int *)0x0) {
              if ((DAT_01278ffc & 4) == 0) {
                DAT_01278ffc = DAT_01278ffc | 4;
                uStack_4 = 4;
                LockFreeList_Push(3,"voice");
                uStack_4 = 0xffffffff;
              }
              DAT_01278fdc = &DAT_01278fd0;
            }
            piVar6 = DAT_01278fdc;
            CritSection_ReleaseRef();
          }
          iVar8 = *piVar6;
          if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
              (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar6[1])) {
            uVar3 = *puVar7;
            pcVar9 = "No space available in user %d\'s chat data buffer; %u bytes used";
LAB_004d9061:
            in_stack_ffffff94 = (int *)0x4d9067;
            Log_PrintFormatted(piVar6,pcVar9,iStack_40,uVar3);
          }
        }
        else {
          in_stack_ffffff94 = (int *)in_ECX[0x804];
          iVar8 = (**(code **)(*in_stack_ffffff94 + 0x44))
                            (in_stack_ffffff94,iStack_40,
                             (int)puVar7 + iStack_30 + *puVar7 + 0x2019 + (int)in_ECX,&uStack_3c,
                             &dStack_2c);
          piVar6 = DAT_01279000;
          if (iVar8 < 0) {
            piVar6 = DAT_01278fec;
            if (DAT_01278fec == (int *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01278fec == (int *)0x0) {
                if ((DAT_01278ffc & 2) == 0) {
                  DAT_01278ffc = DAT_01278ffc | 2;
                  uStack_4 = 3;
                  LockFreeList_Push(3,"voice");
                  uStack_4 = 0xffffffff;
                }
                DAT_01278fec = &DAT_01278fe0;
              }
              piVar6 = DAT_01278fec;
              CritSection_ReleaseRef();
            }
            iVar4 = *piVar6;
            if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
                (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar6[1])) {
              Log_PrintFormatted(piVar6,"GetLocalChatData(%d, ..., %u) failed, hr=0x%x",iStack_40,
                                 uStack_3c,iVar8);
              in_stack_ffffff94 = piVar6;
            }
          }
          else {
            *puVar7 = *puVar7 + uStack_3c;
            if (piVar6 == (int *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01279000 == (int *)0x0) {
                if ((DAT_01278ffc & 1) == 0) {
                  DAT_01278ffc = DAT_01278ffc | 1;
                  uStack_4 = 2;
                  LockFreeList_Push(0,"voice");
                  uStack_4 = 0xffffffff;
                }
                DAT_01279000 = &DAT_01278ff0;
              }
              piVar6 = DAT_01279000;
              CritSection_ReleaseRef();
            }
            iVar8 = *piVar6;
            if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
                (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar6[1])) {
              pcVar9 = "Retrieved local chat data, localUser=%d, size=%d";
              uVar3 = uStack_3c;
              goto LAB_004d9061;
            }
          }
        }
        if (0x46 < *puVar7) {
          bVar1 = true;
        }
      }
      iVar8 = iStack_34 + *puVar7;
      uStack_38 = uStack_38 >> 1;
      iStack_40 = iStack_40 + 1;
      puVar7 = puVar7 + 0x1b;
      iStack_34 = iVar8;
    } while (iStack_40 < in_ECX[0x805]);
  }
  dStack_2c = *(double *)(DAT_0126deec + 0x30);
  if (!bVar1) {
    if (iVar8 == 0) {
      ExceptionList = local_c;
      return;
    }
    if (dStack_2c - *(double *)(in_ECX + 0x822) <= 0.20000000298023224) {
      ExceptionList = local_c;
      return;
    }
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 5;
  if (DAT_0193e588 == 7) {
    if (((char)in_ECX[3] == '\0') || (DAT_019401c8 != 7)) {
      iStack_30 = DAT_01279074;
      if ((DAT_0127905c == 0) || (bVar1 = true, *(int *)(DAT_0127905c + 0xa8) != 9)) {
        bVar1 = false;
      }
      iStack_40 = 0;
      if (0 < in_ECX[0x805]) {
        piVar6 = in_ECX + 0x820;
        do {
          if (((char)piVar6[-0x1a] != '\0') && (iStack_34 = *piVar6, iStack_34 != 0)) {
            iVar8 = (&DAT_0153cdc0)[iStack_40] + 8;
            *piVar6 = 0;
            cVar2 = Wrap_Call_0065bc70(iVar8);
            if (cVar2 != '\0') {
              Obj_AllocDefaults();
              uStack_4 = CONCAT31(uStack_4._1_3_,6);
              iVar4 = Net_CastUserToGameUser(iVar8);
              iVar8 = Pool_FindMatchingEntry(iVar8);
              if ((iVar8 == 0) || (bVar1)) {
                uVar5 = Thunk_FUN_0065a760(iVar4 + 0xa8,auStack_24);
                List_NotifyAllExcept(&DAT_0193e520,uVar5,in_stack_ffffff94);
LAB_004d91ea:
                Netlib::UserIndex::ctor_dtor();
              }
              else {
                cVar2 = (**(code **)(*in_ECX + 0x38))(iVar8,&DAT_0193e520,iVar4,auStack_24);
                if (cVar2 != '\0') goto LAB_004d91ea;
              }
              uStack_14 = 5;
              in_stack_ffffff94 = (int *)0x4d920e;
              Obj_DestroyAndFree_004d7ca0();
            }
          }
          iStack_40 = iStack_40 + 1;
          piVar6 = piVar6 + 0x1b;
        } while (iStack_40 < in_ECX[0x805]);
      }
      goto LAB_004d9324;
    }
  }
  else if (DAT_019401c8 != 7) {
    iVar8 = 0;
    if (0 < in_ECX[0x805]) {
      piVar6 = in_ECX + 0x820;
      do {
        *piVar6 = 0;
        iVar8 = iVar8 + 1;
        piVar6 = piVar6 + 0x1b;
      } while (iVar8 < in_ECX[0x805]);
    }
    goto LAB_004d9324;
  }
  iStack_40 = 0;
  if (0 < in_ECX[0x805]) {
    piVar6 = in_ECX + 0x820;
    do {
      if (((char)piVar6[-0x1a] != '\0') && (*piVar6 != 0)) {
        iVar8 = (&DAT_0153cdc0)[iStack_40];
        *piVar6 = 0;
        cVar2 = Wrap_Call_0065bc70(iVar8 + 8);
        if (cVar2 != '\0') {
          Obj_AllocDefaults();
          uStack_4 = CONCAT31(uStack_4._1_3_,7);
          iVar8 = Cast_ToPartyUser(iVar8 + 8);
          iVar8 = iVar8 + 0xa8;
          uVar5 = Thunk_FUN_0065a760(iVar8,auStack_18);
          List_NotifyAllExcept(&DAT_01940160,uVar5,iVar8);
          Netlib::UserIndex::ctor_dtor();
          puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,5);
          Obj_DestroyAndFree_004d7ca0();
        }
      }
      iStack_40 = iStack_40 + 1;
      piVar6 = piVar6 + 0x1b;
    } while (iStack_40 < in_ECX[0x805]);
  }
LAB_004d9324:
  *(double *)(in_ECX + 0x822) = dStack_2c;
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 004d9360  Adept::VoiceManager::vf0E

undefined4 __thiscall
Adept::VoiceManager::vf0E(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = Thunk_FUN_0065a760(param_4 + 0xa8);
  List_NotifyAllExcept(param_3,uVar1,param_4);
  return 1;
}



// 004d9390  Voice_CreateXHVEngine

/* AI name (high): XHVCreateEngine call with failure log */

undefined4 Voice_CreateXHVEngine(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *puStack_2c;
  undefined4 local_28;
  undefined4 *puStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3364c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _local_30 = CONCAT44(&local_3c,*(undefined4 *)(in_ECX + 0x2014));
  local_3c = 1;
  local_20 = 1;
  local_18 = 0;
  local_34 = 0xf;
  local_38 = 2;
  local_40 = 2;
  _local_28 = CONCAT44(&local_40,2);
  local_10 = param_1;
  puStack_8 = (undefined1 *)
              Ordinal_5008(&local_34,0,in_ECX + 0x2010,
                           DAT_01106d90 ^ (int)register0x00000010 - 0x4cU);
  if ((int)puStack_8 < 0) {
    piVar2 = DAT_01279024;
    if (DAT_01279024 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01279024 == (int *)0x0) {
        if ((DAT_01279020 & 1) == 0) {
          DAT_01279020 = DAT_01279020 | 1;
          local_10 = 0;
          LockFreeList_Push(3,"voice");
          local_10 = 0xffffffff;
        }
        DAT_01279024 = &DAT_01279014;
      }
      piVar2 = DAT_01279024;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      Log_PrintFormatted(piVar2,"XHVCreateEngine failed, hr=0x%x",puStack_8);
    }
    ExceptionList = (void *)local_18;
    return 0;
  }
  piVar2 = DAT_01279010;
  if (DAT_01279010 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01279010 == (int *)0x0) {
      if ((DAT_01279020 & 2) == 0) {
        DAT_01279020 = DAT_01279020 | 2;
        local_10 = 1;
        LockFreeList_Push(1,"voice");
        local_10 = 0xffffffff;
      }
      DAT_01279010 = &DAT_01279004;
    }
    piVar2 = DAT_01279010;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"XHVCreateEngine succeeded");
  }
  Notify_RegisterListener(0x11,&LAB_004d8950,in_ECX);
  ExceptionList = (void *)local_18;
  return 1;
}



// 004d9590  Obj_ReleaseSubobject

/* AI guess (low): Obj_ReleaseSubobject - Releases subobject at +0x2010 and notifies callback
   AI name (med): Releases subobject at +0x2010 and unregisters callback */

void Obj_ReleaseSubobject(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x2010);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(in_ECX + 0x2010) = 0;
    Notify_Unregister(0x11,&LAB_004d8950,in_ECX);
  }
  return;
}



// 004d95d0  Adept::VoiceManager::ctor_dtor

void __thiscall Adept::VoiceManager::ctor_dtor(VoiceManager *this)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e33686;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  piVar1 = *(int **)(this + 0x2010);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,uVar2);
    *(undefined4 *)(this + 0x2010) = 0;
    Notify_Unregister(0x11,&LAB_004d8950,this);
  }
  DAT_01278d08 = 0;
  local_4 = local_4 & 0xffffff00;
  Tree_EraseRange(local_10,**(undefined4 **)(this + 0x2094),*(undefined4 **)(this + 0x2094));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x2094),DAT_011e86d8);
  *(undefined4 *)(this + 0x2094) = 0;
  *(undefined4 *)(this + 0x2098) = 0;
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 004d96a0  Adept::VoiceManager::vf00

VoiceManager * __thiscall Adept::VoiceManager::vf00(VoiceManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004d9740  Generic::TriggeredThread::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

TriggeredThread * __thiscall
Generic::TriggeredThread::ctor_dtor(TriggeredThread *this,undefined4 param_2)

{
  HANDLE pvVar1;
  
  Thread::ctor_dtor((Thread *)this,"Simulation");
  *(undefined ***)this = vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(this + 0x1c) = pvVar1;
  *(undefined ***)this = Adept::SimThread::vftable;
  _DAT_01279028 = this;
  *(undefined4 *)(this + 0x24) = param_2;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(this + 0x20) = pvVar1;
  return this;
}



// 004d9790  Generic::TriggeredThread::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Generic::TriggeredThread::ctor_dtor(TriggeredThread *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e336b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = Adept::SimThread::vftable;
  local_4 = 0;
  if (*(int *)(this + 0xc) != 0) {
    Thread_WaitAndCloseHandle(uVar1);
  }
  CloseHandle(*(HANDLE *)(this + 0x20));
  _DAT_01279028 = 0;
  local_4 = 0xffffffff;
  *(undefined ***)this = vftable;
  CloseHandle(*(HANDLE *)(this + 0x1c));
  Thread::ctor_dtor((Thread *)this);
  ExceptionList = local_c;
  return;
}



// 004d9820  Adept::SimThread::vf01

undefined4 __thiscall Adept::SimThread::vf01(SimThread *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  DWORD DVar5;
  LPVOID pvVar6;
  int iVar7;
  
  iVar1 = *(int *)(DAT_01279050 + 0x1c);
  iVar2 = *(int *)(DAT_01279050 + 0x24);
  piVar3 = *(int **)(this + 0x24);
  iVar7 = *(int *)(this + 0x14);
  while (iVar7 == 0) {
    DVar5 = WaitForSingleObject(*(HANDLE *)(this + 0x1c),0x1e);
    if (DVar5 != 0x102) {
      if (*(int *)(this + 0x14) != 0) break;
      (**(code **)(*piVar3 + 0x5c))();
      iVar7 = iVar2;
      if (0 < iVar2) {
        do {
          Queue_PushEventPair(&LAB_004d96f0,0);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      pvVar6 = TlsGetValue(DAT_01268e00);
      if (pvVar6 != (LPVOID)0x0) {
        Scheduler_RunUntilDeadline(0x3c23d70a);
      }
      if (0 < iVar2) {
        do {
          WaitForSingleObject(*(HANDLE *)(iVar1 + 4),0xffffffff);
          EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x20));
          iVar4 = *(int *)(iVar1 + 0x18);
          iVar7 = *(int *)(iVar1 + 0x1c);
          LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x20));
        } while (iVar4 != iVar7);
      }
      SetEvent(*(HANDLE *)(this + 0x20));
    }
    iVar7 = *(int *)(this + 0x14);
  }
  do {
  } while (*(int *)(this + 0x14) == 0);
  return 0;
}



// 004d9930  Adept::SimThread::vf00

SimThread * __thiscall Adept::SimThread::vf00(SimThread *this,byte param_2)

{
  Generic::TriggeredThread::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004d99a0  RingBuffer_UpdateSignal

/* AI name (med): Critical section, sets or resets event by count */

void RingBuffer_UpdateSignal(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 7);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[4];
  iVar1 = in_ECX[3];
  in_ECX[0xe] = 1;
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - iVar1;
  }
  else if (iVar2 < iVar1) {
    iVar2 = (in_ECX[2] - iVar1) + iVar2;
  }
  else {
    iVar2 = 0;
  }
  in_ECX[4] = iVar1;
  if (iVar2 < (int)(in_ECX[5] - in_ECX[6])) {
    ResetEvent((HANDLE)*in_ECX);
    in_ECX[6] = in_ECX[5] + -1;
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  SetEvent((HANDLE)*in_ECX);
  in_ECX[6] = in_ECX[5];
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 004d9a20  Struct_CopyFromDwords

/* AI name (med): Copies 14 dwords from parameter */

void Struct_CopyFromDwords(undefined4 *param_1)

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
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  return;
}



// 004d9a80  RingBuffer_PushEntry

/* AI name (med): Pushes 0x40-byte entry into ring buffer under lock */

void RingBuffer_PushEntry(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(in_ECX + 4);
  iVar4 = iVar1 * 0x40;
  *(undefined4 *)(iVar2 + 0x30 + iVar4) = *param_1;
  *(undefined4 *)(iVar2 + 0x34 + iVar4) = param_1[1];
  puVar3 = (undefined4 *)(*(int *)(in_ECX + 4) + iVar4);
  uVar5 = iVar1 + 1;
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  puVar3[2] = param_2[2];
  puVar3[3] = param_2[3];
  puVar3[4] = param_2[4];
  puVar3[5] = param_2[5];
  puVar3[6] = param_2[6];
  puVar3[7] = param_2[7];
  puVar3[8] = param_2[8];
  puVar3[9] = param_2[9];
  puVar3[10] = param_2[10];
  puVar3[0xb] = param_2[0xb];
  uVar5 = -(uint)(uVar5 != *(uint *)(in_ECX + 8)) & uVar5;
  *(uint *)(in_ECX + 0x10) = uVar5;
  if (uVar5 == *(uint *)(in_ECX + 0xc)) {
    *(uint *)(in_ECX + 0xc) = -(uint)(uVar5 + 1 != *(uint *)(in_ECX + 8)) & uVar5 + 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  return;
}



// 004d9b50  Generic::TriggeredThread::ctor_dtor

TriggeredThread * __thiscall
Generic::TriggeredThread::ctor_dtor(TriggeredThread *this,undefined4 param_2,undefined4 param_3)

{
  HANDLE pvVar1;
  
  Thread::ctor_dtor((Thread *)this,param_2);
  *(undefined ***)this = vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(this + 0x1c) = pvVar1;
  *(undefined ***)this = Adept::DecalThread::vftable;
  *(undefined4 *)(this + 0x28) = param_3;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  return this;
}



// 004d9ba0  Generic::TriggeredThread::ctor_dtor

void __thiscall Generic::TriggeredThread::ctor_dtor(TriggeredThread *this)

{
  *(undefined ***)this = vftable;
  CloseHandle(*(HANDLE *)(this + 0x1c));
  Thread::ctor_dtor((Thread *)this);
  return;
}



// 004d9bd0  Ptr_FreeChecked

/* AI guess (low): Ptr_FreeChecked - Frees stored pointer through checked release routine
   AI name (med): Frees stored pointer through checked release routine */

void Ptr_FreeChecked(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d9d10  Worker_InitCriticalAndEvent

/* AI name (med): inits critical section, event and element array */

void Worker_InitCriticalAndEvent(uint param_1)

{
  uint uVar1;
  int iVar2;
  HANDLE pvVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e336f6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  local_4 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 7));
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  if (param_1 != in_ECX[2]) {
    if ((int)param_1 < 1) {
      Mem_FreeOrRelease(in_ECX[1],DAT_011e86d8);
      in_ECX[1] = 0;
    }
    else {
      local_10 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)param_1 * 0x40 >> 0x20) != 0) |
                                    (uint)((ulonglong)param_1 * 0x40),&DAT_011e86e0,uVar1);
      if (local_10 == (void *)0x0) {
        local_10 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_
                  (local_10,0x40,param_1,(_func_void_ptr_void_ptr *)&LAB_004d9b40);
      }
      if (in_ECX[1] != 0) {
        uVar1 = in_ECX[2];
        if ((int)param_1 < (int)in_ECX[2]) {
          uVar1 = param_1;
        }
        if (uVar1 != 0) {
          puVar4 = (undefined4 *)(uVar1 * 0x40 + 0x14 + (int)local_10);
          do {
            puVar5 = puVar4 + -0x10;
            iVar2 = in_ECX[1] + (-0x14 - (int)local_10);
            puVar4[-0x15] = *(undefined4 *)(iVar2 + (int)puVar5);
            uVar1 = uVar1 - 1;
            puVar4[-0x14] = *(undefined4 *)((int)puVar5 + iVar2 + 4);
            puVar4[-0x13] = *(undefined4 *)((int)puVar5 + iVar2 + 8);
            puVar4[-0x12] = *(undefined4 *)((int)puVar5 + iVar2 + 0xc);
            puVar4[-0x11] = *(undefined4 *)((int)puVar5 + iVar2 + 0x10);
            *puVar5 = *(undefined4 *)((int)puVar5 + iVar2 + 0x14);
            puVar4[-0xf] = *(undefined4 *)((int)puVar5 + iVar2 + 0x18);
            puVar4[-0xe] = *(undefined4 *)((int)puVar5 + iVar2 + 0x1c);
            puVar4[-0xd] = *(undefined4 *)((int)puVar5 + iVar2 + 0x20);
            puVar4[-0xc] = *(undefined4 *)((int)puVar5 + iVar2 + 0x24);
            puVar4[-0xb] = *(undefined4 *)((int)puVar5 + iVar2 + 0x28);
            puVar4[-10] = *(undefined4 *)((int)puVar5 + iVar2 + 0x2c);
            puVar4[-9] = *(undefined4 *)((int)puVar5 + iVar2 + 0x30);
            puVar4[-8] = *(undefined4 *)((int)puVar5 + iVar2 + 0x34);
            puVar4 = puVar5;
          } while (uVar1 != 0);
        }
        Mem_FreeOrRelease(in_ECX[1],DAT_011e86d8);
      }
      in_ECX[1] = local_10;
    }
    in_ECX[2] = param_1;
  }
  in_ECX[0xe] = 0;
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *in_ECX = pvVar3;
  ExceptionList = local_c;
  return;
}



// 004d9ea0  SyncHandle_Destroy

/* AI name (med): Closes handle, deletes critical section, frees buffer */

void SyncHandle_Destroy(void)

{
  undefined4 *in_ECX;
  
  CloseHandle((HANDLE)*in_ECX);
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 7));
  if (in_ECX[1] != 0) {
    Mem_FreeOrRelease(in_ECX[1],DAT_011e86d8);
  }
  return;
}



// 004d9ed0  RingQueue_TryPop

/* AI name (med): Pops next queued entry under critical section */

undefined4 RingQueue_TryPop(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x1c);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 == *(int *)(in_ECX + 0x10)) {
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  Struct_CopyFromDwords(iVar1 * 0x40 + *(int *)(in_ECX + 4));
  *(uint *)(in_ECX + 0xc) = -(uint)(iVar1 + 1U != *(uint *)(in_ECX + 8)) & iVar1 + 1U;
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 004d9f30  Event_SignalUnderLock

/* AI name (med): SetEvent under critical section */

void Event_SignalUnderLock(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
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
  
  local_20 = 0;
  local_1c = 0;
  if (in_ECX[0xe] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 7);
    do {
      EnterCriticalSection(lpCriticalSection);
      iVar2 = in_ECX[3];
      iVar1 = in_ECX[4];
      if (iVar2 != iVar1) {
        puVar3 = (undefined4 *)(iVar2 * 0x40 + in_ECX[1]);
        local_50 = *puVar3;
        local_4c = puVar3[1];
        local_48 = puVar3[2];
        local_44 = puVar3[3];
        local_40 = puVar3[4];
        local_3c = puVar3[5];
        local_38 = puVar3[6];
        local_34 = puVar3[7];
        local_30 = puVar3[8];
        local_2c = puVar3[9];
        local_28 = puVar3[10];
        local_24 = puVar3[0xb];
        local_20 = puVar3[0xc];
        local_1c = puVar3[0xd];
        in_ECX[3] = -(uint)(iVar2 + 1U != in_ECX[2]) & iVar2 + 1U;
      }
      LeaveCriticalSection(lpCriticalSection);
      if (iVar2 == iVar1) break;
      Param_ReportIfMismatch(&local_20,&local_50,0);
      EnterCriticalSection(lpCriticalSection);
      in_ECX[6] = in_ECX[6] + 1;
      LeaveCriticalSection(lpCriticalSection);
    } while (in_ECX[0xe] == 0);
  }
  SetEvent((HANDLE)*in_ECX);
  return;
}



// 004da070  Adept::DecalThread::vf00

DecalThread * __thiscall Adept::DecalThread::vf00(DecalThread *this,byte param_2)

{
  *(undefined ***)this = Generic::TriggeredThread::vftable;
  CloseHandle(*(HANDLE *)(this + 0x1c));
  Generic::Thread::ctor_dtor((Thread *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004da0b0  Adept::DecalThread::vf01

undefined4 __thiscall Adept::DecalThread::vf01(DecalThread *this)

{
  DWORD DVar1;
  
  if (*(int *)(this + 0x14) != 0) {
    return 0;
  }
  do {
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
    if (*(int *)(this + 0x20) == 6) {
      *(undefined4 *)(this + 0x20) = 0;
    }
    DVar1 = WaitForSingleObject(*(HANDLE *)(this + 0x1c),0x21);
    if (DVar1 != 0x102) {
      if (*(int *)(this + 0x14) != 0) {
        return 0;
      }
      if (*(int *)(this + 0x24) != 0) {
        Event_SignalUnderLock(*(int *)(this + 0x24));
      }
    }
  } while (*(int *)(this + 0x14) == 0);
  return 0;
}



// 004da1a0  FUN_004da1a0

/* AI guess (low): Unk_SetField0x1C - stores argument at offset 0x1C
   AI guess (low): Unk_SetField0x1C - Stores argument at offset 0x1C
   AI guess (low): Unk_SetField0x1C - Stores argument at offset 0x1C; structural only */

void FUN_004da1a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  return;
}



// 004da1c0  Audio_SetMasterMusicVol

/* AI name (high): sets Wwise RTPC MasterMusicVol */

void Audio_SetMasterMusicVol(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterMusicVol",param_1,0xffffffff);
  }
  return;
}



// 004da1e0  Audio_SetMasterSfxVol

/* AI name (high): Sets Wwise RTPC "MasterSFXVol" */

void Audio_SetMasterSfxVol(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterSFXVol",param_1,0xffffffff);
  }
  return;
}



// 004da200  Audio_SetMasterAnnouncerVol

/* AI name (high): Sets Wwise RTPC "MasterAnnouncerVol" */

void Audio_SetMasterAnnouncerVol(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterAnnouncerVol",param_1,0xffffffff);
  }
  return;
}



// 004da220  Audio_SetMasterSaVolume

/* AI name (high): Sets Wwise RTPC MasterSAVol when flag set */

void Audio_SetMasterSaVolume(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterSAVol",param_1,0xffffffff);
  }
  return;
}



// 004da240  Audio_SetMasterCombatVol

/* AI name (high): Sets Wwise RTPC MasterCombatVol when flag set */

void Audio_SetMasterCombatVol(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterCombatVol",param_1,0xffffffff);
  }
  return;
}



// 004da260  Audio_SetStateIfEnabled

/* AI name (high): Calls AK::SoundEngine::SetState when enabled */

void Audio_SetStateIfEnabled(wchar_t *param_1,wchar_t *param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetState(param_1,param_2);
  }
  return;
}



// 004da2a0  Audio_SetRtpcIfEnabled

/* AI name (high): calls AK SoundEngine SetRTPCValue when enabled */

void Audio_SetRtpcIfEnabled(wchar_t *param_1,float param_2,ulong param_3)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    if (param_3 == 0) {
      param_3 = 0xffffffff;
    }
    AK::SoundEngine::SetRTPCValue(param_1,param_2,param_3);
  }
  return;
}



// 004da2d0  Audio_PostEventWithCallback

/* AI name (high): AK SoundEngine PostEvent with callback */

undefined4
Audio_PostEventWithCallback(wchar_t *param_1,undefined4 param_2,void *param_3,ulong param_4)

{
  ulong uVar1;
  
  uVar1 = AK::SoundEngine::PostEvent
                    (param_1,param_4,1,Audio_PostPlayEvent,param_3,(AkCustomParamType *)0x0);
  if (uVar1 == 0) {
    return 0;
  }
  Audio_SetStopEventName(param_2,param_4);
  return 1;
}



// 004da340  Adept::WSoundIO::vf04

undefined4 __thiscall Adept::WSoundIO::vf04(void)

{
  return 2;
}



// 004da350  Adept::WSoundIO::vf06

undefined4 __thiscall Adept::WSoundIO::vf06(void)

{
  return 0x8000;
}



// 004da3a0  w_VirtualAlloc

void w_VirtualAlloc(LPVOID param_1,SIZE_T param_2,DWORD param_3,DWORD param_4)

{
  if (param_4 == 0x40) {
    param_4 = 4;
  }
  VirtualAlloc(param_1,param_2,param_3,param_4);
  return;
}



// 004da3d0  w_VirtualFree

void w_VirtualFree(LPVOID param_1,SIZE_T param_2,DWORD param_3)

{
  VirtualFree(param_1,param_2,param_3);
  return;
}



// 004da570  Tree_IterateNextNode

/* AI name (med): Walks node links until sentinel flag set */

void Tree_IterateNextNode(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// 004da590  RbTree_Min_B

/* AI name (med): duplicate leftmost walk of 00476230 */

void RbTree_Min_B(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// 004da5d0  Tree_UnlinkAndRelink_004da5d0

/* AI guess (low): Tree_UnlinkAndRelink - rebalances tree node links
   AI name (med): Rebalances tree node links with sentinel checks */

void Tree_UnlinkAndRelink_004da5d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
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



// 004da760  List_AdvanceNext

/* AI name (med): walks list to next non-sentinel node */

void List_AdvanceNext(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// 004da780  Tree_WalkLeftToSentinel

/* AI guess (low): Tree_WalkLeft - walks left links until header sentinel
   AI name (med): Walks left links until header sentinel */

void Tree_WalkLeftToSentinel(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// 004da7c0  RbTree_RotateNode

/* AI name (med): red-black tree rotation with color flag checks */

void RbTree_RotateNode(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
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



// 004daa60  RbTree_AdvanceRight_B

/* AI name (med): duplicate of 004b67a0 */

void RbTree_AdvanceRight_B(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// 004daa80  Tree_NextNonSentinel

/* AI name (med): walks pointers until non-sentinel node */

void Tree_NextNonSentinel(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// 004daac0  Tree_RelinkNode_004daac0

/* AI guess (low): Tree_RelinkNode - Relinks tree node with sentinel checks
   AI name (med): Relinks tree node with sentinel checks */

void Tree_RelinkNode_004daac0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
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



// 004dabc0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33729;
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



// 004dad80  Tree_AdvanceToNext_004dad80

/* AI name (med): walks tree until sentinel flag at +0x15 */

void Tree_AdvanceToNext_004dad80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// 004dada0  Tree_MinNodeByLeft

/* AI name (med): walks left links to sentinel node */

void Tree_MinNodeByLeft(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// 004dade0  List_RelinkNodeFlag15

/* AI name (med): unlinks and relinks node, sentinel flag 0x15 */

void List_RelinkNodeFlag15(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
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



// 004dafd0  RbTree_IterPrev_A

/* AI name (med): red-black tree in-order predecessor step */

void RbTree_IterPrev_A(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 004db140  Tree_IterAdvance

/* AI name (med): red-black tree in-order successor step */

void Tree_IterAdvance(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 004db190  RbTree_IncrementIterator

/* AI name (med): same body as 0046eb40 */

void RbTree_IncrementIterator(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 004db2f0  RbTree_IterPrev_B

/* AI name (med): red-black tree in-order predecessor step, duplicate form */

void RbTree_IterPrev_B(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 004db340  Tree_IterIncrement

/* AI name (med): in-order successor step for iterator */

void Tree_IterIncrement(void)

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



// 004db3a0  RbTree_IterateNext

/* AI name (med): in-order successor using sentinel flag checks */

void RbTree_IterateNext(void)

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



// 004db430  Tree_IteratorPrev

/* AI name (med): in-order tree iterator decrement */

void Tree_IteratorPrev(void)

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



// 004db590  Tree_IteratorDecrementB

/* AI name (med): tree iterator step backward, sibling variant */

void Tree_IteratorDecrementB(void)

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



// 004db650  w__vsnprintf_s

void w__vsnprintf_s(char *param_1,size_t param_2,char *param_3,char param_4)

{
  _vsnprintf_s(param_1,param_2,param_2,param_3,&param_4);
  return;
}



// 004db670  w__vsnwprintf_s

void w__vsnwprintf_s(wchar_t *param_1,size_t param_2,wchar_t *param_3,char param_4)

{
  _vsnwprintf_s(param_1,0x200,param_2,param_3,&param_4);
  return;
}



// 004db6a0  w__vsnprintf_s

void w__vsnprintf_s(char *param_1,size_t param_2,char *param_3,char param_4)

{
  _vsnprintf_s(param_1,param_2,param_2,param_3,&param_4);
  return;
}



// 004db7c0  Record32_CopyForward

/* AI name (med): Forward copy of 0x20-byte records */

void Record32_CopyForward(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3 = param_3 + 4;
  }
  return;
}



// 004db810  Copy_Vec4x8Range

/* AI guess (low): Copy_Vec4x8Range - copies 32-byte entries between ranges
   AI name (med): Copies 32-byte entries between ranges */

void Copy_Vec4x8Range(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
  }
  return;
}



// 004db8b0  Array_CopyBackward20

/* AI name (med): copies 0x20-byte records in reverse */

void Array_CopyBackward20(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x20) {
    param_3[-4] = *(undefined8 *)(param_2 + -0x20);
    param_3[-3] = *(undefined8 *)(param_2 + -0x18);
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -4;
  }
  return;
}



// 004db900  Copy_Items32Bytes

/* AI name (med): copies 32-byte elements to destination range */

void Copy_Items32Bytes(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return;
}



// 004db9f0  w__CIsqrt

float10 w__CIsqrt(void)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt(in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]);
  return (float10)(float)fVar1;
}



// 004dbac0  FUN_004dbac0

/* AI guess (low): Unk_AssignFromNode0x4 - Null-or-assign from node pointer at +0x4
   AI guess (low): Unk_AssignFromNode0x4 - Null-or-assign from node pointer at +4; structural only
    */

void FUN_004dbac0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 004dbae0  HandleTable_Resolve

/* AI name (med): resolves masked handle via table, returns entry */

undefined4 HandleTable_Resolve(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004dbb50  Adept::WSoundManager::vf01

void __thiscall
Adept::WSoundManager::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0127902c);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 004dbb80  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 004dbc00  Audio_ResetGameObjectParams

/* AI name (high): AK SoundEngine listeners, dry level, occlusion, environments */

void Audio_ResetGameObjectParams(ulong param_1)

{
  int in_ECX;
  ulong uVar1;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    uVar1 = (ulong)(**(char **)(in_ECX + 0x38) != '\0');
    if ((*(char **)(in_ECX + 0x38))[1] != '\0') {
      uVar1 = uVar1 | 2;
    }
    AK::SoundEngine::SetActiveListeners(param_1,uVar1);
    AK::SoundEngine::SetGameObjectDryLevelValue(param_1,1.0);
    AK::SoundEngine::SetObjectObstructionAndOcclusion(param_1,0,0.0,0.0);
    AK::SoundEngine::SetGameObjectEnvironmentsValues(param_1,(AkEnvironmentValue *)0x0,0);
  }
  return;
}



// 004dbc60  Adept::WSoundIO::vf05

int __thiscall Adept::WSoundIO::vf05(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  char cVar5;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  DWORD DVar11;
  LPDWORD lpNumberOfBytesTransferred;
  uint local_40;
  int local_3c;
  _OVERLAPPED local_34;
  undefined1 local_20 [32];
  
  piVar2 = *(int **)(param_2 + 0x14);
  if ((((piVar2 == (int *)0x0) || (puVar3 = (undefined8 *)*param_3, puVar3 == (undefined8 *)0x0)) ||
      (*(int *)(puVar3 + 2) == 0)) || (*piVar2 != 1)) {
    return 0x1f;
  }
  local_34._0_8_ = *puVar3;
  local_34.hEvent = *(HANDLE *)(puVar3 + 2);
  puVar1 = (uint *)(piVar2[2] + 0x10);
  uVar10 = *(uint *)(puVar3 + 1) + *puVar1;
  DVar11 = *(int *)((int)puVar3 + 0xc) + *(int *)(piVar2[2] + 0x14) +
           (uint)CARRY4(*(uint *)(puVar3 + 1),*puVar1);
  lpNumberOfBytesTransferred = param_3 + 2;
  local_34.u.s.OffsetHigh = DVar11;
  local_34.u.s.Offset = uVar10;
  BVar6 = GetOverlappedResult((HANDLE)piVar2[1],&local_34,lpNumberOfBytesTransferred,0);
  if (BVar6 == 0) {
    DVar11 = GetLastError();
    if (DVar11 == 0x26) {
      return 0x11;
    }
    if ((DVar11 == 0x3e5) || (DVar11 == 0x3e4)) {
      return 0x2e;
    }
    return 2;
  }
  uVar9 = *(uint *)(piVar2[2] + 8);
  uVar8 = uVar9 - uVar10;
  if ((*(int *)(piVar2[2] + 0xc) - DVar11 == (uint)(uVar9 < uVar10)) &&
     (uVar8 < *lpNumberOfBytesTransferred)) {
    *lpNumberOfBytesTransferred = uVar8;
  }
  param_2 = *lpNumberOfBytesTransferred;
  uVar9 = (param_2 + 0x27fff) / 0x28000;
  local_40 = 0;
  if (uVar9 != 0) {
    local_3c = 0;
    do {
      uVar8 = param_2;
      if (0x27fff < param_2) {
        uVar8 = 0x28000;
      }
      Crypto_DeriveKey32(piVar2[6] + local_3c,uVar8,local_20);
      iVar4 = piVar2[2];
      iVar7 = __aulldiv(uVar10 - *(uint *)(iVar4 + 0x10),
                        (DVar11 - *(int *)(iVar4 + 0x14)) - (uint)(uVar10 < *(uint *)(iVar4 + 0x10))
                        ,0x28000,0);
      cVar5 = Struct8_Equals((iVar7 + local_40) * 0x20 + *(int *)(iVar4 + 0x1c));
      if (cVar5 == '\0') {
        return 2;
      }
      param_2 = param_2 - 0x28000;
      local_3c = local_3c + 0x28000;
      local_40 = local_40 + 1;
    } while (local_40 < uVar9);
  }
  puVar1 = (uint *)(piVar2[2] + 0x10);
  uVar9 = param_3[2] - *puVar1;
  piVar2[5] = (-(uint)((uint)param_3[2] < *puVar1) - *(int *)(piVar2[2] + 0x14)) + DVar11 +
              (uint)CARRY4(uVar9,uVar10);
  piVar2[4] = uVar9 + uVar10;
  return (-(uint)((uint)param_3[2] < (uint)param_3[1]) & 0xffffffe4) + 0x2d;
}



// 004dbe30  Adept::WSoundIO::vf07

undefined4 __thiscall Adept::WSoundIO::vf07(WSoundIO *this,int param_2,undefined4 *param_3)

{
  if (param_2 == *(int *)(this + 4)) {
    *(undefined1 *)((int)param_3 + 5) = 1;
    *(undefined1 *)(param_3 + 1) = 0;
    *param_3 = *(undefined4 *)(this + 4);
    wcsncpy_s((wchar_t *)((int)param_3 + 6),0x10,(wchar_t *)(AK::IAkLowLevelIO::vftable + 8),0x10);
    *(undefined2 *)(param_3 + 9) = 0;
    param_3[10] = 0xc;
    return 1;
  }
  return 0x1f;
}



// 004dbe80  Wrap_MemAllocWithTls

/* AI guess (low): Wrap_AllocWithParam - calls allocator FUN_004665d0 with global param
   AI name (med): Calls allocator with global heap parameter */

void Wrap_MemAllocWithTls(undefined4 param_1)

{
  Mem_AllocWithTlsHeap(param_1,DAT_0127903c);
  return;
}



// 004dbea0  Mem_FreeBlock

/* AI name (high): calls free routine on pointer argument */

void Mem_FreeBlock(undefined4 param_1)

{
  Mem_FreeOrRelease(param_1,DAT_0127903c);
  return;
}



// 004dbf00  Handle_ResolveSelfC

/* AI name (med): handle table lookup returning object */

undefined4 Handle_ResolveSelfC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004dbf50  CriticalObj_Destroy

/* AI name (high): DeleteCriticalSection then base cleanup */

void CriticalObj_Destroy(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Node_UnlinkAndDelete();
  return;
}



// 004dbf80  Class_FreeOwnedBuffer

/* AI name (med): Frees owned pointer if non-null */

void Class_FreeOwnedBuffer(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dbfb0  Wrap_FreeMemberPtr

/* AI name (med): frees member pointer if nonzero */

void Wrap_FreeMemberPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dc000  IdTable_GetValue

/* AI name (med): Handle table lookup with generation check */

undefined4 IdTable_GetValue(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004dc060  Obj_FreeHeldPtr

/* AI name (med): frees pointer at +0 when nonzero */

void Obj_FreeHeldPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dc090  Member_FreeIfSet_004dc090

/* AI name (med): Frees member pointer if non-null, no return */

void Member_FreeIfSet_004dc090(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dc0c0  Obj_FreeMemberPtrNonNull2

/* AI name (med): frees member pointer if nonzero */

void Obj_FreeMemberPtrNonNull2(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dc0e0  Release_DecrementAndUnlock

/* AI name (med): InterlockedDecrement then LeaveCriticalSection */

void Release_DecrementAndUnlock(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  InterlockedDecrement((LONG *)(iVar1 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 004dc210  List_MoveNodeFront

/* AI name (med): unlinks node and relinks it at list head */

void List_MoveNodeFront(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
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



// 004dc290  Tree_RelinkNode

/* AI name (med): Tree node relink with flag at offset 0x15 */

void Tree_RelinkNode(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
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



// 004dc390  Tree_RelinkNode_004dc390

/* AI guess (low): Tree_RelinkNode - red-black tree node relink, pointer rewiring
   AI name (med): Red-black tree node relink, pointer rewiring */

void Tree_RelinkNode_004dc390(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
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



// 004dc410  Wrap_RbTreeIterPrev_004dc410

/* AI guess (low): Wrap_Unk004dafd0 - single forwarding call
   AI name (med): Single forwarding call to RbTree_IterPrev_A */

void Wrap_RbTreeIterPrev_004dc410(void)

{
  RbTree_IterPrev_A();
  return;
}



// 004dc470  Map_FindStringKey

/* AI name (med): Tree search by string key returns node */

undefined4 * Map_FindStringKey(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      puVar4 = (ushort *)puVar3[3];
      puVar6 = (ushort *)*param_1;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_004dc4b6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004dc4bb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004dc4b6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004dc4bb:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  return puVar3;
}



// 004dc4e0  Obj_DeleteSelf

/* AI name (med): Frees object via FUN_00466680 */

void Obj_DeleteSelf(void)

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



// 004dc560  RbTree_RotateNodeMirror

/* AI name (med): mirrored red-black tree rotation */

void RbTree_RotateNodeMirror(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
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



// 004dc5e0  Wrap_TreeIterAdvance_004dc5e0

/* AI guess (low): Thunk_Unk_004db140 - Single forwarding call to another function
   AI name (med): Single forwarding call to Tree_IterAdvance */

void Wrap_TreeIterAdvance_004dc5e0(void)

{
  Tree_IterAdvance();
  return;
}



// 004dc5f0  Wrap_RbTreeIterIncrement_004dc5f0

/* AI guess (low): Thunk_Unk004DB190 - single call wrapper
   AI name (med): Single call wrapper to RbTree_IncrementIterator */

void Wrap_RbTreeIterIncrement_004dc5f0(void)

{
  RbTree_IncrementIterator();
  return;
}



// 004dc600  Tree_LowerBoundWideKey

/* AI name (med): Wide-string tree search returning node */

undefined4 * Tree_LowerBoundWideKey(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      puVar4 = (ushort *)puVar3[3];
      puVar6 = (ushort *)*param_1;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_004dc646:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004dc64b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004dc646;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004dc64b:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  return puVar3;
}



// 004dc820  Wrap_RbTreeIterPrev_004dc820

/* AI guess (low): Wrap_ResetMapState - Single call forward to FUN_004db2f0
   AI name (med): Single call forward to RbTree_IterPrev_B */

void Wrap_RbTreeIterPrev_004dc820(void)

{
  RbTree_IterPrev_B();
  return;
}



// 004dc830  Wrap_TreeIterIncrement_004dc830

/* AI guess (low): Thunk_Unk_004db340 - Single forwarding call to another function
   AI name (med): Single forwarding call to Tree_IterIncrement */

void Wrap_TreeIterIncrement_004dc830(void)

{
  Tree_IterIncrement();
  return;
}



// 004dc840  Wrap_RbTreeIterNext_004dc840

/* AI guess (low): Wrap_CleanupDb3a0 - Forwards to FUN_004db3a0
   AI name (med): Single forwarding call to RbTree_IterateNext */

void Wrap_RbTreeIterNext_004dc840(void)

{
  RbTree_IterateNext();
  return;
}



// 004dc860  Wrap_TreeIterPrev_004dc860

/* AI guess (low): Wrap_Forward004db430 - Thin wrapper forwarding to 004db430
   AI name (med): Thin wrapper forwarding to Tree_IteratorPrev */

void Wrap_TreeIterPrev_004dc860(void)

{
  Tree_IteratorPrev();
  return;
}



// 004dc8d0  Tree_FreeSubtree

/* AI name (med): Recursive subtree free of tree nodes */

void Tree_FreeSubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_FreeSubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 004dc930  Wrap_TreeIterDecrement_004dc930

/* AI guess (low): Wrap_ForwardDb590 - Single forwarding call to helper
   AI name (med): Single forwarding call to Tree_IteratorDecrementB */

void Wrap_TreeIterDecrement_004dc930(void)

{
  Tree_IteratorDecrementB();
  return;
}



// 004dcc90  Mem_CopyBlocks16

/* AI name (med): Copies 16-byte blocks from source to destination */

void Mem_CopyBlocks16(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// 004dcd90  Iter_Construct

/* AI name (med): Initializes iterator from node pointer */

void Iter_Construct(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  if (param_1 == 0) {
    in_ECX[1] = 0;
    return;
  }
  in_ECX[1] = *(undefined4 *)(param_1 + 4);
  return;
}



// 004dcdc0  Class_DeleteCriticalSectionDtor

/* AI name (high): DeleteCriticalSection on member then cleanup call */

void Class_DeleteCriticalSectionDtor(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Node_UnlinkAndDelete();
  return;
}



// 004dcde0  Audio_UpdateSoundPosition

/* AI name (high): AK SoundEngine position, obstruction and environment */

void Audio_UpdateSoundPosition
               (ulong param_1,float param_2,undefined4 *param_3,float param_4,float param_5,
               wchar_t *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  ulong uVar7;
  float fVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0xd) == '\0') {
    return;
  }
  local_c = *(undefined4 *)((int)param_2 + 0x18);
  local_8 = *(undefined4 *)((int)param_2 + 0x1c);
  local_4 = *(undefined4 *)((int)param_2 + 0x20);
  local_30 = *(float *)((int)param_2 + 0x24);
  local_2c = *(float *)((int)param_2 + 0x28);
  local_28 = *(float *)((int)param_2 + 0x2c);
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_28;
  AK::SoundEngine::SetPosition(param_1,(AkSoundPosition *)&local_24,0xffffffff);
  fVar8 = 250.0;
  uVar7 = 0;
  iVar5 = 0;
  iVar6 = 0;
  do {
    if (*(char *)(iVar5 + *(int *)(in_ECX + 0x38)) != '\0') {
      iVar4 = *(int *)(in_ECX + 0x40) + iVar6;
      fVar1 = *(float *)(*(int *)(in_ECX + 0x40) + iVar6) - local_30;
      fVar2 = *(float *)(iVar4 + 4) - local_2c;
      fVar3 = *(float *)(iVar4 + 8) - local_28;
      fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      uVar7 = uVar7 | 1 << ((byte)iVar5 & 0x1f);
    }
    iVar6 = iVar6 + 0xc;
    iVar5 = iVar5 + 1;
  } while (iVar6 < 0x18);
  param_2 = 0.0;
  if ((0.0 <= fVar8) && (param_2 = fVar8, 250.0 < fVar8)) {
    param_2 = 250.0;
  }
  AK::SoundEngine::SetActiveListeners(param_1,uVar7);
  AK::SoundEngine::SetGameObjectDryLevelValue(param_1,(250.0 - param_2) / 250.0);
  AK::SoundEngine::SetObjectObstructionAndOcclusion(param_1,0,param_4,param_5);
  if (((param_6 == (wchar_t *)0x0) || (*param_6 == L'\0')) ||
     (uVar7 = AK::SoundEngine::EnvNameToID(param_6), uVar7 == 0xf)) {
    AK::SoundEngine::SetGameObjectEnvironmentsValues(param_1,(AkEnvironmentValue *)0x0,0);
    return;
  }
  local_2c = 1.0;
  local_28 = 0.0;
  local_30 = (float)uVar7;
  AK::SoundEngine::SetGameObjectEnvironmentsValues(param_1,(AkEnvironmentValue *)&local_30,1);
  return;
}



// 004dd040  Adept::WSoundIO::vf03

int __thiscall Adept::WSoundIO::vf03(undefined4 param_1,HANDLE param_2,LPVOID param_3,int *param_4)

{
  LPDWORD lpNumberOfBytesRead;
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint nNumberOfBytesToRead;
  DWORD DVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  DWORD DVar14;
  int local_44;
  _OVERLAPPED local_34;
  undefined1 local_20 [32];
  
  piVar2 = *(int **)((int)param_2 + 0x14);
  if (((piVar2 == (int *)0x0) || (param_3 == (LPVOID)0x0)) ||
     (puVar3 = (undefined8 *)*param_4, puVar3 == (undefined8 *)0x0)) {
    return 0x1f;
  }
  if (*piVar2 == 0) {
    iVar6 = IdTable_GetValue();
    if (iVar6 != 0) {
      if ((char)param_4[3] == '\0') {
        piVar2[2] = *(int *)(*param_4 + 8);
      }
      cVar5 = Stream_ReadBlock(param_3,piVar2[2],param_4[1],param_4 + 2);
      if (cVar5 != '\0') {
        piVar2[2] = piVar2[2] + param_4[2];
        return (-(uint)((uint)param_4[2] < (uint)param_4[1]) & 0xffffffe4) + 0x2d;
      }
    }
    return 2;
  }
  param_2 = (HANDLE)0x0;
  if (*(int *)(puVar3 + 2) == 0) {
    param_2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    if (param_2 == (HANDLE)0x0) {
      return 2;
    }
    local_34.Internal = 0;
    local_34.InternalHigh = 0;
    local_34.u.s.Offset = 0;
    local_34.u.s.OffsetHigh = 0;
    local_34.hEvent = param_2;
  }
  else {
    local_34._0_8_ = *puVar3;
    local_34.u.s = *(_struct_519 *)(puVar3 + 1);
    local_34.hEvent = *(HANDLE *)(puVar3 + 2);
    piVar2[6] = (int)param_3;
  }
  if ((char)param_4[3] == '\0') {
    uVar12 = *(uint *)(*param_4 + 0xc);
    uVar11 = *(uint *)(*param_4 + 8);
  }
  else {
    uVar11 = piVar2[4];
    uVar12 = piVar2[5];
  }
  iVar6 = piVar2[2];
  uVar8 = *(uint *)(iVar6 + 0xc);
  uVar4 = *(uint *)(iVar6 + 8);
  if ((uVar8 <= uVar12) && ((uVar8 < uVar12 || (uVar4 <= uVar11)))) {
    if (param_2 != (HANDLE)0x0) {
      CloseHandle(param_2);
    }
    return 0x11;
  }
  uVar10 = uVar4 - uVar11;
  nNumberOfBytesToRead = param_4[1];
  if ((uVar8 - uVar12 == (uint)(uVar4 < uVar11)) && (uVar10 < nNumberOfBytesToRead)) {
    nNumberOfBytesToRead = uVar10 + 0x7fff & 0xffff8000;
  }
  uVar13 = uVar11 + *(uint *)(iVar6 + 0x10);
  DVar14 = uVar12 + *(int *)(iVar6 + 0x14) + (uint)CARRY4(uVar11,*(uint *)(iVar6 + 0x10));
  lpNumberOfBytesRead = (LPDWORD)(param_4 + 2);
  local_34.u.s.OffsetHigh = DVar14;
  local_34.u.s.Offset = uVar13;
  local_44 = ReadFile((HANDLE)piVar2[1],param_3,nNumberOfBytesToRead,lpNumberOfBytesRead,&local_34);
  if (*(int *)(*param_4 + 0x10) == 0) {
    if ((local_44 == 0) && (DVar7 = GetLastError(), DVar7 == 0x3e5)) {
      local_44 = GetOverlappedResult((HANDLE)piVar2[1],&local_34,lpNumberOfBytesRead,1);
    }
    CloseHandle(param_2);
    if (local_44 == 0) {
      return 2;
    }
  }
  else if (local_44 == 0) {
    DVar14 = GetLastError();
    if (DVar14 == 0x26) {
      return 0x11;
    }
    return (-(uint)(DVar14 != 0x3e5) & 0xffffffd4) + 0x2e;
  }
  if ((uVar8 - uVar12 == (uint)(uVar4 < uVar11)) && (uVar10 < *lpNumberOfBytesRead)) {
    *lpNumberOfBytesRead = uVar10;
  }
  param_2 = (HANDLE)*lpNumberOfBytesRead;
  uVar11 = ((int)param_2 + 0x27fffU) / 0x28000;
  uVar12 = 0;
  if (uVar11 != 0) {
    do {
      uVar8 = (uint)param_2;
      if (0x27fff < param_2) {
        uVar8 = 0x28000;
      }
      Crypto_DeriveKey32(param_3,uVar8,local_20);
      iVar6 = piVar2[2];
      iVar9 = __aulldiv(uVar13 - *(uint *)(iVar6 + 0x10),
                        (DVar14 - *(int *)(iVar6 + 0x14)) - (uint)(uVar13 < *(uint *)(iVar6 + 0x10))
                        ,0x28000,0);
      cVar5 = Struct8_Equals((iVar9 + uVar12) * 0x20 + *(int *)(iVar6 + 0x1c));
      if (cVar5 == '\0') {
        return 2;
      }
      param_2 = (HANDLE)((int)param_2 - 0x28000);
      param_3 = (LPVOID)((int)param_3 + 0x28000);
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar11);
  }
  uVar11 = param_4[2];
  puVar1 = (uint *)(piVar2[2] + 0x10);
  uVar12 = *puVar1;
  uVar8 = uVar11 - *puVar1;
  iVar6 = *(int *)(piVar2[2] + 0x14);
  piVar2[4] = uVar8 + uVar13;
  piVar2[5] = (-(uint)(uVar11 < uVar12) - iVar6) + DVar14 + (uint)CARRY4(uVar8,uVar13);
  return (-(uint)((uint)param_4[2] < (uint)param_4[1]) & 0xffffffe4) + 0x2d;
}



// 004dd420  List_ClearAndFree

/* AI name (med): frees list chain and resets head */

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



// 004dd4c0  Wrap_RbTreeIterPrev_004dd4c0

/* AI guess (low): Thunk_CallDafd0 - Single call wrapper, target unidentified
   AI name (med): Single call wrapper to RbTree_IterPrev_A */

void Wrap_RbTreeIterPrev_004dd4c0(void)

{
  RbTree_IterPrev_A();
  return;
}



// 004dd4d0  StrRef_Release

/* AI name (high): Interlocked decrement on string header, frees at zero */

void StrRef_Release(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004dd500  String_ReleaseRef

/* AI name (high): Decrements refcount and frees string on zero */

void String_ReleaseRef(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004dd5a0  Class_DestroyAndFree

/* AI name (med): calls cleanup then frees member */

void Class_DestroyAndFree(void)

{
  int in_ECX;
  
  Obj_DeleteSelf();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 004dd620  Obj_ClearListAndFreeField4

/* AI guess (low): Obj_CloseThenFreeField4 - Calls helper then frees member pointer
   AI name (med): Calls list clear helper then frees member at +4 */

void Obj_ClearListAndFreeField4(void)

{
  int in_ECX;
  
  List_ClearAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 004dd640  Thunk_004DB140

/* AI name (med): Forwards call to 004DB140 with no arguments */

void Thunk_004DB140(void)

{
  Tree_IterAdvance();
  return;
}



// 004dd650  Thunk_004db190

/* AI name (med): Forwards call to FUN_004db190 */

void Thunk_004db190(void)

{
  RbTree_IncrementIterator();
  return;
}



// 004dd6f0  Obj_ReleaseField0xC

/* AI name (med): releases refcounted pointer at +0xc */

void Obj_ReleaseField0xC(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004dd730  Ptr_ReleaseMemberRefcount

/* AI name (med): interlocked release of member pointer, frees on zero */

void Ptr_ReleaseMemberRefcount(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004dd780  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 << 5,DAT_0127903c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004dd7d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33759;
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



// 004dd8f0  Tree_DestroyRecursive

/* AI name (high): recursive node destroy then delete */

void Tree_DestroyRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroyRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 004dd930  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33789;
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



// 004dda20  Wrap_RbTreeIterPrev_004dda20

/* AI guess (low): Wrap_ForwardDb2f0 - Single forwarding call to helper
   AI name (med): Single forwarding call to RbTree_IterPrev_B */

void Wrap_RbTreeIterPrev_004dda20(void)

{
  RbTree_IterPrev_B();
  return;
}



// 004dda30  Wrap_TreeIterIncrement_004dda30

/* AI guess (low): Wrap_Call4DB340 - thin wrapper forwarding to FUN_004db340
   AI name (med): Thin wrapper forwarding to Tree_IterIncrement */

void Wrap_TreeIterIncrement_004dda30(void)

{
  Tree_IterIncrement();
  return;
}



// 004dda40  Wrap_RbTreeIterNext_004dda40

/* AI guess (low): Wrap_ClearContainer - thin wrapper around clear helper
   AI name (med): Thin wrapper around RbTree_IterateNext */

void Wrap_RbTreeIterNext_004dda40(void)

{
  RbTree_IterateNext();
  return;
}



// 004dda50  Wrap_TreeIterPrev_004dda50

/* AI guess (low): Wrap_CallDb430 - Forwards to FUN_004db430
   AI name (med): Forwards to Tree_IteratorPrev */

void Wrap_TreeIterPrev_004dda50(void)

{
  Tree_IteratorPrev();
  return;
}



// 004ddaa0  ListNode_ClearAndReset

/* AI name (med): Releases list contents then resets sentinel and size */

void ListNode_ClearAndReset(void)

{
  int in_ECX;
  
  Tree_FreeSubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004ddae0  Wrap_ForwardTo4db590

/* AI name (med): wrapper calling sibling function */

void Wrap_ForwardTo4db590(void)

{
  Tree_IteratorDecrementB();
  return;
}



// 004ddf50  Wrap_ArrayCopyBackward

/* AI guess (low): Wrap_Call004db8b0 - forwards three args to helper with zero flag
   AI name (med): Forwards three args to array copy helper */

void Wrap_ArrayCopyBackward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyBackward20(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 004ddfd0  Audio_UpdateSoundPositionQuery

/* AI guess (low): Wrap_ForwardQueryResult - Queries sub-object then forwards results
   AI name (med): Queries sub-object then forwards position to audio update */

void Audio_UpdateSoundPositionQuery(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  if (*(int *)(in_ECX + 0x1c) == 0) {
    local_4 = 0;
    local_8 = 0;
    param_2 = 0;
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 8))(param_2 + 0x24,&local_4,&local_8,&param_2);
  }
  Audio_UpdateSoundPosition(param_1,iVar1,param_3,local_4,local_8,param_2);
  return;
}



// 004de050  Adept::WSoundIO::vf02

undefined4 __thiscall Adept::WSoundIO::vf02(WSoundIO *this,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_2 + 0x14);
  if (piVar1 == (int *)0x0) {
    return 0x1f;
  }
  if ((*piVar1 == 0) && (iVar2 = IdTable_GetValue(), iVar2 != 0)) {
    Handle_DecRefAndClose();
  }
  piVar3 = (int *)**(int **)(this + 0x18);
  if (piVar3 != *(int **)(this + 0x18)) {
    do {
      if ((int *)piVar3[2] == piVar1) {
        piVar4 = (int *)*piVar3;
        if (piVar3 != *(int **)(this + 0x18)) {
          *(int **)piVar3[1] = piVar4;
          *(int *)(*piVar3 + 4) = piVar3[1];
          Mem_FreeOrRelease(piVar3,DAT_011e86d8);
          *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + -1;
        }
      }
      else {
        piVar4 = (int *)*piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != *(int **)(this + 0x18));
  }
  Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  return 1;
}



// 004de0e0  Audio_FlushRtpcList

/* AI name (high): iterates list calling AK SetRTPCValue */

void Audio_FlushRtpcList(char param_1)

{
  char cVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if ((param_1 != '\0') &&
     (piVar5 = (int *)**(int **)(DAT_01279038 + 4), piVar5 != *(int **)(DAT_01279038 + 4))) {
    do {
      pfVar2 = (float *)piVar5[4];
      if (*(char *)(pfVar2 + 1) != '\0') {
        AK::SoundEngine::SetRTPCValue((wchar_t *)piVar5[3],*pfVar2,0xffffffff);
        *(undefined1 *)(pfVar2 + 1) = 0;
      }
      if (*(char *)((int)piVar5 + 0x15) == '\0') {
        piVar3 = (int *)piVar5[2];
        if (*(char *)((int)piVar3 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar3 + 0x15);
          piVar5 = piVar3;
          piVar3 = (int *)*piVar3;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x15);
            piVar5 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x15);
          piVar4 = (int *)piVar5[1];
          piVar3 = piVar5;
          while ((piVar5 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x15);
            piVar4 = (int *)piVar5[1];
            piVar3 = piVar5;
          }
        }
      }
    } while (piVar5 != *(int **)(DAT_01279038 + 4));
  }
  return;
}



// 004de170  Map_LookupWideStrKey

/* AI name (med): Tree lookup comparing wide-string keys */

void Map_LookupWideStrKey(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = Map_FindStringKey(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_004de1b6:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004de1bb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_004de1b6;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004de1bb:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 004de1f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004de2fe) */
/* WARNING: Removing unreachable block (ram,0x004de30e) */
/* WARNING: Removing unreachable block (ram,0x004de317) */
/* WARNING: Removing unreachable block (ram,0x004de31a) */
/* WARNING: Removing unreachable block (ram,0x004de30a) */
/* WARNING: Removing unreachable block (ram,0x004de328) */
/* WARNING: Removing unreachable block (ram,0x004de335) */
/* WARNING: Removing unreachable block (ram,0x004de340) */
/* WARNING: Removing unreachable block (ram,0x004de33c) */
/* WARNING: Removing unreachable block (ram,0x004de330) */
/* WARNING: Removing unreachable block (ram,0x004de343) */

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
  puStack_8 = &LAB_00e337b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  Tree_IterAdvance(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)Tree_WalkLeftToSentinel(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = List_AdvanceNext(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RelinkNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004de40e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              RbTree_RotateNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RelinkNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            RbTree_RotateNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RelinkNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              RbTree_RotateNode(piVar3);
              break;
            }
LAB_004de40e:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 004de4a0  RbTree_LowerBound

/* AI name (med): Tree lower-bound search by key */

void RbTree_LowerBound(undefined4 *param_1,uint *param_2)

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



// 004de530  Map_FindWStrNode

/* AI name (med): Wide-string comparison tree lookup */

void Map_FindWStrNode(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = Tree_LowerBoundWideKey(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_004de576:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004de57b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_004de576;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004de57b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 004de650  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_0127903c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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



// 004de6b0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004de7be) */
/* WARNING: Removing unreachable block (ram,0x004de7ce) */
/* WARNING: Removing unreachable block (ram,0x004de7d7) */
/* WARNING: Removing unreachable block (ram,0x004de7da) */
/* WARNING: Removing unreachable block (ram,0x004de7ca) */
/* WARNING: Removing unreachable block (ram,0x004de7e8) */
/* WARNING: Removing unreachable block (ram,0x004de7f5) */
/* WARNING: Removing unreachable block (ram,0x004de800) */
/* WARNING: Removing unreachable block (ram,0x004de7fc) */
/* WARNING: Removing unreachable block (ram,0x004de7f0) */
/* WARNING: Removing unreachable block (ram,0x004de803) */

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
  puStack_8 = &LAB_00e337e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  RbTree_IterPrev_B(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)Tree_MinNodeByLeft(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_AdvanceToNext_004dad80(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            RbTree_RotateNodeMirror(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004de8ce;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              List_RelinkNodeFlag15(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            RbTree_RotateNodeMirror(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            List_RelinkNodeFlag15(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                RbTree_RotateNodeMirror(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              List_RelinkNodeFlag15(piVar3);
              break;
            }
LAB_004de8ce:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 004de960  Tree_ClearSentinel

/* AI name (med): releases tree head then resets sentinel links */

void Tree_ClearSentinel(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004de990  Map_LowerBoundByKey

/* AI name (med): Walks tree to find first node not less than key */

void Map_LowerBoundByKey(undefined4 *param_1,uint *param_2)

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



// 004dea40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_0127903c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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



// 004deaa0  Refcounted_ReleaseDelete

/* AI name (med): Decrements refcount, deletes at zero */

void Refcounted_ReleaseDelete(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004deb00  Obj_ReleaseRefMemberAndDelete

/* AI name (med): releases refcounted member, frees object if flag set */

void Obj_ReleaseRefMemberAndDelete(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004deb70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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



// 004debe0  Tree_EraseRange

/* AI name (med): erases range, frees nodes */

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
    Tree_FreeSubtree(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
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



// 004decb0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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



// 004ded30  Grid_ComputeIndex

/* AI name (med): Calls init helper, returns y*32 plus x index */

int Grid_ComputeIndex(int param_1,int param_2,undefined4 param_3)

{
  Mem_CopyBlocks16(param_1,param_2,param_3);
  return param_2 * 0x20 + param_1;
}



// 004ded70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004dede0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004dee50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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



// 004deec0  Tree_EraseRange2

/* AI name (med): Red-black tree range erase, variant */

void Tree_EraseRange2(undefined4 *param_1,int *param_2,int *param_3)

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
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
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



// 004def90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004df000  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004df070  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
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



// 004df1b0  Owner_QueryIdNotCurrent

/* AI guess (low): Owner_QueryIdNotCurrent - returns owner id when differs from current
   AI name (med): Returns owner id when it differs from current */

undefined4 Owner_QueryIdNotCurrent(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  LONG LVar4;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = 0;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(param_1);
  iVar2 = DAT_01279038;
  piVar3 = (int *)Map_FindWStrNode(local_10,&local_14);
  if (*piVar3 == *(int *)(iVar2 + 4)) {
    if (local_14 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return 0;
  }
  uVar1 = *(undefined4 *)(*piVar3 + 0x10);
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 004df2a0  Init_AllocNodeZeroCount

/* AI name (med): allocates node, stores it, zeroes count */

void Init_AllocNodeZeroCount(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004df2c0  Dtor_ReleaseMemory

/* AI name (med): Calls cleanup helper then frees owned memory */

void Dtor_ReleaseMemory(void)

{
  int in_ECX;
  
  Obj_DeleteSelf();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 004df2e0  List_ClearLocked_004df2e0

/* AI name (med): locks, clears list nodes, resets self-links */

void List_ClearLocked_004df2e0(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  InterlockedIncrement((LONG *)(in_ECX + 0x24));
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  InterlockedDecrement((LONG *)(in_ECX + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 004df340  Class_InitEmptyContainer

/* AI name (med): Allocates head node, sets count to zero */

void Class_InitEmptyContainer(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004df360  Obj_DestroyAndFreeMember4

/* AI guess (low): Obj_DestroyAndFreeMember4 - calls cleanup then frees member at offset 4
   AI name (med): Calls list clear then frees member at +4 */

void Obj_DestroyAndFreeMember4(void)

{
  int in_ECX;
  
  List_ClearAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 004df380  ObjList_PopFrontFreeB

/* AI name (med): unlinks list head and frees it, duplicate of 00480f70 */

void ObjList_PopFrontFreeB(void)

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



// 004df3b0  Lock_EnterAndAddRef

/* AI guess (low): Lock_EnterAndAddRef - EnterCriticalSection with interlocked increment
   AI name (med): EnterCriticalSection with interlocked increment */

void Lock_EnterAndAddRef(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  InterlockedIncrement((LONG *)(iVar1 + 0x24));
  piVar2 = (int *)Map_LowerBoundByKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  return;
}



// 004df420  Vector_Reset

/* AI name (med): frees buffer and zeroes size fields */

void Vector_Reset(void)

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



// 004df570  Obj_SetWithReallocate

/* AI guess (low): Obj_SetWithReallocate - Assigns value, reallocating storage when it differs
   AI name (med): Assigns value, reallocating storage when it differs */

void Obj_SetWithReallocate(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Record32_CopyForward(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 004df5b0  RbTree_InitHeader

/* AI name (med): Creates sentinel header node for empty tree */

void RbTree_InitHeader(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004df5e0  List_InitEmptySentinel

/* AI name (med): creates circular list sentinel node (same as 00479530) */

void List_InitEmptySentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004df610  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e33849;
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
          Tree_RelinkNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        RbTree_RotateNode(*(undefined4 *)(piVar7[1] + 4));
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
          RbTree_RotateNode(piVar2);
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



// 004df840  RbTree_InitSentinel

/* AI name (med): allocates tree head node, sets sentinel links */

void RbTree_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004df870  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_0127903c);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar1 = *param_4;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar2[4] = param_4[1];
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x15) = 0;
  return puVar2;
}



// 004df900  List_InitSentinel

/* AI name (high): Initialises list sentinel with self pointers */

void List_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004df930  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e33879;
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
          RbTree_RotateNodeMirror(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        List_RelinkNodeFlag15(*(undefined4 *)(piVar7[1] + 4));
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
          List_RelinkNodeFlag15(piVar2);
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



// 004dfb20  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_0127903c);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar1 = *param_4;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar2[4] = param_4[1];
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x15) = 0;
  return puVar2;
}



// 004dfbb0  Tree_DestroyRecursive

/* AI name (high): Recursive tree node destruction with refcount release */

void Tree_DestroyRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroyRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    if ((param_1[3] != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1[3] + -4)), LVar3 == 0))
    {
      Mem_FreeOrRelease(param_1[3] + -4,DAT_011e86d8);
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 004dfc20  Wrap_CopyItems32

/* AI guess (low): Wrap_ForwardCall3 - thin wrapper forwarding three arguments
   AI name (med): Thin wrapper forwarding to Copy_Items32Bytes */

void Wrap_CopyItems32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Items32Bytes(param_1,param_2,param_3);
  return;
}



// 004dfc50  Audio_UnregisterGameObjectLocked

/* AI name (high): AK::SoundEngine::UnregisterGameObj under lock */

void Audio_UnregisterGameObjectLocked(ulong param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  undefined1 auStackY_b4 [128];
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e338a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  local_14 = in_ECX + 0x58;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  InterlockedIncrement((LONG *)(in_ECX + 0x7c));
  piVar3 = (int *)Map_LowerBoundByKey(local_18,&param_1);
  iVar1 = *piVar3;
  local_4 = 0;
  local_10 = iVar1;
  if (iVar1 != *(int *)(in_ECX + 0x5c)) {
    if (*(char *)(in_ECX + 0xd) != '\0') {
      AK::SoundEngine::UnregisterGameObj(param_1);
    }
    std::out_of_range::ctor_dtor(&param_1,iVar1,uVar2);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x7c));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  ExceptionList = local_c;
  return;
}



// 004dfd00  Audio_RegisterGameObjId

/* AI name (high): SoundEngine RegisterGameObj with free-list reuse */

ulong Audio_RegisterGameObjId(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  AKRESULT AVar3;
  int in_ECX;
  ulong uVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x90);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(in_ECX + 0x88) == 0) {
    LeaveCriticalSection(lpCriticalSection);
    uVar4 = *(ulong *)(in_ECX + 0x8c);
    *(ulong *)(in_ECX + 0x8c) = uVar4 + 1;
    AVar3 = AK::SoundEngine::RegisterGameObj(uVar4);
    if (AVar3 != 1) {
      return 0xffffffff;
    }
  }
  else {
    piVar1 = *(int **)(in_ECX + 0x84);
    piVar2 = (int *)*piVar1;
    uVar4 = *(ulong *)(*piVar1 + 8);
    if (piVar2 != piVar1) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x88) + -1;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return uVar4;
}



// 004dfd90  Vector_FreeAndClear3

/* AI name (med): frees buffer, zeroes three fields */

void Vector_FreeAndClear3(void)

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



// 004dfdc0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004dfecb) */
/* WARNING: Removing unreachable block (ram,0x004dfedc) */
/* WARNING: Removing unreachable block (ram,0x004dfee5) */
/* WARNING: Removing unreachable block (ram,0x004dfee8) */
/* WARNING: Removing unreachable block (ram,0x004dfed8) */
/* WARNING: Removing unreachable block (ram,0x004dfef6) */
/* WARNING: Removing unreachable block (ram,0x004dff03) */
/* WARNING: Removing unreachable block (ram,0x004dff0e) */
/* WARNING: Removing unreachable block (ram,0x004dff0a) */
/* WARNING: Removing unreachable block (ram,0x004dfefe) */
/* WARNING: Removing unreachable block (ram,0x004dff11) */

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e338d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  RbTree_IncrementIterator(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)RbTree_Min_B(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = Tree_IterateNextNode(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            List_MoveNodeFront(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004dffe4;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_UnlinkAndRelink_004da5d0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            List_MoveNodeFront(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_UnlinkAndRelink_004da5d0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                List_MoveNodeFront(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_UnlinkAndRelink_004da5d0(piVar3);
              break;
            }
LAB_004dffe4:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  if ((param_2[3] != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(param_2[3] + -4,DAT_011e86d8);
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 004e00a0  Havok::hk_008f4910_dup

void Havok::hk_008f4910_dup(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 004e0160  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004e026b) */
/* WARNING: Removing unreachable block (ram,0x004e027c) */
/* WARNING: Removing unreachable block (ram,0x004e0285) */
/* WARNING: Removing unreachable block (ram,0x004e0288) */
/* WARNING: Removing unreachable block (ram,0x004e0278) */
/* WARNING: Removing unreachable block (ram,0x004e0296) */
/* WARNING: Removing unreachable block (ram,0x004e02a3) */
/* WARNING: Removing unreachable block (ram,0x004e02ae) */
/* WARNING: Removing unreachable block (ram,0x004e02aa) */
/* WARNING: Removing unreachable block (ram,0x004e029e) */
/* WARNING: Removing unreachable block (ram,0x004e02b1) */

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33909;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  RbTree_IterPrev_A(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)Tree_NextNonSentinel(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = RbTree_AdvanceRight_B(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RelinkNode_004dc390(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004e0384;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RelinkNode_004daac0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RelinkNode_004dc390(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RelinkNode_004daac0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RelinkNode_004dc390(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RelinkNode_004daac0(piVar3);
              break;
            }
LAB_004e0384:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  if ((param_2[3] != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(param_2[3] + -4,DAT_011e86d8);
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 004e0440  List_DrainAndFree

/* AI name (med): pops list nodes, calls vf1c, frees */

void List_DrainAndFree(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    uVar3 = *(uint *)(**(int **)(in_ECX + 4) + 8) & 0xffff;
    piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
    if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(**(int **)(in_ECX + 4) + 8)) {
      piVar4 = (int *)0x0;
    }
    piVar2 = (int *)**(int **)(in_ECX + 4);
    if (piVar2 != *(int **)(in_ECX + 4)) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
    }
    iVar1 = *(int *)(in_ECX + 8);
  }
  return;
}



// 004e0530  List_InitSentinel

/* AI name (med): allocates sentinel node and self-links */

void List_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e0560  Tree_DestroySubtree

/* AI name (med): recursive tree teardown with refcount release and free */

void Tree_DestroySubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroySubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    if ((param_1[3] != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1[3] + -4)), LVar3 == 0))
    {
      Mem_FreeOrRelease(param_1[3] + -4,DAT_011e86d8);
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 004e05d0  Class_InitAllocField

/* AI guess (low): Class_InitAllocField - Allocates object and stores pointer
   AI name (med): Allocates object and stores pointer, sets self links */

void Class_InitAllocField(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e0640  Tree_InitSentinel

/* AI name (med): allocates sentinel node, sets self links */

void Tree_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e0670  Vector_InsertCopies32

/* AI name (med): vector insert with growth for 0x20-byte elements */

void Vector_InsertCopies32(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_44;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e33930;
  local_10 = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_34 = *param_3;
  local_2c = param_3[1];
  local_24 = param_3[2];
  local_1c = param_3[3];
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 5;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    puVar1 = &uStack_44;
    if (0x7ffffffU - iVar5 < param_2) {
      iVar2 = std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    if (uVar6 < iVar5 + param_2) {
      if (0x7ffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (uVar6 < iVar5 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
        }
        uVar6 = iVar2 + param_2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = Copy_Items32Bytes(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Grid_ComputeIndex(uVar3,param_2,&local_34);
      Copy_Items32Bytes(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x20 + iVar5;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x20 + iVar5;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 5) < param_2) {
      Wrap_CopyItems32(param_1,iVar2,param_2 * 0x20 + param_1);
      local_8 = 2;
      Grid_ComputeIndex(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),
                        &local_34);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
      Copy_Vec4x8Range(param_1,*(int *)(in_ECX + 8) + param_2 * -0x20,&local_34);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x20;
    uVar3 = Wrap_CopyItems32(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Wrap_ArrayCopyBackward(param_1,iVar5,iVar2);
    Copy_Vec4x8Range(param_1,param_2 * 0x20 + param_1,&local_34);
  }
  ExceptionList = local_10;
  return;
}



// 004e0808  Catch_All@004e0808

void Catch_All_004e0808(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 004e0817  Catch_All@004e0817

void Catch_All_004e0817(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 004e08e0  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e33959;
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
          List_MoveNodeFront(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_UnlinkAndRelink_004da5d0(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_UnlinkAndRelink_004da5d0(piVar2);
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



// 004e0ad0  Map_LowerBoundDwordKey

/* AI name (med): Tree search on dword key at +0xC, length_error on duplicate */

void Map_LowerBoundDwordKey(undefined4 *param_1,uint *param_2)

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
    Tree_IterIncrement();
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



// 004e0b90  Tree_InitSentinelA

/* AI name (med): allocates sentinel node and zeroes counter */

void Tree_InitSentinelA(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e0bc0  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e33989;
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
          Tree_RelinkNode_004dc390(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RelinkNode_004daac0(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RelinkNode_004daac0(piVar2);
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



// 004e0db0  Map_LowerBoundDwordKeyB

/* AI name (med): Second tree search variant, different sentinel flag */

void Map_LowerBoundDwordKeyB(undefined4 *param_1,uint *param_2)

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
    Tree_IteratorDecrementB();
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



// 004e0e70  List_ClearSentinel

/* AI name (med): Unlinks list nodes and resets self-linked head */

void List_ClearSentinel(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004e0eb0  List_PushBackLocked

/* AI name (med): locks critical section, appends node to list */

void List_PushBackLocked(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e339b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x90));
  iVar1 = *(int *)(in_ECX + 0x84);
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x90));
  ExceptionList = local_c;
  return;
}



// 004e0f40  Sound_PostEventWithMaterial

/* AI name (high): AK SoundEngine PostEvent with material switch */

int * Sound_PostEventWithMaterial
                (wchar_t *param_1,undefined4 param_2,ulong param_3,wchar_t *param_4,int param_5)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  ulong uVar4;
  WSoundInstance *in_ECX;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar5 = (int *)0x0;
  if (in_ECX[0xd] != (WSoundInstance)0x0) {
    piVar5 = (int *)Adept::WSoundInstance::ctor_dtor(in_ECX,4);
    uVar2 = param_3;
    if (param_3 == 0) {
      uVar2 = Audio_RegisterGameObjId();
      iVar1 = param_5;
      if (uVar2 == 0xffffffff) goto LAB_004e1053;
      if (param_5 == 0) {
        Audio_ResetGameObjectParams(uVar2);
      }
      else {
        if (*(int *)(in_ECX + 0x1c) == 0) {
          local_4 = 0;
          local_8 = 0;
          param_5 = 0;
        }
        else {
          (**(code **)(**(int **)(in_ECX + 0x1c) + 8))(param_5 + 0x24,&local_4,&local_8,&param_5);
        }
        uVar6 = local_4;
        uVar7 = local_8;
        iVar8 = param_5;
        uVar3 = Singleton_GetList(local_4,local_8,param_5);
        Audio_UpdateSoundPosition(uVar2,iVar1,uVar3,uVar6,uVar7,iVar8);
      }
    }
    if (param_4 != (wchar_t *)0x0) {
      AK::SoundEngine::SetSwitch(L"material",param_4,uVar2);
    }
    uVar4 = AK::SoundEngine::PostEvent
                      (param_1,uVar2,1,Audio_PostPlayEvent,piVar5,(AkCustomParamType *)0x0);
    if (uVar4 == 0) {
      if ((param_3 == 0) && (uVar2 != 0xffffffff)) {
        List_PushBackLocked(uVar2);
      }
LAB_004e1053:
      (**(code **)(*piVar5 + 0x1c))();
      return (int *)0x0;
    }
    Audio_SetStopEventName(param_2,uVar2);
  }
  return piVar5;
}



// 004e1070  Map_DestroyNode

/* AI name (med): Destroys tree node then frees memory */

void Map_DestroyNode(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e10b0  Container_FreeBuffer0x1C

/* AI name (med): frees buffer, zeroes fields at +0x1c */

void Container_FreeBuffer0x1C(void)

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



// 004e1120  Adept::WSoundIO::vf00

undefined4 __thiscall
Adept::WSoundIO::vf00
          (WSoundIO *this,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 *param_5)

{
  WSoundIO *pWVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  WSoundIO *local_4;
  
  uVar5 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    return 0x1f;
  }
  param_3 = param_2;
  local_4 = this;
  piVar2 = (int *)RbTree_LowerBound(&param_2,&param_3);
  iVar3 = *piVar2;
  if (iVar3 == *(int *)(this + 0x38)) {
    param_3 = (undefined4 *)uVar5;
    piVar2 = (int *)RbTree_LowerBound(&local_4,&param_3);
    iVar3 = *piVar2;
    if (iVar3 == *(int *)(this + 0x28)) {
      return 0x42;
    }
    uVar5 = *(undefined4 *)(this + 0x20);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x30);
  }
  pWVar1 = *(WSoundIO **)(iVar3 + 0x10);
  local_4 = pWVar1;
  param_3 = (undefined4 *)std::bad_alloc::ctor_dtor(0x20);
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    *param_3 = 1;
    param_3[1] = uVar5;
    param_3[2] = pWVar1;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
  }
  iVar3 = *(int *)(this + 0x18);
  param_2 = param_3;
  iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&param_2);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  uVar5 = *(undefined4 *)(this + 4);
  param_5[5] = param_3;
  param_5[6] = uVar5;
  *param_5 = *(undefined4 *)(local_4 + 8);
  param_5[1] = *(undefined4 *)(local_4 + 0xc);
  param_5[4] = 0;
  param_5[3] = 0;
  param_5[2] = 0;
  return 1;
}



// 004e1230  Adept::WSoundIO::vf01

undefined4 __thiscall
Adept::WSoundIO::vf01(WSoundIO *this,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e339e8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  local_10 = 0;
  local_4 = 0;
  if ((param_2 == 0) || (param_3 != 0)) {
    return 0x1f;
  }
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_2);
  piVar3 = (int *)Map_LookupWideStrKey(&param_2,&local_10);
  if (*piVar3 == *(int *)(this + 0xc)) {
    if (local_10 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return 0x42;
  }
  uVar5 = IdTable_GetValue(uVar2);
  cVar1 = Resource_AcquireRef(&param_3);
  if (cVar1 == '\0') {
    StrBuf_Release();
    ExceptionList = local_c;
    return 2;
  }
  iVar6 = std::bad_alloc::ctor_dtor(0xc,&DAT_0127903c);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = Iter_Construct(uVar5);
  }
  param_2 = iVar6;
  Havok::hk_008f4910_dup(&param_2);
  param_5[6] = *(int *)(this + 4);
  param_5[5] = iVar6;
  *param_5 = param_3;
  param_5[1] = 0;
  param_5[4] = 0;
  param_5[3] = 0;
  param_5[2] = 0;
  StrBuf_Release();
  ExceptionList = local_c;
  return 1;
}



// 004e13b0  List_ResetSentinel

/* AI name (med): unlinks nodes and resets list head */

void List_ResetSentinel(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004e13e0  Tree_InitSentinelNode

/* AI name (med): Allocates sentinel node, self-links head, zero count */

void Tree_InitSentinelNode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e1420  Map_InsertNode

/* AI guess (low): Map_InsertNode - Allocates tree node, links into container
   AI name (med): Allocates tree node, links into container */

void Map_InsertNode(int param_1)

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



// 004e14b0  Lock_InitObject

/* AI name (med): Allocates sub-object, initializes critical section */

void Lock_InitObject(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 004e14e0  Vec_ResizeFill32_004e14e0

/* AI name (med): grow or shrink vector of 32-byte elements */

void Vec_ResizeFill32_004e14e0(uint param_1,undefined1 param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    Vector_InsertCopies32(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 5))) {
    Obj_SetWithReallocate(&param_1,param_1 * 0x20 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// 004e1550  RbTree_InsertHintFloat

/* AI name (med): Ordered map insert-hint with float key compare */

undefined4 * RbTree_InsertHintFloat(undefined4 *param_1,int *param_2,uint *param_3)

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
      Tree_IterIncrement();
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
      Tree_IterAdvance();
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
  puVar4 = (undefined4 *)Map_LowerBoundDwordKey(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004e16c0  Ctor_TreeHeaderB

/* AI name (med): sibling tree sentinel constructor, flag set to 1 */

void Ctor_TreeHeaderB(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e16f0  WStrMap_Find

/* AI name (med): Wide-string ordered tree search with FUN_00438410 */

void WStrMap_Find(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar8 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_004e1746:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004e174b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004e1746;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_004e174b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    RbTree_IterateNext();
  }
  puVar7 = param_2;
  cVar2 = Ustr_IsLess_Alt(puVar5 + 3,param_2);
  if (cVar2 == '\0') {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar8,puVar5,puVar7);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 004e1800  Tree_EraseRange

/* AI guess (low): Tree_EraseRangeAlt - tree range erase variant on flag 0x15
   AI name (med): Tree range erase with sentinel and subtree destroy */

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
    Tree_DestroySubtree(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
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



// 004e18c0  Map_FindRange

/* AI guess (low): Map_FindRange - tree lookup returning iterator-like result
   AI name (med): Tree lookup returning iterator-like result */

undefined4 * Map_FindRange(undefined4 *param_1,int *param_2,uint *param_3)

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
      Tree_IteratorDecrementB();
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
      RbTree_IterPrev_B();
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
  puVar4 = (undefined4 *)Map_LowerBoundDwordKeyB(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004e1a30  Map_LowerBoundWStr

/* AI name (med): Wide-string lower_bound search in tree */

void Map_LowerBoundWStr(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar8 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_004e1a86:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004e1a8b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004e1a86;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_004e1a8b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    Tree_IteratorPrev();
  }
  puVar7 = param_2;
  cVar2 = Ustr_IsLess_Alt(puVar5 + 3,param_2);
  if (cVar2 == '\0') {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar8,puVar5,puVar7);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 004e1b40  Tree_EraseRange2

/* AI name (med): same erase range variant */

void Tree_EraseRange2(undefined4 *param_1,int *param_2,int *param_3)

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
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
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



// 004e1c00  SoundBank_Unload

/* AI name (high): Unloads AK sound bank, looks up bank id */

void SoundBank_Unload(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  
  puVar2 = param_1;
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::UnloadBank((wchar_t *)*param_1,(AkBankStatus *)&param_1,(long *)0x0);
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  piVar3 = (int *)Map_LookupWideStrKey(&param_1,puVar2);
  if (*piVar3 != *(int *)(iVar1 + 0xc)) {
    std::out_of_range::ctor_dtor(&param_1,*piVar3);
  }
  return;
}



// 004e1c50  Sound_PlayByName

/* AI name (high): formats "Play_%s" and starts sound instance */

void Sound_PlayByName(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_404 [1022];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    w__vsnwprintf_s(local_404,0x1ff,L"Play_%s",*param_2);
    local_6 = 0;
    if (*(char *)(in_ECX + 0xd) != '\0') {
      piVar2 = (int *)Adept::WSoundInstance::ctor_dtor();
      iVar3 = Audio_RegisterGameObjId();
      if (iVar3 != -1) {
        std::bad_alloc::ctor_dtor(param_1,param_2);
        cVar1 = Audio_PostEventWithCallback(local_404,*param_2,piVar2,iVar3);
        if (cVar1 != '\0') goto LAB_004e1d03;
        List_PushBackLocked(iVar3);
      }
      (**(code **)(*piVar2 + 0x1c))();
    }
  }
LAB_004e1d03:
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// 004e1d30  Audio_PostPlayEventName

/* AI name (high): formats Play_%s then posts event */

void Audio_PostPlayEventName(int param_1,undefined4 param_2)

{
  undefined1 local_404 [1022];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  if (param_1 != 0) {
    w__vsnwprintf_s(local_404,0x1ff,L"Play_%s",param_1);
    local_6 = 0;
    Sound_PostEventWithMaterial(local_404,param_1,param_2,0,0);
  }
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// 004e1e50  Sound_PostPlayEvent

/* AI name (high): Formats Play_%s and posts sound event */

void Sound_PostPlayEvent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_408;
  undefined1 local_404 [1022];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_408;
  local_408 = param_4;
  if (param_1 != 0) {
    w__vsnwprintf_s(local_404,0x1ff,L"Play_%s",param_1);
    local_6 = 0;
    Sound_PostEventWithMaterial(local_404,param_1,param_3,local_408,param_2);
  }
  __security_check_cookie(local_4 ^ (uint)&local_408);
  return;
}



// 004e1ef0  Audio_PauseAllSounds

/* AI name (high): Posts Wwise pause_all event when enabled */

void Audio_PauseAllSounds(void)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  WSoundInstance *in_ECX;
  
  if (in_ECX[0xd] == (WSoundInstance)0x0) {
    return;
  }
  piVar1 = (int *)Adept::WSoundInstance::ctor_dtor(in_ECX,4);
  uVar2 = Audio_RegisterGameObjId();
  if (uVar2 != 0xffffffff) {
    Audio_ResetGameObjectParams(uVar2);
    uVar3 = AK::SoundEngine::PostEvent
                      (L"pause_all",uVar2,1,Audio_PostPlayEvent,piVar1,(AkCustomParamType *)0x0);
    if (uVar3 != 0) {
      Audio_SetStopEventName(0,uVar2);
      return;
    }
    List_PushBackLocked(uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x004e1f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))();
  return;
}



// 004e1f60  Audio_ResumeAll

/* AI name (high): Posts Wwise resume_all event */

void Audio_ResumeAll(void)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  WSoundInstance *in_ECX;
  
  if (in_ECX[0xd] == (WSoundInstance)0x0) {
    return;
  }
  piVar1 = (int *)Adept::WSoundInstance::ctor_dtor(in_ECX,4);
  uVar2 = Audio_RegisterGameObjId();
  if (uVar2 != 0xffffffff) {
    Audio_ResetGameObjectParams(uVar2);
    uVar3 = AK::SoundEngine::PostEvent
                      (L"resume_all",uVar2,1,Audio_PostPlayEvent,piVar1,(AkCustomParamType *)0x0);
    if (uVar3 != 0) {
      Audio_SetStopEventName(0,uVar2);
      return;
    }
    List_PushBackLocked(uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x004e1fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))();
  return;
}



// 004e1fd0  Adept::WSoundManager::vf04

void __thiscall Adept::WSoundManager::vf04(WSoundManager *this)

{
  int iVar1;
  WSoundInstance *pWVar2;
  int *piVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 0;
  do {
    iVar1 = iVar7 * 4;
    uVar6 = *(uint *)(*(int *)(this + 0x28) + iVar1) & 0xffff;
    if (((&g_HandleTable_check)[uVar6 * 2] == *(int *)(*(int *)(this + 0x28) + iVar1)) &&
       ((&g_HandleTable)[uVar6 * 2] != 0)) {
      Audio_PostEventIfValid();
    }
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    *(undefined1 *)(iVar7 + *(int *)(this + 0x38)) = 0;
    pWVar2 = *(WSoundInstance **)(this + 0x48);
    *(undefined4 *)(pWVar2 + iVar1) = 0;
    iVar7 = iVar7 + 1;
    *(undefined4 *)(iVar1 + *(int *)(this + 0x50)) = 0;
  } while (iVar7 < 2);
  *(undefined8 *)(this + 0x30) = 0;
  if (this[0xd] == (WSoundManager)0x0) {
    return;
  }
  piVar3 = (int *)WSoundInstance::ctor_dtor(pWVar2,4);
  uVar4 = Audio_RegisterGameObjId();
  if (uVar4 != 0xffffffff) {
    Audio_ResetGameObjectParams(uVar4);
    uVar5 = AK::SoundEngine::PostEvent
                      (L"stop_all",uVar4,1,Audio_PostPlayEvent,piVar3,(AkCustomParamType *)0x0);
    if (uVar5 != 0) {
      Audio_SetStopEventName(0,uVar4);
      return;
    }
    List_PushBackLocked(uVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x004e20d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1c))();
  return;
}



// 004e20e0  FUN_004e20e0

/* AI guess (low): Ctrl_UpdateTimedPose - Timed pose update, body cut at 80 lines
   AI guess (low): Ctrl_UpdateTimedPose - Timed pose update loop; body cut */

void FUN_004e20e0(void)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  ushort *puVar7;
  uint *puVar8;
  ushort *puVar9;
  LONG LVar10;
  int in_ECX;
  uint uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  int *piVar14;
  bool bVar15;
  double dVar16;
  ulong local_10c;
  int local_104;
  undefined4 local_e0;
  float local_c4;
  float local_c0;
  float local_bc;
  double local_b8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  int *local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [60];
  
  dVar16 = 0.0;
  local_b8 = 0.0;
  iVar3 = 0;
  do {
    if (*(char *)(*(int *)(in_ECX + 0x38) + iVar3) != '\0') {
      if (*(double *)(in_ECX + 0x30) != 0.0) {
        dVar16 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x30);
      }
      *(undefined8 *)(in_ECX + 0x30) = *(undefined8 *)(DAT_0126deec + 0x30);
      local_b8 = dVar16;
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  local_10c = 0;
  local_104 = 0;
  do {
    iVar3 = local_10c * 4;
    uVar11 = *(uint *)(*(int *)(in_ECX + 0x50) + iVar3) & 0xffff;
    local_98 = (&g_HandleTable)[uVar11 * 2];
    local_94 = (&g_HandleTable_check)[uVar11 * 2];
    if ((local_94 == *(int *)(*(int *)(in_ECX + 0x50) + iVar3)) && (local_98 != 0)) {
      local_7c = *(undefined4 *)(local_98 + 0x9c);
      local_78 = *(undefined4 *)(local_98 + 0xa0);
      local_74 = *(undefined4 *)(local_98 + 0xa4);
      local_88 = *(undefined4 *)(local_98 + 0xa8);
      local_84 = *(undefined4 *)(local_98 + 0xac);
      local_c0 = *(float *)(local_98 + 0xb8);
      local_bc = *(float *)(local_98 + 0xbc);
      local_e0 = *(undefined4 *)(local_98 + 0xb0);
      local_c4 = *(float *)(local_98 + 0xb4);
LAB_004e22d9:
      local_50 = local_e0;
      local_80 = local_e0;
      if (local_b8 == 0.0) {
        local_5c = 0.0;
        local_64 = 0.0;
        local_60 = 0.0;
      }
      else {
        pfVar5 = (float *)(*(int *)(in_ECX + 0x40) + local_104);
        local_5c = 1.0 / (float)local_b8;
        local_64 = local_5c * (local_c4 - *pfVar5);
        local_60 = local_5c * (local_c0 - pfVar5[1]);
        local_5c = local_5c * (local_bc - pfVar5[2]);
      }
      pfVar5 = (float *)(*(int *)(in_ECX + 0x40) + local_104);
      *pfVar5 = local_c4;
      pfVar5[1] = local_c0;
      pfVar5[2] = local_bc;
      local_70 = local_c4;
      local_6c = local_c0;
      local_68 = local_bc;
      local_58 = local_88;
      local_54 = local_84;
      local_4c = local_7c;
      local_48 = local_78;
      local_44 = local_74;
      if (*(undefined4 **)(in_ECX + 0x1c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x1c))(local_10c,&local_c4);
        piVar6 = (int *)(**(code **)(**(int **)(in_ECX + 0x1c) + 4))(local_10c);
        puVar7 = *(ushort **)(iVar3 + *(int *)(in_ECX + 0x20));
        puVar9 = (ushort *)*piVar6;
        if (puVar9 == (ushort *)0x0) {
LAB_004e2512:
          if (puVar7 == (ushort *)0x0) goto LAB_004e27d9;
        }
        else if (puVar7 != (ushort *)0x0) {
          do {
            uVar1 = *puVar9;
            bVar15 = uVar1 < *puVar7;
            if (uVar1 != *puVar7) {
LAB_004e2506:
              puVar7 = (ushort *)((1 - (uint)bVar15) - (uint)(bVar15 != 0));
              goto LAB_004e2512;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar9[1];
            bVar15 = uVar1 < puVar7[1];
            if (uVar1 != puVar7[1]) goto LAB_004e2506;
            puVar9 = puVar9 + 2;
            puVar7 = puVar7 + 2;
          } while (uVar1 != 0);
          puVar7 = (ushort *)0x0;
          goto LAB_004e2512;
        }
        if (*(char *)(in_ECX + 0xd) != '\0') {
          uVar12 = 0;
          do {
            if (uVar12 != local_10c) {
              iVar3 = uVar12 * 4;
              puVar7 = *(ushort **)(iVar3 + *(int *)(in_ECX + 0x20));
              puVar9 = *(ushort **)(*(int *)(in_ECX + 0x20) + local_10c * 4);
              if (puVar9 != (ushort *)0x0) {
                if (puVar7 == (ushort *)0x0) goto LAB_004e25c8;
                do {
                  uVar1 = *puVar9;
                  bVar15 = uVar1 < *puVar7;
                  if (uVar1 != *puVar7) {
LAB_004e257b:
                    puVar7 = (ushort *)((1 - (uint)bVar15) - (uint)(bVar15 != 0));
                    goto joined_r0x004e2587;
                  }
                  if (uVar1 == 0) break;
                  uVar1 = puVar9[1];
                  bVar15 = uVar1 < puVar7[1];
                  if (uVar1 != puVar7[1]) goto LAB_004e257b;
                  puVar9 = puVar9 + 2;
                  puVar7 = puVar7 + 2;
                } while (uVar1 != 0);
                puVar7 = (ushort *)0x0;
              }
joined_r0x004e2587:
              if (puVar7 == (ushort *)0x0) {
                uVar11 = *(uint *)(*(int *)(in_ECX + 0x28) + iVar3) & 0xffff;
                iStack_a8 = (&g_HandleTable)[uVar11 * 2];
                iStack_a4 = (&g_HandleTable_check)[uVar11 * 2];
                if ((iStack_a4 == *(int *)(*(int *)(in_ECX + 0x28) + iVar3)) && (iStack_a8 != 0))
                break;
              }
            }
LAB_004e25c8:
            uVar12 = uVar12 + 1;
          } while ((int)uVar12 < 2);
          if (((uVar12 == 2) &&
              (puVar8 = (uint *)(*(int *)(in_ECX + 0x28) + local_10c * 4), uVar11 = *puVar8 & 0xffff
              , (&g_HandleTable_check)[uVar11 * 2] == *puVar8)) &&
             ((&g_HandleTable)[uVar11 * 2] != 0)) {
            Audio_PostEventIfValid();
          }
          cVar2 = Str_IsBlankWide();
          if (cVar2 == '\0') {
            uVar12 = 0;
            do {
              if (uVar12 != local_10c) {
                puVar7 = (ushort *)*piVar6;
                iVar3 = uVar12 * 4;
                puVar9 = *(ushort **)(iVar3 + *(int *)(in_ECX + 0x20));
                if (puVar7 != (ushort *)0x0) {
                  if (puVar9 == (ushort *)0x0) goto LAB_004e26ef;
                  do {
                    uVar1 = *puVar7;
                    bVar15 = uVar1 < *puVar9;
                    if (uVar1 != *puVar9) {
LAB_004e2696:
                      puVar9 = (ushort *)((1 - (uint)bVar15) - (uint)(bVar15 != 0));
                      goto joined_r0x004e26a2;
                    }
                    if (uVar1 == 0) break;
                    uVar1 = puVar7[1];
                    bVar15 = uVar1 < puVar9[1];
                    if (uVar1 != puVar9[1]) goto LAB_004e2696;
                    puVar7 = puVar7 + 2;
                    puVar9 = puVar9 + 2;
                  } while (uVar1 != 0);
                  puVar9 = (ushort *)0x0;
                }
joined_r0x004e26a2:
                if (puVar9 == (ushort *)0x0) {
                  uVar11 = *(uint *)(*(int *)(in_ECX + 0x28) + iVar3) & 0xffff;
                  iStack_a0 = (&g_HandleTable)[uVar11 * 2];
                  iStack_9c = (&g_HandleTable_check)[uVar11 * 2];
                  if ((iStack_9c == *(int *)(*(int *)(in_ECX + 0x28) + iVar3)) && (iStack_a0 != 0))
                  break;
                }
              }
LAB_004e26ef:
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < 2);
            if (uVar12 == 2) {
              puVar13 = (undefined4 *)(*(int *)(in_ECX + 0x28) + local_10c * 4);
              iVar3 = Audio_PostPlayEventName(*piVar6,0);
              if (iVar3 == 0) {
                *puVar13 = 0;
              }
              else {
                *puVar13 = *(undefined4 *)(iVar3 + 4);
              }
            }
            else {
              uVar11 = *(uint *)(*(int *)(in_ECX + 0x28) + uVar12 * 4) & 0xffff;
              iStack_b0 = (&g_HandleTable)[uVar11 * 2];
              iStack_ac = (&g_HandleTable_check)[uVar11 * 2];
              if (iStack_ac == *(int *)(*(int *)(in_ECX + 0x28) + uVar12 * 4)) {
                iVar3 = iStack_b0;
              }
              else {
                iVar3 = 0;
              }
              puVar13 = (undefined4 *)(*(int *)(in_ECX + 0x28) + local_10c * 4);
              if (iVar3 == 0) {
                *puVar13 = 0;
              }
              else {
                *puVar13 = *(undefined4 *)(iVar3 + 4);
              }
            }
          }
        }
        piVar14 = (int *)(*(int *)(in_ECX + 0x20) + local_10c * 4);
        if ((*piVar14 != 0) && (LVar10 = InterlockedDecrement((LONG *)(*piVar14 + -4)), LVar10 == 0)
           ) {
          Mem_FreeOrRelease(*piVar14 + -4,DAT_011e86d8);
        }
        iVar3 = *piVar6;
        *piVar14 = iVar3;
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(iVar3 + -4));
        }
      }
LAB_004e27d9:
      if (*(char *)(in_ECX + 0xd) != '\0') {
        AK::SoundEngine::SetListenerPosition((AkListenerPosition *)&local_88,local_10c);
      }
    }
    else {
      uVar11 = *(uint *)(*(int *)(in_ECX + 0x48) + iVar3) & 0xffff;
      local_90 = (int *)(&g_HandleTable)[uVar11 * 2];
      local_8c = (&g_HandleTable_check)[uVar11 * 2];
      if ((local_8c == *(int *)(*(int *)(in_ECX + 0x48) + iVar3)) && (local_90 != (int *)0x0)) {
        iVar4 = (**(code **)(*local_90 + 0x8c))(local_40);
        local_7c = *(undefined4 *)(iVar4 + 0xc);
        local_78 = *(undefined4 *)(iVar4 + 0x10);
        local_74 = *(undefined4 *)(iVar4 + 0x14);
        local_88 = *(undefined4 *)(iVar4 + 0x18);
        local_84 = *(undefined4 *)(iVar4 + 0x1c);
        local_c0 = *(float *)(iVar4 + 0x28);
        local_bc = *(float *)(iVar4 + 0x2c);
        local_e0 = *(undefined4 *)(iVar4 + 0x20);
        local_c4 = *(float *)(iVar4 + 0x24);
        goto LAB_004e22d9;
      }
    }
    local_10c = local_10c + 1;
    local_104 = local_104 + 0xc;
    if (0x17 < local_104) {
      return;
    }
  } while( true );
}



// 004e2820  Audio_PostPlayEvent

/* AI name (high): posts Wwise Play_ event with fallback */

void Audio_PostPlayEvent(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  ulong uVar3;
  uint in_stack_00000010;
  void *in_stack_00000014;
  undefined4 local_414;
  wchar_t local_410 [511];
  undefined2 local_12;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = DAT_01279030;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33a1b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_414;
  ExceptionList = &local_c;
  iVar2 = Iter_NextIndexed(DAT_01106d90 ^ (uint)(local_410 + -10));
  if (iVar2 != 0) {
    w__vsnwprintf_s(local_410,0x1ff,L"Play_%s",iVar2);
    local_12 = 0;
    uVar3 = AK::SoundEngine::PostEvent
                      (local_410,in_stack_00000010,1,Audio_PostPlayEvent,in_stack_00000014,
                       (AkCustomParamType *)0x0);
    if (uVar3 != 0) {
      Audio_SetStopEventName(iVar2,in_stack_00000010);
      goto LAB_004e2901;
    }
  }
  if (in_stack_00000010 < *(uint *)(iVar1 + 0x8c)) {
    List_PushBackLocked(in_stack_00000010);
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(iVar1 + 0xbc);
  local_414 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  Map_InsertNode(in_stack_00000014);
  LeaveCriticalSection(lpCriticalSection);
LAB_004e2901:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_414);
  return;
}



// 004e2930  Obj_ResetAndOptionalDelete

/* AI name (med): Releases pointer field, zeroes fields, deletes on flag */

void Obj_ResetAndOptionalDelete(byte param_1)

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



// 004e2980  Wrap_VecResizeFill

/* AI guess (low): Wrap_CallWithZeroArgs - Calls helper with four zero arguments
   AI name (med): Calls Vec_ResizeFill32 with four zero arguments */

void Wrap_VecResizeFill(undefined4 param_1)

{
  Vec_ResizeFill32_004e14e0(param_1,0,0,0,0);
  return;
}



// 004e29b0  Map_FindOrInsertU32

/* AI name (med): Tree lookup by 32-bit key with insert fallback */

undefined4 * Map_FindOrInsertU32(uint *param_1)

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
    piVar3 = (int *)RbTree_InsertHintFloat(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 004e2a20  List_InitSentinelWithLock

/* AI name (med): Sentinel list init plus critical section */

void List_InitSentinelWithLock(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// 004e2a60  CritSecObj_Destroy

/* AI name (high): deletes critical section and frees buffer */

void CritSecObj_Destroy(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  Tree_EraseRange2(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e2aa0  Init_LockedContainer

/* AI name (med): init count, sentinel, critical section */

void Init_LockedContainer(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 004e2ad0  Tree_FindOrInsertPos

/* AI name (med): Tree search returning insert position for key */

undefined4 * Tree_FindOrInsertPos(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Ustr_IsLess_Alt(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      RbTree_IterateNext();
      cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      RbTree_IncrementIterator();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_004e2c4b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004e2c4b:
  puVar4 = (undefined4 *)WStrMap_Find(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004e2cb0  Map_FindOrCreateKeyU32

/* AI name (med): Tree lookup by unsigned key, creates node if missing */

undefined4 * Map_FindOrCreateKeyU32(uint *param_1)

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
    piVar3 = (int *)Map_FindRange(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 004e2d20  Tree_InsertOrFind

/* AI name (med): insert or find with ordering checks */

undefined4 * Tree_InsertOrFind(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Ustr_IsLess_Alt(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      Tree_IteratorPrev();
      cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      RbTree_IterPrev_A();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_004e2e9b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004e2e9b:
  puVar4 = (undefined4 *)Map_LowerBoundWStr(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004e2f00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  LONG LVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *in_ECX;
  undefined4 *puVar11;
  int local_20;
  undefined **local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33acf;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_18 + -6);
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = Adept::WSoundManager::vftable;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  local_4 = 6;
  iVar3 = ctor_dtor(uVar2);
  in_ECX[0x17] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x17] + 4) = in_ECX[0x17];
  *(undefined4 *)in_ECX[0x17] = in_ECX[0x17];
  *(undefined4 *)(in_ECX[0x17] + 8) = in_ECX[0x17];
  in_ECX[0x18] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  in_ECX[0x1f] = 0;
  local_4._0_1_ = 7;
  uVar4 = ctor_dtor();
  in_ECX[0x21] = uVar4;
  in_ECX[0x22] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  local_4._0_1_ = 9;
  uVar4 = ctor_dtor();
  in_ECX[0x2c] = uVar4;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2f));
  DAT_01279030 = in_ECX;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  in_ECX[6] = 0xffffffff;
  in_ECX[7] = 0;
  *(undefined8 *)(in_ECX + 0xc) = 0;
  local_4 = CONCAT31(local_4._1_3_,10);
  if (in_ECX[9] != 2) {
    puVar5 = (undefined4 *)ctor_dtor(0xc,&DAT_011e86e0);
    if (puVar5 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      param_1 = puVar5 + 1;
      *puVar5 = 2;
      _eh_vector_constructor_iterator_
                (param_1,4,2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
    }
    if (in_ECX[8] != 0) {
      local_20 = in_ECX[9];
      if (local_20 < 3) {
        if (local_20 != 0) goto LAB_004e3094;
      }
      else {
        local_20 = 2;
LAB_004e3094:
        do {
          iVar3 = in_ECX[8];
          local_20 = local_20 + -1;
          if ((param_1[local_20] != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(param_1[local_20] + -4)), LVar6 == 0)) {
            Mem_FreeOrRelease(param_1[local_20] + -4,DAT_011e86d8);
          }
          iVar3 = *(int *)(iVar3 + local_20 * 4);
          param_1[local_20] = iVar3;
          if (iVar3 != 0) {
            InterlockedIncrement((LONG *)(iVar3 + -4));
          }
        } while (local_20 != 0);
      }
      pvVar7 = (void *)in_ECX[8];
      if (pvVar7 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar7,4,*(int *)((int)pvVar7 + -4),StrBuf_Release);
        Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
      }
    }
    in_ECX[8] = param_1;
    in_ECX[9] = 2;
  }
  if (in_ECX[0xb] != 2) {
    pvVar7 = (void *)ctor_dtor(8,&DAT_011e86e0);
    if (pvVar7 == (void *)0x0) {
      pvVar7 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar7,4,2,(_func_void_ptr_void_ptr *)&LAB_004104f0);
    }
    if (in_ECX[10] != 0) {
      iVar3 = in_ECX[0xb];
      if (iVar3 < 3) goto joined_r0x004e317d;
      iVar3 = 2;
      do {
        iVar8 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)((int)pvVar7 + iVar3 * 4) = *(undefined4 *)(in_ECX[10] + -4 + iVar8);
joined_r0x004e317d:
      } while (iVar3 != 0);
      Mem_FreeOrRelease(in_ECX[10],DAT_011e86d8);
    }
    in_ECX[10] = pvVar7;
    in_ECX[0xb] = 2;
  }
  if (in_ECX[0xf] != 2) {
    iVar3 = ctor_dtor(2,&DAT_011e86e0);
    if (in_ECX[0xe] != 0) {
      iVar8 = in_ECX[0xf];
      if (iVar8 < 3) goto joined_r0x004e31cb;
      iVar8 = 2;
      do {
        iVar1 = iVar8 + -1;
        iVar8 = iVar8 + -1;
        *(undefined1 *)(iVar8 + iVar3) = *(undefined1 *)(iVar1 + in_ECX[0xe]);
joined_r0x004e31cb:
      } while (iVar8 != 0);
      Mem_FreeOrRelease(in_ECX[0xe],DAT_011e86d8);
    }
    in_ECX[0xe] = iVar3;
    in_ECX[0xf] = 2;
  }
  if (in_ECX[0x11] == 2) goto LAB_004e3285;
  iVar3 = ctor_dtor(0x18,&DAT_011e86e0);
  if (in_ECX[0x10] != 0) {
    iVar8 = in_ECX[0x11];
    if (iVar8 < 3) {
      if (iVar8 != 0) goto LAB_004e3238;
    }
    else {
      iVar8 = 2;
LAB_004e3238:
      puVar5 = (undefined4 *)(iVar3 + 8 + iVar8 * 0xc);
      do {
        puVar11 = puVar5 + -3;
        puVar9 = (undefined4 *)((int)puVar11 + in_ECX[0x10] + (-8 - iVar3));
        iVar8 = iVar8 + -1;
        puVar5[-5] = *puVar9;
        puVar5[-4] = puVar9[1];
        *puVar11 = puVar9[2];
        puVar5 = puVar11;
      } while (iVar8 != 0);
    }
    Mem_FreeOrRelease(in_ECX[0x10],DAT_011e86d8);
  }
  in_ECX[0x10] = iVar3;
  in_ECX[0x11] = 2;
LAB_004e3285:
  iVar8 = 0;
  iVar3 = 0;
  do {
    *(undefined1 *)(iVar8 + in_ECX[0xe]) = 0;
    if ((DAT_0127904c & 1) == 0) {
      DAT_0127904c = DAT_0127904c | 1;
      DAT_01279040 = 0;
      DAT_01279044 = 0;
      DAT_01279048 = 0;
    }
    puVar5 = (undefined4 *)(in_ECX[0x10] + iVar3);
    *puVar5 = DAT_01279040;
    iVar3 = iVar3 + 0xc;
    puVar5[1] = DAT_01279044;
    iVar8 = iVar8 + 1;
    puVar5[2] = DAT_01279048;
  } while (iVar3 < 0x18);
  if (in_ECX[0x13] != 2) {
    puVar10 = (undefined8 *)Mem_AllocWithTlsHeap(8,DAT_011e86e0);
    if (puVar10 == (undefined8 *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1db0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    *puVar10 = 0;
    if (in_ECX[0x12] != 0) {
      iVar3 = in_ECX[0x13];
      if (iVar3 < 3) goto joined_r0x004e3362;
      iVar3 = 2;
      do {
        iVar8 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)((int)puVar10 + iVar3 * 4) = *(undefined4 *)(in_ECX[0x12] + -4 + iVar8);
joined_r0x004e3362:
      } while (iVar3 != 0);
      Mem_FreeOrRelease(in_ECX[0x12],DAT_011e86d8);
    }
    in_ECX[0x12] = puVar10;
    in_ECX[0x13] = 2;
  }
  if (in_ECX[0x15] != 2) {
    puVar10 = (undefined8 *)Mem_AllocWithTlsHeap(8,DAT_011e86e0);
    if (puVar10 == (undefined8 *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1db0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    *puVar10 = 0;
    if (in_ECX[0x14] != 0) {
      iVar3 = in_ECX[0x15];
      if (iVar3 < 3) goto joined_r0x004e33f8;
      iVar3 = 2;
      do {
        iVar8 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)((int)puVar10 + iVar3 * 4) = *(undefined4 *)(in_ECX[0x14] + -4 + iVar8);
joined_r0x004e33f8:
      } while (iVar3 != 0);
      Mem_FreeOrRelease(in_ECX[0x14],DAT_011e86d8);
    }
    in_ECX[0x14] = puVar10;
    in_ECX[0x15] = 2;
  }
  in_ECX[0x23] = 1;
  ExceptionList = local_c;
  return;
}



// 004e3450  Factory_Create0xD8Object

/* AI name (med): Allocates 0xD8-byte object, constructs via helper */

undefined4 Factory_Create0xD8Object(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0xd8,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_0127902c);
  return uVar2;
}



// 004e3480  Audio_RenderTick

/* AI name (med): AK render audio under critical section */

void Audio_RenderTick(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33af8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004e20e0(DAT_01106d90 ^ (uint)(auStack_e + -10));
  Audio_FlushRtpcList(*(undefined1 *)(in_ECX + 0xd));
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::RenderAudio();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xbc));
  local_4 = 0;
  List_DrainAndFree();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xbc));
  ExceptionList = local_c;
  return;
}



// 004e3560  Slots_SetItemOrClear

/* AI name (med): Stores pointer or clears slot and sets flag */

void Slots_SetItemOrClear(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x50) + param_1 * 4);
  if (param_2 == 0) {
    *puVar2 = 0;
    iVar1 = *(int *)(in_ECX + 0x38);
    iVar3 = Handle_ResolveSelfC();
    *(bool *)(iVar1 + param_1) = iVar3 != 0;
    FUN_004e20e0();
    return;
  }
  *puVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x38)) = 1;
  FUN_004e20e0();
  return;
}



// 004e35c0  Vec_CopyAndPlaySound

/* AI guess (low): Vec_CopyAndProcess - copies int vector to stack then helper
   AI name (med): Copies int vector to stack then calls Sound_PlayByName */

void Vec_CopyAndPlaySound(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_50 [20];
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8) - iVar1 >> 2;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      local_50[iVar2] = *(undefined4 *)(iVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  Sound_PlayByName(iVar3,local_50);
  return;
}



// 004e3620  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(HANDLE param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  HANDLE local_a4;
  _OVERLAPPED local_a0;
  undefined **local_8c [3];
  undefined4 local_80 [32];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x8000,DAT_0127903c);
  local_ac = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_8c,&PTR_s_bad_allocation_010f1db0,1);
    local_8c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_8c,(ThrowInfo *)&DAT_01050758);
  }
  local_a8 = puVar3;
  local_a4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  if (local_a4 != (HANDLE)0x0) {
    local_a0.Internal = 0;
    local_a0.InternalHigh = 0;
    local_a0.u.s.Offset = 0;
    local_a0.u.s.OffsetHigh = 0;
    local_a0.hEvent = local_a4;
    BVar4 = ReadFile(param_1,puVar3,0x8000,&local_b4,&local_a0);
    if (((BVar4 != 0) ||
        ((DVar5 = GetLastError(), DVar5 == 0x3e5 &&
         (BVar4 = GetOverlappedResult(param_1,&local_a0,&local_b4,1), BVar4 != 0)))) &&
       (0x7f < local_b4)) {
      puVar10 = puVar3;
      puVar6 = local_80;
      for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar6 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar6 = puVar6 + 1;
      }
      if (3 < local_b4 - 0x80) {
        local_b0 = (undefined4 *)puVar3[0x20];
        puVar10 = (undefined4 *)(local_b4 - 0x84);
        puVar6 = puVar3 + 0x21;
        if (puVar10 < local_b0) {
          uVar11 = (int)local_b0 + (0x7fff - (int)puVar10) & 0xffff8000;
          puVar6 = (undefined4 *)ctor_dtor((int)puVar10 + uVar11,&DAT_0127903c);
          if (puVar6 == (undefined4 *)0x0) goto LAB_004e3908;
          memcpy(puVar6,puVar3 + 0x21,(size_t)puVar10);
          Wrap_FreeParam1(local_ac);
          local_a0.u.s.Offset = local_b4;
          local_a8 = puVar6;
          ResetEvent(local_a0.hEvent);
          BVar4 = ReadFile(param_1,(LPVOID)((int)puVar6 + (int)puVar10),uVar11,&local_b4,&local_a0);
          if ((BVar4 == 0) &&
             ((DVar5 = GetLastError(), DVar5 != 0x3e5 ||
              (BVar4 = GetOverlappedResult(param_1,&local_a0,&local_b4,1), BVar4 == 0))))
          goto LAB_004e3908;
          puVar10 = local_b0;
        }
        cVar2 = Crypto_VerifySignature(puVar6,local_b0,local_80);
        if ((cVar2 != '\0') && ((undefined4 *)0x3 < puVar10)) {
          local_ac = (undefined4 *)*puVar6;
          puVar12 = (undefined8 *)(puVar6 + 1);
          puVar10 = puVar10 + -1;
          local_b0 = (undefined4 *)0x0;
          if (local_ac != (undefined4 *)0x0) {
            do {
              puVar6 = (undefined4 *)ctor_dtor(0x28,&DAT_0127903c);
              puVar3 = (undefined4 *)0x0;
              if (puVar6 != (undefined4 *)0x0) {
                puVar6[7] = 0;
                puVar6[8] = 0;
                puVar6[9] = 0;
                puVar3 = puVar6;
              }
              if (puVar10 < (undefined4 *)0x14) break;
              *puVar3 = *(undefined4 *)puVar12;
              puVar3[2] = *(undefined4 *)((int)puVar12 + 4);
              puVar3[3] = *(undefined4 *)(puVar12 + 1);
              puVar3[4] = *(undefined4 *)((int)puVar12 + 0xc);
              puVar1 = puVar12 + 2;
              puVar12 = (undefined8 *)((int)puVar12 + 0x14);
              puVar10 = puVar10 + -5;
              puVar3[5] = *(undefined4 *)puVar1;
              uVar11 = __alldiv(puVar3[2] + 0x27fff,puVar3[3] + (uint)(0xfffd8000 < (uint)puVar3[2])
                                ,0x28000,0);
              Wrap_VecResizeFill(uVar11);
              uVar9 = 0;
              if (uVar11 != 0) {
                iVar8 = 0;
                do {
                  if (puVar10 < (undefined4 *)0x20) goto LAB_004e3908;
                  puVar7 = (undefined8 *)(puVar3[7] + iVar8);
                  *puVar7 = *puVar12;
                  puVar7[1] = puVar12[1];
                  puVar7[2] = puVar12[2];
                  puVar1 = puVar12 + 3;
                  uVar9 = uVar9 + 1;
                  puVar12 = puVar12 + 4;
                  puVar10 = puVar10 + -8;
                  iVar8 = iVar8 + 0x20;
                  puVar7[3] = *puVar1;
                } while (uVar9 < uVar11);
              }
              puVar6 = (undefined4 *)Map_FindOrInsertU32(puVar3);
              *puVar6 = puVar3;
              local_b0 = (undefined4 *)((int)local_b0 + 1);
            } while (local_b0 < local_ac);
          }
        }
      }
    }
  }
LAB_004e3908:
  Mem_FreeOrRelease(local_a8,DAT_011e86d8);
  if (local_a4 != (HANDLE)0x0) {
    CloseHandle(local_a4);
  }
  return;
}



// 004e3940  Pws_OpenLocalized

/* AI name (med): Opens base.pws then localized %S.pws via file API */

void Pws_OpenLocalized(void)

{
  undefined4 uVar1;
  LONG LVar2;
  int iVar3;
  int in_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 local_140 [2];
  undefined1 auStack_13e [2];
  undefined1 local_13c [12];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 local_118 [244];
  undefined1 uStack_24;
  uint uStack_20;
  void *pvStack_1c;
  uint local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33b62;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_140;
  ExceptionList = &local_c;
  if (AK::IAkStreamMgr::m_pStreamMgr != (IAkStreamMgr *)0x0) {
    local_12c = 0x28000;
    local_130 = 0x320000;
    local_120 = 0x43be0000;
    local_11c = 0xffffffff;
    local_128 = 1;
    local_124 = 0;
    uVar1 = AK::SoundEngine::CancelBankCallbackCookie_dup
                      (&local_130,DAT_01106d90 ^ (uint)(local_140 + -0x10));
    *(undefined4 *)(in_ECX + 4) = uVar1;
  }
  w__vsnprintf_s(local_118,0x104,"base.pws");
  local_14 = local_14 & 0xffffff00;
  String_AssignCStr(local_118);
  local_4 = 0;
  uVar1 = (**(code **)(*DAT_0126de9c + 4))(local_13c,local_140);
  local_c = (void *)CONCAT31(local_c._1_3_,1);
  uVar1 = w_CreateFileW(uVar1,0x80000000,1,0,3,0x60000000,0);
  *(undefined4 *)(in_ECX + 0x20) = uVar1;
  if (unaff_EBX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(unaff_EBX + -4,DAT_011e86d8);
    }
  }
  local_c = (void *)0xffffffff;
  if (unaff_EBP != 0) {
    LVar2 = InterlockedDecrement((LONG *)(unaff_EBP + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(unaff_EBP + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x20) != -1) {
    std::bad_alloc::ctor_dtor(*(int *)(in_ECX + 0x20),in_ECX + 0x24);
  }
  w__vsnprintf_s(&local_120,0x104,"%S.pws",(&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
  pvStack_1c = (void *)((uint)pvStack_1c & 0xffffff00);
  String_AssignCStr(&local_120);
  local_c = (void *)0x2;
  uVar1 = (**(code **)(*DAT_0126de9c + 4))(local_140 + -4,local_140 + -8);
  local_14 = CONCAT31(local_14._1_3_,3);
  uVar1 = w_CreateFileW(uVar1,0x80000000,1,0,3,0x60000000,0);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  if (unaff_ESI != 0) {
    LVar2 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(unaff_ESI + -4,DAT_011e86d8);
    }
  }
  local_14 = 0xffffffff;
  if (unaff_EDI != 0) {
    LVar2 = InterlockedDecrement((LONG *)(unaff_EDI + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(unaff_EDI + -4,DAT_011e86d8);
    }
  }
  iVar3 = *(int *)(in_ECX + 0x30);
  if (iVar3 == -1) {
    w__vsnprintf_s(&local_128,0x104,"%S.pws",PTR_u_EN_US_010f07a0);
    uStack_24 = 0;
    String_AssignCStr(&local_128);
    local_14 = 4;
    uVar1 = (**(code **)(*DAT_0126de9c + 4))(local_140 + -4,local_140 + -8);
    local_14 = CONCAT31(local_14._1_3_,5);
    uVar1 = w_CreateFileW(uVar1,0x80000000,1,0,3,0x60000000,0);
    *(undefined4 *)(in_ECX + 0x30) = uVar1;
    if (unaff_EBX != 0) {
      LVar2 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(unaff_EBX + -4,DAT_011e86d8);
      }
    }
    local_14 = 0xffffffff;
    if (unaff_EBP != 0) {
      LVar2 = InterlockedDecrement((LONG *)(unaff_EBP + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(unaff_EBP + -4,DAT_011e86d8);
      }
    }
    iVar3 = *(int *)(in_ECX + 0x30);
    if (iVar3 == -1) goto LAB_004e3c63;
  }
  std::bad_alloc::ctor_dtor(iVar3,in_ECX + 0x34);
LAB_004e3c63:
  ExceptionList = pvStack_1c;
  __security_check_cookie(uStack_20 ^ (uint)(local_140 + -0x10));
  return;
}



// 004e3c90  StrMap_FindOrInsert

/* AI name (med): wide-string keyed map lookup, inserts if absent */

int StrMap_FindOrInsert(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  ushort *puVar7;
  bool bVar8;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33b98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Map_FindStringKey(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_004e3cf6:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004e3cfb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_004e3cf6;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004e3cfb:
    if (-1 < iVar4) goto LAB_004e3d56;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)Tree_FindOrInsertPos(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_004e3d56:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 004e3db0  Class_SetValueLocked

/* AI name (med): Enters critical section, increments counter, assigns value */

void Class_SetValueLocked(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  InterlockedIncrement((LONG *)(in_ECX + 0x24));
  puVar1 = (undefined4 *)Map_FindOrCreateKeyU32(param_1);
  *puVar1 = *param_2;
  InterlockedDecrement((LONG *)(in_ECX + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 004e3e00  Map_FindOrInsertStringKey

/* AI name (med): string-keyed map lookup with insert fallback */

int Map_FindOrInsertStringKey(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  ushort *puVar7;
  bool bVar8;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33bc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Tree_LowerBoundWideKey(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_004e3e66:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004e3e6b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_004e3e66;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004e3e6b:
    if (-1 < iVar4) goto LAB_004e3ec6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)Tree_InsertOrFind(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_004e3ec6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 004e3f20  SoundMgr_RegisterGameObject

/* AI name (high): Registers game object with sound engine by name */

void SoundMgr_RegisterGameObject(ulong param_1)

{
  uint uVar1;
  int *piVar2;
  AKRESULT AVar3;
  ulong *puVar4;
  int in_ECX;
  undefined4 local_a0;
  undefined1 local_9c [4];
  int local_98;
  int local_94;
  char local_90 [127];
  undefined1 local_11;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33bfb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a0;
  uVar1 = DAT_01106d90 ^ (uint)(local_9c + -0x14);
  ExceptionList = &local_c;
  local_98 = in_ECX + 0x58;
  local_a0 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  InterlockedIncrement((LONG *)(in_ECX + 0x7c));
  piVar2 = (int *)Map_LowerBoundByKey(local_9c,&local_a0);
  local_94 = *piVar2;
  local_4 = 0;
  if (local_94 == *(int *)(in_ECX + 0x5c)) {
    if (*(char *)(in_ECX + 0xd) != '\0') {
      w__vsnprintf_s(local_90,0x80,"%S %08x",*(undefined4 *)(*(int *)(param_1 + 8) + 4),param_1,
                     uVar1);
      local_11 = 0;
      AVar3 = AK::SoundEngine::RegisterGameObj(param_1,local_90);
      if (AVar3 != 1) goto LAB_004e4024;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
    InterlockedIncrement((LONG *)(in_ECX + 0x7c));
    puVar4 = (ulong *)Map_FindOrCreateKeyU32(&local_a0);
    *puVar4 = param_1;
    InterlockedDecrement((LONG *)(in_ECX + 0x7c));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  }
LAB_004e4024:
  InterlockedDecrement((LONG *)(in_ECX + 0x7c));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_a0);
  return;
}



// 004e4060  Obj_DestroyAndFree

/* AI name (med): Calls cleanup helper then frees owned object */

void Obj_DestroyAndFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e40a0  Adept::WSoundIO::ctor_dtor

void __thiscall Adept::WSoundIO::ctor_dtor(WSoundIO *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33c5c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 3;
  if (*(int *)(this + 4) != -1) {
    Wwise::Table_CallIndexedHandler(*(int *)(this + 4),uVar3);
  }
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(this + 0xc) + 4));
  *(int *)(*(int *)(this + 0xc) + 4) = *(int *)(this + 0xc);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)*(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  piVar4 = (int *)**(int **)(this + 0x18);
  if (piVar4 != *(int **)(this + 0x18)) {
    do {
      Mem_FreeOrRelease(piVar4[2],DAT_011e86d8);
      piVar1 = (int *)*piVar4;
      if (piVar4 != *(int **)(this + 0x18)) {
        *(int **)piVar4[1] = piVar1;
        *(int *)(*piVar4 + 4) = piVar4[1];
        Mem_FreeOrRelease(piVar4,DAT_011e86d8);
        *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + -1;
      }
      piVar4 = piVar1;
    } while (piVar1 != (int *)*(int *)(this + 0x18));
  }
  piVar4 = (int *)**(int **)(this + 0x28);
  if (piVar4 != *(int **)(this + 0x28)) {
    do {
      iVar2 = *(int *)((int)piVar4 + 0x10);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x1c) != 0) {
          Mem_FreeOrRelease(*(int *)(iVar2 + 0x1c),DAT_011e86d8);
        }
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0;
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      piVar4 = (int *)std::out_of_range::ctor_dtor(local_10,piVar4);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(this + 0x28));
  }
  piVar4 = (int *)**(int **)(this + 0x38);
  if (piVar4 != *(int **)(this + 0x38)) {
    do {
      iVar2 = *(int *)((int)piVar4 + 0x10);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x1c) != 0) {
          Mem_FreeOrRelease(*(int *)(iVar2 + 0x1c),DAT_011e86d8);
        }
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0;
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      piVar4 = (int *)std::out_of_range::ctor_dtor(local_10,piVar4);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(this + 0x38));
  }
  if (*(HANDLE *)(this + 0x20) != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)(this + 0x20));
  }
  if (*(HANDLE *)(this + 0x30) != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)(this + 0x30));
  }
  local_4._0_1_ = 2;
  Tree_EraseRange(local_10,**(undefined4 **)(this + 0x38),*(undefined4 **)(this + 0x38));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x38),DAT_011e86d8);
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  Tree_EraseRange(local_10,**(undefined4 **)(this + 0x28),*(undefined4 **)(this + 0x28));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x28),DAT_011e86d8);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  Obj_DeleteSelf();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x18),DAT_011e86d8);
  *(undefined4 *)(this + 0x18) = 0;
  local_4 = 0xffffffff;
  Tree_EraseRange(local_10,**(undefined4 **)(this + 0xc),*(undefined4 **)(this + 0xc));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  ExceptionList = local_c;
  return;
}



// 004e4390  std::bad_alloc::ctor_dtor

float * std::bad_alloc::ctor_dtor(undefined4 param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int local_20;
  undefined1 local_1c [4];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33c88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_20 = 0;
  local_4 = 0;
  ctor_dtor(param_1);
  iVar1 = DAT_01279038;
  piVar2 = (int *)Map_FindWStrNode(local_1c,&local_20);
  if (*piVar2 == *(int *)(iVar1 + 4)) {
    pfVar3 = (float *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
    if (pfVar3 == (float *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1db0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    *pfVar3 = param_2;
    *(undefined1 *)(pfVar3 + 1) = 1;
    puVar4 = (undefined4 *)Map_FindOrInsertStringKey(&local_20);
    *puVar4 = pfVar3;
  }
  else {
    pfVar3 = *(float **)(*piVar2 + 0x10);
    if (*pfVar3 != param_2) {
      *(undefined1 *)(pfVar3 + 1) = 1;
    }
    *pfVar3 = param_2;
  }
  if (local_20 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_20 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return pfVar3;
}



// 004e44b0  Tree_InitHeaderNode

/* AI name (med): allocates header node and self-links it */

void Tree_InitHeaderNode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e44e0  Tree_InitSentinel

/* AI name (med): Allocates sentinel node, self-links */

void Tree_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004e4510  Adept_WSoundIO_Dtor

/* AI name (high): WSoundIO destructor, conditional free */

void Adept_WSoundIO_Dtor(byte param_1)

{
  undefined4 in_ECX;
  
  Adept::WSoundIO::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e4540  Audio_LoadBankWithStatus

/* AI name (high): AK::SoundEngine::LoadBank call */

undefined4 Audio_LoadBankWithStatus(undefined4 *param_1,AkBankStatus param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  AKRESULT AVar5;
  int in_ECX;
  
  puVar2 = param_1;
  iVar1 = *(int *)(in_ECX + 0x10);
  piVar3 = (int *)Map_LookupWideStrKey(&param_1,param_1);
  if (*piVar3 == *(int *)(iVar1 + 0xc)) {
    puVar4 = (undefined4 *)StrMap_FindOrInsert(puVar2);
    if (param_2 == 0) {
      *puVar4 = 0;
    }
    else {
      *puVar4 = *(undefined4 *)(param_2 + 4);
    }
  }
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AVar5 = AK::SoundEngine::LoadBank((wchar_t *)*puVar2,-1,&param_2,(ulong *)&param_1);
    if (AVar5 != 1) {
      return 0;
    }
  }
  return 1;
}



// 004e45c0  Adept::WSoundIO::ctor_dtor

WSoundIO * __thiscall Adept::WSoundIO::ctor_dtor(WSoundIO *this)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33cd1;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(int *)(this + 0xc) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(this + 0xc) + 4) = *(int *)(this + 0xc);
  *(undefined4 *)*(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  *(undefined4 *)(this + 0x10) = 0;
  local_4 = 0;
  uVar3 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x18) = uVar3;
  *(undefined4 *)(this + 0x1c) = 0;
  local_4._0_1_ = 1;
  iVar2 = std::bad_alloc::ctor_dtor();
  *(int *)(this + 0x28) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(this + 0x28) + 4) = *(int *)(this + 0x28);
  *(undefined4 *)*(undefined4 *)(this + 0x28) = *(undefined4 *)(this + 0x28);
  *(int *)(*(int *)(this + 0x28) + 8) = *(int *)(this + 0x28);
  *(undefined4 *)(this + 0x2c) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  iVar2 = std::bad_alloc::ctor_dtor();
  *(int *)(this + 0x38) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(this + 0x38) + 4) = *(int *)(this + 0x38);
  *(undefined4 *)*(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x38);
  *(int *)(*(int *)(this + 0x38) + 8) = *(int *)(this + 0x38);
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  this[0x40] = (WSoundIO)0x0;
  ExceptionList = local_c;
  return this;
}



// 004e46b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  undefined **local_c [3];
  
  lpCriticalSection = (LPCRITICAL_SECTION)Mem_AllocWithTlsHeap(0x18,DAT_0127903c);
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  DAT_01279034 = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_0127903c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = ctor_dtor();
  *(int *)(iVar1 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(iVar1 + 4);
  *(undefined4 *)*(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 4);
  *(int *)(*(int *)(iVar1 + 4) + 8) = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 8) = 0;
  DAT_01279038 = iVar1;
  return;
}



// 004e47c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  ClassData *pCVar2;
  LONG LVar3;
  int local_24;
  undefined **local_20;
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33d14;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_18 + -4);
  ExceptionList = &local_c;
  local_20 = (undefined **)0x0;
  pCVar2 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar2 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1db0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar2;
  WString_Assign(L"Adept::WSoundManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_20 = (undefined **)0x1;
  Connect::ClassData::ctor_dtor(pCVar2,&local_24,DAT_01268cf0,8,0xc1,0,&PTR_00f1f9d4);
  *(undefined ***)pCVar2 = Connect::NodeClassData::vftable;
  *(code **)(pCVar2 + 0x20) = Factory_Create0xD8Object;
  local_4 = 0xffffffff;
  DAT_0127902c = pCVar2;
  if (local_24 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_24 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_24 + -4,DAT_011e86d8);
    }
  }
  ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 004e48d0  Adept::WSoundManager::ctor_dtor

void __thiscall Adept::WSoundManager::ctor_dtor(WSoundManager *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  WSoundIO *pWVar1;
  void *pvVar2;
  uint uVar3;
  undefined1 auStack_12 [2];
  LPCRITICAL_SECTION p_Stack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e33db7;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 10;
  List_ClearLocked_004df2e0(uVar3);
  List_ClearAndFree();
  if (this[0xd] != (WSoundManager)0x0) {
    AK::SoundEngine::Term();
  }
  if (*(undefined4 **)(this + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x14))();
  }
  pWVar1 = *(WSoundIO **)(this + 0x10);
  if (pWVar1 != (WSoundIO *)0x0) {
    WSoundIO::ctor_dtor(pWVar1);
    Mem_FreeOrRelease(pWVar1,DAT_011e86d8);
  }
  if (this[0xc] != (WSoundManager)0x0) {
    if (*(int *)(this + 0x18) != -1) {
      AK::MemoryMgr::DestroyPool(*(int *)(this + 0x18));
    }
    AK::MemoryMgr::Term();
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0xbc);
  p_Stack_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4._0_1_ = 0xb;
  List_DrainAndFree();
  LeaveCriticalSection(lpCriticalSection);
  DAT_01279030 = 0;
  local_4._0_1_ = 9;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0xbc));
  Node_UnlinkAndDelete();
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x90));
  List_ClearAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x84),DAT_011e86d8);
  *(undefined4 *)(this + 0x84) = 0;
  local_4 = CONCAT31(local_4._1_3_,6);
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 100));
  Tree_EraseRange2(&p_Stack_10,**(undefined4 **)(this + 0x5c),*(undefined4 **)(this + 0x5c));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x5c),DAT_011e86d8);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  if (*(int *)(this + 0x50) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x50),DAT_011e86d8);
  }
  if (*(int *)(this + 0x48) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x48),DAT_011e86d8);
  }
  if (*(int *)(this + 0x40) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x40),DAT_011e86d8);
  }
  if (*(int *)(this + 0x38) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x38),DAT_011e86d8);
  }
  if (*(int *)(this + 0x28) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x28),DAT_011e86d8);
  }
  pvVar2 = *(void **)(this + 0x20);
  local_4 = local_4 & 0xffffff00;
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 004e4ad0  std::bad_alloc::ctor_dtor

AKRESULT std::bad_alloc::ctor_dtor
                   (undefined4 param_1,undefined4 param_2,char param_3,undefined1 param_4)

{
  undefined4 in_EAX;
  undefined3 uVar4;
  WSoundIO *pWVar1;
  int iVar2;
  AKRESULT AVar3;
  undefined3 extraout_var;
  int in_ECX;
  undefined4 local_48;
  undefined4 local_44;
  undefined **local_40 [3];
  undefined4 local_34 [3];
  undefined4 local_28;
  int local_24;
  undefined1 local_1e;
  AkInitSettings local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  *(char *)(in_ECX + 0xe) = (char)param_2;
  if ((char)param_2 != '\0') {
LAB_004e4cdf:
    return CONCAT31(uVar4,1);
  }
  pWVar1 = (WSoundIO *)Mem_AllocWithTlsHeap(0x44,DAT_0127903c);
  if (pWVar1 == (WSoundIO *)0x0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1db0,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = Adept::WSoundIO::ctor_dtor(pWVar1);
  *(int *)(in_ECX + 0x10) = iVar2;
  AVar3 = 0;
  if (iVar2 != 0) {
    param_2 = 0x19;
    AVar3 = Wwise::MemoryMgr_InitIfNeeded(&param_2);
    if (AVar3 == 1) {
      *(undefined1 *)(in_ECX + 0xc) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0xc) = 0;
    }
    if (*(char *)(in_ECX + 0xc) != '\0') {
      local_48 = *(undefined4 *)(in_ECX + 0x10);
      local_44 = 0x8000;
      iVar2 = Wwise::StreamMgr_GetOrCreate(&local_48);
      *(int *)(in_ECX + 0x14) = iVar2;
      AVar3 = 0;
      if (iVar2 != 0) {
        AVar3 = AK::MemoryMgr::CreatePool((void *)0x0,0x10000,0x30,1,0);
        *(AKRESULT *)(in_ECX + 0x18) = AVar3;
        if (AVar3 != 0xffffffff) {
          AK::MemoryMgr::SetPoolName(AVar3,L"Communication");
          AK::SoundEngine::GetDefaultInitSettings(local_1c);
          local_10 = 0x300000;
          local_c = 0xc0000;
          AK::SoundEngine::GetDefaultPlatformInitSettings((AkPlatformInitSettings *)local_34);
          local_24 = local_24 + -0x40000;
          local_34[0] = param_1;
          local_1e = param_4;
          local_28 = 0x3c0000;
          AVar3 = AK::SoundEngine::Init(local_1c,(AkPlatformInitSettings *)local_34);
          if (AVar3 == 1) {
            *(undefined1 *)(in_ECX + 0xd) = 1;
          }
          else {
            *(undefined1 *)(in_ECX + 0xd) = 0;
          }
          if (*(char *)(in_ECX + 0xd) != '\0') {
            if (param_3 == '\0') {
              AK::SoundEngine::RegisterPlugin
                        (3,0,0x6b,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_009e2490,
                         (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_009e27f0);
              AK::SoundEngine::RegisterPlugin
                        (3,0,0x67,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_009f7b30,
                         (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_009f7ed0);
              AK::SoundEngine::RegisterPlugin
                        (3,0,0x68,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a06be0,
                         (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a06ec0);
            }
            AK::SoundEngine::RegisterPlugin
                      (3,0,0x6a,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_009e0990,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_009e0dc0);
            AK::SoundEngine::RegisterPlugin
                      (3,0,0x69,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_009f6320,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_009f67b0);
            AK::SoundEngine::RegisterPlugin
                      (2,0,0x66,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a0e920,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a0edc0);
            AK::SoundEngine::RegisterPlugin
                      (2,0,0x65,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a11170,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a11140);
            AK::SoundEngine::RegisterPlugin
                      (3,0,0x6e,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a124e0,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a12820);
            Pws_OpenLocalized();
            uVar4 = extraout_var;
            goto LAB_004e4cdf;
          }
        }
      }
    }
  }
  return AVar3 & 0xffffff00;
}



// 004e4cf0  CritSec_DestroyAndFree

/* AI name (high): DeleteCriticalSection then free */

void CritSec_DestroyAndFree(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_4 [4];
  
  DeleteCriticalSection(DAT_01279034);
  Mem_FreeOrRelease(DAT_01279034,DAT_011e86d8);
  piVar3 = (int *)**(int **)(DAT_01279038 + 4);
  if (piVar3 != *(int **)(DAT_01279038 + 4)) {
    do {
      Mem_FreeOrRelease(*(undefined4 *)((int)piVar3 + 0x10),DAT_011e86d8);
      piVar3 = (int *)std::out_of_range::ctor_dtor(auStack_4,piVar3);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(DAT_01279038 + 4));
  }
  iVar2 = DAT_01279038;
  puVar1 = (undefined4 *)(DAT_01279038 + 4);
  Tree_EraseRange2(auStack_4,**(undefined4 **)(DAT_01279038 + 4),*(undefined4 **)(DAT_01279038 + 4))
  ;
  Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
  *puVar1 = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  return;
}



// 004e4d90  Singleton_ReleaseMain

/* AI name (med): calls FUN_004e4cf0 then releases global object */

void Singleton_ReleaseMain(void)

{
  CritSec_DestroyAndFree();
  if (DAT_0127902c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127902c)(1);
  }
  DAT_0127902c = (undefined4 *)0x0;
  return;
}



// 004e4dc0  Adept::WSoundManager::vf00

WSoundManager * __thiscall Adept::WSoundManager::vf00(WSoundManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004e4e10  w_GetCurrentThreadId

undefined4 w_GetCurrentThreadId(void)

{
  DWORD DVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  DVar1 = GetCurrentThreadId();
  if (*(DWORD *)(*(int *)(in_ECX + 0x38) + 0x10) == DVar1) {
    return 1;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    piVar3 = *(int **)(in_ECX + 0x20);
    do {
      if (*(DWORD *)(*piVar3 + 0x10) == DVar1) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x24));
  }
  return 0;
}



// 004e4e80  Adept::MainThread::ctor_dtor

MainThread * __thiscall
Adept::MainThread::ctor_dtor(MainThread *this,undefined4 param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(param_2,param_3);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  DAT_01279050 = this;
  return this;
}



// 004e4ed0  Adept::MainThread::ctor_dtor

void __thiscall Adept::MainThread::ctor_dtor(MainThread *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 1;
  DAT_01279050 = 0;
  if (*(int *)(this + 0x2c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x2c),DAT_011e86d8);
  }
  if (*(int *)(this + 0x20) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x20),DAT_011e86d8);
  }
  Generic::Thread::ctor_dtor((Thread *)this);
  return;
}



// 004e4f30  Adept::MainThread::vf00

MainThread * __thiscall Adept::MainThread::vf00(MainThread *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004e4f60  Global_ReleaseObjectPtr_004e4f60

/* AI guess (low): Unk_Misc_004e4f60 - Few lines, no strings or APIs visible
   AI name (med): Releases global object via vtable, clears pointer */

void Global_ReleaseObjectPtr_004e4f60(void)

{
  if (DAT_01279054 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279054)(1);
  }
  DAT_01279054 = (undefined4 *)0x0;
  return;
}



// 004e4fd0  Adept::WSoundInstance::ctor_dtor

undefined4 * __thiscall Adept::WSoundInstance::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x20,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Obj_SetField8(DAT_01279054);
  *puVar1 = vftable;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 1;
  return puVar1;
}



// 004e5050  Audio_PostEventIfValid

/* AI name (high): AK::SoundEngine::PostEvent call */

void Audio_PostEventIfValid(void)

{
  int in_ECX;
  
  if (*(ulong *)(in_ECX + 0xc) != 0xffffffff) {
    AK::SoundEngine::PostEvent
              (*(ulong *)(in_ECX + 0xc),*(ulong *)(in_ECX + 0x10),(AkCustomParamType *)0x0);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x14);
  }
  return;
}



// 004e5080  Iter_NextIndexed

/* AI name (med): returns next entry from indexed array */

undefined4 Iter_NextIndexed(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  if (iVar1 < *(int *)(in_ECX + 0x14)) {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar1 * 4);
    *(int *)(in_ECX + 0x1c) = iVar1 + 1;
    return uVar2;
  }
  return 0;
}



// 004e50a0  Adept::WSoundInstance::ctor_dtor

void __thiscall Adept::WSoundInstance::ctor_dtor(WSoundInstance *this)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  *(undefined ***)this = vftable;
  if (0 < *(int *)(this + 0x14)) {
    do {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(this + 0x18) + iVar5 * 4),DAT_011e86d8);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x14));
  }
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x18),DAT_011e86d8);
  uVar3 = *(uint *)(this + 4);
  if (uVar3 >> 0x10 < 0xfff2) {
    if ((uVar3 & 0x8000) == 0) {
      uVar4 = (uVar3 & 0xffff) >> 0xd & 3;
      uVar3 = uVar3 & 0x1fff;
    }
    else {
      uVar4 = 4;
      uVar3 = uVar3 & 0x7fff;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[uVar4];
    puVar1 = (undefined4 *)(lpCriticalSection[1].LockCount + uVar3 * 8);
    EnterCriticalSection(lpCriticalSection);
    *puVar1 = 0;
    puVar1[1] = 0;
    if (lpCriticalSection[1].LockSemaphore == (HANDLE)0x1) {
      puVar2 = lpCriticalSection[1].OwningThread;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = puVar1;
        puVar2[1] = puVar2[1];
        lpCriticalSection[1].OwningThread = puVar1;
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      lpCriticalSection[1].RecursionCount = (LONG)puVar1;
      lpCriticalSection[1].OwningThread = puVar1;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// 004e50f0  Adept::WSoundInstance::vf01

void __thiscall
Adept::WSoundInstance::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279054);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 004e5120  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 004e5130  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(uint param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  size_t sVar3;
  int in_ECX;
  int iVar4;
  undefined **local_c [3];
  
  *(uint *)(in_ECX + 0x14) = param_1;
  iVar2 = Mem_AllocWithTlsHeap
                    (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)param_1 * 4),DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e3c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar4 = 0;
  *(int *)(in_ECX + 0x18) = iVar2;
  if (0 < (int)param_1) {
    do {
      sVar3 = wcsnlen(*(wchar_t **)(param_2 + iVar4 * 4),0x7fffffff);
      lVar1 = (ulonglong)(sVar3 + 1) * 2;
      iVar2 = Mem_AllocWithTlsHeap
                        (-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_011e86d8);
      if (iVar2 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e3c,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      *(int *)(*(int *)(in_ECX + 0x18) + iVar4 * 4) = iVar2;
      memcpy(*(void **)(*(int *)(in_ECX + 0x18) + iVar4 * 4),*(void **)(param_2 + iVar4 * 4),
             sVar3 * 2 + 2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1);
  }
  return;
}



// 004e5240  Audio_SetStopEventName

/* AI name (high): formats Stop_%s and resolves AK event ID */

void Audio_SetStopEventName(int param_1,undefined4 param_2)

{
  ulong uVar1;
  int in_ECX;
  wchar_t local_404 [511];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  if (param_1 != 0) {
    w__vsnwprintf_s(local_404,0x1ff,L"Stop_%s",param_1);
    local_6 = 0;
    uVar1 = AK::SoundEngine::EventNameToID(local_404);
    *(ulong *)(in_ECX + 0xc) = uVar1;
  }
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// 004e52c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33e04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1e3c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::WSoundInstance");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0xc0,0,&PTR_00f1fbe8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Adept::WSoundInstance::ctor_dtor;
  DAT_01279054 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004e53c0  Adept::WSoundInstance::vf00

WSoundInstance * __thiscall Adept::WSoundInstance::vf00(WSoundInstance *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004e5450  Global_ReleaseObjectA

/* AI name (med): Deletes global object at DAT_01279058 if set */

void Global_ReleaseObjectA(void)

{
  if (DAT_01279058 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279058)(1);
  }
  DAT_01279058 = (undefined4 *)0x0;
  return;
}



// 004e5480  Adept::GameType::vf46

void __thiscall Adept::GameType::vf46(GameType *this)

{
  this[0x59] = (GameType)0x0;
  this[0x5c] = (GameType)0x0;
  this[0x5a] = (GameType)0x0;
  return;
}



// 004e5490  Adept::GameType::vf13

void __thiscall Adept::GameType::vf13(void)

{
  if (DAT_01279348 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e549f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279348 + 0x38))();
  return;
}



// 004e54b0  Adept::GameType::vf14

void __thiscall Adept::GameType::vf14(void)

{
  if (DAT_01279348 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e54bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279348 + 0x3c))();
  return;
}



// 004e54d0  Adept::GameType::vf25

void __thiscall Adept::GameType::vf25(GameType *this)

{
  this[0x58] = (GameType)0x1;
  this[0x59] = (GameType)0x1;
  if (this[0x34] == (GameType)0x0) {
    *(undefined8 *)(this + 0x50) = 0;
    return;
  }
  *(double *)(this + 0x50) = (double)*(float *)(this + 0x38);
  return;
}



// 004e5510  Adept::GameType::vf1A

undefined4 __thiscall Adept::GameType::vf1A(GameType *this)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*(int *)this + 0x8c))();
  if ((cVar1 != '\0') || (uVar2 = 1, this[0x2c] != (GameType)0x1)) {
    uVar2 = 0;
  }
  return uVar2;
}



// 004e5530  Adept::GameType::vf26

void __thiscall Adept::GameType::vf26(void)

{
  return;
}



// 004e5560  Adept::GameType::vf15

bool __thiscall Adept::GameType::vf15(GameType *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x100))();
  return iVar1 == 0;
}



// 004e5570  Adept::GameType::vf16

void __thiscall Adept::GameType::vf16(GameType *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x100))();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e5585. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x44))();
  return;
}



// 004e5590  Adept::GameType::vf17

void __thiscall Adept::GameType::vf17(GameType *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x100))();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e55a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x48))();
  return;
}



// 004e55d0  Adept::GameType::vf18

void __thiscall Adept::GameType::vf18(GameType *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x100))();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e55e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x4c))();
  return;
}



// 004e55f0  Adept::GameType::vf3F

float10 __thiscall Adept::GameType::vf3F(void)

{
  return (float10)0;
}



// 004e5600  Adept::GameType::vf3E

undefined4 __thiscall
Adept::GameType::vf3E(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0xffffffff;
  return 0;
}



// 004e5a50  Quat_ToMatrix3x3

/* AI name (high): builds 3x3 rotation matrix from quaternion */

void Quat_ToMatrix3x3(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  *in_ECX = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  in_ECX[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  in_ECX[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  in_ECX[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
  in_ECX[4] = (fVar5 + fVar7) - fVar6;
  in_ECX[7] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  in_ECX[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  in_ECX[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  in_ECX[8] = (fVar7 - fVar5) + fVar6;
  return;
}



// 004e5c50  Bounds_FromOrientedBox

/* AI name (high): computes axis-aligned box from oriented box */

void Bounds_FromOrientedBox(float *param_1)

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
  float *in_ECX;
  
  if (ABS((param_1[8] * param_1[8] + param_1[9] * param_1[9] + param_1[10] * param_1[10]) - 0.0) <=
      0.0001) {
    fVar1 = param_1[3];
    *in_ECX = *param_1 - fVar1;
    in_ECX[3] = *param_1 + fVar1;
    in_ECX[1] = param_1[1] - fVar1;
    in_ECX[4] = param_1[1] + fVar1;
    in_ECX[2] = param_1[2] - fVar1;
    in_ECX[5] = fVar1 + param_1[2];
    return;
  }
  fVar1 = param_1[5];
  fVar2 = param_1[4];
  fVar3 = param_1[6];
  fVar4 = param_1[7];
  fVar8 = fVar1 * fVar1;
  fVar9 = fVar3 * fVar3;
  fVar10 = fVar4 * fVar4 - fVar2 * fVar2;
  fVar5 = param_1[1];
  fVar6 = *param_1;
  fVar7 = param_1[2];
  fVar11 = ABS((fVar2 * fVar1 - fVar4 * fVar3) * 2.0) * param_1[9] +
           ABS(((fVar2 * fVar2 + fVar4 * fVar4) - fVar8) - fVar9) * param_1[8] +
           ABS((fVar4 * fVar1 + fVar3 * fVar2) * 2.0) * param_1[10];
  in_ECX[3] = fVar6 + fVar11;
  *in_ECX = fVar6 - fVar11;
  fVar6 = ABS((fVar8 + fVar10) - fVar9) * param_1[9] +
          ABS((fVar4 * fVar3 + fVar2 * fVar1) * 2.0) * param_1[8] +
          ABS((fVar3 * fVar1 - fVar4 * fVar2) * 2.0) * param_1[10];
  in_ECX[4] = fVar5 + fVar6;
  in_ECX[1] = fVar5 - fVar6;
  fVar1 = ABS((fVar4 * fVar2 + fVar3 * fVar1) * 2.0) * param_1[9] +
          ABS((fVar3 * fVar2 - fVar4 * fVar1) * 2.0) * param_1[8] +
          ABS((fVar10 - fVar8) + fVar9) * param_1[10];
  in_ECX[2] = fVar7 - fVar1;
  in_ECX[5] = fVar7 + fVar1;
  return;
}



// 004e6260  Adept::GameType::vf03

void __thiscall Adept::GameType::vf03(void)

{
  (**(code **)(*DAT_01279074 + 0x10))();
  return;
}



// 004e6270  Adept::GameType::vf22

void __thiscall Adept::GameType::vf22(GameType *this)

{
  double dVar1;
  
  if (this[0x34] != (GameType)0x0) {
    dVar1 = *(double *)(this + 0x50) - *(double *)(DAT_0126deec + 0x40);
    *(double *)(this + 0x50) = dVar1;
    if (dVar1 < 0.0) {
      *(undefined8 *)(this + 0x50) = 0;
    }
    if ((this[0x34] != (GameType)0x0) && (*(double *)(this + 0x50) <= 0.0)) {
      (**(code **)(*(int *)this + 0x98))(0);
    }
  }
  return;
}



// 004e62d0  Mem_FreeIfSet

/* AI name (med): frees first field when nonzero */

void Mem_FreeIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e6300  Ptr_FreeChecked_004e6300

/* AI guess (low): Ptr_FreeCheckedB - Same checked free as Ptr_FreeChecked
   AI name (med): Frees stored pointer through checked release routine */

void Ptr_FreeChecked_004e6300(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e6330  Ptr_FreeOwned

/* AI name (med): Frees owned pointer field if non-null */

void Ptr_FreeOwned(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e6370  Table_LookupIdValue

/* AI name (med): indexes table by low 16-bit id, checks key */

undefined4 Table_LookupIdValue(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004e63e0  Table_LookupByLow16Key

/* AI name (med): table lookup by low 16 bits of key */

undefined4 Table_LookupByLow16Key(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004e6450  HandleTable_Lookup

/* AI name (med): resolves handle via 16-bit indexed table, validates */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004e64f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33e29;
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



// 004e6660  Mem_FillDwordRange

/* AI name (med): Fills dword range with value, std::fill style */

void Mem_FillDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 004e6680  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e64,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004e6750  Vec_Resize8Byte

/* AI name (med): resizes 8-byte element vector, copies old data */

int * Vec_Resize8Byte(int *param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint unaff_ESI;
  int *unaff_retaddr;
  int *local_4;
  
  (**(code **)(*param_1 + 0x18))(&local_4,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
      local_4 = param_1;
    }
    else {
      pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)unaff_ESI * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)unaff_ESI * 8),&DAT_011e86e0);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar3,8,unaff_ESI,(_func_void_ptr_void_ptr *)&LAB_00409360);
      }
      if (*unaff_retaddr != 0) {
        uVar2 = unaff_retaddr[1];
        if ((int)unaff_ESI < unaff_retaddr[1]) {
          uVar2 = unaff_ESI;
        }
        while (uVar2 != 0) {
          iVar1 = *unaff_retaddr;
          uVar4 = uVar2 - 1;
          *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
          *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar1 + 4 + uVar4 * 8);
          uVar2 = uVar4;
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = (int)pvVar3;
    }
    unaff_retaddr[1] = unaff_ESI;
    param_1 = local_4;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 8);
  }
  return param_1;
}



// 004e6980  Math_Atan2Pair

/* AI name (med): stores two atan2 results and zero */

void Math_Atan2Pair(void)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIatan2();
  *in_ECX = (float)fVar1;
  fVar1 = (float10)_CIatan2();
  in_ECX[1] = (float)fVar1;
  in_ECX[2] = 0.0;
  return;
}



// 004e6b00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33e74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  DAT_0127905c = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1e64,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Adept::GameType");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279058 = ctor_dtor(local_24,DAT_01279084,8,0x38,3,&DAT_00f1fc64,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004e6c00  Adept::GameType::ctor_dtor

GameType * __thiscall Adept::GameType::ctor_dtor(GameType *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33eb9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Receiver::ctor_dtor((Receiver *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_4 = 2;
  Obf_StoreEncodedValue(0);
  local_4 = CONCAT31(local_4._1_3_,3);
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  DAT_0127905c = this;
  *(undefined8 *)(this + 0x50) = 0;
  this[0x5b] = (GameType)0x0;
  this[0x58] = (GameType)0x0;
  this[0x59] = (GameType)0x0;
  this[0x5c] = (GameType)0x0;
  this[0x5a] = (GameType)0x0;
  this[0x2c] = (GameType)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (GameType)0x0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x60) = 0x10;
  this[0x68] = (GameType)0x0;
  *(undefined4 *)(this + 0x40) = 0xff;
  ExceptionList = local_c;
  return this;
}



// 004e6cd0  Adept::GameType::vf1B

undefined1 __thiscall Adept::GameType::vf1B(void)

{
  return 0;
}



// 004e6ce0  Adept::GameType::vf1C

void __thiscall Adept::GameType::vf1C(void)

{
  return;
}



// 004e6cf0  Adept::GameType::vf1D

void __thiscall Adept::GameType::vf1D(void)

{
  return;
}



// 004e6d00  Adept::GameType::vf1E

void __thiscall Adept::GameType::vf1E(void)

{
  return;
}



// 004e6d10  Adept::GameType::vf1F

void __thiscall Adept::GameType::vf1F(void)

{
  return;
}



// 004e6d20  Adept::GameType::vf20

void __thiscall Adept::GameType::vf20(void)

{
  return;
}



// 004e6d30  Adept::GameType::vf21

void __thiscall Adept::GameType::vf21(void)

{
  return;
}



// 004e6d50  Adept::GameType::vf23

undefined4 __thiscall Adept::GameType::vf23(GameType *this)

{
  if ((this[0x58] == (GameType)0x0) && (this[0x59] != (GameType)0x0)) {
    return 1;
  }
  return 0;
}



// 004e6d70  Adept::GameType::vf24

undefined1 __thiscall Adept::GameType::vf24(void)

{
  return 0;
}



// 004e6d80  Adept::GameType::vf27

void __thiscall Adept::GameType::vf27(void)

{
  return;
}



// 004e6d90  Adept::GameType::vf28

void __thiscall Adept::GameType::vf28(void)

{
  return;
}



// 004e6da0  Adept::GameType::vf29

undefined1 __thiscall Adept::GameType::vf29(void)

{
  return 1;
}



// 004e6db0  Adept::GameType::vf2A

undefined1 __thiscall Adept::GameType::vf2A(void)

{
  return 1;
}



// 004e6dc0  Adept::GameType::vf2B

undefined1 __thiscall Adept::GameType::vf2B(void)

{
  return 1;
}



// 004e6dd0  Adept::GameType::vf2C

void __thiscall Adept::GameType::vf2C(void)

{
  return;
}



// 004e6de0  Adept::GameType::vf2D

undefined4 __thiscall Adept::GameType::vf2D(void)

{
  return 0;
}



// 004e6df0  Adept::GameType::vf2E

float10 __thiscall Adept::GameType::vf2E(void)

{
  return (float10)0;
}



// 004e6e00  Adept::GameType::vf2F

undefined4 __thiscall Adept::GameType::vf2F(void)

{
  return 0;
}



// 004e6e10  Adept::GameType::vf30

float10 __thiscall Adept::GameType::vf30(void)

{
  return (float10)0;
}



// 004e6e20  Adept::GameType::vf31

float10 __thiscall Adept::GameType::vf31(void)

{
  return (float10)0;
}



// 004e6e30  Adept::GameType::vf32

undefined4 __thiscall Adept::GameType::vf32(undefined4 param_1,undefined4 param_2)

{
  Class_SetHandle(0xff);
  return param_2;
}



// 004e6e50  Adept::GameType::vf33

undefined4 __thiscall Adept::GameType::vf33(undefined4 param_1,undefined4 param_2)

{
  Class_SetHandle(0xff);
  return param_2;
}



// 004e6e70  Adept::GameType::vf35

undefined1 __thiscall Adept::GameType::vf35(void)

{
  return 1;
}



// 004e6e80  Adept::GameType::vf36

undefined1 __thiscall Adept::GameType::vf36(void)

{
  return 0;
}



// 004e6e90  Adept::GameType::vf37

void __thiscall Adept::GameType::vf37(void)

{
  return;
}



// 004e6ea0  Adept::GameType::vf38

undefined1 __thiscall Adept::GameType::vf38(void)

{
  return 1;
}



// 004e6eb0  Adept::GameType::vf39

void __thiscall Adept::GameType::vf39(void)

{
  return;
}



// 004e6ec0  Adept::GameType::vf3A

undefined1 __thiscall Adept::GameType::vf3A(void)

{
  return 1;
}



// 004e6ed0  Adept::GameType::vf3B

undefined4 * __thiscall Adept::GameType::vf3B(void)

{
  return &DAT_01277b08;
}



// 004e6ee0  Adept::GameType::vf3C

void __thiscall Adept::GameType::vf3C(void)

{
  return;
}



// 004e6ef0  Adept::GameType::vf4A

void __thiscall Adept::GameType::vf4A(void)

{
  return;
}



// 004e6f00  Adept::GameType::vf34

undefined4 __thiscall Adept::GameType::vf34(GameType *this)

{
  return *(undefined4 *)(this + 0x48);
}



// 004e6f10  Adept::GameType::vf41

undefined4 __thiscall Adept::GameType::vf41(GameType *this)

{
  return *(undefined4 *)(this + 0x28);
}



// 004e6f20  Adept::GameType::vf49

void __thiscall Adept::GameType::vf49(GameType *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 0x48);
  iVar3 = 0;
  *(undefined8 *)(this + 0x50) = 0;
  this[0x58] = (GameType)0x0;
  this[0x59] = (GameType)0x0;
  if (0 < iVar1) {
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x44) + iVar3 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(*(int *)(this + 0x44) + iVar3 * 4)) &&
         ((&g_HandleTable)[uVar2 * 2] != 0)) {
        ClearField0x54();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  this[0x5a] = (GameType)0x1;
  return;
}



// 004e6fa0  Lookup_FindMatchingHandle

/* AI guess (low): Lookup_FindMatchingHandle - scans handle array matching global table entries
   AI name (med): Scans handle array matching global table entries */

int Lookup_FindMatchingHandle(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar3 * 4) & 0xffff;
      iVar1 = (&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x44) + iVar3 * 4)) {
        iVar1 = 0;
      }
      if (iVar1 != param_1) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x48));
  }
  return 0;
}



// 004e7010  Table_FindLevelEntry

/* AI guess (low): Table_FindLevelEntry - Scans table for entry matching numeric level range
   AI name (med): Scans table for entry matching numeric level range */

int Table_FindLevelEntry(uint *param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar5 * 4) & 0xffff;
      iVar4 = (&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0x44) + iVar5 * 4)) {
        if ((iVar4 != 0) && (cVar2 = Cache_IsEntryTypeTwo(param_1), cVar2 != '\0')) {
          return iVar4;
        }
      }
      else {
        iVar4 = 0;
      }
      if ((((*(int *)(iVar4 + 0x2c) == 0) && (9 < *param_1)) && (*param_1 < 99)) ||
         (((*(int *)(iVar4 + 0x2c) == 1 && (99 < *param_1)) && (*param_1 < 199)))) {
        return iVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return 0;
}



// 004e70e0  HandleTable_ResolveIndexed

/* AI name (med): resolves handle from indexed member array */

undefined4 HandleTable_ResolveIndexed(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x44) + param_1 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *puVar1) {
    return (&g_HandleTable)[uVar2 * 2];
  }
  return 0;
}



// 004e7140  Adept::GameType::vf42

int __thiscall Adept::GameType::vf42(GameType *this,int param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(this + 0x24) + param_2 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *puVar1) {
    return (&g_HandleTable)[uVar2 * 2] + 0x24;
  }
  return 0x24;
}



// 004e71a0  Adept::GameType::vf43

int __thiscall Adept::GameType::vf43(GameType *this,int param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(this + 0x24) + param_2 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *puVar1) {
    return (&g_HandleTable)[uVar2 * 2] + 0x38;
  }
  return 0x38;
}



// 004e7200  Pool_FindMaxPriority

/* AI name (med): Scans list for entry with highest priority value */

int Pool_FindMaxPriority(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int local_10;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  iVar4 = 0;
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = -0x80000000;
  local_10 = 0;
  if (0 < iVar1) {
    do {
      uVar5 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar4 * 4) & 0xffff;
      iVar2 = (&g_HandleTable)[uVar5 * 2];
      if ((((&g_HandleTable_check)[uVar5 * 2] == *(int *)(*(int *)(in_ECX + 0x44) + iVar4 * 4)) &&
          (iVar2 != 0)) && (iVar3 < *(int *)(iVar2 + 0x54))) {
        iVar3 = *(int *)(iVar2 + 0x54);
        local_10 = iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return local_10;
}



// 004e72a0  Count_SumTwoSources

/* AI guess (low): Count_SumTwoSources - Adds counts from two sources conditionally
   AI name (med): Adds release counts from two sources conditionally */

int Count_SumTwoSources(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Pool_FindMaxPriority();
  iVar2 = Lookup_FindMatchingHandle(iVar1);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = Pool_ReleaseInactiveNodes();
  }
  if (iVar2 != 0) {
    iVar1 = Pool_ReleaseInactiveNodes();
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}



// 004e7500  w_memmove_s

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



// 004e7530  Stream_WritePairArray

/* AI name (med): Writes count then 8-byte pairs via stream vtable */

int * Stream_WritePairArray(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 8);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 8,8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 004e75f0  Adept::GameType::ctor_dtor

void __thiscall Adept::GameType::ctor_dtor(GameType *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33f14;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar3 = 0;
  DAT_0127905c = 0;
  iVar4 = *(int *)(this + 0x48);
  local_4 = 4;
  if (0 < iVar4) {
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x44) + iVar3 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(*(int *)(this + 0x44) + iVar3 * 4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))(uVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  iVar4 = 0;
  if (*(int *)(this + 0x48) != 0) {
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x44),DAT_011e86d8);
    *(undefined4 *)(this + 0x44) = 0;
    *(undefined4 *)(this + 0x48) = 0;
  }
  iVar3 = *(int *)(this + 0x28);
  if (0 < iVar3) {
    do {
      uVar1 = *(uint *)(*(int *)(this + 0x24) + iVar4 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(*(int *)(this + 0x24) + iVar4 * 4)) &&
         ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x1c))();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  if (*(int *)(this + 0x28) != 0) {
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x24),DAT_011e86d8);
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
  }
  SoundBank_UnloadNonInit();
  (**(code **)(**(int **)(this + 100) + 0x1c))();
  if (*(int *)(this + 0x44) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x44),DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  Obj_ClearPoisonAAAA_004eaa00();
  if (*(int *)(this + 0x24) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x24),DAT_011e86d8);
  }
  if (*(int *)(this + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1c),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Receiver::ctor_dtor((Receiver *)this);
  ExceptionList = local_c;
  return;
}



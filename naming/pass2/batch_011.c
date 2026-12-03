// ===== 007ecb60 FUN_007ecb60

/* AI guess (low): Tree_GetKeyPairValue - finds node by key, copies two-word value out */

void FUN_007ecb60(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int local_4;
  
  local_4 = in_ECX;
  Tree_LowerBoundInt(&local_4,&param_2);
  uVar1 = DAT_01277b08;
  if (local_4 == *(int *)(in_ECX + 0x834)) {
    param_1[1] = DAT_01277b0c;
    *param_1 = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(local_4 + 0x18);
  param_1[1] = *(undefined4 *)(local_4 + 0x1c);
  *param_1 = uVar1;
  return;
}



// ===== 007ecbb0 FUN_007ecbb0

/* AI guess (low): Class_GetPairOrDefault - fetches pair from lookup or default constant */

void FUN_007ecbb0(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int local_4;
  
  local_4 = in_ECX;
  Tree_LowerBoundInt(&local_4,&param_2);
  uVar1 = DAT_01277b08;
  if (local_4 == *(int *)(in_ECX + 0x840)) {
    param_1[1] = DAT_01277b0c;
    *param_1 = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(local_4 + 0x18);
  param_1[1] = *(undefined4 *)(local_4 + 0x1c);
  *param_1 = uVar1;
  return;
}



// ===== 007ef730 FUN_007ef730

/* AI guess (low): Map_InsertUnique - tree insert/find with key length checks */

undefined4 * FUN_007ef730(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[4]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0x10) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[4];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      Tree_IteratorDecrement();
      if (param_2[4] < iVar2) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[4];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      TreeIter_Decrement();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[4])) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_LowerBoundIntKey(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 007efca0 FUN_007efca0

/* AI guess (low): Dtor_ReleaseBufferAt4C - Calls helper then frees buffer at offset 4 */

void FUN_007efca0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 007efe40 FUN_007efe40

/* AI guess (low): Map_InsertWString - map insert or emplace on wide string key */

undefined4 * FUN_007efe40(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      Tree_IteratorDecrementC();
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
      FUN_007eb520();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_007effbb;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_007effbb:
  puVar4 = (undefined4 *)Map_LowerBoundWString(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 007f2da0 FUN_007f2da0

/* AI guess (low): Obj_AllocDefault - Allocates object with defaults */

void FUN_007f2da0(void)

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


// ===== 007f4130 FUN_007f4130

/* AI guess (low): Slots_GetIfSet - Reads slot value, writes out if not sentinel */

bool FUN_007f4130(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x134 + param_1 * 4);
  if (iVar1 != -2) {
    *param_2 = iVar1;
  }
  return iVar1 != -2;
}



// ===== 007f5640 FUN_007f5640

/* AI guess (low): Wrap_CompareWithCount - compares via helper with count mask */

uint FUN_007f5640(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = Resource_LoadAndPublish(param_1,param_2);
  return uVar1 & (0 < *(int *)(param_2 + 0xc)) - 1;
}



// ===== 007f58e0 FUN_007f58e0

/* AI guess (low): Shutdown_ReleaseObj1959514 - releases global object via vtable */

void FUN_007f58e0(void)

{
  if (DAT_01959514 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959514)(1);
  }
  DAT_01959514 = (undefined4 *)0x0;
  return;
}



// ===== 007f6150 FUN_007f6150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_BuildTransform_007f6150 - Builds transform from fields then helper */

void FUN_007f6150(void)

{
  int in_ECX;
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
  float local_34;
  
  local_40 = *(undefined4 *)(in_ECX + 0xf0);
  local_3c = *(undefined4 *)(in_ECX + 0xf4);
  local_38 = *(undefined4 *)(in_ECX + 0xf8);
  local_34 = *(float *)(in_ECX + 0xfc);
  if (local_34 < 0.0001) {
    local_34 = 0.01;
  }
  Camera_SetupOrthoViewport(-0.0 - local_34,local_34,local_34 + local_34,local_34 + local_34,0);
  if ((_DAT_0195952c & 1) == 0) {
    _DAT_0195952c = _DAT_0195952c | 1;
    DAT_01959520 = 0x3f800000;
    DAT_01959524 = 0;
    DAT_01959528 = 0;
  }
  local_70 = DAT_01959520;
  local_6c = DAT_01959524;
  local_68 = DAT_01959528;
  if ((_DAT_01279938 & 1) == 0) {
    _DAT_01279938 = _DAT_01279938 | 1;
    DAT_0127992c = 0;
    DAT_01279930 = 0;
    DAT_01279934 = 0x3f800000;
  }
  local_64 = DAT_0127992c;
  local_60 = DAT_01279930;
  local_5c = DAT_01279934;
  if ((_DAT_01942f90 & 1) == 0) {
    _DAT_01942f90 = _DAT_01942f90 | 1;
    DAT_01942f84 = 0x80000000;
    DAT_01942f88 = 0xbf800000;
    DAT_01942f8c = 0x80000000;
  }
  local_58 = DAT_01942f84;
  local_54 = DAT_01942f88;
  local_50 = DAT_01942f8c;
  local_4c = local_40;
  local_48 = local_3c;
  local_44 = local_38;
  (**(code **)(**(int **)(in_ECX + 0x124) + 0x58))(&local_70);
  (**(code **)(**(int **)(in_ECX + 0x124) + 0x5c))(0xffffffff);
  return;
}



// ===== 007f7130 FUN_007f7130

/* AI guess (low): Rand_ChooseAndCall - Random index then helper call */

void FUN_007f7130(void)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint3 uVar4;
  int in_ECX;
  
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  fVar2 = *(float *)(in_ECX + 0x40);
  fVar3 = *(float *)(in_ECX + 0x44);
  uVar4 = Rand_NextWord();
  *(double *)(in_ECX + 0x18) =
       (double)((float)uVar4 * DAT_0126e4b8 * (fVar3 - fVar2) + fVar2) + dVar1;
  Class_ResetStateFlags(0);
  return;
}



// ===== 007f72f0 FUN_007f72f0

/* AI guess (low): Timer_UpdateStateMachine - timed state transitions using double timestamps */

void FUN_007f72f0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x20) != '\0') && (*(char *)(in_ECX + 0xc) == '\0')) {
    iVar1 = HandleTable_Lookup2();
    if (iVar1 == 0) {
      if ((*(char *)(in_ECX + 0x21) == '\0') || (*(char *)(in_ECX + 0x22) == '\0')) {
LAB_007f7339:
        Order_SendFormEventOnChange();
        return;
      }
      if (*(char *)(in_ECX + 0x20) != '\0') {
        *(undefined1 *)(in_ECX + 0x20) = 0;
        *(undefined1 *)(in_ECX + 0x22) = 0;
        FUN_007f7130();
        return;
      }
    }
    else if (*(double *)(in_ECX + 0x18) <= *(double *)(DAT_0126deec + 0x30)) goto LAB_007f7339;
  }
  return;
}



// ===== 007f76b0 FUN_007f76b0

/* AI guess (low): Unk_UpdateMotionState - Large float update of motion state vectors */

void FUN_007f76b0(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  uint3 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  int in_ECX;
  float *pfVar11;
  int unaff_EDI;
  int *piVar12;
  undefined1 auStack_132 [10];
  int *local_128;
  int *local_124;
  int *local_120;
  uint local_11c;
  int local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
  float local_100;
  undefined4 uStack_fc;
  int local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  int local_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int iStack_9c;
  int iStack_98;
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
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5a40c;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_132 + -0xe);
// ===== 007f9ef0 FUN_007f9ef0

/* AI guess (low): Unk_ReleaseGlobal01959550 - Releases global object DAT_01959550 */

void FUN_007f9ef0(void)

{
  if (DAT_01959550 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959550)(1);
  }
  DAT_01959550 = (undefined4 *)0x0;
  return;
}



// ===== 007fb920 FUN_007fb920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Vec3_TransformDotLocal - normalizes offset vectors, dot product into array slot
    */

void FUN_007fb920(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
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
  
  FUN_007af4c0(&local_40);
  fVar4 = *(float *)(param_1 + 0xdc);
  fVar5 = *(float *)(param_1 + 0xe0);
  fVar6 = *(float *)(param_1 + 0xe4);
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
  if (ABS(fVar4 - DAT_012779f8) <= _DAT_01277a08) {
    if (ABS(fVar5 - DAT_012779fc) <= _DAT_01277a0c) {
      if (ABS(fVar6 - DAT_01277a00) <= _DAT_01277a10) {
        iVar2 = Handle_ResolveObject();
        fVar4 = local_1c - *(float *)(iVar2 + 0xb4);
        fVar5 = local_18 - *(float *)(iVar2 + 0xb8);
        fVar6 = local_14 - *(float *)(iVar2 + 0xbc);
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
        if (ABS(fVar4 - DAT_012779f8) <= _DAT_01277a08) {
          if (ABS(fVar5 - DAT_012779fc) <= _DAT_01277a0c) {
            if (ABS(fVar6 - DAT_01277a00) <= _DAT_01277a10) goto LAB_007fbc81;
          }
        }
        fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
        fVar4 = fVar1 * fVar4;
        fVar5 = fVar5 * fVar1;
        fVar6 = fVar6 * fVar1;
      }
    }
  }
LAB_007fbc81:
  param_3 = param_3 * 0xc;
// ===== 007fc2e0 FUN_007fc2e0

/* AI guess (low): Table_ResetEntry90 - Resets subobject of looked-up table entry */

void FUN_007fc2e0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar2 = 0;
  }
  Mat3x4_CopyFromBlock(iVar2 + 0x90);
  return;
}



// ===== 007fc340 FUN_007fc340

/* AI guess (low): Entity_CloneFromTemplate - copies fields from template, calls helpers, partial */

uint FUN_007fc340(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_c;
  int local_8;
  
  piVar1 = param_2;
  uVar4 = FUN_006aad60(param_1,param_2,param_3);
  if (param_2 == (int *)0x0) goto LAB_007fc598;
  param_2[0xa4] = *(int *)(param_1 + 0xe0);
  *(undefined1 *)(param_2 + 0xa9) = *(undefined1 *)(param_1 + 0xe5);
  param_2[0x9d] = *(int *)(param_1 + 0xec);
  param_2[0x9c] = *(int *)(param_1 + 0xe8);
  *(undefined1 *)((int)param_2 + 0x2a3) = *(undefined1 *)(param_1 + 0xe4);
  param_2[0xa3] = *(int *)(param_1 + 0xf0);
  param_2[0x9e] = *(int *)(param_1 + 0xf4);
  *(undefined1 *)(param_2 + 0x8e) = *(undefined1 *)(param_1 + 0xe6);
  iVar5 = HandleTable_GetObjectByHandle5();
  param_2 = (int *)0x0;
  local_c = 0;
  local_8 = 0;
  puVar8 = (undefined4 *)(iVar5 + 0x100);
  cVar2 = String_IsBlankWs();
  if (cVar2 == '\0') {
    piVar6 = (int *)Handle_ResolveSelfC();
    if (piVar6 != (int *)0x0) {
      cVar2 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar2 == '\0') {
LAB_007fc448:
        cVar2 = Tree_IsAncestorOf(DAT_01959d38);
        if (cVar2 != '\0') {
          cVar2 = Check_StartsWithS(puVar8);
          if (cVar2 == '\0') {
            iVar7 = (**(code **)(*piVar6 + 0x230))(puVar8);
            if (iVar7 != 0) goto LAB_007fc48c;
          }
          else {
            iVar7 = (**(code **)(*piVar6 + 0x22c))();
            if (iVar7 != 0) {
              param_2 = (int *)iVar7;
            }
          }
        }
      }
      else {
        if ((*(char *)*puVar8 == 's') || (*(char *)*puVar8 == 'S')) {
          iVar7 = StrTable_FindIndexByKey(puVar8);
          if (iVar7 != 0) {
            param_2 = (int *)iVar7;
            goto LAB_007fc490;
          }
          goto LAB_007fc448;
        }
        iVar7 = StrTable_FindByKey(puVar8);
        if (iVar7 == 0) goto LAB_007fc448;
LAB_007fc48c:
        local_c = iVar7;
      }
    }
  }
LAB_007fc490:
  puVar8 = (undefined4 *)(iVar5 + 0x104);
  cVar2 = String_IsBlankWs();
  if (cVar2 == '\0') {
    piVar6 = (int *)Handle_ResolveSelfC();
    if (piVar6 == (int *)0x0) goto LAB_007fc51e;
    cVar2 = Tree_IsAncestorOf(DAT_01959f38);
    if (cVar2 == '\0') goto LAB_007fc51e;
    if ((*(char *)*puVar8 != 's') && (*(char *)*puVar8 != 'S')) {
// ===== 007fdfe0 FUN_007fdfe0

/* AI guess (low): Unk_ClearGlobal_01959554 - Writes global DAT_01959554 */

void FUN_007fdfe0(void)

{
  if (DAT_01959554 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959554)(1);
  }
  DAT_01959554 = (undefined4 *)0x0;
  return;
}



// ===== 007fe380 FUN_007fe380

/* AI guess (low): Lookup_MaskTransformById - Finds flag by id in table, returns masked value */

uint FUN_007fe380(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  if (param_1 - 10U < 10) {
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x44)) {
      piVar4 = *(int **)(in_ECX + 0x40);
      do {
        if (*piVar4 == param_1) {
          uVar2 = (*(int **)(in_ECX + 0x40))[iVar3 * 3 + 1];
          return ~uVar1 & uVar2 | ~uVar2 & uVar1;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar3 < *(int *)(in_ECX + 0x44));
    }
  }
  else {
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x4c)) {
      piVar4 = *(int **)(in_ECX + 0x48);
      do {
        if (*piVar4 == param_1) {
          uVar2 = (*(int **)(in_ECX + 0x48))[iVar3 * 3 + 1];
          return ~uVar1 & uVar2 | ~uVar2 & uVar1;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar3 < *(int *)(in_ECX + 0x4c));
      return 0;
    }
  }
  return 0;
}



// ===== 007fe420 FUN_007fe420

/* AI guess (low): Class_MapLookupValue - lookup returns mapped value at offset 8 */

int FUN_007fe420(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  if (param_1 - 10U < 10) {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x44)) {
      piVar2 = *(int **)(in_ECX + 0x40);
      do {
        if (*piVar2 == param_1) {
          return (*(int **)(in_ECX + 0x40))[iVar1 * 3 + 2];
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(in_ECX + 0x44));
    }
  }
  else {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x4c)) {
      piVar2 = *(int **)(in_ECX + 0x48);
      do {
        if (*piVar2 == param_1) {
          return (*(int **)(in_ECX + 0x48))[iVar1 * 3 + 2];
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(in_ECX + 0x4c));
      return 0;
    }
  }
  return 0;
}



// ===== 007fe4f0 FUN_007fe4f0

/* AI guess (low): Table_FindMaskedFlag - searches table for matching pair */

uint FUN_007fe4f0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x54)) {
    piVar3 = *(int **)(in_ECX + 0x50);
    do {
      if ((*piVar3 == param_1) && (piVar3[1] == param_2)) {
        uVar1 = (*(int **)(in_ECX + 0x50))[iVar2 * 6 + 2];
        return ~*(uint *)(in_ECX + 0x10) & uVar1 | ~uVar1 & *(uint *)(in_ECX + 0x10);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 6;
    } while (iVar2 < *(int *)(in_ECX + 0x54));
  }
  return 0;
}



// ===== 00800fc0 FUN_00800fc0

/* AI guess (low): Actor_UpdateMotionTick - Updates actor motion via vtable calls and timing */

void FUN_00800fc0(void)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_2e [6];
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5ade8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_2e + -0x12);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_28 = (&DAT_011e8cf4)[uVar5 * 2];
  if (local_28 != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  if (((*(float *)(in_ECX + 0x54) != DAT_012779a8) || (*(float *)(in_ECX + 0x58) != DAT_012779ac))
     || (*(float *)(in_ECX + 0x5c) != DAT_012779b0)) {
    iVar9 = piVar8[0x76];
    *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x5c);
    *(float *)(in_ECX + 100) = *(float *)(iVar9 + 0x14c) + *(float *)(in_ECX + 100);
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar8 + 0x26c))(local_24,uVar4);
  iVar6 = (**(code **)(*piVar8 + 0x1cc))();
  uVar15 = 0;
  uVar14 = 0;
  uVar13 = 0x41c80000;
  piVar12 = &local_28;
  puVar11 = auStack_2e + -6;
  uVar7 = (**(code **)(*piVar8 + 0x210))(puVar11,piVar12,0x41c80000,0,0,0);
  uVar10 = 7;
  iVar9 = in_ECX + 0x60;
  iVar6 = iVar6 + 0x24;
  GetField0x1D0(iVar6,iVar9,7,uVar7);
  FUN_005f0140(iVar6,iVar9,uVar10,uVar7,puVar11,piVar12,uVar13,uVar14,uVar15);
  fVar1 = *(float *)(in_ECX + 0x74);
  fVar2 = *(float *)(in_ECX + 0x78);
  uVar3 = Rand_NextWord();
// ===== 008019b0 FUN_008019b0

/* AI guess (low): Entity_SyncTransformState - copies transform from cached entity, calls updates */

void FUN_008019b0(void)

{
  double dVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar7 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar7 + 0x24c))(1);
  if (iVar4 != 0) {
    uVar5 = (**(code **)(*piVar7 + 0x154))();
    cVar2 = FUN_004e9f30(uVar5);
    if (cVar2 != '\0') {
      dVar1 = *(double *)(piVar7 + 0xc);
      fVar8 = (float10)Math_LerpWithFactor(*(undefined4 *)(in_ECX + 0x44),
                                           *(undefined4 *)(in_ECX + 0x48));
      *(undefined1 *)(in_ECX + 0x98) = 0;
      *(float *)(in_ECX + 0x94) = (float)(fVar8 + (float10)(float)dVar1);
      *(undefined2 *)(in_ECX + 0xfc) = *(undefined2 *)(iVar4 + 0x16c);
      cVar2 = Getter_Flag0x442();
      if ((cVar2 != '\0') || (iVar6 = iVar4 + 0x110, *(char *)(iVar4 + 0x444) != '\0')) {
        iVar6 = iVar4 + 0xe0;
      }
      *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar6 + 0x28);
      *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar6 + 0x2c);
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 0x7f7fffff;
        DAT_01279ce0 = 0x7f7fffff;
        DAT_01279ce4 = 0x7f7fffff;
      }
      *(undefined4 *)(in_ECX + 0x88) = DAT_01279cdc;
      *(undefined4 *)(in_ECX + 0x8c) = DAT_01279ce0;
      *(undefined4 *)(in_ECX + 0x90) = DAT_01279ce4;
      FUN_00bd3190();
      FUN_00bd3190();
      iVar6 = (**(code **)(*piVar7 + 0x1cc))();
      FUN_00bd3630(piVar7,iVar6 + 0x24,in_ECX + 0x7c,iVar4 + 0x470);
      GetField0x1D0();
      Obj_ResetCollections();
      return;
    }
  }
  return;
}



// ===== 00802640 FUN_00802640

/* AI guess (low): Vec3_GetFromField78 - Fetches vector from offset 0x78 and copies out */

void FUN_00802640(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Vec3_ToYawPitch(in_ECX + 0x78);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}



// ===== 00802770 FUN_00802770

/* AI guess (low): Class_CopyStateFromHandle - handle lookup, virtual call, copies three dwords */

void FUN_00802770(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x1e8))(param_1);
  *(undefined4 *)(in_ECX + 0x78) = *param_1;
  *(undefined4 *)(in_ECX + 0x7c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x80) = param_1[2];
  return;
}



// ===== 00803f80 FUN_00803f80

/* AI guess (low): Entity_SyncPositionFromTable - copies position, calls update helpers, purpose
   partly unclear */

void FUN_00803f80(void)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_32 [2];
  int local_30;
  int local_2c;
  int iStack_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b098;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = (int *)(&DAT_011e8cf0)[(in_ECX[8] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[8] & 0xffffU) * 2] != in_ECX[8]) {
    piVar5 = (int *)0x0;
  }
  uVar3 = (**(code **)(*in_ECX + 0xe4))(DAT_01106d90 ^ (uint)(auStack_32 + -0x12));
  cVar2 = FUN_005c6480(uVar3);
  if (cVar2 != '\0') {
    uVar1 = *(undefined8 *)(piVar5 + 0x1f);
    iStack_28 = piVar5[0x21];
    local_30 = (int)uVar1;
    in_ECX[0x10] = local_30;
    local_2c = (int)((ulonglong)uVar1 >> 0x20);
    in_ECX[0x11] = local_2c;
    in_ECX[0x12] = iStack_28;
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  uStack_4 = 0;
  (**(code **)(*piVar5 + 0x26c))(auStack_24);
  iVar4 = (**(code **)(*piVar5 + 0x1cc))();
  iVar9 = in_ECX[0x13];
  uVar11 = 0;
  uVar10 = 0;
  piVar8 = &iStack_28;
  puVar7 = auStack_32 + -6;
  uVar3 = (**(code **)(*piVar5 + 0x210))(puVar7,piVar8,iVar9,0,0,0);
  uVar6 = 6;
  piVar5 = in_ECX + 0x10;
  iVar4 = iVar4 + 0x24;
  GetField0x1D0(iVar4,piVar5,6,uVar3);
  FUN_005f0140(iVar4,piVar5,uVar6,uVar3,puVar7,piVar8,iVar9,uVar10,uVar11);
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_14;
  return;
}



// ===== 00804b70 FUN_00804b70

/* AI guess (low): Singleton_Release0195957c - Releases global object if set, clears pointer */

void FUN_00804b70(void)

{
  if (DAT_0195957c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195957c)(1);
  }
  DAT_0195957c = (undefined4 *)0x0;
  return;
}



// ===== 00804fa0 FUN_00804fa0

/* AI guess (low): Wrap_BC21C0 - Forwards to FUN_00bc21c0 */

undefined4 FUN_00804fa0(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if ((*param_3 <= 0.01) && (param_3[2] <= 0.01)) {
    return 1;
  }
  local_10 = *(undefined4 *)(param_1 + 4);
  local_c = *(undefined4 *)(param_2 + 4);
  uVar2 = FUN_00bc21c0(&local_c,&local_10,0x3f860a92);
  return uVar2;
}



// ===== 00805030 FUN_00805030

/* AI guess (low): Obj_GetPosVirtual1e8 - Calls virtual 0x1e8 then copies three floats */

void FUN_00805030(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x1e8))(param_1);
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  return;
}



// ===== 00805170 FUN_00805170

/* AI guess (low): Unk_InitMany - Many subsystem calls, no clear purpose */

void FUN_00805170(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint3 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined1 *)(in_ECX + 0x77) = 0;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  FUN_00bd3190();
  fVar1 = *(float *)(in_ECX + 0x90);
  fVar2 = *(float *)(in_ECX + 0x94);
  uVar4 = Rand_NextWord();
  *(float *)(in_ECX + 0x44) = (fVar2 - fVar1) * (float)uVar4 * DAT_0126e4b8 + fVar1;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x50) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x54) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0x58) = DAT_01279d98;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x5c) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 100) = DAT_01279d98;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x6c) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x70) = DAT_01279ce4;
  iVar6 = piVar9[0x76];
  if ((((double)*(float *)(in_ECX + 0x48) + 5.0 < *(double *)(piVar9 + 0xc)) &&
      (((0.9 < (*(float *)(iVar6 + 0x138) - *(float *)(iVar6 + 0x140)) /
               (*(float *)(iVar6 + 0x13c) - *(float *)(iVar6 + 0x140)) ||
        (*(char *)(iVar6 + 0x17f) != '\0')) && (*(int *)(iVar6 + 0x1d8) < 2)))) &&
     (((iVar6 = (**(code **)(*piVar9 + 600))(), iVar6 == 0 &&
       (piVar7 = (int *)GetField0x1D0(), *piVar7 == 0)) &&
      (fVar10 = (float10)Wrap_GetScaledValue(), fVar10 < (float10)*(float *)(in_ECX + 0xa8))))) {
    uVar12 = 0x3f800000;
    uVar11 = *(undefined4 *)(piVar9[0x76] + 0x160);
    iVar6 = piVar9[0x76];
    iVar8 = (**(code **)(*piVar9 + 0x1cc))(uVar11,0x3f800000);
    cVar3 = FUN_00594d20(iVar8 + 0x24,*(undefined4 *)(iVar6 + 0x178),uVar11,uVar12);
    if (cVar3 != '\0') {
      *(undefined1 *)(in_ECX + 0x74) = 1;
      *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) + 3.0;
      FUN_00952c10(9,0,1,0x3f800000,0x3f800000);
      return;
    }
  }
// ===== 008065d0 FUN_008065d0

/* AI guess (low): Global_ReleaseSlot1959584 - Calls release on global slot and nulls it */

void FUN_008065d0(void)

{
  if (DAT_01959584 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959584)(1);
  }
  DAT_01959584 = (undefined4 *)0x0;
  return;
}



// ===== 00807bd0 FUN_00807bd0

/* AI guess (low): Ai_ComputeAimPoint - solves aim point with distance bands, validates hit */

undefined4 FUN_00807bd0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  float fVar10;
  float local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar6 = (**(code **)(*piVar8 + 0x254))(1);
  if (iVar6 != 0) {
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    fVar2 = *(float *)(iVar7 + 0x74);
    fVar10 = (float)*(undefined8 *)(iVar7 + 0x6c);
    local_38 = (float)((ulonglong)*(undefined8 *)(iVar7 + 0x6c) >> 0x20);
    fVar3 = 1.0 / SQRT(fVar10 * fVar10 + local_38 * local_38 + fVar2 * fVar2);
    fVar10 = fVar3 * fVar10;
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    if (*(char *)(iVar7 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar7 + 0xc));
      *(float *)(iVar7 + 8) = fVar1;
      *(undefined1 *)(iVar7 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar7 + 8);
    }
    if (fVar1 <= 9.0) {
      if (fVar1 <= 4.0) {
        fVar9 = fVar1;
      }
      else {
        fVar9 = fVar1 - 2.0;
        fVar1 = fVar10;
        fVar10 = fVar9;
      }
    }
    else {
      fVar9 = fVar1 - 6.0;
      fVar1 = fVar10;
      fVar10 = fVar9;
    }
    iVar6 = (**(code **)(*piVar8 + 0x1cc))();
    fStack_30 = *(float *)(iVar6 + 0x24) + fVar10 * fVar1;
    fStack_2c = local_38 * fVar3 * fVar9 + *(float *)(iVar6 + 0x28);
    fStack_28 = *(float *)(iVar6 + 0x2c) + fVar2 * fVar3 * fVar9;
    Bounds_ResetMinMax();
    FUN_00594c70(&fStack_30,0,&uStack_24);
    if ((iStack_20 != -1) && (cVar4 = FUN_00594b50(&uStack_24), cVar4 != '\0')) {
      FUN_00594c00(&fStack_28,&fStack_28,1,1);
      *(undefined4 *)(in_ECX + 0x74) = uStack_24;
      *(int *)(in_ECX + 0x78) = iStack_20;
      *(undefined4 *)(in_ECX + 0x7c) = uStack_1c;
      return 1;
// ===== 00809360 FUN_00809360

/* AI guess (low): Obj_UpdateWorldMatrix - Computes transform from object matrices and bounds */

void FUN_00809360(void)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  float10 fVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  int iVar19;
  undefined1 auStack_66 [2];
  int *local_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b318;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_64 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  local_60 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_60 == *(int *)(in_ECX + 0x20)) {
    piVar10 = local_64;
  }
  else {
    piVar10 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar10 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
  (**(code **)(*piVar10 + 0x270))(auStack_28);
  iVar19 = piVar10[0x76];
  uStack_44 = *(undefined4 *)(iVar19 + 0x94);
  uStack_40 = *(undefined4 *)(iVar19 + 0x98);
  uStack_3c = *(undefined4 *)(iVar19 + 0x9c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
// ===== 00809f00 FUN_00809f00

/* AI guess (low): Calc_BoundsFromVirtualQuery - queries vtable 0x270 and computes float bounds */

void FUN_00809f00(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  float *pfVar14;
  float10 fVar15;
  float fVar16;
  undefined4 uVar17;
  float *pfVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uStack_5c;
  float fStack_58;
  int *local_4c;
  int local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 *puStack_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b3b8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x6cU;
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_4c = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_48 = (&DAT_011e8cf4)[uVar5 * 2];
  iVar11 = 0;
  if (local_48 == *(int *)(in_ECX + 0x20)) {
    piVar12 = local_4c;
  }
  else {
    piVar12 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x41) = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar12 + 0x270))(&local_24,uVar4);
  fStack_58 = 999999.0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
// ===== 0080a510 FUN_0080a510

/* AI guess (low): Unk_Empty_0080a510 - Tiny body, no callees */

void FUN_0080a510(void)

{
  if (DAT_01959598 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959598)(1);
  }
  DAT_01959598 = (undefined4 *)0x0;
  return;
}



// ===== 0080ab10 FUN_0080ab10

/* AI guess (low): Unk_CallsPair_0080ab10 - Calls two helpers, no strings */

void FUN_0080ab10(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int in_ECX;
  int *piVar11;
  float10 fVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 auStack_342 [2];
  int *piStack_340;
  undefined1 auStack_330 [4];
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  double dStack_320;
  undefined1 auStack_314 [4];
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined1 auStack_2fc [8];
  undefined1 auStack_2f4 [12];
  undefined1 auStack_2e8 [196];
  undefined1 auStack_224 [60];
  undefined1 auStack_1e8 [196];
  undefined1 auStack_124 [60];
  undefined1 auStack_e8 [204];
  void *local_1c;
  undefined1 *puStack_18;
  uint uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5b4ac;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  puVar5 = (uint *)(**(code **)(*piVar11 + 0x19c))(DAT_01106d90 ^ (uint)(auStack_342 + -0xe));
  piVar1 = (int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] != *puVar5) {
    ExceptionList = local_1c;
    return;
  }
  if (piVar1 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  (**(code **)(*piVar1 + 0x200))();
  iVar6 = Pool_ReleaseInactiveNodes();
  if (iVar6 < 1) {
LAB_0080ac31:
    (**(code **)(*piVar1 + 0x20c))();
    iVar6 = HandleTable_GetObjectByHandle2();
    if (iVar6 == 0) {
      ExceptionList = local_1c;
      return;
    }
// ===== 0080caa0 FUN_0080caa0

/* AI guess (low): Actor_UpdateBoundsAndSpeed - Updates bounds and speed using float defaults of max
   value */

void FUN_0080caa0(void)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  int in_ECX;
  int *piVar9;
  int *piVar10;
  float10 fVar11;
  float *pfVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int **ppiVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [2];
  undefined4 uStack_38;
  int *piStack_34;
  uint uStack_30;
  int *local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5b5c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28 == *(int *)(in_ECX + 0x20)) {
    piVar10 = local_2c;
  }
  else {
    piVar10 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar10 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_3c + -0x10));
  (**(code **)(*piVar10 + 0x270))(&local_28);
  (**(code **)(*piVar10 + 0x1cc))();
  puVar3 = (uint *)(**(code **)(*piVar10 + 0x198))();
  piStack_34 = (int *)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
  uStack_30 = (&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2];
  if (uStack_30 == *puVar3) {
    piVar9 = piStack_34;
  }
  else {
    piVar9 = (int *)0x0;
  }
  if (*(char *)(piVar10[0x76] + 0x1e3) == '\0') {
    if ((piVar9 == (int *)0x0) || (cVar1 = (**(code **)(*piVar9 + 0x200))(), cVar1 == '\0')) {
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
// ===== 0080e630 FUN_0080e630

/* AI guess (low): Obj_SpawnFromHandle - creates object from handle, copies transform fields */

void FUN_0080e630(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined1 auStack_136 [2];
  int local_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [4];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [196];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b726;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar9 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_134 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_134 != *(int *)(in_ECX + 0x20)) {
    piVar9 = (int *)0x0;
  }
  piVar3 = (int *)(**(code **)(*piVar9 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_136 + -0x12));
  if (piVar3 == (int *)0x0) {
    ExceptionList = pvStack_10;
    return;
  }
  (**(code **)(*piVar9 + 0x208))();
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (piVar4 = piVar3 + 0x44, (char)piVar3[0x111] != '\0')) {
    piVar4 = piVar3 + 0x38;
  }
  local_134 = piVar4[9];
  iStack_130 = piVar4[10];
  iStack_12c = piVar4[0xb];
  iVar5 = (**(code **)(*piVar9 + 0x1cc))();
  iStack_128 = *(int *)(iVar5 + 0x24);
  uStack_124 = *(undefined4 *)(iVar5 + 0x28);
  uStack_120 = *(undefined4 *)(iVar5 + 0x2c);
  Obj_ResetState();
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
// ===== 0080fd50 FUN_0080fd50

/* AI guess (low): Obj_UpdateFromTableEntry - Looks up table entry, calls several virtual getters,
   updates state */

void FUN_0080fd50(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  uint *puVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint *puStack_7c;
  int *local_78;
  int local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int iStack_2c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_78 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_74 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_74 == *(int *)(in_ECX + 0x20)) {
    piVar8 = local_78;
  }
  else {
    piVar8 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar8 + 0x250))(DAT_01106d90 ^ (uint)(auStack_58 + -0x54));
  iVar4 = (**(code **)(*(int *)piVar8[0x60] + 0x14))();
  cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40000000);
  if (((cVar1 != '\0') && (iVar4 != 0)) && (iVar4 != iVar3)) {
    iVar3 = iVar4;
  }
  if (iVar3 == 0) {
    ExceptionList = pvStack_10;
// ===== 00811700 FUN_00811700

/* AI guess (low): Global_ReleaseSlot19595b4 - Calls release on global slot and nulls it */

void FUN_00811700(void)

{
  if (DAT_019595b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595b4)(1);
  }
  DAT_019595b4 = (undefined4 *)0x0;
  return;
}



// ===== 00811a00 FUN_00811a00

/* AI guess (low): Unk_ReleaseGlobal019595b8 - Releases global object DAT_019595B8 */

void FUN_00811a00(void)

{
  if (DAT_019595b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595b8)(1);
  }
  DAT_019595b8 = (undefined4 *)0x0;
  return;
}



// ===== 00811b60 FUN_00811b60

/* AI guess (low): Vec2_CopyIndexed - copies pair at index */

void FUN_00811b60(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x2ac + param_2 * 8);
  *param_1 = *(undefined4 *)(in_ECX + 0x2a8 + param_2 * 8);
  param_1[1] = uVar1;
  return;
}



// ===== 00812000 FUN_00812000

/* AI guess (low): Iter_InitFromRef - Copies iterator fields from source node */

void FUN_00812000(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(iVar1 + 8);
  }
  return;
}



// ===== 00814ae0 FUN_00814ae0

/* AI guess (low): Render_SetupViewDraw - builds view matrices and calls device vtable slots */

void FUN_00814ae0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_8c [4];
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5bab8;
  local_1c = ExceptionList;
  uStack_a4 = DAT_01106d90 ^ (uint)(auStack_8c + -0x14);
  ExceptionList = &local_1c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar1 = piVar6[0x76];
  uVar3 = *(uint *)(in_ECX + 0x48) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  local_80 = (double)CONCAT44((&DAT_011e8cf4)[uVar3 * 2],piVar2);
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x48)) && (piVar2 != (int *)0x0)) {
    puStack_a8 = local_50;
    puStack_ac = (undefined1 *)0x814baa;
    iVar4 = (**(code **)(*piVar2 + 0x8c))();
    uStack_78 = *(undefined4 *)(iVar4 + 0x24);
    uStack_74 = *(undefined4 *)(iVar4 + 0x28);
    uStack_70 = *(undefined4 *)(iVar4 + 0x2c);
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    puStack_18 = (undefined1 *)0x0;
    puStack_ac = auStack_6c;
    (**(code **)(*piVar6 + 0x26c))();
    (**(code **)(*piVar6 + 0x1cc))();
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar5 = (**(code **)(*piVar6 + 0x210))(auStack_8c,&uStack_70,0x40000000,0,0,0);
    uVar9 = 6;
    puVar8 = &uStack_74;
    iVar4 = (int)puStack_88 + 0x24;
    GetField0x1D0(iVar4,puVar8,6,uVar5);
    FUN_005f0140(iVar4,puVar8,uVar9,uVar5,uVar10,uVar11,uVar12);
    puStack_ac = *(undefined1 **)(iVar1 + 0x2a8);
    puStack_88 = (undefined1 *)&puStack_ac;
// ===== 00815210 FUN_00815210

/* AI guess (low): Wrap_ForwardTwoCalls - calls two helpers with the same arguments */

void FUN_00815210(undefined4 param_1,undefined4 param_2)

{
  Transform_InitIdentity();
  Obj_InitFromVector3(param_1,param_2);
  return;
}



// ===== 00815480 FUN_00815480

/* AI guess (low): Obj_SubmitDrawCall - calls vtable helpers then draw submission */

void FUN_00815480(void)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int unaff_EBP;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_2e [2];
  uint local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bb28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  local_2c = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_2c != *(uint *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  puVar2 = (uint *)(**(code **)(*piVar6 + 0x284))(DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_2c = (&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2];
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  uStack_4 = 0;
  uVar3 = FUN_0084b4b0(piVar6,in_ECX + 0x50);
  (**(code **)(*piVar6 + 0x26c))(auStack_24);
  (**(code **)(*piVar6 + 0x1cc))();
  uVar9 = *(undefined4 *)(in_ECX + 0x44);
  uVar11 = 0;
  uVar10 = 0;
  puVar8 = auStack_28;
  puVar2 = &local_2c;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar2,puVar8,uVar9,0,0,0);
  uVar7 = 6;
  iVar5 = unaff_EBP + 0x24;
  GetField0x1D0(iVar5,uVar3,6,uVar4);
  FUN_005f0140(iVar5,uVar3,uVar7,uVar4,puVar2,puVar8,uVar9,uVar10,uVar11);
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_14;
  return;
}



// ===== 008159b0 FUN_008159b0

/* AI guess (low): Ptr_SetFromParamField4 - Copies field at param offset 4 */

void FUN_008159b0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00816100 FUN_00816100

/* AI guess (low): Render_DrawWithTransform - Builds matrices and submits draw via vtables */

void FUN_00816100(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 auStack_e2 [14];
  int local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [12];
  undefined1 local_80 [48];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5bba6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  uVar5 = *(uint *)(in_ECX + 0x44) & 0xffff;
  piVar7 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_d4 = (&DAT_011e8cf4)[uVar5 * 2];
  if ((local_d4 == *(int *)(in_ECX + 0x44)) && (piVar7 != (int *)0x0)) {
    puVar13 = local_80;
    iVar1 = (**(code **)(*piVar7 + 0x8c))(puVar13);
    uStack_c8 = *(undefined4 *)(iVar1 + 0x24);
    uStack_c4 = *(undefined4 *)(iVar1 + 0x28);
    uStack_c0 = *(undefined4 *)(iVar1 + 0x2c);
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    puStack_18 = (undefined1 *)0x0;
    uVar2 = Handle_FindMatchingEntry(&uStack_c8,0x3f800000,0);
    puVar12 = auStack_bc;
    (**(code **)(*piVar6 + 0x26c))(puVar12);
    (**(code **)(*piVar6 + 0x1cc))();
    uVar11 = 0;
    uVar10 = 0;
    uVar3 = (**(code **)(*piVar6 + 0x210))(&uStack_90,&uStack_c0,0x3fc00000,0,uVar2,0);
    uVar9 = 10;
    puVar8 = &uStack_c4;
    piVar7 = piVar7 + 9;
// ===== 00817110 FUN_00817110

/* AI guess (low): Actor_ComputeAimPoint - computes aim point from target positions */

void FUN_00817110(void)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *in_ECX;
  int *piVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_50 [2];
  undefined1 uStack_4e;
  undefined1 local_4d;
  undefined8 uStack_4c;
  int local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5bc08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar7 = (int *)(&DAT_011e8cf0)[(in_ECX[8] & 0xffffU) * 2];
  local_44 = (&DAT_011e8cf4)[(in_ECX[8] & 0xffffU) * 2];
  uStack_4c = CONCAT44(piVar7,(int)uStack_4c);
  if (local_44 != in_ECX[8]) {
    piVar7 = (int *)0x0;
  }
  local_4d = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = (void *)0x0;
  local_4 = 0;
  (**(code **)(*piVar7 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_50 + -0x10));
  iVar3 = (**(code **)(*piVar7 + 0x1cc))();
  fStack_40 = *(float *)(iVar3 + 0x24);
  fStack_3c = *(float *)(iVar3 + 0x28);
  fStack_38 = *(float *)(iVar3 + 0x2c);
  uVar4 = (**(code **)(*in_ECX + 0xe4))();
  cVar2 = FUN_005c6480(uVar4);
  if (cVar2 == '\0') {
    iVar3 = *DAT_01277b7c;
    uVar4 = (**(code **)(*piVar7 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar3 + 0x8c))(0x15,uVar4);
    piVar5 = (int *)Search_NearestTargetInRadius
                              (auStack_34,&fStack_40,0x42f00000,auStack_50 + -1,(float)fVar8);
    in_ECX[0x10] = *piVar5;
    in_ECX[0x11] = piVar5[1];
    in_ECX[0x12] = piVar5[2];
  }
  else {
    uVar1 = *(undefined8 *)(piVar7 + 0x1f);
    local_44 = piVar7[0x21];
    uStack_4c._0_4_ = (int)uVar1;
    in_ECX[0x10] = (int)uStack_4c;
// ===== 00817ae0 FUN_00817ae0

/* AI guess (low): Singleton_ReleaseH - Deletes global object via vtable and clears pointer */

void FUN_00817ae0(void)

{
  if (DAT_019595d0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595d0)(1);
  }
  DAT_019595d0 = (undefined4 *)0x0;
  return;
}



// ===== 0081a320 FUN_0081a320

/* AI guess (low): Unk_CopyPairs - Copies 8-byte pairs */

void FUN_0081a320(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x1c)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 3);
    }
    param_3 = (undefined8 *)((int)param_3 + 0x1c);
  }
  return;
}



// ===== 0081a370 FUN_0081a370

/* AI guess (low): Obj_GetStateOffset - returns base offset chosen by state flags */

int FUN_0081a370(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if (iVar2 != 0) {
    if (*(int *)(piVar3[0x61] + 8) == 4) {
      return *(int *)(in_ECX + 0x70) + 0x54;
    }
    if (*(char *)(iVar2 + 0x4d6) != '\0') {
      return *(int *)(in_ECX + 0x70) + 0x1c;
    }
    if (*(int *)(piVar3[0x76] + 0x434) != 0) {
      if (*(char *)(piVar3[0x76] + 0x44e) == '\0') {
        return *(int *)(in_ECX + 0x70) + 0x8c;
      }
      return *(int *)(in_ECX + 0x70) + 0x70;
    }
    if (*(char *)(iVar2 + 0x4d7) != '\0') {
      return *(int *)(in_ECX + 0x70) + 0x38;
    }
  }
  return *(int *)(in_ECX + 0x70);
}



// ===== 0081a440 FUN_0081a440

/* AI guess (low): Unk_VectorMath_0081a440 - Vector math with helper lookups */

void FUN_0081a440(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  uint3 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  int unaff_EBX;
  int *piVar11;
  float unaff_EBP;
  bool bVar12;
  float10 fVar13;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_0081a370();
  uVar7 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  iVar3 = piVar11[0x76];
  iVar8 = (**(code **)(*piVar11 + 600))();
  if (iVar8 != 0) {
    local_54 = *(float *)(iVar8 + 0x4f8);
    local_50 = *(float *)(iVar8 + 0x4fc);
    fStack_4c = *(float *)(iVar8 + 0x500);
    if (*(char *)(iVar8 + 0x4d4) == '\0') {
      cVar5 = Getter_Flag0x442();
      if ((cVar5 != '\0') || (iVar9 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
        iVar9 = iVar8 + 0xe0;
      }
      local_54 = *(float *)(iVar9 + 0x24);
      local_50 = *(float *)(iVar9 + 0x28);
      fStack_4c = *(float *)(iVar9 + 0x2c);
    }
    bVar12 = *(char *)(iVar8 + 0x446) == '\0';
    if (!bVar12) {
      iVar9 = Lookup_GetHandleValue();
      if (iVar9 != 0) {
        if ((int)*(double *)(piVar11 + 0xc) % 3 == 0) {
          local_50 = local_50 - 0.1;
        }
        else if ((int)*(double *)(piVar11 + 0xc) % 3 == 1) {
          local_50 = local_50 - 0.05;
        }
      }
      bVar12 = *(char *)(iVar8 + 0x446) == '\0';
    }
    if (bVar12) {
      if (*(char *)(iVar3 + 799) != '\0') {
// ===== 0081abc0 FUN_0081abc0

/* AI guess (low): Math_ComputeDistanceSquared - Computes squared distance from fields */

float10 FUN_0081abc0(void)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  float local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar4 = 0;
  }
  iVar4 = *(int *)(iVar4 + 0x1d8);
  iVar1 = *(int *)(iVar4 + 0x254);
  fVar2 = (float)*(int *)(iVar4 + 0x260) / (float)*(int *)(iVar4 + 0x268);
  if (*(float *)(iVar1 + 0x584) < fVar2) {
    return (float10)0;
  }
  if (fVar2 < *(float *)(iVar1 + 0x580)) {
    return (float10)0.9;
  }
  local_8 = 1.0 - (fVar2 - *(float *)(iVar1 + 0x580)) /
                  (*(float *)(iVar1 + 0x584) - *(float *)(iVar1 + 0x580));
  if (local_8 < 0.0) {
    return (float10)0.0;
  }
  if (0.9 < local_8) {
    local_8 = 0.9;
  }
  return (float10)local_8;
}



// ===== 0081acf0 FUN_0081acf0

/* AI guess (low): Class_GetClampedRatio - scales value from vtable, clamped to 0.98 */

float10 FUN_0081acf0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  
  piVar2 = (int *)Table_LookupByLow16B();
  iVar1 = *DAT_01277b7c;
  uVar3 = (**(code **)(*piVar2 + 0x154))();
  fVar4 = (float10)(**(code **)(iVar1 + 0x8c))(5,uVar3);
  fVar5 = (float10)(float)(fVar4 * (float10)unaff_EDI);
  if (fVar5 < (float10)0) {
    return (float10)0.0;
  }
  if (0.98 < (float)(fVar4 * (float10)unaff_EDI)) {
    fVar5 = (float10)0.98;
  }
  return fVar5;
}



// ===== 0081b8f0 FUN_0081b8f0

/* AI guess (low): Actor_CanTakeAction - health threshold and state check */

bool FUN_0081b8f0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if ((*(char *)(in_ECX + 0x3c) == '\0') && (*(int *)(piVar3[0x61] + 8) != 4)) {
    if (iVar2 == 0) {
      return false;
    }
    if ((*(char *)(iVar2 + 0x4d6) == '\0') && (100.0 <= *(float *)(iVar2 + 0x29c))) {
      return *(char *)(piVar3[0x76] + 0x44e) != '\0';
    }
  }
  return true;
}



// ===== 0081be40 FUN_0081be40

/* AI guess (low): Serialize_SixDwordFields - writes six dword fields via stream vtable */

void FUN_0081be40(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
  return;
}



// ===== 0081c2a0 FUN_0081c2a0

/* AI guess (low): Array1c_ConstructRange - forwards to helper, returns end pointer */

int FUN_0081c2a0(int param_1,int param_2,undefined4 param_3)

{
  Mem_CopyRecordsN28_0081bf60(param_1,param_2,param_3);
  return param_1 + param_2 * 0x1c;
}



// ===== 0081c340 FUN_0081c340

/* AI guess (low): Buffer_AssignOrReplace - assigns value, reallocating storage when changed */

void FUN_0081c340(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Array_CopyStruct0x1c(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 0081c380 FUN_0081c380

/* AI guess (low): Wrap_Unk0081a320 - single forwarding call */

void FUN_0081c380(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0081a320(param_1,param_2,param_3);
  return;
}



// ===== 0081cf40 FUN_0081cf40

/* AI guess (low): Records_CopyRange14 - copies 14-dword records over range */

void FUN_0081cf40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0xe;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0xe; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}



// ===== 0081d280 FUN_0081d280

/* AI guess (low): Obj_ComputeScaledValue - scales value by ratio from vtable lookups */

void FUN_0081d280(void)

{
  float fVar1;
  int iVar2;
  double dVar3;
  int *piVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  int in_ECX;
  float unaff_EBX;
  int *piVar8;
  float10 fVar9;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  fVar1 = (float)(&DAT_011e8cf4)[uVar5 * 2];
  if (fVar1 != *(float *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  fVar6 = (float)Anim_ComputeStateOffset();
  dVar3 = *(double *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x54) = 0;
  piVar4 = DAT_01277b7c;
  Rand_NextWord();
  iVar2 = *piVar4;
  uVar7 = (**(code **)(*piVar8 + 0x154))();
  fVar9 = (float10)(**(code **)(iVar2 + 0x8c))(5,uVar7);
  *(double *)(in_ECX + 0x60) =
       (double)(fVar9 * (float10)(fVar6 + unaff_EBX * (fVar1 - fVar6)) *
                (float10)*(float *)(iVar2 + 0x1c) + (float10)dVar3);
  FUN_005f4c90();
  return;
}



// ===== 0081d380 FUN_0081d380

/* AI guess (low): Anim_UpdatePositionFromTime - Updates position and velocity fields from time and
   matrix */

void FUN_0081d380(void)

{
  undefined4 uVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint3 uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int in_ECX;
  int *piVar13;
  float fStack_8;
  
  uVar9 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar13 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
  if ((&DAT_011e8cf4)[uVar9 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar13 = (int *)0x0;
  }
  iVar10 = (**(code **)(*piVar13 + 0x254))(1);
  pfVar11 = (float *)Anim_ComputeStateOffset();
  fVar3 = *(float *)(in_ECX + 0xd0);
  fVar4 = *(float *)(in_ECX + 0xcc);
  *(undefined1 *)(in_ECX + 0x58) = 1;
  dVar2 = *(double *)(piVar13 + 0xc);
  uVar8 = Rand_NextWord();
  fVar5 = *(float *)(in_ECX + 0xdc);
  fVar6 = *(float *)(in_ECX + 0xe0);
  *(double *)(in_ECX + 0x68) =
       (double)((fVar3 - fVar4) * (float)uVar8 * DAT_0126e4b8 + fVar4) * (double)pfVar11[4] + dVar2;
  *(undefined4 *)(in_ECX + 0x54) = 1;
  dVar2 = *(double *)(piVar13 + 0xc);
  uVar8 = Rand_NextWord();
  *(double *)(in_ECX + 0x60) =
       (double)((fVar6 - fVar5) * (float)uVar8 * DAT_0126e4b8 + fVar5) * (double)pfVar11[6] + dVar2;
  *(undefined8 *)(in_ECX + 0x70) = *(undefined8 *)(piVar13 + 0xc);
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x8c) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x90) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0x94) = DAT_01279d98;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x98) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x9c) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0xa0) = DAT_01279d98;
  fVar3 = *(float *)(in_ECX + 0xac);
  fVar4 = pfVar11[10];
  fVar5 = *(float *)(in_ECX + 0x100);
  fVar6 = (-0.0 - fVar5) * fVar4;
  uVar8 = Rand_NextWord();
  *(float *)(in_ECX + 0x90) =
       ((fVar4 * fVar5 - fVar6) * (float)uVar8 * DAT_0126e4b8 + fVar6 + fVar3) * *pfVar11;
  fVar3 = *(float *)(in_ECX + 0xb0);
  fVar4 = pfVar11[10];
  fVar5 = *(float *)(in_ECX + 0x100);
  fVar6 = (-0.0 - fVar5) * fVar4;
  uVar8 = Rand_NextWord();
  *(float *)(in_ECX + 0x9c) =
       ((fVar4 * fVar5 - fVar6) * (float)uVar8 * DAT_0126e4b8 + fVar6 + fVar3) * *pfVar11;
  fVar3 = *(float *)(in_ECX + 0xb4);
  fVar4 = pfVar11[0xb];
  fVar5 = *(float *)(in_ECX + 0x104);
// ===== 0081da80 FUN_0081da80

/* AI guess (low): Anim_UpdateStateByProgress - Updates state from time progress and threshold
   checks */

void FUN_0081da80(void)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  int *piVar6;
  uint3 uVar7;
  float fVar8;
  uint uVar9;
  undefined4 uVar10;
  int in_ECX;
  float unaff_EDI;
  int *piVar11;
  float10 fVar12;
  char cStack_4;
  
  fVar8 = (float)Anim_ComputeStateOffset();
  FUN_0081d280();
  uVar9 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
  fVar2 = (float)(&DAT_011e8cf4)[uVar9 * 2];
  if (fVar2 != *(float *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  dVar5 = *(double *)(in_ECX + 0xec);
  *(undefined4 *)(in_ECX + 0x54) = 2;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  piVar6 = DAT_01277b7c;
  uVar7 = Rand_NextWord();
  iVar3 = *piVar6;
  fVar4 = (float)uVar7 * DAT_0126e4b8;
  uVar1 = *(undefined8 *)(piVar11 + 0xc);
  uVar10 = (**(code **)(*piVar11 + 0x154))();
  fVar12 = (float10)(**(code **)(iVar3 + 0x8c))(7,uVar10);
  *(double *)(in_ECX + 0x60) =
       (double)(fVar12 * (float10)(fVar2 + unaff_EDI * (fVar8 - fVar2)) *
                (float10)*(float *)((int)fVar4 + 0x20) + (float10)dVar5);
  piVar11 = (int *)piVar11[0x76];
  if (2 < piVar11[0x76]) {
    return;
  }
  cStack_4 = (char)((ulonglong)uVar1 >> 0x20);
  if (cStack_4 == '\0') {
    if (piVar11[0x9c] == 0) goto LAB_0081dbd9;
    fVar8 = (float)piVar11[0x9c] / (float)piVar11[0x9e];
    fVar2 = *(float *)(in_ECX + 0x10c);
  }
  else {
    fVar8 = (float)piVar11[0x9c] / (float)piVar11[0x9e];
    fVar2 = *(float *)(in_ECX + 0x110);
  }
  if (fVar2 <= fVar8) {
    return;
  }
LAB_0081dbd9:
  (**(code **)(*piVar11 + 0x1c))();
  return;
}



// ===== 0081de90 FUN_0081de90

/* AI guess (low): Ai_CheckDistanceToTarget - checks target distance against threshold */

undefined4 FUN_0081de90(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  float fStack_c;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  fVar1 = (float)(&DAT_011e8cf4)[uVar3 * 2];
  if (fVar1 != *(float *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar6 + 0x254))(1);
  if (iVar4 != 0) {
    cVar2 = Getter_Flag0x442();
    if ((cVar2 != '\0') || (iVar5 = iVar4 + 0x200, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar5 = iVar4 + 0x170;
    }
    Vec3_ToYawPitch(iVar5 + 0x78);
    if ((ABS(fVar1) <= *(float *)(in_ECX + 0xa4)) && (ABS(fStack_c) <= *(float *)(in_ECX + 0xa4))) {
      return 1;
    }
  }
  return 0;
}



// ===== 0081df70 FUN_0081df70

/* AI guess (low): Unit_CanActNow - checks state flags and distance */

bool FUN_0081df70(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if ((*(char *)(in_ECX + 0x3c) == '\0') && (*(int *)(piVar3[0x61] + 8) != 4)) {
    if (iVar2 == 0) {
      return false;
    }
    if ((*(char *)(iVar2 + 0x4d6) == '\0') && (100.0 <= *(float *)(iVar2 + 0x29c))) {
      return *(char *)(piVar3[0x76] + 0x44e) == '\0';
    }
  }
  return true;
}



// ===== 0081e510 FUN_0081e510

/* AI guess (low): Wrap_Unk81d070 - Forwards four args to FUN_0081d070 with zero defaults */

void FUN_0081e510(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CopyRecords56Bytes(param_1,param_2,param_3,param_4,0,0);
  return;
}



// ===== 0081e8b0 FUN_0081e8b0

/* AI guess (low): Obj_UpdateEntityState - updates entity state via lookups and helpers */

void FUN_0081e8b0(void)

{
  double dVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int unaff_EBP;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  int *local_38;
  float local_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  Anim_ComputeStateOffset();
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_38 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  local_34 = (float)(&DAT_011e8cf4)[uVar4 * 2];
  if (local_34 == *(float *)(in_ECX + 0x20)) {
    piVar8 = local_38;
  }
  else {
    piVar8 = (int *)0x0;
  }
  iVar2 = piVar8[0x76];
  iVar5 = (**(code **)(*piVar8 + 0x254))(1);
  cVar3 = Getter_Flag0x442();
  if ((cVar3 != '\0') || (iVar6 = iVar5 + 0x200, *(char *)(iVar5 + 0x444) != '\0')) {
    iVar6 = iVar5 + 0x170;
  }
  Vec3_ToYawPitch(iVar6 + 0x6c);
  local_34 = fStack_28;
  uStack_30 = uStack_24;
  fStack_2c = fStack_20;
  (**(code **)(*piVar8 + 0x1e8))(&local_34);
  if (*(char *)(in_ECX + 0x58) != '\0') {
    dVar1 = *(double *)(piVar8 + 0xc);
    if (*(double *)(in_ECX + 0x80) <= dVar1 && dVar1 != *(double *)(in_ECX + 0x80)) {
      *(double *)(in_ECX + 0x78) = dVar1;
      fVar9 = (float10)Math_LerpWithFactor(*(undefined4 *)(in_ECX + 0xd4),
                                           *(undefined4 *)(in_ECX + 0xd8));
      fVar10 = *(float *)(unaff_EBP + 0x14);
      *(bool *)(in_ECX + 0x88) = *(char *)(in_ECX + 0x88) == '\0';
      *(double *)(in_ECX + 0x80) =
           (double)(fVar9 * (float10)fVar10 + (float10)*(double *)(in_ECX + 0x78));
    }
    fVar10 = (float)((*(double *)(piVar8 + 0xc) - *(double *)(in_ECX + 0x78)) /
                    (*(double *)(in_ECX + 0x80) - *(double *)(in_ECX + 0x78)));
    if (*(char *)(in_ECX + 0x88) != '\0') {
      fVar10 = 1.0 - fVar10;
    }
    fStack_28 = (*(float *)(in_ECX + 0x9c) - *(float *)(in_ECX + 0x90)) * fVar10 +
                *(float *)(in_ECX + 0x90);
    fStack_2c = (*(float *)(in_ECX + 0x98) - *(float *)(in_ECX + 0x8c)) * fVar10 +
                *(float *)(in_ECX + 0x8c);
    fStack_20 = *(float *)(iVar5 + 0x4f8) - *(float *)(iVar2 + 0xc4);
    fStack_1c = *(float *)(iVar5 + 0x4fc) - *(float *)(iVar2 + 200);
    fStack_18 = *(float *)(iVar5 + 0x500) - *(float *)(iVar2 + 0xcc);
    Vec3_ToYawPitch(&fStack_20);
    uStack_30 = uStack_c;
    local_34 = fStack_10 + fStack_28;
    local_38 = (int *)(fStack_14 + fStack_2c);
    (**(code **)(*piVar8 + 0x1e8))(&local_38);
// ===== 0081ef40 FUN_0081ef40

/* AI guess (low): Wrap_Unk_81d070 - calls one unnamed function */

void FUN_0081ef40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CopyRecords56Bytes(param_1,param_2,param_3);
  return;
}



// ===== 0081f3e0 FUN_0081f3e0

/* AI guess (low): Class_ResetVec14Ones - fills fourteen floats with one then helper */

void FUN_0081f3e0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_78 [14];
  undefined4 local_38 [14];
  
  local_38[0] = 0x3f800000;
  local_38[1] = 0x3f800000;
  local_38[2] = 0x3f800000;
  local_38[3] = 0x3f800000;
  local_38[4] = 0x3f800000;
  local_38[5] = 0x3f800000;
  local_38[6] = 0x3f800000;
  local_38[7] = 0x3f800000;
  local_38[8] = 0x3f800000;
  local_38[9] = 0x3f800000;
  local_38[10] = 0x3f800000;
  local_38[0xb] = 0x3f800000;
  local_38[0xc] = 0x3f800000;
  local_38[0xd] = 0x3f800000;
  puVar2 = local_38;
  puVar3 = auStack_78;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Vec0x38_Resize(param_1);
  return;
}



// ===== 00820480 FUN_00820480

/* AI guess (low): Unk_ResetManyFields - Resets many fields */

void FUN_00820480(void)

{
  float *pfVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  int *piVar11;
  int unaff_EBP;
  int *piVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStack_4 [4];
  
  uVar8 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar12 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
  if ((&DAT_011e8cf4)[uVar8 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar12 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x81) = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  pfVar1 = (float *)(in_ECX + 0x5c);
  *pfVar1 = DAT_01279cdc;
  *(float *)(in_ECX + 0x60) = DAT_01279ce0;
  *(float *)(in_ECX + 100) = DAT_01279ce4;
  iVar9 = (**(code **)(*piVar12 + 0x1cc))();
  piVar11 = *(int **)(piVar12[0x60] + 0x50);
  piVar3 = *(int **)(piVar12[0x60] + 0x54);
  if (piVar11 != piVar3) {
    do {
      iVar4 = *piVar11;
      fVar5 = *(float *)(iVar9 + 0x24) - *(float *)(iVar4 + 4);
      fVar6 = *(float *)(iVar9 + 0x28) - *(float *)(iVar4 + 8);
      fVar7 = *(float *)(iVar9 + 0x2c) - *(float *)(iVar4 + 0xc);
      if (fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 <
          *(float *)(iVar4 + 0x10) * *(float *)(iVar4 + 0x10)) {
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        fVar6 = DAT_01279ce4;
        fVar5 = DAT_01279ce0;
        *pfVar1 = DAT_01279cdc;
        *(float *)(in_ECX + 0x60) = fVar5;
        *(float *)(in_ECX + 100) = fVar6;
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        if (((*pfVar1 != DAT_01279cdc) || (*(float *)(in_ECX + 0x60) != DAT_01279ce0)) ||
           (*(float *)(in_ECX + 100) != DAT_01279ce4)) {
          (**(code **)(*piVar12 + 0x1cc))();
          uVar19 = 0;
          uVar18 = 0;
          uVar17 = 0;
          uVar16 = 0;
// ===== 008210c0 FUN_008210c0

/* AI guess (low): Obj_GetValidTargetIfAllowed - handle lookup and allowed-target query */

undefined4 FUN_008210c0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar5 + 600))();
  if ((((iVar3 != 0) &&
       (uVar2 = *(uint *)(iVar3 + 0x1c) & 0xffff,
       (&DAT_011e8cf4)[uVar2 * 2] == *(uint *)(iVar3 + 0x1c))) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
     && (iVar3 = Table_GetEntryField4
                           (*(undefined2 *)(*(int *)((&DAT_011e8cf0)[uVar2 * 2] + 0x180) + 0x4a)),
        iVar3 != 0)) {
    uVar4 = Table_GetValueByWordKey2();
    cVar1 = Tree_IsAncestorOf(DAT_01279d84);
    if (cVar1 != '\0') {
      uVar4 = Registry_FindByTypeKey(uVar4,0);
      return uVar4;
    }
  }
  return 0;
}



// ===== 00821290 FUN_00821290

/* AI guess (low): Obj_UpdateFromRange - Updates object from range helpers */

void FUN_00821290(void)

{
  double dVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  
  if (*(char *)(in_ECX + 0x97) == '\0') {
    piVar2 = (int *)Table_LookupByLow16B();
    *(double *)(in_ECX + 0x48) = (double)(float)*(double *)(piVar2 + 0xc);
    dVar1 = *(double *)(piVar2 + 0xc);
    *(int *)(in_ECX + 0xa0) = *(int *)(in_ECX + 0xa0) + 1;
    *(double *)(in_ECX + 0x50) = (double)(float)dVar1;
    *(undefined1 *)(in_ECX + 0x97) = 1;
    *(undefined1 *)(in_ECX + 0x9a) = 0;
    uVar3 = (**(code **)(*piVar2 + 0x1cc))();
    Mat3_ToEulerAngles(uVar3);
    uStack_18 = uStack_c;
    fStack_14 = fStack_8 + 3.1415927;
    uStack_10 = 0x3f800000;
    (**(code **)(*piVar2 + 0x1e8))(&uStack_18);
  }
  return;
}



// ===== 00825010 FUN_00825010

/* AI guess (low): Unk_Empty_00825010 - Tiny body, no callees */

void FUN_00825010(void)

{
  if (DAT_01959620 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959620)(1);
  }
  DAT_01959620 = (undefined4 *)0x0;
  return;
}



// ===== 00826f60 FUN_00826f60

/* AI guess (low): Effect_DispatchByState - switches on state to build effect */

void FUN_00826f60(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c7e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Table_LookupIdValue_00442090(DAT_01106d90 ^ (uint)(auStack_24 + -0x14));
  if (iVar2 != 0) {
    switch(*(undefined4 *)(in_ECX + 100)) {
    case 0:
    case 2:
    case 3:
    case 4:
      uVar5 = Handle_ResolveSelfPtr();
      uStack_28 = 0;
      uStack_4 = 2;
      if ((*(char *)(iVar2 + 0x58) == '\0') || (cVar1 = Str_IsBlankWide(), cVar1 != '\0')) {
        SharedBuf_CopyWithAddRef(auStack_10,uVar5);
        uStack_4 = CONCAT31(uStack_4._1_3_,4);
        Text_ExpandTimeTokens();
        SmartPtr_AssignRefcounted();
        StrBuf_Release();
      }
      else {
        SharedBuf_CopyWithAddRef(auStack_18,uVar5);
        uStack_4 = CONCAT31(uStack_4._1_3_,3);
        Text_ExpandTimeTokens();
        SmartPtr_AssignRefcounted();
        StrBuf_Release();
      }
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      StrBuf_Release();
      iVar2 = *(int *)(in_ECX + 100);
      uVar5 = 0;
      if (iVar2 == 3) {
        uVar5 = 1;
      }
      else if (iVar2 == 4) {
        uVar5 = 2;
      }
      iVar3 = *(int *)(in_ECX + 0x5c);
      if (iVar3 == 0xb) {
        List_FindAndNotify(uVar5,&uStack_28,iVar2 != 0,0xbff0000000000000);
      }
      else if (iVar3 == 0xf) {
        List_DispatchToMatchingEntity(uVar5,&uStack_28,in_ECX + 400,iVar2 != 0,0xbff0000000000000);
      }
      else if (iVar3 == 0x10) {
        FUN_0078e7c0(uVar5,&uStack_28,in_ECX + 400,in_ECX + 0x1a0,(double)*(int *)(in_ECX + 0x1b8),
                     CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0),0xbff0000000000000);
      }
      if ((uStack_28 != 0) && (LVar6 = InterlockedDecrement((LONG *)(uStack_28 + -4)), LVar6 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(uStack_28 + -4,DAT_011e86d8);
      }
      break;
    case 1:
      uVar5 = Handle_ResolveSelfPtr();
      iVar3 = Table_LookupIdValueB();
// ===== 00827530 FUN_00827530

/* AI guess (low): Actor_UpdateWeaponList - Iterates actor weapon list with callbacks */

void FUN_00827530(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  LONG LVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  float10 fVar8;
  undefined1 auStack_f6 [2];
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined4 local_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined1 local_90 [4];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  void *local_4c;
  undefined1 *puStack_48;
  int local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e5c930;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  local_8c = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_f6 + -10));
  local_88 = 0;
  local_84 = 0xffffffff;
  local_44 = 0;
  FUN_005b23d0(local_90);
  local_b0 = local_90;
  local_ac = 0;
  Cache_ReclaimStaleNodes();
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar4 = (&DAT_011e8cf0)[uVar7 * 2];
  local_b8 = CONCAT44((&DAT_011e8cf4)[uVar7 * 2],uVar4);
  if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar4 = 0;
  }
  iVar2 = FUN_005887e0(uVar4,1);
  local_c0 = 0;
  if (iVar2 != 0) {
    local_c0 = iVar2;
  }
  piVar3 = (int *)Cache_FindNextEntry();
  do {
    if (piVar3 == (int *)0x0) {
      local_44 = 0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = local_4c;
      return;
    }
    uVar4 = 0;
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar3 + 0xdc))();
    if (cVar1 != '\0') {
      iStack_a8 = (&DAT_011e8cf0)[(piVar3[0xb8] & 0xffffU) * 2];
      iStack_a4 = (&DAT_011e8cf4)[(piVar3[0xb8] & 0xffffU) * 2];
      if (iStack_a4 == piVar3[0xb8]) {
        iStack_c4 = iStack_a8;
      }
      else {
        iStack_c4 = 0;
      }
      iVar2 = FUN_007c5550();
// ===== 00827820 FUN_00827820

/* AI guess (low): Scene_ForEachActiveEntity_00827820 - iterates object list, virtual check,
   handle-based notify */

void FUN_00827820(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  undefined1 auStack_46 [2];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c968;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_46 + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  FUN_005b23d0(local_28);
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  if (piVar2 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar2 + 0xdc))();
      if (cVar1 != '\0') {
        iVar7 = (&DAT_011e8cf0)[(piVar2[0xb8] & 0xffffU) * 2];
        if ((&DAT_011e8cf4)[(piVar2[0xb8] & 0xffffU) * 2] != piVar2[0xb8]) {
          iVar7 = 0;
        }
        iVar3 = FUN_007c5550();
        uVar6 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
        uVar4 = (&DAT_011e8cf0)[uVar6 * 2];
        if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
          uVar4 = 0;
        }
        Value_EvaluateByState(uVar4);
        iVar5 = Math_RoundDoubleToInt64();
        if (iVar3 != 0) {
          FUN_00900230(*(undefined4 *)(iVar7 + 0x5b4 + iVar5 * 4));
        }
      }
      piVar2 = (int *)Cache_FindNextEntry();
    } while (piVar2 != (int *)0x0);
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// ===== 00827b60 FUN_00827b60

/* AI guess (low): Net_BroadcastStateToEntries - Iterates entries, copies state fields to matching
   records */

void FUN_00827b60(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined1 auStack_46 [30];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c9c8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_46 + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  FUN_005b23d0(local_28);
  Cache_ReclaimStaleNodes();
  piVar4 = (int *)Cache_FindNextEntry();
  while (piVar4 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar3 = (**(code **)(*piVar4 + 0xdc))();
    if ((((cVar3 != '\0') &&
         (iVar6 = (&DAT_011e8cf0)[(piVar4[0xb8] & 0xffffU) * 2],
         (&DAT_011e8cf4)[(piVar4[0xb8] & 0xffffU) * 2] == piVar4[0xb8])) && (iVar6 != 0)) &&
       (((cVar3 = Tree_IsAncestorOf(DAT_01957a30), cVar3 != '\0' &&
         (uVar5 = *(uint *)(iVar6 + 0x690) & 0xffff,
         (&DAT_011e8cf4)[uVar5 * 2] == *(int *)(iVar6 + 0x690))) &&
        ((&DAT_011e8cf0)[uVar5 * 2] != 0)))) {
      iVar6 = Find_ObjectByKey(*(undefined4 *)(in_ECX + 0x58));
      fVar1 = *(float *)(in_ECX + 0x6c);
      fVar2 = *(float *)(in_ECX + 0x70);
      *(double *)(iVar6 + 0x50) = (double)*(float *)(in_ECX + 0x68);
      *(double *)(iVar6 + 0x58) = (double)fVar1;
      *(double *)(iVar6 + 0x60) = (double)fVar2;
      *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(in_ECX + 0x1b4);
      *(undefined4 *)(iVar6 + 0x70) = *(undefined4 *)(in_ECX + 0x170);
      *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(in_ECX + 0x174);
      *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(in_ECX + 0x178);
      *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(in_ECX + 0x17c);
      *(undefined1 *)(iVar6 + 0x8c) = 1;
      *(undefined8 *)(iVar6 + 0x48) = *(undefined8 *)(DAT_0126deec + 0x30);
      *(undefined4 *)(iVar6 + 0x80) = 0;
      *(undefined4 *)(iVar6 + 0x88) = 0;
    }
    piVar4 = (int *)Cache_FindNextEntry();
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// ===== 00829530 FUN_00829530

/* AI guess (low): Wrap_Unk00829080 - single call wrapper */

void FUN_00829530(void)

{
  Tree_IterPrevB();
  return;
}



// ===== 00829620 FUN_00829620

/* AI guess (low): Iter_CopyFrom - copies iterator fields */

void FUN_00829620(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(iVar1 + 4);
  }
  return;
}



// ===== 008296d0 FUN_008296d0

/* AI guess (low): Thunk_ResetSubsystem008290E0 - Forwards to subsystem reset routine */

void FUN_008296d0(void)

{
  Tree_IncrementIter();
  return;
}



// ===== 00829910 FUN_00829910

/* AI guess (low): Pair_InitFromNode - Initializes pair from node and range helper */

int * FUN_00829910(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Map_LookupWideString(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 00829ef0 FUN_00829ef0

/* AI guess (low): Obj_SetOwnerFromParam - stores owner pointer and optional value from param */

void FUN_00829ef0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xa0) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    if (param_1 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 4);
    }
    puVar2 = (undefined4 *)StringMap_FindOrInsertWide(in_ECX + 0x94);
    *puVar2 = uVar3;
  }
  return;
}



// ===== 0082a6f0 FUN_0082a6f0

/* AI guess (low): Tree_WalkToSentinel_0082a6f0 - walks left links until sentinel flag set */

void FUN_0082a6f0(int *param_1)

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



// ===== 0082ac10 FUN_0082ac10

/* AI guess (low): Wrap_Call82A7A0 - thin wrapper forwarding to FUN_0082a7a0 */

void FUN_0082ac10(void)

{
  Tree_IteratorPrev();
  return;
}



// ===== 0082ae10 FUN_0082ae10

/* AI guess (low): Thunk_Unk_0082a800 - Single forwarding call to another function */

void FUN_0082ae10(void)

{
  RbTree_IterateDecrement();
  return;
}



// ===== 0082ae20 FUN_0082ae20

/* AI guess (low): Wrap_Call82A7A0B - thin wrapper forwarding to FUN_0082a7a0 */

void FUN_0082ae20(void)

{
  Tree_IteratorPrev();
  return;
}



// ===== 0082b220 FUN_0082b220

/* AI guess (low): Pair_ConstructFromLookup - Constructs pair of values from lookup helper */

int * FUN_0082b220(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)StrMap_FindLowerBound(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 0082b380 FUN_0082b380

/* AI guess (low): Check_IsSelectionEmpty - Checks container emptiness, calls helper */

undefined4 FUN_0082b380(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_0082b220(local_c,param_1);
  if ((*piVar1 != 0) && (piVar1[1] != *(int *)(*piVar1 + 4))) {
    iVar2 = Table_LookupValueById();
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 0082d190 FUN_0082d190

/* AI guess (low): Obj_SetFieldsFromArgs - Sets object fields from arguments */

void FUN_0082d190(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  undefined1 uStack00000000;
  
  uVar1 = param_4;
  cVar2 = (**(code **)(*param_1 + 0x194))(&param_2,param_4);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x198))
              (&uStack00000000,uVar1,*(undefined4 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98),
               *(undefined4 *)(in_ECX + 0xa4),*(undefined1 *)(in_ECX + 0x9c),
               *(undefined1 *)(in_ECX + 0x9d),*(undefined1 *)(in_ECX + 0x9e),
               *(undefined1 *)(in_ECX + 0x9f),1,*(undefined1 *)(in_ECX + 0xa0));
  }
  return;
}



// ===== 0082eaf0 FUN_0082eaf0

/* AI guess (low): State_TryReleaseFlag - Toggles state flag, checks count before clearing */

void FUN_0082eaf0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x8c) == '\0') {
    *(undefined1 *)(in_ECX + 0x8c) = 1;
    Queue_DrainAndCallVirt();
    return;
  }
  iVar1 = Pool_ReleaseInactiveNodes();
  if (iVar1 == 0) {
    *(undefined1 *)(in_ECX + 0x8c) = 0;
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// ===== 0082ed10 FUN_0082ed10

/* AI guess (low): Notify_ForwardIfEnabled - forwards value to handler when conditions hold */

void FUN_0082ed10(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    param_1 = 0;
    iVar3 = Class_GetSlotValue(&param_1);
    if ((((iVar3 != 0) && (0 < *(int *)(iVar3 + 0x108))) &&
        (piVar4 = (int *)HandleTable_Resolve(), piVar4 != (int *)0x0)) &&
       (cVar2 = Tree_IsAncestorOf(DAT_01942fa4), cVar2 != '\0')) {
      (**(code **)(*piVar4 + 0xac))(iVar1,*(undefined4 *)(in_ECX + 0x88));
    }
  }
  return;
}



// ===== 0082ed90 FUN_0082ed90

/* AI guess (low): Wrap_HandleValidThenCall - picks one of two calls based on handle validity */

void FUN_0082ed90(int param_1)

{
  if ((&DAT_011e8cf4)[(*(uint *)(param_1 + 8) & 0xffff) * 2] == *(int *)(param_1 + 8)) {
    FUN_0082ed10();
    return;
  }
  FUN_0082ed10();
  return;
}



// ===== 0082fa80 FUN_0082fa80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Init_ResetFieldsFromGlobals - resets fields from global init blocks */

void FUN_0082fa80(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x58) = 0;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(in_ECX + 0xcc) = DAT_01277994;
  *(undefined4 *)(in_ECX + 0xd0) = DAT_01277998;
  *(undefined4 *)(in_ECX + 0xd4) = DAT_0127799c;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(in_ECX + 0xd8) = DAT_01277994;
  *(undefined4 *)(in_ECX + 0xdc) = DAT_01277998;
  *(undefined4 *)(in_ECX + 0xe0) = DAT_0127799c;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(in_ECX + 0xe4) = DAT_01277994;
  *(undefined4 *)(in_ECX + 0xe8) = DAT_01277998;
  *(undefined4 *)(in_ECX + 0xec) = DAT_0127799c;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(in_ECX + 0xf0) = DAT_012779a8;
  *(undefined4 *)(in_ECX + 0xf4) = DAT_012779ac;
  *(undefined4 *)(in_ECX + 0xf8) = DAT_012779b0;
  *(undefined1 *)(in_ECX + 0x90) = 0;
  return;
}



// ===== 0082fc50 FUN_0082fc50

/* AI guess (low): Obj_ResetRenderState - Calls two reset helpers on sub-object at +0xC0 */

void FUN_0082fc50(void)

{
  int in_ECX;
  
  Lookup_FindByString(in_ECX + 0xc0);
  FUN_0097aee0();
  return;
}



// ===== 00830280 FUN_00830280

/* WARNING: Removing unreachable block (ram,0x008303b3) */
/* WARNING: Removing unreachable block (ram,0x008303c1) */
/* WARNING: Removing unreachable block (ram,0x00830582) */
/* WARNING: Removing unreachable block (ram,0x00830590) */
/* AI guess (low): Path_BuildResourcePath - joins path parts with backslash, partial body */

void FUN_00830280(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  LONG LVar8;
  int *piVar9;
  int in_ECX;
  uint uVar10;
  int *piVar11;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 auStack_26 [2];
  int aiStack_24 [2];
  int *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5d368;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_26 + -0x12);
  ExceptionList = &local_c;
  local_4 = 0;
  piVar4 = (int *)Cache_FindByWideName(in_ECX + 0x94);
  local_1c = (int *)(&DAT_011e8cf0)[(piVar4[0xe] & 0xffffU) * 2];
  local_18 = (&DAT_011e8cf4)[(piVar4[0xe] & 0xffffU) * 2];
  if (local_18 != piVar4[0xe]) {
    local_1c = (int *)0x0;
  }
  uVar10 = *(uint *)(DAT_01279348 + 0x170) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(DAT_01279348 + 0x170)) {
    piVar11 = (int *)0x0;
  }
  piVar9 = (int *)(&DAT_011e8cf0)[(param_1[0x21] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(param_1[0x21] & 0xffffU) * 2];
  local_14 = piVar9;
  if ((local_10 == param_1[0x21]) && (piVar9 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar9 + 0x20))();
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    cVar2 = Str_IsBlankWide();
    if (cVar2 == '\0') {
      iVar6 = w_wcsnlen(0x5c);
      aiStack_24[0] = 0;
      local_4._0_1_ = 1;
      uVar7 = (**(code **)(*piVar11 + 0x20))();
      SmartPtr_AssignRefcounted(uVar7);
      SharedStr_Assign(&DAT_00f29dd8);
      SharedStr_Assign(iVar1 + 2 + iVar6 * 2);
      Obj_ReplaceRefField(piVar9,aiStack_24);
      local_4 = (uint)local_4._1_3_ << 8;
      if ((aiStack_24[0] != 0) &&
         (LVar8 = InterlockedDecrement((LONG *)(aiStack_24[0] + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(aiStack_24[0] + -4,DAT_011e86d8);
      }
    }
    (**(code **)(*local_1c + 0x140))(piVar9);
    (**(code **)(*piVar11 + 0x13c))(piVar9);
    (**(code **)(*piVar4 + 0x44))(piVar9);
  }
// ===== 008305f0 FUN_008305f0

/* AI guess (low): Notify_SendTimedEvent - Computes time value and sends event via vtable */

void FUN_008305f0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  cVar1 = Tree_IsAncestorOf(DAT_01959ea8);
  if ((cVar1 == '\0') || (cVar1 = FUN_008d0e10(), cVar1 == '\0')) {
    FUN_008eb190();
    fVar3 = (float10)FUN_008dc580();
    local_28 = (float)fVar3;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    local_40 = DAT_012779a8;
    uVar2 = (&DAT_011e8cf0)[(param_1[7] & 0xffffU) * 2];
    local_3c = DAT_012779ac;
    local_38 = DAT_012779b0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_24 = 0x11;
    local_20 = 0;
    local_1c = 0;
    if ((&DAT_011e8cf4)[(param_1[7] & 0xffffU) * 2] != param_1[7]) {
      uVar2 = 0;
    }
    (**(code **)(*param_1 + 0x1bc))(uVar2,local_50);
  }
  return;
}



// ===== 00830730 FUN_00830730

/* AI guess (low): Target_ResolveHandleFields - resolves two handles into output target fields */

void FUN_00830730(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int local_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint local_10;
  uint local_c;
  undefined1 *local_8;
  int local_4;
  
  local_10 = 0;
  local_c = 0;
  uVar5 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  local_8 = (undefined1 *)(&DAT_011e8cf0)[uVar5 * 2];
  local_4 = (&DAT_011e8cf4)[uVar5 * 2];
  iVar6 = 0;
  puStack_28 = (uint *)0;
  if (local_4 == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    puStack_28 = (uint *)local_8;
  }
  puStack_24 = (uint *)0x1;
  local_2c = 0x83078c;
  piVar3 = (int *)FUN_005887e0();
  puStack_24 = (uint *)0x83079b;
  cVar2 = String_IsBlankWs();
  if (cVar2 == '\0') {
    puStack_24 = &local_c;
    local_2c = *(int *)(in_ECX + 0x88);
    puStack_28 = &local_10;
    local_8 = (undefined1 *)&local_2c;
    piVar1 = &local_2c;
    if (local_2c != 0) {
      InterlockedIncrement((LONG *)(local_2c + -4));
      piVar1 = (int *)local_8;
    }
    local_8 = (undefined1 *)piVar1;
    (**(code **)(*piVar3 + 0x1b0))();
    iVar4 = (&DAT_011e8cf0)[(local_10 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_10 & 0xffff) * 2] != local_10) {
      iVar4 = 0;
    }
    iVar6 = (&DAT_011e8cf0)[(local_c & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_c & 0xffff) * 2] != local_c) {
      iVar6 = 0;
    }
  }
  else {
    puStack_24 = (uint *)0x8307a7;
    iVar4 = Handle_ResolveObject();
  }
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined1 *)(param_1 + 0x332) = *(undefined1 *)(in_ECX + 0x90);
    return;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined1 *)(param_1 + 0x332) = *(undefined1 *)(in_ECX + 0x90);
  }
  return;
}



// ===== 008308c0 FUN_008308c0

/* AI guess (low): Obj_ResolveHandlePairAndCall - resolves handle pair and calls virtual slot */

void FUN_008308c0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint *puVar5;
  int local_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d3bc;
  local_c = ExceptionList;
  uStack_40 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  local_14 = (uint *)(&DAT_011e8cf0)[uVar4 * 2];
  local_10 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_10 == *(uint *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    puStack_48 = local_14;
  }
  else {
    puStack_48 = (uint *)0x0;
  }
  puStack_44 = (uint *)0x1;
  local_4c = 0x83095e;
  piVar2 = (int *)FUN_005887e0();
  local_28 = (uint *)0x0;
  local_24 = 0;
  local_20 = 0;
  puStack_44 = (uint *)0x830979;
  cVar1 = String_IsBlankWs();
  if (cVar1 == '\0') {
    local_4c = *(int *)(in_ECX + 0x88);
    puStack_44 = &local_20;
    puStack_48 = &local_24;
    if (local_4c != 0) {
      InterlockedIncrement((LONG *)(local_4c + -4));
    }
    (**(code **)(*piVar2 + 0x1b0))();
    local_2c = (&DAT_011e8cf0)[(local_24 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_24 & 0xffff) * 2] != local_24) {
      local_2c = 0;
    }
    local_14 = (uint *)(&DAT_011e8cf0)[(local_20 & 0xffff) * 2];
    local_10 = (&DAT_011e8cf4)[(local_20 & 0xffff) * 2];
    if (local_10 == local_20) {
      local_28 = local_14;
    }
    else {
      local_28 = (uint *)0x0;
    }
  }
  else {
    puStack_44 = (uint *)0x830985;
    local_2c = Handle_ResolveObject();
  }
  local_1c = 0;
  local_18 = 0;
  puStack_44 = (uint *)0x830a5c;
  cVar1 = String_IsBlankWs();
  if (cVar1 == '\0') {
// ===== 00830e30 FUN_00830e30

/* AI guess (low): Obj_DispatchUpdate - branches on state, calls helpers and vfuncs */

void FUN_00830e30(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac [12];
  undefined1 local_a0 [48];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  cVar1 = Tree_IsAncestorOf(DAT_019579e8);
  if (((cVar1 == '\0') || (iVar2 = Table_GetEntryIfValidB(), iVar2 == 0)) ||
     (cVar1 = Tree_IsAncestorOf(DAT_01957a30), cVar1 == '\0')) {
    uVar5 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
    uVar3 = (&DAT_011e8cf0)[uVar5 * 2];
    if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
      uVar3 = 0;
    }
    iVar2 = *param_1;
    uVar6 = 0;
    uVar3 = Scene_ComputeAveragePosition(local_40,uVar3);
    (**(code **)(iVar2 + 0x94))(uVar3,uVar6);
  }
  else {
    uVar3 = Handle_ResolveSelfPtr();
    iVar2 = Scene_ComputeAveragePosition(local_70,uVar3);
    local_b8 = *(undefined4 *)(iVar2 + 0x24);
    local_b4 = *(undefined4 *)(iVar2 + 0x28);
    local_b0 = *(undefined4 *)(iVar2 + 0x2c);
    uVar3 = Handle_ResolveSelfPtr();
    uVar3 = Scene_ComputeAveragePosition(local_a0,uVar3);
    Mat3_ToEulerAngles(uVar3);
    Wrap_004f11a0(&local_b8,local_ac,1);
    piVar4 = (int *)Registry_GetValueByKeyA();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 100))(&local_b8,local_ac);
      return;
    }
  }
  return;
}



// ===== 008313b0 FUN_008313b0

/* AI guess (low): Wrap_VcallAt270 - Vtable slot 0x270 call */

void FUN_008313b0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008313c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x270))();
  return;
}



// ===== 008313d0 FUN_008313d0

/* AI guess (low): Obj_CallVtbl26cUpdate - Calls vtable slot 0x26C on argument */

void FUN_008313d0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008313e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x26c))();
  return;
}



// ===== 008316e0 FUN_008316e0

/* AI guess (low): Obj_FindMatchingSlotAndSet - Searches four slots for matching ids, calls vtable
   0x274 */

void FUN_008316e0(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int in_ECX;
  byte bVar3;
  uint local_10;
  
  if ((*(int *)(in_ECX + 0x60) != DAT_01277b08) || (*(int *)(in_ECX + 100) != DAT_01277b0c)) {
    bVar3 = 0;
    local_10 = local_10 & 0xffffff00;
    while( true ) {
      puVar2 = (uint *)Table_GetSlotPtr(local_10);
      iVar1 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
      if (((((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] == *puVar2) && (iVar1 != 0)) &&
          (*(int *)(iVar1 + 0x20) == *(int *)(in_ECX + 0x60))) &&
         (*(int *)(iVar1 + 0x24) == *(int *)(in_ECX + 100))) break;
      bVar3 = bVar3 + 1;
      local_10 = CONCAT31(local_10._1_3_,bVar3);
      if (3 < bVar3) {
        return;
      }
    }
    (**(code **)(*param_1 + 0x274))(local_10,0);
  }
  return;
}



// ===== 008317a0 FUN_008317a0

/* AI guess (low): Wrap_CallVirtual25c - calls vtable slot 0x25c */

void FUN_008317a0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008317f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x25c))();
  return;
}



// ===== 00832000 FUN_00832000

/* AI guess (low): Unk_Leaf_00832000 - Small leaf, no callees or strings */

void FUN_00832000(void)

{
  if (DAT_01959698 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959698)(1);
  }
  DAT_01959698 = (undefined4 *)0x0;
  return;
}



// ===== 00832190 FUN_00832190

/* AI guess (low): Shutdown_ReleaseObj19596B4 - releases global object via vtable */

void FUN_00832190(void)

{
  if (DAT_019596b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b4)(1);
  }
  DAT_019596b4 = (undefined4 *)0x0;
  return;
}



// ===== 00832220 FUN_00832220

/* AI guess (low): Unk_ReleaseGlobal019596bc - Releases global object DAT_019596BC */

void FUN_00832220(void)

{
  if (DAT_019596bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596bc)(1);
  }
  DAT_019596bc = (undefined4 *)0x0;
  return;
}



// ===== 00835be0 FUN_00835be0

/* AI guess (low): Vec4_PtrToIndexReserve - converts pointer to index, reserves element */

void FUN_00835be0(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertFillDwords_008358a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00836630 FUN_00836630

/* AI guess (low): Bounds_UpdateFromObject - folds object extents into min/max bounds, partial body
    */

void FUN_00836630(void)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_34;
  float fStack_30;
  int *local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5db48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28 == *(int *)(in_ECX + 0x20)) {
    piVar5 = local_2c;
  }
  else {
    piVar5 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar5 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(local_24 + -0x20));
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x44);
  if (((*(float *)(in_ECX + 0x44) == DAT_01279cdc) && (*(float *)(in_ECX + 0x48) == DAT_01279ce0))
     && (*(float *)(in_ECX + 0x4c) == DAT_01279ce4)) {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    *puVar6 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar3 + 0x2c);
  }
  if (*(float *)(in_ECX + 100) == 0.0) {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    piVar10 = &local_28;
    puVar8 = local_24 + -0x14;
    uVar4 = (**(code **)(*piVar5 + 0x210))(puVar8,piVar10,0,0,0,0);
    uVar7 = 6;
    iVar3 = iVar3 + 0x24;
    GetField0x1D0(iVar3,puVar6,6,uVar4);
    FUN_005f0140(iVar3,puVar6,uVar7,uVar4,puVar8,piVar10,uVar11,uVar12,uVar13);
// ===== 00836f90 FUN_00836f90

/* AI guess (low): Unk_Leaf_00836f90 - Small leaf, no callees or strings */

void FUN_00836f90(void)

{
  if (DAT_019596c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c8)(1);
  }
  DAT_019596c8 = (undefined4 *)0x0;
  return;
}



// ===== 00837510 FUN_00837510

/* AI guess (low): Unk_Leaf_00837510 - Small leaf, no callees or strings */

void FUN_00837510(void)

{
  if (DAT_019596cc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596cc)(1);
  }
  DAT_019596cc = (undefined4 *)0x0;
  return;
}



// ===== 00838820 FUN_00838820

/* AI guess (low): Struct_CopyTriple8B - Copies three 8-byte values */

void FUN_00838820(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
    }
    param_3 = (undefined8 *)((int)param_3 + 0xc);
  }
  return;
}



// ===== 00838e50 FUN_00838e50

/* AI guess (low): Ai_FindTargetInList - iterates target list with state checks */

int FUN_00838e50(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  undefined4 unaff_EBX;
  int *piVar12;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar12 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  local_34 = 0xffffffff;
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar12 = (int *)0x0;
  }
  puVar6 = (uint *)(**(code **)(*piVar12 + 0x19c))();
  iVar10 = (&DAT_011e8cf0)[(*puVar6 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar6 & 0xffff) * 2] != *puVar6) {
    iVar10 = 0;
  }
  iVar7 = (**(code **)(*piVar12 + 0x24c))(1);
  if (iVar7 == 0) {
    return -1;
  }
  cVar4 = Getter_Flag0x442();
  if ((cVar4 != '\0') || (iVar8 = iVar7 + 0x110, *(char *)(iVar7 + 0x444) != '\0')) {
    iVar8 = iVar7 + 0xe0;
  }
  uVar1 = *(undefined4 *)(iVar8 + 0x24);
  piVar11 = *(int **)(in_ECX + 0x48);
  uVar2 = *(undefined4 *)(iVar8 + 0x28);
  uVar3 = *(undefined4 *)(iVar8 + 0x2c);
  iStack_38 = iVar10;
  if (piVar11 != *(int **)(in_ECX + 0x4c)) {
    do {
      if (piVar11[2] == -1) goto LAB_00838f93;
      if ((iVar10 == 0) || (cVar4 = FUN_005a5140(piVar12,*piVar11), cVar4 == '\0')) {
LAB_00838f8d:
        *piVar11 = -1;
      }
      else {
        uVar9 = FUN_005c2290(piVar11[2]);
        switch(uVar9) {
        case 0:
        case 3:
          goto LAB_00838f8d;
        case 1:
          return *piVar11;
        case 2:
          iStack_38 = -2;
        }
      }
LAB_00838f93:
      piVar11 = piVar11 + 3;
    } while (piVar11 != *(int **)(in_ECX + 0x4c));
  }
  *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x48);
  if (*(int *)(in_ECX + 0x48) != *(int *)(in_ECX + 0x4c)) {
    do {
// ===== 00839500 FUN_00839500

/* AI guess (low): Array_SortByFloatKey - insertion-style sort on float key */

void FUN_00839500(undefined8 *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float fStack_8;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = (undefined8 *)((int)puVar6 + 0xc), puVar4 != param_2) {
      uVar2 = *puVar4;
      fVar1 = *(float *)((int)param_1 + 4);
      uVar3 = *(undefined4 *)(puVar4 + 1);
      fStack_8 = (float)((ulonglong)uVar2 >> 0x20);
      puVar5 = puVar4;
      if (((fVar1 < 0.0) && (0.0 <= fStack_8)) ||
         (((fVar1 < 0.0 || (0.0 <= fStack_8)) && (fStack_8 < fVar1)))) {
        for (; param_1 != puVar5; puVar5 = (undefined8 *)((int)puVar5 + -0xc)) {
          *puVar5 = *(undefined8 *)((int)puVar5 + -0xc);
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)((int)puVar5 + -4);
        }
        *param_1 = uVar2;
        *(undefined4 *)(param_1 + 1) = uVar3;
        puVar6 = puVar4;
      }
      else {
        puVar5 = puVar6 + 2;
        puVar6 = puVar4;
        while( true ) {
          fVar1 = *(float *)((int)puVar5 + -0xc);
          if (((0.0 <= fVar1) || (fStack_8 < 0.0)) &&
             (((0.0 <= fVar1 && (fStack_8 < 0.0)) || (fVar1 <= fStack_8)))) break;
          *puVar6 = puVar5[-2];
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar5 + -1);
          puVar6 = puVar5 + -2;
          puVar5 = (undefined8 *)((int)puVar5 + -0xc);
        }
        *puVar6 = uVar2;
        *(undefined4 *)(puVar6 + 1) = uVar3;
        puVar6 = puVar4;
      }
    }
  }
  return;
}



// ===== 00839820 FUN_00839820

/* AI guess (low): Wrap_Forward_8395f0 - Forwards to FUN_008395f0 */

void FUN_00839820(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (param_2 - param_1) / 0xc;
  iVar4 = iVar3 / 2;
  if (0 < iVar4) {
    iVar5 = param_1 + iVar4 * 0xc;
    do {
      puVar1 = (undefined8 *)(iVar5 + -0xc);
      puVar2 = (undefined4 *)(iVar5 + -4);
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0xc;
      Heap_SiftDownFloat(param_1,iVar4,iVar3,*puVar1,*puVar2);
    } while (0 < iVar4);
  }
  return;
}



// ===== 00839980 FUN_00839980

/* AI guess (low): Wrap_Unk00838820 - single forwarding call */

void FUN_00839980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00838820(param_1,param_2,param_3);
  return;
}



// ===== 00839f80 FUN_00839f80

/* AI guess (low): Sort_HeapAdjust12 - heap-style adjustment over 0xc-byte records */

void FUN_00839f80(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 / 0xc; param_2 = param_2 + -0xc) {
    uVar2 = *(undefined4 *)((int)param_1 + param_2 + -4);
    uVar1 = *(undefined8 *)((int)param_1 + param_2 + -0xc);
    *(undefined8 *)((int)param_1 + param_2 + -0xc) = *param_1;
    *(undefined4 *)((int)param_1 + param_2 + -4) = *(undefined4 *)(param_1 + 1);
    Heap_SiftDownFloat(param_1,0,(param_2 + -0xc) / 0xc,uVar1,uVar2);
  }
  return;
}



// ===== 0083a2b0 FUN_0083a2b0

/* AI guess (low): Unk_DispatchFive - Five helper calls, no clear purpose */

void FUN_0083a2b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = (param_2 - param_1) / 0xc;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (1 < (param_2 - param_1) / 0xc) {
            FUN_00839820(param_1,param_2,0,0);
          }
          FUN_00839f80(param_1,param_2);
          return;
        }
        break;
      }
      Sort_FloatPairPartition(&local_8,param_1,param_2);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((local_8 - param_1) / 0xc < (param_2 - local_4) / 0xc) {
        FUN_0083a2b0(param_1,local_8,param_3);
        param_1 = iVar1;
      }
      else {
        FUN_0083a2b0(local_4,param_2,param_3);
        param_2 = local_8;
      }
      iVar1 = (param_2 - param_1) / 0xc;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_00839500(param_1,param_2,0);
  }
  return;
}



// ===== 0083b8c0 FUN_0083b8c0

/* AI guess (low): Unk_ClearGlobal_019596d4 - Writes global DAT_019596d4 */

void FUN_0083b8c0(void)

{
  if (DAT_019596d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d4)(1);
  }
  DAT_019596d4 = (undefined4 *)0x0;
  return;
}



// ===== 0083b9d0 FUN_0083b9d0

/* AI guess (low): Unk_ComputeFloatResult - returns float from component values (partial) */

float10 FUN_0083b9d0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    return (float10)*(float *)(in_ECX + 0xdc);
  }
  if (*(char *)(in_ECX + 0x41) == '\0') {
    return (float10)*(float *)(in_ECX + 0xd8);
  }
  return (float10)*(float *)(in_ECX + 0xd4);
}



// ===== 0083c300 FUN_0083c300

/* AI guess (low): AI_ScoreCandidates - loops candidate entities computing utility scores */

int FUN_0083c300(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int in_ECX;
  float unaff_EBP;
  int unaff_ESI;
  int *piStack_38;
  int local_34;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  int local_24;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar7 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  local_24 = (&DAT_011e8cf4)[uVar7 * 2];
  if (local_24 != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  cVar6 = '\0';
  local_34 = 0x461c4000;
  local_28 = 0xe;
  piStack_38._0_3_ = (uint3)piStack_38 & 0xffff;
  piStack_38 = (int *)(uint)(uint3)piStack_38;
  puVar8 = (undefined4 *)(**(code **)(*piVar11 + 0x268))(local_1c);
  piVar14 = (int *)*puVar8;
  piVar9 = (int *)(**(code **)(*piVar11 + 0x260))(local_1c);
  piVar9 = (int *)*piVar9;
  piVar10 = (int *)(**(code **)(*piVar11 + 0x268))(&local_28);
  if (piVar9 != (int *)*piVar10) {
    do {
      iVar2 = *piVar9;
      cVar5 = Getter_Flag0x442();
      if ((cVar5 != '\0') || (iVar12 = iVar2 + 0x200, *(char *)(iVar2 + 0x444) != '\0')) {
        iVar12 = iVar2 + 0x170;
      }
      fVar1 = *(float *)(iVar12 + 0xc);
      cVar5 = Getter_Flag0x442();
      if ((cVar5 != '\0') || (iVar12 = iVar2 + 0x110, *(char *)(iVar2 + 0x444) != '\0')) {
        iVar12 = iVar2 + 0xe0;
      }
      uStack_18 = *(undefined4 *)(iVar12 + 0x24);
      uStack_14 = *(undefined4 *)(iVar12 + 0x28);
      uStack_10 = *(undefined4 *)(iVar12 + 0x2c);
      iVar12 = *(int *)(iVar2 + 0x468);
      if (iVar12 < 3) {
        return 0;
      }
      if (*(char *)(iVar2 + 0x495) == '\0') {
        if (*(char *)(iVar2 + 0x492) != '\0') {
          if (iVar12 < 0xc) {
            if (8 < iVar12) goto LAB_0083c59c;
          }
          if (*(char *)(iVar2 + 0x148) == '\0') {
            if (cVar6 == '\0') {
              uVar13 = (**(code **)(*piVar11 + 0x154))();
              cVar5 = FUN_004e9f90(uVar13);
              if (cVar5 != '\0') {
                if (*(char *)(iVar2 + 0x446) != '\0') {
// ===== 0083cce0 FUN_0083cce0

/* AI guess (low): Camera_UpdateFollowPosition - normalized vector math on camera offset */

undefined4 FUN_0083cce0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  float fVar10;
  float local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar6 = (**(code **)(*piVar8 + 0x254))(1);
  if (iVar6 != 0) {
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    fVar2 = *(float *)(iVar7 + 0x74);
    fVar10 = (float)*(undefined8 *)(iVar7 + 0x6c);
    local_38 = (float)((ulonglong)*(undefined8 *)(iVar7 + 0x6c) >> 0x20);
    fVar3 = 1.0 / SQRT(fVar10 * fVar10 + local_38 * local_38 + fVar2 * fVar2);
    fVar10 = fVar3 * fVar10;
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    if (*(char *)(iVar7 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar7 + 0xc));
      *(float *)(iVar7 + 8) = fVar1;
      *(undefined1 *)(iVar7 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar7 + 8);
    }
    if (fVar1 <= 9.0) {
      if (fVar1 <= 4.0) {
        fVar9 = fVar1;
      }
      else {
        fVar9 = fVar1 - 2.0;
        fVar1 = fVar10;
        fVar10 = fVar9;
      }
    }
    else {
      fVar9 = fVar1 - 6.0;
      fVar1 = fVar10;
      fVar10 = fVar9;
    }
    iVar6 = (**(code **)(*piVar8 + 0x1cc))();
    fStack_30 = *(float *)(iVar6 + 0x24) + fVar10 * fVar1;
    fStack_2c = local_38 * fVar3 * fVar9 + *(float *)(iVar6 + 0x28);
    fStack_28 = *(float *)(iVar6 + 0x2c) + fVar2 * fVar3 * fVar9;
    Bounds_ResetMinMax();
    FUN_00594c70(&fStack_30,0,&uStack_24);
    if ((iStack_20 != -1) && (cVar4 = FUN_00594b50(&uStack_24), cVar4 != '\0')) {
      FUN_00594c00(&fStack_28,&fStack_28,1,1);
      *(undefined4 *)(in_ECX + 100) = uStack_24;
      *(int *)(in_ECX + 0x68) = iStack_20;
      *(undefined4 *)(in_ECX + 0x6c) = uStack_1c;
      return 1;
// ===== 0083dac0 FUN_0083dac0

/* AI guess (low): Unk_Leaf_0083dac0 - Large leaf, no callees or strings */

void FUN_0083dac0(void)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  float *pfVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  int iVar21;
  undefined1 auStack_66 [2];
  int *local_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5dfb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_64 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  local_60 = (&DAT_011e8cf4)[uVar6 * 2];
  if (local_60 == *(int *)(in_ECX + 0x20)) {
    piVar13 = local_64;
  }
  else {
    piVar13 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar13 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
  (**(code **)(*piVar13 + 0x270))(auStack_28);
  iVar21 = piVar13[0x76];
  fStack_50 = *(float *)(iVar21 + 0x94);
  fStack_4c = *(float *)(iVar21 + 0x98);
  fStack_48 = *(float *)(iVar21 + 0x9c);
  if ((DAT_01279ce8 & 1) == 0) {
// ===== 0083e3d0 FUN_0083e3d0

/* AI guess (low): Actor_BuildSnapshotBuffer - Builds snapshot buffer via vtable queries */

void FUN_0083e3d0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int unaff_EBX;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_da [6];
  undefined1 auStack_d4 [196];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e04b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  Obj_ResetState(DAT_01106d90 ^ (uint)(auStack_da + -0x12));
  iVar1 = piVar6[0x76];
  local_4 = 0;
  iVar3 = (**(code **)(*piVar6 + 0x1cc))();
  (**(code **)(*piVar6 + 0x1cc))();
  uVar11 = *(undefined4 *)(in_ECX + 0x44);
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 0;
  puVar7 = auStack_d4;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar7,0,0,0,uVar11,0);
  uVar5 = (**(code **)(*piVar6 + 0x154))(uVar4);
  std::bad_alloc::ctor_dtor
            (unaff_EBX + 0x24,iVar3 + 0x24,*(undefined4 *)(iVar1 + 0x178),0xb,uVar5,uVar4,puVar7,
             uVar8,uVar9,uVar10,uVar11);
  Obj_TryLockAndNotify
            (auStack_d4,*(undefined4 *)(piVar6[0x76] + 0x20),*(undefined4 *)(piVar6[0x76] + 0x14c));
  puStack_8 = (undefined1 *)0xffffffff;
  Obj_ReleaseMembers();
  ExceptionList = pvStack_10;
  return;
}



// ===== 0083ef60 FUN_0083ef60

/* AI guess (low): Unk_SetupRenderJob - builds job parameters and calls render helpers, body cut */

void FUN_0083ef60(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_28 [4];
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e128;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28[0] = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28[0] == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_2c;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar6 + 0x26c))(local_28);
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar5 = iVar3 + 0xe0;
  }
  uVar12 = 0;
  uVar11 = 1;
  uVar10 = 0x40000000;
  ppiVar9 = &local_2c;
  puVar8 = auStack_2e + -10;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar8,ppiVar9,0x40000000,1,0,0);
  uVar7 = 6;
  iVar5 = iVar5 + 0x24;
  iVar3 = iVar3 + 0x74;
  GetField0x1D0(iVar3,iVar5,6,uVar4);
  FUN_005f0140(iVar3,iVar5,uVar7,uVar4,puVar8,ppiVar9,uVar10,uVar11,uVar12);
  uStack_10 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_18;
  return;
}



// ===== 00841f60 FUN_00841f60

/* AI guess (low): Bot_UpdateAimAndQueue - queries bot state via vtable and queues update */

void FUN_00841f60(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_28 [4];
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_28[0] = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_28[0] == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_2c;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar6 + 0x26c))(local_28);
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar5 = iVar3 + 0xe0;
  }
  uVar12 = 0;
  uVar11 = 1;
  uVar10 = 0x40400000;
  ppiVar9 = &local_2c;
  puVar8 = auStack_2e + -10;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar8,ppiVar9,0x40400000,1,0,0);
  uVar7 = 6;
  iVar5 = iVar5 + 0x24;
  iVar3 = iVar3 + 0x74;
  GetField0x1D0(iVar3,iVar5,6,uVar4);
  FUN_005f0140(iVar3,iVar5,uVar7,uVar4,puVar8,ppiVar9,uVar10,uVar11,uVar12);
  uStack_10 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_18;
  return;
}



// ===== 00842e50 FUN_00842e50

/* AI guess (low): Unk_ClearGlobal_019596f8 - Writes global DAT_019596f8 */

void FUN_00842e50(void)

{
  if (DAT_019596f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f8)(1);
  }
  DAT_019596f8 = (undefined4 *)0x0;
  return;
}



// ===== 00843840 FUN_00843840

/* AI guess (low): Event_QueueDeferredParams - Stores deferred event parameters when flag check
   passes */

void FUN_00843840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xec);
  cVar2 = Tree_IsAncestorOf(DAT_01959740);
  if (cVar2 != '\0') {
    *(undefined4 *)(iVar1 + 0x140) = param_2;
    *(undefined1 *)(iVar1 + 0x139) = 1;
    *(undefined4 *)(iVar1 + 0x13c) = param_1;
    *(undefined4 *)(iVar1 + 0x144) = param_3;
    *(undefined1 *)(iVar1 + 0x13b) = param_4;
    return;
  }
  cVar2 = Tree_IsAncestorOf(DAT_0195973c);
  if (cVar2 != '\0') {
    *(undefined4 *)(iVar1 + 0xd4) = param_2;
    *(undefined1 *)(iVar1 + 0xb7) = 1;
    *(undefined4 *)(iVar1 + 0xd0) = param_1;
    *(undefined4 *)(iVar1 + 0xd8) = param_3;
    *(undefined1 *)(iVar1 + 0xb6) = param_4;
  }
  return;
}



// ===== 00843b90 FUN_00843b90

/* AI guess (low): Handle_GetIndexValue - Handle table lookup returns field */

undefined4 FUN_00843b90(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x490) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x490)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 00843d60 FUN_00843d60

/* AI guess (low): Obj_SetHandleReset - Stores handle, clears second field, calls helper */

void FUN_00843d60(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  Cache_ReclaimStaleNodes();
  return;
}



// ===== 00843de0 FUN_00843de0

/* AI guess (low): Unk_ComputeKeyPair - Two char args, helper calls */

int FUN_00843de0(char param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      iVar2 = Pool_ReleaseInactiveNodes();
      return iVar2;
    }
    iVar2 = 0;
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    if (piVar3 != (int *)0x0) {
      do {
        Pool_ReleaseNodes();
        puVar4 = (uint *)(**(code **)(*piVar3 + 0x198))();
        piVar3 = (int *)(&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
        if ((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] != *puVar4) {
          piVar3 = (int *)0x0;
        }
        cVar1 = (**(code **)(*piVar3 + 0x200))();
        if (cVar1 == '\0') {
          iVar2 = iVar2 + 1;
        }
        piVar3 = (int *)Cache_FindNextEntry();
      } while (piVar3 != (int *)0x0);
      return iVar2;
    }
  }
  else {
    iVar2 = 0;
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    while (piVar3 != (int *)0x0) {
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar3 + 0xec))();
      if (cVar1 == '\0') {
        if (param_2 != '\0') {
          puVar4 = (uint *)(**(code **)(*piVar3 + 0x198))();
          piVar3 = (int *)(&DAT_011e8cf0)[(*puVar4 & 0xffff) * 2];
          if ((&DAT_011e8cf4)[(*puVar4 & 0xffff) * 2] != *puVar4) {
            piVar3 = (int *)0x0;
          }
          cVar1 = (**(code **)(*piVar3 + 0x200))();
          if (cVar1 != '\0') goto LAB_00843f4a;
        }
        iVar2 = iVar2 + 1;
      }
LAB_00843f4a:
      piVar3 = (int *)Cache_FindNextEntry();
    }
  }
  return iVar2;
}



// ===== 00844010 FUN_00844010

/* AI guess (low): List_FindFirstMatch - scans object list for first matching entry */

undefined4 FUN_00844010(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0xec))();
    if ((cVar1 == '\0') && ((char)piVar2[0x123] != '\0')) break;
    piVar2 = (int *)Cache_FindNextEntry();
  }
  uVar3 = FUN_00843b90();
  return uVar3;
}


// ===== 00844090 FUN_00844090

/* AI guess (low): Ai_UpdateTargetAndNodes - Game state update with node cache loops */

void FUN_00844090(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  bool bVar8;
  undefined1 auStack_1c [4];
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  piVar1 = DAT_0127905c;
  iVar3 = (**(code **)(*DAT_0127905c + 0x264))();
  if (iVar3 != 0) {
    (**(code **)(*piVar1 + 0x25c))(0);
    iVar3 = HandleTable_Lookup();
    if (iVar3 == 0) {
      return;
    }
    cVar2 = Tree_IsAncestorOf(DAT_0195417c);
    if (cVar2 == '\0') {
      cVar2 = Tree_IsAncestorOf(DAT_01954164);
      if (cVar2 == '\0') goto LAB_0084415d;
      cVar2 = FUN_0088e160();
      if (cVar2 == '\0') {
        return;
      }
      uVar5 = (**(code **)(*piVar1 + 0x288))();
      FUN_004e8df0(uVar5);
      puVar4 = auStack_1c;
      (**(code **)(*in_ECX + 0x154))(puVar4);
    }
    else {
      puVar4 = (undefined1 *)(**(code **)(*in_ECX + 0x154))();
    }
    cVar2 = FUN_004e9f90(puVar4);
    if (cVar2 != '\0') {
      return;
    }
  }
LAB_0084415d:
  uVar5 = (**(code **)(*in_ECX + 0x154))();
  cVar2 = FUN_008b9240(1,uVar5);
  if (cVar2 != '\0') {
    piStack_18 = in_ECX + 100;
    uStack_14 = 0;
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    bVar8 = iVar3 == 0;
    if (!bVar8) {
      do {
        Pool_ReleaseNodes();
        if (*(char *)(iVar3 + 0x48c) != '\0') {
          uVar6 = *(uint *)(iVar3 + 0x490) & 0xffff;
          uStack_10 = (&DAT_011e8cf0)[uVar6 * 2];
          iStack_c = (&DAT_011e8cf4)[uVar6 * 2];
          if (iStack_c == *(int *)(iVar3 + 0x490)) {
            uVar5 = uStack_10;
          }
          else {
            uVar5 = 0;
          }
          iVar7 = Registry_FindByTypeKey(uVar5,0);
          if ((iVar7 != 0) && (cVar2 = Getter_FlagAt0x443(), cVar2 != '\0')) break;
        }
        iVar3 = Cache_FindNextEntry();
      } while (iVar3 != 0);
      bVar8 = iVar3 == 0;
    }
    if (bVar8) {
// ===== 00844260 FUN_00844260

/* AI guess (low): Audio_SetLevelFromMaxCount - Maps max count of active items to level value,
   notifies */

void FUN_00844260(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 uVar5;
  int iVar6;
  
  Cache_ReclaimStaleNodes();
  iVar6 = -1;
  piVar2 = (int *)Cache_FindNextEntry();
  if (piVar2 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar2 + 0xec))();
      if (cVar1 == '\0') {
        iVar3 = Count_EligibleEntities(1,1);
        if (iVar6 < iVar3) {
          iVar6 = iVar3;
        }
      }
      piVar2 = (int *)Cache_FindNextEntry();
    } while (piVar2 != (int *)0x0);
    if (0 < iVar6) {
      if (3 < iVar6) {
        iVar6 = 3;
      }
      uVar5 = 2;
      if (iVar6 != 1) {
        if (iVar6 == 2) {
          uVar5 = 4;
        }
        else if (iVar6 == 3) {
          uVar5 = 5;
        }
      }
      uVar4 = (**(code **)(*in_ECX + 0x154))();
      cVar1 = FUN_008b9240(uVar5,uVar4);
      if (cVar1 != '\0') {
        FUN_00772760(uVar5);
      }
    }
  }
  return;
}



// ===== 00844340 FUN_00844340

/* AI guess (low): Scene_UpdateAndPickTarget - checks scene state, iterates list, calls target
   helper */

void FUN_00844340(void)

{
  double *pdVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  double dVar6;
  
  iVar4 = DAT_01959e38;
  if ((DAT_01959e38 != 0) && (DAT_0127905c != (int *)0x0)) {
    dVar6 = *(double *)(DAT_0126deec + 0x30);
    cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))();
    if (cVar2 != '\0') {
      FUN_00844090();
      FUN_00844260();
      piVar3 = (int *)(**(code **)(*in_ECX + 0x154))();
      pdVar1 = *(double **)(iVar4 + 0x7c);
      dVar6 = dVar6 - *(double *)(*(int *)(iVar4 + 0x8c) + *piVar3 * 8);
      if ((*pdVar1 <= dVar6 && dVar6 != *pdVar1) && (iVar4 = FUN_00843de0(1,1), iVar4 != 0)) {
        FUN_00843d60(in_ECX + 100);
        iVar5 = Rand_NextWord();
        iVar5 = iVar5 % iVar4;
        piVar3 = (int *)Cache_FindNextEntry();
        if (piVar3 != (int *)0x0) {
          do {
            Pool_ReleaseNodes();
            cVar2 = (**(code **)(*piVar3 + 0xec))();
            if ((cVar2 == '\0') && (cVar2 = FUN_007701a0(), cVar2 == '\0')) {
              if (iVar5 == 0) {
                FUN_00772760(0);
                return;
              }
              iVar5 = iVar5 + -1;
            }
            piVar3 = (int *)Cache_FindNextEntry();
          } while (piVar3 != (int *)0x0);
          return;
        }
      }
    }
  }
  return;
}



// ===== 00844a80 FUN_00844a80

/* AI guess (low): Global_ReleaseObj1959700 - Releases global pointer via vtable slot 0 */

void FUN_00844a80(void)

{
  if (DAT_01959700 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959700)(1);
  }
  DAT_01959700 = (undefined4 *)0x0;
  return;
}



// ===== 00845340 FUN_00845340

/* AI guess (low): Struct_CopyTriplePtr5 - Copies three pointer values */

void FUN_00845340(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 008454a0 FUN_008454a0

/* AI guess (low): Obj_SetLinkedTargetId - stores linked id from param node */

void FUN_008454a0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x240) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x240) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00845580 FUN_00845580

/* AI guess (low): Selector_SetIfChanged - sets index when current selection differs */

void FUN_00845580(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = List_GetNthValidEntry(param_2);
  puVar2 = (uint *)(**(code **)(*param_1 + 0x19c))();
  iVar3 = (&DAT_011e8cf0)[(*puVar2 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    iVar3 = 0;
  }
  if (iVar3 != iVar1) {
    (**(code **)(*param_1 + 0x1a0))(iVar1);
  }
  return;
}



// ===== 00845700 FUN_00845700

/* AI guess (low): Entity_ClearOwnerLink - clears owner pointer and resets field in helper object */

void FUN_00845700(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x250) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x250)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = Table_GetEntryIfValidB();
    *(undefined4 *)(iVar2 + 0x240) = 0;
  }
  *(int *)(in_ECX + 0x250) = 0;
  return;
}



// ===== 00845a60 FUN_00845a60

/* AI guess (low): Class_FreeMemberIfSet3 - Frees member via FUN_00466680 */

void FUN_00845a60(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00845c00 FUN_00845c00

/* AI guess (low): Obj_CalcTransformFromPoints - Computes transform from point helpers */

int * FUN_00845c00(float *param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *local_14;
  float local_10;
  
  Cache_ReclaimStaleNodes();
  local_14 = (int *)0x0;
  local_10 = 0.0;
  piVar6 = (int *)Cache_FindNextEntry();
  if (piVar6 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      cVar5 = (**(code **)(*piVar6 + 0xec))();
      if (cVar5 != '\0') goto LAB_00845d65;
      bVar2 = true;
      switch(param_2) {
      case 1:
        cVar5 = Get_ObjFlag0x5DOrZero();
        if (cVar5 == '\0') break;
        goto LAB_00845cac;
      case 2:
        cVar5 = Get_ObjFlag0x5DOrZero();
        goto LAB_00845ca8;
      case 3:
        cVar5 = FUN_007700b0();
        if (cVar5 != '\0') goto LAB_00845cac;
        break;
      case 4:
        cVar5 = FUN_007700b0();
LAB_00845ca8:
        if (cVar5 == '\0') {
LAB_00845cac:
          bVar2 = false;
        }
      }
      iVar7 = (**(code **)(*piVar6 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar7 + 0x24);
      fVar3 = param_1[1] - *(float *)(iVar7 + 0x28);
      fVar4 = param_1[2] - *(float *)(iVar7 + 0x2c);
      fVar1 = fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4;
      fVar3 = fVar1;
      if (!bVar2) {
        fVar3 = fVar1 / 3.0;
      }
      if (local_10 < fVar3) {
        local_14 = piVar6;
        local_10 = fVar1;
      }
LAB_00845d65:
      piVar6 = (int *)Cache_FindNextEntry();
    } while (piVar6 != (int *)0x0);
    if (local_14 != (int *)0x0) {
      return local_14;
    }
  }
  if (param_2 == 0) {
    return local_14;
  }
  piVar6 = (int *)FUN_00845c00(param_1,0);
  return piVar6;
}



// ===== 00845f30 FUN_00845f30

/* AI guess (low): Scene_HasActiveCandidate - scans lists for candidate with positive value */

undefined4 FUN_00845f30(void)

{
  int iVar1;
  int *piVar2;
  float10 extraout_ST0;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  do {
    if (iVar1 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    iVar1 = Scene_CountMatching(1);
    if (iVar1 != 0) {
      Cache_ReclaimStaleNodes();
      iVar1 = Cache_FindNextEntry();
      while (iVar1 != 0) {
        Pool_ReleaseNodes();
        piVar2 = (int *)FUN_005c7b50(DAT_019595cc);
        if ((piVar2 != (int *)0x0) && ((**(code **)(*piVar2 + 0xec))(), (float10)0 < extraout_ST0))
        {
          return 1;
        }
        iVar1 = Cache_FindNextEntry();
      }
    }
    iVar1 = Cache_FindNextEntry();
  } while( true );
}



// ===== 00846010 FUN_00846010

/* AI guess (low): Obj_UpdateGameState - Updates game state via helpers */

void FUN_00846010(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x208);
  if ((((iVar2 != 3) && (iVar2 != 0xb)) && (iVar2 != 0)) &&
     ((iVar2 != 0xc && (*(float *)(in_ECX + 600) + 30.0 < (float)*(double *)(in_ECX + 0x30))))) {
    FUN_00586c70(in_ECX + 0x8c);
    iVar2 = Cache_FindNextEntry();
    if (iVar2 != 0) {
      while( true ) {
        Pool_ReleaseNodes();
        cVar1 = FUN_0084a020();
        if (cVar1 != '\0') break;
        iVar2 = Cache_FindNextEntry();
        if (iVar2 == 0) {
          return;
        }
      }
      *(float *)(in_ECX + 600) = (float)*(double *)(in_ECX + 0x30);
    }
  }
  return;
}



// ===== 008460f0 FUN_008460f0

/* AI guess (low): Check_FatalOnNull_008460f0 - Calls no-return helper on failure */

void FUN_008460f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00846170 FUN_00846170

/* AI guess (low): Copy_Records16Stride - Copies 16-byte records with stride loop */

void FUN_00846170(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (4 - (int)param_3) + (int)puVar1);
      *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(puVar2 + 2);
      puVar2 = puVar2 + 4;
      puVar1 = puVar1 + 4;
    } while (puVar2 != param_2);
  }
  return;
}



// ===== 008461e0 FUN_008461e0

/* AI guess (low): Vec_CopyThreeFields - Copies three fields from source pointers */

void FUN_008461e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 2);
  }
  return;
}



// ===== 00846210 FUN_00846210

/* AI guess (low): Unk_ProcessPtrs - Pointer processing, no clear purpose */

void FUN_00846210(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0x10;
      puVar2 = puVar1 + -4;
      *puVar2 = *(undefined4 *)(iVar3 + -0x10);
      puVar1[-3] = *(undefined4 *)((param_2 - (int)param_3) + 4 + (int)puVar2);
      *(undefined8 *)(puVar1 + -2) = *(undefined8 *)(iVar3 + -8);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// ===== 00846530 FUN_00846530

/* AI guess (low): Unk_UpdateStateMachine - State machine over entries with state codes 2 and 0xc */

void FUN_00846530(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  int *piVar6;
  bool bVar7;
  float10 fVar8;
  float local_30;
  int *local_24;
  undefined1 local_14 [16];
  
  piVar5 = in_ECX + 0x94;
  piVar6 = (int *)(&DAT_011e8cf0)[(in_ECX[0x94] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x94] & 0xffffU) * 2] != *piVar5) {
    piVar6 = (int *)0x0;
  }
  iVar2 = Pool_ReleaseInactiveNodes();
  if (iVar2 == 0) {
    if (piVar6 != (int *)0x0) {
      piVar6[0x90] = 0;
      *piVar5 = 0;
      return;
    }
  }
  else {
    if ((piVar6 != (int *)0x0) && (piVar3 = (int *)Handle_ResolveEntityPtr(), piVar3 != in_ECX)) {
      *piVar5 = 0;
      piVar6 = (int *)0x0;
    }
    if (in_ECX[0x82] == 2) {
      Cache_ReclaimStaleNodes();
      piVar3 = (int *)Cache_FindNextEntry();
      while (piVar3 != (int *)0x0) {
        Pool_ReleaseNodes();
        cVar1 = (**(code **)(*piVar3 + 0x80))();
        if (cVar1 != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar1 = FUN_004e9f90(uVar4);
          if ((((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(DAT_019541c4), cVar1 != '\0')) &&
              (cVar1 = FUN_0077e230(), cVar1 != '\0')) &&
             (iVar2 = Table_GetValueByWordKey2(), *(char *)(*(int *)(iVar2 + 0x1d8) + 0x1e3) != '\0'
             )) {
            *piVar5 = piVar3[1];
            iVar2 = Handle_ResolveEntityPtr();
            if (iVar2 != 0) {
              Handle_ResolveEntityPtr();
              FUN_00845700();
            }
            piVar3[0x90] = in_ECX[1];
            if (piVar6 == (int *)0x0) {
              return;
            }
            bVar7 = piVar6 == piVar3;
            goto LAB_008466bc;
          }
        }
        piVar3 = (int *)Cache_FindNextEntry();
      }
      bVar7 = piVar6 == (int *)0x0;
LAB_008466bc:
      if (!bVar7) {
        piVar6[0x90] = 0;
        return;
      }
    }
    else if (in_ECX[0x82] == 0xc) {
      if (piVar6 != (int *)0x0) {
        cVar1 = FUN_0077e230();
        if (cVar1 != '\0') {
          return;
        }
        piVar5 = (int *)HandleTable_ResolvePtr();
// ===== 00846c10 FUN_00846c10

/* AI guess (low): Unk_RefreshField8 - Copies pair field via helper when two fields differ */

void FUN_00846c10(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    uVar2 = FUN_00846170(iVar1,iVar1,*(int *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// ===== 00846c30 FUN_00846c30

/* AI guess (low): Wrap_846290 - Forwards to FUN_00846290 */

int FUN_00846c30(int param_1,int param_2,undefined4 param_3)

{
  Array_FillRecords16Copy(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 00846cf0 FUN_00846cf0

/* AI guess (low): Obj_InitWithSentinelNode - allocates sentinel node, stores param */

void FUN_00846cf0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e4e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  local_4 = 0;
  if (param_1 != 0) {
    List_InsertBefore(param_1);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00846d60 FUN_00846d60

/* AI guess (low): List_BuildFromSourceEntries - builds list nodes from source entry count */

void FUN_00846d60(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e518;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  local_4 = 0;
  local_14 = Pool_ReleaseInactiveNodes();
  iVar4 = 0;
  if (0 < local_14) {
    do {
      iVar2 = List_GetNthValidEntry(iVar4);
      if (iVar2 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined4 *)(iVar2 + 4);
      }
      iVar2 = *(int *)(in_ECX + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_18);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar2 + 4) = iVar3;
      iVar4 = iVar4 + 1;
      **(int **)(iVar3 + 4) = iVar3;
    } while (iVar4 < local_14);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00847040 FUN_00847040

/* AI guess (low): Bounds_ComputeMinMax - computes min and max bounds via vtable query */

int * FUN_00847040(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int unaff_EBX;
  int *unaff_EBP;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uStack_50;
  int *local_4c;
  undefined4 local_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 auStack_18 [16];
  uint uStack_8;
  
  local_4c = in_ECX + 0x8f;
  List_UnlinkAll();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  local_24 = DAT_01279cdc;
  local_20 = DAT_01279ce0;
  local_1c = DAT_01279ce4;
  local_48 = 0;
  (**(code **)(*in_ECX + 0x204))(&local_24,&local_48,(int)&uStack_50 + 3);
  if (unaff_EBX == 0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    fStack_30 = DAT_01279cdc;
    fStack_2c = DAT_01279ce0;
    fStack_28 = DAT_01279ce4;
  }
  else {
    List_PushNodeAfterSentinel(unaff_EBX);
    iVar1 = HandleTable_GetObjectByHandle2();
    if (iVar1 != unaff_EBX) {
      if (unaff_EBX == 0) {
        in_ECX[0x95] = 0;
      }
      else {
        in_ECX[0x95] = *(int *)(unaff_EBX + 4);
      }
      piStack_40 = in_ECX + 0x23;
      uStack_3c = 0;
      Cache_ReclaimStaleNodes();
      iVar1 = Cache_FindNextEntry();
      while (iVar1 != 0) {
        Pool_ReleaseNodes();
        *(int *)(iVar1 + 0x358) = *(int *)(iVar1 + 0x358) + 1;
        iVar1 = Cache_FindNextEntry();
      }
    }
  }
  iVar1 = in_ECX[0x84];
  piVar6 = in_ECX + 0x8f;
// ===== 00847630 FUN_00847630

/* AI guess (low): Wrap_ForwardThreeArgs3 - forwards three arguments to FUN_00845bc0 */

void FUN_00847630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Range16NullCheck(param_1,param_2,param_3);
  return;
}



// ===== 00847f80 FUN_00847f80

/* AI guess (low): Obj_ConstructAndReset - Constructs object and resets state */

void FUN_00847f80(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x24c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 600) = 0;
  std::bad_alloc::ctor_dtor();
  return;
}



// ===== 00848850 FUN_00848850

/* AI guess (low): Obj_CloseAndMaybeFreeC - Calls helper then frees pointer if flag set */

void FUN_00848850(byte param_1)

{
  undefined4 in_ECX;
  
  Node_UnlinkAndDelete();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00849240 FUN_00849240

/* AI guess (low): Unk_Leaf_00849240 - Small leaf, no callees or strings */

void FUN_00849240(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x30) {
    *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
    *(undefined4 *)(param_3 + -0x2c) = *(undefined4 *)(param_2 + -0x2c);
    *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
    *(undefined1 *)(param_3 + -0x24) = *(undefined1 *)(param_2 + -0x24);
    *(undefined1 *)(param_3 + -0x23) = *(undefined1 *)(param_2 + -0x23);
    *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
    *(undefined8 *)(param_3 + -0x18) = *(undefined8 *)(param_2 + -0x18);
    *(undefined8 *)(param_3 + -0x10) = *(undefined8 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    param_3 = param_3 + -0x30;
  }
  return;
}



// ===== 008493c0 FUN_008493c0

/* AI guess (low): Pool_FindAndClearEntry - finds entry by pointer, clears its handle field */

uint FUN_008493c0(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined3 uVar4;
  int in_ECX;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar2 = *(uint *)(in_ECX + 0x3b0);
  if ((uVar2 == 0) || ((int)(*(int *)(in_ECX + 0x3b4) - uVar2) >> 2 == 0)) {
    return uVar2 & 0xffffff00;
  }
  puVar1 = *(uint **)(in_ECX + 0x3a4);
  puVar7 = *(uint **)(in_ECX + 0x3a0);
  puVar6 = puVar1;
  if (puVar7 != puVar1) {
    do {
      uVar5 = *(uint *)(*puVar7 + 0xc) & 0xffff;
      piVar3 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
      uVar2 = *(uint *)(*puVar7 + 0xc);
      if ((&DAT_011e8cf4)[uVar5 * 2] == uVar2) {
        if (piVar3 == (int *)0x0) goto LAB_00849454;
        uVar2 = (**(code **)(*piVar3 + 0xec))();
        if ((char)uVar2 != '\0') {
          uVar2 = *puVar7;
          *(undefined4 *)(uVar2 + 0xc) = 0;
          goto LAB_00849454;
        }
      }
      else {
        piVar3 = (int *)0x0;
LAB_00849454:
        puVar6 = puVar7;
      }
      if (piVar3 == param_1) {
        puVar6 = puVar7;
        break;
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar1);
    if (puVar6 != puVar1) {
      piVar3 = (int *)(*puVar6 + 0xc);
      uVar4 = (undefined3)((uint)piVar3 >> 8);
      if (param_1 == (int *)0x0) {
        *piVar3 = 0;
        return CONCAT31(uVar4,1);
      }
      *piVar3 = param_1[1];
      return CONCAT31(uVar4,1);
    }
  }
  return uVar2 & 0xffffff00;
}



// ===== 008495a0 FUN_008495a0

/* AI guess (low): Wrap_FatalFreeF - Calls fatal free helper */

void FUN_008495a0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00849bb0 FUN_00849bb0

/* AI guess (low): Modifier_ApplyChainedFloat - Applies chained float modifiers from list and flags
    */

float10 FUN_00849bb0(int *param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  float10 fVar5;
  
  puVar4 = *(undefined4 **)(in_ECX + 0x100);
  if (((puVar4 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x104) - (int)puVar4 >> 2 != 0)) &&
     (puVar4 != *(undefined4 **)(in_ECX + 0x104))) {
    do {
      piVar1 = (int *)*puVar4;
      iVar3 = (**(code **)(*piVar1 + 0xe4))();
      if (iVar3 == 3) {
        fVar5 = (float10)(**(code **)(*piVar1 + 0x108))(param_1,param_2,param_3,param_4);
        param_3 = (float)fVar5;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x104));
  }
  piVar1 = *(int **)(in_ECX + 0xec);
  if ((piVar1 != (int *)0x0) && (cVar2 = Tree_IsAncestorOf(DAT_01959718), cVar2 != '\0')) {
    fVar5 = (float10)(**(code **)(*piVar1 + 0x108))(param_1,param_2,param_3,param_4);
    param_3 = (float)fVar5;
  }
  if (*(int *)(in_ECX + 0x388) == 4) {
    cVar2 = Tree_IsAncestorOf(DAT_019595a8);
    if (((cVar2 != '\0') || (cVar2 = Tree_IsAncestorOf(DAT_01959598), cVar2 != '\0')) &&
       (cVar2 = FUN_008493c0(param_1), cVar2 != '\0')) {
      return (float10)0;
    }
    cVar2 = Tree_IsAncestorOf(DAT_019595cc);
    if (((cVar2 != '\0') || (cVar2 = Tree_IsAncestorOf(DAT_01279c54), cVar2 != '\0')) &&
       (iVar3 = FUN_005c5730(), iVar3 != 0)) {
      iVar3 = (**(code **)(*param_1 + 0x1cc))();
      cVar2 = FUN_0059fd60(iVar3 + 0x24,0x41700000);
      if (cVar2 == '\0') {
        cVar2 = Tree_IsAncestorOf(DAT_019595cc);
        if (cVar2 == '\0') {
          return (float10)(param_3 + param_3);
        }
        return (float10)(param_3 * 0.5);
      }
    }
  }
  return (float10)param_3;
}



// ===== 0084a020 FUN_0084a020

/* AI guess (low): Obj_BuildFromParts - Calls several build helpers, purpose unclear */

undefined4 FUN_0084a020(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined1 auStack_c [12];
  
  iVar2 = Scene_CountMatching(1);
  if (0 < iVar2) {
    (**(code **)(*in_ECX + 0x200))();
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    if (iVar2 != 0) {
      Pool_ReleaseNodes();
      Vec3_AverageActivePoints(auStack_c);
      cVar1 = FUN_0059fd60(auStack_c,0);
      if (cVar1 != '\0') {
        iVar2 = Find_NearestEntryByDistance(auStack_c);
        if (iVar2 != 0) {
          FUN_00772870(0);
          return 1;
        }
      }
    }
  }
  return 0;
}



// ===== 0084a0e0 FUN_0084a0e0

/* AI guess (low): Obj_DeleteOnlyE - Conditional free via FUN_00466680 */

void FUN_0084a0e0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0084a250 FUN_0084a250

/* AI guess (low): Wrap_FillTriple849240 - Calls FUN_00849240 with same value three times */

void FUN_0084a250(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00849240(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0084a600 FUN_0084a600

/* AI guess (low): Wrap_Forward_8496b0 - Forwards to FUN_008496b0 */

void FUN_0084a600(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Array_CopyStruct48(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 0084b010 FUN_0084b010

/* AI guess (low): Pool_SelectRoundRobinEntry - Round-robin entry choice with timing check */

int FUN_0084b010(int param_1,double *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  iVar4 = 0x7fffffff;
  if (*(double *)(DAT_0126deec + 0x30) - *param_2 <= 2.5) {
    piVar6 = *(int **)(in_ECX + 0x3b4);
    for (piVar5 = *(int **)(in_ECX + 0x3b0); piVar5 != piVar6; piVar5 = piVar5 + 1) {
      cVar1 = FUN_00480840(param_1);
      if (cVar1 != '\0') {
        return *piVar5;
      }
    }
  }
  piVar5 = *(int **)(in_ECX + 0x3b4);
  iVar2 = param_1;
  for (piVar6 = *(int **)(in_ECX + 0x3b0); param_1 = iVar2, piVar6 != piVar5; piVar6 = piVar6 + 1) {
    cVar1 = FUN_00480840(iVar2);
    if (cVar1 != '\0') {
      Pool_ReleaseNodeByKey(iVar2);
    }
    iVar2 = Pool_ReleaseInactiveNodes();
    if (iVar2 < iVar4) {
      iVar4 = iVar2;
    }
    iVar2 = param_1;
  }
  iVar2 = 0;
  for (piVar6 = *(int **)(in_ECX + 0x3b0); piVar6 != piVar5; piVar6 = piVar6 + 1) {
    iVar3 = Pool_ReleaseInactiveNodes();
    if (iVar3 == iVar4) {
      iVar2 = iVar2 + 1;
    }
  }
  iVar3 = Rand_NextWord();
  iVar3 = iVar3 % iVar2;
  piVar6 = *(int **)(in_ECX + 0x3b0);
  do {
    if (piVar6 == piVar5) {
LAB_0084b131:
      if (param_1 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = *(undefined4 *)(param_1 + 4);
      }
      iVar4 = *(int *)(*piVar5 + 0x10);
      iVar2 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&param_1);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar4 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      iVar4 = *piVar5;
      *param_2 = *(double *)(DAT_0126deec + 0x30);
      return iVar4;
    }
    iVar2 = Pool_ReleaseInactiveNodes();
    if (iVar2 == iVar4) {
      iVar3 = iVar3 + -1;
    }
    if (iVar3 < 0) {
      piVar5 = piVar6;
      goto LAB_0084b131;
    }
    piVar6 = piVar6 + 1;
  } while( true );
}



// ===== 0084b1f0 FUN_0084b1f0

/* AI guess (low): Wrap_Forward849840 - single forwarding call with three args */

void FUN_0084b1f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Range_CopyRecords24(param_1,param_2,param_3);
  return;
}



// ===== 0084b280 FUN_0084b280

/* AI guess (low): Iterate_ProcessEachEntry - Iterates list calling helper per entry */

void FUN_0084b280(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 0x8c;
  local_c = 0;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    iVar1 = *(int *)(param_1 + 4);
    local_14 = iVar3;
    if ((iVar1 == 0) ||
       ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)))
    {
      Vec_InsertRange(*(undefined4 *)(param_1 + 8),1,&local_14);
    }
    else {
      piVar2 = *(int **)(param_1 + 8);
      *piVar2 = iVar3;
      *(int **)(param_1 + 8) = piVar2 + 1;
    }
    iVar3 = Cache_FindNextEntry();
  }
  return;
}



// ===== 0084b4b0 FUN_0084b4b0

/* WARNING: Removing unreachable block (ram,0x0084b6bf) */
/* WARNING: Removing unreachable block (ram,0x0084b665) */
/* WARNING: Removing unreachable block (ram,0x0084b679) */
/* WARNING: Removing unreachable block (ram,0x0084b6f6) */
/* AI guess (low): Handle_FindOrAllocate - scans handle list, allocates when missing */

int FUN_0084b4b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  undefined8 *unaff_retaddr;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e5e8c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *DAT_01277b7c;
  uVar1 = (**(code **)(*in_ECX + 0x154))(DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  fVar6 = (float10)(**(code **)(iVar2 + 0x8c))(0x1b,uVar1);
  if ((float10)(double)CONCAT44(uStack_28,uStack_2c) <= fVar6) {
    for (piVar4 = (int *)in_ECX[0xe8]; piVar4 != (int *)in_ECX[0xe9]; piVar4 = piVar4 + 1) {
      uVar3 = *(uint *)(*piVar4 + 0xc) & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar4 + 0xc)) {
        iVar2 = 0;
      }
      if (iVar2 == iStack_4) {
        ExceptionList = pvStack_14;
        return *piVar4;
      }
    }
  }
  piVar4 = (int *)in_ECX[0xe9];
  piVar5 = (int *)in_ECX[0xe8];
  do {
    if (piVar5 == piVar4) {
LAB_0084b5f8:
      piVar5 = (int *)in_ECX[0xe8];
      local_c = (void *)0x0;
      for (; piVar5 != piVar4; piVar5 = piVar5 + 1) {
        uVar3 = *(uint *)(*piVar5 + 0xc) & 0xffff;
        if (((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar5 + 0xc)) ||
           ((&DAT_011e8cf0)[uVar3 * 2] == 0)) {
          Vec_InsertLengthChecked(0,1,piVar5);
        }
      }
      iVar2 = Rand_NextWord();
      iVar2 = *(int *)((iVar2 % 0) * 4);
      if (iStack_4 == 0) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iStack_4 + 4);
      }
      *unaff_retaddr = *(undefined8 *)(DAT_0126deec + 0x30);
      ExceptionList = pvStack_14;
      return iVar2;
    }
    uVar3 = *(uint *)(*piVar5 + 0xc) & 0xffff;
    iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar5 + 0xc)) {
      iVar2 = 0;
    }
    if (iVar2 == iStack_4) {
      *(undefined4 *)(*piVar5 + 0xc) = 0;
      goto LAB_0084b5f8;
// ===== 0084bb10 FUN_0084bb10

/* AI guess (low): Vector_InsertIterAt48 - computes index from pointer then inserts */

void FUN_0084bb10(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x30 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x30;
  }
  Vector_InsertCount48Byte(param_2,1,param_3);
  *param_1 = iVar3 * 0x30 + *(int *)(in_ECX + 4);
  return;
}



// ===== 0084bc10 FUN_0084bc10

/* AI guess (low): Wrap_ForwardBb80 - Single forwarding call with flag */

void FUN_0084bc10(undefined4 *param_1,undefined1 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_23 = 0;
  local_20 = 0;
  local_8 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_10 = 0;
  Vector48_PushBack(&local_30);
  return;
}



// ===== 0084bc70 FUN_0084bc70

/* AI guess (low): Init_RecordAndSubmit - builds record and calls FUN_0084bb80 */

void FUN_0084bc70(undefined4 *param_1,undefined1 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_23 = 0;
  local_20 = 0;
  local_8 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_10 = 0;
  Vector48_PushBack(&local_30);
  return;
}



// ===== 0084c920 FUN_0084c920

/* AI guess (low): Unk_Leaf_0084c920 - Small leaf, no callees or strings */

void FUN_0084c920(void)

{
  if (DAT_01959718 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959718)(1);
  }
  DAT_01959718 = (undefined4 *)0x0;
  return;
}



// ===== 0084ddd0 FUN_0084ddd0

/* AI guess (low): Level_ProcessEntityList - iterates entity lists, calls per-entry helpers */

void FUN_0084ddd0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_20 [4];
  float local_1c;
  undefined1 local_14 [16];
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    FUN_00847040(iVar1);
    iVar1 = Pool_ReleaseInactiveNodes();
    if (iVar1 != 0) {
      Cache_ReclaimStaleNodes();
      iVar1 = Cache_FindNextEntry();
      while (iVar1 != 0) {
        Pool_ReleaseNodes();
        uVar3 = 0;
        uVar2 = Pool_PopVec3(local_14);
        FUN_00595db0(local_20,iVar1,uVar2,uVar3);
        local_1c = local_1c + 0.25;
        FUN_0084bc70(local_20,1);
        iVar1 = Cache_FindNextEntry();
      }
    }
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// ===== 0084e180 FUN_0084e180

/* AI guess (low): Wrap_Call_0084dfc0 - Thin wrapper around one helper */

void FUN_0084e180(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertElementsAtB(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0084e440 FUN_0084e440

/* AI guess (low): Scene_ClearEntryLists - Destroys entries in two buffers, early exit when lists
   are empty */

void FUN_0084e440(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(iVar3 + 0x24c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(iVar3 + 0x24c)) || (iVar1 == 0)) ||
     ((*(int *)(iVar1 + 0x3c) == *(int *)(iVar1 + 0x40) &&
      (*(int *)(iVar1 + 0x2c) == *(int *)(iVar1 + 0x30))))) {
    FUN_0084ddd0();
    return;
  }
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    iVar3 = *(int *)(iVar1 + 0x40);
    for (iVar4 = *(int *)(iVar1 + 0x3c); iVar4 != iVar3; iVar4 = iVar4 + 0xc) {
      std::bad_alloc::ctor_dtor(iVar4);
    }
    iVar3 = *(int *)(iVar1 + 0x30);
    for (iVar4 = *(int *)(iVar1 + 0x2c); iVar4 != iVar3; iVar4 = iVar4 + 0xc) {
      std::bad_alloc::ctor_dtor(iVar4);
    }
    iVar3 = Cache_FindNextEntry();
  }
  return;
}



// ===== 0084fc80 FUN_0084fc80

/* AI guess (low): Pool_RebuildChildSlots - rebuilds child slot list from pool queries */

void FUN_0084fc80(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 != 0) {
    piVar2 = (int *)List_GetNthValidEntry(0);
    List_GetNthValidEntry(1);
    piVar3 = (int *)List_GetNthValidEntry(2);
    List_GetNthValidEntry(3);
    List_GetNthValidEntry(4);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar4 = Queue_PopFiltered(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar1 = Count_EntriesNotMatching(1);
    }
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar4 = Queue_PopFiltered(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar1 = Count_EntriesNotMatching(1);
    }
    FUN_00853d20(piVar3,3,4,0);
    iVar1 = Count_EntriesNotMatching(1);
    if (0 < iVar1) {
      iVar5 = FUN_00843de0(1,1);
      iVar1 = (int)((float)iVar5 * 0.5 + 0.5);
      if (iVar1 < 2) {
        iVar1 = 2;
      }
      if (iVar5 < iVar1) {
        iVar1 = iVar5;
      }
      iVar5 = Count_EntriesNotMatching(1);
      while (((iVar5 < iVar1 && (iVar5 = Count_EntriesNotMatching(1), 0 < iVar5)) &&
             (iVar5 = Actor_FindNearestByFilter(in_ECX + 0x90,1), iVar5 != 0))) {
        (**(code **)(*piVar2 + 0x13c))(iVar5);
        iVar5 = Count_EntriesNotMatching(1);
      }
    }
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar1 = Count_EntriesNotMatching(1);
    if (0 < iVar1) {
      uVar4 = List_GetNthValidEntry(0);
      iVar1 = Wrap_Forward008586a0(uVar4,auStack_4,1);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x84) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        uVar4 = **(undefined4 **)(iVar1 + 0x2c);
        *(undefined4 *)(in_ECX + 0x84) = uVar4;
        FUN_00847f80(uVar4);
      }
    }
    iVar1 = Count_EntriesNotMatching(1);
    if (0 < iVar1) {
      uVar4 = List_GetNthValidEntry(0);
      iVar1 = FUN_00858660(uVar4,0);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x7c) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        *(int *)(in_ECX + 0x7c) = iVar1;
        FUN_00847f80(iVar1);
// ===== 00850110 FUN_00850110

/* AI guess (low): Obj_ResetTo1IfZero - vtable call then sets 1.0 when helper returns zero */

void FUN_00850110(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar1 = Handle_FindMatchingEntry(in_ECX + 0x9c,0,0);
  if (iVar1 == 0) {
    Handle_FindMatchingEntry(in_ECX + 0x9c,0x3f800000,0);
  }
  return;
}



// ===== 00850160 FUN_00850160

/* AI guess (low): Unk_InitWithStruct - Calls init helpers with struct */

void FUN_00850160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_00843de0(1,0);
  if (iVar2 != 0) {
    List_GetNthValidEntry(2);
    Pending_FlushAndClear();
    std::bad_alloc::ctor_dtor(param_2);
    *(undefined4 *)(in_ECX + 0xbc) = param_2;
    *(undefined1 *)(in_ECX + 0xb4) = *(undefined1 *)(in_ECX + 0xb1);
    *(undefined4 *)(in_ECX + 0xdc) = param_3;
    *(undefined1 *)(in_ECX + 0xb5) = param_4;
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined1 *)(in_ECX + 0xb8) = 1;
    *(undefined8 *)(in_ECX + 200) = uVar1;
  }
  return;
}



// ===== 00850220 FUN_00850220

/* AI guess (low): Ai_TryResetAfterTimeout - Checks flags and 30-second timer, then resets state */

void FUN_00850220(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 == 0) {
    return;
  }
  List_GetNthValidEntry(2);
  if (*(int *)(in_ECX + 0xbc) == 0) goto LAB_008502ef;
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 == 0) {
    return;
  }
  List_GetNthValidEntry(0);
  if (*(char *)(in_ECX + 0xb4) == '\0') {
LAB_008502c1:
    if (*(char *)(in_ECX + 0xb1) != '\0') goto LAB_008502ef;
  }
  else {
    if (*(char *)(in_ECX + 0xb1) == '\0') goto LAB_008502ef;
    if (*(char *)(in_ECX + 0xb4) == '\0') goto LAB_008502c1;
  }
  if (*(char *)(in_ECX + 0xb5) != '\0') {
    return;
  }
  if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 200) <= 30.0) {
    return;
  }
LAB_008502ef:
  Pending_FlushAndClear();
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  return;
}



// ===== 00850310 FUN_00850310

/* AI guess (low): Unk_AllocAndPopulate - Allocation and population with several helpers */

void FUN_00850310(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ede8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    Vec_AppendFromList(local_1c);
    iVar6 = local_14;
    for (iVar1 = local_18; iVar1 != iVar6; iVar1 = iVar1 + 4) {
      FUN_005c0860(0);
    }
    local_4 = 0xffffffff;
    if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    piVar2 = (int *)List_GetNthValidEntry(0);
    piVar3 = (int *)List_GetNthValidEntry(1);
    piVar4 = (int *)List_GetNthValidEntry(2);
    List_GetNthValidEntry(3);
    List_GetNthValidEntry(4);
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(3);
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    FUN_00853d20(piVar4,3,4,0);
    iVar1 = Count_EntriesNotMatching(1);
    if (((iVar1 != 0) || (iVar1 = Count_EntriesNotMatching(1), iVar1 != 0)) ||
       (iVar1 = Count_EntriesNotMatching(1), iVar1 != 0)) {
      uVar5 = List_GetNthValidEntry(0);
      (**(code **)(*DAT_0127905c + 0x100))();
      iVar6 = FUN_00858b70(uVar5,auStack_20,1);
      iVar1 = FUN_00843de0(1,1);
      if (iVar6 == 0) {
        *(undefined4 *)(in_ECX + 0x68) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x44);
        iVar8 = iVar1 / 2;
// ===== 008507b0 FUN_008507b0

/* AI guess (low): Ai_BuildCandidateSet - builds candidate lists from helper calls, purpose unclear
    */

void FUN_008507b0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ee18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_00843de0(1,0);
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    Vec_AppendFromList(local_1c);
    iVar6 = local_14;
    for (iVar1 = local_18; iVar1 != iVar6; iVar1 = iVar1 + 4) {
      FUN_005c0860(0);
    }
    local_4 = 0xffffffff;
    if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    piVar2 = (int *)List_GetNthValidEntry(0);
    piVar3 = (int *)List_GetNthValidEntry(1);
    piVar4 = (int *)List_GetNthValidEntry(2);
    List_GetNthValidEntry(3);
    List_GetNthValidEntry(4);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    FUN_00853d20(piVar4,3,4,0);
    iVar1 = List_GetNthValidEntry(0);
    if (((iVar1 != 0) || (iVar1 = List_GetNthValidEntry(0), iVar1 != 0)) ||
       (iVar1 = List_GetNthValidEntry(0), iVar1 != 0)) {
      (**(code **)(*DAT_0127905c + 0x100))();
      iVar1 = Wrap_Forward008586a0(iVar1,auStack_20,1);
      if (iVar1 != 0) {
        uVar5 = **(undefined4 **)(iVar1 + 0x2c);
        *(undefined4 *)(in_ECX + 0x88) = uVar5;
        FUN_00847f80(uVar5);
        *(undefined4 *)(in_ECX + 0x8c) = uVar5;
// ===== 00850c70 FUN_00850c70

/* AI guess (low): Obj_FillSlotsToLimit - Fills slots from pool until computed limit reached */

void FUN_00850c70(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *local_8;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    local_8 = (int *)0x0;
  }
  piVar3 = (int *)List_GetNthValidEntry(0);
  List_GetNthValidEntry(2);
  iVar4 = FUN_00843de0(1,1);
  iVar5 = (int)((float)iVar4 * 0.5 + 0.5);
  if (iVar5 < 2) {
    iVar5 = 2;
  }
  if (iVar4 < iVar5) {
    iVar5 = iVar4;
  }
  iVar4 = Count_EntriesNotMatching(1);
  while (((iVar4 < iVar5 && (iVar4 = Count_EntriesNotMatching(1), 0 < iVar4)) &&
         (iVar4 = Actor_FindNearestByFilter(in_ECX + 0x90,1), iVar4 != 0))) {
    (**(code **)(*piVar3 + 0x13c))(iVar4);
    iVar4 = Count_EntriesNotMatching(1);
  }
  cVar1 = (**(code **)(*local_8 + 0x200))();
  if ((cVar1 == '\0') && (iVar5 = FUN_00843de0(1,1), 2 < iVar5)) {
    FUN_008507b0();
    return;
  }
  return;
}



// ===== 00850f10 FUN_00850f10

/* AI guess (low): Ai_UpdateTargetLock - Updates target lock state from nearby entities */

void FUN_00850f10(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  double dVar6;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  piVar5 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    piVar5 = (int *)0x0;
  }
  (**(code **)(*DAT_0127905c + 0x100))();
  List_GetNthValidEntry(0);
  List_GetNthValidEntry(1);
  iVar3 = List_GetNthValidEntry(2);
  iVar4 = Count_EntriesNotMatching(1);
  if ((iVar4 != 0) || (iVar4 = Count_EntriesNotMatching(), iVar4 != 0)) {
    iVar4 = FUN_00843de0(1,1);
    if (iVar4 < 3) {
      FUN_0084fc80();
    }
    cVar1 = (**(code **)(*piVar5 + 0x200))();
    if (cVar1 == '\0') {
      iVar4 = Count_EntriesNotMatching();
      if ((0 < iVar4) && (*(int *)(iVar3 + 0x208) == 8)) {
        if (*(int *)(in_ECX + 0x7c) == 0) {
          dVar6 = *(double *)(DAT_0126deec + 0x30);
          iVar4 = in_ECX + 0x54;
        }
        else {
          dVar6 = *(double *)(DAT_0126deec + 0x30);
          iVar4 = *(int *)(in_ECX + 0x7c) + 0x48;
        }
        cVar1 = Spawn_ComputeMaxCount(iVar4,iVar3,0x3f400000,dVar6 - *(double *)(in_ECX + 0xa8));
        if (cVar1 != '\0') {
          std::bad_alloc::ctor_dtor();
        }
      }
    }
    else {
      piVar5 = (int *)FUN_00844010();
      if (piVar5 != (int *)0x0) {
        if (*(int *)(in_ECX + 0x7c) != 0) {
          (**(code **)(*piVar5 + 0x1cc))();
          cVar1 = List_AnyMatchesPredicate();
          if (cVar1 != '\0') {
            FUN_0084fc80();
            return;
          }
        }
        if (*(int *)(in_ECX + 0x80) != 0) {
          (**(code **)(*piVar5 + 0x1cc))();
          cVar1 = List_AnyMatchesPredicate();
          if (cVar1 != '\0') {
            FUN_0084fc80();
            return;
          }
        }
      }
    }
  }
  return;
}



// ===== 00851ac0 FUN_00851ac0

/* AI guess (low): Ai_SelectTargetState - updates target selection state from table lookups */

void FUN_00851ac0(void)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  float fVar6;
  
  List_GetNthValidEntry(0);
  iVar2 = Count_EntriesNotMatching(1);
  if (iVar2 != 0) {
    piVar3 = (int *)List_GetNthValidEntry(1);
    List_GetNthValidEntry(2);
    (**(code **)(*DAT_0127905c + 0x100))();
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
    iVar2 = Count_EntriesNotMatching(1);
    *(int *)(in_ECX + 0xf0) = iVar2;
    if ((*(int *)(in_ECX + 0xd8) != -1) && (iVar2 != 0)) {
      List_GetNthValidEntry(0);
      if (*(int *)(in_ECX + 0x44) == 1) {
        iVar2 = FUN_00858bb0(*(undefined4 *)(in_ECX + 0xbc));
      }
      else {
        iVar2 = FUN_00858bd0(*(undefined4 *)(in_ECX + 0xbc));
      }
      *(int *)(in_ECX + 0xc0) = iVar2;
      if (iVar2 != 0) {
        iVar4 = FUN_00843de0(1,1);
        iVar2 = *(int *)(in_ECX + 0xc0);
        fVar6 = *(float *)(iVar2 + 0x20) * (float)iVar4;
        if ((float)*(int *)(iVar2 + 0x18) <= fVar6) {
          if ((float)*(int *)(iVar2 + 0x1c) < fVar6) {
            fVar6 = (float)*(int *)(iVar2 + 0x1c);
          }
        }
        else {
          fVar6 = (float)*(int *)(iVar2 + 0x18);
        }
        *(int *)(in_ECX + 0xf0) = (int)fVar6;
        iVar4 = Count_EntriesNotMatching(1);
        iVar2 = *(int *)(in_ECX + 0xf0);
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        else if (iVar4 < iVar2) {
          iVar2 = iVar4;
        }
        *(int *)(in_ECX + 0xf0) = iVar2;
        uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
        *(undefined4 *)(in_ECX + 0xdc) = 0;
        *(undefined8 *)(in_ECX + 0x90) = uVar1;
        if (0 < *(int *)(*(int *)(in_ECX + 0xc0) + 0x24)) {
          *(undefined1 *)(in_ECX + 0xd6) = 1;
        }
        iVar2 = Count_EntriesNotMatching(1);
        if (iVar2 < *(int *)(in_ECX + 0xf0)) {
          do {
            uVar5 = Queue_PopFiltered(1);
            (**(code **)(*piVar3 + 0x13c))(uVar5);
            iVar2 = Count_EntriesNotMatching(1);
          } while (iVar2 < *(int *)(in_ECX + 0xf0));
        }
        std::bad_alloc::ctor_dtor(6);
        FUN_00847f80(*(undefined4 *)
                      (*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4));
        return;
      }
    }
    std::bad_alloc::ctor_dtor(3);
  }
  return;
}

// ===== 00851d10 FUN_00851d10

/* AI guess (low): Unk_CallChainA - Calls three helpers */

void FUN_00851d10(void)

{
  List_GetNthValidEntry(0);
  Count_EntriesNotMatching(1);
  return;
}



// ===== 00851d70 FUN_00851d70

/* AI guess (low): Obj_SetDefaultScaleOne - calls vtable slot, sets float 1.0 default */

void FUN_00851d70(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar1 = Handle_FindMatchingEntry(in_ECX + 0x114,0,0);
  if (iVar1 == 0) {
    Handle_FindMatchingEntry(in_ECX + 0x114,0x3f800000,0);
  }
  return;
}



// ===== 008522f0 FUN_008522f0

/* AI guess (low): Layout_ApplyAdaptiveSize - sizes view with 0.75 factor, truncated */

void FUN_008522f0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  piVar8 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    piVar8 = (int *)0x0;
  }
  uVar3 = (**(code **)(*piVar8 + 0x154))();
  iVar4 = FUN_004e7010(uVar3);
  if (iVar4 != 0) {
    *(undefined1 *)(in_ECX + 0xd6) = 0;
    *(undefined1 *)(in_ECX + 0xd1) = 0;
    *(undefined1 *)(in_ECX + 0xd0) = 0;
    piVar5 = (int *)List_GetNthValidEntry(0);
    List_GetNthValidEntry(1);
    piVar6 = (int *)List_GetNthValidEntry(2);
    piVar8 = DAT_0127905c;
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar7 = Count_EntriesNotMatching(1);
    while (0 < iVar7) {
      uVar3 = Queue_PopFiltered(0);
      (**(code **)(*piVar6 + 0x13c))(uVar3);
      iVar7 = Count_EntriesNotMatching(1);
    }
    iVar7 = Count_EntriesNotMatching(1);
    while (0 < iVar7) {
      uVar3 = Queue_PopFiltered(0);
      (**(code **)(*piVar6 + 0x13c))(uVar3);
      iVar7 = Count_EntriesNotMatching(1);
    }
    FUN_00853d20(piVar6,3,4,*(undefined1 *)(in_ECX + 0xf8));
    iVar7 = Count_EntriesNotMatching(1);
    if (iVar7 != 0) {
      uVar3 = List_GetNthValidEntry(0);
      iVar7 = Count_EntriesNotMatching(1);
      if ((iVar7 != 1) || (iVar4 = FUN_0075af70(iVar4), iVar4 < 2)) {
        *(undefined4 *)(in_ECX + 0xd8) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        cVar1 = (**(code **)(*piVar8 + 0x274))();
        if (cVar1 != '\0') {
          uVar3 = FUN_00858aa0(uVar3,(undefined4 *)(in_ECX + 0xd8),1,*(undefined4 *)(in_ECX + 0x114)
                               ,*(undefined4 *)(in_ECX + 0x118),*(undefined4 *)(in_ECX + 0x11c),1);
          *(undefined4 *)(in_ECX + 0xbc) = uVar3;
        }
        if (*(int *)(in_ECX + 0xbc) == 0) {
          iVar4 = FUN_00843de0(1,1);
          *(int *)(in_ECX + 0xec) = (int)((float)iVar4 * 0.75);
          if ((int)((float)iVar4 * 0.75) < 3) {
            *(undefined4 *)(in_ECX + 0xec) = 3;
          }
        }
        else {
          iVar7 = FUN_00843de0(1,1);
          iVar4 = *(int *)(in_ECX + 0xbc);
          fVar9 = *(float *)(iVar4 + 0x20) * (float)iVar7;
          if ((float)*(int *)(iVar4 + 0x18) <= fVar9) {
            if ((float)*(int *)(iVar4 + 0x1c) < fVar9) {
              fVar9 = (float)*(int *)(iVar4 + 0x1c);
            }
            *(int *)(in_ECX + 0xec) = (int)fVar9;
          }
          else {
            *(int *)(in_ECX + 0xec) = (int)(float)*(int *)(iVar4 + 0x18);
          }
        }
// ===== 00852680 FUN_00852680

/* AI guess (low): AI_CountNearbyAgents - Counts nearby entities against distance-scaled threshold
    */

uint FUN_00852680(undefined4 param_1,undefined4 param_2,float param_3,double param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  undefined1 auStackY_bc [128];
  float local_20;
  undefined1 local_1c [4];
  int *local_18;
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ef38;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0.0;
  iVar5 = Count_EntriesNotMatching(1);
  fVar8 = (float)iVar5;
  uVar6 = (uint)CONCAT21((short)((uint)iVar5 >> 0x10),
                         (fVar8 == 0.0) << 6 | NAN(fVar8) << 2 | 2U | fVar8 < 0.0) << 8;
  if (fVar8 != 0.0) {
    local_18 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = 0;
    local_4 = 0;
    Obj_CollectListIntoVector(local_1c);
    piVar2 = local_14;
    for (piVar7 = local_18; piVar7 != piVar2; piVar7 = piVar7 + 1) {
      piVar1 = (int *)*piVar7;
      cVar3 = (**(code **)(*piVar1 + 0xec))(uVar4);
      if (cVar3 == '\0') {
        cVar3 = FUN_00777ae0(param_1);
        if (cVar3 == '\0') {
          if (piVar1 == param_5) {
            uVar6 = 0;
            goto joined_r0x008527c7;
          }
        }
        else {
          local_20 = local_20 + 1.0;
        }
      }
    }
    uVar6 = (uint)(fVar8 * param_3);
    if ((int)uVar6 < 1) {
      uVar6 = 1;
    }
    if (30.0 < param_4) {
      uVar6 = uVar6 + (int)((param_4 - 30.0) / -5.0);
    }
    if (local_20 < (float)(int)uVar6) {
joined_r0x008527c7:
      if (local_18 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_18,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return uVar6 & 0xffffff00;
    }
    if (local_18 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
// ===== 00853530 FUN_00853530

/* AI guess (low): Obj_RebuildSlotsAndCommit - Long slot rebuild sequence with vtable calls */

void FUN_00853530(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_1c [4];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00843de0(1,0);
  if (iVar2 != 0) {
    piVar3 = (int *)List_GetNthValidEntry(0);
    List_GetNthValidEntry(1);
    List_GetNthValidEntry(2);
    List_GetNthValidEntry(3);
    List_GetNthValidEntry(4);
    std::bad_alloc::ctor_dtor(0xc);
    std::bad_alloc::ctor_dtor(0xc);
    iVar2 = Count_EntriesNotMatching(1);
    while (0 < iVar2) {
      uVar4 = Queue_PopFiltered(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar2 = Count_EntriesNotMatching(1);
    }
    iVar2 = Count_EntriesNotMatching(1);
    while (0 < iVar2) {
      uVar4 = Queue_PopFiltered(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar2 = Count_EntriesNotMatching(1);
    }
    FUN_00853d20(piVar3,3,4,*(undefined1 *)(in_ECX + 0xf8));
    iVar2 = Count_EntriesNotMatching(1);
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x44) = 0;
      ExceptionList = local_c;
      return;
    }
    std::bad_alloc::ctor_dtor(4);
    uVar4 = List_GetNthValidEntry(0);
    List_UnlinkAll();
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar2 = FUN_00858680(uVar4,0);
    iVar7 = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0xb8) = 0;
      std::bad_alloc::ctor_dtor(in_ECX + 0x48);
      iVar2 = Pool_ReleaseInactiveNodes();
      if (0 < iVar2) {
        do {
          uVar4 = List_GetNthValidEntry(iVar7);
          List_InsertBefore(uVar4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
      }
    }
    else {
      *(undefined8 *)(in_ECX + 0xb0) = *(undefined8 *)(DAT_0126deec + 0x30);
      *(int *)(in_ECX + 0xb8) = iVar2;
      std::bad_alloc::ctor_dtor(iVar2 + 0x48);
      iVar2 = Pool_ReleaseInactiveNodes();
      if (0 < iVar2) {
        do {
// ===== 00853b10 FUN_00853b10

/* AI guess (low): Shutdown_ReleaseObj1959744 - releases global object via vtable */

void FUN_00853b10(void)

{
  if (DAT_01959744 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959744)(1);
  }
  DAT_01959744 = (undefined4 *)0x0;
  return;
}



// ===== 00853d20 FUN_00853d20

/* AI guess (low): Net_ProcessPendingPairs - Processes pending update pairs with FLT_MAX sentinel;
   truncated */

void FUN_00853d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  float unaff_EBX;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  int *local_14;
  float local_10;
  undefined1 auStack_c [4];
  int *piStack_8;
  
  uVar1 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_14 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  local_10 = (float)(&DAT_011e8cf4)[uVar1 * 2];
  if (local_10 == *(float *)(in_ECX + 0x40)) {
    piVar4 = local_14;
  }
  else {
    piVar4 = (int *)0x0;
  }
  piVar2 = (int *)List_GetNthValidEntry(param_2);
  piVar3 = (int *)List_GetNthValidEntry(param_3);
  std::bad_alloc::ctor_dtor(0xc);
  std::bad_alloc::ctor_dtor(0xc);
  FUN_00846530();
  FUN_00846530();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x154))();
  FUN_004e8df0(*piVar4 == 0);
  iVar5 = FUN_004cadd0(&fStack_1c);
  if (((iVar5 < 2) || (iVar5 == 5)) || (param_4 != '\0')) {
    (**(code **)(*piVar2 + 0x204))(auStack_c,&fStack_18,(int)&uStack_20 + 3);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((fStack_18 == DAT_01279cdc) && ((float)local_14 == DAT_01279ce0)) &&
       (local_10 == DAT_01279ce4)) {
      iVar5 = Count_EntriesNotMatching(1);
      while (0 < iVar5) {
        uVar6 = Queue_PopFiltered(0);
        (**(code **)(*piStack_8 + 0x13c))(uVar6);
        iVar5 = Count_EntriesNotMatching(1);
      }
    }
    else {
      iVar5 = Count_EntriesNotMatching(1);
      iVar7 = Count_EntriesNotMatching(1);
      if (0 < iVar5) {
        while (iVar7 < 2) {
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
          iVar8 = Actor_FindNearestByFilter(&fStack_18,3);
          if (((iVar8 == 0) || (*(char *)(*(int *)(iVar8 + 0x1d8) + 0x1e3) != '\0')) ||
             ((**(code **)(*piVar2 + 0x13c))(iVar8), iVar5 < 1)) break;
        }
      }
    }
    (**(code **)(*piVar3 + 0x204))(&fStack_18,auStack_c + -0x18,auStack_c + -0x1d);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
// ===== 00854160 FUN_00854160

/* AI guess (low): Global_ReleaseObj959748 - releases global object via vtable slot 0 */

void FUN_00854160(void)

{
  if (DAT_01959748 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959748)(1);
  }
  DAT_01959748 = (undefined4 *)0x0;
  return;
}



// ===== 00855950 FUN_00855950

/* AI guess (low): Unk_Leaf_00855950 - Small leaf, no callees or strings */

void FUN_00855950(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 00855d10 FUN_00855d10

/* AI guess (low): Class_FreeAndClear - frees first field and zeroes three fields */

void FUN_00855d10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 008562e0 FUN_008562e0

/* AI guess (low): Unk_Dispatch_008562e0 - Dispatches to many helpers, no strings */

float10 FUN_008562e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined1 param_5)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *in_stack_00000024;
  float local_24;
  undefined1 local_14 [16];
  
  pfVar2 = in_stack_00000024;
  local_24 = *(float *)(param_1 + 0x18);
  if (local_24 == 0.0) {
    return (float10)0;
  }
  *in_stack_00000024 = 3.4028235e+38;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    uVar4 = Pool_PopVec3(local_14);
    fVar5 = (float10)FUN_005cd7d0(&param_5,uVar4);
    if ((float)fVar5 < *pfVar2) {
      *pfVar2 = (float)fVar5;
    }
    iVar3 = Cache_FindNextEntry();
  }
  fVar1 = *pfVar2;
  if (fVar1 <= 200.0) {
    if (100.0 < fVar1) {
      local_24 = local_24 * 0.75;
    }
    else if (fVar1 < 25.0) {
      local_24 = local_24 * 1.25;
    }
    else if (fVar1 < 50.0) {
      local_24 = local_24 * 1.15;
    }
  }
  else {
    local_24 = local_24 * 0.5;
  }
  iVar3 = Stats_AverageOverList(param_4);
  if (iVar3 == 0) {
    local_24 = local_24 * 0.5;
  }
  else if (iVar3 == 1) {
    local_24 = local_24 * 0.75;
  }
  else if (iVar3 == 3) {
    local_24 = local_24 * 1.25;
  }
  return (float10)local_24;
}



// ===== 00856830 FUN_00856830

/* AI guess (low): Wrap_FatalFreeG - Calls fatal free helper */

void FUN_00856830(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00856860 FUN_00856860

/* AI guess (low): Wrap_CallAndOffset16 - calls 008559d0 then returns indexed offset */

int FUN_00856860(int param_1,int param_2,undefined4 param_3)

{
  Pair8_FillCopy(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 00856fe0 FUN_00856fe0

/* AI guess (low): Wrap_Forward855400 - Forwards three arguments to FUN_00855400 */

void FUN_00856fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyPairs8B(param_1,param_2,param_3);
  return;
}



// ===== 00858370 FUN_00858370

/* WARNING: Removing unreachable block (ram,0x008585a2) */
/* WARNING: Removing unreachable block (ram,0x0085858c) */
/* WARNING: Removing unreachable block (ram,0x00858599) */
/* WARNING: Removing unreachable block (ram,0x008585df) */
/* WARNING: Removing unreachable block (ram,0x008585e2) */
/* WARNING: Removing unreachable block (ram,0x00858626) */
/* WARNING: Removing unreachable block (ram,0x008585fb) */
/* WARNING: Removing unreachable block (ram,0x00858602) */
/* WARNING: Removing unreachable block (ram,0x00858608) */
/* AI guess (low): Loop_FilterAndApplyCandidates - loops list with filters and applies candidate
   helper */

undefined4 FUN_00858370(int *param_1,float param_2,char param_3,char param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  undefined4 local_38;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f378;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((*(int *)(in_ECX + 0x10) != 0) &&
      (*(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 2 != 0)) &&
     (iVar5 = HandleTable_GetObjectByHandle2(), iVar5 != 0)) {
    uVar1 = *(undefined4 *)(param_1[0x76] + 0x178);
    (**(code **)(*param_1 + 0x210))();
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
    uVar2 = *puVar6;
    (**(code **)(*param_1 + 0x1cc))();
    (**(code **)(*param_1 + 0x154))();
    piVar3 = *(int **)(in_ECX + 0x14);
    uStack_4 = 0;
    Vector_Reserve8();
    for (piVar7 = *(int **)(in_ECX + 0x10); piVar7 != piVar3; piVar7 = piVar7 + 1) {
      iVar5 = *piVar7;
      if (((((iVar5 != param_5) && (param_2 <= *(float *)(iVar5 + 0x1c))) &&
           ((*(char *)(iVar5 + 0x25) == param_4 &&
            ((*(char *)(iVar5 + 0x24) == param_3 && (cVar4 = FUN_004e9f30(), cVar4 == '\0')))))) &&
          (iVar5 = Pool_ReleaseInactiveNodes(), iVar5 != 0)) &&
         (fVar8 = (float10)FUN_008562e0(*piVar7,uVar1,local_38,uVar2), 0.0 < (float)fVar8)) {
        Vec8_PushBack();
      }
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 00858660 FUN_00858660

/* AI guess (low): Wrap_ForwardWithFlags - forwards to helper with fixed flag arguments */

void FUN_00858660(undefined4 param_1,undefined4 param_2)

{
  FUN_00858370(param_1,0,0,1,param_2);
  return;
}



// ===== 00858680 FUN_00858680

/* AI guess (low): Wrap_Call858370Half - forwards fixed 0.5 float constant to helper */

void FUN_00858680(undefined4 param_1,undefined4 param_2)

{
  FUN_00858370(param_1,0x3f000000,0,0,param_2);
  return;
}



// ===== 008586a0 FUN_008586a0

/* AI guess (low): Nodes_AccumulateWeightedList - iterates nodes accumulating weighted values */

undefined4 FUN_008586a0(int *param_1,undefined4 *param_2,int param_3,char param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  uint3 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 auStackY_d8 [128];
  undefined4 uStack_3c;
  float fStack_38;
  undefined1 local_34 [12];
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f3a8;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStackY_d8 + 0x8c);
  ExceptionList = &local_c;
  *param_2 = 0xffffffff;
  if (((*(int *)(param_3 + 4) != 0) && (*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2 != 0)) &&
     (iVar8 = HandleTable_GetObjectByHandle2(uVar7), iVar8 != 0)) {
    (**(code **)(*param_1 + 0x210))(local_34);
    (**(code **)(*param_1 + 0x1cc))();
    puVar9 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
    uStack_3c = *puVar9;
    iStack_28 = 0;
    iStack_24 = 0;
    uStack_20 = 0;
    uStack_4 = 0;
    param_1 = (int *)0x0;
    if (*(int *)(param_3 + 4) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2;
    }
    Vector_ReserveQwordPairs(iVar8);
    piVar1 = *(int **)(param_3 + 8);
    iVar8 = 0;
    iVar2 = iStack_28;
    iVar4 = iStack_24;
    for (piVar10 = *(int **)(param_3 + 4); iStack_28 = iVar2, iStack_24 = iVar4, piVar10 != piVar1;
        piVar10 = piVar10 + 1) {
      cVar5 = FUN_004e9f30(&uStack_3c);
      if (cVar5 == '\0') {
        iVar2 = *piVar10;
        if ((((*(int *)(iVar2 + 0x2c) != 0) &&
             (*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2 != 0)) &&
            ((param_4 == '\0' || (*(char *)(iVar2 + 0x14) != '\0')))) &&
           (param_5 <= *(int *)(iVar2 + 0x1c))) {
          fStack_38 = *(float *)(iVar2 + 0x10);
          uStack_14 = 0;
          iStack_1c = iVar2;
          fStack_18 = fStack_38;
          iStack_10 = iVar8;
          Vec_PushBack0x10(&iStack_1c);
          param_1 = (int *)(fStack_38 + (float)param_1);
        }
      }
      iVar8 = iVar8 + 1;
      iVar2 = iStack_28;
      iVar4 = iStack_24;
// ===== 008588d0 FUN_008588d0

/* WARNING: Removing unreachable block (ram,0x008589eb) */
/* WARNING: Removing unreachable block (ram,0x008589de) */
/* WARNING: Removing unreachable block (ram,0x00858a28) */
/* WARNING: Removing unreachable block (ram,0x00858a30) */
/* WARNING: Removing unreachable block (ram,0x00858a74) */
/* WARNING: Removing unreachable block (ram,0x00858a49) */
/* WARNING: Removing unreachable block (ram,0x00858a50) */
/* AI guess (low): Array_FindMatchingEntries - scans array for matching key fields, calls helper */

undefined4 FUN_008588d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5f3d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  if (((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2, iVar2 != 0)) {
    local_4 = 0;
    Vector_ReserveQwordPairs(iVar2);
    piVar1 = *(int **)(param_1 + 8);
    for (piVar3 = *(int **)(param_1 + 4); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      local_1c = *piVar3;
      if ((((param_2 != local_1c) && (*(int *)(local_1c + 0xc) == *(int *)(param_2 + 0xc))) &&
          ((*(int *)(local_1c + 0x24) == *(int *)(param_2 + 0x24) ||
           (*(int *)(param_2 + 0x24) == -1)))) &&
         ((*(int *)(local_1c + 0x2c) != 0 &&
          (*(int *)(local_1c + 0x30) - *(int *)(local_1c + 0x2c) >> 2 != 0)))) {
        local_18 = *(undefined4 *)(local_1c + 0x10);
        local_14 = 0;
        local_10 = iVar4;
        Vec_PushBack0x10(&local_1c);
      }
      iVar4 = iVar4 + 1;
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 00858aa0 FUN_00858aa0

/* AI guess (low): Obj_DispatchRecordWrite - Dispatches to one of two record writers by flag */

void FUN_00858aa0(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_ECX;
  
  if (param_3 == '\0') {
    FindNearestCandidate(param_1,param_2,in_ECX + 0x30,param_4,param_5,param_6,1,param_7);
    return;
  }
  FUN_008586a0(param_1,param_2,in_ECX + 0x30,1,param_7);
  return;
}



// ===== 00858b70 FUN_00858b70

/* AI guess (low): Wrap_Unk_8586a0 - calls one unnamed function with fixed offset */

void FUN_00858b70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_008586a0(param_1,param_2,in_ECX + 0x50,0,param_3);
  return;
}



// ===== 00858bb0 FUN_00858bb0

/* AI guess (low): Wrap_Call_008588d0 - Thin wrapper around one helper */

void FUN_00858bb0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x30,param_1);
  return;
}



// ===== 00858bd0 FUN_00858bd0

/* AI guess (low): Thunk_008588d0 - Forwards to FUN_008588d0 at offset 0x40 */

void FUN_00858bd0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x40,param_1);
  return;
}



// ===== 00858bf0 FUN_00858bf0

/* AI guess (low): Wrap_CallAtOffset50 - thin wrapper calling helper at offset 0x50 */

void FUN_00858bf0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x50,param_1);
  return;
}



// ===== 00858c10 FUN_00858c10

/* AI guess (low): Obj_SetSubobjectPtr60 - Forwards pointer to subobject setter at offset 0x60 */

void FUN_00858c10(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x60,param_1);
  return;
}



// ===== 00859230 FUN_00859230

/* AI guess (low): Shutdown_ReleaseObj1959750 - releases global object via vtable */

void FUN_00859230(void)

{
  if (DAT_01959750 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959750)(1);
  }
  DAT_01959750 = (undefined4 *)0x0;
  return;
}



// ===== 00859dc0 FUN_00859dc0

/* AI guess (low): Unk_Leaf_00859dc0 - Small leaf, no callees or strings */

void FUN_00859dc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 3;
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (-8 - (int)param_3) + (int)(puVar1 + 3));
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 3;
      puVar2 = puVar3;
    } while (puVar3 != param_2);
  }
  return;
}



// ===== 00859e80 FUN_00859e80

/* AI guess (low): Copy_ThreePtrs - Copies three pointer values */

void FUN_00859e80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 3;
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (-8 - (int)param_3) + (int)(puVar1 + 3));
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 3;
      puVar2 = puVar3;
    } while (puVar3 != param_2);
  }
  return;
}



// ===== 00859ed0 FUN_00859ed0

/* AI guess (low): Unk_Leaf_00859ed0 - Small leaf, no callees or strings */

void FUN_00859ed0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// ===== 0085a180 FUN_0085a180

/* AI guess (low): Wrap_ReturnElemPtr - Calls helper then returns indexed element address */

int FUN_0085a180(int param_1,int param_2,undefined4 param_3)

{
  Copy_Stride12Nullable(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// ===== 0085a320 FUN_0085a320

/* AI guess (low): Thunk_ForwardH - single tail call to FUN_00859800 */

void FUN_0085a320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRangeTwelve(param_1,param_2,param_3);
  return;
}



// ===== 0085a350 FUN_0085a350

/* AI guess (low): Wrap_Unk00859830 - single call wrapper */

void FUN_0085a350(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CopyRecords12Bytes(param_1,param_2,param_3);
  return;
}



// ===== 0085ab50 FUN_0085ab50

/* AI guess (low): List_RebuildFromSlots - Loops slots allocating list nodes per entry */

void FUN_0085ab50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_44;
  int local_40;
  int local_3c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f618;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_3c = *(int *)(in_ECX + 0x10);
  iVar3 = 0;
  local_40 = in_ECX;
  if (0 < local_3c) {
    do {
      FUN_005864f0(*(int *)(local_40 + 0xc) + iVar3 * 4);
      local_4 = 0;
      iVar1 = FUN_005887e0(param_1,9);
      if (iVar1 == 0) {
        local_44 = 0;
      }
      else {
        local_44 = *(undefined4 *)(iVar1 + 4);
      }
      iVar1 = *(int *)(in_ECX + 0x4c);
      iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_44);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      local_4 = 0xffffffff;
      StrRef_ReleasePair();
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_3c);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0085b720 FUN_0085b720

/* AI guess (low): Tree_WalkToSentinel - walks parent links until flagged node */

void FUN_0085b720(int *param_1)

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



// ===== 0085baa0 FUN_0085baa0

/* AI guess (low): Tree_MovePrev - Moves tree iterator to predecessor node */

void FUN_0085baa0(void)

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



// ===== 0085d360 FUN_0085d360

/* AI guess (low): List_RelinkNode - relinks circular list node before neighbor */

void FUN_0085d360(int param_1)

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



// ===== 0085d610 FUN_0085d610

/* AI guess (low): Wrap_Forward_85bb90 - Forwards to FUN_0085bb90 */

void FUN_0085d610(void)

{
  Tree_IterAdvanceSentinel();
  return;
}



// ===== 0085d760 FUN_0085d760

/* AI guess (low): Player_UpdateRespawnPose - updates pose from player state */

void FUN_0085d760(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 9) != '\0') || (*(char *)(in_ECX + 10) != '\0')) {
    AK::SoundEngine::RenderAudio_dup();
    if (DAT_0193f65c == -0x48) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(DAT_0193f65c + 0x90);
    }
    *(undefined4 *)(in_ECX + 0x58) = *puVar2;
    *(undefined4 *)(in_ECX + 0x5c) = puVar2[1];
    *(undefined1 *)(in_ECX + 0x14) = 0;
    Network_CheckLockHoldTime();
    uVar3 = *(uint *)(in_ECX + 400) & 0xffff;
    if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 400)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0))
    {
      cVar1 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar1 == '\0') {
        cVar1 = Tree_IsAncestorOf(DAT_01959d38);
        if (cVar1 == '\0') {
          return;
        }
        Handle_ResolveSelfPtr();
        iVar4 = HandleTable_ResolvePtr();
        if (iVar4 == 0) {
          return;
        }
      }
      else {
        Handle_ResolveSelfPtr();
      }
      iVar4 = Table_GetEntryIfValidB();
      if (iVar4 != 0) {
        FUN_0050edd0(iVar4 + 0xb0);
      }
    }
  }
  return;
}



// ===== 0085e140 FUN_0085e140

/* AI guess (low): Wrap_Unk_0085baa0 - Calls unnamed routine only */

void FUN_0085e140(void)

{
  FUN_0085baa0();
  return;
}



// ===== 0085e250 FUN_0085e250

/* AI guess (low): Thunk_0085bb90 - tail-calls FUN_0085bb90 only */

void FUN_0085e250(void)

{
  Tree_IterAdvanceSentinel();
  return;
}



// ===== 0085e6a0 FUN_0085e6a0

/* AI guess (low): Tree_FindNodeOrEnd - Tree lookup returning node or sentinel */

void FUN_0085e6a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = RbTree_FindByByteKey(param_2);
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar3 != iVar1) {
    cVar2 = Key_LessThan3Part(param_2,iVar3 + 0xc);
    if (cVar2 == '\0') {
      *param_1 = iVar3;
      return;
    }
  }
  *param_1 = iVar1;
  return;
}



// ===== 0085e870 FUN_0085e870

/* AI guess (low): Obj_ReleaseOnFail - Releases and fails on error */

void FUN_0085e870(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0085ed60 FUN_0085ed60

/* AI guess (low): Container_CountNodes - Counts entries via linked-node index */

uint FUN_0085ed60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = *(int *)(*(int *)(*(int *)(*(int *)(in_ECX + 8) + 4) + 8) + 0x14) + 1U & 0xffff;
  }
  return uVar1;
}



// ===== 0085ed80 FUN_0085ed80

/* AI guess (low): Obj_CopyPairFields - Copies two fields from source object into output */

void FUN_0085ed80(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 0085eda0 FUN_0085eda0

/* AI guess (low): Ctor_InitHandleField - creates object and clears secondary field */

void FUN_0085eda0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0085eee0 FUN_0085eee0

/* AI guess (low): Vector_AllocInit - Allocates vector, bad_alloc on failure */

void FUN_0085eee0(void)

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



// ===== 0085f130 FUN_0085f130

/* AI guess (low): Class_NotifyEachChild - Iterates child list calling virtual 0x0c with parameter
    */

void FUN_0085f130(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    piVar1 = (int *)*local_8;
    FUN_0085d760(param_1);
    (**(code **)(*piVar1 + 0xc))(param_1);
  }
  return;
}



// ===== 0085f180 FUN_0085f180

/* AI guess (low): Array_CallVirtualIfNotFlag - iterates array calling vtable slots conditionally */

void FUN_0085f180(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  puVar3 = local_8;
  while (puVar3 != local_4) {
    piVar1 = (int *)*puVar3;
    puVar3 = puVar3 + 1;
    cVar2 = (**(code **)(*piVar1 + 0x78))();
    if (cVar2 == '\0') {
      FUN_0085d760(param_1);
      (**(code **)(*piVar1 + 0xc))(param_1);
    }
  }
  return;
}



// ===== 0085f1e0 FUN_0085f1e0

/* AI guess (low): Packet_ReadWithBitset - reads flagged packet fields via bitset and dispatch */

void FUN_0085f1e0(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  double dVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined4 unaff_EBX;
  int *piVar11;
  int *piVar12;
  undefined *puVar13;
  int unaff_retaddr;
  undefined4 uVar14;
  char *pcVar15;
  byte local_4f;
  char local_4e;
  char local_4d;
  char local_4c [2];
  byte bStack_4a;
  char cStack_49;
  undefined4 uStack_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  short sStack_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  undefined1 local_24 [4];
  int *local_20;
  int *local_1c;
  undefined1 local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fb52;
  local_c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(local_4c + -0x14);
  ExceptionList = &local_c;
  local_4e = '\0';
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(&local_4e);
  }
  else {
    Bitset_AppendBit(&local_4e);
  }
  uVar5 = param_2;
  if (local_4e == '\0') {
    FUN_0085ed80(local_18);
    uVar8 = param_2;
    for (; local_14 != local_10; local_14 = local_14 + 1) {
      (**(code **)(*(int *)*local_14 + 0x1c))(uVar8);
    }
    ExceptionList = local_c;
    return;
  }
  if (*(byte *)(param_2 + 0x6c) < 3) {
    if (*(byte *)(param_2 + 0x6c) < 2) goto LAB_0085f667;
    local_4c[0] = '\0';
    BitReader_ReadBits(local_4c,8);
    if (local_4c[0] == -0x3d) goto LAB_0085f667;
    piVar11 = DAT_01959b2c;
    if (DAT_01959b2c == (int *)0x0) {
      CritSect_EnterAddRef(uVar8);
      if (DAT_01959b2c == (int *)0x0) {
        if ((DAT_01959b7c & 0x20) == 0) {
// ===== 0085fd60 FUN_0085fd60

/* AI guess (low): Obj_ForEachDispatch - calls vfunc 0x2c on each member */

void FUN_0085fd60(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x2c))(param_1);
  }
  return;
}



// ===== 0085fda0 FUN_0085fda0

/* AI guess (low): Dispatch_ForEachCall0x30 - iterates handler list calling vtable slot 0x30 */

void FUN_0085fda0(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x30))(param_1);
  }
  return;
}



// ===== 00860bd0 FUN_00860bd0

/* AI guess (low): Wrap_VcallAt2cB - Forwards to vtable slot 0x2c */

void FUN_00860bd0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_0085ed80(local_c);
      puVar3 = local_4;
      puVar5 = local_8;
      if (local_8 != local_4) {
        do {
          piVar2 = (int *)*puVar5;
          puVar5 = puVar5 + 1;
          (**(code **)(*piVar2 + 0x2c))(param_1);
        } while (puVar5 != puVar3);
        local_8 = puVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00861750 FUN_00861750

/* AI guess (low): Thunk_ForwardI - single tail call to FUN_0085fde0 */

void FUN_00861750(void)

{
  Client_UpdateActiveCount();
  return;
}



// ===== 00861a00 FUN_00861a00

/* AI guess (low): Obj_FlushIfPending - Calls flush helper only when pending pointer is set */

void FUN_00861a00(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return;
  }
  Obj_NotifyAllChildren();
  return;
}



// ===== 00861a10 FUN_00861a10

/* AI guess (low): Class_ForEachListNode - walks list calling helper per node */

void FUN_00861a10(undefined4 param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 8);
  if (piVar1 != *(int **)(in_ECX + 8)) {
    do {
      FUN_00860bd0(param_1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00861ce0 FUN_00861ce0

/* AI guess (low): Obj_SetFourFields - Writes four fields */

void FUN_00861ce0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  return;
}



// ===== 00862360 FUN_00862360

/* AI guess (low): Tree_FindNodeValue - looks up tree node position */

int FUN_00862360(undefined8 *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  puVar1 = param_1;
  iVar3 = RbTree_FindByByteKey(param_1);
  if (iVar3 != *(int *)(in_ECX + 4)) {
    cVar2 = Key_LessThan3Part(puVar1,iVar3 + 0xc);
    if (cVar2 == '\0') {
      return iVar3 + 0x1c;
    }
  }
  local_14 = *puVar1;
  local_c = puVar1[1];
  local_4 = 0;
  piVar4 = (int *)Tree_FindInsertPosition(&param_1,iVar3,&local_14);
  return *piVar4 + 0x1c;
}



// ===== 00862720 FUN_00862720

/* AI guess (low): Global_ReleaseListHead - Erases list head entries and frees global block */

void FUN_00862720(void)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (DAT_0195975c != 0) {
    puVar1 = (undefined4 *)(DAT_0195975c + 4);
    Tree_EraseRange(local_4,**(undefined4 **)(DAT_0195975c + 4),*(undefined4 **)(DAT_0195975c + 4));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
  }
  return;
}



// ===== 008627e0 FUN_008627e0

/* AI guess (low): Obj_DestroyAndFreeMember8 - cleanup helpers then frees member at offset 8 */

void FUN_008627e0(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fe9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  List_ClearNodes(DAT_01106d90 ^ (uint)(auStack_e + -6));
  List_PopHeadAndFreeB();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
}



// ===== 00862970 FUN_00862970

/* AI guess (low): Wrap_ObfuscatedCtor - Thin wrapper calling Obfuscated constructor */

void FUN_00862970(void)

{
  Generic::Obfuscated::ctor_dtor();
  return;
}



// ===== 00862dd0 FUN_00862dd0

/* AI guess (low): Handle_CompareBoundGreater - handle lookup compares bound values */

undefined4 FUN_00862dd0(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x10);
  if (*(char *)(in_ECX + 0x30) == '\0') {
    puVar2 = (undefined1 *)
             (~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
             ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c));
  }
  else {
    puVar2 = local_c;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c));
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),
                  puVar2 < (undefined1 *)
                           (~uVar1 & *(uint *)(iVar3 + 0x5c) | ~*(uint *)(iVar3 + 0x5c) & uVar1));
}



// ===== 00862ea0 FUN_00862ea0

/* AI guess (low): Lookup_GetHandle - Global table lookup returns uint */

uint FUN_00862ea0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x5c) |
         ~*(uint *)(iVar2 + 0x5c) & *(uint *)(iVar2 + 0x10);
}



// ===== 00862f00 FUN_00862f00

/* AI guess (low): Flags_XorHandleValue - xor-merges two handle record fields */

uint FUN_00862f00(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x60) |
         ~*(uint *)(iVar2 + 0x60) & *(uint *)(iVar2 + 0x10);
}



// ===== 00862f60 FUN_00862f60

/* AI guess (low): Unk_Leaf_00862f60 - Small leaf, no callees or strings */

uint FUN_00862f60(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 100) |
         ~*(uint *)(iVar2 + 100) & *(uint *)(iVar2 + 0x10);
}



// ===== 00863000 FUN_00863000

/* AI guess (low): Stats_ComputeMaskSum - Combines bitmasks and sums with ordinal helper */

int FUN_00863000(void)

{
  uint in_ECX;
  uint *puVar1;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
              ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_4);
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    return (~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
           ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44)) + local_4;
  }
  puVar1 = &local_4;
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54));
  return (int)puVar1 + local_4;
}



// ===== 00863070 FUN_00863070

/* AI guess (low): Obj_SetMaskedFlags - merges bit masks via Ordinal_5021 */

void FUN_00863070(uint param_1,uint param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x48) == '\0') {
    *(uint *)(in_ECX + 0x58) =
         ~param_1 & *(uint *)(in_ECX + 0x44) | ~*(uint *)(in_ECX + 0x44) & param_1;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),param_1);
  }
  if (*(char *)(in_ECX + 0x30) == '\0') {
    *(uint *)(in_ECX + 0x40) =
         ~param_2 & *(uint *)(in_ECX + 0x2c) | ~*(uint *)(in_ECX + 0x2c) & param_2;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),param_2);
  }
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x60) = 3 - (uint)(param_2 != 0);
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  return;
}



// ===== 008630f0 FUN_008630f0

/* AI guess (low): Mask_CheckBudgetAvailable - compares masked counters against threshold */

bool FUN_008630f0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  int unaff_ESI;
  uint local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_10 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
               ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_10);
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    return *(uint *)(iVar2 + 0x68) <=
           (~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
           ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44)) + local_10;
  }
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),local_c);
  return *(uint *)(iVar2 + 0x68) <= unaff_ESI + local_10;
}



// ===== 008631c0 FUN_008631c0

/* AI guess (low): Flags_SelectMaskedMin - Compares masked flag words, returns smaller nonzero value
    */

uint FUN_008631c0(uint param_1,char param_2)

{
  uint in_ECX;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if ((local_4 < param_1) && ((local_4 == 0 || (param_1 = local_4, param_2 != '\0')))) {
    return 0;
  }
  return param_1;
}



// ===== 00863210 FUN_00863210

/* AI guess (low): Mask_ClampAndConsume - clamps masked count to request and consumes it */

uint FUN_00863210(uint param_1,char param_2)

{
  uint in_ECX;
  uint uVar1;
  uint local_4;
  
  local_4 = in_ECX;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    uVar1 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
            ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_4);
    uVar1 = local_4;
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if (local_4 < param_1) {
    if (param_2 != '\0') {
      return 0;
    }
    param_1 = local_4;
  }
  FUN_00863070(local_4 - param_1,uVar1);
  return param_1;
}



// ===== 008632b0 FUN_008632b0

/* AI guess (low): Obj_SetField100FromNode - sets field at +100 from node pointer */

void FUN_008632b0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 008632d0 FUN_008632d0

/* AI guess (low): Bits_ComputeRangeSet - computes bitmask range from handle entry */

void FUN_008632d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x10);
  uVar2 = *(uint *)(iVar4 + 0x58);
  uVar3 = ~uVar1;
  if ((~*(uint *)(iVar4 + 0x60) & uVar1 | *(uint *)(iVar4 + 0x60) & uVar3) <=
      (~uVar2 & uVar1 | uVar3 & uVar2)) {
    uVar2 = *(uint *)(iVar4 + 0x60);
  }
  uVar2 = ~uVar2 & uVar1 | uVar2 & uVar3;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  }
  FUN_00863070(uVar2,(~*(uint *)(iVar4 + 0x58) & uVar1 | *(uint *)(iVar4 + 0x58) & uVar3) - uVar2);
  return;
}



// ===== 00863430 FUN_00863430

/* AI guess (low): Obj_SetLinkedPtr60 - Stores pointer or null into field 0x60 */

void FUN_00863430(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00863640 FUN_00863640

/* AI guess (low): Stream_TransferBytes - computes transfer size from bit masks, calls copy */

uint FUN_00863640(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint local_8;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_8 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
              ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_8);
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    uVar1 = ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) | uVar1;
  }
  else {
    uVar1 = Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if (local_8 == 0) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = Table_LookupByKey16();
  uVar1 = *(uint *)(iVar2 + 0x10);
  uVar3 = ~*(uint *)(iVar2 + 100) & uVar1 | *(uint *)(iVar2 + 100) & ~uVar1;
  uVar1 = (~*(uint *)(iVar2 + 0x60) & uVar1 | *(uint *)(iVar2 + 0x60) & ~uVar1) - local_4;
  if (uVar1 < uVar3) {
    uVar3 = uVar1;
  }
  if (local_8 < uVar3) {
    uVar3 = local_8;
  }
  if (*(char *)(in_ECX + 0x28) == '\0') {
    uVar1 = local_8 - uVar3;
  }
  else {
    uVar1 = local_8;
  }
  FUN_00863070(uVar3 + local_4,uVar1);
  return (uint)(uVar3 != 0);
}



// ===== 00863720 FUN_00863720

/* AI guess (low): Budget_ConsumeAvailable - computes capped amount from bit fields */

uint FUN_00863720(uint param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  int local_10;
  uint local_8;
  uint local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_10 = 0;
  }
  uVar1 = *(uint *)(local_10 + 0x10);
  if (*(char *)(in_ECX + 0x30) == '\0') {
    uVar3 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
            ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_8);
    uVar3 = local_8;
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_8 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
    local_8 = local_4;
  }
  uVar2 = ~uVar1;
  if ((~*(uint *)(local_10 + 0x5c) & uVar1 | uVar2 & *(uint *)(local_10 + 0x5c)) <= uVar3) {
    return 0;
  }
  if ((~*(uint *)(local_10 + 0x5c) & uVar1 | *(uint *)(local_10 + 0x5c) & uVar2) - uVar3 < param_1)
  {
    param_1 = (~*(uint *)(local_10 + 0x5c) & uVar1 | *(uint *)(local_10 + 0x5c) & uVar2) - uVar3;
  }
  FUN_00863070(local_8,uVar3 + param_1);
  return param_1;
}



// ===== 00863950 FUN_00863950

/* AI guess (low): Wrap_Call_00863720 - Thin wrapper around one helper */

bool FUN_00863950(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  iVar2 = FUN_00863720(~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x60) |
                       ~*(uint *)(iVar2 + 0x60) & *(uint *)(iVar2 + 0x10));
  return iVar2 != 0;
}



// ===== 00863b90 FUN_00863b90

/* AI guess (low): Unk_ReturnZero_00863b90 - Returns value, no callees visible */

undefined4 FUN_00863b90(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 00864a30 FUN_00864a30

/* AI guess (low): Flag_IsFieldPositive - returns true when float field is above zero */

undefined4 FUN_00864a30(void)

{
  int in_ECX;
  
  if (0.0 < *(float *)(in_ECX + 0x80)) {
    return 1;
  }
  return 0;
}



// ===== 00864df0 FUN_00864df0

/* AI guess (low): Obj_SetFlagIfTableEntry - sets flag on target when table entry flag is set */

void FUN_00864df0(int param_1)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = HandleTable_ResolvePtr();
  }
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (*(char *)(iVar2 + 0xd8) != '\0') {
    *(undefined4 *)(param_1 + 0xf9c) = 1;
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  return;
}



// ===== 00865580 FUN_00865580

/* AI guess (low): Entity_SyncStateFromHandle - Resolves handle, copies state fields and calls
   helper */

void FUN_00865580(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if (param_1 == 0) {
    param_1 = HandleTable_ResolvePtr();
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar1 = 0;
  }
  if (*(char *)(iVar1 + 200) == '\0') {
    *(undefined4 *)(in_ECX + 0x80) = 0x3f800000;
  }
  else {
    *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar1 + 0xc4);
  }
  if (*(char *)(iVar1 + 0xd8) != '\0') {
    *(undefined4 *)(param_1 + 0xf9c) = 6;
  }
  uVar2 = *(uint *)(param_1 + 0x60) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(param_1 + 0x60)) {
    iVar1 = 0;
  }
  Mat3x4_CopyFromBlock(iVar1 + 0x90);
  return;
}



// ===== 00865b00 FUN_00865b00

/* AI guess (low): Pair3_InitFromNode - initializes three-field struct from optional node */

void FUN_00865b00(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  if (param_1 == 0) {
    *in_ECX = 0;
    in_ECX[1] = param_2;
    in_ECX[2] = param_3;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  return;
}



// ===== 00865da0 FUN_00865da0

/* AI guess (low): Obj_CopyPairFromParam - copies two dwords from param and clears flag */

void FUN_00865da0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0xf88) = *puVar1;
  *(undefined4 *)(in_ECX + 0xf8c) = puVar1[1];
  *(undefined1 *)(in_ECX + 0xf44) = 0;
  return;
}



// ===== 00866370 FUN_00866370

/* AI guess (low): Net_ApplyOrdinalSetting - calls ordinal 5021 when flag is set */

void FUN_00866370(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar1 = Table_GetValueByWordKey6();
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),
                 ~*(uint *)(iVar1 + 0x10) & *(uint *)(iVar1 + 0x90) |
                 ~*(uint *)(iVar1 + 0x90) & *(uint *)(iVar1 + 0x10));
    *(undefined1 *)(in_ECX + 0xb9) = 1;
    *(undefined1 *)(in_ECX + 0xe4) = 1;
    *(undefined4 *)(in_ECX + 0xe8) = 0xffffffff;
  }
  return;
}



// ===== 00866490 FUN_00866490

/* AI guess (low): Wrap_DtorFreeMember_2 - calls 00866430 then frees member */

void FUN_00866490(void)

{
  int in_ECX;
  
  List_DestroySentinel();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00866640 FUN_00866640

/* AI guess (low): Obj_DispatchOnNodeList - iterates node list calling virtual handler per entry */

void FUN_00866640(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_1c;
  
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar5 = *(int **)in_ECX[0x37], piVar5 != (int *)in_ECX[0x37])) {
    do {
      piVar1 = piVar5 + 2;
      piVar5 = (int *)*piVar5;
      uVar4 = *(uint *)*piVar1 & 0xffff;
      iVar6 = (&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)*piVar1) && (iVar6 != 0)) {
        uVar4 = *(uint *)(iVar6 + 0x1c) & 0xffff;
        uVar3 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar6 + 0x1c)) {
          uVar3 = 0;
        }
        cVar2 = Class_CheckThresholdActive(uVar3);
        if (cVar2 != '\0') {
          local_1c = (&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
          if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
            local_1c = 0;
          }
          uVar7 = 0;
          uVar3 = (**(code **)(*in_ECX + 0x50))(iVar6,0);
          std::bad_alloc::ctor_dtor(local_1c,uVar3,iVar6,uVar7);
        }
      }
    } while (piVar5 != (int *)in_ECX[0x37]);
  }
  return;
}



// ===== 00866780 FUN_00866780

/* AI guess (low): Obj_SetFieldOnAllNodes - iterates node list writing two fields per entry */

void FUN_00866780(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar3 = (int *)**(int **)(in_ECX + 0xdc), piVar3 != *(int **)(in_ECX + 0xdc))) {
    do {
      piVar1 = piVar3 + 2;
      piVar3 = (int *)*piVar3;
      uVar4 = *(uint *)*piVar1 & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(uint *)*piVar1) && (iVar2 != 0)) {
        *(undefined4 *)(iVar2 + 0xf88) = in_stack_0000004c;
        *(undefined4 *)(iVar2 + 0xf8c) = in_stack_00000050;
        *(undefined1 *)(iVar2 + 0xf44) = 0;
      }
    } while (piVar3 != (int *)*(int *)(in_ECX + 0xdc));
  }
  return;
}



// ===== 00866e80 FUN_00866e80

/* AI guess (low): Obj_InitAllocPair - allocates via bad_alloc helper, stores pointer */

void FUN_00866e80(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008674b0 FUN_008674b0

/* AI guess (low): Obj_ForwardAfterInit - calls init helper then forwards two values */

void FUN_008674b0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  List_DestroySentinel();
  List_InsertRangeCopy(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// ===== 008674e0 FUN_008674e0

/* AI guess (low): Wrap_ForwardToSubsystem - forwards two args to FUN_00866f00 */

void FUN_008674e0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  List_DestroySentinel();
  List_InsertRangeCopy(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// ===== 00867510 FUN_00867510

/* AI guess (low): Node_ProcessWithParent - processes node via two helpers */

void FUN_00867510(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xdc);
  uVar2 = *puVar1;
  List_DestroySentinel();
  List_InsertRangeCopy(**(undefined4 **)(param_1 + 4),uVar2,puVar1,param_1);
  return;
}



// ===== 00867540 FUN_00867540

/* AI guess (low): Unk_BuildFromParams - Builds object from params via helpers */

undefined4 FUN_00867540(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_1e [6];
  undefined1 local_18 [4];
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60298;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  if (param_1 == param_2) {
LAB_00867658:
    uVar4 = 1;
  }
  else {
    if ((param_1 != 0) && (cVar2 = Set_ContainsByte(6), cVar2 != '\0')) {
      if (0x14 < param_3) goto LAB_00867658;
      FUN_007d5fb0(6);
      local_14 = (int *)std::bad_alloc::ctor_dtor(uVar3);
      local_10 = 0;
      local_4 = 0;
      FUN_00867510(local_18);
      piVar5 = (int *)*local_14;
      if (piVar5 != local_14) {
        do {
          piVar1 = piVar5 + 2;
          piVar5 = (int *)*piVar5;
          uVar3 = *(uint *)*piVar1 & 0xffff;
          uVar4 = (&DAT_011e8cf0)[uVar3 * 2];
          if ((&DAT_011e8cf4)[uVar3 * 2] != *(uint *)*piVar1) {
            uVar4 = 0;
          }
          cVar2 = FUN_00867540(uVar4,param_2,param_3 + 1);
          if (cVar2 != '\0') {
            Dtor_ReleaseMemory_866ea0();
            goto LAB_00867658;
          }
        } while (piVar5 != local_14);
      }
      Dtor_ReleaseMemory_866ea0();
    }
    uVar4 = 0;
  }
  ExceptionList = local_c;
  return uVar4;
}



// ===== 00867660 FUN_00867660

/* AI guess (low): Scene_ProcessFrame - Many subsystem calls, frame processing */

void FUN_00867660(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [16];
  
  if (DAT_01959e38 != 0) {
    uVar3 = Table_GetValueByWordKey6();
    iVar4 = HandleTable_ResolvePtr();
    cVar2 = FUN_007afa30();
    if (cVar2 != '\0') {
      uVar5 = HandleTable_ResolveE();
      cVar2 = Class_CheckThresholdActive(uVar5);
      piVar1 = DAT_0127905c;
      if ((cVar2 != '\0') && (*(char *)(iVar4 + 0x904) == '\0')) {
        iVar6 = Table_GetEntryIfValidB();
        Cache_ReclaimStaleNodes();
        iVar7 = Cache_FindNextEntry();
        while (iVar7 != 0) {
          Pool_ReleaseNodes();
          if (((((iVar7 != iVar6) && (cVar2 = (**(code **)(*piVar1 + 0x6c))(iVar7), cVar2 == '\0'))
               && (iVar7 = HandleTable_ResolvePtr(), iVar7 != 0)) &&
              (((*(uint *)(iVar7 + 0x28) >> 3 & 1) == 0 &&
               (cVar2 = FUN_004e9f90(iVar7 + 0x80), cVar2 != '\0')))) &&
             (HandleTable_ResolveE(), *(char *)(iVar7 + 0x2d8) != '\0')) {
            iVar8 = Handle_ResolveObject();
            uStack_20 = *(undefined4 *)(iVar8 + 0xb4);
            uStack_1c = *(undefined4 *)(iVar8 + 0xb8);
            uStack_18 = *(undefined4 *)(iVar8 + 0xbc);
            FUN_0077d520(auStack_14);
            iVar8 = Handle_ResolveObject();
            uStack_2c = *(undefined4 *)(iVar8 + 0xb4);
            uStack_28 = *(undefined4 *)(iVar8 + 0xb8);
            uStack_24 = *(undefined4 *)(iVar8 + 0xbc);
            cVar2 = Test_WithinDistanceAndAngle(&uStack_20,auStack_14,&uStack_2c,uVar3);
            if ((cVar2 != '\0') && (cVar2 = FUN_00867540(iVar7,iVar4,0), cVar2 != '\0')) {
              FUN_008ba5d0(iVar4);
            }
          }
          iVar7 = Cache_FindNextEntry();
        }
      }
    }
  }
  return;
}



// ===== 00867f40 FUN_00867f40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Unk_LargeStackRoutine - large stack buffer routine with handle lookups */

void FUN_00867f40(int param_1,undefined4 param_2)

{
  char cVar1;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int *piVar8;
  int *in_ECX;
  undefined4 uVar9;
  int **ppiVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piStack_66b0;
  int iStack_66ac;
  int **ppiStack_66a8;
  int **ppiStack_66a4;
  int local_6688;
  int local_6684;
  int *local_6680;
  int *local_667c;
  undefined1 *puStack_6678;
  int local_6674;
  int *local_6670;
  undefined4 local_666c;
  int iStack_6668;
  int *piStack_6664;
  int iStack_6660;
  int *local_665c;
  int local_6658;
  int *piStack_6654;
  undefined4 local_6650;
  int local_664c;
  undefined4 uStack_6648;
  undefined4 uStack_6644;
  int local_6640;
  int *piStack_663c;
  int iStack_6638;
  int *local_6634;
  int *local_6630;
  undefined1 auStack_662c [26140];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6034e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6688;
  ExceptionList = &local_c;
  local_664c = *(int *)(param_1 + 4);
  local_6680 = (int *)(&DAT_011e8cf0)[(in_ECX[0xe] & 0xffffU) * 2];
  local_6640 = param_1;
  if ((&DAT_011e8cf4)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    local_6680 = (int *)0x0;
  }
  local_666c = (&DAT_011e8cf0)[(local_6680[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(local_6680[7] & 0xffffU) * 2] != local_6680[7]) {
    local_666c = 0;
  }
  local_665c = (int *)(&DAT_011e8cf0)[(local_6680[0x3e4] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(local_6680[0x3e4] & 0xffffU) * 2] != local_6680[0x3e4]) {
    local_665c = (int *)0x0;
  }
  local_6688 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  local_6684 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (local_6684 == in_ECX[7]) {
    local_6674 = local_6688;
  }
  else {
    local_6674 = 0;
// ===== 00868870 FUN_00868870

/* AI guess (low): Unk_ClearGlobal_01959cbc - Writes global DAT_01959cbc */

void FUN_00868870(void)

{
  if (DAT_01959cbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cbc)(1);
  }
  DAT_01959cbc = (undefined4 *)0x0;
  return;
}



// ===== 008694d0 FUN_008694d0

/* AI guess (low): Unk_ComputeStatDelta - computes float delta from stat fields */

float10 FUN_008694d0(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
  return (float10)((float)local_c - (*(float *)(iVar2 + 0x8c) - *(float *)(iVar2 + 0xf8)));
}



// ===== 0086a0a0 FUN_0086a0a0

/* AI guess (low): Obj_RegisterWithHelpers - Registers object with helper calls */

void FUN_0086a0a0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    cVar1 = Class_CheckThresholdActive(param_2);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x1d4))(0);
      iVar3 = *param_1;
      uVar2 = Handle_ResolveObject();
      iVar3 = (**(code **)(iVar3 + 0x124))(uVar2);
      Vec3Array_ClearNearPoint(iVar3 + 0x24);
    }
  }
  return;
}



// ===== 0086a280 FUN_0086a280

/* AI guess (low): Obj_ReleaseWithCheck - Releases object, fails on error */

void FUN_0086a280(void)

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
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  return;
}



// ===== 0086a5a0 FUN_0086a5a0

/* AI guess (low): Struct_CopyTriplePtr6 - Copies three pointer values */

void FUN_0086a5a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0086abf0 FUN_0086abf0

/* AI guess (low): Vec_FreeAndClearThree - frees buffer then zeroes three fields */

void FUN_0086abf0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 0086b4e0 FUN_0086b4e0

/* AI guess (low): Init_ResetPairFields - Constructs helper object, zeroes two fields */

void FUN_0086b4e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0086b500 FUN_0086b500

/* AI guess (low): Obj_DestroyAndFreeB - Calls destroy helper then frees */

void FUN_0086b500(void)

{
  int in_ECX;
  
  FUN_0086a280();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0086c030 FUN_0086c030

/* AI guess (low): Wrap_Forward_86bad0 - Forwards to FUN_0086bad0 */

void FUN_0086c030(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRangeDwords(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0086eaf0 FUN_0086eaf0

/* AI guess (low): Obj_InitAllocMember - allocates member, zeroes fields */

void FUN_0086eaf0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0086f140 FUN_0086f140

/* AI guess (low): Singleton_Release01959ccc - Releases global object if set, clears pointer */

void FUN_0086f140(void)

{
  if (DAT_01959ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ccc)(1);
  }
  DAT_01959ccc = (undefined4 *)0x0;
  return;
}



// ===== 0086fbc0 FUN_0086fbc0

/* AI guess (low): Ptr_AssignFromNode - Assigns pointer from node field, or null when argument is
   zero */

void FUN_0086fbc0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0086fdd0 FUN_0086fdd0

/* AI guess (low): Obj_FreeBuffer8 - Frees buffer pointer at +0x8 when non-null */

void FUN_0086fdd0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 008708d0 FUN_008708d0

/* AI guess (low): Obj_AllocateInitFields - allocates object and zeroes fields */

void FUN_008708d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00871d00 FUN_00871d00

/* AI guess (low): Global_ReleaseObj959CD8 - releases global object via vtable slot 0 */

void FUN_00871d00(void)

{
  if (DAT_01959cd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd8)(1);
  }
  DAT_01959cd8 = (undefined4 *)0x0;
  return;
}



// ===== 00871ec0 FUN_00871ec0

/* AI guess (low): Node_SetPairAndLink - Stores two fields and links node into list */

void FUN_00871ec0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_1;
  *(undefined4 *)(in_ECX + 0xdc) = param_2;
  FUN_0049ce70((undefined4 *)(in_ECX + 0xd8),0);
  return;
}



// ===== 00872cd0 FUN_00872cd0

/* AI guess (low): Obj_ResetWithCallbacks - Calls reset helper then second helper with fields */

void FUN_00872cd0(int param_1)

{
  Handle_AssignNodeRef(param_1);
  FUN_00871ec0(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
  return;
}



// ===== 00872f90 FUN_00872f90

/* AI guess (low): Obj_ResetSubstateField - calls helper with 1 then zeroes field 0x4c */

void FUN_00872f90(void)

{
  int in_ECX;
  
  Class_ResetStateFlags(1);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// ===== 008733d0 FUN_008733d0

/* AI guess (low): Update_SyncWorldState - compares world state ids, syncs and updates entries */

void FUN_008733d0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  int unaff_EDI;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined1 auStack_e2 [13];
  char local_d5;
  int local_d4;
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
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [12];
  void *pvStack_44;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e60a0e;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_d4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_d4 = 0;
  }
  if ((*(int *)(local_d4 + 0x110) != DAT_01277b08) || (*(int *)(local_d4 + 0x114) != DAT_01277b0c))
  {
    pcVar11 = (char *)(in_ECX + 0x60);
    iVar3 = HandleTable_Lookup2(DAT_01106d90 ^ (uint)(auStack_e2 + -0xe));
    if ((iVar3 == 0) && (*pcVar11 == '\0')) {
      piVar4 = (int *)HandleTable_ResolvePtr();
      piVar5 = (int *)Table_GetEntryIfValidB();
      if (piVar5 == (int *)0x0) {
        local_d5 = '\0';
      }
      else {
        local_d5 = (**(code **)(*piVar5 + 0xec))();
      }
      iVar3 = Table_LookupByKey16();
      if (((local_d5 == '\0') && (iVar3 != 0)) &&
         (cVar1 = Tree_IsAncestorOf(DAT_01279334), cVar1 != '\0')) {
        FUN_0077d520(auStack_90);
        uVar6 = Class_GetCurrentRowPtr();
        Obj_CopyState12(uVar6);
        FUN_005294e0(auStack_90,1,2,0);
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_a4 = 0;
// ===== 00873820 FUN_00873820

/* AI guess (low): Obj_CopyPairFromSource - copies two fields from source record */

void FUN_00873820(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x4e8);
  return;
}



// ===== 00873c60 FUN_00873c60

/* AI guess (low): Obj_ClearHandleState - clears handle state and calls helpers */

void FUN_00873c60(char param_1)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x68) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x68)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    if (param_1 == '\0') {
      FUN_006a4cf0();
    }
    else {
      FUN_006a5b40();
    }
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
    piVar2 = (int *)Handle_GetValueIfValid();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
    }
  }
  *(undefined1 *)(in_ECX + 0x6c) = 0;
  return;
}



// ===== 00874af0 FUN_00874af0

/* AI guess (low): Entity_CallVirtual54 - Calls virtual slot 0x54 on resolved object */

void FUN_00874af0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x50) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x50)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00874b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// ===== 00875410 FUN_00875410

/* AI guess (low): Obj_CallVtbl144Offset - Calls vtable slot 0x144 with field offset */

void FUN_00875410(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x28) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x28)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x144))(iVar3 + 0xdc);
  return;
}




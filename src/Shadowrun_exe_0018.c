// Ghidra decompile of Shadowrun.exe - chunk 18

// 005c2f4a  Catch_All@005c2f4a

void Catch_All_005c2f4a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x1c),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005c2f5a  Catch_All@005c2f5a

void Catch_All_005c2f5a(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005c3020  Heap_BuildMaxHeap

/* AI guess (low): Wrap_ForwardThreeArgs_005c27e0 - Forwards three args to FUN_005c27e0
   AI name (med): Sift-down loop building heap with compare helper */

void Heap_BuildMaxHeap(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    Heap_SiftDownWithCompare(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// 005c30c0  gaia::MoverAI::vf31

/* WARNING: Removing unreachable block (ram,0x005c311c) */

void __thiscall gaia::MoverAI::vf31(MoverAI *this)

{
  Threat *pTVar1;
  char cVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(this + 0x24c);
  if (puVar3 != *(undefined4 **)(this + 0x250)) {
    do {
      pTVar1 = (Threat *)*puVar3;
      if (pTVar1 != (Threat *)0x0) {
        Threat::ctor_dtor(pTVar1);
        Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(this + 0x250));
  }
  if (*(int *)(this + 0x24c) != *(int *)(this + 0x250)) {
    *(int *)(this + 0x250) = *(int *)(this + 0x24c);
  }
  AI::vf31((AI *)this);
  cVar2 = (**(code **)(*(int *)this + 0x108))();
  if (cVar2 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005c3153. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x234))();
  return;
}



// 005c3160  Threats_ClearLists

/* WARNING: Removing unreachable block (ram,0x005c3261) */
/* WARNING: Removing unreachable block (ram,0x005c3299) */
/* AI name (med): destroys threat objects in three lists */

void Threats_ClearLists(void)

{
  Threat *pTVar1;
  rsize_t _DstSize;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *_Src;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x22c);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x230)) {
    _Src = puVar3 + 1;
    do {
      pTVar1 = (Threat *)*puVar3;
      if (*(int *)(pTVar1 + 0x4c8) == 0) {
        puVar3 = puVar3 + 1;
        _Src = _Src + 1;
      }
      else {
        gaia::Threat::ctor_dtor(pTVar1);
        Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
        iVar2 = *(int *)(in_ECX + 0x230) - (int)_Src >> 2;
        if (0 < iVar2) {
          _DstSize = iVar2 * 4;
          memmove_s(puVar3,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x230) + -4;
      }
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x230));
  }
  puVar3 = *(undefined4 **)(in_ECX + 0x22c);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x230)) {
    do {
      pTVar1 = (Threat *)*puVar3;
      if (pTVar1 != (Threat *)0x0) {
        gaia::Threat::ctor_dtor(pTVar1);
        Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x230));
  }
  puVar3 = *(undefined4 **)(in_ECX + 0x23c);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x240)) {
    do {
      pTVar1 = (Threat *)*puVar3;
      if (pTVar1 != (Threat *)0x0) {
        gaia::Threat::ctor_dtor(pTVar1);
        Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x240));
  }
  if (*(int *)(in_ECX + 0x22c) != *(int *)(in_ECX + 0x230)) {
    *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x22c);
  }
  if (*(int *)(in_ECX + 0x23c) != *(int *)(in_ECX + 0x240)) {
    *(int *)(in_ECX + 0x240) = *(int *)(in_ECX + 0x23c);
  }
  return;
}



// 005c32b0  Mem_FillDwordN

/* AI name (med): Writes one dword value N times, returns end pointer */

undefined4 * Mem_FillDwordN(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005c3330  Sort_InsertionByPredicate

/* AI name (med): insertion sort driven by comparator callback */

void Sort_InsertionByPredicate(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, puVar2 != param_2) {
      cVar3 = (*param_3)(*puVar2,*param_1);
      if (cVar3 == '\0') {
        cVar3 = (*param_3)(*puVar2,puVar2[-1]);
        puVar1 = puVar2;
        if (cVar3 != '\0') {
          do {
            puVar4 = puVar1 + -1;
            cVar3 = (*param_3)(*puVar2,puVar1[-2]);
            puVar1 = puVar4;
          } while (cVar3 != '\0');
          if ((puVar4 != puVar2) && (puVar2 != puVar2 + 1)) {
            Algo_RotateElements4(puVar4,puVar2,puVar2 + 1,0,0);
          }
        }
      }
      else if ((param_1 != puVar2) && (puVar2 != puVar2 + 1)) {
        Algo_RotateElements4(param_1,puVar2,puVar2 + 1,0,0);
      }
    }
  }
  return;
}



// 005c3420  gaia::MoverAI::vf04

void __thiscall gaia::MoverAI::vf04(MoverAI *this)

{
  (**(code **)(**(int **)(this + 0x184) + 4))();
  Encounter::vf04((Encounter *)this);
  (**(code **)(**(int **)(this + 0x180) + 4))();
  (**(code **)(**(int **)(this + 0x184) + 4))();
  *(undefined8 *)(this + 600) = 0;
  Obj_ResetCollections();
  Threats_ClearLists();
  Table_FreeMatchingLocked();
  return;
}



// 005c3480  gaia::MoverAI::vf32

void __thiscall gaia::MoverAI::vf32(MoverAI *this)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  undefined8 *puVar8;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float afStack_34 [4];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e0f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = (**(code **)(*(int *)this + 0xdc))(DAT_01106d90 ^ (uint)(afStack_34 + -8));
  if (cVar1 == '\0') {
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    (**(code **)(*(int *)this + 0x1e4))(&DAT_012779f8);
  }
  cVar1 = (**(code **)(*(int *)this + 0x108))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*(int *)this + 0xdc))();
    if ((cVar1 == '\0') && (*(int *)(this + 0x1d8) != 0)) {
      Obj_UpdateTimeoutFlag();
    }
    goto LAB_005c385f;
  }
  uStack_48 = (double)*(float *)(this + 0x224);
  this[0x38] = (MoverAI)0x0;
  fVar7 = (float10)Timer_GetElapsed();
  if ((float10)uStack_48 <= fVar7) {
    *(undefined4 *)(this + 0x224) = 0;
  }
  else {
    uStack_48 = (double)*(float *)(this + 0x224);
    fVar7 = (float10)Timer_GetElapsed();
    *(float *)(this + 0x224) = (float)((float10)uStack_48 - fVar7);
  }
  (**(code **)(**(int **)(this + 0x180) + 0x6c))();
  cVar1 = (**(code **)(*(int *)this + 0xdc))();
  if ((cVar1 != '\0') || (DAT_01279d80 == 0)) goto LAB_005c385f;
  cVar1 = Node_GetFlagByType(*(undefined4 *)(*(int *)(this + 0x1d8) + 0x178));
  if ((cVar1 == '\0') || (0 < *(int *)(this + 0xb0))) goto LAB_005c385f;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 0;
  (**(code **)(*(int *)this + 0x26c))(auStack_24);
  puVar2 = (undefined4 *)Vec3_GetFloatMaxStatic();
  uStack_40 = *puVar2;
  uStack_3c = puVar2[1];
  uStack_38 = puVar2[2];
  iVar3 = (**(code **)(*(int *)this + 0x24c))(1);
  if (iVar3 != 0) {
    (**(code **)(*(int *)this + 0x24c))(1);
    iVar3 = Class_SelectSubobjectByFlag();
    uStack_3c = *(undefined4 *)(iVar3 + 0x24);
    uStack_38 = *(undefined4 *)(iVar3 + 0x28);
    afStack_34[0] = *(float *)(iVar3 + 0x2c);
  }
  if (**(int **)(this + 0x1d0) != 0) {
    if (*(int *)(*(int *)(this + 0x1d0) + 0x48) != 0) {
      iVar3 = (**(code **)(*(int *)this + 0x1cc))();
      cVar1 = FUN_005f1b70(iVar3 + 0x24,&uStack_3c,auStack_24,this + 0x1cd);
      if (cVar1 == '\0') {
        Obj_ResetCollections();
        iVar3 = DAT_01279270;
        *(undefined4 *)(DAT_01279270 + 4) = 7;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(MoverAI **)(iVar3 + 0x10) = this;
        (**(code **)(*(int *)this + 0x38))(iVar3);
        if (this[0x1cd] != (MoverAI)0x0) {
          puVar8 = &uStack_48;
          uStack_48 = 3.814698724013965e-07;
          uStack_40 = 0x3dcccccd;
          uVar4 = Singleton_GetList(puVar8);
          cVar1 = Vec3_NearEqual(uVar4,puVar8);
          if (cVar1 != '\0') {
            Obj_ResetCollections();
            iVar3 = DAT_01279270;
            *(undefined4 *)(DAT_01279270 + 4) = 7;
            *(undefined4 *)(iVar3 + 8) = 0;
            *(undefined4 *)(iVar3 + 0xc) = 0;
            *(MoverAI **)(iVar3 + 0x10) = this;
            (**(code **)(*(int *)this + 0x38))(iVar3);
            uVar5 = Rand_NextWord();
            uVar5 = uVar5 & 0x80000003;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
            }
            uVar6 = Rand_NextWord();
            uVar6 = uVar6 & 0x80000003;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
            }
            afStack_34[0] = (float)(int)(uVar6 - 2);
            afStack_34[1] = 0.3;
            afStack_34[2] = (float)(int)(uVar5 - 2);
            Obj_SetVec3AndFlag(afStack_34);
            (**(code **)(*(int *)this + 0x1e4))(afStack_34);
          }
        }
        goto LAB_005c37d9;
      }
    }
    if ((0.5 < *(float *)(*(int *)(this + 0x1d8) + 0x100)) ||
       (0.5 < *(float *)(*(int *)(this + 0x1d8) + 0x108))) {
      this[0x1cd] = (MoverAI)0x0;
    }
  }
LAB_005c37d9:
  cVar1 = Actor_IsReadyForInput();
  if (cVar1 != '\0') {
    Obj_ResetCollections();
    iVar3 = DAT_01279270;
    *(undefined4 *)(DAT_01279270 + 4) = 6;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(MoverAI **)(iVar3 + 0x10) = this;
    (**(code **)(*(int *)this + 0x38))(iVar3);
  }
  if (*(int *)(*(int *)(this + 0x1d0) + 0x48) == 0) {
    iVar3 = *(int *)this;
    uVar4 = Singleton_GetGlobalTable();
    (**(code **)(iVar3 + 0x1e4))(uVar4);
  }
  uStack_4 = 0xffffffff;
  Vec_DestroyElements();
LAB_005c385f:
  AI::vf32((AI *)this);
  ExceptionList = local_c;
  return;
}



// 005c3880  gaia::MoverAI::vf36

void __thiscall gaia::MoverAI::vf36(void)

{
  Encounter::vf36();
  Obj_SetModeAndReset(8);
  Threats_ClearLists();
  return;
}



// 005c38a0  Init_AllocWithSentinel_5c38a0

/* AI name (med): Allocates and sets fields to zero and -1 */

void Init_AllocWithSentinel_5c38a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 005c38c0  List_InsertAfterNodeB

/* AI guess (low): List_InsertAfterNode - inserts node after given node, length check
   AI name (med): Inserts node after given node with length check */

void List_InsertAfterNodeB(int param_1)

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



// 005c3910  Vector_InsertRangeGrow

/* AI name (med): insert range with growth, length_error guard */

void Vector_InsertRangeGrow(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Mem_FillDwordN(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Mem_FillDwordN(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Array_FillDword(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Array_FillDword(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005c3ad0  Sort_HeapSortDwords

/* AI name (med): Heap-sort style loop calling 005C27E0 */

void Sort_HeapSortDwords(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    Heap_SiftDownWithCompare(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



// 005c3b20  List_AppendNodeAt180

/* AI guess (low): Vector_CheckedAppend - Length checks then append, purpose unclear
   AI guess (low): List_AppendNodeAt180 - Appends node to list at offset 0x180 with length check
   AI name (med): Appends node to list at offset 0x180 with length check */

void List_AppendNodeAt180(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x180);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 005c3b70  gaia::MoverAI::vf3E

void __thiscall gaia::MoverAI::vf3E(MoverAI *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_8 [2];
  
  Encounter::vf3E();
  (**(code **)(*(int *)this + 0x21c))(this + 0x1d4);
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    iVar2 = Map_LockedFindHandle(this + 0x270,1);
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0x284) = 0;
    }
    else {
      *(undefined4 *)(this + 0x284) = *(undefined4 *)(iVar2 + 4);
    }
  }
  iVar2 = 0;
  if (*(int *)(this + 0x264) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(this + 0x268) - *(int *)(this + 0x264) >> 2;
  }
  if (0 < iVar5) {
    do {
      iVar3 = Map_LockedFindHandle(*(int *)(this + 0x264) + iVar2 * 4,1);
      if (iVar3 == 0) {
        auStack_8[0] = 0;
      }
      else {
        auStack_8[0] = *(undefined4 *)(iVar3 + 4);
      }
      iVar3 = *(int *)(this + 0x278);
      iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),auStack_8);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar3 + 4) = iVar4;
      iVar2 = iVar2 + 1;
      **(int **)(iVar4 + 4) = iVar4;
    } while (iVar2 < iVar5);
  }
  return;
}



// 005c3c60  gaia::MoverAI::vf88

void __thiscall gaia::MoverAI::vf88(MoverAI *this,int *param_2)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(*(int *)(this + 0x1d8) + 0x10) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(*(int *)(this + 0x1d8) + 0x10)) {
    piVar2 = (int *)0x0;
  }
  if (piVar2 == param_2) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x20))();
    if ((*(int *)(this + 0x1d4) != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1d4) + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(*(int *)(this + 0x1d4) + -4,DAT_011e86d8);
    }
    iVar1 = *piVar2;
    *(int *)(this + 0x1d4) = iVar1;
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x005c3d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      InterlockedIncrement((LONG *)(iVar1 + -4));
      return;
    }
  }
  else {
    (**(code **)(**(int **)(this + 0x1d8) + 0x14))();
    (**(code **)(**(int **)(this + 0x1d8) + 0x18))(param_2);
    piVar2 = (int *)(**(code **)(*param_2 + 0x20))();
    if ((*(int *)(this + 0x1d4) != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1d4) + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(*(int *)(this + 0x1d4) + -4,DAT_011e86d8);
    }
    iVar1 = *piVar2;
    *(int *)(this + 0x1d4) = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    List_AppendNodeAt180(param_2);
    (**(code **)(**(int **)(this + 0x1d8) + 4))();
    (**(code **)(*(int *)this + 0x1c8))();
    (**(code **)(**(int **)(this + 0x184) + 4))();
  }
  return;
}



// 005c3dc0  Obj_EnsureRegistered

/* AI guess (low): Obj_EnsureRegistered - Calls registration helper when check fails
   AI name (med): Inserts object into list when registration check fails */

void Obj_EnsureRegistered(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = Table_FindByHandle16(param_1);
  if (cVar1 == '\0') {
    List_InsertAfterNodeB(param_1);
  }
  return;
}



// 005c3df0  Vec_ReserveAndGetPtr

/* AI name (med): reserves slot, returns pointer */

void Vec_ReserveAndGetPtr(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRangeGrow(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005c3e50  List_RemoveByKeyAndNotify

/* AI name (med): removes entry from two lists, notifies */

void List_RemoveByKeyAndNotify(int param_1,undefined1 param_2,char param_3)

{
  rsize_t rVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1 + 0x84) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(param_1 + 0x84)) && (iVar5 != 0)) {
    piVar4 = *(int **)(in_ECX + 0x22c);
    if (piVar4 != *(int **)(in_ECX + 0x230)) {
      do {
        uVar2 = *(uint *)(*piVar4 + 0x1c) & 0xffff;
        iVar3 = (&g_HandleTable)[uVar2 * 2];
        if ((&g_HandleTable_check)[uVar2 * 2] != *(uint *)(*piVar4 + 0x1c)) {
          iVar3 = 0;
        }
        if (iVar3 == iVar5) {
          iVar5 = *piVar4;
          iVar3 = *(int *)(in_ECX + 0x230) - (int)(piVar4 + 1) >> 2;
          param_1 = iVar5;
          if (0 < iVar3) {
            rVar1 = iVar3 * 4;
            memmove_s(piVar4,rVar1,piVar4 + 1,rVar1);
          }
          *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x230) + -4;
          goto LAB_005c3fd8;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(in_ECX + 0x230));
    }
    piVar4 = *(int **)(in_ECX + 0x23c);
    if (piVar4 != *(int **)(in_ECX + 0x240)) {
      while( true ) {
        uVar2 = *(uint *)(*piVar4 + 0x1c) & 0xffff;
        iVar3 = (&g_HandleTable)[uVar2 * 2];
        if ((&g_HandleTable_check)[uVar2 * 2] != *(uint *)(*piVar4 + 0x1c)) {
          iVar3 = 0;
        }
        if (iVar3 == iVar5) break;
        piVar4 = piVar4 + 1;
        if (piVar4 == *(int **)(in_ECX + 0x240)) {
          return;
        }
      }
      iVar5 = *piVar4;
      iVar3 = *(int *)(in_ECX + 0x240) - (int)(piVar4 + 1) >> 2;
      param_1 = iVar5;
      if (0 < iVar3) {
        rVar1 = iVar3 * 4;
        memmove_s(piVar4,rVar1,piVar4 + 1,rVar1);
      }
      *(int *)(in_ECX + 0x240) = *(int *)(in_ECX + 0x240) + -4;
LAB_005c3fd8:
      if (iVar5 != 0) {
        if (param_3 != '\0') {
          Body_UpdateStep();
        }
        *(undefined1 *)(iVar5 + 0x492) = param_2;
        Vector_InsertRangeGrow(*(undefined4 *)(in_ECX + 0x22c),1,&param_1);
      }
    }
  }
  return;
}



// 005c4020  Vector_PushBackDword

/* AI name (med): appends element, grows if full */

void Vector_PushBackDword(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertRangeGrow(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 005c4070  Sort_IntrosortRecursive

/* AI name (high): Depth-limited quicksort recursion with heap and insertion fallback */

void Sort_IntrosortRecursive(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (4 < (int)(param_2 - param_1 & 0xfffffffcU)) {
            Heap_BuildMaxHeap(param_1,param_2,param_4,0,0);
          }
          Sort_HeapSortDwords(param_1,param_2,param_4);
          return;
        }
        break;
      }
      Sort_QuickPartition(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
        Sort_IntrosortRecursive(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        Sort_IntrosortRecursive(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 2;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    Sort_InsertionByPredicate(param_1,param_2,param_4);
  }
  return;
}



// 005c4160  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined8 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int in_ECX;
  undefined **local_c [3];
  
  puVar3 = (undefined8 *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (puVar3 == (undefined8 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3d90,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  puVar3[4] = param_1[4];
  puVar3[5] = param_1[5];
  iVar1 = *(int *)(in_ECX + 0x88);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x90) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x8c) - iVar1 >> 2)))
  {
    param_1 = puVar3;
    Vec_InsertAt(*(undefined4 *)(in_ECX + 0x8c),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x8c);
  *puVar2 = puVar3;
  *(undefined4 **)(in_ECX + 0x8c) = puVar2 + 1;
  return;
}



// 005c4240  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  AI *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e195;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  gaia::AI::ctor_dtor(in_ECX,param_1);
  *(undefined ***)in_ECX = gaia::MoverAI::vftable;
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  *(undefined4 *)(in_ECX + 0x22c) = 0;
  *(undefined4 *)(in_ECX + 0x230) = 0;
  *(undefined4 *)(in_ECX + 0x234) = 0;
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  *(undefined4 *)(in_ECX + 0x240) = 0;
  *(undefined4 *)(in_ECX + 0x244) = 0;
  *(undefined4 *)(in_ECX + 0x24c) = 0;
  *(undefined4 *)(in_ECX + 0x250) = 0;
  *(undefined4 *)(in_ECX + 0x254) = 0;
  *(undefined4 *)(in_ECX + 0x264) = 0;
  *(undefined4 *)(in_ECX + 0x268) = 0;
  *(undefined4 *)(in_ECX + 0x26c) = 0;
  *(undefined4 *)(in_ECX + 0x270) = 0;
  local_4 = 6;
  uVar2 = ctor_dtor(uVar1);
  *(undefined4 *)(in_ECX + 0x278) = uVar2;
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  *(undefined4 *)(in_ECX + 0x280) = 0xffffffff;
  local_4._0_1_ = 7;
  *(undefined4 *)(in_ECX + 0x284) = 0;
  gaia::MoverAI::vf85();
  gaia::MoverAI::vf7F();
  gaia::MoverAI::vf80();
  uVar2 = Gaia_CreateAreaOfOperation(4);
  *(undefined4 *)(in_ECX + 0x188) = uVar2;
  uVar2 = Gaia_CreateAreaOfOperation(4);
  *(undefined4 *)(in_ECX + 0x18c) = uVar2;
  uVar2 = Gaia_CreateAreaOfOperation(4);
  *(undefined4 *)(in_ECX + 400) = uVar2;
  *(undefined4 *)(in_ECX + 0x198) = 0xffffffff;
  in_ECX[0x1cc] = (AI)0x1;
  in_ECX[0x38] = (AI)0x0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x1c0) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x1c4) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x1c8) = DAT_01279ce4;
  iVar3 = Mem_AllocWithTlsHeap(0x80,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d90,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4._0_1_ = 8;
  uVar2 = ctor_dtor(in_ECX);
  *(undefined8 *)(in_ECX + 600) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0x43fa0000;
  *(undefined4 *)(in_ECX + 0x1d0) = uVar2;
  *(undefined4 *)(in_ECX + 0x1e0) = 0x3fc90fdb;
  *(undefined4 *)(in_ECX + 0x1e4) = 0x3fc90fdb;
  *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 500) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1f8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x204) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x208) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x20c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x210) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x214) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
  local_4 = CONCAT31(local_4._1_3_,7);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x218) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x21c) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x220) = DAT_01279ce4;
  *(undefined4 *)(in_ECX + 0x224) = 0;
  in_ECX[0x19c] = (AI)0x0;
  in_ECX[0x1cd] = (AI)0x0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  ctor_dtor(9,DAT_01279d84);
  ctor_dtor(0xf,DAT_01279d84);
  ctor_dtor(0x14,DAT_01279d84);
  ctor_dtor(0x1a,DAT_01279d84);
  ExceptionList = local_c;
  return;
}



// 005c4580  gaia::MoverAI::vf7E

MoverAI * __thiscall gaia::MoverAI::vf7E(MoverAI *this)

{
  return this + 0x178;
}



// 005c4590  gaia::MoverAI::vf5B

undefined4 __thiscall gaia::MoverAI::vf5B(void)

{
  return 1;
}



// 005c45a0  gaia::MoverAI::vf5C

undefined4 __thiscall gaia::MoverAI::vf5C(void)

{
  return 1;
}



// 005c45b0  gaia::MoverAI::vf5E

void __thiscall gaia::MoverAI::vf5E(MoverAI *this)

{
                    /* WARNING: Could not recover jumptable at 0x005c45b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x174))();
  return;
}



// 005c45c0  gaia::MoverAI::vf60

void __thiscall gaia::MoverAI::vf60(MoverAI *this)

{
                    /* WARNING: Could not recover jumptable at 0x005c45c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x17c))();
  return;
}



// 005c45d0  gaia::MoverAI::vf81

undefined1 __thiscall gaia::MoverAI::vf81(void)

{
  return 0;
}



// 005c45e0  gaia::MoverAI::vf83

undefined1 __thiscall gaia::MoverAI::vf83(void)

{
  return 1;
}



// 005c45f0  gaia::MoverAI::vf84

void __thiscall gaia::MoverAI::vf84(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = DAT_01279ea0;
  return;
}



// 005c4600  gaia::MoverAI::vf8B

float10 __thiscall gaia::MoverAI::vf8B(void)

{
  return (float10)9999.0;
}



// 005c4610  gaia::MoverAI::vf8C

undefined1 __thiscall gaia::MoverAI::vf8C(void)

{
  return 0;
}



// 005c4620  gaia::MoverAI::vf9B

void __thiscall gaia::MoverAI::vf9B(void)

{
  return;
}



// 005c4630  gaia::MoverAI::vf9C

void __thiscall gaia::MoverAI::vf9C(void)

{
  return;
}



// 005c4640  gaia::MoverAI::vf9D

undefined1 __thiscall gaia::MoverAI::vf9D(void)

{
  return 1;
}



// 005c4650  gaia::MoverAI::vf41

void __thiscall gaia::MoverAI::vf41(void)

{
  return;
}



// 005c4660  gaia::MoverAI::vf97

void __thiscall gaia::MoverAI::vf97(MoverAI *this,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(this + 0x22c);
  return;
}



// 005c4670  gaia::MoverAI::vf99

void __thiscall gaia::MoverAI::vf99(MoverAI *this,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(this + 0x230);
  return;
}



// 005c4680  gaia::MoverAI::vf98

void __thiscall gaia::MoverAI::vf98(MoverAI *this,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(this + 0x22c);
  return;
}



// 005c4690  gaia::MoverAI::vf9A

void __thiscall gaia::MoverAI::vf9A(MoverAI *this,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(this + 0x230);
  return;
}



// 005c46a0  gaia::MoverAI::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005c48b9) */
/* WARNING: Removing unreachable block (ram,0x005c4729) */
/* WARNING: Removing unreachable block (ram,0x005c48f1) */

void __thiscall gaia::MoverAI::ctor_dtor(MoverAI *this)

{
  Threat *pTVar1;
  rsize_t _DstSize;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  undefined4 *puVar5;
  undefined4 *_Src;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3e21a;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar5 = *(undefined4 **)(this + 0x100);
  local_4 = 7;
  if (puVar5 != *(undefined4 **)(this + 0x104)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x1c))(uVar2);
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 0x104));
  }
  if (*(int *)(this + 0x100) != *(int *)(this + 0x104)) {
    *(int *)(this + 0x104) = *(int *)(this + 0x100);
  }
  iVar3 = *(int *)(this + 0x1d0);
  if (iVar3 != 0) {
    Obj_CleanupSubobjects();
    Mem_FreeOrRelease(iVar3,DAT_011e86d8);
  }
  if (*(undefined4 **)(this + 0x1d8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x1d8))(1);
  }
  if (*(undefined4 **)(this + 0x184) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x184))(1);
  }
  if (*(undefined4 **)(this + 0x180) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x180))(1);
  }
  (**(code **)(**(int **)(this + 0x188) + 0x1c))();
  (**(code **)(**(int **)(this + 0x18c) + 0x1c))();
  (**(code **)(**(int **)(this + 400) + 0x1c))();
  puVar5 = *(undefined4 **)(this + 0x22c);
  if (puVar5 != *(undefined4 **)(this + 0x230)) {
    _Src = puVar5 + 1;
    do {
      pTVar1 = (Threat *)*puVar5;
      if (*(int *)(pTVar1 + 0x4c8) == 0) {
        puVar5 = puVar5 + 1;
        _Src = _Src + 1;
      }
      else {
        Threat::ctor_dtor(pTVar1);
        Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
        iVar3 = *(int *)(this + 0x230) - (int)_Src >> 2;
        if (0 < iVar3) {
          _DstSize = iVar3 * 4;
          memmove_s(puVar5,_DstSize,_Src,_DstSize);
        }
        *(int *)(this + 0x230) = *(int *)(this + 0x230) + -4;
      }
    } while (puVar5 != *(undefined4 **)(this + 0x230));
  }
  puVar5 = *(undefined4 **)(this + 0x22c);
  if (puVar5 != *(undefined4 **)(this + 0x230)) {
    do {
      pTVar1 = (Threat *)*puVar5;
      if (pTVar1 != (Threat *)0x0) {
        Threat::ctor_dtor(pTVar1);
        Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 0x230));
  }
  puVar5 = *(undefined4 **)(this + 0x23c);
  if (puVar5 != *(undefined4 **)(this + 0x240)) {
    do {
      pTVar1 = (Threat *)*puVar5;
      if (pTVar1 != (Threat *)0x0) {
        Threat::ctor_dtor(pTVar1);
        Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 0x240));
  }
  if (*(int *)(this + 0x22c) != *(int *)(this + 0x230)) {
    *(int *)(this + 0x230) = *(int *)(this + 0x22c);
  }
  if (*(int *)(this + 0x23c) != *(int *)(this + 0x240)) {
    *(int *)(this + 0x240) = *(int *)(this + 0x23c);
  }
  Table_FreeMatchingLocked();
  local_4 = CONCAT31(local_4._1_3_,6);
  Node_UnlinkAndDelete();
  if ((*(int *)(this + 0x270) != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(*(int *)(this + 0x270) + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x270) + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0x264) != 0) {
    Obj_ReleaseRef(*(int *)(this + 0x264),*(undefined4 *)(this + 0x268),this + 0x260,this);
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x264),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x264) = 0;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x26c) = 0;
  if (*(int *)(this + 0x24c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x24c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x254) = 0;
  if (*(int *)(this + 0x23c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x23c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  if (*(int *)(this + 0x22c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x22c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  if ((*(int *)(this + 0x1d4) != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1d4) + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x1d4) + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  AI::ctor_dtor((AI *)this);
  ExceptionList = local_c;
  return;
}



// 005c4a50  Ctrl_RebuildLinkedLists

/* AI guess (low): Ctrl_RebuildLinkedLists - Rebuilds node lists via vtable calls
   AI name (med): Rebuilds node lists via vtable calls and cache walk */

void Ctrl_RebuildLinkedLists(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  
  uVar5 = *(uint *)(in_ECX + 0xc4) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar5 * 2];
  if (((&g_HandleTable_check)[uVar5 * 2] == *(int *)(in_ECX + 0xc4)) && (piVar1 != (int *)0x0)) {
    if (**(int **)(in_ECX + 0x1d0) != 0) {
      Obj_ResetCollections();
    }
    cVar3 = Obj_CheckBlockedState();
    if (cVar3 == '\0') {
      Vec_FreeIfNotEmpty();
      Vec_FreeIfNotEmpty();
      Vec_FreeIfNotEmpty();
      *(int *)(in_ECX + 0x198) = piVar1[0xd6];
      (**(code **)(*piVar1 + 0x200))();
      Cache_ReclaimStaleNodes();
      iVar6 = Cache_FindNextEntry();
      while (iVar6 != 0) {
        Pool_ReleaseNodes();
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        for (puVar7 = *(undefined4 **)(iVar6 + 0x88); puVar7 != puVar2; puVar7 = puVar7 + 1) {
          std::bad_alloc::ctor_dtor(*puVar7);
        }
        iVar6 = Cache_FindNextEntry();
      }
      (**(code **)(*piVar1 + 0x204))();
      Cache_ReclaimStaleNodes();
      iVar6 = Cache_FindNextEntry();
      while (iVar6 != 0) {
        Pool_ReleaseNodes();
        puVar7 = *(undefined4 **)(iVar6 + 0x88);
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        if (puVar7 != puVar2) {
          do {
            std::bad_alloc::ctor_dtor(*puVar7);
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar2);
        }
        iVar6 = Cache_FindNextEntry();
      }
      (**(code **)(*piVar1 + 0x208))();
      Cache_ReclaimStaleNodes();
      iVar6 = Cache_FindNextEntry();
      while (iVar6 != 0) {
        Pool_ReleaseNodes();
        puVar7 = *(undefined4 **)(iVar6 + 0x88);
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        if (puVar7 != puVar2) {
          do {
            std::bad_alloc::ctor_dtor(*puVar7);
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar2);
        }
        iVar6 = Cache_FindNextEntry();
      }
      *(undefined1 *)(in_ECX + 0x194) = *(undefined1 *)((int)piVar1 + 0x281);
      uVar4 = Search_FirstPriorityNode();
      *(undefined1 *)(in_ECX + 0x195) = uVar4;
    }
  }
  return;
}



// 005c4c80  gaia::MoverAI::vf68

void __thiscall gaia::MoverAI::vf68(MoverAI *this,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *local_10;
  
  local_10 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xc0) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xc0) & 0xffff) * 2] != *(int *)(this + 0xc0)) {
    local_10 = (int *)0x0;
  }
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xbc) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xbc) & 0xffff) * 2] != *(int *)(this + 0xbc)) {
    piVar2 = (int *)0x0;
  }
  Encounter::vf68((Encounter *)this,param_2);
  piVar1 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xc0) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xc0) & 0xffff) * 2] != *(int *)(this + 0xc0)) {
    piVar1 = (int *)0x0;
  }
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xbc) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xbc) & 0xffff) * 2] != *(int *)(this + 0xbc)) {
    piVar3 = (int *)0x0;
  }
  Ctrl_RebuildLinkedLists();
  if (local_10 != piVar1) {
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 0x1fc))(this);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1f8))(this);
    }
  }
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1fc))(this);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x1f8))(this);
    }
  }
  return;
}



// 005c4e00  Entity_SelectTargetCandidate

/* AI guess (low): Entity_SelectTargetCandidate - scans candidate list with state checks, purpose
   unclear
   AI guess (low): Entity_SelectTargetCandidate - Scans candidate list with state checks, purpose
   unclear
   AI name (med): Scans candidate list with state checks, returns best match */

int * Entity_SelectTargetCandidate(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uStack_1c;
  int iStack_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e248;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  uVar6 = param_1[7] & 0xffff;
  local_14 = (&g_HandleTable)[uVar6 * 2];
  local_10 = (&g_HandleTable_check)[uVar6 * 2];
  if (((local_10 == param_1[7]) && (local_14 != 0)) &&
     (cVar1 = Table_FindByHandle16(local_14), cVar1 != '\0')) {
LAB_005c4e79:
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1;
    piVar8 = *(int **)(in_ECX + 0x22c);
    if (piVar8 != *(int **)(in_ECX + 0x230)) {
      do {
        piVar7 = (int *)*piVar8;
        cVar1 = Obj_IsSameState(piVar3);
        if (cVar1 != '\0') {
LAB_005c4f14:
          (**(code **)(*piVar7 + 0x20))(piVar3);
          ExceptionList = local_c;
          return piVar7;
        }
        if ((piVar3[0x132] == 0) && ((char)piVar3[0x52] == '\0')) {
          if (piVar3[0x11b] == 6) goto LAB_005c4f36;
          if (((piVar7[0x132] == 0) && ((char)piVar7[0x52] == '\0')) &&
             ((piVar7[0x11b] != 6 &&
              ((piVar7[0x12d] == 0 && (cVar1 = (**(code **)(*piVar7 + 0x24))(), cVar1 == '\0'))))))
          {
            cVar1 = Cmp_CompareSortKey(piVar7);
            if (cVar1 != '\0') {
              ExceptionList = local_c;
              return piVar7;
            }
            goto LAB_005c4f14;
          }
        }
        else if (piVar3[0x11b] == 6) {
LAB_005c4f36:
          if (piVar3[0x11a] == 0xe) {
            if ((DAT_01279ce8 & 1) == 0) {
              DAT_01279ce8 = DAT_01279ce8 | 1;
              DAT_01279cdc = 3.4028235e+38;
              DAT_01279ce0 = 3.4028235e+38;
              DAT_01279ce4 = 3.4028235e+38;
            }
            cVar1 = Getter_Flag0x442();
            if ((cVar1 != '\0') || (piVar7 = piVar3 + 0x44, (char)piVar3[0x111] != '\0')) {
              piVar7 = piVar3 + 0x38;
            }
            if ((((float)piVar7[9] == DAT_01279cdc) && ((float)piVar7[10] == DAT_01279ce0)) &&
               ((float)piVar7[0xb] == DAT_01279ce4)) goto LAB_005c4e79;
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(in_ECX + 0x230));
    }
    if (((char)piVar3[0x52] != '\0') &&
       (puVar9 = *(undefined4 **)(in_ECX + 0x23c), puVar9 != *(undefined4 **)(in_ECX + 0x240))) {
      do {
        piVar8 = (int *)*puVar9;
        cVar1 = Obj_IsSameState(piVar3);
        if (cVar1 != '\0') {
          (**(code **)(*piVar8 + 0x20))(piVar3);
          ExceptionList = local_c;
          return piVar8;
        }
        puVar9 = puVar9 + 1;
      } while (puVar9 != *(undefined4 **)(in_ECX + 0x240));
    }
    WString_Assign(L"new threat - ");
    uStack_4 = 0;
    uVar4 = Obj_GetTypeName(uVar2);
    Wrap_CtorCallReturnArg(&iStack_18,&uStack_1c,uVar4);
    if ((iStack_18 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_18 + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(iStack_18 + -4,DAT_011e86d8);
    }
    Vector_PushBackDword(&param_1);
    if ((uStack_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_1c + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(uStack_1c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return piVar3;
}



// 005c50f0  Threat_AttachTarget

/* AI guess (low): Threat_AttachTarget - virtual query then attaches threat object
   AI name (med): Virtual query then attaches threat object */

Threat * Threat_AttachTarget(int param_1,undefined4 param_2)

{
  Threat *pTVar1;
  Threat *pTVar2;
  int *in_ECX;
  
  pTVar1 = (Threat *)(**(code **)(*in_ECX + 0x240))(param_1);
  if ((*(char *)((int)in_ECX + 0xae) != '\0') || (pTVar1 == (Threat *)0x0)) {
    return (Threat *)0x0;
  }
  if (param_1 != 0) {
    Obj_SetRefAndTimeField(param_1,param_2);
  }
  pTVar2 = (Threat *)Entity_SelectTargetCandidate(pTVar1);
  if (pTVar2 != pTVar1) {
    gaia::Threat::ctor_dtor(pTVar1);
    Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
  }
  return pTVar2;
}



// 005c5160  Threat_TryAdd

/* AI name (med): Calls virtual 0x23c then registers gaia Threat */

Threat * Threat_TryAdd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Threat *pTVar1;
  Threat *pTVar2;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0xae) != '\0') {
    return (Threat *)0x0;
  }
  pTVar1 = (Threat *)(**(code **)(*in_ECX + 0x23c))(param_1,param_2,param_3,param_4);
  if (pTVar1 == (Threat *)0x0) {
    return (Threat *)0x0;
  }
  if (param_1 != 0) {
    Obj_SetRefAndTimeField(param_1,param_2);
  }
  pTVar2 = (Threat *)Entity_SelectTargetCandidate(pTVar1);
  if (pTVar2 != pTVar1) {
    gaia::Threat::ctor_dtor(pTVar1);
    Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
  }
  return pTVar2;
}



// 005c51f0  Threat_LookupAndWrap

/* AI name (med): gaia threat lookup via vtable, wraps result */

Threat * Threat_LookupAndWrap(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Threat *pTVar1;
  Threat *pTVar2;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0xae) != '\0') {
    return (Threat *)0x0;
  }
  pTVar1 = (Threat *)(**(code **)(*in_ECX + 0x238))(param_1,param_2,param_3);
  if (pTVar1 == (Threat *)0x0) {
    return (Threat *)0x0;
  }
  pTVar2 = (Threat *)Entity_SelectTargetCandidate(pTVar1);
  if (pTVar2 != pTVar1) {
    gaia::Threat::ctor_dtor(pTVar1);
    Mem_FreeOrRelease(pTVar1,DAT_011e86d8);
  }
  return pTVar2;
}



// 005c5260  Vec_AppendPtrGrow

/* AI guess (low): Wrap_ForwardOneArg_005c3910 - Forwards one arg to FUN_005c3910
   AI name (med): Appends pointer to list at 0x250, growing if full */

void Vec_AppendPtrGrow(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x184) + 8))();
  iVar1 = *(int *)(in_ECX + 0x24c);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x254) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x250) - iVar1 >> 2)
     )) {
    Vector_InsertRangeGrow(*(undefined4 *)(in_ECX + 0x250),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x250);
  *puVar2 = param_1;
  *(undefined4 **)(in_ECX + 0x250) = puVar2 + 1;
  return;
}



// 005c52d0  gaia::MoverAI::vf21

void __thiscall gaia::MoverAI::vf21(MoverAI *this,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = Handle_ResolveValid();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0xec))();
    if (cVar1 == '\0') {
      iVar2 = Handle_ResolveSelfC();
      if (iVar2 == 0) {
        (**(code **)(**(int **)(this + 0x180) + 8))
                  (*(undefined4 *)(param_2 + 0x20),0,*(undefined4 *)(param_2 + 0x24));
        return;
      }
      iVar2 = Table_GetValueByWordKey2();
      if (iVar2 == 0) {
        (**(code **)(**(int **)(this + 0x180) + 8))
                  (*(undefined4 *)(param_2 + 0x20),0,*(undefined4 *)(param_2 + 0x24));
        return;
      }
      iVar2 = Registry_FindByTypeKey(iVar2,1);
      if (iVar2 == 0) {
        iVar2 = Threat_TryAdd(param_2 + 0x10,param_2 + 0x1c,*(float *)(param_2 + 0x20) * 50.0,4,0,0)
        ;
        if (iVar2 != 0) {
          (**(code **)(**(int **)(this + 0x180) + 8))
                    (*(undefined4 *)(param_2 + 0x20),iVar2,*(undefined4 *)(param_2 + 0x24));
          this[0x158] = (MoverAI)0x1;
          return;
        }
      }
      else {
        Body_UpdateStep();
        (**(code **)(**(int **)(this + 0x180) + 8))
                  (*(undefined4 *)(param_2 + 0x20),iVar2,*(undefined4 *)(param_2 + 0x24));
      }
      this[0x158] = (MoverAI)0x1;
    }
  }
  return;
}



// 005c5400  gaia::MoverAI::vf23

void __thiscall gaia::MoverAI::vf23(MoverAI *this,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined8 uStack_48;
  float fStack_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_c;
  float fStack_8;
  float fStack_4;
  
  cVar4 = Handle_ResolveValid();
  if ((cVar4 != '\0') && (this[0xae] == (MoverAI)0x0)) {
    Vec3_InitMaxBounds();
    local_38 = *(float *)((int)param_2 + 0x14);
    local_3c = *(undefined4 *)((int)param_2 + 0x10);
    local_2c = *(undefined4 *)((int)param_2 + 0x20);
    local_34 = *(float *)((int)param_2 + 0x18);
    local_28 = *(int *)((int)param_2 + 0x24);
    local_30 = *(float *)((int)param_2 + 0x1c);
    local_24 = *(undefined4 *)((int)param_2 + 0x28);
    iVar5 = (**(code **)(*(int *)this + 0x1cc))();
    fVar1 = local_38 - *(float *)(iVar5 + 0x24);
    fVar2 = local_34 - *(float *)(iVar5 + 0x28);
    fVar3 = local_30 - *(float *)(iVar5 + 0x2c);
    param_2 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    if (param_2 < 2.0) {
      uVar6 = (**(code **)(*(int *)this + 0x154))();
      cVar4 = Cache_IsEntryTypeTwo(uVar6);
      if (cVar4 != '\0') {
        return;
      }
    }
    uStack_48 = (double)param_2;
    fVar7 = (float10)Class_GetFloatByIndex(local_3c);
    if ((float10)uStack_48 < fVar7) {
      param_2 = (float)local_2c;
      if (local_28 == 0) {
        uVar6 = (**(code **)(*(int *)this + 0x154))();
        cVar4 = Cache_IsEntryTypeTwo(uVar6);
        if (cVar4 != '\0') {
          return;
        }
      }
      uStack_48 = (double)CONCAT44(local_34,local_38);
      fStack_40 = local_30;
      cVar4 = Node_GetFlagByType(*(undefined4 *)(*(int *)(this + 0x1d8) + 0x178));
      if (cVar4 != '\0') {
        Bounds_ResetMinMax();
        cVar4 = Cmd_EvaluateWithFlagB(&uStack_48,*(undefined4 *)(*(int *)(this + 0x1d8) + 0x178));
        if (cVar4 == '\0') {
          Obj_SearchRankIfValid
                    (&uStack_48,*(undefined4 *)(*(int *)(this + 0x1d8) + 0x178),auStack_20,1,0);
        }
        if (iStack_1c != -1) {
          fStack_40 = fStack_4;
          uStack_48 = (double)CONCAT44(*(float *)(*(int *)(this + 0x1d8) + 0x14c) + fStack_8,
                                       uStack_c);
        }
      }
      iVar5 = Threat_TryAdd(&uStack_48,&param_2,local_24,local_28,0,0);
      if (iVar5 != 0) {
        (**(code **)(**(int **)(this + 0x180) + 0x54))(iVar5,local_28);
        Body_UpdateStep();
        *(undefined1 *)(iVar5 + 0x492) = 1;
      }
    }
  }
  return;
}



// 005c5700  gaia::MoverAI::vf00

MoverAI * __thiscall gaia::MoverAI::vf00(MoverAI *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005c5730  Ai_GetActiveTarget

/* AI guess (low): Ai_GetActiveTarget - selects active target entry from state
   AI name (med): Selects active target entry from state and lists */

int Ai_GetActiveTarget(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined1 uVar4;
  
  if (*(int **)(in_ECX + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xf8))();
    iVar3 = HandleTable_GetObjectByHandle2();
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x184) + 8) == 4) {
    return 0;
  }
  iVar3 = Table_LookupByLow16KeyC();
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(int *)(iVar3 + 0x358) != *(int *)(in_ECX + 0x198)) ||
     (*(char *)(in_ECX + 0x194) != *(char *)(iVar3 + 0x281))) {
    Ctrl_RebuildLinkedLists();
  }
  cVar2 = Search_FirstPriorityNode();
  if ((cVar2 == '\0') || (*(char *)(in_ECX + 0x194) == '\0')) {
    uVar1 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 400);
    uVar4 = 1;
    uVar1 = 1;
    if ((*(int *)(iVar3 + 0x88) != 0) && (*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2 != 0)
       ) goto LAB_005c57d4;
  }
  uVar4 = uVar1;
  iVar3 = *(int *)(in_ECX + 0x188);
LAB_005c57d4:
  *(undefined1 *)(in_ECX + 0x195) = uVar4;
  if ((*(int *)(iVar3 + 0x88) == 0) || (*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2 == 0))
  {
    return 0;
  }
  return iVar3;
}



// 005c5800  Obj_GetActiveChild

/* AI guess (low): Obj_GetActiveChild - Returns child object when registry entry is valid
   AI name (med): Returns child object when registry entry is valid */

int Obj_GetActiveChild(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc4) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xc4)) && (iVar1 != 0)) {
    if ((*(int *)(iVar1 + 0x358) != *(int *)(in_ECX + 0x198)) ||
       (*(char *)(in_ECX + 0x194) != *(char *)(iVar1 + 0x281))) {
      Ctrl_RebuildLinkedLists();
    }
    iVar1 = *(int *)(in_ECX + 0x18c);
    if ((*(int *)(iVar1 + 0x88) != 0) && (*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 2 != 0)
       ) {
      return iVar1;
    }
  }
  return 0;
}



// 005c58a0  Timer_UpdateIfElapsed

/* AI name (med): Checks 0.5s elapsed then refreshes state */

void Timer_UpdateIfElapsed(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if (0.5 < *(double *)(in_ECX + 0xc) - *(double *)(in_ECX + 0x96)) {
    pcVar1 = *(code **)(*in_ECX + 0x24c);
    *(undefined1 *)((int)in_ECX + 0x1ce) = 0;
    iVar2 = (*pcVar1)(1);
    Sort_IntrosortRecursive
              (in_ECX[0x8b],in_ECX[0x8c],in_ECX[0x8c] - in_ECX[0x8b] >> 2,&LAB_005bdba0);
    iVar3 = (**(code **)(*in_ECX + 0x24c))(1);
    *(undefined8 *)(in_ECX + 0x96) = *(undefined8 *)(in_ECX + 0xc);
    *(bool *)((int)in_ECX + 0x1ce) = iVar3 != iVar2;
    if (iVar3 != iVar2) {
      *(undefined1 *)(in_ECX + 0x56) = 1;
    }
  }
  return;
}



// 005c5930  gaia::MoverAI::vf8D

void __thiscall gaia::MoverAI::vf8D(MoverAI *this)

{
  rsize_t rVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  Threat *pTVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  float10 fVar11;
  undefined1 auStack_76 [2];
  Threat *pTStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  uint uStack_48;
  double dStack_44;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e3e280;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar2 = Handle_ResolveValid(DAT_01106d90 ^ (uint)(auStack_76 + -10));
  if (cVar2 != '\0') {
    uStack_58 = (**(code **)(*(int *)this + 0x24c))(0);
    iStack_54 = DAT_01279d80 + 0x17c;
    uStack_50 = 0;
    Cache_ReclaimStaleNodes();
    iVar3 = Handle_ResolveSelfC();
    iStack_28 = 0;
    piStack_24 = (int *)0x0;
    iStack_20 = 0;
    iStack_38 = 0;
    piStack_34 = (int *)0x0;
    iStack_30 = 0;
    puStack_10 = (undefined1 *)0x1;
    iVar4 = Cache_FindNextEntry();
    while (iVar4 != 0) {
      Pool_ReleaseNodes();
      if (((iVar4 != iVar3) && (cVar2 = Class_AnyEntryMatches(iVar4), cVar2 == '\0')) &&
         (pTVar5 = (Threat *)(**(code **)(*(int *)this + 0x240))(iVar4), pTStack_68 = pTVar5,
         pTVar5 != (Threat *)0x0)) {
        (**(code **)(*(int *)pTVar5 + 0x1c))();
        iVar4 = (**(code **)(*(int *)pTVar5 + 0x18))(0);
        if ((iVar4 == 0) || (iVar4 == 1)) {
          Vector_PushBackDword(&pTStack_68);
        }
        else if (iVar4 == 2) {
          Threat::ctor_dtor(pTVar5);
          Mem_FreeOrRelease(pTVar5,DAT_011e86d8);
          pTStack_68 = (Threat *)0x0;
          goto LAB_005c5a75;
        }
        (**(code **)(*(int *)pTVar5 + 0x2c))();
      }
LAB_005c5a75:
      iVar4 = Cache_FindNextEntry();
    }
    piVar10 = *(int **)(this + 0x22c);
    uVar8 = (uint)piStack_64 >> 8;
    piStack_64 = (int *)CONCAT31((int3)uVar8,1);
    if (piVar10 != *(int **)(this + 0x230)) {
      piVar9 = piVar10 + 1;
      do {
        piVar7 = (int *)*piVar10;
        piStack_60 = piVar7;
        (**(code **)(*piVar7 + 0x1c))();
        (**(code **)(*piVar7 + 0x2c))();
        if (((char)piStack_64 == '\0') && (DAT_01279de8 != piVar7[4])) {
LAB_005c5bb3:
          piVar10 = piVar10 + 1;
          piVar9 = piVar9 + 1;
        }
        else {
          iVar4 = (**(code **)(*(int *)*piVar10 + 0x18))(piStack_64);
          if (iVar4 == 0) {
            piStack_64 = (int *)((uint)piStack_64 & 0xffffff00);
            goto LAB_005c5bb3;
          }
          if (iVar4 == 1) {
            iVar4 = *(int *)(this + 0x230) - (int)piVar9 >> 2;
            if (0 < iVar4) {
              rVar1 = iVar4 * 4;
              memmove_s(piVar10,rVar1,piVar9,rVar1);
            }
            *(int *)(this + 0x230) = *(int *)(this + 0x230) + -4;
            if ((iStack_38 == 0) ||
               ((uint)(iStack_30 - iStack_38 >> 2) <= (uint)((int)piStack_34 - iStack_38 >> 2))) {
              Vector_InsertRangeGrow(piStack_34,1,&piStack_60);
            }
            else {
              *piStack_34 = (int)piVar7;
              piStack_34 = piStack_34 + 1;
            }
          }
          else if (iVar4 == 2) {
            iVar4 = *(int *)(this + 0x230) - (int)piVar9 >> 2;
            if (0 < iVar4) {
              rVar1 = iVar4 * 4;
              memmove_s(piVar10,rVar1,piVar9,rVar1);
            }
            *(int *)(this + 0x230) = *(int *)(this + 0x230) + -4;
            Vec_AppendPtrGrow(piVar7);
          }
        }
      } while (piVar10 != *(int **)(this + 0x230));
    }
    piVar10 = *(int **)(this + 0x23c);
    if (piVar10 != *(int **)(this + 0x240)) {
      piVar9 = piVar10 + 1;
      do {
        piVar7 = (int *)*piVar10;
        piStack_5c = piVar7;
        (**(code **)(*piVar7 + 0x1c))();
        (**(code **)(*piVar7 + 0x2c))();
        if ((DAT_01279de8 == piVar7[4]) || (cVar2 = (**(code **)(*piVar7 + 0x14))(), cVar2 != '\0'))
        {
          iVar4 = (**(code **)(*(int *)*piVar10 + 0x18))(0);
          if (iVar4 == 0) {
            Anim_CacheHandleData();
            iVar4 = *(int *)(this + 0x240) - (int)piVar9 >> 2;
            if (0 < iVar4) {
              rVar1 = iVar4 * 4;
              memmove_s(piVar10,rVar1,piVar9,rVar1);
            }
            *(int *)(this + 0x240) = *(int *)(this + 0x240) + -4;
            if ((iStack_28 == 0) ||
               ((uint)(iStack_20 - iStack_28 >> 2) <= (uint)((int)piStack_24 - iStack_28 >> 2))) {
              Vector_InsertRangeGrow(piStack_24,1,&piStack_5c);
            }
            else {
              *piStack_24 = (int)piVar7;
              piStack_24 = piStack_24 + 1;
            }
          }
          else {
            if (iVar4 == 1) goto LAB_005c5c11;
            if (iVar4 == 2) {
              iVar4 = *(int *)(this + 0x240) - (int)piVar9 >> 2;
              if (0 < iVar4) {
                rVar1 = iVar4 * 4;
                memmove_s(piVar10,rVar1,piVar9,rVar1);
              }
              *(int *)(this + 0x240) = *(int *)(this + 0x240) + -4;
              Vec_AppendPtrGrow(piVar7);
            }
          }
        }
        else {
LAB_005c5c11:
          piVar10 = piVar10 + 1;
          piVar9 = piVar9 + 1;
        }
      } while (piVar10 != *(int **)(this + 0x240));
    }
    Vec_InsertRangeDwords(*(undefined4 *)(this + 0x230),iStack_28,piStack_24,uStack_58);
    Vec_InsertRangeDwords(*(undefined4 *)(this + 0x240),iStack_38,piStack_34,uStack_58);
    piStack_64 = *(int **)(this + 0x22c);
    if (piStack_64 != *(int **)(this + 0x230)) {
      do {
        piVar9 = piStack_64;
        piVar10 = (int *)*piStack_64;
        (**(code **)(*piVar10 + 0x2c))();
        if (*(char *)((int)piVar10 + 0x492) == '\0') {
          dStack_44 = *(double *)(this + 0x30) - *(double *)(piVar10 + 0x122);
          fVar11 = (float10)(**(code **)(*(int *)this + 0x278))(piVar10);
          if (fVar11 <= (float10)dStack_44) {
            cVar2 = Getter_Flag0x442();
            if ((cVar2 != '\0') || (piVar7 = piVar10 + 0x80, (char)piVar10[0x111] != '\0')) {
              piVar7 = piVar10 + 0x5c;
            }
            if ((float)piVar7[3] <= *(float *)(this + 0x1ec) * *(float *)(this + 0x1ec)) {
              *(undefined1 *)((int)piVar10 + 0x492) = 1;
              (**(code **)(**(int **)(this + 0x180) + 100))(piVar10);
            }
          }
          if (*(char *)((int)piVar10 + 0x492) != '\0') goto LAB_005c5dfe;
        }
        else {
LAB_005c5dfe:
          if ((char)piVar10[0x125] != '\0') {
            uVar6 = (**(code **)(*(int *)this + 0x154))();
            cVar2 = Cache_IsEntryTypeTwo(uVar6);
            if (cVar2 != '\0') {
              uVar8 = piVar10[7] & 0xffff;
              piStack_4c = (int *)(&g_HandleTable)[uVar8 * 2];
              uStack_48 = (&g_HandleTable_check)[uVar8 * 2];
              if (((uStack_48 == piVar10[7]) && (piStack_4c != (int *)0x0)) &&
                 ((char)piStack_4c[0x32] != '\0')) {
                (**(code **)(*piStack_4c + 0x198))();
                iVar4 = Handle_ResolveC();
                (**(code **)(*(int *)this + 0x198))();
                iVar3 = Handle_ResolveC();
                if (iVar4 == iVar3) {
                  (**(code **)(**(int **)(this + 0x180) + 0x3c))(piVar10);
                }
              }
              piVar9 = piStack_64;
            }
            cVar2 = Getter_Flag0x442();
            if (cVar2 != '\0') {
              uVar6 = (**(code **)(*(int *)this + 0x154))();
              cVar2 = Cache_IsEntryTypeTwo(uVar6);
              if (((cVar2 == '\0') || (cVar2 = Getter_FlagAt0x443(), cVar2 != '\0')) ||
                 ((char)piVar10[0x111] != '\0')) {
                (**(code **)(**(int **)(this + 0x180) + 0x3c))(piVar10);
              }
            }
          }
          if ((*(char *)((int)piVar10 + 0x447) != '\0') &&
             (cVar2 = Getter_Flag0x442(), cVar2 != '\0')) {
            (**(code **)(**(int **)(this + 0x180) + 0x38))(piVar10);
          }
          if (*(char *)((int)piVar10 + 0x446) != '\0') {
            (**(code **)(**(int **)(this + 0x180) + 0x68))(piVar10);
          }
        }
        cVar2 = Getter_Flag0x442();
        if (cVar2 != '\0') {
          cVar2 = Getter_Flag0x442();
          if ((cVar2 != '\0') || (piVar7 = piVar10 + 0x80, (char)piVar10[0x111] != '\0')) {
            piVar7 = piVar10 + 0x5c;
          }
          if ((float)piVar7[3] < *(float *)(DAT_01279dc0 + 0xc) * *(float *)(DAT_01279dc0 + 0xc)) {
            uVar6 = (**(code **)(*(int *)this + 0x154))();
            cVar2 = Table_CheckEntryFlag(uVar6);
            if ((cVar2 != '\0') && ((char)piVar10[0x52] != '\0')) {
              (**(code **)(**(int **)(this + 0x180) + 0x60))(piVar10);
            }
          }
        }
        piStack_64 = piVar9 + 1;
      } while (piStack_64 != *(int **)(this + 0x230));
    }
    Timer_UpdateIfElapsed();
    piVar10 = *(int **)(this + 0x22c);
    if (((piVar10 != (int *)0x0) && (3 < (uint)(*(int *)(this + 0x230) - (int)piVar10 >> 2))) &&
       (piStack_64 = (int *)0x0, piVar10 != *(int **)(this + 0x230))) {
      piVar9 = piVar10 + 1;
      do {
        piVar7 = (int *)*piVar10;
        (**(code **)(*piVar7 + 0x2c))();
        if (((char)piVar7[0x52] == '\0') && (piVar7[0x11b] != 6)) {
          if ((int)piStack_64 < 3) {
            piStack_64 = (int *)((int)piStack_64 + 1);
            goto LAB_005c6053;
          }
          iVar4 = *(int *)(this + 0x230) - (int)piVar9 >> 2;
          if (0 < iVar4) {
            rVar1 = iVar4 * 4;
            memmove_s(piVar10,rVar1,piVar9,rVar1);
          }
          *(int *)(this + 0x230) = *(int *)(this + 0x230) + -4;
        }
        else {
LAB_005c6053:
          piVar10 = piVar10 + 1;
          piVar9 = piVar9 + 1;
        }
      } while (piVar10 != *(int **)(this + 0x230));
    }
    iVar4 = (**(code **)(*(int *)this + 0x24c))(0);
    if (iStack_54 != iVar4) {
      (**(code **)(*(int *)this + 0x244))();
    }
    if (piStack_34 != (int *)0x0) {
      Mem_FreeOrRelease(piStack_34,DAT_011e86d8);
    }
    if (piStack_24 != (int *)0x0) {
      Mem_FreeOrRelease(piStack_24,DAT_011e86d8);
    }
  }
  ExceptionList = local_14;
  return;
}



// 005c60c0  gaia::MoverAI::vf01

/* WARNING: Removing unreachable block (ram,0x005c6364) */
/* WARNING: Removing unreachable block (ram,0x005c6372) */

void __thiscall gaia::MoverAI::vf01(MoverAI *this,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uStack_d0;
  MoverAI *pMStack_cc;
  undefined4 uStack_c8;
  MoverAI *pMStack_c4;
  undefined4 uStack_c0;
  MoverAI *pMStack_bc;
  undefined4 uStack_b8;
  MoverAI *pMStack_b4;
  undefined4 uStack_b0;
  MoverAI *pMStack_ac;
  undefined4 uStack_a8;
  MoverAI *pMStack_a4;
  undefined4 uStack_a0;
  MoverAI *pMStack_9c;
  undefined4 uStack_98;
  MoverAI *pMStack_94;
  undefined4 uStack_90;
  MoverAI *pMStack_8c;
  undefined4 uStack_88;
  MoverAI *pMStack_84;
  undefined4 uStack_80;
  MoverAI *pMStack_7c;
  undefined4 uStack_78;
  MoverAI *pMStack_74;
  undefined4 uStack_70;
  MoverAI *pMStack_6c;
  undefined4 uStack_68;
  MoverAI *pMStack_64;
  undefined4 uStack_60;
  MoverAI *pMStack_5c;
  undefined4 uStack_58;
  MoverAI *pMStack_54;
  undefined4 uStack_50;
  MoverAI *pMStack_4c;
  undefined4 uStack_48;
  MoverAI *pMStack_44;
  undefined4 uStack_40;
  MoverAI *pMStack_3c;
  undefined4 uStack_38;
  MoverAI *pMStack_34;
  int *piStack_30;
  MoverAI *pMStack_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e2a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pMStack_2c = (MoverAI *)DAT_01279d84;
  piStack_30 = (int *)param_3;
  pMStack_34 = (MoverAI *)0x5c6100;
  pMStack_2c = (MoverAI *)Table_FindIndexBinary();
  piStack_30 = param_2;
  pMStack_34 = (MoverAI *)0x5c610d;
  AI::vf01((AI *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    pMStack_2c = (MoverAI *)param_2;
    piStack_30 = (int *)0x5c6124;
    Stream_ReadWString();
    pMStack_2c = this + 0x178;
    piStack_30 = (int *)0x5c6139;
    (**(code **)(*param_2 + 0x18))();
    piStack_30 = (int *)0x1;
    pMStack_34 = this + 0x1cc;
    uStack_38 = 0x5c614b;
    (**(code **)(*param_2 + 0x18))();
    uStack_38 = 0xc;
    pMStack_3c = this + 0x1c0;
    uStack_40 = 0x5c615d;
    (**(code **)(*param_2 + 0x18))();
    uStack_40 = 4;
    pMStack_44 = this + 0x1a8;
    uStack_48 = 0x5c616f;
    (**(code **)(*param_2 + 0x18))();
    uStack_48 = 4;
    pMStack_4c = this + 0x1ac;
    uStack_50 = 0x5c6181;
    (**(code **)(*param_2 + 0x18))();
    uStack_50 = 4;
    pMStack_54 = this + 0x1a0;
    uStack_58 = 0x5c6193;
    (**(code **)(*param_2 + 0x18))();
    uStack_58 = 4;
    pMStack_5c = this + 0x1a4;
    uStack_60 = 0x5c61a5;
    (**(code **)(*param_2 + 0x18))();
    uStack_60 = 4;
    pMStack_64 = this + 0x1b0;
    uStack_68 = 0x5c61b7;
    (**(code **)(*param_2 + 0x18))();
    uStack_68 = 4;
    pMStack_6c = this + 0x1b4;
    uStack_70 = 0x5c61c9;
    (**(code **)(*param_2 + 0x18))();
    uStack_70 = 1;
    pMStack_74 = this + 0x19d;
    uStack_78 = 0x5c61db;
    (**(code **)(*param_2 + 0x18))();
    pMStack_7c = this + 0x1b8;
    uStack_78 = 4;
    uStack_80 = 0x5c61ed;
    (**(code **)(*param_2 + 0x18))();
    uStack_80 = 4;
    pMStack_84 = this + 0x1bc;
    uStack_88 = 0x5c61ff;
    (**(code **)(*param_2 + 0x18))();
    uStack_88 = 4;
    pMStack_8c = this + 0x1dc;
    uStack_90 = 0x5c6211;
    (**(code **)(*param_2 + 0x18))();
    uStack_90 = 4;
    pMStack_94 = this + 0x1e0;
    uStack_98 = 0x5c6223;
    (**(code **)(*param_2 + 0x18))();
    uStack_98 = 4;
    pMStack_9c = this + 0x1e4;
    uStack_a0 = 0x5c6235;
    (**(code **)(*param_2 + 0x18))();
    uStack_a0 = 4;
    pMStack_a4 = this + 0x1e8;
    uStack_a8 = 0x5c6247;
    (**(code **)(*param_2 + 0x18))();
    uStack_a8 = 4;
    pMStack_ac = this + 0x1ec;
    uStack_b0 = 0x5c6259;
    (**(code **)(*param_2 + 0x18))();
    uStack_b0 = 4;
    pMStack_b4 = this + 0x1f0;
    uStack_b8 = 0x5c626b;
    (**(code **)(*param_2 + 0x18))();
    uStack_b8 = 4;
    pMStack_bc = this + 500;
    uStack_c0 = 0x5c627d;
    (**(code **)(*param_2 + 0x18))();
    uStack_c0 = 4;
    pMStack_c4 = this + 0x1f8;
    uStack_c8 = 0x5c628f;
    (**(code **)(*param_2 + 0x18))();
    uStack_c8 = 4;
    pMStack_cc = this + 0x1fc;
    uStack_d0 = 0x5c62a1;
    (**(code **)(*param_2 + 0x18))();
    uStack_d0 = 4;
    (**(code **)(*param_2 + 0x18))(this + 0x200);
    (**(code **)(*param_2 + 0x18))(this + 0x204,4);
    (**(code **)(*param_2 + 0x18))(this + 0x208,4);
    (**(code **)(*param_2 + 0x18))(this + 0x20c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x210,4);
    (**(code **)(*param_2 + 0x18))(this + 0x214,4);
    (**(code **)(*param_2 + 0x18))(&uStack_d0,4);
    iVar1 = 0;
    if (0 < param_3) {
      do {
        uStack_4 = 0;
        pMStack_2c = (MoverAI *)param_2;
        piStack_30 = (int *)0x5c6345;
        Stream_ReadWString();
        pMStack_2c = (MoverAI *)0x5c6354;
        Vec4_PushBack();
        uStack_4 = 0xffffffff;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_3);
    }
    pMStack_2c = (MoverAI *)param_2;
    piStack_30 = (int *)0x5c639c;
    Stream_ReadWString();
  }
  ExceptionList = local_c;
  return;
}



// 005c63c0  Ai_CheckActiveTargetDist

/* AI guess (low): Unk_CallsPair_005c63c0 - Calls two helpers, no strings
   AI guess (low): Ai_CheckActiveTargetDist - Calls active target helper, then distance check helper
   AI name (med): Active target helper then radius distance check */

undefined4 Ai_CheckActiveTargetDist(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Ai_GetActiveTarget();
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = Obj_TestRadiusSubobject84(param_1,0);
  return uVar2;
}



// 005c6420  Global_ReleaseSingleton_DB4

/* AI guess (low): Global_ReleaseObj279db4 - Releases global pointer via vtable slot 0
   AI name (med): Releases global pointer via vtable slot 0, clears pointer */

void Global_ReleaseSingleton_DB4(void)

{
  if (DAT_01279db4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279db4)(1);
  }
  DAT_01279db4 = (undefined4 *)0x0;
  return;
}



// 005c6440  gaia::Encounter::vf35

void __thiscall gaia::Encounter::vf35(Encounter *this)

{
  (**(code **)(*(int *)this + 0x14c))();
  Adept::AIInterface::vf35((AIInterface *)this);
  return;
}



// 005c6470  gaia::Encounter::vf43

undefined1 __thiscall gaia::Encounter::vf43(void)

{
  return 1;
}



// 005c6480  Obj_CanTriggerByMode

/* AI guess (low): Unk_CanTriggerByMode - Flag at +0x78 plus mode-based checks on +0x40 and +0x44
   AI name (med): Flag at +0x78 plus mode checks on +0x40 and +0x44 */

undefined4 Obj_CanTriggerByMode(int param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x78) == '\0') ||
     (((*(int *)(in_ECX + 0x44) == 0 || (param_1 == 1)) &&
      ((*(int *)(in_ECX + 0x40) == 0 || (param_1 == 0)))))) {
    return 0;
  }
  return 1;
}



// 005c64b0  gaia::Platoon::vf4E

void __thiscall gaia::Platoon::vf4E(Platoon *this)

{
  this[0xad] = (Platoon)0x0;
  return;
}



// 005c64c0  gaia::Encounter::vf72

void __thiscall gaia::Encounter::vf72(Encounter *this)

{
  if (*(int *)(this + 0xec) != 0) {
    (**(code **)(**(int **)(this + 0xec) + 0x10))();
  }
  if (*(int *)(this + 0xf0) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005c64ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xf0) + 0x10))();
  return;
}



// 005c6500  Obj_IncCounter0xB0

/* AI guess (low): Obj_IncRefCountField - Increments counter at offset 0xB0
   AI guess (low): Obj_IncCounter0xB0 - Increments counter at offset 0xB0
   AI name (med): Increments counter at offset 0xB0 */

void Obj_IncCounter0xB0(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
  return;
}



// 005c6510  Counter_DecClampZero

/* AI name (med): decrements counter, clamps at zero */

void Counter_DecClampZero(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0xb0);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    *(undefined4 *)(in_ECX + 0xb0) = 0;
  }
  return;
}



// 005c6530  gaia::Encounter::vf59

float10 __thiscall gaia::Encounter::vf59(Encounter *this,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  float10 fVar3;
  
  switch(param_2) {
  case 0:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x17c))();
    return fVar3;
  case 1:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x174))();
    return fVar3;
  case 2:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x184))();
    return fVar3;
  case 3:
    bVar1 = (**(code **)(*(int *)this + 0x18c))();
    return (float10)bVar1;
  case 4:
    iVar2 = (**(code **)(*(int *)this + 0x170))();
    return (float10)iVar2;
  case 5:
    iVar2 = (**(code **)(*(int *)this + 0x16c))();
    return (float10)iVar2;
  case 6:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x188))(6);
    return fVar3;
  case 7:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x188))(7);
    return fVar3;
  case 8:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x188))(8);
    return fVar3;
  case 9:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x188))(9);
    return fVar3;
  case 10:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x188))(10);
    return fVar3;
  case 0xb:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x188))(0xb);
    return fVar3;
  case 0xc:
    fVar3 = (float10)(**(code **)(*(int *)this + 0x188))(0xc);
    return fVar3;
  default:
    return (float10)0;
  }
}



// 005c6690  Container_GetCount

/* AI name (med): Returns element count from begin/end pointers */

int Container_GetCount(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}



// 005c6730  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e2d9;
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



// 005c67f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e309;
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



// 005c6870  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e339;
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



// 005c6d70  Timer_GetElapsed

/* AI name (med): Returns time elapsed since stored timestamp */

float10 Timer_GetElapsed(void)

{
  int in_ECX;
  float local_4;
  
  local_4 = 0.0;
  if (*(char *)(DAT_01279d80 + 0x178) == '\0') {
    local_4 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x28));
  }
  return (float10)local_4;
}



// 005c6db0  gaia::Encounter::vf42

bool __thiscall gaia::Encounter::vf42(Encounter *this)

{
  char cVar1;
  
  if ((((this[0xac] == (Encounter)0x0) && (this[0xad] == (Encounter)0x0)) &&
      (this[0xae] == (Encounter)0x0)) && (*(char *)(DAT_01279d80 + 0x178) == '\0')) {
    cVar1 = (**(code **)(*DAT_0127905c + 0x1ec))();
    if (cVar1 != '\0') {
      if (this[0x38] == (Encounter)0x0) {
        return *(int *)(this + 0x3c) == DAT_01279db0;
      }
      return true;
    }
  }
  return false;
}



// 005c6e40  gaia::Encounter::vf4C

void __thiscall gaia::Encounter::vf4C(Encounter *this)

{
  AIBlackboard *pAVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e36b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AIBlackboard *)Mem_AllocWithTlsHeap(0x18,DAT_011e86d8);
  if (pAVar1 == (AIBlackboard *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ec0,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = AIBlackboard::ctor_dtor(pAVar1,this);
  *(undefined4 *)(this + 0x88) = uVar2;
  ExceptionList = local_c;
  return;
}



// 005c6ed0  Distance_FromAnchor

/* AI name (med): distance from point to stored anchor position */

float10 Distance_FromAnchor(float *param_1,char param_2)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  iVar1 = (**(code **)(*in_ECX + 0x1cc))();
  fVar3 = param_1[1] - *(float *)(iVar1 + 0x28);
  if (param_2 != '\0') {
    fVar3 = 0.0;
  }
  fVar2 = (float10)_CIsqrt(*param_1 - *(float *)(iVar1 + 0x24),fVar3,
                           param_1[2] - *(float *)(iVar1 + 0x2c));
  return (float10)(float)fVar2;
}



// 005c6fc0  Vec3_DistSqToObject

/* AI name (med): squared distance from object position to point */

float10 Vec3_DistSqToObject(float *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *in_ECX;
  float fStack_8;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  iVar3 = (**(code **)(*in_ECX + 0x1cc))();
  fVar1 = *param_1 - *(float *)(iVar3 + 0x24);
  fStack_8 = param_1[1] - *(float *)(iVar3 + 0x28);
  fVar2 = param_1[2] - *(float *)(iVar3 + 0x2c);
  if (param_2 != '\0') {
    fStack_8 = 0.0;
  }
  return (float10)(fVar2 * fVar2 + fStack_8 * fStack_8 + fVar1 * fVar1);
}



// 005c70a0  Class_ApplyFromVtbl1CC

/* AI guess (low): Class_ApplyFromVtbl1CC - virtual 0x1cc result copied and passed on
   AI name (med): Virtual 0x1cc result copied, passed to distance helper */

void Class_ApplyFromVtbl1CC(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  uStack_c = *(undefined4 *)(iVar1 + 0x24);
  uStack_8 = *(undefined4 *)(iVar1 + 0x28);
  uStack_4 = *(undefined4 *)(iVar1 + 0x2c);
  Distance_FromAnchor(&uStack_c,param_2);
  return;
}



// 005c70f0  Entity_CopyPositionTo

/* AI name (med): copies three floats from vtable object into call */

void Entity_CopyPositionTo(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  uStack_c = *(undefined4 *)(iVar1 + 0x24);
  uStack_8 = *(undefined4 *)(iVar1 + 0x28);
  uStack_4 = *(undefined4 *)(iVar1 + 0x2c);
  Vec3_DistSqToObject(&uStack_c,param_2);
  return;
}



// 005c74b0  Array_FillRangeValue

/* AI name (med): Fills dword range with a source value */

void Array_FillRangeValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005c74d0  Fill_QwordRange

/* AI name (med): fills eight-byte array range with one value */

void Fill_QwordRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005c76a0  Obj_ComputeAveragePosition

/* AI guess (low): Wrap_ResolveAndCall - resolves table entry and calls helper
   AI name (med): Resolves table entry, computes average position */

undefined4 Obj_ComputeAveragePosition(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x74) & 0xffff;
  uVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x74)) {
    uVar2 = 0;
  }
  Scene_ComputeAveragePosition(param_1,uVar2);
  return param_1;
}



// 005c7700  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e3b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ec0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::AI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279db4 = ctor_dtor(local_24,DAT_01279264,10,0,0,&DAT_00f2d4c0,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005c7800  gaia::Encounter::vf40

void __thiscall gaia::Encounter::vf40(Encounter *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  LONG LVar3;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e3d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = (&g_HandleTable)[(*(uint *)(this + 0xc4) & 0xffff) * 2];
  local_10 = (&g_HandleTable_check)[(*(uint *)(this + 0xc4) & 0xffff) * 2];
  if ((local_10 == *(int *)(this + 0xc4)) && (local_14 != 0)) {
    puVar2 = (undefined4 *)Obj_FindMatchingIndexed(&local_18,this);
    local_4 = 0;
    SharedStr_Assign(*puVar2);
    local_4 = 0xffffffff;
    if ((local_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  else {
    (**(code **)(*(int *)this + 0x20))(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
    cVar1 = Str_IsBlankWide();
    if (cVar1 != '\0') goto LAB_005c78ee;
    puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x20))();
    SharedStr_Assign(*puVar2);
  }
  SharedStr_Assign(&DAT_00f2cc64);
LAB_005c78ee:
  if ((char)param_3 != '\0') {
    if (*(int *)(this + 0xf0) != 0) {
      (**(code **)(**(int **)(this + 0xf0) + 0x100))(param_2,param_3);
    }
    if (*(int *)(this + 0xec) != 0) {
      (**(code **)(**(int **)(this + 0xec) + 0x100))(param_2,param_3);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005c7950  gaia::Encounter::vf68

void __thiscall gaia::Encounter::vf68(Encounter *this,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xc4) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xc4) & 0xffff) * 2] != *(int *)(this + 0xc4)) {
    piVar3 = (int *)0x0;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x140))(this);
    (**(code **)(*(int *)this + 0x150))();
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x13c))(this);
    puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x198))();
    *(undefined4 *)(this + 0xc0) = *puVar2;
    piVar3 = (int *)Handle_ResolveC();
    puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x194))();
    *(undefined4 *)(this + 0xbc) = *puVar2;
    cVar1 = Str_IsBlankWide();
    if (cVar1 == '\0') {
      SmartPtr_AssignRefcounted(param_2 + 0x67);
    }
    cVar1 = Str_IsBlankWide();
    if (cVar1 == '\0') {
      SmartPtr_AssignRefcounted(param_2 + 0x68);
    }
    *(undefined4 *)(this + 0x120) = 0;
    *(undefined4 *)(this + 0x124) = 0;
    if ((char)((uint)unaff_ESI >> 0x18) != '\0') {
      piVar3 = (int *)Handle_ResolveC();
      (**(code **)(*piVar3 + 0x148))();
    }
    if (param_2 != (int *)0x0) {
      *(int *)(this + 0xc4) = param_2[1];
      return;
    }
  }
  *(undefined4 *)(this + 0xc4) = 0;
  return;
}



// 005c7aa0  gaia::Squad::vf50

void __thiscall gaia::Squad::vf50(void)

{
  Pool_ReleaseNodeByKey();
  return;
}



// 005c7ab0  Registry_FindByKeyString

/* AI name (med): compares key strings across list */

undefined4 Registry_FindByKeyString(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  ushort *puVar4;
  int in_ECX;
  ushort *puVar5;
  int *piVar6;
  bool bVar7;
  
  cVar3 = Str_IsBlankWide();
  if (cVar3 != '\0') {
    return 0;
  }
  piVar6 = *(int **)(in_ECX + 0x100);
  if (piVar6 != *(int **)(in_ECX + 0x104)) {
    puVar2 = (ushort *)*param_1;
    do {
      puVar4 = *(ushort **)(*piVar6 + 0x1c);
      puVar5 = puVar2;
      if (puVar4 == (ushort *)0x0) {
LAB_005c7b27:
        if (puVar5 == (ushort *)0x0) {
          return *(undefined4 *)(*piVar6 + 8);
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar7 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_005c7b1b:
            puVar5 = (ushort *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_005c7b27;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar7 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_005c7b1b;
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_005c7b27;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(in_ECX + 0x104));
  }
  return 0;
}



// 005c7b50  Lookup_FirstMatchingEntry

/* AI guess (low): Lookup_FirstMatchingEntry_005c7b50 - returns first array entry passing predicate
   AI name (med): Returns first array entry passing ancestor predicate */

undefined4 Lookup_FirstMatchingEntry(int param_1)

{
  char cVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x100);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x104)) {
    do {
      cVar1 = Tree_IsAncestorOf(param_1);
      if (cVar1 != '\0') {
        return *puVar2;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x104));
  }
  return 0;
}



// 005c7ba0  gaia::Platoon::vf4D

void __thiscall gaia::Platoon::vf4D(Platoon *this)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = Registry_FindByKeyString(this + 0x10c);
  piVar2 = (int *)Lookup_FirstMatchingEntry(uVar1);
  (**(code **)(*(int *)this + 0x1c4))(piVar2,1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0xe4))();
    if (iVar3 == 2) goto LAB_005c7c07;
  }
  uVar1 = Registry_FindByKeyString(this + 0x110);
  iVar3 = Lookup_FirstMatchingEntry(uVar1);
  if (iVar3 != 0) {
    (**(code **)(*(int *)this + 0x1c4))(iVar3,1);
  }
LAB_005c7c07:
  this[0xac] = (Platoon)0x0;
  this[0xad] = (Platoon)0x1;
  return;
}



// 005c7c20  Obj_GetLazyChildA

/* AI guess (low): Unk_Calls_Child_005c7c20 - Queries child helpers for state value
   AI guess (low): Obj_GetLazyChildA - Lazy cached lookup by key string, stored at 0x120
   AI name (med): Lazy cached lookup by key string, stored at 0x120 */

undefined4 Obj_GetLazyChildA(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x120) == 0) {
    uVar1 = Registry_FindByKeyString(in_ECX + 0x118);
    uVar1 = Lookup_FirstMatchingEntry(uVar1);
    *(undefined4 *)(in_ECX + 0x120) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x120);
}



// 005c7c50  Obj_GetLazyChildB

/* AI guess (low): Obj_GetLazyCachedValue - lazy-init getter caches value at 0x124
   AI guess (low): Obj_GetLazyChildB - Lazy cached lookup by key string, stored at 0x124
   AI name (med): Lazy cached lookup by key string, stored at 0x124 */

undefined4 Obj_GetLazyChildB(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x124) == 0) {
    uVar1 = Registry_FindByKeyString(in_ECX + 0x11c);
    uVar1 = Lookup_FirstMatchingEntry(uVar1);
    *(undefined4 *)(in_ECX + 0x124) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x124);
}



// 005c7c80  gaia::Encounter::vf58

undefined4 __thiscall gaia::Encounter::vf58(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = Ustr_Compare(param_2,L"maxnumber");
  if (cVar1 == '\0') {
    *param_3 = 4;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"currentnumber");
  if (cVar1 == '\0') {
    *param_3 = 5;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"health");
  if (cVar1 == '\0') {
    *param_3 = 0;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"vitality");
  if (cVar1 == '\0') {
    *param_3 = 1;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"maxhealth");
  if (cVar1 == '\0') {
    *param_3 = 2;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"alive");
  if (cVar1 == '\0') {
    *param_3 = 3;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"passive");
  if (cVar1 == '\0') {
    *param_3 = 6;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"panic");
  if (cVar1 == '\0') {
    *param_3 = 7;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"combat");
  if (cVar1 == '\0') {
    *param_3 = 8;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"berserk");
  if (cVar1 == '\0') {
    *param_3 = 9;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"surprised");
  if (cVar1 == '\0') {
    *param_3 = 10;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"helpless");
  if (cVar1 == '\0') {
    *param_3 = 0xb;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"inquisitive");
  *param_3 = (-(uint)(cVar1 != '\0') & 0xfffffff3) + 0xc;
  return 0;
}



// 005c7e50  Format_PlayerNameUnique_005c7e50

/* AI name (high): formats player:%s%d style names with counter */

void Format_PlayerNameUnique_005c7e50(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  LONG LVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e408;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  cVar3 = Tree_IsAncestorOf(DAT_01279d84);
  if ((cVar3 == '\0') || (cVar3 = (**(code **)(*piVar2 + 0xe0))(uVar4), cVar3 == '\0')) {
    iVar5 = *(int *)(DAT_0127905c + 0x14c);
    *(int *)(DAT_0127905c + 0x14c) = iVar5 + 1;
    FormatWideStringAlloc(param_1,L"player:%s%d",*param_2,iVar5);
    ExceptionList = local_c;
    return;
  }
  (**(code **)(*piVar2 + 0x19c))();
  iVar5 = Table_LookupByLow16KeyC();
  if (iVar5 == 0) {
    iVar5 = *(int *)(DAT_0127905c + 0x14c);
    *(int *)(DAT_0127905c + 0x14c) = iVar5 + 1;
    uVar1 = *param_2;
    puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x20))();
    FormatWideStringAlloc(param_1,L"%s:%s%d",*puVar6,uVar1,iVar5);
    ExceptionList = local_c;
    return;
  }
  puVar6 = (undefined4 *)Obj_FindMatchingIndexed(&param_3,piVar2);
  iVar5 = *(int *)(DAT_0127905c + 0x14c);
  *(int *)(DAT_0127905c + 0x14c) = iVar5 + 1;
  uStack_4 = 0;
  FormatWideStringAlloc(param_1,L"%s:%s%d",*puVar6,*param_2,iVar5);
  if (param_3 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  LVar7 = InterlockedDecrement(param_3 + -1);
  if (LVar7 == 0) {
    Mem_FreeOrRelease(param_3 + -1,DAT_011e86d8);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}



// 005c7fe0  Text_FormatPlayerName

/* AI name (med): Formats player name string with ID using format strings */

void Text_FormatPlayerName(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  LONG LVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e438;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  cVar3 = Tree_IsAncestorOf(DAT_01279d84);
  if ((cVar3 == '\0') || (cVar3 = (**(code **)(*piVar2 + 0xe0))(uVar4), cVar3 == '\0')) {
    FormatWideStringAlloc(param_1,L"player:%s%d",*param_2,param_4);
    ExceptionList = local_c;
    return;
  }
  (**(code **)(*piVar2 + 0x19c))();
  iVar5 = Table_LookupByLow16KeyC();
  if (iVar5 == 0) {
    uVar1 = *param_2;
    puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x20))();
    FormatWideStringAlloc(param_1,L"%s:%s%d",*puVar6,uVar1,param_4);
    ExceptionList = local_c;
    return;
  }
  puVar6 = (undefined4 *)Obj_FindMatchingIndexed(&param_3,piVar2);
  uStack_4 = 0;
  FormatWideStringAlloc(param_1,L"%s:%s%d",*puVar6,*param_2,param_4);
  if (param_3 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  LVar7 = InterlockedDecrement(param_3 + -1);
  if (LVar7 == 0) {
    Mem_FreeOrRelease(param_3 + -1,DAT_011e86d8);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}



// 005c8140  Vector_ClearAndFree_005c8140

/* AI name (med): frees buffer and zeroes vector fields */

void Vector_ClearAndFree_005c8140(void)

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



// 005c81a0  Class_ResetBuffer

/* AI name (med): frees member pointer and zeroes three fields */

void Class_ResetBuffer(void)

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



// 005c81d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 8,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ec0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005c8250  Buffer_Reset

/* AI name (med): frees buffer and zeroes three fields */

void Buffer_Reset(void)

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



// 005c8280  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ec0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005c82d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ec0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005c8380  w_memmove_s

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



// 005c83b0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _Dst = (void *)(param_3 + iVar1 * -8);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 8,param_1,iVar1 * 8);
  }
  return _Dst;
}



// 005c84c0  Util_CopyQwordRange

/* AI name (med): Copies 8-byte elements between ranges */

void Util_CopyQwordRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005c84f0  Array_CopyRange_005c84f0

/* AI name (high): copies element range to destination pointer */

void Array_CopyRange_005c84f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005c8520  Class_ReleaseRefAndCleanup

/* AI name (med): Releases refcount, calls cleanup helper */

void Class_ReleaseRefAndCleanup(void)

{
  LONG LVar1;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  WString_Assign(&DAT_00f0d35c);
  local_4 = 0;
  Ref_AssignFromPointer(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005c85b0  gaia::Encounter::vf04

void __thiscall gaia::Encounter::vf04(Encounter *this)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  undefined4 *puVar4;
  
  (**(code **)(*(int *)this + 0x1c4))(0,1);
  puVar4 = *(undefined4 **)(this + 0x100);
  if (puVar4 != *(undefined4 **)(this + 0x104)) {
    do {
      (**(code **)(*(int *)*puVar4 + 0x10))();
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(this + 0x104));
  }
  this[0xad] = (Encounter)0x1;
  this[0xac] = (Encounter)0x1;
  this[0xae] = (Encounter)0x0;
  piVar2 = (int *)std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  if (*(int *)(this + 0x16c) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x16c) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x16c) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar2;
  *(int *)(this + 0x16c) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(undefined8 *)(this + 0x30) = 0;
  this[0x170] = (Encounter)0x0;
  this[0x158] = (Encounter)0x0;
  this[200] = (Encounter)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  (**(code **)(**(int **)(this + 0x88) + 0x20))(0xffffffff);
  (**(code **)(*(int *)this + 0x1a0))(0);
  if (DAT_01277b18 != 0) {
    Registry_UnregisterObject(this);
  }
  return;
}



// 005c86b0  gaia::Encounter::vf05

void __thiscall gaia::Encounter::vf05(Encounter *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x100);
  if (puVar1 == *(undefined4 **)(this + 0x104)) {
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(DAT_0126deec + 0x30);
    return;
  }
  do {
    (**(code **)(*(int *)*puVar1 + 0xd4))(this);
    puVar1 = puVar1 + 1;
  } while (puVar1 != *(undefined4 **)(this + 0x104));
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// 005c8700  Obj_SetTargetsByFlags

/* AI name (med): iterates list, sets targets based on predicate */

void Obj_SetTargetsByFlags(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  if ((param_2 != 0) || (param_1 != 0)) {
    puVar1 = *(undefined4 **)(in_ECX + 0x104);
    for (puVar4 = *(undefined4 **)(in_ECX + 0x100); puVar4 != puVar1; puVar4 = puVar4 + 1) {
      uVar2 = *puVar4;
      if ((param_1 != 0) && (cVar3 = Tree_IsAncestorOf(param_1), cVar3 != '\0')) {
        *(undefined4 *)(in_ECX + 0x40) = uVar2;
      }
      if ((param_2 != 0) && (cVar3 = Tree_IsAncestorOf(param_2), cVar3 != '\0')) {
        *(undefined4 *)(in_ECX + 0x44) = uVar2;
      }
    }
    if (param_1 != 0) goto LAB_005c8774;
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
LAB_005c8774:
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  return;
}



// 005c87b0  gaia::Encounter::vf6E

void __thiscall gaia::Encounter::vf6E(Encounter *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(this + 0x100);
  if (puVar3 != *(undefined4 **)(this + 0x104)) {
    do {
      piVar1 = (int *)*puVar3;
      iVar2 = (**(code **)(*piVar1 + 0xe8))();
      if (iVar2 == 3) {
        (**(code **)(*piVar1 + 0xcc))();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(this + 0x104));
  }
  if ((*(int **)(this + 0xec) != (int *)0x0) && (this[0x114] != (Encounter)0x0)) {
    (**(code **)(**(int **)(this + 0xec) + 0xcc))();
  }
  this[0x114] = (Encounter)0x0;
  if ((*(int **)(this + 0xf0) != (int *)0x0) && (this[0x115] != (Encounter)0x0)) {
    (**(code **)(**(int **)(this + 0xf0) + 0xcc))();
  }
  this[0x115] = (Encounter)0x0;
  return;
}



// 005c8840  gaia::Encounter::vf6F

void __thiscall gaia::Encounter::vf6F(Encounter *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(this + 0x100);
  if (puVar3 != *(undefined4 **)(this + 0x104)) {
    do {
      piVar1 = (int *)*puVar3;
      iVar2 = (**(code **)(*piVar1 + 0xe8))();
      if (iVar2 == 3) {
        (**(code **)(*piVar1 + 0xc4))();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(this + 0x104));
  }
  if (*(int *)(this + 0xec) != 0) {
    (**(code **)(**(int **)(this + 0xec) + 0xc4))();
  }
  if (*(int *)(this + 0xf0) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005c88b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xf0) + 0xc4))();
  return;
}



// 005c88c0  gaia::Encounter::vf70

void __thiscall gaia::Encounter::vf70(Encounter *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(this + 0x100);
  if (puVar1 != *(undefined4 **)(this + 0x104)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xe0))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(this + 0x104));
  }
  return;
}



// 005c88f0  gaia::Encounter::vf36

void __thiscall gaia::Encounter::vf36(Encounter *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  this[0xb4] = (Encounter)0x1;
  this[0xb5] = (Encounter)0x1;
  if (((&g_HandleTable_check)[(*(uint *)(this + 0xc0) & 0xffff) * 2] == *(int *)(this + 0xc0)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0xc0) & 0xffff) * 2] != 0)) {
    Scene_NotifyAllObjects(this);
  }
  (**(code **)(*(int *)this + 0x1c4))(0,1);
  puVar3 = *(undefined4 **)(this + 0x100);
  if (puVar3 != *(undefined4 **)(this + 0x104)) {
    do {
      piVar1 = (int *)*puVar3;
      iVar2 = (**(code **)(*piVar1 + 0xe4))();
      if (iVar2 == 3) {
        (**(code **)(*piVar1 + 0x10))();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(this + 0x104));
  }
                    /* WARNING: Could not recover jumptable at 0x005c89a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x14c))();
  return;
}



// 005c89b0  gaia::Encounter::vf71

void __thiscall gaia::Encounter::vf71(Encounter *this,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  LONG LVar4;
  int iVar5;
  undefined4 uStack_18;
  int *local_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar3 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e4a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = *(int **)(this + 0xf0);
  piVar2 = *(int **)(this + 0xec);
  local_14 = piVar1;
  if (param_2 == (int *)0x0) {
    WString_Assign(L"leaving all states");
    if (param_3 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(param_3 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(param_3 + -4,DAT_011e86d8);
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xdc))();
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xdc))();
    }
    *(int **)(this + 0xf8) = piVar1;
    *(int **)(this + 0xf4) = piVar2;
    *(undefined4 *)(this + 0xec) = 0;
    *(undefined4 *)(this + 0xf0) = 0;
  }
  else {
    iVar5 = (**(code **)(*param_2 + 0xe4))(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    if (iVar5 == 0) {
      if (piVar2 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar2 + 0xe4))();
        if (iVar5 == 2) goto LAB_005c8d23;
      }
      WString_Assign(L"upper state change - ");
      uStack_4 = 0;
      FUN_00455500(&local_14,&param_2,piVar3 + 7);
      if (local_14 != (int *)0x0) {
        LVar4 = InterlockedDecrement(local_14 + -1);
        if (LVar4 == 0) {
          Mem_FreeOrRelease(local_14 + -1,DAT_011e86d8);
        }
      }
      uStack_4 = 0xffffffff;
      if (param_2 != (int *)0x0) {
        LVar4 = InterlockedDecrement(param_2 + -1);
        if (LVar4 == 0) {
          Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xdc))();
      }
      *(undefined4 *)(this + 0xf8) = *(undefined4 *)(this + 0xf0);
      *(int **)(this + 0xf0) = piVar3;
      if ((char)param_3 != '\0') {
        (**(code **)(*piVar3 + 0xf0))();
      }
      (**(code **)(*piVar3 + 0xd8))();
      *(undefined8 *)(this + 0x150) = *(undefined8 *)(this + 0x30);
      this[0x115] = (Encounter)0x0;
    }
    else {
      iVar5 = (**(code **)(*piVar3 + 0xe4))();
      if (iVar5 == 1) {
        WString_Assign(L"lower state change - ");
        uStack_4 = 1;
        FUN_00455500(&local_14,&param_2,piVar3 + 7);
        if (local_14 != (int *)0x0) {
          LVar4 = InterlockedDecrement(local_14 + -1);
          if (LVar4 == 0) {
            Mem_FreeOrRelease(local_14 + -1,DAT_011e86d8);
          }
        }
        uStack_4 = 0xffffffff;
        if (param_2 != (int *)0x0) {
          LVar4 = InterlockedDecrement(param_2 + -1);
          if (LVar4 == 0) {
            Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
          }
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xdc))();
        }
        *(undefined4 *)(this + 0xf4) = *(undefined4 *)(this + 0xec);
      }
      else {
        WString_Assign(L"both state change - ");
        uStack_4 = 2;
        FUN_00455500(&iStack_10,&uStack_18,piVar3 + 7);
        if (iStack_10 != 0) {
          LVar4 = InterlockedDecrement((LONG *)(iStack_10 + -4));
          if (LVar4 == 0) {
            Mem_FreeOrRelease(iStack_10 + -4,DAT_011e86d8);
          }
        }
        uStack_4 = 0xffffffff;
        if (uStack_18 != 0) {
          LVar4 = InterlockedDecrement((LONG *)(uStack_18 + -4));
          if (LVar4 == 0) {
            Mem_FreeOrRelease(uStack_18 + -4,DAT_011e86d8);
          }
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xdc))();
        }
        piVar1 = local_14;
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 0xdc))();
        }
        *(int **)(this + 0xf4) = piVar2;
        *(int **)(this + 0xf8) = piVar1;
        *(undefined4 *)(this + 0xf0) = 0;
      }
      *(int **)(this + 0xec) = piVar3;
      if ((char)param_3 != '\0') {
        (**(code **)(*piVar3 + 0xf0))();
      }
      (**(code **)(*piVar3 + 0xd8))();
      *(undefined8 *)(this + 0x148) = *(undefined8 *)(this + 0x30);
      this[0x114] = (Encounter)0x0;
    }
  }
LAB_005c8d23:
  iVar5 = DAT_01279270;
  *(undefined4 *)(DAT_01279270 + 4) = 0xb;
  *(undefined4 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(Encounter **)(iVar5 + 0x10) = this;
  EventDispatcher_Broadcast(iVar5,DAT_01279268);
  ExceptionList = local_c;
  return;
}



// 005c8d60  Obj_FreeAndClearThree2

/* AI name (med): frees pointer at +4, zeroes three fields */

void Obj_FreeAndClearThree2(void)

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



// 005c8dd0  Buf_ReleaseAndClear4

/* AI name (med): frees buffer pointer, zeroes three fields */

void Buf_ReleaseAndClear4(void)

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



// 005c8e00  Buf_ClearAndFree

/* AI name (med): Frees buffer and zeroes three fields */

void Buf_ClearAndFree(void)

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



// 005c9160  gaia::AI::vf02

void __thiscall gaia::AI::vf02(AI *this,AI *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  LONG LVar3;
  int iVar4;
  undefined4 uStack_7c;
  AI *pAStack_78;
  int iStack_74;
  AI **ppAStack_70;
  undefined4 uStack_6c;
  AI *pAStack_68;
  undefined4 uStack_64;
  AI *pAStack_60;
  AI *pAStack_5c;
  AI *pAStack_58;
  AI *pAStack_54;
  AI *pAStack_50;
  AI *pAStack_4c;
  AI *pAStack_48;
  AI *pAStack_44;
  AI *pAStack_40;
  undefined1 auStack_22 [22];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e4d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAStack_40 = param_2;
  pAStack_44 = (AI *)0x5c9198;
  Serialize_WriteSizeWord();
  if (*(int *)(param_3 + 0xc) < 1) {
    pAStack_40 = param_2;
    pAStack_44 = (AI *)0x5c91af;
    Archive_WriteWString();
    pAStack_44 = this + 0x168;
    pAStack_48 = param_2;
    pAStack_4c = (AI *)0x5c91bc;
    Archive_WriteWString();
    pAStack_40 = this + 0xae;
    pAStack_44 = (AI *)0x5c91d1;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pAStack_44 = this + 0x10c;
    pAStack_48 = param_2;
    pAStack_4c = (AI *)0x5c91de;
    Archive_WriteWString();
    pAStack_4c = this + 0x110;
    pAStack_50 = param_2;
    pAStack_54 = (AI *)0x5c91eb;
    Archive_WriteWString();
    pAStack_54 = this + 0x118;
    pAStack_58 = param_2;
    pAStack_5c = (AI *)0x5c91f8;
    Archive_WriteWString();
    pAStack_5c = this + 0x11c;
    pAStack_60 = param_2;
    uStack_64 = 0x5c9205;
    Archive_WriteWString();
    pAStack_44 = (AI *)0x4;
    pAStack_48 = (AI *)(auStack_22 + -10);
    pAStack_4c = (AI *)0x5c9237;
    (**(code **)(*(int *)param_2 + 0x1c))();
    iVar4 = *(int *)(this + 0x100);
    if (iVar4 != *(int *)(this + 0x104)) {
      do {
        pAStack_4c = (AI *)param_3;
        pAStack_50 = param_2;
        pAStack_54 = (AI *)0x5c924e;
        Serialize_WriteRange();
        iVar4 = iVar4 + 4;
      } while (iVar4 != *(int *)(this + 0x104));
    }
    pAStack_4c = (AI *)0x8;
    pAStack_50 = this + 0x138;
    pAStack_54 = (AI *)0x5c926b;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pAStack_54 = (AI *)0x8;
    pAStack_58 = this + 0x128;
    pAStack_5c = (AI *)0x5c927d;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pAStack_5c = (AI *)0x8;
    pAStack_60 = this + 0x140;
    uStack_64 = 0x5c928f;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_64 = 8;
    pAStack_68 = this + 0x130;
    uStack_6c = 0x5c92a1;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_6c = 0x5c92ae;
    uVar1 = Pool_ReleaseInactiveNodes();
    pAStack_50 = (AI *)(uVar1 & 0xffff);
    uStack_6c = 2;
    ppAStack_70 = &pAStack_50;
    iStack_74 = 0x5c92c5;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pAStack_50 = (AI *)0x0;
    iStack_74 = 0x5c92da;
    pAStack_54 = this + 0xcc;
    Cache_ReclaimStaleNodes();
    iStack_74 = 0x5c92e3;
    iVar4 = Cache_FindNextEntry();
    while (iVar4 != 0) {
      iStack_74 = 0x5c92f9;
      Pool_ReleaseNodes();
      iStack_74 = param_3;
      pAStack_78 = param_2;
      uStack_7c = 0x5c9302;
      Serialize_WriteRange();
      iStack_74 = 0x5c930b;
      iVar4 = Cache_FindNextEntry();
    }
    iStack_74 = 8;
    pAStack_78 = this + 0x28;
    uStack_7c = 0x5c9320;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_7c = 8;
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x30);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x38,1);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x3c,4);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0xac,1);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0xad,1);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0xae,1);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0xb0,4);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 200,1);
    WString_Assign(&DAT_00f0d35c);
    if (((&g_HandleTable_check)[(*(uint *)(this + 0xc4) & 0xffff) * 2] == *(int *)(this + 0xc4)) &&
       ((int *)(&g_HandleTable)[(*(uint *)(this + 0xc4) & 0xffff) * 2] != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0xc4) & 0xffff) * 2] +
                                  0x20))();
      if ((pAStack_78 != (AI *)0x0) &&
         (LVar3 = InterlockedDecrement((LONG *)(pAStack_78 + -4)), LVar3 == 0)) {
        Mem_FreeOrRelease(pAStack_78 + -4,DAT_011e86d8);
      }
      pAStack_78 = (AI *)*piVar2;
      if (pAStack_78 != (AI *)0x0) {
        InterlockedIncrement((LONG *)(pAStack_78 + -4));
      }
    }
    Archive_WriteWString(param_2,&pAStack_78);
    uStack_7c = Pool_ReleaseInactiveNodes();
    (**(code **)(*(int *)param_2 + 0x1c))(&uStack_7c,4);
    iVar4 = 0;
    if (0 < (int)param_2) {
      do {
        pAStack_40 = (AI *)0x5c9488;
        piVar2 = (int *)List_GetNthValidEntry();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x20))();
        if (param_3 != 0) {
          pAStack_40 = (AI *)0x5c94a5;
          LVar3 = InterlockedDecrement((LONG *)(param_3 + -4));
          if (LVar3 == 0) {
            pAStack_40 = (AI *)(param_3 + -4);
            pAStack_44 = (AI *)0x5c94bd;
            Mem_FreeOrRelease();
          }
        }
        param_3 = *piVar2;
        if (param_3 != 0) {
          pAStack_40 = (AI *)0x5c94d1;
          InterlockedIncrement((LONG *)(param_3 + -4));
        }
        pAStack_40 = param_2;
        pAStack_44 = (AI *)0x5c94dc;
        Archive_WriteWString();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_2);
    }
    if (param_3 != 0) {
      pAStack_40 = (AI *)0x5c94fa;
      LVar3 = InterlockedDecrement((LONG *)(param_3 + -4));
      if (LVar3 == 0) {
        pAStack_40 = (AI *)(param_3 + -4);
        pAStack_44 = (AI *)0x5c9512;
        Mem_FreeOrRelease();
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 005c9530  gaia::Encounter::vf3E

void __thiscall gaia::Encounter::vf3E(Encounter *this)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(this + 0xa0) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(this + 0xa4) - *(int *)(this + 0xa0) >> 2;
  }
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      uVar2 = Map_LockedFindHandle(*(int *)(this + 0xa0) + iVar5 * 4,1);
      (**(code **)(*(int *)this + 0x13c))(uVar2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    uVar2 = Map_LockedFindHandle(this + 0xb8,1);
    (**(code **)(*(int *)this + 0x1a0))(uVar2);
  }
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar3 + 0xe4))();
    piVar3 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 005c9610  gaia::AI::vf31

void __thiscall gaia::AI::vf31(AI *this)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_40 [60];
  
  Adept::AIInterface::vf31();
  iVar2 = *(int *)this;
  if (this[0xac] == (AI)0x0) {
    if (this[0xad] == (AI)0x0) {
      cVar1 = (**(code **)(iVar2 + 0x108))();
      if (cVar1 != '\0') {
        (**(code **)(*(int *)this + 0x1c0))();
        (**(code **)(*(int *)this + 0x1bc))();
        if ((this[0x78] != (AI)0x0) &&
           ((*(int *)(this + 0x44) != 0 || (*(int *)(this + 0x40) != 0)))) {
          iVar2 = Obj_ComputeAveragePosition(auStack_40);
          *(undefined4 *)(this + 0x7c) = *(undefined4 *)(iVar2 + 0x24);
          *(undefined4 *)(this + 0x80) = *(undefined4 *)(iVar2 + 0x28);
          *(undefined4 *)(this + 0x84) = *(undefined4 *)(iVar2 + 0x2c);
        }
      }
    }
    else {
      (**(code **)(iVar2 + 0x138))();
    }
  }
  else {
    (**(code **)(iVar2 + 0x134))();
  }
  cVar1 = (**(code **)(*(int *)this + 0x10c))();
  if (cVar1 != '\0') {
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    while (piVar3 != (int *)0x0) {
      Pool_ReleaseNodes();
      (**(code **)(*piVar3 + 0xc4))();
      piVar3 = (int *)Cache_FindNextEntry();
    }
  }
  return;
}



// 005c9710  gaia::AI::vf32

undefined4 __thiscall gaia::AI::vf32(AI *this)

{
  char cVar1;
  int *piVar2;
  
  if (this[0xc9] != (AI)0x0) {
    (**(code **)(*(int *)this + 0xd0))();
  }
  cVar1 = (**(code **)(*(int *)this + 0x108))();
  if (cVar1 != '\0') {
    this[0x38] = (AI)0x0;
    (**(code **)(**(int **)(this + 0x88) + 0x24))();
    (**(code **)(*(int *)this + 0x1b4))();
  }
  cVar1 = (**(code **)(*(int *)this + 0x10c))();
  if (cVar1 != '\0') {
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      (**(code **)(*piVar2 + 200))();
      piVar2 = (int *)Cache_FindNextEntry();
    }
  }
  return 1;
}



// 005c97d0  gaia::MissCineCoreAI::vf33

void __thiscall gaia::MissCineCoreAI::vf33(MissCineCoreAI *this)

{
  int *piVar1;
  float fVar2;
  
  Adept::AIInterface::vf33();
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  if (piVar1 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      (**(code **)(*piVar1 + 0xcc))();
      piVar1 = (int *)Cache_FindNextEntry();
    } while (piVar1 != (int *)0x0);
  }
  (**(code **)(*(int *)this + 0x1b8))();
  fVar2 = 0.0;
  if (*(char *)(DAT_01279d80 + 0x178) == '\0') {
    fVar2 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(this + 0x28));
  }
  *(double *)(this + 0x30) = (double)fVar2 + *(double *)(this + 0x30);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// 005c9890  Pair_ProcessTwoEntriesThenCall

/* AI guess (low): Pair_ProcessTwoEntriesThenCall - converts two inputs then calls combiner
   AI name (med): Finds two nodes, then sets targets by flags */

void Pair_ProcessTwoEntriesThenCall(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    uVar3 = Node_FindRecursive(param_1);
  }
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    uVar2 = Node_FindRecursive(param_2);
  }
  Obj_SetTargetsByFlags(uVar3,uVar2);
  return;
}



// 005c98f0  Scene_SetBoundsFromRef

/* AI guess (low): Scene_SetBoundsFromRef - sets bounds from ref or defaults to FLT_MAX
   AI name (med): Sets bounds from ref or defaults to FLT_MAX */

void Scene_SetBoundsFromRef(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_40 [60];
  
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_2 + 4);
  }
  *(bool *)(in_ECX + 0x78) = param_1 != 0;
  if (param_1 != 0) {
    Record44_CopyAssign(param_1);
    iVar1 = Obj_ComputeAveragePosition(local_40);
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar1 + 0x2c);
    return;
  }
  Class_ReleaseRefAndCleanup();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x7c) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x80) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x84) = DAT_01279ce4;
  return;
}



// 005c99d0  gaia::Encounter::vf30

void __thiscall gaia::Encounter::vf30(void)

{
  int *piVar1;
  
  Adept::AIInterface::vf30();
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0xc0))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 005c9a40  gaia::Encounter::vf10

void __thiscall gaia::Encounter::vf10(Encounter *this,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0xf0);
  if (*(int **)(this + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xec) + 0x40))(param_2);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(param_2);
  }
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0x40))(param_2);
    piVar1 = (int *)Cache_FindNextEntry();
  }
  Adept::Application::vf10((Application *)this,param_2);
  return;
}



// 005c9ae0  gaia::Encounter::vf51

undefined4 __thiscall gaia::Encounter::vf51(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_3 != '\0') {
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar2 + 0x144))(param_2,0);
      if (cVar1 != '\0') {
        return 1;
      }
      piVar2 = (int *)Cache_FindNextEntry();
    }
  }
  uVar3 = Table_FindByHandle16(param_2);
  return uVar3;
}



// 005c9b70  gaia::Encounter::vf6C

void __thiscall gaia::Encounter::vf6C(Encounter *this,int *param_2)

{
  int *piVar1;
  rsize_t _DstSize;
  int *_Dst;
  int iVar2;
  
  _Dst = *(int **)(this + 0x100);
  piVar1 = *(int **)(this + 0x104);
  if (_Dst != piVar1) {
    while ((int *)*_Dst != param_2) {
      _Dst = _Dst + 1;
      if (_Dst == piVar1) {
        (**(code **)(*param_2 + 0xd4))(0);
        return;
      }
    }
    iVar2 = (int)piVar1 - (int)(_Dst + 1) >> 2;
    if (0 < iVar2) {
      _DstSize = iVar2 * 4;
      memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(this + 0x104) = *(int *)(this + 0x104) + -4;
  }
  (**(code **)(*param_2 + 0xd4))(0);
  return;
}



// 005c9be0  gaia::Encounter::vf34

void __thiscall gaia::Encounter::vf34(Encounter *this)

{
  int *piVar1;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0xd0))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0xd0))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  this[0xc9] = (Encounter)0x0;
  return;
}



// 005c9ca0  gaia::Encounter::vf52

void __thiscall gaia::Encounter::vf52(Encounter *this)

{
  int *piVar1;
  
  if (this[0xb5] == (Encounter)0x0) {
    this[0xae] = (Encounter)0x0;
    Cache_ReclaimStaleNodes();
    piVar1 = (int *)Cache_FindNextEntry();
    while (piVar1 != (int *)0x0) {
      Pool_ReleaseNodes();
      (**(code **)(*piVar1 + 0x148))();
      piVar1 = (int *)Cache_FindNextEntry();
    }
  }
  return;
}



// 005c9d10  gaia::Encounter::vf53

void __thiscall gaia::Encounter::vf53(Encounter *this)

{
  int *piVar1;
  
  this[0xae] = (Encounter)0x1;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0x14c))();
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 005c9d80  gaia::Encounter::vf5B

int __thiscall gaia::Encounter::vf5B(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    iVar2 = (**(code **)(*piVar1 + 0x16c))();
    iVar3 = iVar3 + iVar2;
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return iVar3;
}



// 005c9df0  gaia::Encounter::vf5C

int __thiscall gaia::Encounter::vf5C(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    iVar2 = (**(code **)(*piVar1 + 0x170))();
    iVar3 = iVar3 + iVar2;
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return iVar3;
}



// 005c9e60  gaia::Encounter::vf5F

float10 __thiscall gaia::Encounter::vf5F(void)

{
  int *piVar1;
  int iVar2;
  float local_18;
  
  local_18 = 0.0;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  if (piVar1 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      (**(code **)(*piVar1 + 0x164))(0,0);
      iVar2 = (**(code **)(*piVar1 + 0x16c))();
      local_18 = (float)iVar2 + local_18;
      piVar1 = (int *)Cache_FindNextEntry();
    } while (piVar1 != (int *)0x0);
    if (local_18 != 0.0) {
      local_18 = 0.0 / local_18;
    }
  }
  return (float10)local_18;
}



// 005c9f40  gaia::Encounter::vf60

float10 __thiscall gaia::Encounter::vf60(void)

{
  int *piVar1;
  float10 fVar2;
  float local_14;
  
  local_14 = 0.0;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    fVar2 = (float10)(**(code **)(*piVar1 + 0x164))(0,0);
    local_14 = (float)(fVar2 + (float10)local_14);
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return (float10)local_14;
}



// 005c9fc0  gaia::Encounter::vf61

float10 __thiscall gaia::Encounter::vf61(void)

{
  int *piVar1;
  float10 fVar2;
  float local_14;
  
  local_14 = 0.0;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    fVar2 = (float10)(**(code **)(*piVar1 + 0x164))(2,0);
    local_14 = (float)(fVar2 + (float10)local_14);
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return (float10)local_14;
}



// 005ca040  List_AverageWeightValue

/* AI name (med): Averages per-node values over list */

float10 List_AverageWeightValue(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float local_14;
  
  iVar3 = 0;
  local_14 = 0.0;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  if (piVar1 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      iVar2 = (**(code **)(*piVar1 + 0x16c))();
      iVar3 = iVar3 + iVar2;
      iVar2 = (**(code **)(*piVar1 + 0x170))();
      local_14 = (float)iVar2 + local_14;
      piVar1 = (int *)Cache_FindNextEntry();
    } while (piVar1 != (int *)0x0);
    if (local_14 != 0.0) {
      local_14 = (float)iVar3 / local_14;
    }
  }
  return (float10)local_14;
}



// 005ca110  gaia::Encounter::vf5D

float10 __thiscall gaia::Encounter::vf5D(void)

{
  int *piVar1;
  float10 fVar2;
  float local_18;
  
  local_18 = 0.0;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  if (piVar1 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      (**(code **)(*piVar1 + 0x164))(0,0);
      fVar2 = (float10)(**(code **)(*piVar1 + 0x164))(2,0);
      local_18 = (float)(fVar2 + (float10)local_18);
      piVar1 = (int *)Cache_FindNextEntry();
    } while (piVar1 != (int *)0x0);
    if (local_18 != 0.0) {
      local_18 = 0.0 / local_18;
    }
  }
  return (float10)local_18;
}



// 005ca1e0  gaia::Encounter::vf5E

float10 __thiscall gaia::Encounter::vf5E(void)

{
  int *piVar1;
  float10 fVar2;
  float local_14;
  
  local_14 = 0.0;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    fVar2 = (float10)(**(code **)(*piVar1 + 0x164))(1,0);
    local_14 = (float)(fVar2 + (float10)local_14);
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return (float10)local_14;
}



// 005ca260  gaia::Encounter::vf63

undefined4 __thiscall gaia::Encounter::vf63(void)

{
  char cVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0x18c))();
    if (cVar1 != '\0') break;
    piVar2 = (int *)Cache_FindNextEntry();
  }
  return 1;
}



// 005ca2d0  gaia::Encounter::vf62

float10 __thiscall gaia::Encounter::vf62(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float local_18;
  
  local_18 = 0.0;
  iVar1 = Pool_ReleaseInactiveNodes();
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while (piVar2 != (int *)0x0) {
    Pool_ReleaseNodes();
    fVar3 = (float10)(**(code **)(*piVar2 + 0x164))(param_2,0);
    local_18 = (float)(fVar3 + (float10)local_18);
    piVar2 = (int *)Cache_FindNextEntry();
  }
  if (iVar1 == 0) {
    return (float10)0;
  }
  return (float10)(local_18 / (float)iVar1);
}



// 005ca3a0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005ca3c4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005ca3f0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005ca414) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005ca4b0  w_memmove_s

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



// 005ca4f0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _DstSize = iVar1 * 8;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 005ca530  w_memmove_s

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



// 005ca5b0  w_EnterCriticalSection

void w_EnterCriticalSection(int *param_1)

{
  int in_ECX;
  
  *param_1 = in_ECX;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  param_1[1] = **(int **)(in_ECX + 4);
  return;
}



// 005ca5e0  Array_FillDwords

/* AI name (high): fills count dwords with value */

undefined4 * Array_FillDwords(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005ca610  Mem_FillQwords

/* AI name (med): copies an eight-byte value count times */

undefined8 * Mem_FillQwords(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 005ca640  Array_FillDwords

/* AI name (med): fills count dwords with value */

undefined4 * Array_FillDwords(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005ca670  Vector_InsertRangeDword

/* AI name (med): reserves and inserts dword range */

void Vector_InsertRangeDword(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_FillDwords(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Array_FillDwords(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3
                      );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Array_FillRangeValue(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Array_FillRangeValue(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005ca830  Vec8_InsertFill

/* AI name (med): vector insert of 8-byte values with growth */

void Vec8_InsertFill(int param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  undefined8 local_8;
  
  local_8 = *param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 3;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    if (0x1fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x1fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 3;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 3;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Mem_FillQwords(uVar3,param_2,&local_8);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 3;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 8;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 8;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 8;
    if ((uint)(iVar1 - param_1 >> 3) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Mem_FillQwords(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_8);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Fill_QwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -8,&local_8);
      return;
    }
    iVar4 = iVar1 + param_2 * -8;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Fill_QwordRange(param_1,iVar2 + param_1,&local_8);
  }
  return;
}



// 005caa00  Vec_InsertNCopies3

/* AI name (med): vector insert with reallocation, 4-byte elements */

void Vec_InsertNCopies3(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_FillDwords(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Array_FillDwords(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3
                      );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Array_FillRangeValue(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Array_FillRangeValue(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005cac20  Sync_LockedCallUnderCS

/* AI name (med): Critical section around FUN_00488ca0 call */

void Sync_LockedCallUnderCS(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = DAT_01277b18;
  puStack_8 = &LAB_00e3e508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01277b18 + 0xc);
  local_4 = 0;
  EnterCriticalSection(lpCriticalSection);
  local_18 = (int *)**(int **)(iVar1 + 4);
  piVar5 = (int *)(iVar1 + 4);
  if (local_18 != (int *)*piVar5) {
    do {
      iVar1 = (&g_HandleTable)[(local_18[4] & 0xffffU) * 2];
      if ((((&g_HandleTable_check)[(local_18[4] & 0xffffU) * 2] == local_18[4]) && (iVar1 != 0)) &&
         (cVar4 = Tree_IsAncestorOf(DAT_01279db4), cVar4 != '\0')) {
        *(undefined4 *)(iVar1 + 0x3c) = 0;
      }
      if (*(char *)((int)local_18 + 0x15) == '\0') {
        piVar2 = (int *)local_18[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar4 = *(char *)(*piVar2 + 0x15);
          local_18 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar2 + 0x15);
            local_18 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x15);
          piVar3 = (int *)local_18[1];
          piVar2 = local_18;
          while ((local_18 = piVar3, cVar4 == '\0' && (piVar2 == (int *)local_18[2]))) {
            cVar4 = *(char *)(local_18[1] + 0x15);
            piVar3 = (int *)local_18[1];
            piVar2 = local_18;
          }
        }
      }
    } while (local_18 != (int *)*piVar5);
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 005cad50  Vec4_IndexOfPtr

/* AI name (med): returns element pointer for iterator position */

void Vec4_IndexOfPtr(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRangeDword(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005cada0  Vec8_InsertFillAndPtr

/* AI guess (low): Vec_ElementPtrFromOffset_005cada0 - computes element pointer from base and offset
   AI name (med): Inserts fill of 8-byte elements, returns element pointer */

void Vec8_InsertFillAndPtr(int *param_1,int param_2,undefined4 param_3)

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
  Vec8_InsertFill(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 005cadf0  Array_FindPtrIter

/* AI name (med): computes index of pointer in array, stores iterator */

void Array_FindPtrIter(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertNCopies3(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005caea0  gaia::MissCineCoreAI::vf4F

void __thiscall gaia::MissCineCoreAI::vf4F(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Table_FindByHandle16(param_2);
  if (cVar1 == '\0') {
    ListNode_InsertNew(param_2);
  }
  return;
}



// 005caf70  Vec8_ReserveIfLess

/* AI name (med): grows 8-byte element vector when capacity below request */

void Vec8_ReserveIfLess(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3e530;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x1fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4);
    local_8 = 0;
    Util_CopyQwordRange(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 8;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 005cb03a  Catch_All@005cb03a

void Catch_All_005cb03a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005cb0b0  Vector_ReserveDword

/* AI name (med): reserves 4-byte element vector, reallocates when short */

void Vector_ReserveDword(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3e550;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4);
    local_8 = 0;
    Array_CopyRange_005c84f0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 005cb17a  Catch_All@005cb17a

void Catch_All_005cb17a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005cb1f0  gaia::Encounter::vf6D

void __thiscall gaia::Encounter::vf6D(Encounter *this)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  float10 fVar12;
  double dVar13;
  undefined1 auStack_7e [2];
  int *local_70;
  int *local_6c;
  int *piStack_68;
  int *piStack_64;
  double dStack_60;
  double *local_54;
  double *local_50;
  int local_4c;
  double *local_44;
  double *local_40;
  int local_3c;
  int *local_34;
  int *piStack_30;
  int iStack_2c;
  int *local_24;
  int *local_20;
  int local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3e590;
  local_14 = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_7e + -10);
  ExceptionList = &local_14;
  puVar10 = *(undefined4 **)(this + 0x100);
  if ((puVar10 != (undefined4 *)0x0) && (*(int *)(this + 0x104) - (int)puVar10 >> 2 != 0)) {
    if (puVar10 != *(undefined4 **)(this + 0x104)) {
      do {
        piVar8 = (int *)*puVar10;
        iVar5 = (**(code **)(*piVar8 + 0xe4))(uVar4);
        if (iVar5 == 3) {
          (**(code **)(*piVar8 + 200))();
        }
        puVar10 = puVar10 + 1;
      } while (puVar10 != *(undefined4 **)(this + 0x104));
    }
    local_70 = *(int **)(this + 0xec);
    local_6c = *(int **)(this + 0xf0);
    bVar3 = false;
    bVar2 = false;
    local_44 = (double *)0x0;
    local_40 = (double *)0x0;
    local_3c = 0;
    local_54 = (double *)0x0;
    local_50 = (double *)0x0;
    local_4c = 0;
    local_24 = (int *)0x0;
    local_20 = (int *)0x0;
    local_1c = 0;
    local_34 = (int *)0x0;
    piStack_30 = (int *)0x0;
    iStack_2c = 0;
    local_c = 3;
    Vec8_ReserveIfLess(0x14);
    Vec8_ReserveIfLess(0x14);
    Vector_ReserveDword(0x14);
    Vector_ReserveDword(0x14);
    iVar5 = *(int *)(this + 0x40);
    if (iVar5 != 0) {
      if (iVar5 != *(int *)(this + 0xec)) {
        (**(code **)(*(int *)this + 0x1c4))(iVar5,1);
      }
      bVar2 = true;
      iVar5 = (**(code **)(**(int **)(this + 0x40) + 0xe4))();
      if (iVar5 == 2) {
        *(undefined4 *)(this + 0x44) = 0;
        bVar3 = true;
      }
    }
    iVar5 = *(int *)(this + 0x44);
    if (iVar5 != 0) {
      if (iVar5 != *(int *)(this + 0xf0)) {
        (**(code **)(*(int *)this + 0x1c4))(iVar5,1);
      }
      bVar3 = true;
    }
    if ((!bVar2) || (!bVar3)) {
      if (local_44 != local_40) {
        local_40 = local_44;
      }
      if (local_54 != local_50) {
        local_50 = local_54;
      }
      if (local_24 != local_20) {
        local_20 = local_24;
      }
      if (local_34 != piStack_30) {
        piStack_30 = local_34;
      }
      piStack_68 = *(int **)(this + 0x100);
      piVar8 = local_20;
      piVar9 = piStack_30;
      if (piStack_68 != *(int **)(this + 0x104)) {
        do {
          piVar1 = (int *)*piStack_68;
          piStack_64 = piVar1;
          fVar12 = (float10)(**(code **)(*piVar1 + 0xec))();
          dStack_60 = (double)fVar12;
          if ((float10)0 < fVar12) {
            iVar5 = (**(code **)(*piVar1 + 0xe8))();
            dStack_60 = (double)(iVar5 * 2 + 1) * dStack_60;
            (**(code **)(*(int *)this + 0xe0))();
            iVar5 = (**(code **)(*piVar1 + 0xe4))();
            if (iVar5 == 0) {
              if (piVar1 == local_6c) {
                if ((*(double *)(this + 0x30) < *(double *)(this + 0x150) + 10.0) &&
                   (this[0x158] == (Encounter)0x0)) {
                  dVar13 = (*(double *)(this + 0x150) + 10.0) - *(double *)(this + 0x30);
                  if (2.0 < dVar13) {
                    dVar13 = 2.0;
                  }
                  dStack_60 = dVar13 * dStack_60 + dStack_60;
                }
              }
              if ((local_54 == (double *)0x0) ||
                 ((uint)(local_4c - (int)local_54 >> 3) <=
                  (uint)((int)local_50 - (int)local_54 >> 3))) {
                Vec8_InsertFill(local_50,1,&dStack_60);
              }
              else {
                *local_50 = dStack_60;
                local_50 = local_50 + 1;
              }
              if ((local_34 == (int *)0x0) ||
                 ((uint)(iStack_2c - (int)local_34 >> 2) <= (uint)((int)piVar9 - (int)local_34 >> 2)
                 )) {
                Vec_InsertNCopies3(piVar9,1,&piStack_64);
                piVar9 = piStack_30;
              }
              else {
                *piVar9 = (int)piVar1;
                piStack_30 = piVar9 + 1;
                piVar9 = piStack_30;
              }
            }
            else {
              iVar5 = (**(code **)(*piVar1 + 0xe4))();
              if (iVar5 != 3) {
                if (piVar1 == local_70) {
                  if ((*(double *)(this + 0x30) < *(double *)(this + 0x148) + 10.0) &&
                     (this[0x158] == (Encounter)0x0)) {
                    dVar13 = (*(double *)(this + 0x148) + 10.0) - *(double *)(this + 0x30);
                    if (2.0 < dVar13) {
                      dVar13 = 2.0;
                    }
                    dStack_60 = dVar13 * dStack_60 + dStack_60;
                  }
                }
                if ((local_44 == (double *)0x0) ||
                   ((uint)(local_3c - (int)local_44 >> 3) <=
                    (uint)((int)local_40 - (int)local_44 >> 3))) {
                  Vec8_InsertFill(local_40,1,&dStack_60);
                }
                else {
                  *local_40 = dStack_60;
                  local_40 = local_40 + 1;
                }
                if ((local_24 == (int *)0x0) ||
                   ((uint)(local_1c - (int)local_24 >> 2) <=
                    (uint)((int)piVar8 - (int)local_24 >> 2))) {
                  Vec_InsertNCopies3(piVar8,1,&piStack_64);
                  piVar8 = local_20;
                }
                else {
                  *piVar8 = (int)piVar1;
                  local_20 = piVar8 + 1;
                  piVar8 = local_20;
                }
              }
            }
          }
          piStack_68 = piStack_68 + 1;
        } while (piStack_68 != *(int **)(this + 0x104));
      }
      if (((local_44 != (double *)0x0) && ((int)local_40 - (int)local_44 >> 3 != 0)) && (!bVar2)) {
        dStack_60 = 0.0;
        uVar4 = 0;
        bVar2 = true;
        uVar11 = 0;
        uVar6 = Container_GetCount();
        if (uVar6 != 0) {
          dVar13 = dStack_60;
          do {
            if (dVar13 < local_44[uVar11]) {
              uVar4 = uVar11;
              dVar13 = local_44[uVar11];
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar6);
        }
        piVar8 = (int *)local_24[uVar4];
        if (piVar8 != local_70) {
          (**(code **)(*(int *)this + 0x1c4))(piVar8,0);
          local_70 = piVar8;
        }
      }
      if ((((local_54 != (double *)0x0) && ((int)local_50 - (int)local_54 >> 3 != 0)) &&
          ((local_70 == (int *)0x0 || (iVar5 = (**(code **)(*local_70 + 0xe4))(), iVar5 != 2)))) &&
         (!bVar3)) {
        bVar3 = true;
        dStack_60 = 0.0;
        uVar4 = 0;
        uVar11 = 0;
        uVar6 = Container_GetCount();
        if (uVar6 != 0) {
          dVar13 = dStack_60;
          do {
            if (dVar13 < local_54[uVar11]) {
              uVar4 = uVar11;
              dVar13 = local_54[uVar11];
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar6);
        }
        piVar8 = (int *)local_34[uVar4];
        if (piVar8 != local_6c) {
          (**(code **)(*(int *)this + 0x1c4))(piVar8,0);
          local_6c = piVar8;
        }
      }
    }
    this[0x158] = (Encounter)0x0;
    if (!bVar2) {
      if (*(int *)(this + 0x120) == 0) {
        uVar7 = Registry_FindByKeyString(this + 0x118);
        uVar7 = Lookup_FirstMatchingEntry(uVar7);
        *(undefined4 *)(this + 0x120) = uVar7;
      }
      if (*(int **)(this + 0x120) != local_70) {
        (**(code **)(*(int *)this + 0x1c4))(*(int **)(this + 0x120),1);
      }
    }
    if (!bVar3) {
      if (*(int *)(this + 0x124) == 0) {
        uVar7 = Registry_FindByKeyString(this + 0x11c);
        uVar7 = Lookup_FirstMatchingEntry(uVar7);
        *(undefined4 *)(this + 0x124) = uVar7;
      }
      if (*(int **)(this + 0x124) != local_6c) {
        (**(code **)(*(int *)this + 0x1c4))(*(int **)(this + 0x124),1);
      }
    }
    if (*(int **)(this + 0xf0) != (int *)0x0) {
      this[0x115] = (Encounter)0x1;
      (**(code **)(**(int **)(this + 0xf0) + 200))();
    }
    if (*(int **)(this + 0xec) != (int *)0x0) {
      this[0x114] = (Encounter)0x1;
      (**(code **)(**(int **)(this + 0xec) + 200))();
    }
    if (local_34 != (int *)0x0) {
      Mem_FreeOrRelease(local_34,DAT_011e86d8);
    }
    if (local_24 != (int *)0x0) {
      Mem_FreeOrRelease(local_24,DAT_011e86d8);
    }
    if (local_54 != (double *)0x0) {
      Mem_FreeOrRelease(local_54,DAT_011e86d8);
    }
    if (local_44 != (double *)0x0) {
      Mem_FreeOrRelease(local_44,DAT_011e86d8);
    }
  }
  ExceptionList = local_14;
  return;
}



// 005cb870  gaia::Encounter::vf6B

void __thiscall gaia::Encounter::vf6B(Encounter *this,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = param_2;
  iVar1 = *(int *)(this + 0x100);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(this + 0x108) - iVar1 >> 2) <= (uint)(*(int *)(this + 0x104) - iVar1 >> 2))) {
    Vector_InsertRangeDword(*(undefined4 *)(this + 0x104),1,&param_2);
    (**(code **)(*piVar3 + 0xd4))(this);
    return;
  }
  puVar2 = *(undefined4 **)(this + 0x104);
  *puVar2 = param_2;
  *(undefined4 **)(this + 0x104) = puVar2 + 1;
  (**(code **)(*param_2 + 0xd4))(this);
  return;
}



// 005cb8f0  gaia::AI::ctor_dtor

AI * __thiscall gaia::AI::ctor_dtor(AI *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e66b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  Adept::AIInterface::ctor_dtor((AIInterface *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  local_4._0_1_ = 1;
  *(undefined4 *)(this + 0x74) = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x90) = uVar2;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0xffffffff;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  local_4._0_1_ = 4;
  *(undefined4 *)(this + 0xc4) = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0xd0) = uVar2;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0xffffffff;
  local_4._0_1_ = 5;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0xe0) = uVar2;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0xffffffff;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  local_4 = CONCAT31(local_4._1_3_,0xd);
  Encounter::vf4C((Encounter *)this);
  this[0xc9] = (AI)0x0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  this[0x78] = (AI)0x0;
  this[0xb5] = (AI)0x0;
  this[0xb4] = (AI)0x0;
  *(undefined4 *)(this + 0x3c) = DAT_01279db0;
  this[0xae] = (AI)0x0;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(undefined8 *)(this + 0x30) = 0;
  this[0xac] = (AI)0x1;
  this[0xad] = (AI)0x0;
  this[0xae] = (AI)0x0;
  this[0x170] = (AI)0x0;
  *(undefined4 *)(this + 0x174) = 0;
  this[0x38] = (AI)0x0;
  this[0x158] = (AI)0x0;
  this[200] = (AI)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xaf] = (AI)0x0;
  *(undefined4 *)(this + 0x160) = DAT_01277b08;
  *(undefined4 *)(this + 0x164) = DAT_01277b0c;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  this[0x159] = (AI)0x1;
  ExceptionList = local_c;
  return this;
}



// 005cbb30  gaia::AI::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005cbbbb) */

void __thiscall gaia::AI::ctor_dtor(AI *this)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3e74b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar3 = *(undefined4 **)(this + 0x100);
  local_4 = 0xd;
  if (puVar3 != *(undefined4 **)(this + 0x104)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x1c))(uVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(this + 0x104));
  }
  if (*(int *)(this + 0x100) != *(int *)(this + 0x104)) {
    *(int *)(this + 0x104) = *(int *)(this + 0x100);
  }
  Queue_DrainAndRelease();
  if (DAT_01277b18 != 0) {
    Registry_UnregisterObject(this);
  }
  if (*(int **)(this + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x88) + 0xc))(1);
  }
  Queue_DrainAndRelease();
  Table_FreeMatchingLocked();
  if ((*(int *)(this + 0x16c) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x16c) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x16c) + -4,DAT_011e86d8);
  }
  if ((*(int *)(this + 0x168) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x168) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x168) + -4,DAT_011e86d8);
  }
  if ((*(int *)(this + 0x11c) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x11c) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x11c) + -4,DAT_011e86d8);
  }
  if ((*(int *)(this + 0x118) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x118) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x118) + -4,DAT_011e86d8);
  }
  if ((*(int *)(this + 0x110) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x110) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x110) + -4,DAT_011e86d8);
  }
  if ((*(int *)(this + 0x10c) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x10c) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x10c) + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0x100) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x100),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  local_4._0_1_ = 5;
  Node_UnlinkAndDelete();
  local_4 = CONCAT31(local_4._1_3_,4);
  Node_UnlinkAndDelete();
  if ((*(int *)(this + 0xb8) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0xb8) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0xb8) + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0xa0) != 0) {
    Obj_ReleaseRef(*(int *)(this + 0xa0),*(undefined4 *)(this + 0xa4),this + 0x9c,this);
    Mem_FreeOrRelease(*(undefined4 *)(this + 0xa0),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  local_4._0_1_ = 1;
  Node_UnlinkAndDelete();
  local_4 = (uint)local_4._1_3_ << 8;
  StrRef_ReleasePair();
  local_4 = 0xffffffff;
  Adept::AIInterface::ctor_dtor((AIInterface *)this);
  ExceptionList = local_c;
  return;
}



// 005cbe00  gaia::AI::vf00

AI * __thiscall gaia::AI::vf00(AI *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005cbe30  gaia::AI::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x005cc091) */
/* WARNING: Removing unreachable block (ram,0x005cc0ab) */
/* WARNING: Removing unreachable block (ram,0x005cc17e) */

void __thiscall gaia::AI::vf01(AI *this,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  AI *pAStack_66c4;
  undefined4 uStack_66c0;
  AI *pAStack_66bc;
  undefined4 uStack_66b8;
  AI *pAStack_66b4;
  undefined4 uStack_66b0;
  AI *pAStack_66ac;
  undefined4 uStack_66a8;
  int iStack_667c;
  int iStack_6640;
  int iStack_663c;
  uint local_6638;
  undefined4 uStack_44;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e791;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&iStack_6640;
  ExceptionList = &local_c;
  Table_FindIndexBinary();
  Adept::AIInterface::vf01((AIInterface *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    Stream_ReadWString();
    Stream_ReadWString();
    cVar1 = Str_IsBlankWide();
    if (cVar1 != '\0') {
      SmartPtr_AssignRefcounted();
    }
    (**(code **)(*param_2 + 0x18))();
    Stream_ReadWString();
    Stream_ReadWString();
    Stream_ReadWString();
    Stream_ReadWString();
    (**(code **)(*param_2 + 0x18))();
    iVar5 = 0;
    if (0 < iStack_663c) {
      do {
        Serial_CreateObjectFromClass();
        (**(code **)(*(int *)this + 0x1ac))();
        iVar5 = iVar5 + 1;
      } while (iVar5 < iStack_663c);
    }
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    State_nullLower::ctor_dtor();
    (**(code **)(*(int *)this + 0x1ac))();
    State_nullUpper::ctor_dtor();
    (**(code **)(*(int *)this + 0x1ac))();
    cVar1 = Str_IsBlankWide();
    if (cVar1 != '\0') {
      std::bad_alloc::ctor_dtor();
    }
    cVar1 = Str_IsBlankWide();
    if (cVar1 != '\0') {
      std::bad_alloc::ctor_dtor();
    }
    (**(code **)(*param_2 + 0x18))();
    iStack_667c = 0;
    do {
      uStack_44 = 0;
      Class_ResetFlags();
      uStack_44 = 1;
      uStack_66a8 = 0x5cc082;
      piVar2 = (int *)Serial_CreateObjectFromClass();
      cVar1 = Table_FindByHandle16();
      if (cVar1 == '\0') {
        iVar5 = *(int *)(this + 0xd0);
        iVar3 = std::bad_alloc::ctor_dtor();
        std::length_error::ctor_dtor();
        *(int *)(iVar5 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        iVar5 = *(int *)(this + 0xe0);
        iVar3 = std::bad_alloc::ctor_dtor();
        std::length_error::ctor_dtor();
        *(int *)(iVar5 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        (**(code **)(*piVar2 + 0xdc))();
      }
      iStack_667c = iStack_667c + 1;
    } while (iStack_667c < 8);
    uStack_44 = 0xffffffff;
    (**(code **)(*param_2 + 0x18))();
    uStack_66a8 = 0x5cc1d7;
    (**(code **)(*param_2 + 0x18))();
    uStack_66a8 = 1;
    pAStack_66ac = this + 0x38;
    uStack_66b0 = 0x5cc1e6;
    (**(code **)(*param_2 + 0x18))();
    uStack_66b0 = 4;
    pAStack_66b4 = this + 0x3c;
    uStack_66b8 = 0x5cc1f5;
    (**(code **)(*param_2 + 0x18))();
    uStack_66b8 = 1;
    pAStack_66bc = this + 0xac;
    uStack_66c0 = 0x5cc207;
    (**(code **)(*param_2 + 0x18))();
    uStack_66c0 = 1;
    pAStack_66c4 = this + 0xad;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))(this + 0xae,1);
    (**(code **)(*param_2 + 0x18))(this + 0xb0,4);
    (**(code **)(*param_2 + 0x18))(this + 200,1);
    Stream_ReadWString(param_2,this + 0xb8);
    (**(code **)(*param_2 + 0x18))(&pAStack_66c4,4);
    iVar5 = 0;
    if (0 < iStack_663c) {
      do {
        iStack_6640 = 0;
        uStack_4 = 2;
        Stream_ReadWString();
        iVar3 = *(int *)(this + 0xa0);
        if ((iVar3 == 0) ||
           ((uint)(*(int *)(this + 0xa8) - iVar3 >> 2) <= (uint)(*(int *)(this + 0xa4) - iVar3 >> 2)
           )) {
          Vector_InsertRangeCopy();
        }
        else {
          iVar3 = *(int *)(this + 0xa4);
          local_6638 = local_6638 & 0xffffff00;
          Ptr_CopyArrayAddRef();
          *(int *)(this + 0xa4) = iVar3 + 4;
        }
        uStack_4 = 0xffffffff;
        if ((iStack_6640 != 0) &&
           (LVar4 = InterlockedDecrement((LONG *)(iStack_6640 + -4)), LVar4 == 0)) {
          Mem_FreeOrRelease();
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iStack_663c);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&iStack_6640);
  return;
}



// 005cc370  Global_ReleaseAndNullDB

/* AI name (med): Releases global object and nulls pointer */

void Global_ReleaseAndNullDB(void)

{
  if (DAT_01279db8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279db8)(1);
  }
  DAT_01279db8 = (undefined4 *)0x0;
  return;
}



// 005cc390  gaia::Difficulty::ctor_dtor

Difficulty * __thiscall gaia::Difficulty::ctor_dtor(Difficulty *this,undefined4 param_2)

{
  Adept::Difficulty::ctor_dtor((Difficulty *)this,param_2);
  *(undefined ***)this = vftable;
  return this;
}



// 005cc3b0  gaia::Difficulty::ctor_dtor

void __thiscall gaia::Difficulty::ctor_dtor(Difficulty *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3e7c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x10) + 0x1c))(uVar1);
  (**(code **)(**(int **)(this + 0x14) + 0x1c))();
  (**(code **)(**(int **)(this + 0x18) + 0x1c))();
  (**(code **)(**(int **)(this + 0x1c) + 0x1c))();
  (**(code **)(**(int **)(this + 0x20) + 0x1c))();
  local_4 = 0xffffffff;
  Adept::Difficulty::ctor_dtor((Difficulty *)this);
  ExceptionList = local_c;
  return;
}



// 005cc460  gaia::Difficulty::vf00

Difficulty * __thiscall gaia::Difficulty::vf00(Difficulty *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005cc490  gaia::Difficulty::vf01

void __thiscall
gaia::Difficulty::vf01(Difficulty *this,undefined4 param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279db8);
  Adept::Difficulty::vf01((Difficulty *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    *(undefined4 *)(this + 0x10) = uVar1;
    if ((*param_3 & 0xfff00000) < 0x200000) {
      uVar1 = Adept::DifficultyEntry::ctor_dtor();
    }
    else {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    }
    *(undefined4 *)(this + 0x14) = uVar1;
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
    *(undefined4 *)(this + 0x18) = uVar1;
    if (0xfffff < (*param_3 & 0xfff00000)) {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x1c) = uVar1;
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_0127964c);
      *(undefined4 *)(this + 0x20) = uVar1;
      return;
    }
    uVar1 = Adept::DifficultyEntry::ctor_dtor();
    *(undefined4 *)(this + 0x1c) = uVar1;
    uVar1 = Adept::DifficultyEntry::ctor_dtor();
    *(undefined4 *)(this + 0x20) = uVar1;
  }
  return;
}



// 005cc590  gaia::Difficulty::vf02

void __thiscall gaia::Difficulty::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
  }
  return;
}



// 005cc600  gaia::Difficulty::vf0E

void __thiscall gaia::Difficulty::vf0E(Difficulty *this,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    Lerp_ModeBlendFloat(*(undefined4 *)(this + 0xc));
    return;
  case 1:
    Lerp_ModeBlendFloat(*(undefined4 *)(this + 0xc));
    return;
  case 2:
    Lerp_ModeBlendFloat(*(undefined4 *)(this + 0xc));
    return;
  case 3:
    Lerp_ModeBlendFloat(*(undefined4 *)(this + 0xc));
    return;
  case 4:
    Lerp_ModeBlendFloat(*(undefined4 *)(this + 0xc));
    return;
  default:
    Adept::Difficulty::vf0E();
    return;
  }
}



// 005cc6c0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3e814;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ec4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"gaia::Difficulty");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279648,10,0x55,2,&DAT_00f2d88c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01279db8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005cc7c0  gaia::Difficulty::vf0F

undefined4 __thiscall
gaia::Difficulty::vf0F(Difficulty *this,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = Ustr_Compare(param_2,L"bot vs bot damage scale");
  if (cVar1 == '\0') {
    *param_3 = 0;
  }
  cVar1 = Ustr_Compare(param_2,L"bot vs player damage scale");
  if (cVar1 == '\0') {
    *param_3 = 1;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"bot health scale");
  if (cVar1 == '\0') {
    *param_3 = 2;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"speed scale");
  if (cVar1 == '\0') {
    *param_3 = 3;
    return 0;
  }
  cVar1 = Ustr_Compare(param_2,L"turn scale");
  if (cVar1 == '\0') {
    *param_3 = 4;
    return 0;
  }
  uVar2 = Adept::Difficulty::vf0F((Difficulty *)this,param_2,param_3);
  return uVar2;
}



// 005cc880  Global_ReleaseHandleC

/* AI name (med): calls release vfunc on global, clears it */

void Global_ReleaseHandleC(void)

{
  if (DAT_01279dbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01279dbc)(1);
  }
  DAT_01279dbc = (undefined4 *)0x0;
  return;
}



// 005cc8a0  Class_GetFloatByIndex

/* AI name (med): switch on index returns one float field */

float10 Class_GetFloatByIndex(undefined4 param_1)

{
  int in_ECX;
  
  switch(param_1) {
  default:
    return (float10)0;
  case 1:
    return (float10)*(float *)(in_ECX + 0x6c);
  case 2:
    return (float10)*(float *)(in_ECX + 0x68);
  case 3:
    return (float10)*(float *)(in_ECX + 100);
  case 4:
    return (float10)*(float *)(in_ECX + 0x60);
  case 5:
    return (float10)*(float *)(in_ECX + 0x5c);
  }
}



// 005cc940  Obj_FreeMemberPtr_005cc940

/* AI name (med): frees member pointer if non-null */

void Obj_FreeMemberPtr_005cc940(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 005cc980  Handle_ResolveSelfE

/* AI name (med): handle table lookup returning object */

undefined4 Handle_ResolveSelfE(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005cc9f0  gaia::UserConstants::ctor_dtor

UserConstants * __thiscall gaia::UserConstants::ctor_dtor(UserConstants *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  DAT_01279dc0 = this;
  *(undefined4 *)(this + 0x5c) = 0x44480000;
  *(undefined4 *)(this + 0x60) = 0x43480000;
  *(undefined4 *)(this + 100) = 0x42480000;
  *(undefined4 *)(this + 0x68) = 0x41400000;
  *(undefined4 *)(this + 0x14) = 0x42480000;
  *(undefined4 *)(this + 0x6c) = 0x40400000;
  *(undefined4 *)(this + 0x18) = 0x42c80000;
  *(undefined4 *)(this + 0x20) = 0x42c80000;
  *(undefined4 *)(this + 0xc) = 0x41200000;
  *(undefined4 *)(this + 0x24) = 0x43fa0000;
  *(undefined4 *)(this + 0x10) = 0x41c80000;
  *(undefined4 *)(this + 0x1c) = 0x41c80000;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  return this;
}



// 005ccb00  gaia::UserConstants::vf02

void __thiscall gaia::UserConstants::vf02(UserConstants *this,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_aa [6];
  UserConstants *pUStack_a4;
  undefined4 uStack_a0;
  UserConstants *pUStack_9c;
  undefined4 uStack_98;
  UserConstants *pUStack_94;
  undefined4 uStack_90;
  UserConstants *pUStack_8c;
  undefined4 uStack_88;
  UserConstants *pUStack_84;
  undefined4 uStack_80;
  UserConstants *pUStack_7c;
  undefined4 uStack_78;
  UserConstants *pUStack_74;
  undefined4 uStack_70;
  UserConstants *pUStack_6c;
  undefined4 uStack_68;
  UserConstants *pUStack_64;
  undefined4 uStack_60;
  UserConstants *pUStack_5c;
  undefined4 uStack_58;
  UserConstants *pUStack_54;
  undefined4 uStack_50;
  UserConstants *pUStack_4c;
  undefined4 uStack_48;
  UserConstants *pUStack_44;
  undefined4 uStack_40;
  UserConstants *pUStack_3c;
  undefined4 uStack_38;
  UserConstants *pUStack_34;
  undefined4 uStack_30;
  UserConstants *pUStack_2c;
  undefined4 uStack_28;
  UserConstants *pUStack_24;
  int iStack_20;
  
  iStack_20 = param_3;
  pUStack_24 = (UserConstants *)param_2;
  uStack_28 = 0x5ccb17;
  Serialize_WriteSizeWord();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_20 = 4;
    pUStack_24 = this + 0x5c;
    uStack_28 = 0x5ccb30;
    (**(code **)(*param_2 + 0x1c))();
    uStack_28 = 4;
    pUStack_2c = this + 0x60;
    uStack_30 = 0x5ccb3f;
    (**(code **)(*param_2 + 0x1c))();
    uStack_30 = 4;
    pUStack_34 = this + 100;
    uStack_38 = 0x5ccb4e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_38 = 4;
    pUStack_3c = this + 0x68;
    uStack_40 = 0x5ccb5d;
    (**(code **)(*param_2 + 0x1c))();
    uStack_40 = 4;
    pUStack_44 = this + 0x6c;
    uStack_48 = 0x5ccb6c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_48 = 4;
    pUStack_4c = this + 0xc;
    uStack_50 = 0x5ccb7b;
    (**(code **)(*param_2 + 0x1c))();
    uStack_50 = 4;
    pUStack_54 = this + 0x10;
    uStack_58 = 0x5ccb8a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_58 = 4;
    pUStack_5c = this + 0x14;
    uStack_60 = 0x5ccb99;
    (**(code **)(*param_2 + 0x1c))();
    uStack_60 = 4;
    pUStack_64 = this + 0x18;
    uStack_68 = 0x5ccba8;
    (**(code **)(*param_2 + 0x1c))();
    uStack_68 = 4;
    pUStack_6c = this + 0x58;
    uStack_70 = 0x5ccbb7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_70 = 4;
    pUStack_74 = this + 0x1c;
    uStack_78 = 0x5ccbc6;
    (**(code **)(*param_2 + 0x1c))();
    uStack_78 = 4;
    pUStack_7c = this + 0x20;
    uStack_80 = 0x5ccbd5;
    (**(code **)(*param_2 + 0x1c))();
    uStack_80 = 4;
    pUStack_84 = this + 0x24;
    uStack_88 = 0x5ccbe4;
    (**(code **)(*param_2 + 0x1c))();
    uStack_88 = 8;
    pUStack_8c = this + 0x28;
    uStack_90 = 0x5ccbf3;
    (**(code **)(*param_2 + 0x1c))();
    uStack_90 = 8;
    pUStack_94 = this + 0x30;
    uStack_98 = 0x5ccc02;
    (**(code **)(*param_2 + 0x1c))();
    uStack_98 = 8;
    pUStack_9c = this + 0x38;
    uStack_a0 = 0x5ccc11;
    (**(code **)(*param_2 + 0x1c))();
    uStack_a0 = 8;
    pUStack_a4 = this + 0x40;
    (**(code **)(*param_2 + 0x1c))();
    (**(code **)(*param_2 + 0x1c))();
    (**(code **)(*param_2 + 0x1c))(this + 0x50,8);
    pUStack_a4 = *(UserConstants **)(this + 0x74);
    (**(code **)(*param_2 + 0x1c))(&pUStack_a4,4);
    iVar2 = 0;
    if (0 < (int)(this + 0x48)) {
      do {
        uVar1 = *(uint *)(*(int *)(this + 0x70) + iVar2 * 4) & 0xffff;
        pUStack_a4 = (UserConstants *)(&g_HandleTable_check)[uVar1 * 2];
        if ((pUStack_a4 == *(UserConstants **)(*(int *)(this + 0x70) + iVar2 * 4)) &&
           ((&g_HandleTable)[uVar1 * 2] != 0)) {
          pUStack_9c = (UserConstants *)CONCAT31(pUStack_9c._1_3_,1);
          (**(code **)(*param_2 + 0x1c))(&pUStack_9c,1);
          Serialize_WriteRange(param_2,uStack_98);
        }
        else {
          (**(code **)(*param_2 + 0x1c))(auStack_aa + -3,1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(this + 0x48));
    }
  }
  return;
}



// 005ccdb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3e854;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ee8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"gaia::UserConstants");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,10,0x2d,5,&DAT_00f2d9bc);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_005ccad0;
  DAT_01279dbc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005cceb0  gaia::UserConstants::ctor_dtor

void __thiscall gaia::UserConstants::ctor_dtor(UserConstants *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3e883;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  DAT_01279dc0 = 0;
  iVar1 = *(int *)(this + 0x74);
  iVar4 = 0;
  local_4 = 1;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)(*(int *)(this + 0x70) + iVar4 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(*(int *)(this + 0x70) + iVar4 * 4)) &&
         ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x1c))(uVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  if (*(int *)(this + 0x74) != 0) {
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x70),DAT_011e86d8);
    *(undefined4 *)(this + 0x70) = 0;
    *(undefined4 *)(this + 0x74) = 0;
  }
  if (*(int *)(this + 0x70) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x70),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 005ccfb0  gaia::UserConstants::vf01

void __thiscall
gaia::UserConstants::vf01(UserConstants *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 *puVar1;
  UserConstants *pUVar2;
  UserConstants *pUVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  UserConstants *pUStack_60;
  undefined4 uStack_5c;
  UserConstants *pUStack_58;
  UserConstants *pUStack_54;
  UserConstants *pUStack_50;
  undefined4 uStack_4c;
  UserConstants *pUStack_48;
  undefined4 uStack_44;
  UserConstants *pUStack_40;
  undefined4 uStack_3c;
  UserConstants *pUStack_38;
  undefined4 uStack_34;
  UserConstants *pUStack_30;
  undefined4 uStack_2c;
  UserConstants *pUStack_28;
  undefined4 uStack_24;
  UserConstants *pUStack_20;
  uint *puStack_1c;
  UserConstants *pUStack_18;
  int iStack_14;
  
  iStack_14 = param_4;
  pUStack_18 = (UserConstants *)DAT_01279dbc;
  puStack_1c = param_3;
  pUStack_20 = (UserConstants *)0x5ccfcf;
  pUStack_18 = (UserConstants *)Table_FindIndexBinary();
  puStack_1c = (uint *)param_2;
  pUStack_20 = (UserConstants *)0x5ccfdc;
  Stub_NoOp_46d8a0();
  if (*(int *)(param_4 + 0xc) < 1) {
    iStack_14 = 4;
    pUStack_18 = this + 0x5c;
    puStack_1c = (uint *)0x5ccff5;
    (**(code **)(*param_2 + 0x18))();
    puStack_1c = (uint *)0x4;
    pUStack_20 = this + 0x60;
    uStack_24 = 0x5cd004;
    (**(code **)(*param_2 + 0x18))();
    uStack_24 = 4;
    pUStack_28 = this + 100;
    uStack_2c = 0x5cd013;
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 4;
    pUStack_30 = this + 0x68;
    uStack_34 = 0x5cd022;
    (**(code **)(*param_2 + 0x18))();
    uStack_34 = 4;
    pUStack_38 = this + 0x6c;
    uStack_3c = 0x5cd031;
    (**(code **)(*param_2 + 0x18))();
    uStack_3c = 4;
    pUStack_40 = this + 0xc;
    uStack_44 = 0x5cd040;
    (**(code **)(*param_2 + 0x18))();
    uStack_44 = 4;
    pUStack_48 = this + 0x10;
    uStack_4c = 0x5cd04f;
    (**(code **)(*param_2 + 0x18))();
    uStack_4c = 4;
    pUStack_50 = this + 0x14;
    pUStack_54 = (UserConstants *)0x5cd05e;
    (**(code **)(*param_2 + 0x18))();
    pUStack_54 = (UserConstants *)0x4;
    pUStack_58 = this + 0x18;
    uStack_5c = 0x5cd06d;
    (**(code **)(*param_2 + 0x18))();
    uStack_5c = 4;
    pUStack_60 = this + 0x58;
    (**(code **)(*param_2 + 0x18))();
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x1c,4);
      (**(code **)(*param_2 + 0x18))(this + 0x20,4);
      (**(code **)(*param_2 + 0x18))(this + 0x24,4);
    }
    if (0x4fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x28,8);
    }
    if (0x3fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x30,8);
      (**(code **)(*param_2 + 0x18))(this + 0x38,8);
      (**(code **)(*param_2 + 0x18))(this + 0x40,8);
      (**(code **)(*param_2 + 0x18))(this + 0x48,8);
      (**(code **)(*param_2 + 0x18))(this + 0x50,8);
    }
    if ((1 < *param_3 >> 0x14) && (*param_3 >> 0x14 < 3)) {
      (**(code **)(*param_2 + 0x18))(&pUStack_48,4);
      (**(code **)(*param_2 + 0x18))(&pUStack_50,4);
      (**(code **)(*param_2 + 0x18))(&pUStack_58,4);
      (**(code **)(*param_2 + 0x18))(&pUStack_60,4);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&uStack_4c,4);
      pUVar3 = pUStack_54;
      pUStack_50 = pUStack_54;
      if (pUStack_54 != *(UserConstants **)(this + 0x74)) {
        if ((int)pUStack_54 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x70),DAT_011e86d8);
          *(undefined4 *)(this + 0x70) = 0;
        }
        else {
          pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                     (-(uint)((int)(ZEXT48(pUStack_54) * 4 >> 0x20) != 0) |
                                      (uint)(ZEXT48(pUStack_54) * 4),&DAT_011e86e0);
          if (pvVar4 == (void *)0x0) {
            pvVar4 = (void *)0x0;
          }
          else {
            _vector_constructor_iterator_
                      (pvVar4,4,(int)pUVar3,(_func_void_ptr_void_ptr *)&LAB_005cc9d0);
          }
          if (*(int *)(this + 0x70) != 0) {
            pUVar2 = *(UserConstants **)(this + 0x74);
            if ((int)pUVar3 < (int)*(UserConstants **)(this + 0x74)) {
              pUVar2 = pUVar3;
            }
            while (pUVar2 != (UserConstants *)0x0) {
              *(undefined4 *)((int)pvVar4 + (int)(pUVar2 + -1) * 4) =
                   *(undefined4 *)(*(int *)(this + 0x70) + -4 + (int)pUVar2 * 4);
              pUVar2 = pUVar2 + -1;
            }
            Mem_FreeOrRelease(*(undefined4 *)(this + 0x70),DAT_011e86d8);
          }
          *(void **)(this + 0x70) = pvVar4;
        }
        *(UserConstants **)(this + 0x74) = pUStack_50;
      }
      iVar6 = 0;
      if (0 < (int)pUStack_54) {
        do {
          (**(code **)(*param_2 + 0x18))(&pUStack_50,1);
          if ((char)pUStack_50 != '\0') {
            puVar1 = (undefined4 *)(*(int *)(this + 0x70) + iVar6 * 4);
            iVar5 = Serial_CreateObjectFromClass(param_2,uStack_4c,4,DAT_01268cf0);
            if (iVar5 == 0) {
              *puVar1 = 0;
            }
            else {
              *puVar1 = *(undefined4 *)(iVar5 + 4);
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)pUStack_54);
      }
    }
  }
  return;
}



// 005cd2b0  gaia::UserConstants::vf00

UserConstants * __thiscall gaia::UserConstants::vf00(UserConstants *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005cd2e0  Class_ZeroInit

/* AI name (med): zeroes object fields */

void Class_ZeroInit(void)

{
  undefined8 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined4 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x2c) = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// 005cd310  FUN_005cd310

/* AI guess (low): Stub_NoOp_005cd310 - empty void body
   AI guess (low): Stub_NoOp_005cd310 - Empty void body */

void FUN_005cd310(void)

{
  return;
}



// 005cd320  Global_ClearCounterDB0

/* AI guess (low): Global_ClearCounterDB0 - Sets global DAT_01279db0 to zero
   AI name (med): Clears global counter DB0 */

void Global_ClearCounterDB0(void)

{
  DAT_01279db0 = 0;
  return;
}



// 005cd330  Global_SetDc4Value

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Global_SetDc4Value - stores parameter into global variable
   AI name (med): Stores parameter into global DC4 */

void Global_SetDc4Value(undefined4 param_1)

{
  _DAT_01279dc4 = param_1;
  return;
}



// 005cd340  FUN_005cd340

/* AI guess (low): Unk_Leaf_005cd340 - Small leaf, no callees or strings
   AI guess (low): Stub_NoOp_005cd340 - Empty leaf function */

void FUN_005cd340(void)

{
  return;
}



// 005cd380  Obj_InitTimestamped

/* AI guess (low): Obj_InitTimestamped - Zeroes fields, stores timestamp from global time table
   AI name (med): Zeroes fields, stores timestamp from global time table */

void Obj_InitTimestamped(void)

{
  undefined8 *in_ECX;
  
  if (*(char *)((int)in_ECX + 0x2c) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x2c) = 1;
    *(undefined4 *)(in_ECX + 5) = 0;
    in_ECX[4] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    *in_ECX = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 005cd3b0  Class_CopyStampIfDirty

/* AI guess (low): Class_CopyStampIfDirty - copies 8-byte stamp when dirty flag set
   AI name (med): Copies 8-byte stamp when dirty flag set */

void Class_CopyStampIfDirty(void)

{
  undefined8 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined1 *)(in_ECX + 0x2c) = 0;
    *(undefined8 *)(in_ECX + 0x20) = uVar1;
  }
  return;
}



// 005cd3d0  Timer_ScopedAccumulate

/* AI name (med): nesting counter accumulates elapsed double timestamps */

void Timer_ScopedAccumulate(char param_1)

{
  int iVar1;
  int in_ECX;
  double dVar2;
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    iVar1 = *(int *)(in_ECX + 0x28);
    if (param_1 != '\0') {
      if (iVar1 == 0) {
        *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(DAT_0126deec + 0x30);
      }
      *(int *)(in_ECX + 0x28) = iVar1 + 1;
      return;
    }
    if ((iVar1 != 0) && (*(int *)(in_ECX + 0x28) = iVar1 + -1, iVar1 + -1 == 0)) {
      dVar2 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x18);
      *(double *)(in_ECX + 0x10) = dVar2 + *(double *)(in_ECX + 0x10);
      *(double *)(in_ECX + 8) = dVar2 + *(double *)(in_ECX + 8);
    }
  }
  return;
}



// 005cd450  Calc_RemainingTimeDelta

/* AI guess (low): Calc_ComputeRemainingDelta - Float arithmetic on fields; structural only
   AI guess (low): Calc_RemainingTimeDelta - Float arithmetic on fields, structural only
   AI name (med): Float arithmetic on time fields, returns remaining delta */

float10 Calc_RemainingTimeDelta(void)

{
  double *in_ECX;
  
  if (*(int *)(in_ECX + 5) == 0) {
    if (*(char *)((int)in_ECX + 0x2c) != '\0') {
      return ((float10)*(double *)(DAT_0126deec + 0x30) - (float10)*in_ECX) - (float10)in_ECX[2];
    }
  }
  else if (*(char *)((int)in_ECX + 0x2c) != '\0') {
    return (((float10)*(double *)(DAT_0126deec + 0x30) - (float10)*in_ECX) - (float10)in_ECX[2]) -
           ((float10)*(double *)(DAT_0126deec + 0x30) - (float10)in_ECX[3]);
  }
  return ((float10)in_ECX[4] - (float10)*in_ECX) - (float10)in_ECX[2];
}



// 005cd4a0  Init_EntityFields

/* AI guess (low): Init_EntityFields - stores eight parameters into object fields
   AI guess (low): Init_EntityFields - Stores eight parameters into object fields
   AI name (med): Stores eight parameters into object fields */

void Init_EntityFields(undefined1 param_1,undefined4 *param_2,undefined1 param_3,undefined4 *param_4
                      ,int param_5,undefined4 *param_6,undefined4 *param_7,undefined1 param_8)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x60) = param_1;
  uVar1 = *param_2;
  *(undefined1 *)(in_ECX + 0x61) = param_3;
  *(undefined4 *)(in_ECX + 0x68) = uVar1;
  *(undefined4 *)(in_ECX + 0x70) = *param_4;
  *(undefined4 *)(in_ECX + 0x74) = param_4[1];
  if (param_5 == 0) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_5 + 4);
  }
  if (param_6 != (undefined4 *)0x0) {
    std::bad_alloc::ctor_dtor(*param_6);
  }
  if (param_7 == (undefined4 *)0x0) {
    *(undefined1 *)(in_ECX + 0x62) = param_8;
    return;
  }
  std::bad_alloc::ctor_dtor(*param_7);
  *(undefined1 *)(in_ECX + 0x62) = param_8;
  return;
}



// 005cd520  Mat3_ToEulerAngles

/* AI name (med): Converts 3x3 matrix to angles via asin and atan2 */

void Mat3_ToEulerAngles(int param_1)

{
  float *in_ECX;
  float10 fVar1;
  float fVar2;
  
  fVar2 = -0.0 - *(float *)(param_1 + 0x1c);
  if (0.0001 < ABS(fVar2 - 1.0)) {
    if (0.0001 < ABS(fVar2 - -1.0)) {
      fVar1 = (float10)_CIasin();
      *in_ECX = (float)fVar1;
      fVar1 = (float10)_CIatan2();
      in_ECX[1] = (float)fVar1;
      fVar1 = (float10)_CIatan2();
      in_ECX[2] = (float)fVar1;
      return;
    }
    fVar1 = (float10)_CIatan2();
    in_ECX[1] = (float)fVar1;
    fVar2 = -1.5707964;
  }
  else {
    fVar1 = (float10)_CIatan2();
    in_ECX[1] = (float)fVar1;
    fVar2 = 1.5707964;
  }
  *in_ECX = fVar2;
  in_ECX[2] = 0.0;
  return;
}



// 005cd670  Class_SetSharedPtr16c

/* AI name (med): releases old refcounted pointer, addrefs new one */

void Class_SetSharedPtr16c(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x16c) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x16c) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x16c) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x16c) = iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005cd6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InterlockedIncrement((LONG *)(iVar1 + -4));
  return;
}



// 005cd700  Dist_WeightedSquared

/* AI name (med): asymmetric squared distance between points */

float10 Dist_WeightedSquared(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = ABS(param_1[1] - param_2[1]) * 0.5 + (param_2[1] - param_1[1]);
  return (float10)((param_2[2] - param_1[2]) * (param_2[2] - param_1[2]) +
                  fVar1 * fVar1 + (*param_2 - *param_1) * (*param_2 - *param_1));
}



// 005cd7d0  Vec3_DistanceAbsY

/* AI guess (low): Vec3_DistanceAbsY - distance using absolute y component
   AI name (med): Distance with absolute y component weighting */

float10 Vec3_DistanceAbsY(float *param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt((double)(*param_2 - *param_1),
                           (double)(ABS(param_1[1] - param_2[1]) * 0.5 + (param_2[1] - param_1[1])),
                           (double)(param_2[2] - param_1[2]));
  return (float10)(float)fVar1;
}



// 005cd8b0  Serialize_Fields

/* AI name (med): Calls vtable 0x18 on fields of sizes 8,4,1 */

void Serialize_Fields(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x2c,1);
  return;
}



// 005cd930  Obj_SerializeFields

/* AI name (med): Calls archive vtable for six fixed-offset fields */

void Obj_SerializeFields(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c,1);
  return;
}



// 005cd9b0  World_LoadAiBrain

/* AI name (med): loads worldai resource when enabled */

void World_LoadAiBrain(void)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e8a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01279d80 == 0) {
    uVar1 = FUN_005bcbb0(4,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01277b18 != 0) {
      WString_Assign(L"worldai");
      local_4 = 0;
      Obj_ReplaceRefField(uVar1,&local_10);
      if (local_10 != 0) {
        LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
        if (LVar2 == 0) {
          Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 005cda60  Player_InitEncounterSquad

/* AI name (high): sets playerencounter, playerplatoon, playersquad fields */

void Player_InitEncounterSquad(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  int unaff_EBX;
  int unaff_ESI;
  void *unaff_EDI;
  undefined4 local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e8e0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  World_LoadAiBrain(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  piVar1 = (int *)Obj_AllocAndInit400(4);
  piVar2 = (int *)Platoon_Create(4);
  iVar3 = Squad_Create(4);
  WString_Assign(L"playerencounter");
  local_4 = 0;
  Obj_ReplaceRefField(piVar1,&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"playerencounter");
  if (piVar1[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar1[0x5b] + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(piVar1[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar1[0x5b] = local_14;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
    if (local_14 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
      }
    }
  }
  (**(code **)(*DAT_01279d80 + 0x13c))(piVar1);
  WString_Assign(L"playerplatoon");
  if (piVar2[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar2[0x5b] + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(piVar2[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar2[0x5b] = unaff_EBX;
  if (unaff_EBX != 0) {
    InterlockedIncrement((LONG *)(unaff_EBX + -4));
    if (unaff_EBX != 0) {
      LVar4 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(unaff_EBX + -4,DAT_011e86d8);
      }
    }
  }
  WString_Assign(L"playersquad");
  if (*(int *)(iVar3 + 0x16c) != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar3 + 0x16c) + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(*(int *)(iVar3 + 0x16c) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar3 + 0x16c) = unaff_EBX;
  if (unaff_EBX != 0) {
    InterlockedIncrement((LONG *)(unaff_EBX + -4));
    if (unaff_EBX != 0) {
      LVar4 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(unaff_EBX + -4,DAT_011e86d8);
      }
    }
  }
  (**(code **)(*piVar1 + 0x13c))(piVar2);
  (**(code **)(*piVar2 + 0x13c))(iVar3);
  piVar1 = (int *)Obj_AllocAndInit400(4);
  piVar2 = (int *)Platoon_Create(4);
  iVar3 = Squad_Create(4);
  WString_Assign(L"boundencounter");
  uStack_10 = 1;
  Obj_ReplaceRefField(piVar1,(int)register0x00000010 + -0x20);
  uStack_10 = 0xffffffff;
  if (unaff_ESI != 0) {
    LVar4 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(unaff_ESI + -4,DAT_011e86d8);
    }
  }
  (**(code **)(*DAT_01279d80 + 0x13c))(piVar1);
  WString_Assign(L"boundencounter");
  if (piVar1[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar1[0x5b] + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(piVar1[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar1[0x5b] = (int)unaff_EDI;
  if (unaff_EDI != (void *)0x0) {
    InterlockedIncrement((LONG *)((int)unaff_EDI + -4));
    if (unaff_EDI != (void *)0x0) {
      LVar4 = InterlockedDecrement((LONG *)((int)unaff_EDI + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease((int)unaff_EDI + -4,DAT_011e86d8);
      }
    }
  }
  WString_Assign(L"boundplatoon");
  if (piVar2[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar2[0x5b] + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(piVar2[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar2[0x5b] = (int)unaff_EDI;
  if (unaff_EDI != (void *)0x0) {
    InterlockedIncrement((LONG *)((int)unaff_EDI + -4));
    if (unaff_EDI != (void *)0x0) {
      LVar4 = InterlockedDecrement((LONG *)((int)unaff_EDI + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease((int)unaff_EDI + -4,DAT_011e86d8);
      }
    }
  }
  WString_Assign(L"boundsquad");
  if (*(int *)(iVar3 + 0x16c) != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar3 + 0x16c) + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(*(int *)(iVar3 + 0x16c) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar3 + 0x16c) = unaff_ESI;
  if (unaff_ESI != 0) {
    InterlockedIncrement((LONG *)(unaff_ESI + -4));
    if (unaff_ESI != 0) {
      LVar4 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(unaff_ESI + -4,DAT_011e86d8);
      }
    }
  }
  (**(code **)(*piVar1 + 0x13c))(piVar2);
  (**(code **)(*piVar2 + 0x13c))(iVar3);
  ExceptionList = unaff_EDI;
  return;
}



// 005cdeb0  gaia::OrderFormAI::ctor_dtor

OrderFormAI * __thiscall gaia::OrderFormAI::ctor_dtor(OrderFormAI *this)

{
  undefined1 auStackY_a8 [128];
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e921;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::OrderForm::ctor_dtor((OrderForm *)this,DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  local_4 = 0;
  *(undefined ***)this = vftable;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  this[0x60] = (OrderFormAI)0x0;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x68) = local_14;
  this[0x61] = (OrderFormAI)0x0;
  *(undefined4 *)(this + 0x70) = DAT_01277b08;
  *(undefined4 *)(this + 0x74) = DAT_01277b0c;
  this[0x62] = (OrderFormAI)0x0;
  ExceptionList = local_c;
  return this;
}



// 005cdf60  gaia::OrderFormAI::vf05

undefined1 __thiscall gaia::OrderFormAI::vf05(void)

{
  return 0;
}



// 005cdf70  OrderForm_Destroy

/* AI name (high): Releases two refcounted strings then OrderForm dtor */

void OrderForm_Destroy(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x80) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x80) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x7c) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x7c) + -4,DAT_011e86d8);
    }
  }
  Adept::OrderForm::ctor_dtor();
  return;
}



// 005cdfd0  gaia::OrderFormAI::ctor_dtor

OrderFormAI * __thiscall
gaia::OrderFormAI::ctor_dtor
          (OrderFormAI *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e961;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::OrderForm::ctor_dtor((OrderForm *)this,param_2,param_3,param_4,param_5,0,param_6,param_7);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  this[0x60] = (OrderFormAI)0x0;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x68) = param_7;
  this[0x61] = (OrderFormAI)0x0;
  *(undefined4 *)(this + 0x70) = DAT_01277b08;
  *(undefined4 *)(this + 0x74) = DAT_01277b0c;
  this[0x62] = (OrderFormAI)0x0;
  ExceptionList = local_c;
  return this;
}



// 005ce0a0  std::bad_alloc::ctor_dtor

undefined4
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13)

{
  OrderFormAI *pOVar1;
  undefined4 uVar2;
  undefined **local_5c [3];
  undefined1 local_50 [36];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3e98b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Mat3_SetFromEulerAngles(param_5);
  local_2c = *param_4;
  local_28 = param_4[1];
  local_24 = param_4[2];
  pOVar1 = (OrderFormAI *)Mem_AllocWithTlsHeap(0xa0,DAT_011e86d8);
  if (pOVar1 == (OrderFormAI *)0x0) {
    std::exception::exception((exception *)local_5c,&PTR_s_bad_allocation_010f3f10,1);
    local_5c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_5c,(ThrowInfo *)&DAT_01050758);
  }
  local_14 = 0;
  uVar2 = gaia::OrderFormAI::ctor_dtor(pOVar1,param_3,1,0,local_50,param_1,param_2);
  local_14 = 0xffffffff;
  Init_EntityFields(param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13);
  ExceptionList = local_1c;
  return uVar2;
}



// 005ce1d0  gaia::OrderFormAI::vf00

OrderFormAI * __thiscall gaia::OrderFormAI::vf00(OrderFormAI *this,byte param_2)

{
  OrderForm_Destroy();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005ce200  gaia::OrderFormAI::vf03

void __thiscall gaia::OrderFormAI::vf03(OrderFormAI *this)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  local_18 = *(undefined4 *)(this + 0x44);
  local_14 = *(undefined4 *)(this + 0x48);
  local_10 = *(undefined4 *)(this + 0x4c);
  Mat3_ToEulerAngles(this + 0x20);
  uVar1 = (&g_HandleTable)[(*(uint *)(this + 0x78) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x78) & 0xffff) * 2] != *(int *)(this + 0x78)) {
    uVar1 = 0;
  }
  uVar1 = Connect_SendMessageOpts
                    (this + 8,&local_18,local_c,this[0x60],this + 0x68,this[0x61],this + 0x70,uVar1,
                     this + 0x7c,this + 0x80,this[0x62]);
  if (*(code **)(this + 0x1c) != (code *)0x0) {
    (**(code **)(this + 0x1c))(this,uVar1,*(undefined4 *)(this + 0x18));
  }
  return;
}



// 005ce2d0  List_CollectFiltered

/* AI name (med): Copies matching entries from global list into output list */

void List_CollectFiltered(int param_1,char param_2,char param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_18 = DAT_01279074 + 0x9c;
  local_14 = 0;
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    if ((param_2 == '\0') || (cVar2 = (**(code **)(*piVar3 + 0x4c))(), cVar2 != '\0')) {
      iVar4 = (&g_HandleTable)[(piVar3[0x46] & 0xffffU) * 2];
      local_c = (&g_HandleTable_check)[(piVar3[0x46] & 0xffffU) * 2];
      local_10 = iVar4;
      if (((local_c == piVar3[0x46]) && (iVar4 != 0)) &&
         ((param_3 == '\0' || (cVar2 = (**(code **)(*piVar3 + 0x80))(), cVar2 != '\0')))) {
        iVar1 = *(int *)(param_1 + 4);
        uStack_1c = *(undefined4 *)(iVar4 + 4);
        iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&uStack_1c);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar1 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
    }
    piVar3 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 005ce3d0  Query_TryFirstEntry

/* AI guess (low): Query_TryFirstEntry - Helper query returns first entry or zero
   AI name (med): Collects filtered list, returns first entry or zero */

undefined4 Query_TryFirstEntry(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e9b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_1c + -4));
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  List_CollectFiltered(local_1c,0,0);
  iVar1 = Pool_ReleaseInactiveNodes();
  if (iVar1 == 0) {
    local_4 = 0xffffffff;
    Node_UnlinkAndDelete();
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = List_GetNthValidEntry(0);
  local_4 = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_c;
  return uVar2;
}



// 005ce4d0  Obj_DecCounter0x4B4

/* AI guess (low): Obj_DecCounter0x4B4 - Decrements counter at +0x4B4 of linked object
   AI name (med): Decrements counter at +0x4B4 of linked object */

void Obj_DecCounter0x4B4(void)

{
  int *piVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    piVar1 = (int *)(*in_ECX + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  return;
}



// 005ce580  Ring_AdvanceIndex15

/* AI name (high): increments global index wrapping at 15 */

void Ring_AdvanceIndex15(void)

{
  DAT_01279de8 = DAT_01279de8 + 1;
  if (0xe < DAT_01279de8) {
    DAT_01279de8 = 0;
  }
  return;
}



// 005ce5a0  gaia::Threat::ctor_dtor

void __thiscall gaia::Threat::ctor_dtor(Threat *this)

{
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3e9ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int *)(this + 0x454) != -1) {
    Slots_ClearIfMatchId(*(int *)(this + 0x454));
    *(undefined4 *)(this + 0x454) = 0xffffffff;
  }
  if (*(int *)(this + 0x450) != -1) {
    Slots_ClearIfMatchId(*(int *)(this + 0x450));
    *(undefined4 *)(this + 0x450) = 0xffffffff;
  }
  if (*(int *)(this + 0x44c) != -1) {
    Slots_ClearIfMatchId(*(int *)(this + 0x44c));
    *(undefined4 *)(this + 0x44c) = 0xffffffff;
  }
  if (*(int *)(this + 0x4c8) != 0) {
    piVar1 = (int *)(*(int *)(this + 0x4c8) + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  ExceptionList = local_c;
  return;
}



// 005ce650  gaia::Threat::vf04

undefined1 __thiscall gaia::Threat::vf04(void)

{
  return 0;
}



// 005ce660  gaia::Threat::vf05

undefined1 __thiscall gaia::Threat::vf05(void)

{
  return 0;
}



// 005ce670  gaia::Threat::vf09

undefined1 __thiscall gaia::Threat::vf09(void)

{
  return 0;
}



// 005ce680  gaia::Threat::vf0A

undefined1 __thiscall gaia::Threat::vf0A(void)

{
  return 0;
}



// 005ce690  gaia::Threat::vf0D

float10 __thiscall gaia::Threat::vf0D(void)

{
  return (float10)1;
}



// 005ce6a0  Class_InitDefaultFloats

/* AI name (med): Sets default float fields (-1.0, 1.0) and flag */

void Class_InitDefaultFloats(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x458) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x4b0) = 0;
  *(undefined1 *)(in_ECX + 0x495) = 1;
  *(undefined4 *)(in_ECX + 0x460) = 0x3f800000;
  return;
}



// 005ce6e0  gaia::Threat::vf03

float10 __thiscall gaia::Threat::vf03(Threat *this)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x20c);
  if (10000.0 < fVar1) {
    return (float10)50.0;
  }
  if (3600.0 < fVar1) {
    return (float10)100.0;
  }
  if (1600.0 < fVar1) {
    return (float10)200.0;
  }
  if (400.0 < fVar1) {
    return (float10)300.0;
  }
  if (100.0 < fVar1) {
    return (float10)400.0;
  }
  return (float10)500.0;
}



// 005ce750  Getter_Flag0x442

/* AI name (med): returns byte flag */

undefined1 Getter_Flag0x442(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x442);
}



// 005ce760  Getter_FlagAt0x443

/* AI name (med): Returns byte flag at offset 0x443 */

undefined1 Getter_FlagAt0x443(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x443);
}



// 005ce770  Cmp_CompareSortKey

/* AI guess (low): Cmp_CompareSortKey - Compares sort keys with tie-break on float
   AI name (med): Compares sort keys with float tie-break */

int Cmp_CompareSortKey(int param_1)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x4b0);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 <= *(int *)(param_1 + 0x4b0)) &&
     ((iVar1 < *(int *)(param_1 + 0x4b0) ||
      (*(float *)(param_1 + 0x458) <= *(float *)(in_ECX + 0x45c))))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// 005ce7b0  gaia::Threat::vf02

wchar_t * __thiscall gaia::Threat::vf02(Threat *this,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x24))();
  if (cVar1 != '\0') {
    return L"Team";
  }
  switch(param_2) {
  case 0:
    return L"unknown";
  case 1:
    return L"enemy biped";
  case 2:
    return L"friend biped";
  case 3:
    return L"neutral biped";
  case 4:
    return L"body";
  case 5:
    return L"sound";
  case 6:
    return L"object";
  default:
    return L"";
  }
}



// 005ce9d0  Bitfield_MergeLowNibble

/* AI guess (low): Unk_ClearBitfield - Clears bits in uint field
   AI guess (low): Bitfield_MergeLowNibble - Merges four flag bits into uint field
   AI name (med): Merges four flag bits from second field into uint field */

void Bitfield_MergeLowNibble(uint *param_1)

{
  uint *in_ECX;
  uint uVar1;
  
  *in_ECX = *in_ECX ^ (*param_1 ^ *in_ECX) & 1;
  uVar1 = (*param_1 ^ *in_ECX) & 2 ^ *in_ECX;
  *in_ECX = uVar1;
  uVar1 = (*param_1 ^ uVar1) & 4 ^ uVar1;
  *in_ECX = uVar1;
  *in_ECX = (*param_1 ^ uVar1) & 8 ^ uVar1;
  return;
}



// 005cea10  Vec_GetCachedLength

/* AI name (med): lazily computes and caches square root */

float10 Vec_GetCachedLength(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1e) == '\0') {
    *(float *)(in_ECX + 8) = SQRT(*(float *)(in_ECX + 0xc));
    *(undefined1 *)(in_ECX + 0x1e) = 1;
    return (float10)SQRT(*(float *)(in_ECX + 0xc));
  }
  return (float10)*(float *)(in_ECX + 8);
}



// 005ceaa0  Table_LookupByHandle_B

/* AI name (med): handle table lookup, duplicate of 00504b30 */

undefined4 Table_LookupByHandle_B(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005ceaf0  Thunk_Forward005f8db0

/* AI name (high): forwards to single helper, no logic */

void Thunk_Forward005f8db0(void)

{
  Transform_InitIdentity();
  return;
}



// 005ceb00  Voice_InitWithDefaults

/* AI name (med): inits voice defaults, round-robin id, copies parent params */

void Voice_InitWithDefaults(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if (DAT_01279dec == '\0') {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
    DAT_01279dec = '\x01';
  }
  *(int *)(in_ECX + 0x10) = DAT_01279de4;
  DAT_01279de4 = DAT_01279de4 + 1;
  if (0xe < DAT_01279de4) {
    DAT_01279de4 = 0;
  }
  *(undefined4 *)(in_ECX + 0x46c) = 0;
  *(undefined1 *)(in_ECX + 0x4cd) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0x3f800000;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  else {
    *(int *)(in_ECX + 0x14) = param_1[1];
  }
  iVar2 = param_1[0x76];
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(iVar2 + 0x70);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar2 + 0x74);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(iVar2 + 0x78);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(iVar2 + 0x7c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(iVar2 + 0x80);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(iVar2 + 0x84);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(iVar2 + 0x88);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(iVar2 + 0x8c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(iVar2 + 0x90);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(iVar2 + 0x94);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(iVar2 + 0x98);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar2 + 0x9c);
  iVar2 = param_1[0x76];
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar2 + 0xa0);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar2 + 0xa4);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar2 + 0xa8);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar2 + 0xac);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar2 + 0xb0);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(iVar2 + 0xb4);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(iVar2 + 0xb8);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(iVar2 + 0xbc);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(iVar2 + 0xc0);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(iVar2 + 0xc4);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar2 + 200);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar2 + 0xcc);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
  *(undefined4 *)(in_ECX + 0x140) = *puVar3;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x148) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(in_ECX + 0x14c) = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x150) = DAT_012779fc;
  *(undefined4 *)(in_ECX + 0x154) = DAT_01277a00;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x15c) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x160) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x164) = DAT_01279ce4;
  *(undefined2 *)(in_ECX + 0x16c) = 0;
  *(undefined4 *)(in_ECX + 0x168) = 0;
  *(undefined4 *)(in_ECX + 0x158) = 0;
  *(undefined1 *)(in_ECX + 0x440) = 0;
  *(undefined1 *)(in_ECX + 0x441) = 0;
  *(undefined1 *)(in_ECX + 0x442) = 0;
  *(undefined1 *)(in_ECX + 0x443) = 0;
  *(undefined1 *)(in_ECX + 0x444) = 0;
  *(undefined1 *)(in_ECX + 0x149) = 0;
  *(undefined1 *)(in_ECX + 0x445) = 0;
  *(undefined4 *)(in_ECX + 0x44c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x450) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x454) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x120) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  *(undefined4 *)(in_ECX + 0x458) = 0;
  *(undefined4 *)(in_ECX + 0x45c) = 0;
  *(undefined4 *)(in_ECX + 0x468) = 0xe;
  *(undefined1 *)(in_ECX + 0x490) = 0;
  *(undefined4 *)(in_ECX + 0x460) = 0;
  *(undefined4 *)(in_ECX + 0x464) = 0;
  *(undefined1 *)(in_ECX + 0x446) = 0;
  *(undefined1 *)(in_ECX + 0x492) = 0;
  *(undefined1 *)(in_ECX + 0x491) = 0;
  *(undefined1 *)(in_ECX + 0x493) = 0;
  *(undefined8 *)(in_ECX + 0x488) = *(undefined8 *)(param_1 + 0xc);
  *(double *)(in_ECX + 0x478) = (double)(float)*(double *)(param_1 + 0xc);
  *(undefined8 *)(in_ECX + 0x480) = 0;
  *(undefined8 *)(in_ECX + 0x4a8) = 0;
  *(undefined1 *)(in_ECX + 0x494) = 0;
  *(undefined1 *)(in_ECX + 0x495) = 0;
  *(undefined8 *)(in_ECX + 0x498) = 0;
  *(undefined8 *)(in_ECX + 0x4a0) = 0;
  *(undefined4 *)(in_ECX + 0x4b4) = 0;
  *(undefined1 *)(in_ECX + 0x4cc) = 0;
  if (*(int *)(in_ECX + 0x4c8) != 0) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x4c8) + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  *(undefined4 *)(in_ECX + 0x4c8) = 0;
  *(uint *)(in_ECX + 0x448) = DAT_01279de0;
  DAT_01279de0 = DAT_01279de0 + 1 & 0x80000003;
  if ((int)DAT_01279de0 < 0) {
    DAT_01279de0 = (DAT_01279de0 - 1 | 0xfffffffc) + 1;
  }
  *(undefined1 *)(in_ECX + 0x4ce) = 0;
  *(undefined1 *)(in_ECX + 0x447) = 0;
  return;
}



// 005cefd0  Flag_SetWithSnapshot

/* AI guess (low): Flag_SetWithSnapshot - sets flag and snapshots a 64-bit field
   AI name (med): Sets flag and snapshots a 64-bit time field */

void Flag_SetWithSnapshot(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    *(undefined8 *)(in_ECX + 0x498) = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if (((((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x14)) &&
       ((&g_HandleTable)[uVar1 * 2] != 0)) && (param_1 != '\0')) &&
     (*(char *)(in_ECX + 0x495) == '\0')) {
    *(undefined8 *)(in_ECX + 0x4a0) = *(undefined8 *)((&g_HandleTable)[uVar1 * 2] + 0x30);
  }
  *(char *)(in_ECX + 0x495) = param_1;
  return;
}



// 005cf050  Obj_CopyTransformFromSource

/* AI name (med): copies matrices and state from source object */

void Obj_CopyTransformFromSource(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else {
    *(int *)(in_ECX + 0x18) = param_1[1];
  }
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x124))(0);
  *(undefined4 *)(in_ECX + 0xe0) = *puVar1;
  *(undefined4 *)(in_ECX + 0xe4) = puVar1[1];
  *(undefined4 *)(in_ECX + 0xe8) = puVar1[2];
  *(undefined4 *)(in_ECX + 0xec) = puVar1[3];
  *(undefined4 *)(in_ECX + 0xf0) = puVar1[4];
  *(undefined4 *)(in_ECX + 0xf4) = puVar1[5];
  *(undefined4 *)(in_ECX + 0xf8) = puVar1[6];
  *(undefined4 *)(in_ECX + 0xfc) = puVar1[7];
  *(undefined4 *)(in_ECX + 0x100) = puVar1[8];
  *(undefined4 *)(in_ECX + 0x104) = puVar1[9];
  *(undefined4 *)(in_ECX + 0x108) = puVar1[10];
  *(undefined4 *)(in_ECX + 0x10c) = puVar1[0xb];
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x128))();
  *(undefined4 *)(in_ECX + 0x80) = *puVar1;
  *(undefined4 *)(in_ECX + 0x84) = puVar1[1];
  *(undefined4 *)(in_ECX + 0x88) = puVar1[2];
  *(undefined4 *)(in_ECX + 0x8c) = puVar1[3];
  *(undefined4 *)(in_ECX + 0x90) = puVar1[4];
  *(undefined4 *)(in_ECX + 0x94) = puVar1[5];
  *(undefined4 *)(in_ECX + 0x98) = puVar1[6];
  *(undefined4 *)(in_ECX + 0x9c) = puVar1[7];
  *(undefined4 *)(in_ECX + 0xa0) = puVar1[8];
  *(undefined4 *)(in_ECX + 0xa4) = puVar1[9];
  *(undefined4 *)(in_ECX + 0xa8) = puVar1[10];
  *(undefined4 *)(in_ECX + 0xac) = puVar1[0xb];
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(in_ECX + 0x84);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(in_ECX + 0x88);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x8c);
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0x90);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(in_ECX + 0x94);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0x98);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 0x9c);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(in_ECX + 0xa0);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xa4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 0xa8);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xac);
  *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xec);
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(in_ECX + 0xf0);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0xf4);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0xf8);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0xfc);
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(in_ECX + 0x100);
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(in_ECX + 0x104);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(in_ECX + 0x108);
  *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(in_ECX + 0x10c);
  uVar2 = (**(code **)(*param_1 + 300))();
  *(undefined4 *)(in_ECX + 0x168) = uVar2;
  if (((&g_HandleTable_check)[(param_1[0x21] & 0xffffU) * 2] == param_1[0x21]) &&
     ((&g_HandleTable)[(param_1[0x21] & 0xffffU) * 2] != 0)) {
    iVar3 = Table_GetValueByWordKey2();
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar3 + 4);
    }
    iVar3 = Lookup_GetHandleValue();
    *(undefined2 *)(in_ECX + 0x16c) = *(undefined2 *)(*(int *)(iVar3 + 0x1d8) + 0x130);
    iVar3 = Lookup_GetHandleValue();
    *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(*(int *)(iVar3 + 0x1d8) + 0x14c);
  }
  *(int *)(in_ECX + 0x144) = param_1[0x20];
  *(undefined1 *)(in_ECX + 0x148) = 1;
  *(undefined1 *)(in_ECX + 0x149) = 1;
  return;
}



// 005cf340  Anim_CacheHandleData

/* AI guess (low): Anim_CacheHandleData - resolves handle, caches data, clears flag
   AI name (med): Resolves handle, caches time data, clears flag */

void Anim_CacheHandleData(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  *(undefined8 *)(in_ECX + 0x488) = *(undefined8 *)(iVar2 + 0x30);
  *(undefined1 *)(in_ECX + 0x4ce) = 0;
  return;
}



// 005cf3a0  Actor_UpdateTargetSelection

/* AI guess (low): Actor_UpdateTargetSelection - Updates distances and targeting flags per frame
   AI name (med): Updates distances and targeting flags per frame */

void Actor_UpdateTargetSelection(void)

{
  double dVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  float10 fVar8;
  int *local_20;
  int *local_1c;
  undefined8 uStack_14;
  int local_c;
  int local_8;
  int local_4;
  
  local_20 = (int *)(&g_HandleTable)[(in_ECX[5] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[5] & 0xffffU) * 2] != in_ECX[5]) {
    local_20 = (int *)0x0;
  }
  local_c = in_ECX[0x41];
  local_8 = in_ECX[0x42];
  local_4 = in_ECX[0x43];
  Obj_InitFromVector3(in_ECX + 0x14,&local_c);
  Obj_InitFromVector3(in_ECX + 8,&local_c);
  local_c = in_ECX[0x1d];
  local_8 = in_ECX[0x1e];
  local_4 = in_ECX[0x1f];
  Obj_InitFromVector3(in_ECX + 0x38,&local_c);
  Obj_InitFromVector3(in_ECX + 0x20,&local_c);
  local_c = in_ECX[0x4d];
  local_8 = in_ECX[0x4e];
  local_4 = in_ECX[0x4f];
  Obj_InitFromVector3(in_ECX + 0x14,&local_c);
  bVar3 = false;
  cVar4 = (**(code **)(*in_ECX + 0x28))();
  if (cVar4 != '\0') {
    (**(code **)(*local_20 + 0x194))();
    piVar5 = (int *)HandleTable_ResolveSlot();
    if ((piVar5 != (int *)0x0) && (cVar4 = (**(code **)(*piVar5 + 0x200))(), cVar4 != '\0')) {
      bVar3 = true;
    }
  }
  cVar4 = Physics_CheckSlopeLimit(1,1);
  if ((cVar4 != '\0') &&
     (*(undefined1 *)((int)in_ECX + 0x441) = 1,
     (float)in_ECX[0xcb] < (float)local_20[0x77] * (float)local_20[0x77])) {
    bVar3 = true;
  }
  local_1c = (int *)(&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  iVar2 = (&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2];
  if (iVar2 == in_ECX[7]) {
    if (local_1c != (int *)0x0) {
      in_ECX[0x56] = *(int *)(local_1c[0x76] + 0x14c);
      cVar4 = Physics_CheckSlopeLimit(1,1);
      if ((cVar4 != '\0') && ((float)in_ECX[0xa7] < (float)local_1c[0x77] * (float)local_1c[0x77]))
      {
        cVar4 = Table_CheckEntryFlag(in_ECX + 0x51);
        if (cVar4 != '\0') {
          cVar4 = (**(code **)(*local_1c + 0xec))();
          if ((cVar4 == '\0') || ((float)in_ECX[0x5f] <= 400.0)) {
            if (in_ECX[0x113] == -1) {
              iVar6 = Pos_CompareWithTolerance
                                (in_ECX + 0x11,in_ECX + 0x41,*(undefined1 *)(local_1c[0x76] + 0x173)
                                 ,in_ECX + 0x110);
              in_ECX[0x113] = iVar6;
            }
            else {
              iVar6 = Thunk_Table_LookupLocked(in_ECX[0x113]);
              if (iVar6 == 0) {
                in_ECX[0x113] = -1;
                *(undefined1 *)(in_ECX + 0x110) = 0;
              }
              else if (iVar6 == 1) {
                in_ECX[0x113] = -1;
                *(undefined1 *)(in_ECX + 0x110) = 1;
              }
              else if (iVar6 == 3) {
                in_ECX[0x113] = -1;
              }
            }
          }
          else {
            in_ECX[0x113] = -1;
            *(undefined1 *)(in_ECX + 0x110) = 0;
          }
        }
        goto LAB_005cf690;
      }
    }
    *(undefined1 *)(in_ECX + 0x110) = 0;
  }
  else {
    local_1c = (int *)0x0;
    *(undefined1 *)(in_ECX + 0x110) = 0;
  }
LAB_005cf690:
  if (((float)in_ECX[0x5f] <= 2.25 && (float)in_ECX[0x5f] != 2.25) ||
     ((((float)in_ECX[0x83] <= 16.0 && (float)in_ECX[0x83] != 16.0 && ((char)in_ECX[0x124] != '\0'))
      && (*(char *)((int)in_ECX + 0x442) != '\0')))) {
    bVar3 = true;
  }
  if (in_ECX[0x114] == -1) {
    if ((bVar3) || (0.0 < (float)in_ECX[0x118])) {
      if (in_ECX[0x115] == -1) {
        cVar4 = Cache_IsEntryTypeTwo(in_ECX + 0x51);
        if (cVar4 == '\0') {
          iVar6 = Pos_CompareWithTolerance
                            (in_ECX + 0x29,in_ECX + 0x1d,*(undefined1 *)(local_20[0x76] + 0x173),
                             (int)in_ECX + 0x442);
          in_ECX[0x114] = iVar6;
        }
        else if (in_ECX[0x112] == 0) {
          iVar6 = Pos_CompareWithTolerance
                            (in_ECX + 0x29,in_ECX + 0x1d,*(undefined1 *)(local_20[0x76] + 0x173),
                             (int)in_ECX + 0x442);
          in_ECX[0x112] = in_ECX[0x112] + 1;
          in_ECX[0x114] = iVar6;
        }
        else {
          *(undefined1 *)((int)in_ECX + 0x442) = *(undefined1 *)((int)in_ECX + 0x445);
          in_ECX[0x112] = in_ECX[0x112] + 1;
        }
      }
      if (3 < in_ECX[0x112]) {
        in_ECX[0x112] = 0;
      }
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x442) = 0;
      *(undefined1 *)((int)in_ECX + 0x445) = 0;
    }
  }
  else {
    iVar6 = Thunk_Table_LookupLocked(in_ECX[0x114]);
    if (iVar6 == 0) {
      in_ECX[0x114] = -1;
      *(undefined1 *)((int)in_ECX + 0x442) = 0;
      *(undefined1 *)((int)in_ECX + 0x445) = 0;
    }
    else if (iVar6 == 1) {
      in_ECX[0x114] = -1;
      *(undefined1 *)((int)in_ECX + 0x442) = 1;
      *(undefined1 *)((int)in_ECX + 0x445) = 1;
    }
    else if (iVar6 == 3) {
      in_ECX[0x114] = -1;
    }
  }
  if (in_ECX[0x115] == -1) {
    if (*(char *)((int)in_ECX + 0x442) == '\0') goto LAB_005cf8bb;
    if ((char)in_ECX[0x124] == '\0') {
      uVar7 = (**(code **)(*local_20 + 0x154))();
      cVar4 = Table_CheckEntryFlag(uVar7);
      if (cVar4 != '\0') {
        *(undefined1 *)(local_20 + 0x56) = 1;
      }
    }
    *(undefined1 *)(in_ECX + 0x124) = 1;
    *(undefined1 *)((int)in_ECX + 0x441) = 0;
    cVar4 = Cache_IsEntryTypeTwo(in_ECX + 0x51);
    if (cVar4 == '\0') {
      if (in_ECX[0x115] == -1) {
        if (local_1c == (int *)0x0) {
          uStack_14._0_4_ = 0;
        }
        else {
          uStack_14._0_4_ = (uint)*(ushort *)(local_1c[0x76] + 0x130);
        }
        iVar6 = Obj_CheckPosThenCall
                          (in_ECX + 0x29,&uStack_14,in_ECX + 0x1d,
                           *(undefined1 *)(local_20[0x76] + 0x173),(int)in_ECX + 0x443);
        in_ECX[0x115] = iVar6;
      }
      goto LAB_005cf8c2;
    }
  }
  else {
    iVar6 = Table_ValidateSlotMatch(in_ECX[0x115]);
    if (iVar6 == 0) {
      in_ECX[0x115] = -1;
LAB_005cf8bb:
      *(undefined1 *)((int)in_ECX + 0x443) = 0;
      goto LAB_005cf8c2;
    }
    if (iVar6 != 1) {
      if (iVar6 == 3) {
        in_ECX[0x115] = -1;
      }
      goto LAB_005cf8c2;
    }
    in_ECX[0x115] = -1;
  }
  *(undefined1 *)((int)in_ECX + 0x443) = 1;
LAB_005cf8c2:
  if (((char)in_ECX[0x111] != '\0') &&
     (*(double *)(in_ECX + 0x12a) <= *(double *)(local_20 + 0xc) - 2.0 &&
      *(double *)(local_20 + 0xc) - 2.0 != *(double *)(in_ECX + 0x12a))) {
    *(undefined1 *)(in_ECX + 0x111) = 0;
  }
  if ((*(char *)((int)in_ECX + 0x442) == '\0') &&
     (cVar4 = (**(code **)(*in_ECX + 0x14))(), cVar4 != '\0')) {
    *(undefined1 *)((int)in_ECX + 0x442) = 1;
  }
  if (0.0 < (float)in_ECX[0x116]) {
    uStack_14 = (double)(float)in_ECX[0x116];
    fVar8 = (float10)Timer_GetElapsed();
    in_ECX[0x118] = 0x3f800000;
    in_ECX[0x116] = (int)(float)((float10)uStack_14 - fVar8 * (float10)100.0);
    if (*(char *)((int)in_ECX + 0x442) != '\0') {
      in_ECX[0x116] = 0;
    }
  }
  if (((float)in_ECX[0x5f] <= (float)local_20[0x7a] * (float)local_20[0x7a]) &&
     (0.3 < (float)in_ECX[0x5f])) {
    dVar1 = *(double *)(local_20 + 0xc);
    uStack_14._0_4_ = SUB84(dVar1,0);
    uStack_14._4_4_ = (undefined4)((ulonglong)dVar1 >> 0x20);
    if (*(double *)(in_ECX + 0x12a) + 5.0 < dVar1) {
      *(double *)(in_ECX + 0x12a) = dVar1;
      return;
    }
    iVar6 = *in_ECX;
    uVar7 = (**(code **)(*local_20 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar6 + 0x34))(uVar7);
    if (fVar8 * (float10)0.5 + (float10)*(double *)(in_ECX + 0x12a) <
        (float10)(double)CONCAT44((uint)uStack_14,iVar2)) {
      *(undefined1 *)(in_ECX + 0x111) = 1;
    }
  }
  return;
}



// 005cfae0  Obj_SetTimeOffsetFromRatio

/* AI guess (low): Obj_SetTimeOffsetFromRatio - sets double from lookup minus scaled param
   AI name (med): Sets time from lookup minus scaled ratio parameter */

void Obj_SetTimeOffsetFromRatio(float param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  *(double *)(in_ECX + 0x478) = *(double *)(iVar2 + 0x30) - (1.0 - (double)param_1) * 10.0;
  return;
}



// 005cfb60  Obj_GetTypeName

/* AI name (high): Returns type name string: Object, Sound or Dead Body */

wchar_t * Obj_GetTypeName(void)

{
  undefined4 *puVar1;
  wchar_t *pwVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0x1c)) &&
     ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
    puVar1 = (undefined4 *)(**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x20))();
    return (wchar_t *)*puVar1;
  }
  if (*(char *)(in_ECX + 0x148) == '\0') {
    pwVar2 = L"Object";
    if (*(int *)(in_ECX + 0x46c) != 6) {
      pwVar2 = L"Sound";
    }
    return pwVar2;
  }
  if (*(char *)(in_ECX + 0x446) == '\0') {
    return L"Object";
  }
  return L"Dead Body";
}



// 005cfc00  Table_IsKeyMatch

/* AI guess (low): Table_IsKeyMatch - Looks up table entry by key, compares to argument
   AI name (med): Looks up table entry by key, compares to argument */

uint Table_IsKeyMatch(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x18) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x18)) {
    return CONCAT31((int3)((uint)(&g_HandleTable)[uVar1 * 2] >> 8),
                    (&g_HandleTable)[uVar1 * 2] == param_1);
  }
  return (uint)(param_1 == 0);
}



// 005cfc70  Obj_IsSameState

/* AI name (med): compares type fields and position within threshold */

bool Obj_IsSameState(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  if (in_ECX == param_1) {
    return true;
  }
  iVar4 = Table_LookupByHandle_B();
  if (iVar4 != 0) {
    iVar4 = Table_LookupByHandle_B();
    if (iVar4 != 0) {
      iVar4 = Table_LookupByHandle_B();
      iVar5 = Table_LookupByHandle_B();
      return iVar5 == iVar4;
    }
  }
  iVar4 = Table_LookupByHandle_B();
  if (iVar4 == 0) {
    if (((*(int *)(param_1 + 0x144) == *(int *)(in_ECX + 0x144)) &&
        (*(int *)(param_1 + 0x46c) == *(int *)(in_ECX + 0x46c))) &&
       (fVar1 = *(float *)(in_ECX + 0x104) - *(float *)(param_1 + 0x104),
       fVar2 = *(float *)(in_ECX + 0x108) - *(float *)(param_1 + 0x108),
       fVar3 = *(float *)(in_ECX + 0x10c) - *(float *)(param_1 + 0x10c),
       fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 < 2.0)) {
      return true;
    }
  }
  return false;
}



// 005cfda0  Obj_IsCurrentOwner

/* AI guess (low): Obj_IsCurrentOwner - compares two owner lookups
   AI name (med): Compares two owner lookups for equality */

bool Obj_IsCurrentOwner(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return false;
  }
  iVar1 = Lookup_GetHandleValue();
  iVar2 = Table_GetValueByWordKey2();
  return iVar2 == iVar1;
}



// 005cfdd0  Timer_ElapsedSinceMark

/* AI name (med): Subtracts stored timestamp from current time */

float10 Timer_ElapsedSinceMark(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(double *)(in_ECX + 0x498) == 0.0) {
    return (float10)0;
  }
  iVar1 = Lookup_GetHandleValue();
  return (float10)*(double *)(iVar1 + 0x30) - (float10)*(double *)(in_ECX + 0x498);
}



// 005cfe00  Obj_CheckTimeElapsed

/* AI guess (low): Unk_ConvertDoubleCall - Passes double to FUN_005bf2d0
   AI name (med): Returns true once elapsed time passes threshold */

undefined1 Obj_CheckTimeElapsed(double param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x495) != '\0') {
    return 1;
  }
  if (*(double *)(in_ECX + 0x498) == 0.0) {
    iVar1 = Lookup_GetHandleValue();
    *(undefined8 *)(in_ECX + 0x498) = *(undefined8 *)(iVar1 + 0x30);
  }
  iVar1 = Lookup_GetHandleValue();
  if (param_1 <= *(double *)(iVar1 + 0x30) - *(double *)(in_ECX + 0x498)) {
    *(undefined1 *)(in_ECX + 0x495) = 1;
    iVar1 = Lookup_GetHandleValue();
    *(undefined8 *)(in_ECX + 0x4a0) = *(undefined8 *)(iVar1 + 0x30);
  }
  return *(undefined1 *)(in_ECX + 0x495);
}



// 005cfe80  Obj_SetRefAndTimeField

/* AI guess (low): Class_SetFloatField - Stores float into struct field
   AI name (med): Swaps ref pointer, sets float time and cached value */

void Obj_SetRefAndTimeField(int param_1,float param_2)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c8) != 0) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x4c8) + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)(in_ECX + 0x4c8) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x4b4) + 1;
  }
  *(undefined1 *)(in_ECX + 0x4cc) = 1;
  *(double *)(in_ECX + 0x4c0) = (double)param_2;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x14)) {
    *(undefined8 *)(in_ECX + 0x4b8) = *(undefined8 *)((&g_HandleTable)[uVar2 * 2] + 0x30);
    return;
  }
  *(undefined8 *)(in_ECX + 0x4b8) = uRam00000030;
  return;
}



// 005cff30  Obj_SetDoubleAndCache

/* AI guess (low): Obj_SetDoubleAndCache - Stores double, caches value from table
   AI name (med): Stores double, caches value from table entry */

void Obj_SetDoubleAndCache(float param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x4cc) = 1;
  *(double *)(in_ECX + 0x4c0) = (double)param_1;
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x14)) {
    *(undefined8 *)(in_ECX + 0x4b8) = *(undefined8 *)((&g_HandleTable)[uVar1 * 2] + 0x30);
    return;
  }
  *(undefined8 *)(in_ECX + 0x4b8) = uRam00000030;
  return;
}



// 005cffb0  gaia::Threat::vf0C

uint __thiscall gaia::Threat::vf0C(Threat *this)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  ushort uVar5;
  uint uVar4;
  undefined2 uVar6;
  
  uVar4 = (&g_HandleTable_check)[(*(uint *)(this + 0x18) & 0xffff) * 2];
  if ((uVar4 == *(uint *)(this + 0x18)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x18) & 0xffff) * 2] != 0)) {
    piVar2 = (int *)Lookup_GetHandleValue();
    uVar4 = 0;
    if (piVar2 == (int *)0x0) goto LAB_005d009e;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    iVar3 = (**(code **)(*piVar2 + 0x1cc))();
    uVar5 = (ushort)((uint)iVar3 >> 0x10);
    uVar4 = (uint)uVar5 << 0x10;
    if ((*(float *)(iVar3 + 0x24) == DAT_01279cdc) &&
       (uVar4 = (uint)uVar5 << 0x10, *(float *)(iVar3 + 0x28) == DAT_01279ce0)) {
      fVar1 = *(float *)(iVar3 + 0x2c);
      uVar4 = (uint)CONCAT21(uVar5,(fVar1 == DAT_01279ce4) << 6 |
                                   (NAN(fVar1) || NAN(DAT_01279ce4)) << 2 | 2U |
                                   fVar1 < DAT_01279ce4) << 8;
      if (fVar1 == DAT_01279ce4) goto LAB_005d009e;
    }
  }
  else if (this[0x148] != (Threat)0x0) goto LAB_005d009e;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  fVar1 = *(float *)(this + 0x104);
  uVar6 = (undefined2)(uVar4 >> 0x10);
  uVar4 = (uint)CONCAT21(uVar6,(fVar1 == DAT_01279cdc) << 6 | (NAN(fVar1) || NAN(DAT_01279cdc)) << 2
                               | 2U | fVar1 < DAT_01279cdc) << 8;
  if (fVar1 == DAT_01279cdc) {
    fVar1 = *(float *)(this + 0x108);
    uVar4 = (uint)CONCAT21(uVar6,(fVar1 == DAT_01279ce0) << 6 |
                                 (NAN(fVar1) || NAN(DAT_01279ce0)) << 2 | 2U | fVar1 < DAT_01279ce0)
            << 8;
    if (fVar1 == DAT_01279ce0) {
      fVar1 = *(float *)(this + 0x10c);
      uVar4 = (uint)CONCAT21(uVar6,(fVar1 == DAT_01279ce4) << 6 |
                                   (NAN(fVar1) || NAN(DAT_01279ce4)) << 2 | 2U |
                                   fVar1 < DAT_01279ce4) << 8;
      if (fVar1 == DAT_01279ce4) {
LAB_005d009e:
        return uVar4 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}



// 005d0150  gaia::Threat::vf0B

void __thiscall gaia::Threat::vf0B(void)

{
  return;
}



// 005d0380  gaia::Threat::ctor_dtor

Threat * __thiscall gaia::Threat::ctor_dtor(Threat *this,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ea1e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  Class_SetHandle(0xff);
  Class_SetHandle(0xff);
  Transform_InitIdentity(uVar1);
  Transform_InitIdentity();
  Transform_InitIdentity();
  Transform_InitIdentity();
  Transform_InitIdentity();
  *(uint *)(this + 0x470) = *(uint *)(this + 0x470) & 0xfffffff0;
  *(undefined4 *)(this + 0x4c8) = 0;
  local_4 = 0;
  Voice_InitWithDefaults(param_2);
  if (param_3 != 0) {
    Obj_CopyTransformFromSource(param_3);
  }
  ExceptionList = local_c;
  return this;
}



// 005d0460  gaia::Threat::ctor_dtor

Threat * __thiscall
gaia::Threat::ctor_dtor
          (Threat *this,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 auStackY_b8 [128];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3ea4e;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x88);
  ExceptionList = &local_1c;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  Class_SetHandle(0xff);
  Class_SetHandle(0xff);
  Transform_InitIdentity(uVar5);
  Transform_InitIdentity();
  Transform_InitIdentity();
  Transform_InitIdentity();
  Transform_InitIdentity();
  *(uint *)(this + 0x470) = *(uint *)(this + 0x470) & 0xfffffff0;
  *(undefined4 *)(this + 0x4c8) = 0;
  local_14 = 0;
  Voice_InitWithDefaults(param_2);
  *(undefined4 *)(this + 0x144) = *param_4;
  *(undefined4 *)(this + 0x458) = param_5;
  *(undefined4 *)(this + 0x45c) = param_5;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  *(undefined4 *)(this + 0xe0) = 0x3f800000;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0x3f800000;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0x3f800000;
  *(undefined4 *)(this + 0x104) = uVar1;
  *(undefined4 *)(this + 0x108) = uVar2;
  *(undefined4 *)(this + 0x10c) = uVar3;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0x3f800000;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0x3f800000;
  *(undefined4 *)(this + 0xa4) = uVar1;
  *(undefined4 *)(this + 0xa8) = uVar2;
  *(undefined4 *)(this + 0xac) = uVar3;
  *(undefined4 *)(this + 0x110) = 0x3f800000;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0x3f800000;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0x3f800000;
  *(undefined4 *)(this + 0x134) = uVar1;
  *(undefined4 *)(this + 0x138) = uVar2;
  *(undefined4 *)(this + 0x13c) = uVar3;
  *(undefined4 *)(this + 0xb0) = 0x3f800000;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0x3f800000;
  *(undefined4 *)(this + 0xd4) = uVar1;
  *(undefined4 *)(this + 0xd8) = uVar2;
  *(undefined4 *)(this + 0xdc) = uVar3;
  this[0x444] = (Threat)0x1;
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  this[0x149] = (Threat)0x1;
  *(undefined8 *)(this + 0x4a8) = uVar4;
  *(undefined4 *)(this + 0x4b0) = param_6;
  this[0x4ce] = (Threat)0x0;
  this[0x447] = (Threat)0x0;
  ExceptionList = local_1c;
  return this;
}



// 005d0720  gaia::Threat::ctor_dtor

Threat * __thiscall
gaia::Threat::ctor_dtor
          (Threat *this,int param_2,undefined4 *param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStackY_c8 [128];
  undefined4 local_28;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3ea7e;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_c8 + 0x88);
  ExceptionList = &local_1c;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  Class_SetHandle(0xff);
  Class_SetHandle(0xff);
  Transform_InitIdentity(uVar4);
  Transform_InitIdentity();
  Transform_InitIdentity();
  Transform_InitIdentity();
  Transform_InitIdentity();
  *(uint *)(this + 0x470) = *(uint *)(this + 0x470) & 0xfffffff0;
  *(undefined4 *)(this + 0x4c8) = 0;
  local_14 = 0;
  Voice_InitWithDefaults(param_2);
  Class_SetHandle(0xfc);
  *(undefined4 *)(this + 0x458) = 0;
  *(undefined4 *)(this + 0x45c) = 0;
  *(undefined4 *)(this + 0x144) = local_28;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  *(undefined4 *)(this + 0xe0) = 0x3f800000;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0x3f800000;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0x3f800000;
  *(undefined4 *)(this + 0x104) = uVar1;
  *(undefined4 *)(this + 0x108) = uVar2;
  *(undefined4 *)(this + 0x10c) = uVar3;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0x3f800000;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0x3f800000;
  *(undefined4 *)(this + 0xa4) = uVar1;
  *(undefined4 *)(this + 0xa8) = uVar2;
  *(undefined4 *)(this + 0xac) = uVar3;
  *(undefined4 *)(this + 0x110) = 0x3f800000;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0x3f800000;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0x3f800000;
  *(undefined4 *)(this + 0x134) = uVar1;
  *(undefined4 *)(this + 0x138) = uVar2;
  *(undefined4 *)(this + 0x13c) = uVar3;
  *(undefined4 *)(this + 0xb0) = 0x3f800000;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0x3f800000;
  *(undefined4 *)(this + 0xd4) = uVar1;
  *(undefined4 *)(this + 0xd8) = uVar2;
  *(undefined4 *)(this + 0xdc) = uVar3;
  this[0x444] = (Threat)0x1;
  this[0x442] = (Threat)0x1;
  this[0x443] = (Threat)0x1;
  *(undefined8 *)(this + 0x4a8) = *(undefined8 *)(param_2 + 0x30);
  this[0x149] = (Threat)0x1;
  *(undefined4 *)(this + 0x46c) = 6;
  this[0x4ce] = (Threat)0x0;
  this[0x447] = (Threat)0x0;
  *(undefined8 *)(this + 0x4b8) = *(undefined8 *)(param_2 + 0x30);
  *(double *)(this + 0x4c0) = (double)param_5;
  this[0x495] = (Threat)0x1;
  this[0x4cc] = (Threat)(0.0 < (double)param_5);
  *(undefined4 *)(this + 0x460) = 0x3f800000;
  this[0x4cf] = (Threat)0x0;
  ExceptionList = local_1c;
  return this;
}



// 005d0a40  Struct_CopyAssign21

/* AI name (med): field-by-field struct copy assignment */

void Struct_CopyAssign21(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  *(undefined1 *)(in_ECX + 7) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)((int)in_ECX + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
  *(undefined1 *)((int)in_ECX + 0x1e) = *(undefined1 *)((int)param_1 + 0x1e);
  *(undefined1 *)((int)in_ECX + 0x1f) = *(undefined1 *)((int)param_1 + 0x1f);
  *(undefined1 *)(in_ECX + 8) = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)((int)in_ECX + 0x21) = *(undefined1 *)((int)param_1 + 0x21);
  Mat3x4_CopyFromBlock(param_1 + 0xc);
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  in_ECX[0x1f] = param_1[0x1f];
  in_ECX[0x20] = param_1[0x20];
  *(undefined1 *)(in_ECX + 0x21) = *(undefined1 *)(param_1 + 0x21);
  return;
}



// 005d0b00  gaia::Threat::vf00

void __thiscall gaia::Threat::vf00(Threat *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x18) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x18) & 0xffff) * 2] != *(int *)(this + 0x18)) {
    piVar2 = (int *)0x0;
  }
  uVar1 = (**(code **)(*piVar2 + 0x124))(0);
  Mat3x4_CopyFromBlock(uVar1);
  uVar1 = (**(code **)(*piVar2 + 0x128))();
  Mat3x4_CopyFromBlock(uVar1);
  return;
}



// 005d0b80  gaia::Threat::vf07

void __thiscall gaia::Threat::vf07(Threat *this)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  Threat *pTStack_4;
  
  pTStack_4 = this;
  BVar2 = TryEnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
  if (BVar2 == 0) {
    return;
  }
  piVar3 = (int *)Lookup_GetHandleValue();
  if (piVar3 == (int *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
    return;
  }
  piVar4 = (int *)Lookup_GetHandleValue();
  puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x154))();
  *(undefined4 *)(this + 0x140) = *puVar5;
  Mat3x4_CopyFromBlock(piVar3[0x76] + 0x70);
  Mat3x4_CopyFromBlock(piVar3[0x76] + 0xa0);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 0x15c) = DAT_01279cdc;
  *(undefined4 *)(this + 0x160) = DAT_01279ce0;
  *(undefined4 *)(this + 0x164) = DAT_01279ce4;
  piVar3 = (int *)Table_LookupByHandle_B();
  if (piVar3 == (int *)0x0) {
    if (this[0x148] == (Threat)0x0) goto LAB_005d0d8f;
  }
  else {
    (*(code *)**(undefined4 **)this)();
    *(int *)(this + 0x144) = piVar3[0x20];
    if (piVar4 != (int *)0x0) {
      this[0x4cf] = *(Threat *)(piVar4[0x76] + 0x17c);
      if (this[0x446] == (Threat)0x0) {
        puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x108))();
      }
      else {
        puVar5 = (undefined4 *)Singleton_GetList();
      }
      *(undefined4 *)(this + 0x14c) = *puVar5;
      *(undefined4 *)(this + 0x150) = puVar5[1];
      *(undefined4 *)(this + 0x154) = puVar5[2];
      uVar6 = (**(code **)(*piVar4 + 0x210))(&pTStack_4);
      Bitfield_MergeLowNibble(uVar6);
      GetField0x1D0();
      cVar1 = Actor_GetStateFlag();
      if (cVar1 != '\0') {
        GetField0x1D0();
        iVar7 = Accessor_GetPlus8();
        *(undefined4 *)(this + 0x15c) = *(undefined4 *)(iVar7 + 0x14);
        *(undefined4 *)(this + 0x160) = *(undefined4 *)(iVar7 + 0x18);
        *(undefined4 *)(this + 0x164) = *(undefined4 *)(iVar7 + 0x1c);
      }
      if (*(char *)(piVar4[0x76] + 0x169) == '\0') {
        this[0x149] = (Threat)0x0;
      }
      else {
        this[0x149] = (Threat)0x1;
      }
      if ((*(char *)((int)piVar4 + 0xaf) == '\0') &&
         (cVar1 = (**(code **)(*piVar4 + 0xdc))(), cVar1 == '\0')) {
        this[0x149] = (Threat)0x0;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
        return;
      }
      goto LAB_005d0d8f;
    }
  }
  *(undefined4 *)(this + 0x468) = 0xe;
LAB_005d0d8f:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
  return;
}



// 005d0da0  gaia::Threat::vf06

int __thiscall gaia::Threat::vf06(Threat *this,undefined4 param_2)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  BVar2 = TryEnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
  if (BVar2 == 0) {
    return 2;
  }
  iVar3 = Lookup_GetHandleValue();
  if (iVar3 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
    return 2;
  }
  iVar3 = Lookup_GetHandleValue();
  iVar4 = Table_LookupByHandle_B();
  if (iVar4 == 0) {
    if (this[0x148] == (Threat)0x0) goto LAB_005d0e29;
  }
  else if (iVar3 != 0) {
LAB_005d0e29:
    cVar1 = Table_FindByHandle16(iVar3);
    if (cVar1 == '\0') {
      Actor_UpdateTargetSelection();
      iVar4 = (**(code **)(*(int *)this + 4))(param_2);
      if (iVar4 != 0) {
        iVar5 = HandleTable_ResolveD();
        if ((iVar5 != 0) && (iVar5 == iVar3)) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
          return 0;
        }
      }
      if ((*(int *)(this + 0x4b4) == 0) || (iVar4 != 2)) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
        return iVar4;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
      return 1;
    }
    goto LAB_005d0e02;
  }
  *(undefined4 *)(this + 0x468) = 0xe;
LAB_005d0e02:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
  return 2 - (uint)(*(int *)(this + 0x4b4) != 0);
}



// 005d0ec0  gaia::Threat::vf01

undefined4 __thiscall gaia::Threat::vf01(Threat *this)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    piVar5 = (int *)0x0;
  }
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x18) & 0xffff) * 2] == *(int *)(this + 0x18)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x18) & 0xffff) * 2] != 0)) {
    piVar2 = (int *)Table_LookupByHandle_B();
    cVar1 = (**(code **)(*piVar2 + 0x9c))();
    if (cVar1 != '\0') {
      *(undefined4 *)(this + 0x46c) = 0;
      *(undefined4 *)(this + 0x468) = 0xe;
      return 2;
    }
  }
  else if (this[0x148] != (Threat)0x0) {
    *(undefined4 *)(this + 0x468) = 0xe;
    *(undefined4 *)(this + 0x46c) = 0;
    return 2;
  }
  if (((this[0x4cc] != (Threat)0x0) &&
      (*(double *)(this + 0x4c0) <= *(double *)(piVar5 + 0xc) - *(double *)(this + 0x4b8) &&
       *(double *)(piVar5 + 0xc) - *(double *)(this + 0x4b8) != *(double *)(this + 0x4c0))) &&
     (this[0x495] != (Threat)0x0)) {
    return 2;
  }
  if (this[0x491] == (Threat)0x0) {
    if (this[0x446] != (Threat)0x0) {
      uVar3 = (**(code **)(*piVar5 + 0x154))();
      cVar1 = Table_CheckEntryFlag(uVar3);
      if ((cVar1 == '\0') || (this[0x442] == (Threat)0x0)) {
        *(undefined4 *)(this + 0x468) = 0xc;
        return 1;
      }
      *(undefined4 *)(this + 0x46c) = 4;
      if (*(char *)(piVar5[0x76] + 0x16b) == '\0') {
        *(undefined4 *)(this + 0x46c) = 4;
        *(undefined4 *)(this + 0x468) = 1;
        return 0;
      }
      *(undefined4 *)(this + 0x468) = 5;
      return 1;
    }
    if (*(int *)(this + 0x46c) != 6) {
      cVar1 = (**(code **)(*(int *)this + 0x24))();
      if (cVar1 == '\0') {
        if (this[0x148] != (Threat)0x0) {
          iVar4 = Map_LookupTwoByteKey(this + 0x144);
          if (iVar4 == 1) {
            if (this[0x149] == (Threat)0x0) {
              *(undefined4 *)(this + 0x468) = 3;
            }
            else if (this[0x490] == (Threat)0x0) {
              iVar4 = Getter_SelectActiveBuffer();
              if (100.0 <= *(float *)(iVar4 + 0xc)) {
                iVar4 = Getter_SelectActiveBuffer();
                if (2500.0 < *(float *)(iVar4 + 0xc) || *(float *)(iVar4 + 0xc) == 2500.0) {
                  *(undefined4 *)(this + 0x468) = 5;
                }
                else {
                  *(undefined4 *)(this + 0x468) = 4;
                }
              }
              else {
                *(undefined4 *)(this + 0x468) = 3;
              }
            }
            else if (((0.8 < *(float *)(this + 0x460)) ||
                     (*(float *)(this + 0x17c) < (float)piVar5[0x7a] * (float)piVar5[0x7a])) ||
                    ((cVar1 = (**(code **)(*(int *)piVar5[0x60] + 0x18))
                                        (*(undefined2 *)(this + 0x16c)), cVar1 != '\0' &&
                     (cVar1 = (**(code **)(*(int *)piVar5[0x60] + 0xc))(0x40000000), cVar1 != '\0'))
                    )) {
              *(undefined4 *)(this + 0x468) = 0;
            }
            else if ((*(float *)(this + 0x460) < 0.5) ||
                    (2.0 <= *(double *)(piVar5 + 0xc) - *(double *)(this + 0x478))) {
              *(undefined4 *)(this + 0x468) = 2;
            }
            else {
              *(undefined4 *)(this + 0x468) = 1;
            }
          }
          else {
            iVar4 = Map_LookupTwoByteKey(this + 0x144);
            *(uint *)(this + 0x468) = (-(uint)(iVar4 != 0) & 0xfffffffd) + 0xc;
          }
          goto LAB_005d1389;
        }
        if ((this[0x442] != (Threat)0x0) && (this[0x495] != (Threat)0x0)) goto LAB_005d116e;
      }
      else {
        if (this[0x442] != (Threat)0x0) {
          Flag_SetWithSnapshot(1);
          *(undefined4 *)(this + 0x458) = 0xbf800000;
        }
        if (*(float *)(this + 0x458) <= 0.0) {
          Flag_SetWithSnapshot(1);
        }
        if ((this[0x495] != (Threat)0x0) &&
           (*(double *)(this + 0x4a0) <= *(double *)(piVar5 + 0xc) - 5.0 &&
            *(double *)(piVar5 + 0xc) - 5.0 != *(double *)(this + 0x4a0))) goto LAB_005d116e;
      }
      *(undefined4 *)(this + 0x46c) = 5;
      if (*(int *)(this + 0x4b0) < 3) {
        iVar4 = Map_LookupTwoByteKey(this + 0x144);
        if (iVar4 == 1) {
          *(undefined4 *)(this + 0x468) = 7;
        }
        else {
          iVar4 = Map_LookupTwoByteKey(this + 0x144);
          if (iVar4 != 0) {
LAB_005d116e:
            *(undefined4 *)(this + 0x468) = 0xe;
            return 2;
          }
          *(undefined4 *)(this + 0x468) = 8;
        }
      }
      else {
        *(undefined4 *)(this + 0x468) = 6;
      }
      goto LAB_005d1389;
    }
    iVar4 = Getter_SelectActiveBuffer();
    if (9.0 < *(float *)(iVar4 + 0xc) || *(float *)(iVar4 + 0xc) == 9.0) {
      *(undefined4 *)(this + 0x468) = 1;
    }
    else {
      *(undefined4 *)(this + 0x468) = 0;
    }
    fVar7 = 1.0;
  }
  else {
    *(undefined4 *)(this + 0x468) = 0xc;
LAB_005d1389:
    if (*(float *)(this + 0x460) <= 0.7) {
      this[0x4ce] = (Threat)0x0;
    }
    if (((((*(int *)(this + 0x450) != -1) && (this[0x490] == (Threat)0x0)) &&
         (this[0x442] == (Threat)0x0)) &&
        ((this[0x444] == (Threat)0x0 && (*(float *)(this + 0x458) <= 0.0)))) &&
       ((this[0x148] != (Threat)0x0 && (iVar4 = Map_LookupTwoByteKey(this + 0x144), iVar4 != 2)))) {
      return 1;
    }
    if (((this[0x442] == (Threat)0x0) && (this[0x444] == (Threat)0x0)) &&
       (*(float *)(this + 0x460) < 0.8)) {
      if ((this[0x148] != (Threat)0x0) && (this[0x446] == (Threat)0x0)) {
        if (*(float *)(this + 0x460) == 1.0) {
          this[0x495] = (Threat)0x0;
        }
        fVar7 = 1.0 - (float)(*(double *)(piVar5 + 0xc) - *(double *)(this + 0x478)) / 10.0;
        *(float *)(this + 0x460) = fVar7;
        if ((fVar7 < 0.0) || ((fVar7 < 0.8 && (this[0x495] == (Threat)0x1)))) {
          *(undefined4 *)(this + 0x460) = 0;
          this[0x495] = (Threat)0x0;
        }
        *(undefined8 *)(this + 0x480) = 0;
        *(undefined4 *)(this + 0x464) = *(undefined4 *)(this + 0x460);
        if (0.75 < *(float *)(this + 0x460)) {
          this[0x441] = (Threat)0x0;
        }
        iVar4 = Map_LookupTwoByteKey(this + 0x144);
        if (iVar4 == 2) {
          return 0;
        }
        if ((this[0x492] == (Threat)0x0) && (*(float *)(this + 0x458) <= 0.0)) {
          return 1;
        }
        if (0.0 < *(float *)(this + 0x460)) {
          return 0;
        }
        if (*(float *)(this + 0x458) <= 0.0) {
          return 1;
        }
        return 0;
      }
LAB_005d15e5:
      iVar4 = Table_LookupByHandle_B();
      if ((((iVar4 == 0) && (cVar1 = (**(code **)(*(int *)this + 0x24))(), cVar1 == '\0')) &&
          ((this[0x495] != (Threat)0x0 || (this[0x442] != (Threat)0x0)))) &&
         (*(float *)(this + 0x458) <= 0.0)) {
        return 2;
      }
      return 0;
    }
    if (this[0x148] == (Threat)0x0) goto LAB_005d15e5;
    if ((this[0x442] != (Threat)0x0) || (this[0x444] != (Threat)0x0)) {
      *(undefined4 *)(this + 0x460) = 0x3f800000;
      *(double *)(this + 0x478) = (double)(float)*(double *)(piVar5 + 0xc);
      fVar6 = (float10)Timer_GetElapsed();
      this[0x441] = (Threat)0x0;
      *(double *)(this + 0x480) = (double)(fVar6 + (float10)*(double *)(this + 0x480));
      goto LAB_005d10c6;
    }
    fVar7 = 1.0 - (float)(*(double *)(piVar5 + 0xc) - *(double *)(this + 0x478)) / 10.0;
  }
  *(float *)(this + 0x460) = fVar7;
LAB_005d10c6:
  Mat3x4_CopyFromBlock(this + 0xe0);
  Mat3x4_CopyFromBlock(this + 0x80);
  Struct_CopyAssign21(this + 0x170);
  return 0;
}



// 005d1630  gaia::Threat::vf08

void __thiscall gaia::Threat::vf08(Threat *this,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = Lookup_GetHandleValue();
    if (*(float *)(this + 0x45c) < *(float *)(param_2 + 0x45c)) {
      *(float *)(this + 0x45c) = *(float *)(param_2 + 0x45c);
    }
    if (*(char *)(param_2 + 0x444) != '\0') {
      this[0x444] = (Threat)0x1;
      *(undefined8 *)(this + 0x4a8) = *(undefined8 *)(iVar1 + 0x30);
    }
    *(undefined4 *)(this + 0x144) = *(undefined4 *)(param_2 + 0x144);
    *(undefined4 *)(this + 0x140) = *(undefined4 *)(param_2 + 0x140);
    Mat3x4_CopyFromBlock(param_2 + 0xe0);
    Mat3x4_CopyFromBlock(param_2 + 0x80);
    Mat3x4_CopyFromBlock(param_2 + 0x110);
    Mat3x4_CopyFromBlock(param_2 + 0xb0);
    *(undefined8 *)(this + 0x478) = *(undefined8 *)(iVar1 + 0x30);
    iVar1 = *(int *)(param_2 + 0x46c);
    *(int *)(this + 0x46c) = iVar1;
    this[0x4cd] = (Threat)0x1;
    if (iVar1 == 5) {
      *(undefined4 *)(this + 0x458) = *(undefined4 *)(this + 0x45c);
      if (*(int *)(this + 0x4b0) < 3) {
        return;
      }
      this[0x492] = (Threat)0x0;
      return;
    }
  }
  *(undefined4 *)(this + 0x458) = *(undefined4 *)(this + 0x45c);
  return;
}



// 005d1740  Body_UpdateStep

/* AI guess (low): Body_UpdateStep - Updates matrices and distance field, sets dirty flags
   AI name (med): Updates matrices and distance field, sets dirty flags */

void Body_UpdateStep(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x460) = 0x3f800000;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar3 = 0;
  }
  *(double *)(in_ECX + 0x478) = (double)(float)*(double *)(iVar3 + 0x30);
  *(undefined1 *)(in_ECX + 0x490) = 1;
  *(undefined1 *)(in_ECX + 0x441) = 0;
  Mat3x4_CopyFromBlock(in_ECX + 0xe0);
  Mat3x4_CopyFromBlock(in_ECX + 0x80);
  local_c = *(undefined4 *)(in_ECX + 0x104);
  local_8 = *(undefined4 *)(in_ECX + 0x108);
  local_4 = *(undefined4 *)(in_ECX + 0x10c);
  Obj_InitFromVector3(in_ECX + 0x50,&local_c);
  Obj_InitFromVector3(in_ECX + 0x20,&local_c);
  local_c = *(undefined4 *)(in_ECX + 0x74);
  local_8 = *(undefined4 *)(in_ECX + 0x78);
  local_4 = *(undefined4 *)(in_ECX + 0x7c);
  Obj_InitFromVector3(in_ECX + 0xe0,&local_c);
  Obj_InitFromVector3(in_ECX + 0x80,&local_c);
  local_c = *(undefined4 *)(in_ECX + 0x134);
  local_8 = *(undefined4 *)(in_ECX + 0x138);
  local_4 = *(undefined4 *)(in_ECX + 0x13c);
  Obj_InitFromVector3(in_ECX + 0x50,&local_c);
  Struct_CopyAssign21(in_ECX + 0x170);
  if (*(char *)(in_ECX + 0x18e) == '\0') {
    fVar1 = SQRT(*(float *)(in_ECX + 0x17c));
    *(float *)(in_ECX + 0x178) = fVar1;
    *(undefined1 *)(in_ECX + 0x18e) = 1;
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x178);
  }
  fVar1 = *(float *)(in_ECX + 0x45c) - fVar1;
  *(float *)(in_ECX + 0x458) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(in_ECX + 0x458) = 0;
  }
  return;
}



// 005d1a40  w_EnterCriticalSection

void w_EnterCriticalSection(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x538));
  return;
}



// 005d1a50  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x538));
  return;
}



// 005d1a70  Stub_Empty

/* AI name (high): Empty function body, returns immediately */

void Stub_Empty(void)

{
  return;
}



// 005d1a80  FUN_005d1a80

/* AI guess (low): Unk_SetField0x1A0 - stores constant 2 into one field
   AI guess (low): Unk_SetField0x1A0 - Stores constant 2 into one field
   AI guess (low): Init_SetField0x1A0Two - Stores constant 2 into one field; structural only */

void FUN_005d1a80(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a0) = 2;
  return;
}



// 005d1a90  Obj_ClearTransientFlags

/* AI guess (low): Obj_ClearTransientFlags - zeroes a field and one flag byte
   AI name (med): Zeroes a field and one flag byte */

void Obj_ClearTransientFlags(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x559) = 0;
  return;
}



// 005d1aa0  Obj_RequestDeferredUpdate

/* AI guess (low): Obj_RequestDeferredUpdate - sets flag or calls update helper
   AI name (med): Sets flag or removes from list when field is zero */

void Obj_RequestDeferredUpdate(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1a0) == 0) {
    Class_RemoveFromListCS(in_ECX);
    return;
  }
  *(undefined1 *)(in_ECX + 0x559) = 1;
  *(undefined4 *)(in_ECX + 0x1a0) = 2;
  return;
}



// 005d1ad0  Obj_TryLockAndNotify

/* AI name (med): TryEnterCriticalSection then notify callback */

void Obj_TryLockAndNotify(int param_1,undefined4 param_2,undefined4 param_3)

{
  BOOL BVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  if (*(char *)(param_1 + 0x60) == '\0') {
    in_ECX[0x68] = 2;
    in_ECX[0x69] = 2;
    return;
  }
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14e));
  if (BVar1 != 0) {
    std::bad_alloc::ctor_dtor(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14e));
    Event_RegisterWaitHandle(in_ECX);
  }
  return;
}



// 005d1d50  Obj_ResetBoundsAndField20

/* AI guess (low): Obj_ResetField20Destroy - Calls helper then zeroes field at 0x20
   AI name (med): Resets bounds then zeroes field at 0x20 */

void Obj_ResetBoundsAndField20(void)

{
  int in_ECX;
  
  Bounds_ResetMinMax();
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// 005d1d70  Init_StoreField20

/* AI guess (low): Init_StoreField20 - Init helper then stores parameter at +0x20
   AI name (med): Resets bounds, calls helper, stores parameter at 0x20 */

void Init_StoreField20(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Bounds_ResetMinMax();
  CopyFrom_8Dwords(param_1);
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  return;
}



// 005d1e00  Obj_ResetSlotsAndCopy

/* AI guess (low): Unk_DispatchMulti - Calls four helpers, purpose unclear
   AI name (med): Zeroes sixteen slot records, sentinel fill, block copy */

void Obj_ResetSlotsAndCopy(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = 0xf;
  puVar2 = (undefined2 *)(in_ECX + 4);
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    Obj_FillSentinel8();
    Class_ClearPair();
    puVar2 = puVar2 + 0x1c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  Obj_CopyBlockFields(param_1);
  return;
}



// 005d1ea0  Lock_TryEnterRecordThread

/* AI name (med): TryEnterCriticalSection and records TLS thread */

bool Lock_TryEnterRecordThread(void)

{
  BOOL BVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  if (BVar1 == 1) {
    *(int *)(in_ECX + 0x550) = *(int *)(in_ECX + 0x550) + 1;
    pvVar2 = TlsGetValue(DAT_01268dec);
    *(LPVOID *)(in_ECX + 0x554) = pvVar2;
  }
  return BVar1 == 1;
}



// 005d1ee0  ThreadCtx_BeginSection

/* AI name (med): enters critical section, stores TLS value */

void ThreadCtx_BeginSection(void)

{
  LPVOID pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  *(undefined1 *)(in_ECX + 0x558) = 1;
  *(int *)(in_ECX + 0x550) = *(int *)(in_ECX + 0x550) + 1;
  pvVar1 = TlsGetValue(DAT_01268dec);
  *(LPVOID *)(in_ECX + 0x554) = pvVar1;
  return;
}



// 005d1f20  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x550);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x554) = 0;
  }
  *(undefined1 *)(in_ECX + 0x558) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  return;
}



// 005d1fd0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3eaa9;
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



// 005d2110  Range_ApplyStride20

/* AI guess (low): Range_ApplyStride20 - Calls helper for each element with 0x20 stride
   AI name (med): Calls helper for each element with 0x20 stride */

void Range_ApplyStride20(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    CopyFrom_8Dwords(param_3);
  }
  return;
}



// 005d2200  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 << 5,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fa0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d2280  Array_DestroyBackward32

/* AI name (med): destroys 0x20-byte elements backward */

int Array_DestroyBackward32(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x20;
    param_3 = param_3 + -0x20;
    CopyFrom_8Dwords(param_2);
  }
  return param_3;
}



// 005d22b0  Obj_SetValueForwarded

/* AI guess (low): Obj_SetValueForwarded - Stores value and forwards to helper
   AI name (med): Stores value and forwards to helper when nonzero */

void Obj_SetValueForwarded(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3eae1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    CopyFrom_8Dwords(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 005d2310  Array_CopyRecords0x20

/* AI name (med): copies 0x20-byte records under exception frame */

int Array_CopyRecords0x20(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3eb11;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    local_8 = 1;
    if (param_3 != 0) {
      CopyFrom_8Dwords(param_1);
    }
    param_3 = param_3 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 005d236c  Catch_All@005d236c

void Catch_All_005d236c(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d23f0  Loop_ForwardStride20Count

/* AI guess (low): Wrap_Forward005e6eb0 - Forwards to FUN_005e6eb0
   AI name (med): Calls helper per count with 0x20 stride */

void Loop_ForwardStride20Count(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3eb41;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      CopyFrom_8Dwords(param_3);
    }
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 005d244e  Catch_All@005d244e

void Catch_All_005d244e(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d24b0  Vec32_AssignRange

/* AI name (med): assigns or shrinks 0x20-byte element vector */

void Vec32_AssignRange(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2;
    if (param_3 != iVar1) {
      do {
        CopyFrom_8Dwords(param_3);
        param_3 = param_3 + 0x20;
        iVar2 = iVar2 + 0x20;
      } while (param_3 != iVar1);
    }
    *(int *)(in_ECX + 8) = iVar2;
  }
  *param_1 = param_2;
  return;
}



// 005d2500  Vector_FreeAndClearB

/* AI name (med): frees buffer, zeroes three fields */

void Vector_FreeAndClearB(void)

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



// 005d2580  Dtor_FreeAndClear_5d2580

/* AI name (med): Frees owned buffer, zeroes three size fields */

void Dtor_FreeAndClear_5d2580(void)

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



// 005d25d0  Thunk_Range_ApplyStride20Count

/* AI guess (low): Wrap_5d23f0 - Forwards to FUN_005d23f0
   AI name (med): Forwards three args to Loop_ForwardStride20Count */

int Thunk_Range_ApplyStride20Count(int param_1,int param_2,undefined4 param_3)

{
  Loop_ForwardStride20Count(param_1,param_2,param_3);
  return param_2 * 0x20 + param_1;
}



// 005d2640  Ctor_InitCriticalSections

/* AI name (med): Initializes two critical sections and state fields */

void Ctor_InitCriticalSections(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3eb87;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_ResetState(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  local_4 = 0;
  Obj_ResetState();
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  puVar2 = in_ECX + 0x92;
  iVar1 = 0x13;
  do {
    Bounds_ResetMinMax();
    puVar2[8] = 0;
    puVar2 = puVar2 + 9;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x148));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14e));
  in_ECX[0x68] = 2;
  in_ECX[0x69] = 2;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[0x154] = 0;
  in_ECX[0x155] = 0;
  *(undefined1 *)((int)in_ECX + 0x559) = 0;
  *(undefined8 *)(in_ECX + 0x146) = 0;
  *(undefined1 *)(in_ECX + 0x156) = 0;
  ExceptionList = local_c;
  return;
}



// 005d2730  CriticalSectionPair_Dtor

/* AI name (high): Deletes two critical sections, frees owned buffer */

void CriticalSectionPair_Dtor(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ebbb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  local_4 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x538));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  if (*(int *)(in_ECX + 0x194) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x194),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  Obj_ReleaseMembers(uVar1);
  local_4 = 0xffffffff;
  Obj_ReleaseMembers();
  ExceptionList = local_c;
  return;
}



// 005d27d0  Table_InitSlots

/* AI name (med): Initializes 20 slots to -1 and zero */

void Table_InitSlots(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_4 [4];
  
  *(undefined4 *)(in_ECX + 0x1a0) = 1;
  std::bad_alloc::ctor_dtor(in_ECX + 8);
  Vec32_AssignRange(local_4,*(undefined4 *)(in_ECX + 0x194),*(undefined4 *)(in_ECX + 0x198));
  iVar3 = in_ECX + 0x248;
  puVar2 = (undefined4 *)(in_ECX + 0x1f8);
  iVar1 = 0x14;
  do {
    puVar2[-0x14] = 0xffffffff;
    *puVar2 = 0;
    CopyFrom_8Dwords(&DAT_010f4024);
    *(undefined4 *)(iVar3 + 0x20) = DAT_010f4044;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 0x24;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005d2860  Thunk_Array_CopyRecords0x20

/* AI guess (low): Wrap_ForwardThreeArgs - Single call forward to FUN_005d2310
   AI name (med): Forwards three args to Array_CopyRecords0x20 */

void Thunk_Array_CopyRecords0x20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords0x20(param_1,param_2,param_3);
  return;
}



// 005d2890  Obj_DestroyConditional

/* AI guess (low): Obj_DestroyConditional - frees object or delegates when global flag set
   AI name (med): Frees object, or delegates to helper when global flag set */

void Obj_DestroyConditional(void)

{
  int in_ECX;
  
  if (DAT_01279c18 != 0) {
    Locked_UpdateSubsystem(in_ECX);
    return;
  }
  if (in_ECX != 0) {
    CriticalSectionPair_Dtor();
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005d28c0  Vec_InsertRange0x20

/* AI name (med): grows 0x20-stride buffer and inserts range */

void Vec_InsertRange0x20(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_44;
  undefined1 local_34 [32];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3ebe0;
  local_10 = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (uint)(local_34 + 0x30);
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  CopyFrom_8Dwords(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 5;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    if (0x7ffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x7ffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      local_8 = 0;
      uVar3 = Array_CopyRecords0x20(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Thunk_Range_ApplyStride20Count(uVar3,param_2,local_34);
      Array_CopyRecords0x20(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      *(uint *)(in_ECX + 0xc) = uVar5 * 0x20 + iVar1;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x20 + iVar1;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 5) < param_2) {
      Thunk_Array_CopyRecords0x20(param_1,iVar2,param_2 * 0x20 + param_1);
      local_8 = 2;
      Thunk_Range_ApplyStride20Count
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),local_34);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
      local_8 = 0xffffffff;
      Range_ApplyStride20(param_1,*(int *)(in_ECX + 8) + param_2 * -0x20,local_34);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + param_2 * -0x20;
    uVar3 = Thunk_Array_CopyRecords0x20(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Array_DestroyBackward32(param_1,iVar1,iVar2);
    Range_ApplyStride20(param_1,param_2 * 0x20 + param_1,local_34);
  }
  ExceptionList = local_10;
  return;
}



// 005d2a3a  Catch_All@005d2a3a

void Catch_All_005d2a3a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d2a49  Catch_All@005d2a49

void Catch_All_005d2a49(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d2b20  Vec_ComputeIndexOf

/* AI name (med): Computes element index from iterator, returns pointer */

void Vec_ComputeIndexOf(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 5 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 5;
  }
  Vec_InsertRange0x20(param_2,1,param_3);
  *param_1 = iVar1 * 0x20 + *(int *)(in_ECX + 4);
  return;
}



// 005d2be0  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  AIMap_PositionInfo *pAVar1;
  char cVar2;
  AIMap_PositionInfo *pAVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  undefined4 local_930;
  char cStack_929;
  AIMap_PositionInfo *local_928;
  float local_924;
  code *local_920;
  AIMap_PositionInfo *local_91c;
  uint local_918;
  undefined4 uStack_914;
  float fStack_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  int iStack_904;
  uint uStack_900;
  undefined1 *puStack_8fc;
  AIMap_PositionInfo *pAStack_8f8;
  int iStack_8f4;
  int iStack_8f0;
  float fStack_8ec;
  undefined4 uStack_8e8;
  undefined4 local_8e4;
  undefined4 local_8e0;
  undefined4 local_8dc;
  float fStack_8d8;
  undefined4 uStack_8d4;
  undefined4 local_8d0;
  undefined4 local_8cc;
  undefined4 local_8c8;
  undefined **ppuStack_8c4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  float fStack_8b8;
  undefined4 uStack_8b4;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined2 uStack_8a8;
  undefined8 local_8a0;
  undefined8 uStack_898;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined4 uStack_888;
  undefined4 uStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  float fStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  float fStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined **ppuStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined2 uStack_83c;
  double local_834;
  undefined **ppuStack_828;
  undefined4 uStack_824;
  float fStack_810;
  undefined1 local_804 [20];
  undefined1 local_7f0 [12];
  undefined1 auStack_7e4 [20];
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  undefined4 uStack_7c8;
  undefined1 auStack_7c4 [32];
  float fStack_7a4;
  undefined1 auStack_7a0 [4];
  int iStack_79c;
  undefined4 auStack_780 [8];
  undefined4 local_760;
  undefined1 auStack_718 [8];
  ushort auStack_710 [896];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ec21;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_930;
  ExceptionList = &local_c;
  local_8a0 = w_QueryPerformanceCounter(DAT_01106d90 ^ (int)register0x00000010 - 0x940U);
  fVar11 = (float10)Math_ScaleInt64ToFloat(&local_8a0);
  local_834 = (double)fVar11;
  iVar6 = *(int *)(this + 0xcc);
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  pAVar3 = (AIMap_PositionInfo *)
           (*(int *)(this + 0xd0) * 0x40 +
           *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8));
  Bounds_ResetMinMax();
  if (this[0x12d] == (AIMap_PositionInfo)0x0) {
    CopyFrom_8Dwords(this + 0xcc);
    local_928 = pAVar3;
  }
  else {
    CopyFrom_8Dwords(this + 0xec);
    iVar6 = *(int *)(this + 0xec);
    if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
      local_928 = (AIMap_PositionInfo *)
                  (*(int *)(this + 0xf0) * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x38))
      ;
    }
    else {
      local_928 = (AIMap_PositionInfo *)
                  (*(int *)(this + 0xf0) * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30))
      ;
    }
  }
  if ((*(int *)local_928 != *(int *)pAVar3) ||
     (local_918 = *(ushort *)
                   (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                   (*(short *)(*(int *)(pAVar3 + 0x20) + *(int *)(this + 0xd4) * 2) * 0x1c2 +
                    *(int *)(this + 0xdc) + *(int *)(this + 0xd8) * 0x1c) * 2) & 0xfff,
     0xfee < local_918)) {
    local_918 = 0;
  }
  uVar10 = local_918;
  if ((*(int *)(this + 0x15c) != 0) && (*(int *)(this + 0x160) - *(int *)(this + 0x15c) >> 2 != 0))
  {
    local_8e4 = *(undefined4 *)(this + 0x120);
    local_8e0 = *(undefined4 *)(this + 0x124);
    local_8dc = *(undefined4 *)(this + 0x128);
    cVar2 = Vec_IsWithinRadius(this + 0x158,&local_8e4,0);
    if (cVar2 == '\0') {
      iVar6 = *(int *)(this + 0x10c);
      if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      local_920 = (code *)(*(int *)(this + 0x110) * 0x40 +
                          *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8));
      iVar6 = *(int *)((int)local_920 + 0x34);
      local_91c = (AIMap_PositionInfo *)0xbf800000;
      FUN_004fdb80(&local_8e4);
      if (0 < iVar6) {
        iVar9 = 0;
        do {
          Bounds_ResetMinMax();
          Obj_DecodePackedFields
                    (*(undefined4 *)(*(int *)((int)local_920 + 0x30) + 4 + iVar9),local_804);
          cVar2 = Vec_IsWithinRadius(this + 0x158,local_7f0,0);
          if (cVar2 != '\0') {
            uVar4 = Tile_GetIndexValue(local_804);
            if (uVar10 == uVar4) {
              fVar11 = (float10)Dist_WeightedSquared(local_7f0,&local_8e4);
              local_924 = (float)fVar11;
              if ((local_924 < (float)local_91c) || ((float)local_91c < 0.0)) {
                CopyFrom_8Dwords(local_804);
                local_91c = (AIMap_PositionInfo *)local_924;
              }
            }
          }
          iVar9 = iVar9 + 0x160;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
  }
  if (*(int *)(this + 0xf0) == -1) {
    CopyFrom_8Dwords(this + 0x10c);
  }
  local_760 = 0;
  Tile_ComputeGridCoords(local_928,*(undefined4 *)(this + 0x114),*(undefined4 *)(this + 0x154));
  local_930 = (code *)Grid_FindNextCellIndex();
  if (local_930 != (code *)0xffffffff) {
LAB_005d2f78:
    if (this[0x559] == (AIMap_PositionInfo)0x0) {
      pAVar3 = this + 0x10c;
      if (*(int *)(this + 0x138) != 0xc) {
        pAVar3 = this + 0xec;
      }
      local_920 = *(code **)(this + 0x188);
      fVar11 = (float10)(*local_920)(local_928,local_930,this + 0xcc,pAVar3,this + 0x130,uVar10);
      local_924 = (float)fVar11;
      if (0.0 < local_924) {
        Obj_ResetSlotsAndCopy
                  (*(short *)(*(int *)(local_928 + 0x20) + (int)local_930 * 2) * 900 +
                   *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
        iVar6 = 0;
        do {
          cVar2 = Ai_CheckFlagsForTarget(0x10,local_918,this + 0x130);
          if (cVar2 != '\0') {
            uVar5 = Class_MatchFirstKind(local_918,this + 0x130);
            Bounds_ResetMinMax();
            Scene_ApplyCommand(local_930,iVar6,uVar5,auStack_7e4);
            uStack_864 = uStack_7d0;
            uStack_860 = uStack_7cc;
            uStack_85c = uStack_7c8;
            iVar9 = Vec_GetCount();
            if (iVar9 != 0) {
              cVar2 = Vec_IsWithinRadius(this + 0x158,&uStack_864,*(float *)(local_928 + 0xc) * 4.0)
              ;
              if (cVar2 == '\0') goto LAB_005d30e1;
            }
            iVar6 = 0;
            pAVar3 = this + 0x1fc;
            goto LAB_005d3103;
          }
LAB_005d30e1:
          iVar6 = iVar6 + 1;
        } while (iVar6 < 0x10);
      }
      goto LAB_005d322d;
    }
  }
LAB_005d3246:
  local_8d0 = *(undefined4 *)(this + 0x100);
  local_8cc = *(undefined4 *)(this + 0x104);
  local_8c8 = *(undefined4 *)(this + 0x108);
  local_91c = this + 0x1a8;
  local_920 = (code *)0x0;
  do {
    if ((this[0x559] != (AIMap_PositionInfo)0x0) || (*(int *)local_91c == -1)) break;
    Obj_ResetSlotsAndCopy
              (*(short *)(*(int *)(local_928 + 0x20) + *(int *)local_91c * 2) * 900 +
               *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
    puStack_8fc = auStack_718;
    local_924 = 0.0;
    iStack_904 = 0;
    do {
      iVar6 = iStack_904;
      cVar2 = Ai_CheckFlagsForTarget(0x10,local_918,this + 0x130);
      if (cVar2 != '\0') {
        iVar9 = Class_MatchFirstKind(local_918,this + 0x130);
        if ((auStack_710[iVar6 + iVar9] & 0xfff) != 0xff1) {
          Bounds_ResetMinMax();
          Scene_ApplyCommand(*(int *)local_91c,local_924,iVar9,&uStack_890);
          uStack_914 = uStack_87c;
          fStack_910 = fStack_878;
          uStack_90c = uStack_874;
          cVar2 = Vec_IsWithinRadius(this + 0x170,&uStack_914,0);
          if (cVar2 == '\0') {
            fStack_8ec = *(float *)(this + 0x154);
            fStack_8d8 = fStack_8ec;
            fVar11 = (float10)Dist_WeightedSquared(this + 0x120,&uStack_914);
            if (fVar11 <= (float10)fStack_8ec * (float10)fStack_8d8) {
              iVar9 = 0;
              local_930 = (code *)0x0;
              iVar6 = Vec_GetCount();
              if (iVar6 != 0) {
                cVar2 = Vec_IsWithinRadius(this + 0x158,&uStack_914,0);
                if (cVar2 == '\0') {
                  local_930 = (code *)0x2;
                }
              }
              iStack_8f0 = *(int *)(this + 0x144);
              iVar6 = *(int *)(this + 0x140);
              pAStack_8f8 = this + 0x13c;
              iStack_8f4 = iVar6;
              Class_SetHandle(0xfe);
              uStack_8e8 = *(undefined4 *)this;
              ppuStack_8c4 = vftable;
              Class_SetHandle(0xff);
              uStack_8bc = uStack_914;
              fStack_8b8 = fStack_910;
              uStack_8b4 = uStack_90c;
              uStack_8b0 = uStack_8e8;
              uStack_8ac = 0;
              uStack_8c0 = 0;
              uStack_8a8 = 0;
              iStack_4 = 0;
              cStack_929 = '\0';
              if ((*(int *)(this + 0x138) == 6) || (*(int *)(this + 0x138) == 8)) {
                Class_SetHandle(0xfe);
                uStack_908 = *(undefined4 *)this;
                ppuStack_858 = vftable;
                Class_SetHandle(0xff);
                uStack_850 = local_8d0;
                uStack_84c = local_8cc;
                uStack_848 = local_8c8;
                uStack_844 = uStack_908;
                uStack_840 = 0;
                uStack_854 = 0;
                uStack_83c = 0;
                iStack_4._0_1_ = 1;
                cVar2 = Geom_SphereOverlapTest(&ppuStack_858);
                iStack_4 = (uint)iStack_4._1_3_ << 8;
                ctor_dtor((AIMap_PositionInfo *)&ppuStack_858);
                if (cVar2 != '\0') {
                  cStack_929 = '\x01';
                }
              }
              fVar8 = (float)local_930;
              if (iVar6 != iStack_8f0) {
                do {
                  if (fVar8 == 1.4013e-43) {
                    iStack_8f4 = iVar6;
                    goto LAB_005d3949;
                  }
                  cVar2 = Geom_SphereOverlapTest(iVar6);
                  if (cVar2 != '\0') {
                    ppuStack_828 = vftable;
                    Class_SetHandle(0xff);
                    uStack_824 = 0;
                    std::bad_alloc::ctor_dtor(iVar6);
                    if (fStack_810 == 1.4013e-43) {
                      iStack_4 = (uint)iStack_4._1_3_ << 8;
                      iStack_8f4 = iVar6;
                      ctor_dtor((AIMap_PositionInfo *)&ppuStack_828);
                      goto LAB_005d3949;
                    }
                    if ((cStack_929 == '\0') &&
                       ((((int)fVar8 < (int)fStack_810 && (fStack_810 != 0.0)) ||
                        (((int)fVar8 < 1 && ((int)fStack_810 < (int)fVar8)))))) {
                      fVar8 = fStack_810;
                    }
                    iStack_4 = (uint)iStack_4._1_3_ << 8;
                    ctor_dtor((AIMap_PositionInfo *)&ppuStack_828);
                  }
                  iVar6 = iVar6 + 0x24;
                } while (iVar6 != iStack_8f0);
                iStack_8f4 = iVar6;
              }
              if (fVar8 != 1.4013e-43) {
                Bounds_ResetMinMax();
                Struct_SetFromDefaultsOrParams
                          (&uStack_914,uStack_890,uStack_88c,uStack_888,uStack_884,uStack_880);
                pAVar1 = local_928;
                pAVar3 = this + 0x10c;
                if (*(int *)(this + 0x138) != 0xc) {
                  pAVar3 = this + 0xec;
                }
                local_930 = *(code **)(this + 0x18c);
                fVar11 = (float10)(*local_930)(local_928,auStack_780,this + 0xcc,pAVar3);
                local_930 = (code *)(float)fVar11;
                if (0.0 <= (float)local_930) {
                  if ((this[0x12e] != (AIMap_PositionInfo)0x0) && (*(int *)(this + 0xf0) != -1)) {
                    Bounds_ResetMinMax();
                    uStack_870 = uStack_914;
                    uStack_868 = uStack_90c;
                    fStack_86c = fStack_910 + 1.0;
                    Event_DispatchIfListening(&uStack_870,auStack_7a0,auStack_780[0]);
                    if (iStack_79c != -1) {
                      cVar2 = ctor_dtor(pAVar1,auStack_7a0,this + 0xec,0);
                      if (cVar2 != '\0') {
                        local_930 = (code *)((float)local_930 * 50.0);
                      }
                    }
                  }
                  switch(fVar8) {
                  case 2.8026e-45:
                    local_930 = (code *)((float)local_930 / 10.0);
                    break;
                  case 4.2039e-45:
                    local_930 = (code *)((float)local_930 / 100.0);
                    break;
                  case 8.40779e-45:
                    local_930 = (code *)((float)local_930 / 400.0);
                    break;
                  case -NAN:
                    local_930 = (code *)((float)local_930 * 20.0);
                    break;
                  case -NAN:
                    local_930 = (code *)((float)local_930 * 5.0);
                  }
                  if (0.0 < (float)local_930) {
                    Bounds_ResetMinMax();
                    CopyFrom_8Dwords(&uStack_890);
                    fStack_7a4 = (float)local_930;
                    pAVar3 = this + 0x28c;
                    do {
                      if (*(float *)(pAVar3 + -0x24) < (float)local_930) {
LAB_005d38f1:
                        if (iVar9 < 0x14) {
                          if (iVar9 < 0x13) {
                            pAVar3 = this + 0x514;
                            iVar6 = 0x13 - iVar9;
                            do {
                              CopyFrom_8Dwords(pAVar3 + -0x44);
                              *(undefined4 *)pAVar3 = *(undefined4 *)(pAVar3 + -0x24);
                              pAVar3 = pAVar3 + -0x24;
                              iVar6 = iVar6 + -1;
                            } while (iVar6 != 0);
                          }
                          CopyFrom_8Dwords(auStack_7c4);
                          *(float *)(this + iVar9 * 0x24 + 0x268) = fStack_7a4;
                        }
                        break;
                      }
                      if (*(float *)pAVar3 < (float)local_930) {
                        iVar9 = iVar9 + 1;
                        goto LAB_005d38f1;
                      }
                      if (*(float *)(pAVar3 + 0x24) < (float)local_930) {
                        iVar9 = iVar9 + 2;
                        goto LAB_005d38f1;
                      }
                      if (*(float *)(pAVar3 + 0x48) < (float)local_930) {
                        iVar9 = iVar9 + 3;
                        goto LAB_005d38f1;
                      }
                      if (*(float *)(pAVar3 + 0x6c) < (float)local_930) {
                        iVar9 = iVar9 + 4;
                        goto LAB_005d38f1;
                      }
                      iVar9 = iVar9 + 5;
                      pAVar3 = pAVar3 + 0xb4;
                    } while (iVar9 < 0x14);
                  }
                }
              }
LAB_005d3949:
              iStack_4 = 0xffffffff;
              ctor_dtor((AIMap_PositionInfo *)&ppuStack_8c4);
            }
          }
        }
      }
      local_924 = (float)((int)local_924 + 1);
      iStack_904 = iStack_904 + 0x1c;
      puStack_8fc = puStack_8fc + 0x38;
    } while (iStack_904 < 0x1c0);
    local_91c = local_91c + 4;
    local_920 = (code *)((int)local_920 + 1);
  } while (local_920 < 0x14);
  local_920 = (code *)0x0;
  pAVar3 = this + 0x248;
  do {
    if (*(int *)(pAVar3 + 4) == -1) break;
    iVar6 = *(int *)(this + 0x194);
    if ((iVar6 == 0) ||
       ((uint)(*(int *)(this + 0x19c) - iVar6 >> 5) <= (uint)(*(int *)(this + 0x198) - iVar6 >> 5)))
    {
      Vec_InsertRange0x20(*(undefined4 *)(this + 0x198),1,pAVar3);
    }
    else {
      iVar6 = *(int *)(this + 0x198);
      uStack_900 = uStack_900 & 0xffffff00;
      Loop_ForwardStride20Count(iVar6,1,pAVar3,this + 400,uStack_8d4,uStack_900);
      *(int *)(this + 0x198) = iVar6 + 0x20;
    }
    local_920 = (code *)((int)local_920 + 1);
    pAVar3 = pAVar3 + 0x24;
  } while ((int)local_920 < 0x14);
  if (((*(int *)(this + 0x194) == 0) || (*(int *)(this + 0x198) - *(int *)(this + 0x194) >> 5 == 0))
     || (uVar5 = 3, this[0x559] != (AIMap_PositionInfo)0x0)) {
    uVar5 = 2;
  }
  *(undefined4 *)(this + 0x1a0) = uVar5;
  *(undefined4 *)(this + 0x1a4) = uVar5;
  uStack_898 = w_QueryPerformanceCounter();
  fVar11 = (float10)Math_ScaleInt64ToFloat(&uStack_898);
  *(double *)(this + 0x518) = (double)(fVar11 - (float10)local_834);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_930);
  return;
  while( true ) {
    if (*(float *)pAVar3 < local_924) {
      iVar6 = iVar6 + 1;
      goto LAB_005d317e;
    }
    if (*(float *)(pAVar3 + 4) < local_924) {
      iVar6 = iVar6 + 2;
      goto LAB_005d317e;
    }
    if (*(float *)(pAVar3 + 8) < local_924) {
      iVar6 = iVar6 + 3;
      goto LAB_005d317e;
    }
    if (*(float *)(pAVar3 + 0xc) < local_924) {
      iVar6 = iVar6 + 4;
      goto LAB_005d317e;
    }
    iVar6 = iVar6 + 5;
    pAVar3 = pAVar3 + 0x14;
    if (0x13 < iVar6) break;
LAB_005d3103:
    if (*(float *)(pAVar3 + -4) < local_924) {
LAB_005d317e:
      if (iVar6 < 0x14) {
        iVar9 = 0x12;
        if (3 < 0x13 - iVar6) {
          iVar7 = (0xfU - iVar6 >> 2) + 1;
          pAVar3 = this + 0x240;
          iVar9 = iVar7 * -4 + 0x12;
          do {
            *(undefined4 *)(pAVar3 + 4) = *(undefined4 *)pAVar3;
            *(undefined4 *)(pAVar3 + -0x4c) = *(undefined4 *)(pAVar3 + -0x50);
            *(undefined4 *)pAVar3 = *(undefined4 *)(pAVar3 + -4);
            *(undefined4 *)(pAVar3 + -0x50) = *(undefined4 *)(pAVar3 + -0x54);
            *(undefined4 *)(pAVar3 + -4) = *(undefined4 *)(pAVar3 + -8);
            *(undefined4 *)(pAVar3 + -0x54) = *(undefined4 *)(pAVar3 + -0x58);
            *(undefined4 *)(pAVar3 + -8) = *(undefined4 *)(pAVar3 + -0xc);
            *(undefined4 *)(pAVar3 + -0x58) = *(undefined4 *)(pAVar3 + -0x5c);
            pAVar3 = pAVar3 + -0x10;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        if (iVar6 <= iVar9) {
          pAVar3 = this + iVar9 * 4 + 0x1fc;
          iVar9 = (iVar9 - iVar6) + 1;
          do {
            *(undefined4 *)pAVar3 = *(undefined4 *)(pAVar3 + -4);
            *(undefined4 *)(pAVar3 + -0x50) = *(undefined4 *)(pAVar3 + -0x54);
            pAVar3 = pAVar3 + -4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        *(float *)(this + iVar6 * 4 + 0x1f8) = local_924;
        *(code **)(this + iVar6 * 4 + 0x1a8) = local_930;
      }
      break;
    }
  }
LAB_005d322d:
  local_930 = (code *)Grid_FindNextCellIndex();
  if (local_930 == (code *)0xffffffff) goto LAB_005d3246;
  uVar10 = local_918;
  goto LAB_005d2f78;
}



// 005d3b00  w_EnterCriticalSection

void w_EnterCriticalSection(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  return;
}



// 005d3b10  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  return;
}



// 005d3b30  Stub_NoOp_005d3b30

/* AI name (high): empty body, returns immediately */

void Stub_NoOp_005d3b30(void)

{
  return;
}



// 005d3e90  Vec36_GetCount

/* AI name (med): element count from byte span divided by 0x24 */

int Vec36_GetCount(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}



// 005d3ed0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ec59;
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



// 005d4020  CS_TryEnterWithTls

/* AI name (high): TryEnterCriticalSection, counts, stores TLS value */

bool CS_TryEnterWithTls(void)

{
  BOOL BVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  if (BVar1 == 1) {
    *(int *)(in_ECX + 0xab0) = *(int *)(in_ECX + 0xab0) + 1;
    pvVar2 = TlsGetValue(DAT_01268dec);
    *(LPVOID *)(in_ECX + 0xab4) = pvVar2;
  }
  return BVar1 == 1;
}



// 005d4060  ThreadCtx_EnterLocked

/* AI name (med): Enters critical section, sets flag, saves TLS value */

void ThreadCtx_EnterLocked(void)

{
  LPVOID pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  *(undefined1 *)(in_ECX + 0xa60) = 1;
  *(int *)(in_ECX + 0xab0) = *(int *)(in_ECX + 0xab0) + 1;
  pvVar1 = TlsGetValue(DAT_01268dec);
  *(LPVOID *)(in_ECX + 0xab4) = pvVar1;
  return;
}



// 005d40a0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0xab0);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xab4) = 0;
  }
  *(undefined1 *)(in_ECX + 0xa60) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  return;
}



// 005d40d0  Obj_ResetDefaults

/* AI guess (low): Obj_ResetDefaults - Calls helper, sets three defaults at +0x164, +0xB0, +0xA70
   AI name (med): Calls state copy, sets three default fields */

void Obj_ResetDefaults(void)

{
  int in_ECX;
  
  State_CopyFrom(in_ECX);
  *(undefined4 *)(in_ECX + 0x164) = 1;
  *(undefined4 *)(in_ECX + 0xb0) = 1;
  *(undefined4 *)(in_ECX + 0xa70) = 0;
  return;
}



// 005d4100  SetStateB0Three

/* AI name (med): Sets state field at +0xB0 to 3 */

void SetStateB0Three(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  return;
}



// 005d4110  Obj_ClearField0xB0

/* AI guess (low): Class_ClearField0xB0 - zeroes one dword field
   AI guess (low): Obj_ClearField0xB0 - Zeroes one dword field at 0xB0
   AI name (med): Zeroes one dword field at offset 0xB0 */

void Obj_ClearField0xB0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  return;
}



// 005d4120  Obj_UpdateCachedFlags

/* AI guess (low): Obj_UpdateCachedFlags - conditional delegate call or sets three flag bytes
   AI guess (low): Obj_UpdateCachedFlags - Delegates when field zero, else sets three flag bytes
   AI name (med): Delegates state copy when field zero, else sets flag bytes */

void Obj_UpdateCachedFlags(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb0) == 0) {
    Locked_CopyState(in_ECX);
    return;
  }
  if (*(int *)(in_ECX + 0x164) == 1) {
    *(undefined1 *)(in_ECX + 0x16c) = 1;
    *(undefined1 *)(in_ECX + 0x31c) = 1;
    *(undefined1 *)(in_ECX + 0x6ec) = 1;
    *(undefined1 *)(in_ECX + 0x31c) = 1;
    *(undefined1 *)(in_ECX + 0x89c) = 1;
  }
  return;
}



// 005d4170  Obj_TryUpdateStateLocked

/* AI name (med): try-lock then state update, else sets state */

void Obj_TryUpdateStateLocked(int param_1)

{
  BOOL BVar1;
  int in_ECX;
  
  if (*(char *)(param_1 + 0x60) == '\0') {
    *(undefined4 *)(in_ECX + 0xb0) = 3;
    *(undefined4 *)(in_ECX + 0xa5c) = 3;
    *(undefined4 *)(in_ECX + 0xa68) = 4;
    return;
  }
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  if (BVar1 != 0) {
    State_CopyFrom(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
    Event_AddHandleAndSignal(in_ECX);
  }
  return;
}



// 005d42a0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ec89;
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



// 005d4320  Copy_FlaggedRecords

/* AI guess (low): Copy_FlaggedRecords - Copies 0x24-stride records adjusting bit flags
   AI name (med): Copies 0x24-stride records, merging bit flags */

int Copy_FlaggedRecords(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    CopyFrom_8Dwords(param_1);
    iVar2 = param_1 + 0x24;
    *(uint *)(param_3 + 0x20) =
         *(uint *)(param_3 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
    uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 2 ^ *(uint *)(param_3 + 0x20);
    *(uint *)(param_3 + 0x20) = uVar1;
    uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + 0x20) = uVar1;
    *(uint *)(param_3 + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
    param_3 = param_3 + 0x24;
    param_1 = iVar2;
  } while (iVar2 != param_2);
  return param_3;
}



// 005d43a0  Entries_MergeFlags0x24

/* AI guess (low): Entries_MergeFlags0x24 - merges flag bits across 0x24-byte entries
   AI name (med): Merges flag bits across 0x24-byte entries */

void Entries_MergeFlags0x24(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    CopyFrom_8Dwords(param_3);
    *(uint *)(param_1 + 0x20) =
         *(uint *)(param_1 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
    uVar1 = (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 2 ^ *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar1;
    uVar1 = (*(uint *)(param_3 + 0x20) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_1 + 0x20) = uVar1;
    *(uint *)(param_1 + 0x20) = (*(uint *)(param_3 + 0x20) ^ uVar1) & 8 ^ uVar1;
  }
  return;
}



// 005d4400  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x10) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 << 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fa4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d4490  Array_CopyReverseRecords

/* AI guess (low): Array_CopyReverseRecords - Copies 0x24-byte records backwards with bit ops
   AI name (med): Copies 0x24-byte records backward with bit merge */

int Array_CopyReverseRecords(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar3 = param_2 + -0x24;
    iVar2 = param_3 + -0x24;
    CopyFrom_8Dwords(iVar3);
    *(uint *)(param_3 + -4) =
         *(uint *)(param_3 + -4) ^ (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 1;
    uVar1 = (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 2 ^ *(uint *)(param_3 + -4);
    *(uint *)(param_3 + -4) = uVar1;
    uVar1 = (*(uint *)(param_2 + -4) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + -4) = uVar1;
    *(uint *)(param_3 + -4) = (*(uint *)(param_2 + -4) ^ uVar1) & 8 ^ uVar1;
    param_3 = iVar2;
    param_2 = iVar3;
  } while (iVar3 != param_1);
  return iVar2;
}



// 005d4560  Util_CopyPairRange16

/* AI name (med): Copies 16-byte elements between ranges */

void Util_CopyPairRange16(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 005d45a0  Obj_CopyFlagsFromRecord

/* AI guess (low): Unk_CopyState - Copy helper chain, purpose unclear
   AI guess (low): Obj_CopyFlagsFromRecord - Copy helper chain with flag bit merge, purpose unclear
   AI name (med): Copies record then merges flag bits */

void Obj_CopyFlagsFromRecord(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  Bounds_ResetMinMax();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  CopyFrom_8Dwords(param_1);
  *(uint *)(in_ECX + 0x20) =
       *(uint *)(in_ECX + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
  return;
}



// 005d4630  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0x24,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fa4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d46f0  Thunk_Copy_FlaggedRecords

/* AI guess (low): Wrap_Call4320Zeros - Forwards to helper with zero trailing args
   AI name (med): Forwards to Copy_FlaggedRecords with zero trailing args */

void Thunk_Copy_FlaggedRecords(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_FlaggedRecords(param_1,param_2,param_3,0,0,0);
  return;
}



// 005d47d0  Obj_GuardedCopyState

/* AI guess (low): Wrap_GuardedCall_005d47d0 - calls helper only when flag is nonzero
   AI guess (low): Obj_GuardedCopyState - Calls state copy helper only when flag is nonzero
   AI name (med): Calls state copy helper only when flag is nonzero */

void Obj_GuardedCopyState(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ecc1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    Obj_CopyFlagsFromRecord(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 005d4830  Util_FillPairsCount

/* AI name (med): Copies count of 16-byte pairs to destination */

void Util_FillPairsCount(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 005d48a0  Array_CopyBackwardRecords

/* AI name (med): copies 16-byte records backward */

void Array_CopyBackwardRecords(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -4;
  }
  return;
}



// 005d48e0  Array_MergeFlagBits36

/* AI guess (low): Array_MergeFlagBits36 - Loops 0x24 records merging bit flags into destination
   AI name (med): Loops 0x24 records merging bit flags into destination */

int Array_MergeFlagBits36(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3ecf1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    local_8 = 1;
    if (param_3 != 0) {
      Bounds_ResetMinMax();
      *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) & 0xfffffff0;
      CopyFrom_8Dwords(param_1);
      *(uint *)(param_3 + 0x20) =
           *(uint *)(param_3 + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 2 ^
              *(uint *)(param_3 + 0x20);
      *(uint *)(param_3 + 0x20) = uVar1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
      *(uint *)(param_3 + 0x20) = uVar1;
      *(uint *)(param_3 + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
    }
    param_3 = param_3 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 005d497d  Catch_All@005d497d

void Catch_All_005d497d(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d49f0  Vector36_Reserve

/* AI name (med): Allocates storage for 0x24-byte records with length check */

undefined4 Vector36_Reserve(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x71c71c7 < param_1) {
    std::length_error::ctor_dtor();
  }
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(int *)(in_ECX + 4) = iVar1;
  *(int *)(in_ECX + 8) = iVar1;
  *(uint *)(in_ECX + 0xc) = iVar1 + param_1 * 0x24;
  return 1;
}



// 005d4a70  Thunk_Array_CopyReverseRecords

/* AI guess (low): Wrap_Forward3B - forwards to FUN_005d4490 with repeated arg
   AI name (med): Forwards to Array_CopyReverseRecords */

void Thunk_Array_CopyReverseRecords(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyReverseRecords(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005d4aa0  Struct24_CopyFlags

/* AI name (med): loop copies flag bits between 0x24 structs */

void Struct24_CopyFlags(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3ed21;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      Bounds_ResetMinMax();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffff0;
      CopyFrom_8Dwords(param_3);
      *(uint *)(param_1 + 0x20) =
           *(uint *)(param_1 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
      uVar1 = (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 2 ^
              *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = uVar1;
      uVar1 = (*(uint *)(param_3 + 0x20) ^ uVar1) & 4 ^ uVar1;
      *(uint *)(param_1 + 0x20) = uVar1;
      *(uint *)(param_1 + 0x20) = (*(uint *)(param_3 + 0x20) ^ uVar1) & 8 ^ uVar1;
    }
    param_1 = param_1 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 005d4b47  Catch_All@005d4b47

void Catch_All_005d4b47(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d4cb0  Dtor_FreeIfOwned

/* AI guess (low): Dtor_FreeIfOwned - Calls free helper only
   AI name (med): Frees owned buffer and zeroes fields */

void Dtor_FreeIfOwned(void)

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



// 005d4d10  Thunk_Util_FillPairsCount

/* AI guess (low): Wrap_5d4830 - Forwards to FUN_005d4830
   AI name (med): Forwards to Util_FillPairsCount, returns end pointer */

int Thunk_Util_FillPairsCount(int param_1,int param_2,undefined4 param_3)

{
  Util_FillPairsCount(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 005d4d60  Fill_Dword4Range

/* AI name (med): fills four-dword elements from source */

void Fill_Dword4Range(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      puVar2[-2] = *param_3;
      puVar2[-1] = param_3[1];
      *puVar2 = param_3[2];
      puVar2[1] = param_3[3];
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return;
}



// 005d4da0  Thunk_005D48A0

/* AI name (med): Forwards call to 005D48A0 with repeated argument */

void Thunk_005D48A0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyBackwardRecords(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005d4e20  Vec_FreeAndClear

/* AI name (med): frees buffer, zeroes begin/end/capacity (same as 005a5570) */

void Vec_FreeAndClear(void)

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



// 005d4e90  Array_GetElement0x24

/* AI name (med): calls helper then returns element at 0x24 stride */

int Array_GetElement0x24(int param_1,int param_2,undefined4 param_3)

{
  Struct24_CopyFlags(param_1,param_2,param_3);
  return param_1 + param_2 * 0x24;
}



// 005d4f00  Thunk_Util_CopyPairRange16

/* AI guess (low): Wrap_CopyRecords - forwards to copy helper
   AI name (med): Forwards three args to Util_CopyPairRange16 */

void Thunk_Util_CopyPairRange16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Util_CopyPairRange16(param_1,param_2,param_3);
  return;
}



// 005d4f90  Buffer_ResetFields_B

/* AI name (med): frees buffer and zeroes three fields, duplicate */

void Buffer_ResetFields_B(void)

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



// 005d4fc0  Thunk_Array_MergeFlagBits36

/* AI guess (low): Wrap_ForwardTo5d48e0 - Forwards to FUN_005d48e0
   AI name (med): Forwards to Array_MergeFlagBits36 */

void Thunk_Array_MergeFlagBits36(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_MergeFlagBits36(param_1,param_2,param_3);
  return;
}



// 005d4ff0  Vector_InsertRange16

/* AI name (med): inserts count 16-byte elements with growth */

void Vector_InsertRange16(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3ed40;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 4;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    puVar1 = &uStack_34;
    if (0xfffffffU - iVar5 < param_2) {
      iVar2 = std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (uVar6 < iVar5 + param_2) {
      if (0xfffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (uVar6 < iVar5 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
        }
        uVar6 = iVar2 + param_2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = Util_CopyPairRange16(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Thunk_Util_FillPairsCount(uVar3,param_2,&local_24);
      Util_CopyPairRange16(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x10 + iVar5;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar5;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 4) < param_2) {
      Thunk_Util_CopyPairRange16(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Thunk_Util_FillPairsCount
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Fill_Dword4Range(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Thunk_Util_CopyPairRange16(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Thunk_005D48A0(param_1,iVar5,iVar2);
    Fill_Dword4Range(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 005d5173  Catch_All@005d5173

void Catch_All_005d5173(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d5182  Catch_All@005d5182

void Catch_All_005d5182(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d5250  Thunk_Vec_DestroyElements

/* AI guess (low): Wrap_Forward_005d5250 - forwards call to FUN_00599460
   AI name (med): Forwards directly to Vec_DestroyElements */

void Thunk_Vec_DestroyElements(void)

{
  Vec_DestroyElements();
  return;
}



// 005d5260  gaia::AIMap_NodePath::ctor_dtor

AIMap_NodePath * __thiscall gaia::AIMap_NodePath::ctor_dtor(AIMap_NodePath *this)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ed84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AIUtil_AStar::ctor_dtor((AIUtil_AStar *)this,DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  local_4 = 1;
  Obj_ResetDefaults();
  local_4 = CONCAT31(local_4._1_3_,2);
  Bounds_ResetMinMax();
  Bounds_ResetMinMax();
  ExceptionList = local_c;
  return this;
}



// 005d5300  gaia::AIMap_NodePath::ctor_dtor

void __thiscall gaia::AIMap_NodePath::ctor_dtor(AIMap_NodePath *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3edb6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Vec_DestroyElements(uVar1);
  if (*(int *)(this + 0xe4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xe4),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  local_4 = 0xffffffff;
  AIUtil_AStar::ctor_dtor((AIUtil_AStar *)this);
  ExceptionList = local_c;
  return;
}



// 005d53a0  gaia::AIMap_NodePath::vf00

AIMap_NodePath * __thiscall gaia::AIMap_NodePath::vf00(AIMap_NodePath *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005d53d0  Vec_InsertRange0x24

/* AI name (med): grows 0x24-byte element vector, inserts range */

void Vec_InsertRange0x24(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_48;
  undefined1 local_38 [36];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3ede0;
  local_10 = ExceptionList;
  uStack_48 = DAT_01106d90 ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  Obj_CopyFlagsFromRecord(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x24;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
    }
    if (0x71c71c7U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x71c71c7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = Vec36_GetCount();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      local_8 = 0;
      uVar3 = Array_MergeFlagBits36(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_GetElement0x24(uVar3,param_2,local_38);
      Array_MergeFlagBits36(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 0x24;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 0x24;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)((iVar2 - param_1) / 0x24) < param_2) {
      Thunk_Array_MergeFlagBits36(param_1,iVar2,param_2 * 0x24 + param_1);
      local_8 = 2;
      Array_GetElement0x24
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x24,local_38);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x24;
      local_8 = 0xffffffff;
      Entries_MergeFlags0x24(param_1,*(int *)(in_ECX + 8) + param_2 * -0x24,local_38);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + param_2 * -0x24;
    uVar3 = Thunk_Array_MergeFlagBits36(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Thunk_Array_CopyReverseRecords(param_1,iVar1,iVar2);
    Entries_MergeFlags0x24(param_1,param_2 * 0x24 + param_1,local_38);
  }
  ExceptionList = local_10;
  return;
}



// 005d558a  Catch_All@005d558a

void Catch_All_005d558a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d5599  Catch_All@005d5599

void Catch_All_005d5599(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d5690  AIMap_InitPathObjects

/* AI name (high): constructs AIMap grid, node and fly path objects */

void AIMap_InitPathObjects(void)

{
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ee5c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_ResetDefaults(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88));
  local_4 = 0;
  Obj_ResetDefaults();
  local_4._0_1_ = 1;
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(in_ECX + 0x168));
  local_4._0_1_ = 2;
  gaia::AIMap_NodePath::ctor_dtor((AIMap_NodePath *)(in_ECX + 0x318));
  local_4._0_1_ = 3;
  gaia::AIMap_NodePath::ctor_dtor((AIMap_NodePath *)(in_ECX + 0x500));
  local_4._0_1_ = 4;
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(in_ECX + 0x6e8));
  local_4 = CONCAT31(local_4._1_3_,5);
  gaia::AIMap_FlyPath::ctor_dtor((AIMap_FlyPath *)(in_ECX + 0x898));
  *(undefined4 *)(in_ECX + 0xa4c) = 0;
  *(undefined4 *)(in_ECX + 0xa50) = 0;
  *(undefined4 *)(in_ECX + 0xa54) = 0;
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  *(int *)(in_ECX + 0xa6c) = DAT_01279df0;
  *(undefined8 *)(in_ECX + 0xa78) = 0;
  DAT_01279df0 = DAT_01279df0 + 1;
  *(undefined4 *)(in_ECX + 0xa5c) = 3;
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  *(undefined4 *)(in_ECX + 0xab0) = 0;
  *(undefined4 *)(in_ECX + 0xab4) = 0;
  *(undefined1 *)(in_ECX + 0xa60) = 0;
  *(undefined4 *)(in_ECX + 0xa68) = 0;
  *(undefined4 *)(in_ECX + 0xa70) = 0;
  ExceptionList = local_c;
  return;
}



// 005d57c0  gaia_AIMap_Dtor

/* AI name (high): Deletes critical sections and AIMap path members */

void gaia_AIMap_Dtor(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3eece;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  local_4 = 5;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  if (*(int *)(in_ECX + 0xa4c) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xa4c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xa4c) = 0;
  *(undefined4 *)(in_ECX + 0xa50) = 0;
  *(undefined4 *)(in_ECX + 0xa54) = 0;
  gaia::AIMap_FlyPath::ctor_dtor((AIMap_FlyPath *)(in_ECX + 0x898),uVar1);
  local_4._0_1_ = 4;
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(in_ECX + 0x6e8));
  local_4._0_1_ = 3;
  gaia::AIMap_NodePath::ctor_dtor((AIMap_NodePath *)(in_ECX + 0x500));
  local_4._0_1_ = 2;
  gaia::AIMap_NodePath::ctor_dtor((AIMap_NodePath *)(in_ECX + 0x318));
  local_4._0_1_ = 1;
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(in_ECX + 0x168));
  local_4 = (uint)local_4._1_3_ << 8;
  Vec_DestroyElements();
  local_4 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_c;
  return;
}



// 005d58c0  Obj_RebuildAndValidate

/* AI guess (low): Unk_RebuildAndCheck - calls rebuild helpers then validates result code
   AI name (med): Rebuilds defaults and runs validation, flags error code 3 */

int Obj_RebuildAndValidate(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 auStack_c2 [2];
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3eefb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_ResetDefaults(DAT_01106d90 ^ (uint)(auStack_c2 + -0xe));
  local_4 = 0;
  if ((*(int *)(in_ECX + 0x5e4) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    State_CopyFrom(in_ECX + 0xb4);
  }
  else {
    iVar1 = 0;
    if (*(int *)(in_ECX + 0x5e4) != 0) {
      iVar1 = (*(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4)) / 0x24;
    }
    Obj_BeginStateTransition
              (*(int *)(in_ECX + 0x5e4) + -0x24 + iVar1 * 0x24,in_ECX + 0xd4,in_ECX + 0xf4,
               in_ECX + 0x128,in_ECX + 0x118,in_ECX + 300,0,*(undefined4 *)(in_ECX + 0x124),
               *(undefined4 *)(in_ECX + 0x11c),0x461c3c00);
  }
  iVar1 = AI_ProcessPathRequest(local_c0,0,0);
  if (iVar1 != 1) {
    *(undefined4 *)(in_ECX + 0xa68) = 3;
  }
  local_4 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_c;
  return iVar1;
}



// 005d5a10  Vec_GetIndexedPtr16

/* AI guess (low): Vec_GetIndexedPtr - computes index from pointer, calls 005d4ff0
   AI name (med): Inserts 16-byte element, returns pointer by index */

void Vec_GetIndexedPtr16(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 4;
  }
  Vector_InsertRange16(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 005d5a60  Vec_GetIndexedPtr0x24

/* AI guess (low): Vec_GetIndexForPointer - computes element index for pointer in vector
   AI name (med): Inserts 0x24-byte element, returns pointer by index */

void Vec_GetIndexedPtr0x24(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x24 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x24;
  }
  Vec_InsertRange0x24(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x24;
  return;
}



// 005d5ad0  Obj_ReleaseOrFree

/* AI name (med): Calls release helper if flag set, otherwise frees pointer */

void Obj_ReleaseOrFree(void)

{
  int in_ECX;
  
  if (DAT_01279c18 != 0) {
    Queue_LockedNotify(in_ECX);
    return;
  }
  if (in_ECX != 0) {
    gaia_AIMap_Dtor();
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005d5b00  Session_BuildAndSubmitQuery

/* AI guess (low): Session_BuildAndSubmitQuery - builds 180-byte request, submits, retries on -1
   AI name (med): Builds 180-byte request, submits, retries on -1 */

int Session_BuildAndSubmitQuery(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_c2 [2];
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_ResetDefaults(DAT_01106d90 ^ (uint)(auStack_c2 + -10));
  local_4 = 0;
  if ((*(int *)(in_ECX + 0x3fc) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x400) - *(int *)(in_ECX + 0x3fc), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    uVar4 = *(undefined4 *)(in_ECX + 0x124);
    iVar1 = *(int *)(in_ECX + 0x11c);
    if (*(char *)(in_ECX + 0x115) != '\0') {
      iVar1 = iVar1 * 2;
      uVar3 = *(undefined4 *)(in_ECX + 0x5e4);
      iVar2 = in_ECX + 0x144;
      goto LAB_005d5c59;
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x5e4);
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x124);
    iVar1 = *(int *)(in_ECX + 0x11c);
    if (*(char *)(in_ECX + 0x115) != '\0') {
      iVar1 = iVar1 * 2;
      uVar3 = *(undefined4 *)(in_ECX + 0x3fc);
      iVar2 = in_ECX + 0x144;
      goto LAB_005d5c59;
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x3fc);
  }
  iVar1 = iVar1 * 2;
  iVar2 = in_ECX + 0xb4;
LAB_005d5c59:
  Obj_BeginStateTransition
            (iVar2,uVar3,in_ECX + 0xf4,in_ECX + 0x128,in_ECX + 0x118,in_ECX + 300,0,uVar4,iVar1,
             0x461c3c00);
  iVar1 = AI_ProcessPathRequest(local_c0,0,0);
  if (iVar1 == 1) {
    iVar1 = Obj_RebuildAndValidate();
    if ((iVar1 == -1) && (1 < *(int *)(in_ECX + 0xa70))) {
      local_4 = iVar1;
      Vec_DestroyElements();
      ExceptionList = local_c;
      return 1;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xa68) = 2;
  }
  local_4 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_c;
  return iVar1;
}



// 005d5d00  Vector_PushBack16

/* AI name (med): appends 16-byte element */

void Vector_PushBack16(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    Vector_InsertRange16(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Util_FillPairsCount(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 005d5d70  Vec_PushBack0x24

/* AI name (med): appends 0x24-byte element, grows when needed */

void Vec_PushBack0x24(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x24) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x24))) {
    Vec_GetIndexedPtr0x24(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Struct24_CopyFlags(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x24;
  return;
}



// 005d5e00  Debug_DrawBoxLocked

/* AI name (med): locks, draws colored debug lines */

void Debug_DrawBoxLocked(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  LPVOID pvVar4;
  int in_ECX;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  BVar3 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  if (BVar3 == 1) {
    *(int *)(in_ECX + 0xab0) = *(int *)(in_ECX + 0xab0) + 1;
    pvVar4 = TlsGetValue(DAT_01268dec);
    *(LPVOID *)(in_ECX + 0xab4) = pvVar4;
    Scene_UpdateObjects(param_1,param_2);
    if ((*(int *)(in_ECX + 0xa4c) != 0) &&
       (param_2 < (uint)((*(int *)(in_ECX + 0xa50) - *(int *)(in_ECX + 0xa4c)) / 0x24))) {
      iVar2 = *(int *)(in_ECX + 0xa4c);
      local_c = *(float *)(iVar2 + 0x18 + param_2 * 0x24) + 0.2;
      local_10 = *(float *)(iVar2 + 0x14 + param_2 * 0x24) - 0.2;
      local_8 = *(float *)(iVar2 + 0x1c + param_2 * 0x24) - 0.2;
      local_4 = 0xff96dcb4;
      Vector_PushBack16(&local_10);
      local_10 = local_10 + 0.4;
      Vector_PushBack16(&local_10);
      Vector_PushBack16(&local_10);
      local_8 = local_8 + 0.4;
      Vector_PushBack16(&local_10);
      Vector_PushBack16(&local_10);
      local_10 = local_10 - 0.4;
      Vector_PushBack16(&local_10);
      Vector_PushBack16(&local_10);
      local_8 = local_8 - 0.4;
      Vector_PushBack16(&local_10);
    }
    piVar1 = (int *)(in_ECX + 0xab0);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xab4) = 0;
    }
    *(undefined1 *)(in_ECX + 0xa60) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  }
  return;
}



// 005d5fe0  Update_CheckQueueState

/* AI guess (low): Update_CheckQueueState - state check then dispatches two handlers
   AI name (med): Route check then dispatches one of two handlers */

void Update_CheckQueueState(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = Path_FindRouteToPos(in_ECX + 0xb4);
  if (iVar1 != 1) {
    *(undefined4 *)(in_ECX + 0xa68) = 1;
    return;
  }
  if ((*(int *)(in_ECX + 0x5e4) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    Obj_RebuildAndValidate();
    return;
  }
  Session_BuildAndSubmitQuery();
  return;
}



// 005d6060  World_UpdateLists

/* AI guess (low): World_UpdateLists - Iterates object lists, accumulates timing, calls helpers
   AI name (med): Iterates object lists, accumulates timing, calls helpers */

void World_UpdateLists(void)

{
  undefined4 uVar1;
  uint in_ECX;
  int iVar2;
  uint local_4;
  
  iVar2 = *(int *)(in_ECX + 0xa50);
  if (*(int *)(in_ECX + 0xa4c) != iVar2) {
    local_4 = in_ECX & 0xffffff00;
    uVar1 = Copy_FlaggedRecords(iVar2,iVar2,*(int *)(in_ECX + 0xa4c),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xa50) = uVar1;
  }
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  iVar2 = *(int *)(in_ECX + 0x24c);
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  if (iVar2 != *(int *)(in_ECX + 0x250)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x250));
  }
  iVar2 = *(int *)(in_ECX + 0x3fc);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 600) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x400)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x400));
  }
  iVar2 = *(int *)(in_ECX + 0x97c);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x408) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x980)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x980));
  }
  iVar2 = *(int *)(in_ECX + 0x5e4);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x988) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x5e8)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x5e8));
  }
  iVar2 = *(int *)(in_ECX + 0x7cc);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x5f0) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 2000)) {
    do {
      Vec_PushBack0x24(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 2000));
  }
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x7d8) + *(float *)(in_ECX + 0xa64);
  Obj_ResetIfChanged();
  Obj_ResetCollection();
  Obj_ResetCollection();
  Obj_ResetIfChanged();
  return;
}



// 005d6260  Class_UpdateTimers

/* AI guess (low): Class_UpdateTimers - Queries performance counter and updates timers
   AI name (med): Queries performance counter, updates timers and lists */

void Class_UpdateTimers(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  double local_5c;
  AIMap_PositionInfo local_54 [36];
  AIMap_PositionInfo local_30 [36];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_6c = w_QueryPerformanceCounter(DAT_01106d90 ^ (uint)(local_74 + -0x14));
  fVar4 = (float10)Math_ScaleInt64ToFloat(&local_6c);
  local_5c = (double)fVar4;
  *(undefined4 *)(in_ECX + 0xa68) = 0;
  iVar3 = *(int *)(in_ECX + 0xa50);
  if (*(int *)(in_ECX + 0xa4c) != iVar3) {
    local_78 = local_78 & 0xffffff00;
    uVar2 = Copy_FlaggedRecords(iVar3,iVar3,*(int *)(in_ECX + 0xa4c),local_70,local_70,local_78);
    *(undefined4 *)(in_ECX + 0xa50) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  Obj_ResetIfChanged();
  Obj_ResetIfChanged();
  Obj_ResetCollection();
  Obj_ResetCollection();
  Queue_ResetAndFlush();
  iVar3 = *(int *)(in_ECX + 0x124);
  *(undefined8 *)(in_ECX + 0xa78) = 0;
  *(undefined4 *)(in_ECX + 0xa74) = 0;
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  if (iVar3 == 1) {
    iVar3 = AI_ProcessPathRequest(in_ECX + 0xb4,0,0);
LAB_005d63ef:
    if (iVar3 == -1) goto LAB_005d63f8;
    if ((iVar3 == 1) && (*(char *)(in_ECX + 0x504) == '\0')) {
      World_UpdateLists();
      uVar2 = 2;
      goto LAB_005d657d;
    }
  }
  else {
    if (iVar3 == 2) {
      iVar3 = Path_FindRouteToPos(in_ECX + 0xb4);
      goto LAB_005d63ef;
    }
    if (iVar3 != 3) {
      if ((*(uint *)(in_ECX + 0x128) >> 3 & 1) == 0) {
        cVar1 = AIMap_PositionInfo_Dtor(in_ECX + 0xb4,in_ECX + 0xd4,in_ECX + 300);
        if (cVar1 == '\0') {
          iVar3 = Update_CheckQueueState();
        }
        else {
          iVar3 = AI_ProcessPathRequest(in_ECX + 0xb4,0,0);
        }
      }
      else {
        iVar3 = Obj_InitFromParams(in_ECX + 0xb4,0,0);
      }
      goto LAB_005d63ef;
    }
LAB_005d63f8:
    if (((*(int *)(in_ECX + 0xa70) < 2) && (*(int *)(in_ECX + 0x5e4) != 0)) &&
       (1 < (uint)((*(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4)) / 0x24))) {
      *(int *)(in_ECX + 0xa70) = *(int *)(in_ECX + 0xa70) + 1;
      if (*(int *)(in_ECX + 0xa68) == 2) {
        Class_SetHandle(0xfe);
        gaia::AIMap_PositionInfo::ctor_dtor
                  (local_54,*(int *)(in_ECX + 0x5e4) + 0x14,0x3f800000,6,local_74);
        local_4 = 0;
        Vec_PushBack0x24(local_54);
        Class_UpdateTimers();
        local_4 = 0xffffffff;
        gaia::AIMap_PositionInfo::ctor_dtor(local_54);
        ExceptionList = local_c;
        return;
      }
      if (*(int *)(in_ECX + 0xa68) == 3) {
        Class_SetHandle(0xfe);
        iVar3 = Vec36_GetCount();
        gaia::AIMap_PositionInfo::ctor_dtor
                  (local_30,*(int *)(in_ECX + 0x5e4) + iVar3 * 0x24 + -0x10,0x3f800000,6,&local_70);
        local_4 = 1;
        Vec_PushBack0x24(local_30);
        Class_UpdateTimers();
        local_4 = 0xffffffff;
        gaia::AIMap_PositionInfo::ctor_dtor(local_30);
        ExceptionList = local_c;
        return;
      }
    }
  }
  uVar2 = 3;
LAB_005d657d:
  *(undefined4 *)(in_ECX + 0xa5c) = uVar2;
  *(undefined4 *)(in_ECX + 0x164) = uVar2;
  local_64 = w_QueryPerformanceCounter();
  fVar4 = (float10)Math_ScaleInt64ToFloat(&local_64);
  *(double *)(in_ECX + 0xa78) =
       (double)((fVar4 - (float10)local_5c) + (float10)*(double *)(in_ECX + 0xa78));
  ExceptionList = local_c;
  return;
}



// 005d67c0  Tree_RotateNode_2

/* AI name (med): Tree node unlink and reattach, rotation variant */

void Tree_RotateNode_2(int *param_1)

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



// 005d6870  RbTree_RotateNodeC

/* AI name (med): Rotates tree node and fixes parent links */

void RbTree_RotateNodeC(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x29) == '\0') {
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



// 005d6990  Tree_NextNodeInOrder

/* AI name (med): Walks parent links to find next in-order node */

void Tree_NextNodeInOrder(int param_1)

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



// 005d69b0  Tree_FindHeadNode

/* AI name (med): walks links until sentinel flag found */

void Tree_FindHeadNode(int *param_1)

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



// 005d69d0  List_FindNextFlagged

/* AI name (med): Walks linked list until node flag byte is set */

void List_FindNextFlagged(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x29) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x29) == '\0');
  }
  return;
}



// 005d69f0  Tree_FindMinNode

/* AI name (med): Walks left links to tree minimum */

void Tree_FindMinNode(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x29);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x29);
  }
  return;
}



// 005d6b20  sr::ProjectileCache::vf00
// (thunk/external - skipped)

// 005d6b60  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef89;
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



// 005d6c10  Map_FindLowerBoundKey

/* AI name (med): tree lower-bound search by key */

undefined4 * Map_FindLowerBoundKey(uint *param_1)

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



// 005d6c50  Tree_LowerBoundPair

/* AI name (med): Binary tree lower-bound search on two-part key */

undefined4 * Tree_LowerBoundPair(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar2[1] + 0x29) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x29) == '\0');
  }
  return puVar2;
}



// 005d6d00  Tree_RelinkNodeLinks

/* AI name (med): relinks tree node with parent and sibling pointers */

void Tree_RelinkNodeLinks(int param_1)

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



// 005d6d60  List_MoveNode2

/* AI name (med): Relinks node within doubly linked list */

void List_MoveNode2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x29) == '\0') {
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



// 005d6df0  RbTree_IterDecrement

/* AI name (high): red-black tree iterator step to predecessor */

void RbTree_IterDecrement(void)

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



// 005d6e50  Map_IterNextNode

/* AI name (med): Tree iterator increment using node pointers */

void Map_IterNextNode(void)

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



// 005d6ea0  Tree_IteratorNext

/* AI name (med): advances red-black tree iterator to successor */

void Tree_IteratorNext(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x29) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x29) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x29);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x29);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x29);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x29);
  }
  if (*(char *)(*in_ECX + 0x29) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 005d6f00  Tree_IteratorIncrement

/* AI name (med): red-black successor step */

void Tree_IteratorIncrement(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x29) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x29) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x29);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x29);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x29);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x29);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 005d6f80  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fec,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d7010  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x28) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x28,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fec,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d70a0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x30) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x30,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fec,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d7180  Array_CopyRange

/* AI name (med): Copies range of dwords into output array */

void Array_CopyRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005d71b0  AICache_UpdateEntry

/* AI name (med): runs update helpers, invokes virtual refresh */

void AICache_UpdateEntry(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  if (DAT_012790c4 != 0) {
    Queue_RemoveIfPresent_004f3070(param_1);
  }
  piVar2 = (int *)Pool_FindMatchingNode(param_1);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)Table_LookupIdValue_2();
    (**(code **)(*piVar3 + 0x140))(param_1);
    (**(code **)(*piVar2 + 0x44))(param_1);
  }
  cVar1 = gaia::AICache::vf02();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x1c))();
  }
  return;
}



// 005d7360  Vec_ClearAndFree3

/* AI name (med): frees buffer and zeroes begin end capacity */

void Vec_ClearAndFree3(void)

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



// 005d7390  Thunk_Map_IterNextNode

/* AI guess (low): Wrap_CallD6e50 - single call wrapper, no other logic
   AI name (med): Forwards directly to Map_IterNextNode */

void Thunk_Map_IterNextNode(void)

{
  Map_IterNextNode();
  return;
}



// 005d73a0  Wrap_005d6df0

/* AI name (med): Tail-calls FUN_005d6df0 only */

void Wrap_005d6df0(void)

{
  RbTree_IterDecrement();
  return;
}



// 005d73b0  Thunk_Tree_IteratorIncrement

/* AI guess (low): Wrap_Unk005d6f00 - single forwarding call
   AI name (med): Forwards directly to Tree_IteratorIncrement */

void Thunk_Tree_IteratorIncrement(void)

{
  Tree_IteratorIncrement();
  return;
}



// 005d73c0  Thunk_Tree_IteratorNext

/* AI guess (low): Wrap_CallInit - forwards to init helper
   AI name (med): Forwards directly to Tree_IteratorNext */

void Thunk_Tree_IteratorNext(void)

{
  Tree_IteratorNext();
  return;
}



// 005d7450  Array_CopyDwordRange

/* AI name (med): Copies dword range to output buffer if non-null */

void Array_CopyDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005d74c0  Class_ResetBuffer

/* AI name (med): frees buffer and zeroes three fields */

void Class_ResetBuffer(void)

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



// 005d74f0  Wrap_005d6e50

/* AI name (high): tiny wrapper calling FUN_005d6e50 */

void Wrap_005d6e50(void)

{
  Map_IterNextNode();
  return;
}



// 005d7500  Thunk_RbTree_IterDecrement

/* AI guess (low): Thunk_Unk5d6df0 - Forwards to FUN_005d6df0 only
   AI name (med): Forwards directly to RbTree_IterDecrement */

void Thunk_RbTree_IterDecrement(void)

{
  RbTree_IterDecrement();
  return;
}



// 005d7510  Wrap_005d6f00

/* AI name (med): Tail-calls FUN_005d6f00 only */

void Wrap_005d6f00(void)

{
  Tree_IteratorIncrement();
  return;
}



// 005d7520  Thunk_Tree_IteratorNext_B

/* AI guess (low): Wrap_Unk005d6ea0 - single forwarding call
   AI name (med): Forwards directly to Tree_IteratorNext */

void Thunk_Tree_IteratorNext_B(void)

{
  Tree_IteratorNext();
  return;
}



// 005d7530  Record_Create

/* AI name (med): allocates 0x24-byte record and fills fields */

void Record_Create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                  undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[4] = *param_4;
    puVar1[5] = param_4[1];
    puVar1[6] = param_4[2];
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  return;
}



// 005d75d0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  Resource local_6660 [2];
  Resource aRStack_665e [54];
  undefined **local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3efc6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6660;
  ExceptionList = &local_c;
  ctor_dtor((ParamErrorBase *)&local_6628,DAT_01106d90 ^ (uint)(local_6660 + -8));
  local_4 = 0;
  IO::Resource::ctor_dtor(local_6660,param_2,1,1);
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar1 = Serial_CreateObjectFromClass(local_6660,&local_6628,4,DAT_01279db4);
  if (local_661c < 1) {
    *(undefined4 *)(iVar1 + 0x160) = *param_2;
    *(undefined4 *)(iVar1 + 0x164) = param_2[1];
  }
  else {
    Stub_ReturnVoid();
  }
  local_4 = local_4 & 0xffffff00;
  IO::Stream::ctor_dtor((Stream *)local_6660);
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6660);
  return;
}



// 005d7700  Class_LookupOrCreate

/* AI guess (low): Class_LookupOrCreate - AI cache lookup, creates entry when missing
   AI name (med): AI cache lookup, creates entry when missing */

int Class_LookupOrCreate(undefined4 param_1)

{
  int iVar1;
  AICache *in_ECX;
  
  iVar1 = gaia::AICache::vf03(in_ECX,param_1,4);
  if (iVar1 == 0) {
    iVar1 = Connect::ParamErrorBase::ctor_dtor();
  }
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0xf4))(iVar1);
  }
  return iVar1;
}



// 005d7740  Buffer_ResetThreeFields

/* AI guess (low): Buffer_ResetThreeFields - frees pointer then zeroes three fields
   AI name (med): Frees buffer at +0xC then zeroes three fields */

void Buffer_ResetThreeFields(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// 005d7770  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e3f009;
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
  piVar5 = (int *)Record_Create(*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),
                                param_4,0);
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
          Tree_RelinkNodeLinks(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        Tree_RotateNode_2(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RotateNode_2(piVar2);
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



// 005d79c0  Map_LowerBoundPair

/* AI name (med): Tree lower-bound search by two-part key */

void Map_LowerBoundPair(undefined4 *param_1,uint *param_2)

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
    RbTree_IterDecrement();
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



// 005d7aa0  Vec_AssignFromRange

/* AI name (med): Allocates and copies vector from source range */

void Vec_AssignFromRange(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f030;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 4;
    local_8 = 0;
    uVar2 = Array_CopyDwordRange(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// 005d7b53  Catch_All@005d7b53

void Catch_All_005d7b53(void)

{
  Vec_ClearAndFree3();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d7bd0  Vector_ReserveDwords

/* AI name (high): reserves dword capacity with length_error check */

void Vector_ReserveDwords(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f050;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    Array_CopyRange(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 005d7c99  Catch_All@005d7c99

void Catch_All_005d7c99(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d7cc0  Map_FindOrInsertPair

/* AI name (med): map find or emplace with pair keys */

undefined4 * Map_FindOrInsertPair(undefined4 *param_1,int *param_2,uint *param_3)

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
      RbTree_IterDecrement();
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
      Map_IterNextNode();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_005d7e42;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005d7e42:
  puVar4 = (undefined4 *)Map_LowerBoundPair(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 005d7ef0  Map_InsertPairKey

/* AI guess (low): Map_InsertPairKey - tree insert keyed by two-dword pair
   AI name (med): Tree insert keyed by two-dword pair, returns value */

int Map_InsertPairKey(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = Map_FindLowerBoundKey(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)Map_FindOrInsertPair(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// 005d7f50  Node_CreateWithPayload

/* AI name (med): allocates node, copies key and payload */

undefined4 *
Node_CreateWithPayload
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f081;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[4] = *param_4;
    puVar1[5] = param_4[1];
    Vec_AssignFromRange(param_4 + 2);
    *(undefined1 *)(puVar1 + 10) = param_5;
    *(undefined1 *)((int)puVar1 + 0x29) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// 005d7fe9  Catch_All@005d7fe9

void Catch_All_005d7fe9(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d8010  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e3f0a9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xaaaaaa8 < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)Node_CreateWithPayload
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
  cVar1 = *(char *)(piVar5[1] + 0x28);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x28) == '\0') {
        *(undefined1 *)(piVar2 + 10) = 1;
        *(undefined1 *)(iVar4 + 0x28) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x28) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          List_MoveNode2(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x28) = 0;
        RbTree_RotateNodeC(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x28) == '\0') {
        *(undefined1 *)(piVar2 + 10) = 1;
        *(undefined1 *)(iVar4 + 0x28) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x28) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          RbTree_RotateNodeC(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x28) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x29) == '\0') {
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
    cVar1 = *(char *)(piVar7[1] + 0x28);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x28) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 005d8200  Tree_FindOrInsertPairKey_005d8200

/* AI name (med): tree search on two-word key, inserts if missing */

void Tree_FindOrInsertPairKey_005d8200(undefined4 *param_1,uint *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x29) == '\0') {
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
    } while (*(char *)((int)puVar4 + 0x29) == '\0');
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
    Tree_IteratorNext();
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



// 005d82e0  Tree_FindInsertPos

/* AI name (med): map find-or-insert position with key comparisons */

undefined4 * Tree_FindInsertPos(undefined4 *param_1,int *param_2,uint *param_3)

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
      Tree_IteratorNext();
      cVar3 = Compare_PairLessThan(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x29) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Compare_PairLessThan(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      Tree_IteratorIncrement();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_005d8462;
      }
      if (*(char *)(param_2[2] + 0x29) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005d8462:
  puVar4 = (undefined4 *)Tree_FindOrInsertPairKey_005d8200(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 005d8490  Map_FindOrInsertKeyPair

/* AI name (med): keyed map lookup with insert fallback */

int Map_FindOrInsertKeyPair(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f0e0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Tree_LowerBoundPair(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = *puVar1;
    local_20 = puVar1[1];
    local_4 = 0;
    Vec_AssignFromRange(local_34);
    local_4 = CONCAT31(local_4._1_3_,1);
    piVar3 = (int *)Tree_FindInsertPos(&param_1,iVar2,&local_24);
    iVar2 = *piVar3;
    if (local_18 != 0) {
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return iVar2 + 0x18;
}



// 005d8560  AICache_ProcessPathEntries

/* AI guess (low): Unk_ProcessPathEntries - iterates path entries and calls helper per entry
   AI name (med): Iterates path entries, updates AI cache per entry */

void AICache_ProcessPathEntries(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  ParamErrorBase *in_ECX;
  uint uVar5;
  uint uVar6;
  uint *local_2c;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  if ((*(int *)(in_ECX + 4) != 0) &&
     (local_2c = *(uint **)(param_1 + 0x74), local_2c != *(uint **)(param_1 + 0x78))) {
    do {
      local_20 = *local_2c;
      local_1c = local_2c[1];
      uVar5 = local_2c[2];
      puVar3 = *(undefined4 **)(*(int *)(in_ECX + 8) + 4);
      puVar1 = (undefined4 *)puVar3[1];
      if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
        do {
          if ((local_1c < (uint)puVar1[5]) ||
             ((local_1c <= (uint)puVar1[5] && (local_20 <= (uint)puVar1[4])))) {
            puVar2 = (undefined4 *)*puVar1;
            puVar3 = puVar1;
          }
          else {
            puVar2 = (undefined4 *)puVar1[2];
          }
          puVar1 = puVar2;
        } while (*(char *)((int)puVar2 + 0x21) == '\0');
      }
      if ((puVar3 == *(undefined4 **)(*(int *)(in_ECX + 8) + 4)) ||
         ((local_1c <= (uint)puVar3[5] &&
          ((local_1c < (uint)puVar3[5] || (local_20 < (uint)puVar3[4])))))) {
        local_10 = 0;
        local_18 = local_20;
        local_14 = local_1c;
        puVar3 = (undefined4 *)Map_FindOrInsertPair(local_24,puVar3,&local_18);
        puVar3 = (undefined4 *)*puVar3;
      }
      puVar3[6] = uVar5;
      uVar6 = uVar5;
      Map_FindOrInsertKeyPair(&local_20);
      Vector_ReserveDwords(uVar6);
      if (0 < (int)uVar5) {
        do {
          iVar4 = Connect::ParamErrorBase::ctor_dtor(in_ECX,&local_20);
          if (iVar4 != 0) {
            if (DAT_012790c4 != 0) {
              Queue_RemoveIfPresent_004f3070(iVar4);
            }
            AICache_UpdateEntry(iVar4);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      local_2c = local_2c + 4;
    } while (local_2c != *(uint **)(param_1 + 0x78));
  }
  return;
}



// 005d8690  Ptr_ReleaseAndNull

/* AI name (med): Releases vtable object pointer then nulls it */

void Ptr_ReleaseAndNull(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 0x1c))();
    *in_ECX = 0;
  }
  return;
}



// 005d86b0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 7) = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *in_ECX = 0;
  DAT_01279e2c = 0;
  _DAT_01279e28 = 0;
  _DAT_01279e24 = 0;
  _DAT_01279e20 = 0;
  _DAT_01279e1c = 0;
  _DAT_01279e18 = 0;
  _DAT_01279e14 = 0;
  _DAT_01279e10 = 0;
  _DAT_01279e0c = 0;
  _DAT_01279e08 = 0;
  CopyFrom_8Dwords(&DAT_010f4004);
  CopyFrom_8Dwords(&DAT_010f4004);
  CopyFrom_8Dwords(&DAT_010f4004);
  iVar1 = Mem_AllocWithTlsHeap(0xab8,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ff0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  _DAT_01279e04 = AIMap_InitPathObjects();
  QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_01279df8);
  return;
}



// 005d87a0  Global_FreeBuffer

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Global_FreeBuffer - Frees global buffer pointer, does not return
   AI name (med): Frees global buffer pointer, does not return */

void Global_FreeBuffer(void)

{
  int *in_ECX;
  
  Mem_FreeOrRelease(DAT_01279e2c,DAT_011e86d8);
  Mem_FreeOrRelease(_DAT_01279e24,DAT_011e86d8);
  Mem_FreeOrRelease(_DAT_01279e1c,DAT_011e86d8);
  Mem_FreeOrRelease(_DAT_01279e14,DAT_011e86d8);
  if (_DAT_01279e04 != 0) {
    Obj_ReleaseOrFree();
  }
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 0x1c))();
    *in_ECX = 0;
  }
  return;
}



// 005d8810  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f10b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6630;
  ExceptionList = &local_c;
  iVar1 = (**(code **)(*DAT_0127905c + 0x100))(DAT_01106d90 ^ (int)register0x00000010 - 0x6634U);
  uStack_6630 = *(int *)(iVar1 + 0x60);
  iStack_662c = *(int *)(iVar1 + 100);
  if ((uStack_6630 != DAT_01277b08) || (iStack_662c != DAT_01277b0c)) {
    ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    uStack_4 = 0;
    uVar2 = Thread_RunAndWait(&uStack_6630,&ppuStack_6628,4,DAT_01268cf0);
    *(undefined4 *)this = uVar2;
    if (iStack_661c < 1) {
      Queue_DrainTypeCounts();
    }
    ppuStack_6628 = vftable;
    uStack_4 = 0xffffffff;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6630);
  return;
}



// 005d8920  Grid_ResolveNeighbour

/* AI guess (low): Grid_ResolveNeighbour - table-based grid offset decode with clamping
   AI name (med): Table-based grid offset decode with clamping */

undefined4
Grid_ResolveNeighbour(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  Global_CopyDwordPair(param_2,&local_8,&local_4);
  local_8 = local_8 + *(int *)(&DAT_00f2ddb8 + param_1 * 8);
  local_4 = local_4 + *(int *)(&DAT_00f2ddbc + param_1 * 8);
  if (local_8 < 4) {
    if (local_8 < 0) {
      local_8 = 3;
      *param_3 = 0xffffffff;
    }
    else {
      *param_3 = 0;
    }
  }
  else {
    local_8 = 0;
    *param_3 = 1;
  }
  if (3 < local_4) {
    *param_4 = 1;
    return (&DAT_00f2de38)[local_8 * 4];
  }
  if (local_4 < 0) {
    *param_4 = 0xffffffff;
    return (&DAT_00f2de38)[local_8 * 4 + 3];
  }
  *param_4 = 0;
  return (&DAT_00f2de38)[local_4 + local_8 * 4];
}



// 005d89e0  Table_LookupPair8

/* AI name (med): reads two dwords from table at 8-byte stride */

void Table_LookupPair8(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2ddb8 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2ddbc + param_1 * 8);
  return;
}



// 005d8a00  Table_Lookup2DDword

/* AI name (med): indexes flat 2D dword table */

undefined4 Table_Lookup2DDword(int param_1,int param_2)

{
  return (&DAT_00f2de38)[param_2 + param_1 * 4];
}



// 005d8a20  Class_ClearPair

/* AI name (med): zeroes two 8-byte fields */

void Class_ClearPair(void)

{
  undefined8 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  return;
}



// 005d8a30  Pack_NormalizedByte

/* AI name (med): scales float to byte with high-bit flag */

void Pack_NormalizedByte(int param_1,float param_2,float param_3,char param_4)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = (byte)(int)((param_2 * 127.0) / param_3 + 0.99);
  *(byte *)(param_1 + in_ECX) = bVar1;
  if (param_4 != '\0') {
    *(byte *)(param_1 + in_ECX) = bVar1 | 0x80;
  }
  return;
}



// 005d8a70  Mem_CopyBlock16

/* AI guess (low): Mem_CopyBlock16 - Copies sixteen bytes using relative pointer offset
   AI name (med): Copies sixteen bytes via relative pointer offset */

void Mem_CopyBlock16(int param_1)

{
  undefined1 *in_ECX;
  int iVar1;
  
  param_1 = param_1 - (int)in_ECX;
  iVar1 = 0x10;
  do {
    *in_ECX = in_ECX[param_1];
    in_ECX = in_ECX + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005d8aa0  Mem_CompareBlock16

/* AI guess (low): Unk_GetFlagByte - Returns byte flag from struct
   AI name (med): Compares sixteen bytes against relative pointer */

uint Mem_CompareBlock16(int param_1)

{
  char *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (in_ECX[param_1] != *in_ECX) {
      return (uint)in_ECX & 0xffffff00;
    }
    iVar1 = iVar1 + 1;
    in_ECX = in_ECX + 1;
  } while (iVar1 < 0x10);
  return CONCAT31((int3)((uint)in_ECX >> 8),1);
}



// 005d8af0  Bitmask_IsTopBitSet

/* AI name (med): Returns high bit of indexed byte */

byte Bitmask_IsTopBitSet(int param_1)

{
  int in_ECX;
  
  return *(byte *)(param_1 + in_ECX) >> 7;
}



// 005d8b00  Thunk_VirtCall1C

/* AI guess (low): Wrap_VirtualCall0x1C - Calls virtual slot 0x1C on object
   AI name (med): Calls vtable slot 0x1C on object */

void Thunk_VirtCall1C(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}



// 005d8b20  Obj_CallVirtual18

/* AI guess (low): Obj_CallVirtual18 - single virtual call at vtable slot 0x18
   AI name (med): Single virtual call at vtable slot 0x18 */

void Obj_CallVirtual18(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 005d8b40  Vfunc_InvokeArray16

/* AI guess (low): Vfunc_InvokeArray16 - Calls slot 0x1C sixteen times with increasing index
   AI name (med): Calls vtable slot 0x1C sixteen times with index */

void Vfunc_InvokeArray16(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar1 + in_ECX,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// 005d8b70  Obj_ForEachSlot16

/* AI guess (low): Obj_ForEachSlot16 - Calls virtual slot 0x18 for sixteen indexed entries
   AI name (med): Calls vtable slot 0x18 for sixteen indexed entries */

void Obj_ForEachSlot16(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (**(code **)(*param_1 + 0x18))(iVar1 + in_ECX,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// 005d8ba0  Format_SixteenIntsCsv

/* AI name (med): Formats sixteen integers into indexed string slot */

void Format_SixteenIntsCsv(int param_1,int *param_2)

{
  int iVar1;
  undefined1 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
             *in_ECX,in_ECX[1],in_ECX[2],in_ECX[3],in_ECX[4],in_ECX[5],in_ECX[6],in_ECX[7],in_ECX[8]
             ,in_ECX[9],in_ECX[10],in_ECX[0xb],in_ECX[0xc],in_ECX[0xd],in_ECX[0xe],in_ECX[0xf]);
  return;
}



// 005d8c20  Parse_Ints14FromString

/* AI name (med): swscanf of 14 ints from string */

bool Parse_Ints14FromString(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_40 [64];
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  iVar1 = swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
                    L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",local_40,local_40 + 4,
                    local_40 + 8,local_40 + 0xc,local_40 + 0x10,local_40 + 0x14,local_40 + 0x18,
                    local_40 + 0x1c,local_40 + 0x20,local_40 + 0x24,local_40 + 0x28,local_40 + 0x2c,
                    local_40 + 0x30,local_40 + 0x34,local_40 + 0x38,local_40 + 0x3c);
  iVar2 = 0;
  do {
    *(undefined1 *)(iVar2 + in_ECX) = local_40[iVar2 * 4];
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return iVar1 == 0x10;
}



// 005d8cc0  Obj_FillSentinel8

/* AI name (med): writes sentinel value to eight dwords */

void Obj_FillSentinel8(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffe0ffe;
  in_ECX[1] = 0xffe0ffe;
  in_ECX[2] = 0xffe0ffe;
  in_ECX[3] = 0xffe0ffe;
  in_ECX[4] = 0xffe0ffe;
  in_ECX[5] = 0xffe0ffe;
  in_ECX[6] = 0xffe0ffe;
  in_ECX[7] = 0xffe0ffe;
  return;
}



// 005d8ce0  Table_SetWordEntry

/* AI guess (low): Table_SetWordEntry - stores 16-bit value at indexed slot
   AI name (med): Stores 16-bit value at indexed slot */

void Table_SetWordEntry(int param_1,undefined2 param_2)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + param_1 * 2) = param_2;
  return;
}



// 005d8cf0  Table_SetFlagBit15_005d8cf0

/* AI name (med): sets high bit of indexed ushort flag */

void Table_SetFlagBit15_005d8cf0(int param_1)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)(in_ECX + param_1 * 2);
  *puVar1 = *puVar1 | 0x8000;
  return;
}



// 005d8d00  Flags_SetBit14AtIndex

/* AI name (med): ORs 0x4000 flag into 16-bit array entry */

void Flags_SetBit14AtIndex(int param_1)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)(in_ECX + param_1 * 2);
  *puVar1 = *puVar1 | 0x4000;
  return;
}



// 005d8d10  Mem_Copy32Bytes

/* AI name (med): copies 16 words */

void Mem_Copy32Bytes(int param_1)

{
  undefined2 *in_ECX;
  int iVar1;
  
  param_1 = param_1 - (int)in_ECX;
  iVar1 = 0x10;
  do {
    *in_ECX = *(undefined2 *)(param_1 + (int)in_ECX);
    in_ECX = in_ECX + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005d8d40  Wstr_CompareFixed16

/* AI name (med): Compares up to 16 wide characters at relative offset */

uint Wstr_CompareFixed16(int param_1)

{
  uint uVar1;
  short *in_ECX;
  
  uVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (*(short *)(param_1 + (int)in_ECX) != *in_ECX) {
      return uVar1 & 0xffffff00;
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 1;
  } while ((int)uVar1 < 0x10);
  return CONCAT31((int3)(uVar1 >> 8),1);
}



// 005d8d90  Vfunc_InvokeArray16B

/* AI guess (low): Unk_Leaf_005d8d90 - Small leaf, no callees or strings
   AI guess (low): Vfunc_InvokeArray16B - Calls vtable slot 0x1C sixteen times, step two
   AI name (med): Calls vtable slot 0x1C sixteen times with step two */

void Vfunc_InvokeArray16B(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0x10;
  do {
    (**(code **)(*param_1 + 0x1c))(in_ECX,2);
    in_ECX = in_ECX + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005d8dc0  Input_ReadMappedKeyCode

/* AI name (med): reads stream byte, maps high codes to 0xFFx values */

void Input_ReadMappedKeyCode(int *param_1)

{
  int *piVar1;
  ushort *in_ECX;
  int iVar2;
  
  piVar1 = param_1;
  iVar2 = 0x10;
  do {
    if (DAT_010f3764 < 0x1d4db) {
      (**(code **)(*piVar1 + 0x18))(&param_1,1);
      switch((uint)param_1 & 0xff) {
      case 0xc5:
        *in_ECX = 0xff0;
        break;
      case 0xc6:
        *in_ECX = 0xff1;
        break;
      case 199:
        *in_ECX = 0xff2;
        break;
      case 200:
        *in_ECX = 0xff3;
        break;
      default:
        *in_ECX = (ushort)(byte)param_1;
        break;
      case 0xfc:
        *in_ECX = 0xffa;
        break;
      case 0xfd:
        *in_ECX = 0xffb;
        break;
      case 0xfe:
        *in_ECX = 0xffe;
        break;
      case 0xff:
        *in_ECX = 0xfff;
      }
    }
    else {
      (**(code **)(*piVar1 + 0x18))(in_ECX,2);
    }
    in_ECX = in_ECX + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (DAT_010f3764 - 0x1d4d9U < 2) {
    param_1 = (int *)((uint)param_1 & 0xffff0000);
    Obj_CallVirtual18(piVar1);
    Obj_CallVirtual18(piVar1);
  }
  return;
}



// 005d8f00  Str_FormatWord18List

/* AI guess (low): Str_FormatAndStore - Calls string format helper with two args
   AI name (high): Format string of eighteen %hu words, stores result */

void Str_FormatWord18List(int param_1,int *param_2)

{
  int iVar1;
  undefined2 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar1 * 4,
             L"%hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu",*in_ECX,
             in_ECX[1],in_ECX[2],in_ECX[3],in_ECX[4],in_ECX[5],in_ECX[6],in_ECX[7],in_ECX[8],
             in_ECX[9],in_ECX[10],in_ECX[0xb],in_ECX[0xc],in_ECX[0xd],in_ECX[0xe],in_ECX[0xf]);
  return;
}



// 005d8f80  Parse_ReadIntArray16

/* AI name (med): swscanf parses sixteen integers into array */

undefined4 Parse_ReadIntArray16(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  undefined2 local_40 [2];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (0x1d4da < DAT_010f3764) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
              L"%hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu");
    return 1;
  }
  if (DAT_010f3764 < 0x1d4d9) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
              L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",local_40,local_3c,local_38,local_34
              ,local_30,local_2c,local_28,local_24,local_20,local_1c,local_18,local_14,local_10,
              local_c,local_8,local_4);
  }
  else if (DAT_010f3764 < 0x1d4db) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
              L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",local_40,local_3c,local_38,
              local_34,local_30,local_2c,local_28,local_24,local_20,local_1c,local_18,local_14,
              local_10,local_c,local_8,local_4,&param_1,&param_2);
  }
  iVar1 = 0;
  do {
    *(undefined2 *)(in_ECX + iVar1 * 2) = local_40[iVar1 * 2];
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return 1;
}



// 005d9140  Lookup_MatchesStoredIndex

/* AI guess (low): Lookup_MatchesStoredIndex - compares lookup result with stored index
   AI name (med): Compares lookup result with stored index */

bool Lookup_MatchesStoredIndex(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Hull_FindContainingIndex(param_1,in_ECX[1]);
  return iVar1 == *in_ECX;
}



// 005d9170  Grid_GetCellIndex

/* AI name (med): Bounds-checked 3D grid index computation */

int Grid_GetCellIndex(int param_1,int param_2,int param_3)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x14) <= param_1) || (param_1 < 0)) {
    return -1;
  }
  if ((param_2 < *(int *)(in_ECX + 0x18)) && (-1 < param_2)) {
    if ((param_3 < *(int *)(in_ECX + 0x1c)) && (-1 < param_3)) {
      return (*(int *)(in_ECX + 0x1c) * param_2 + param_3) * *(int *)(in_ECX + 0x14) + param_1;
    }
  }
  return -1;
}



// 005d9200  Math_ComputeDirFromAngles_005d9200

/* AI name (med): sin and cos based vector from angle and radius */

void Math_ComputeDirFromAngles_005d9200(int param_1)

{
  float fVar1;
  float *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)_CIsin();
  in_ECX[1] = -*(float *)(param_1 + 8) * (float)fVar2;
  fVar2 = (float10)_CIcos();
  fVar1 = (float)fVar2 * *(float *)(param_1 + 8);
  fVar2 = (float10)_CIsin();
  *in_ECX = (float)fVar2 * fVar1;
  fVar2 = (float10)_CIcos();
  in_ECX[2] = (float)fVar2 * fVar1;
  return;
}



// 005d94f0  Table_CheckSlotValid

/* AI guess (low): Table_CheckSlotValid_005d94f0 - bit test plus sentinel value check on slot
   AI name (med): Bit test plus sentinel check on slot */

undefined4 Table_CheckSlotValid(int param_1)

{
  ushort *in_ECX;
  
  if ((((uint)*in_ECX & 1 << ((byte)param_1 & 0x1f)) == 0) ||
     ((in_ECX[param_1 + 4] & 0xfff) == 0xfff)) {
    return 0;
  }
  return 1;
}



// 005d9570  Scale_ByteFlagTimesFloat

/* AI guess (low): Scale_ByteFlagTimesFloat - Masks byte field with 0x7F, scales by float
   AI name (med): Masks byte field with 0x7F, scales by float */

float10 Scale_ByteFlagTimesFloat(int param_1,float param_2)

{
  int in_ECX;
  
  return (float10)((float)(*(byte *)(param_1 + 0x28 + in_ECX) & 0x7f) * param_2);
}



// 005d95e0  Bitmask_ClearBitFlag

/* AI name (med): Clears one bit across bitmask words and sub-state */

void Bitmask_ClearBitFlag(undefined4 param_1)

{
  ushort *in_ECX;
  ushort uVar1;
  
  uVar1 = ~(ushort)(1 << ((byte)param_1 & 0x1f));
  *in_ECX = *in_ECX & uVar1;
  in_ECX[1] = in_ECX[1] & uVar1;
  Table_SetWordEntry(param_1,0xfff);
  Table_SetFlagBit15_005d8cf0(param_1);
  Flags_SetBit14AtIndex(param_1);
  in_ECX[2] = in_ECX[2] & uVar1;
  in_ECX[3] = in_ECX[3] & uVar1;
  return;
}



// 005d9870  Tile_ComputeGridCoords

/* AI name (med): derives grid cell coords from position and size */

void Tile_ComputeGridCoords(int param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  *in_ECX = param_1;
  iVar2 = (int)(param_3 / *(float *)(param_1 + 0xc));
  iVar2 = ((int)(iVar2 + (iVar2 >> 0x1f & 0xfU)) >> 4) + 1;
  in_ECX[1] = iVar2;
  in_ECX[3] = iVar2;
  in_ECX[2] = 1 - (int)((param_3 / *(float *)(param_1 + 8)) * -0.25);
  in_ECX[4] = param_2 % *(int *)(param_1 + 0x14);
  in_ECX[5] = param_2 / (*(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x1c);
  in_ECX[8] = in_ECX[5] - in_ECX[2];
  in_ECX[6] = (param_2 % (iVar1 * iVar2)) / iVar2;
  in_ECX[7] = in_ECX[4] - in_ECX[1];
  in_ECX[9] = in_ECX[6] - in_ECX[3];
  return;
}



// 005d9920  Grid_FindNextCellIndex

/* AI name (med): iterates 3D grid bounds returning next valid index */

int Grid_FindNextCellIndex(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    return -1;
  }
  if (in_ECX[8] <= in_ECX[5] + in_ECX[2]) {
    do {
      if (in_ECX[9] <= in_ECX[3] + in_ECX[6]) {
        iVar2 = in_ECX[4];
        do {
          if (in_ECX[7] <= in_ECX[1] + iVar2) {
            iVar3 = in_ECX[9];
            iVar4 = in_ECX[8];
            do {
              iVar5 = in_ECX[7];
              if ((((iVar5 < *(int *)(iVar1 + 0x14)) && (-1 < iVar5)) &&
                  (iVar4 < *(int *)(iVar1 + 0x18))) &&
                 (((-1 < iVar4 && (iVar3 < *(int *)(iVar1 + 0x1c))) && (-1 < iVar3)))) {
                iVar6 = (*(int *)(iVar1 + 0x1c) * iVar4 + iVar3) * *(int *)(iVar1 + 0x14) + iVar5;
              }
              else {
                iVar6 = -1;
              }
              in_ECX[7] = iVar5 + 1;
              if (iVar6 != -1) {
                return iVar6;
              }
            } while (in_ECX[7] <= in_ECX[1] + iVar2);
          }
          in_ECX[9] = in_ECX[9] + 1;
          in_ECX[7] = iVar2 - in_ECX[1];
        } while (in_ECX[9] <= in_ECX[3] + in_ECX[6]);
      }
      in_ECX[8] = in_ECX[8] + 1;
      in_ECX[9] = in_ECX[6] - in_ECX[3];
    } while (in_ECX[8] <= in_ECX[5] + in_ECX[2]);
  }
  return -1;
}



// 005d9a00  Ctl_UpdateFromTable

/* AI guess (low): Ctl_UpdateFromTable - reads two table values by state, stores scaled result
   AI name (med): Reads two table values by state, stores scaled result */

void Ctl_UpdateFromTable(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  *(undefined4 *)(in_ECX + 0xc) =
       *(undefined4 *)(iVar3 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  fVar1 = *(float *)(iVar2 * 0x5c + 0x48 + **(int **)(DAT_01279d80 + 0x3c0));
  *(float *)(in_ECX + 8) = fVar1;
  *(float *)(in_ECX + 0x10) = fVar1 / 127.0;
  return;
}



// 005d9b00  Pos2D_OffsetAndSnap

/* AI guess (low): Pos2D_OffsetAndSnap - offsets point by mode, maps to grid via calls
   AI name (med): Offsets point by mode, maps to grid via calls */

undefined4 Pos2D_OffsetAndSnap(float *param_1,float *param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  int *in_ECX;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = param_2;
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  local_c = *param_1;
  local_4 = param_1[2];
  local_8 = param_1[1];
  if (param_4 == 0) {
    local_8 = local_8 - (float)in_ECX[2];
  }
  else if (param_4 == 2) {
    local_8 = (float)in_ECX[2] + local_8;
  }
  Global_CopyDwordPair(param_3,&param_1,&param_2);
  local_c = (float)(int)param_1 * (float)in_ECX[3] + local_c;
  local_4 = (float)(int)param_2 * (float)in_ECX[3] + local_4;
  iVar2 = Hull_FindContainingIndex(&local_c,in_ECX[1]);
  if (iVar2 == *in_ECX) {
    *pfVar1 = local_c;
    pfVar1[1] = local_8;
    pfVar1[2] = local_4;
    return 1;
  }
  return 0;
}



// 005d9c30  Vector_CountElements36

/* AI name (med): element count using 0x24 stride */

int Vector_CountElements36(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}



// 005da2d0  Mesh_RefreshSection

/* AI guess (low): Mesh_RefreshSection - Updates 900-byte block and stores result word
   AI name (med): Updates 900-byte block and stores result word */

void Mesh_RefreshSection(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int in_ECX;
  undefined1 local_388 [900];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_388;
  Obj_ResetSlotsAndCopy
            (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 900 +
             *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  Table_SetWordEntry(*(undefined4 *)(param_1 + 0x10),param_2);
  Class_DecEntryCount900((int)*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2));
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(in_ECX + 0x20);
  uVar3 = std::bad_alloc::ctor_dtor(local_388);
  *(undefined2 *)(iVar2 + iVar1 * 2) = uVar3;
  __security_check_cookie(local_4 ^ (uint)local_388);
  return;
}



// 005da3a0  Map_ClearTileBits

/* AI guess (low): Map_ClearTileBits - clears flag bits in 900-stride tile grid entry
   AI name (med): Clears flag bits in 900-stride tile grid entry */

void Map_ClearTileBits(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int in_ECX;
  ushort uVar5;
  int local_38c;
  ushort local_388 [450];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_38c;
  local_38c = in_ECX;
  Obj_ResetSlotsAndCopy
            (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 900 +
             *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc);
  uVar5 = ~(ushort)(1 << ((byte)uVar1 & 0x1f));
  local_388[iVar2 * 0x1c] = local_388[iVar2 * 0x1c] & uVar5;
  local_388[iVar2 * 0x1c + 1] = local_388[iVar2 * 0x1c + 1] & uVar5;
  Table_SetWordEntry(uVar1,0xfff);
  Table_SetFlagBit15_005d8cf0(uVar1);
  Flags_SetBit14AtIndex(uVar1);
  local_388[iVar2 * 0x1c + 2] = local_388[iVar2 * 0x1c + 2] & uVar5;
  local_388[iVar2 * 0x1c + 3] = local_388[iVar2 * 0x1c + 3] & uVar5;
  Class_DecEntryCount900((int)*(short *)(*(int *)(local_38c + 0x20) + *(int *)(param_1 + 8) * 2));
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(local_38c + 0x20);
  uVar4 = std::bad_alloc::ctor_dtor(local_388);
  *(undefined2 *)(iVar3 + iVar2 * 2) = uVar4;
  __security_check_cookie(local_4 ^ (uint)&local_38c);
  return;
}



// 005da4a0  Scene_ApplyCommand

/* AI guess (low): Scene_ApplyCommand - Dispatches command across several helpers
   AI name (med): Dispatches command across several helpers */

void Scene_ApplyCommand(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  undefined4 *in_ECX;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  Vec3_GetOrDefault(local_c,&local_24);
  fVar1 = (float)in_ECX[4];
  bVar3 = *(byte *)(*(short *)(in_ECX[8] + param_1 * 2) * 900 +
                    *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + param_3 + 0x28 +
                   param_2 * 0x38);
  Table_LookupPair8(param_3,&local_34,&local_2c);
  Table_LookupPairByIndex(param_2,&local_30,&local_28);
  iVar4 = in_ECX[5];
  fVar2 = (float)in_ECX[3];
  local_18 = (float)local_34 * fVar2 + fVar2 * 0.5 + (float)local_30 * fVar2 * 4.0 +
             (float)(param_1 % iVar4) * 16.0 * fVar2 + local_24;
  local_14 = (float)in_ECX[2] * (float)(param_1 / (in_ECX[7] * iVar4)) +
             (float)(bVar3 & 0x7f) * fVar1 + local_20;
  local_10 = (float)local_2c * fVar2 + fVar2 * 0.5 + (float)local_28 * fVar2 * 4.0 +
             (float)((param_1 % (in_ECX[7] * iVar4)) / iVar4) * 16.0 * fVar2 + local_1c;
  Struct_SetFromDefaultsOrParams(&local_18,in_ECX[1],*in_ECX,param_1,param_2,param_3);
  return;
}



// 005da6c0  Grid_TryNeighborCell

/* AI name (med): Computes neighbour grid cell and inserts entry */

undefined4 Grid_TryNeighborCell(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = param_1;
  CopyFrom_8Dwords(param_1);
  iVar4 = *(int *)(iVar1 + 8);
  local_8 = *(int *)(in_ECX + 0x14);
  local_4 = iVar4 % local_8;
  iVar5 = *(int *)(in_ECX + 0x1c) * local_8;
  iVar2 = iVar4 / iVar5;
  local_8 = (iVar4 % iVar5) / local_8;
  if (param_4 == 0) {
    iVar2 = iVar2 + -1;
  }
  else if (param_4 == 2) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x18) <= iVar2) {
    return 0;
  }
  local_10 = 0;
  local_c = 0;
  local_14 = 0;
  local_18 = 0;
  param_4 = Grid_ResolveNeighbour(*(undefined4 *)(iVar1 + 0x10),param_3,&local_10,&local_c);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  if (local_10 == 1) {
    uVar6 = 2;
LAB_005da77e:
    uVar3 = Grid_LookupTileFromOffset(uVar3,uVar6,&local_14,&param_1);
  }
  else if (local_10 == -1) {
    uVar6 = 6;
    goto LAB_005da77e;
  }
  if (local_c == 1) {
    uVar6 = 0;
  }
  else {
    if (local_c != -1) goto LAB_005da7bb;
    uVar6 = 4;
  }
  uVar3 = Grid_LookupTileFromOffset(uVar3,uVar6,&param_1,&local_18);
LAB_005da7bb:
  iVar4 = Grid_GetCellIndex(local_14 + local_4,iVar2,local_18 + local_8);
  if (iVar4 == -1) {
    return 0;
  }
  Scene_ApplyCommand(iVar4,uVar3,param_4,param_2);
  return 1;
}



// 005da810  Map_NavigateNeighborCell

/* AI name (med): computes neighbor cell index, reschedules */

undefined4 Map_NavigateNeighborCell(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar2 = param_1;
  CopyFrom_8Dwords(param_1);
  iVar5 = *(int *)(iVar2 + 8);
  iVar1 = *(int *)(in_ECX + 0x14);
  local_4 = iVar5 % iVar1;
  iVar6 = *(int *)(in_ECX + 0x1c) * iVar1;
  iVar3 = iVar5 / iVar6;
  if (param_4 == 0) {
    iVar3 = iVar3 + -1;
  }
  else if (param_4 == 2) {
    iVar3 = iVar3 + 1;
  }
  if ((-1 < iVar3) && (iVar3 < *(int *)(in_ECX + 0x18))) {
    local_8 = 0;
    param_1 = 0;
    uVar4 = Grid_LookupTileFromOffset(*(undefined4 *)(iVar2 + 0xc),param_3,&local_8,&param_1);
    iVar5 = Grid_GetCellIndex(local_8 + local_4,iVar3,param_1 + (iVar5 % iVar6) / iVar1);
    if (iVar5 != -1) {
      Scene_ApplyCommand(iVar5,uVar4,0,param_2);
      return 1;
    }
  }
  return 0;
}



// 005da8e0  Cull_TestCandidateScore

/* AI guess (low): Cull_TestCandidateScore - float score threshold then flag bit checks
   AI name (med): Float score threshold then flag bit checks */

uint Cull_TestCandidateScore(int param_1)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  ushort *puVar7;
  undefined1 local_18 [4];
  float local_14;
  undefined1 local_c [12];
  
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(in_ECX + 0x1c);
  iVar5 = *(int *)(in_ECX + 0x14);
  fVar1 = *(float *)(in_ECX + 0x10);
  puVar7 = (ushort *)
           (*(short *)(*(int *)(in_ECX + 0x20) + iVar3 * 2) * 900 + *(int *)(param_1 + 0xc) * 0x38 +
           *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  bVar2 = *(byte *)(*(int *)(param_1 + 0x10) + 0x28 + (int)puVar7);
  uVar6 = Vec3_GetOrDefault(local_c,local_18);
  if (0.1 < (local_14 + (float)(bVar2 & 0x7f) * fVar1 +
            *(float *)(in_ECX + 8) * (float)(iVar3 / (iVar4 * iVar5))) - *(float *)(param_1 + 0x18))
  {
    return uVar6 & 0xffffff00;
  }
  if ((((uint)*puVar7 & 1 << ((byte)*(int *)(param_1 + 0x10) & 0x1f)) == 0) ||
     ((puVar7[*(int *)(param_1 + 0x10) + 4] & 0xfff) == 0xfff)) {
    return 0;
  }
  return 1;
}



// 005daa10  Wrap_AiCheckFlagsForTarget

/* AI guess (low): Wrap_Forward005fd010 - Thin wrapper forwarding to 005fd010
   AI guess (low): Thunk_Forward_005fd010 - Thin wrapper forwarding to unnamed helper
   AI name (med): Forwards target field to Ai_CheckFlagsForTarget */

void Wrap_AiCheckFlagsForTarget(int param_1,undefined4 param_2,undefined4 param_3)

{
  Ai_CheckFlagsForTarget(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
  return;
}



// 005daa60  Map_GetTileIdMasked

/* AI name (med): Indexes tile table with stride and masks to 12 bits */

ushort Map_GetTileIdMasked(int param_1)

{
  int in_ECX;
  
  return *(ushort *)
          (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
          (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
           *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10)) * 2) & 0xfff;
}



// 005daab0  Wrap_GeomTestOrientedBoxList

/* AI guess (low): Wrap_Forward_521ab0 - Forwards to FUN_00521ab0
   AI guess (low): Thunk_Forward_521ab0 - Forwards directly to unnamed helper
   AI name (med): Single forward to Geom_TestOrientedBoxList */

void Wrap_GeomTestOrientedBoxList(void)

{
  Geom_TestOrientedBoxList();
  return;
}



// 005daad0  Dir_CheckQuantizedAngle

/* AI guess (low): Unk_ComputeWithFloatArr - Float compute calls FUN_00598270 and FUN_005efc80
   AI guess (low): Dir_CheckQuantizedAngle - Computes quantized direction, calls two helpers
   AI name (med): Computes yaw sector and quantized direction, then checks */

bool Dir_CheckQuantizedAngle(int param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(short *)(*(int *)(in_ECX + 0x28) + *(int *)(param_1 + 8) * 2) == -1) {
    return false;
  }
  local_18 = *param_2 - *(float *)(param_1 + 0x14);
  local_14 = param_2[1] - *(float *)(param_1 + 0x18);
  local_10 = param_2[2] - *(float *)(param_1 + 0x1c);
  Vec3_ToYawPitch(&local_18);
  local_1c = local_8;
  Angle_MapToSectorIndex(&local_1c);
  local_1c = local_c;
  Angle_QuantizeDirection(&local_1c);
  iVar1 = Wrap_Forward_006083a0(0,1,0,param_3);
  return 0 < iVar1;
}



// 005dabf0  Map_ProbeForTile0xfef

/* AI guess (low): Map_ProbeForTile0xfef - probes tile value 0xfef across three steps
   AI name (med): Probes tile value 0xfef across three neighbour steps */

undefined4 Map_ProbeForTile0xfef(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_20 [32];
  
  Bounds_ResetMinMax();
  if ((*(ushort *)
        (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
        (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
         *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10)) * 2) & 0xfff) == 0xfef) {
    return 1;
  }
  cVar1 = Grid_TryNeighborCell(param_1,local_20,param_2,1);
  if (cVar1 != '\0') {
    iVar2 = Map_GetTileIdMasked(local_20);
    if (iVar2 == 0xfef) {
      return 1;
    }
    cVar1 = Grid_TryNeighborCell(local_20,local_20,param_2,1);
    if (cVar1 != '\0') {
      iVar2 = Map_GetTileIdMasked(local_20);
      if (iVar2 == 0xfef) {
        return 1;
      }
      cVar1 = Grid_TryNeighborCell(local_20,local_20,param_2,1);
      if ((cVar1 != '\0') && (iVar2 = Map_GetTileIdMasked(local_20), iVar2 == 0xfef)) {
        return 1;
      }
    }
  }
  return 0;
}



// 005dace0  Tile_HasEnoughNeighbors

/* AI name (med): counts neighbor tiles, returns true if enough */

uint Tile_HasEnoughNeighbors(int *param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  piVar2 = param_1;
  Bounds_ResetMinMax();
  iVar5 = *param_1;
  local_28 = 0;
  cVar4 = Ai_CheckFlagsForTarget(param_1[4],0xff3,&DAT_01279e9c);
  uVar3 = (uint)(iVar5 == 1);
  if (cVar4 != '\0') {
    iVar6 = *param_1;
    if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
    uVar1 = *(ushort *)
             (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
             (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8) +
                                  0x20 + param_1[1] * 0x40) + param_1[2] * 2) * 0x1c2 + param_1[4] +
             param_1[3] * 0x1c) * 2);
    if (0xfee < (uVar1 & 0xfff)) {
      return CONCAT22((short)((uint)(param_1[3] * 7) >> 0x10),uVar1) & 0xffff0f00;
    }
    iVar6 = 0;
    param_1 = (int *)(uint)(iVar5 == 1);
    do {
      Thunk_Grid_TryNeighborCell(piVar2,&local_20,iVar6,1);
      cVar4 = Key4_Equals(&local_20);
      if (cVar4 != '\0') {
        Thunk_Grid_TryNeighborCell(piVar2,&local_20,iVar6,2);
      }
      cVar4 = Cmp_EqualKey4(&local_20);
      if (cVar4 != '\0') {
        if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
        if ((*(ushort *)
              (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
              (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8) +
                                   0x20 + local_1c * 0x40) + local_18 * 2) * 0x1c2 + local_10 +
              local_14 * 0x1c) * 2) & 0xfff) == 0xff1) {
          param_1 = (int *)((int)param_1 + 1);
        }
        else {
          cVar4 = Wrap_AiCheckFlagsForTarget(&local_20,0xff3,&DAT_01279e9c);
          if (cVar4 != '\0') {
            local_28 = local_28 + 1;
          }
        }
      }
      iVar6 = iVar6 + 1;
      uVar3 = (uint)param_1;
    } while (iVar6 < 8);
  }
  param_1 = (int *)uVar3;
  if (((int)param_1 < 3) || (local_28 < 2)) {
    return 0;
  }
  return 1;
}



// 005dafd0  Grid_ComputeCellBounds

/* AI guess (low): Wrap_Forward_522930 - Forwards to FUN_00522930
   AI name (med): Computes cell bounds from grid spacing and offsets */

void Grid_ComputeCellBounds(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  int in_ECX;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  Vec3_GetOrDefault(local_c,&local_18);
  fVar1 = *(float *)(in_ECX + 0xc);
  local_18 = (float)param_1 * fVar1 * 16.0 + local_18;
  local_14 = (float)param_2 * *(float *)(in_ECX + 8) + local_14;
  *param_4 = local_18;
  local_10 = (float)param_3 * fVar1 * 16.0 + local_10;
  param_4[2] = local_10;
  param_4[1] = local_14;
  *param_4 = *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 0.5 + local_18;
  param_4[1] = *(float *)(in_ECX + 8) * 0.5 + local_14;
  param_4[2] = *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 0.5 + local_10;
  return;
}



// 005db110  Entity_FindNearestCandidate

/* AI guess (low): Class_ProcessEntries160 - Iterates 0x160-byte entries calling helpers
   AI name (med): Iterates 0x160-byte entries, keeps nearest by distance */

undefined4 Entity_FindNearestCandidate(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_c [12];
  
  local_28 = 3.4028235e+38;
  Bounds_ResetMinMax();
  iVar2 = *(int *)(in_ECX + 0x34);
  iVar5 = 0;
  if (iVar2 < 1) {
    return param_1;
  }
  iVar4 = 0;
  do {
    iVar3 = *(int *)(in_ECX + 0x30);
    Bounds_ResetMinMax();
    Obj_DecodePackedFields(*(undefined4 *)(iVar3 + iVar4 + 4),local_20);
    if (local_1c != -1) {
      fVar6 = (float10)Dist_WeightedSquared(param_2,local_c);
      fVar1 = (float)fVar6;
      if ((fVar1 < local_28) && (CopyFrom_8Dwords(local_20), local_28 = fVar1, fVar1 < 100.0)) {
        return param_1;
      }
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x160;
    if (iVar2 <= iVar5) {
      return param_1;
    }
  } while( true );
}



// 005db210  Math_ComputeDistance

/* AI name (med): Square root of vector helper results */

void Math_ComputeDistance(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_50;
  int local_4c;
  undefined1 local_40 [20];
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  iVar2 = in_ECX[1];
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  iVar2 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x34 + iVar2 * 8);
  local_4c = in_ECX[0xd];
  if (0 < local_4c) {
    local_5c = 0;
    do {
      iVar1 = in_ECX[0xc];
      Bounds_ResetMinMax();
      Obj_DecodePackedFields(*(undefined4 *)(iVar1 + local_5c + 4),local_20);
      iVar6 = 0;
      local_64 = 0;
      local_50 = 0;
      if (0 < iVar2) {
        local_60 = 0;
        do {
          if (2 < iVar6) break;
          if (local_50 != *in_ECX) {
            iVar3 = in_ECX[1];
            if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
              iVar3 = 1;
            }
            else {
              iVar3 = 0;
            }
            iVar3 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + local_60;
            local_58 = *(int *)(iVar3 + 0x34);
            if (0 < local_58) {
              iVar5 = 0;
              puVar4 = (undefined4 *)(iVar1 + local_5c + 0xf8 + iVar6 * 4);
              do {
                puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x30) + iVar5);
                Bounds_ResetMinMax();
                Obj_DecodePackedFields(puVar7[1],local_40);
                if (SQRT((local_28 - local_8) * (local_28 - local_8) +
                         (local_2c - local_c) * (local_2c - local_c) +
                         (local_24 - local_4) * (local_24 - local_4)) < (float)in_ECX[3] * 2.0) {
                  local_64 = local_64 + 1;
                  *puVar4 = *puVar7;
                  puVar4 = puVar4 + 1;
                }
                iVar5 = iVar5 + 0x160;
                local_58 = local_58 + -1;
              } while (local_58 != 0);
              iVar6 = local_64;
            }
          }
          local_60 = local_60 + 0x40;
          local_50 = local_50 + 1;
        } while (local_50 < iVar2);
      }
      local_5c = local_5c + 0x160;
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
  return;
}



// 005db430  Ai_QueryTargetIfEnabled

/* AI guess (low): Unk_CallsPair_005db430 - Calls two helpers, no strings
   AI name (med): Flag-gated query calling two helpers, no strings */

uint Ai_QueryTargetIfEnabled(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = Obj_DecodePackedFields(*(undefined4 *)(param_1 + 4),param_3);
  if (*(char *)(param_1 + 0x15c) == '\0') {
    uVar1 = Ai_CheckFlagsForTarget(*(undefined4 *)(param_3 + 0x10),param_2,&DAT_01279e9c);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// 005db4b0  Serialize_AIMapNodeState

/* AI guess (low): AIMap_Update - Updates AI map node state via helper
   AI name (med): Writes many fields through stream vcalls, serialization pattern */

void Serialize_AIMapNodeState(int *param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = 4;
  uStack_1c = 0x5db4c6;
  (**(code **)(*param_1 + 0x1c))();
  uStack_1c = 4;
  iStack_20 = in_ECX + 4;
  uStack_24 = 0x5db4d5;
  (**(code **)(*param_1 + 0x1c))();
  uStack_24 = 4;
  iStack_28 = in_ECX + 0x14;
  uStack_2c = 0x5db4e4;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  uStack_2c = 4;
  iStack_30 = in_ECX + 0x18;
  uStack_34 = 0x5db4f3;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
  uStack_34 = 4;
  iStack_38 = in_ECX + 0x1c;
  uStack_3c = 0x5db502;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_24 = *(undefined4 *)(in_ECX + 0x24);
  uStack_3c = 4;
  (**(code **)(*param_1 + 0x1c))(&uStack_24);
  uVar2 = 0;
  if (uStack_2c != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x20) + uVar2 * 2,2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_2c);
  }
  uStack_2c = *(uint *)(in_ECX + 0x2c);
  iVar4 = 4;
  (**(code **)(*param_1 + 0x1c))(&uStack_2c);
  uVar2 = 0;
  if (uStack_34 != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x28) + uVar2 * 2,2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_34);
  }
  uStack_3c = *(undefined4 *)(in_ECX + 0x34);
  (**(code **)(*param_1 + 0x1c))(&uStack_3c,4);
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      Serialize_WriteStateRecord(param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}



// 005db5d0  Parse_IntsFromString

/* AI name (high): sscanf-style %d parsing of integer tuples */

void Parse_IntsFromString(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  uint uVar4;
  
  piVar3 = param_2;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d %d %d %d %d",*in_ECX,in_ECX[1],
             in_ECX[5],in_ECX[6],in_ECX[7],in_ECX[9],in_ECX[0xb],in_ECX[0xd]);
  uVar2 = in_ECX[9];
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
      FormatWideStringAlloc
                (*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d",(int)*(short *)(in_ECX[8] + uVar4 * 2),
                 (int)*(short *)(in_ECX[10] + uVar4 * 2));
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  param_2 = (int *)in_ECX[0xd];
  if (0 < (int)param_2) {
    do {
      Serialize_WriteStateLines(param_1,piVar3);
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return;
}



// 005db720  Vec_ResizeWord16

/* AI name (med): Grows array of 16-bit values, copies old contents */

void Vec_ResizeWord16(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((in_ECX[1] <= param_1) && (uVar1 = param_1 + 1, uVar1 != in_ECX[1])) {
    if (0 < (int)uVar1) {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 2),&DAT_011e86e0);
      if (*in_ECX != 0) {
        uVar2 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar2 = uVar1;
        }
        while (uVar2 != 0) {
          *(undefined2 *)(iVar3 + (uVar2 - 1) * 2) = *(undefined2 *)(*in_ECX + -2 + uVar2 * 2);
          uVar2 = uVar2 - 1;
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar3;
      in_ECX[1] = uVar1;
      return;
    }
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    *in_ECX = 0;
    in_ECX[1] = uVar1;
  }
  return;
}



// 005db850  AIMap_PositionInfoCopy

/* AI name (med): Copy-constructs AIMap position info array */

int AIMap_PositionInfoCopy(int param_1,int param_2,int param_3,AIMap_PositionInfo *param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3f140;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_4,param_3,param_1);
    param_3 = param_3 + 0x24;
  }
  ExceptionList = local_10;
  return param_3;
}



// 005db8a9  Catch_All@005db8a9

void Catch_All_005db8a9(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
  for (puVar2 = *(undefined4 **)(unaff_EBP + -0x14); puVar2 != puVar1; puVar2 = puVar2 + 9) {
    (**(code **)*puVar2)(0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005db8f0  Grid_QueryPointTile

/* AI guess (low): Grid_QueryPointTile - bounds check then tile index and dispatch
   AI name (med): Bounds check, tile index math, dispatch to cell helpers */

void Grid_QueryPointTile(float *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  Vec3_GetOrDefault(&local_c,&local_18);
  if (local_18 <= *param_1) {
    if (local_14 <= param_1[1]) {
      if ((((local_10 <= param_1[2]) && (*param_1 <= local_c)) && (param_1[1] <= local_8)) &&
         (param_1[2] <= local_4)) {
        fVar4 = (float)in_ECX[2];
        uVar11 = (uint)(((fVar3 - local_10) + 0.001) / (float)in_ECX[3]);
        uVar5 = uVar11 & 0x80000003;
        uVar10 = (uint)(((fVar1 - local_18) + 0.001) / (float)in_ECX[3]);
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar8 = uVar10 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        uVar6 = Table_Lookup2DDword(uVar8,uVar5);
        uVar5 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar8 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        uVar7 = Table_Get4x4Entry(uVar8,uVar5);
        iVar9 = (int)(((fVar2 - local_14) + 0.001) / fVar4);
        if (in_ECX[6] == 1) {
          iVar9 = 0;
        }
        iVar9 = Grid_GetCellIndex((int)(uVar10 + ((int)uVar10 >> 0x1f & 0xfU)) >> 4,iVar9,
                                  (int)(uVar11 + ((int)uVar11 >> 0x1f & 0xfU)) >> 4);
        if ((iVar9 < 0) || ((int)in_ECX[9] <= iVar9)) {
          CopyFrom_8Dwords(&DAT_010f4004);
          return;
        }
        if (param_3 == '\0') {
          Struct_SetFromDefaultsOrParams(param_1,in_ECX[1],*in_ECX,iVar9,uVar7,uVar6);
          return;
        }
        Scene_ApplyCommand(iVar9,uVar7,uVar6,param_2);
        return;
      }
    }
  }
  CopyFrom_8Dwords(&DAT_010f4004);
  return;
}



// 005dbb80  Slot_TryClaimCell

/* AI guess (low): Unk_CheckAndClaimSlot - Checks flags in table, conditionally claims slot
   AI name (med): Checks tile flags, conditionally claims neighbour cell */

undefined1 Slot_TryClaimCell(undefined4 param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined1 uVar3;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  
  uVar3 = 0;
  CopyFrom_8Dwords(param_1);
  cVar1 = Ai_CheckFlagsForTarget(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c);
  if (cVar1 == '\0') {
    CopyFrom_8Dwords(param_2);
    if (param_3 == '\0') {
      iVar2 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar2 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) == 0) ||
         ((*(ushort *)(iVar2 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) == 0xfff))
      goto LAB_005dbcc9;
    }
    cVar1 = Grid_TryNeighborCell(local_20,local_20,8,0);
    if (cVar1 != '\0') {
      iVar2 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar2 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) != 0) &&
         ((*(ushort *)(iVar2 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) != 0xfff)) {
        CopyFrom_8Dwords(local_20);
      }
    }
  }
  else {
    uVar3 = 1;
  }
LAB_005dbcc9:
  if ((param_4 != '\0') && (*(int *)(param_2 + 4) != -1)) {
    Scene_ApplyCommand(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                       *(undefined4 *)(param_2 + 0x10),param_2);
  }
  return uVar3;
}



// 005dbd00  Search_BestCandidateRank

/* AI guess (low): Search_BestCandidateRank - Ranks up to eight candidates, keeps best result
   AI name (med): Ranks up to eight neighbour candidates, keeps best */

undefined4
Search_BestCandidateRank(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint local_24;
  undefined1 local_20 [16];
  undefined4 local_10;
  float local_8;
  
  CopyFrom_8Dwords(param_1);
  bVar3 = false;
  local_24 = 0;
  Slot_TryClaimCell(param_1,param_2,param_4,param_3);
  iVar5 = *(int *)(in_ECX + 4);
  fVar1 = *(float *)(param_2 + 0x18);
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  fVar2 = *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  cVar4 = Ai_CheckFlagsForTarget(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c);
  if (cVar4 != '\0') {
    return 1;
  }
  Bounds_ResetMinMax();
  iVar5 = 0;
  do {
    cVar4 = Grid_TryNeighborCell(param_2,local_20,iVar5,1);
    if (cVar4 != '\0') {
      Slot_TryClaimCell(local_20,local_20,1,param_3);
      cVar4 = Ai_CheckFlagsForTarget(local_10,0xff3,&DAT_01279e9c);
      if (cVar4 != '\0') {
        uVar6 = 0;
        if ((local_8 <= fVar1) || (fVar2 <= local_8 - fVar1)) {
          if ((fVar1 < local_8) || (fVar2 + fVar1 < local_8)) {
            if (local_8 < fVar1) {
              uVar6 = 2;
            }
          }
          else {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 1;
        }
        if (local_24 < uVar6) {
          CopyFrom_8Dwords(local_20);
          bVar3 = true;
          local_24 = uVar6;
          if (uVar6 == 3) {
            return 1;
          }
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  if (!bVar3) {
    iVar5 = 0;
    do {
      cVar4 = Grid_TryNeighborCell(param_2,local_20,iVar5,1);
      if (((cVar4 != '\0') &&
          (cVar4 = Grid_TryNeighborCell(local_20,local_20,iVar5,1), cVar4 != '\0')) &&
         (cVar4 = Grid_TryNeighborCell(local_20,local_20,iVar5,1), cVar4 != '\0')) {
        Slot_TryClaimCell(local_20,local_20,1,param_3);
        cVar4 = Ai_CheckFlagsForTarget(local_10,0xff3,&DAT_01279e9c);
        if (cVar4 != '\0') {
          uVar6 = 0;
          if ((local_8 <= fVar1) || (fVar2 <= local_8 - fVar1)) {
            if ((fVar1 < local_8) || (fVar2 + fVar1 < local_8)) {
              if (local_8 < fVar1) {
                uVar6 = 2;
              }
            }
            else {
              uVar6 = 3;
            }
          }
          else {
            uVar6 = 1;
          }
          if ((local_24 < uVar6) && (CopyFrom_8Dwords(local_20), local_24 = uVar6, uVar6 == 3)) {
            return 1;
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 8);
  }
  return 0;
}



// 005dc050  Tile_IsOccupiedNearby

/* AI name (med): checks occupancy bits of neighbouring tiles */

undefined1 Tile_IsOccupiedNearby(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  undefined1 uVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  
  CopyFrom_8Dwords(param_1);
  puVar1 = (ushort *)
           (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_2 + 8) * 2) * 900 +
            *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + *(int *)(param_2 + 0xc) * 0x38);
  uVar2 = 0;
  if ((((uint)*puVar1 & 1 << ((byte)*(int *)(param_2 + 0x10) & 0x1f)) != 0) &&
     ((puVar1[*(int *)(param_2 + 0x10) + 4] & 0xfff) != 0xfff)) {
    return 1;
  }
  Bounds_ResetMinMax();
  iVar5 = 0;
  do {
    cVar3 = Grid_TryNeighborCell(param_2,local_20,iVar5,1);
    if (cVar3 != '\0') {
      iVar4 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar4 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) != 0) &&
         ((*(ushort *)(iVar4 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) != 0xfff)) {
        CopyFrom_8Dwords(local_20);
        return 1;
      }
    }
    iVar5 = iVar5 + 1;
    if (7 < iVar5) {
      iVar5 = 0;
      do {
        cVar3 = Grid_TryNeighborCell(param_2,local_20,iVar5,1);
        if (cVar3 != '\0') {
          cVar3 = Grid_TryNeighborCell(local_20,local_20,iVar5,1);
          if (cVar3 != '\0') {
            cVar3 = Grid_TryNeighborCell(local_20,local_20,iVar5,1);
            if (cVar3 != '\0') {
              iVar4 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
                      *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
              if ((((uint)*(ushort *)(iVar4 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) != 0)
                 && ((*(ushort *)(iVar4 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) != 0xfff)) {
                CopyFrom_8Dwords(local_20);
                uVar2 = 1;
              }
            }
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
      return uVar2;
    }
  } while( true );
}



// 005dc230  Layout_TryPlaceItem

/* AI guess (low): Layout_TryPlaceItem - placement check with cell lookup
   AI name (med): Placement check via neighbour cell and move-cost scoring */

undefined4 Layout_TryPlaceItem(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  Grid_TryNeighborCell(param_1,param_2,param_3,param_4);
  cVar1 = Cmp_EqualKey4(param_2);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(in_ECX + 4);
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
    cVar1 = AIMap_ScoreMoveCost(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                                *(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_2 + 8) * 2) *
                                900 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) +
                                *(int *)(param_2 + 0xc) * 0x38,*(undefined4 *)(param_2 + 0x10),
                                *(undefined4 *)(param_2 + 0x18),
                                *(undefined4 *)
                                 (iVar2 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)),
                                *(undefined4 *)
                                 (iVar3 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0)),
                                *(undefined4 *)(in_ECX + 0xc));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// 005dc370  Probe_AnyModeSucceeds

/* AI guess (low): Probe_AnyModeSucceeds - tries three query modes, returns true if any succeeds
   AI name (med): Tries three neighbour query modes, returns any success */

undefined4 Probe_AnyModeSucceeds(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = Grid_TryNeighborCell(param_1,param_2,param_3,1);
  if ((((cVar1 == '\0') ||
       (cVar1 = Ai_CheckFlagsForTarget(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c),
       cVar1 == '\0')) &&
      ((cVar1 = Grid_TryNeighborCell(param_1,param_2,param_3,2), cVar1 == '\0' ||
       (cVar1 = Wrap_AiCheckFlagsForTarget(param_2,0xff3,&DAT_01279e9c), cVar1 == '\0')))) &&
     ((cVar1 = Grid_TryNeighborCell(param_1,param_2,param_3,0), cVar1 == '\0' ||
      (cVar1 = Wrap_AiCheckFlagsForTarget(param_2,0xff3,&DAT_01279e9c), cVar1 == '\0')))) {
    return 0;
  }
  return 1;
}



// 005dc440  Wrap_InitAndDispatch

/* AI guess (low): Wrap_InitAndDispatch - Calls three helpers in sequence, no own logic
   AI name (med): Resets bounds then calls two helpers in sequence */

void Wrap_InitAndDispatch(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [16];
  undefined4 local_10;
  
  Bounds_ResetMinMax();
  Grid_QueryPointTile(param_1,local_20,0);
  Ai_CheckFlagsForTarget(local_10,param_2,param_3);
  return;
}



// 005dc540  Event_DispatchIfListening

/* AI name (med): Sends event to listener when enabled, else queues */

void Event_DispatchIfListening(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) &&
     (iVar2 = **(int **)(DAT_01279d80 + 0x3c0), iVar2 != 0)) {
    if ((param_3 == 1) || ((param_3 == 4 || (param_3 == 3)))) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
    if (*(char *)(iVar2 + 0x14 + iVar1) != '\0') {
      iVar2 = Hull_FindContainingIndex(param_1,param_3);
      if (iVar2 == -1) {
        Struct_SetFromDefaultsOrParams(param_1,param_3,0xffffffff,0xffffffff,0,0);
        return;
      }
      uVar3 = 1;
      Table_GetRowAddrByType(iVar2,param_3);
      Grid_QueryPointTile(param_1,param_2,uVar3);
      return;
    }
  }
  CopyFrom_8Dwords(&DAT_010f4004);
  return;
}



// 005dcf70  Search_NeighbourRayHit

/* AI guess (low): Search_NeighbourRayHit - samples offsets with normal nudge, tests hits
   AI name (med): Samples offsets with normal nudge and tests hits */

undefined1 Search_NeighbourRayHit(int param_1,int param_2,int *param_3)

{
  short sVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *local_70;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  sVar1 = *(short *)(in_ECX[8] + param_1 * 2);
  iVar8 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  cVar4 = Ai_CheckFlagsForTarget(0x10,0xff3,&DAT_01279e9c);
  if (cVar4 == '\0') {
    return 0;
  }
  local_70 = (ushort *)(sVar1 * 900 + iVar8 + param_2 * 0x38 + 8);
  iVar8 = 0;
  do {
    if (((*local_70 & 0xfff) != 0xffa) &&
       (cVar4 = Ai_CheckFlagsForTarget(iVar8,0,&DAT_01279e9c), cVar4 != '\0')) {
      iVar7 = 0;
      do {
        Bounds_ResetMinMax();
        Scene_ApplyCommand(param_1,param_2,iVar8,local_20);
        local_64 = local_c;
        local_60 = local_8;
        local_5c = local_4;
        Wrap_InitVec2ZeroOne(local_4c);
        Math_ComputeDirFromAngles_005d9200(local_4c);
        fVar2 = 1.0 / SQRT(local_58 * local_58 + local_54 * local_54 + local_50 * local_50);
        fVar3 = (float)in_ECX[3] * 1.5;
        local_58 = fVar3 * local_58 * fVar2;
        local_50 = local_50 * fVar2 * fVar3;
        local_54 = local_54 * fVar2 * fVar3;
        local_64 = local_58 + local_64;
        local_5c = local_5c + local_50;
        iVar5 = in_ECX[1];
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        local_60 = *(float *)(iVar6 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) * 1.5 +
                   local_54 + local_60;
        iVar5 = Hull_FindContainingIndex(&local_64,iVar5);
        if ((iVar5 != -1) && (iVar5 != *in_ECX)) {
          Bounds_ResetMinMax();
          Grid_QueryPointTile(&local_64,local_40,0);
          Slot_TryClaimCell(local_40,local_40,0,1);
          cVar4 = Ai_CheckFlagsForTarget(local_30,0xff3,&DAT_01279e9c);
          if (cVar4 != '\0') {
            *param_3 = iVar8;
            return 1;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
    }
    local_70 = local_70 + 1;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x10);
  return 0;
}



// 005dd310  Ai_PickRandomCandidate

/* AI guess (low): Ai_PickRandomCandidate - loops candidate checks, picks random valid entry
   AI name (med): Candidate loops then Rand_NextWord pick of valid entry */

void Ai_PickRandomCandidate(undefined4 param_1,float param_2)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_134;
  undefined1 local_120 [8];
  int local_118;
  int local_114;
  int local_110;
  undefined4 local_100 [64];
  
  iVar3 = 7;
  do {
    Bounds_ResetMinMax();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = 0;
  local_134 = 0;
  do {
    CopyFrom_8Dwords(param_1);
    for (fVar1 = *(float *)(in_ECX + 0xc) * 4.0; fVar1 < param_2;
        fVar1 = *(float *)(in_ECX + 0xc) * 4.0 + fVar1) {
      cVar2 = Probe_AnyModeSucceeds(local_120,local_120,iVar3);
      for (iVar4 = 0; (cVar2 != '\0' && (iVar4 < 4)); iVar4 = iVar4 + 1) {
        cVar2 = Probe_AnyModeSucceeds(local_120,local_120,iVar3);
      }
      cVar2 = Ai_CheckFlagsForTarget(local_110,0xff3,&DAT_01279e9c);
      if (((cVar2 != '\0') &&
          ((*(ushort *)
             (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
             (*(short *)(*(int *)(in_ECX + 0x20) + local_118 * 2) * 0x1c2 + local_110 +
             local_114 * 0x1c) * 2) & 0xfff) != 0xff1)) &&
         (iVar4 = Wrap_Forward_006083a0(iVar3,1,0,0), 2 < iVar4)) {
        CopyFrom_8Dwords(local_120);
        local_134 = local_134 + 1;
        break;
      }
    }
    iVar3 = iVar3 + 1;
    if (7 < iVar3) {
      if (local_134 < 1) {
        puVar5 = &DAT_010f4004;
      }
      else {
        iVar3 = Rand_NextWord();
        puVar5 = local_100 + (iVar3 % local_134) * 8;
      }
      CopyFrom_8Dwords(puVar5);
      return;
    }
  } while( true );
}



// 005dd5e0  Vec_ResizeVec3Stride

/* AI name (med): Resizes 0xc-stride vector and copies vertex data */

undefined4 Vec_ResizeVec3Stride(int *param_1,float *param_2,int *param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  undefined4 local_30;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  
  iVar10 = 0;
  if (param_3 != (int *)0x0) {
    iVar10 = in_ECX[1];
    if (((iVar10 == 1) || (iVar10 == 4)) || (iVar10 == 3)) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
    uVar12 = (int)(param_4 / *(float *)(iVar10 * 0x5c + 0x6c + **(int **)(DAT_01279d80 + 0x3c0))) +
             1;
    if (uVar12 != param_3[1]) {
      if ((int)uVar12 < 1) {
        Mem_FreeOrRelease(*param_3,DAT_011e86d8);
        *param_3 = 0;
      }
      else {
        iVar10 = std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)uVar12 * 0xc >> 0x20) != 0) |
                            (uint)((ulonglong)uVar12 * 0xc),&DAT_011e86e0);
        if (*param_3 != 0) {
          uVar11 = param_3[1];
          if ((int)uVar12 < param_3[1]) {
            uVar11 = uVar12;
          }
          if (uVar11 != 0) {
            puVar8 = (undefined4 *)(iVar10 + 8 + uVar11 * 0xc);
            do {
              puVar9 = puVar8 + -3;
              puVar5 = (undefined4 *)((int)puVar9 + *param_3 + (-8 - iVar10));
              uVar11 = uVar11 - 1;
              puVar8[-5] = *puVar5;
              puVar8[-4] = puVar5[1];
              *puVar9 = puVar5[2];
              puVar8 = puVar9;
            } while (uVar11 != 0);
          }
          Mem_FreeOrRelease(*param_3,DAT_011e86d8);
        }
        *param_3 = iVar10;
      }
      param_3[1] = uVar12;
    }
    piVar2 = (int *)*param_3;
    *piVar2 = param_1[5];
    iVar10 = 1;
    piVar2[1] = param_1[6];
    piVar2[2] = param_1[7];
  }
  fVar13 = 0.0;
  iVar6 = *param_1;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  fVar1 = *(float *)(iVar6 * 0x5c + 0x6c + **(int **)(DAT_01279d80 + 0x3c0));
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  local_4c = *param_2;
  local_44 = param_2[2];
  local_64 = DAT_01279cdc;
  local_60 = DAT_01279ce0;
  local_5c = DAT_01279ce4;
  local_48 = param_2[1];
  fVar3 = param_4 - fVar1;
  if (fVar3 < 0.0) {
    return 1;
  }
  iVar10 = iVar10 * 0xc;
  while( true ) {
    fVar13 = fVar1 + fVar13;
    local_58 = local_4c * fVar13 + (float)param_1[5];
    local_50 = local_44 * fVar13 + (float)param_1[7];
    local_54 = (local_48 * fVar13 + (float)param_1[6]) - DAT_010f41b0 * fVar13 * fVar13 * 0.5;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((local_64 != DAT_01279cdc) || (local_60 != DAT_01279ce0)) || (local_5c != DAT_01279ce4)) {
      local_58 = local_64;
      local_50 = local_5c;
    }
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    local_5c = DAT_01279ce4;
    local_60 = DAT_01279ce0;
    local_64 = DAT_01279cdc;
    if (param_3 != (int *)0x0) {
      pfVar7 = (float *)(*param_3 + iVar10);
      *pfVar7 = local_58;
      pfVar7[1] = local_54;
      pfVar7[2] = local_50;
      iVar10 = iVar10 + 0xc;
    }
    Bounds_ResetMinMax();
    Event_DispatchIfListening(&local_58,local_20,*param_1);
    if ((local_1c == -1) || (local_1c != *in_ECX)) {
      return 0;
    }
    Bounds_ResetMinMax();
    cVar4 = Grid_TryNeighborCell(local_20,local_40,8,2);
    if (cVar4 == '\0') {
      return 0;
    }
    cVar4 = Ai_CheckFlagsForTarget(local_30,0xff3,&DAT_01279e9c);
    if ((cVar4 != '\0') && (iVar6 = Tile_GetIndexValue(local_40), iVar6 != 0xff1)) break;
    cVar4 = Cull_TestCandidateScore(local_40);
    if (cVar4 == '\0') {
      return 0;
    }
    cVar4 = Cull_TestCandidateScore(local_20);
    if ((cVar4 == '\0') && (1.0 < local_28 - local_54)) {
      if (param_4 / 3.0 < fVar13) {
        return 0;
      }
      local_60 = local_54;
      local_64 = local_58;
      local_5c = local_50;
      local_4c = local_4c * 0.5;
      local_44 = local_44 * 0.5;
      if ((ABS(local_4c) < 1.0) && (ABS(local_44) < 1.0)) {
        return 0;
      }
    }
    if (fVar3 < fVar13) {
      return 1;
    }
  }
  return 0;
}



// 005ddbe0  Array_ResizeFromLength

/* AI guess (low): Array_ResizeFromLength - Resizes 12-byte array from float length, body cut
   AI name (med): Resizes 12-byte array from float length, frees on failure */

undefined4 Array_ResizeFromLength(int *param_1,float *param_2,int *param_3,float param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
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
  double local_74;
  undefined1 local_6c [4];
  int local_68;
  undefined4 local_5c;
  undefined1 local_4c [16];
  undefined4 local_3c;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  
  iVar6 = *param_1;
  iVar12 = 0;
  local_8c = 0.0;
  local_9c = 0;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  local_78 = *(float *)(iVar8 * 0x5c + 0x90 + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  local_88 = *(float *)(iVar6 * 0x5c + **(int **)(DAT_01279d80 + 0x3c0) + 0x6c);
  fVar4 = 0.0;
  if (param_3 != (int *)0x0) {
    if (param_3[1] != 0) {
      Mem_FreeOrRelease(*param_3,DAT_011e86d8);
      *param_3 = 0;
      param_3[1] = 0;
    }
    uVar13 = (int)((param_4 + 0.005) / local_88) + 1;
    if (uVar13 != param_3[1]) {
      if ((int)uVar13 < 1) {
        Mem_FreeOrRelease(*param_3,DAT_011e86d8);
        *param_3 = 0;
      }
      else {
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar13 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar13 * 0xc),&DAT_011e86e0);
        if (*param_3 != 0) {
          uVar11 = param_3[1];
          if ((int)uVar13 < param_3[1]) {
            uVar11 = uVar13;
          }
          if (uVar11 != 0) {
            puVar9 = (undefined4 *)(iVar6 + 8 + uVar11 * 0xc);
            do {
              puVar10 = puVar9 + -3;
              iVar12 = *param_3 + (-8 - iVar6);
              puVar9[-5] = *(undefined4 *)(iVar12 + (int)puVar10);
              uVar11 = uVar11 - 1;
              puVar9[-4] = *(undefined4 *)((int)puVar10 + iVar12 + 4);
              *puVar10 = *(undefined4 *)((int)puVar10 + iVar12 + 8);
              puVar9 = puVar10;
            } while (uVar11 != 0);
          }
          Mem_FreeOrRelease(*param_3,DAT_011e86d8);
        }
        *param_3 = iVar6;
      }
      param_3[1] = uVar13;
    }
    piVar1 = (int *)*param_3;
    *piVar1 = param_1[5];
    local_9c = 1;
    iVar12 = 1;
    piVar1[1] = param_1[6];
    piVar1[2] = param_1[7];
    fVar4 = local_8c;
  }
  local_8c = fVar4;
  local_94 = (float)param_1[6];
  local_84 = (float)param_1[5];
  local_90 = (float)param_1[7];
  local_74 = (double)param_4 - (double)local_88;
  if (0.0 <= local_74) {
    iVar12 = iVar12 * 0xc;
    local_98 = local_84;
    do {
      local_8c = local_88 + local_8c;
      local_28 = param_2[1] * local_8c;
      local_84 = (float)param_1[5] + *param_2 * local_8c;
      local_7c = param_2[2] * local_8c + (float)param_1[7];
      local_80 = (local_28 + (float)param_1[6]) - local_78 * local_8c * local_8c * 0.5;
      if (param_3 != (int *)0x0) {
        local_9c = local_9c + 1;
        pfVar7 = (float *)(*param_3 + iVar12);
        *pfVar7 = local_84;
        pfVar7[1] = local_80;
        pfVar7[2] = local_7c;
        iVar12 = iVar12 + 0xc;
      }
      Bounds_ResetMinMax();
      Event_DispatchIfListening(&local_84,local_20,*param_1);
      if ((local_1c == -1) || (local_1c != *in_ECX)) {
        return 0;
      }
      cVar5 = Cull_TestCandidateScore(local_20);
      if (cVar5 == '\0') {
        return 0;
      }
      Bounds_ResetMinMax();
      cVar5 = Grid_TryNeighborCell(local_20,local_4c,8,2);
      if (cVar5 == '\0') {
        return 0;
      }
      cVar5 = Cull_TestCandidateScore(local_4c);
      if (cVar5 == '\0') {
        return 0;
      }
      cVar5 = Ai_CheckFlagsForTarget(local_3c,0xff3,&DAT_01279e9c);
      if (cVar5 != '\0') {
        return 0;
      }
      if ((float)in_ECX[2] * 0.5 < ABS(local_94 - local_80)) {
        do {
          Bounds_ResetMinMax();
          Event_DispatchIfListening(&local_98,local_6c,*param_1);
          if (local_68 == -1) {
            return 0;
          }
          if (local_68 != *in_ECX) {
            return 0;
          }
          cVar5 = Cull_TestCandidateScore(local_6c);
          if (cVar5 == '\0') {
            return 0;
          }
          cVar5 = Ai_CheckFlagsForTarget(local_5c,0xff3,&DAT_01279e9c);
          if (cVar5 != '\0') {
            return 0;
          }
          fVar4 = (float)in_ECX[2] * 0.5;
          if (local_94 - local_80 <= 0.0) {
            local_94 = local_94 + fVar4;
            fVar2 = local_80;
            fVar3 = local_94;
          }
          else {
            local_94 = local_94 - fVar4;
            fVar2 = local_94;
            fVar3 = local_80;
          }
        } while ((0.0 < fVar2 - fVar3) && (fVar4 < ABS(local_94 - local_80)));
      }
      local_90 = local_7c;
      local_98 = local_84;
      local_94 = local_80;
    } while ((double)local_8c <= local_74);
    iVar12 = local_9c;
  }
  if ((param_3 != (int *)0x0) && (iVar12 < param_3[1])) {
    pfVar7 = (float *)(*param_3 + iVar12 * 0xc);
    *pfVar7 = local_84;
    pfVar7[1] = local_94;
    pfVar7[2] = local_90;
  }
  return 1;
}



// 005de1d0  Collide_SphereSweepTest

/* AI name (med): Sphere sweep distance test with normalize and callbacks */

undefined4 Collide_SphereSweepTest(undefined4 *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *in_ECX;
  float10 fVar5;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_10;
  
  fVar1 = *(float *)(param_2 + 0x14) - (float)param_1[5];
  fVar2 = *(float *)(param_2 + 0x18) - (float)param_1[6];
  fVar3 = *(float *)(param_2 + 0x1c) - (float)param_1[7];
  fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar2 = *param_3 * *param_3;
  if ((fVar2 <= fVar1) &&
     (((fVar1 <= param_3[1] * param_3[1] ||
       ((*param_4 < *(float *)(param_2 + 0x18) - (float)param_1[6] &&
        (fVar3 = param_3[1] + *param_4, fVar1 <= fVar3 * fVar3)))) && (fVar2 <= fVar1)))) {
    local_2c = *(float *)(param_2 + 0x14) - (float)param_1[5];
    local_24 = *(float *)(param_2 + 0x1c) - (float)param_1[7];
    if (1.0 <= *(float *)(param_2 + 0x18) - (float)param_1[6]) {
      local_28 = 0.0;
      fVar5 = (float10)w__CIsqrt();
      if (ABS((float)fVar5 - 0.0) <= 0.0001) {
        return 0;
      }
      fVar1 = 1.0 / (float)fVar5;
      local_2c = *(float *)(param_2 + 0x14) + fVar1 * local_2c + fVar1 * local_2c;
      local_28 = *(float *)(param_2 + 0x18) + fVar1 * 0.0 + fVar1 * 0.0;
      local_24 = *(float *)(param_2 + 0x1c) + local_24 * fVar1 + local_24 * fVar1;
      Bounds_ResetMinMax();
      Event_DispatchIfListening(&local_2c,local_20,*param_1);
      if (((local_1c != -1) && (local_1c == *in_ECX)) &&
         (cVar4 = Table_CheckSlotValid(local_10), cVar4 != '\0')) {
        Slot_TryClaimCell(local_20,local_20,0,1);
        cVar4 = Ai_CheckFlagsForTarget(local_10,0xff3,&DAT_01279ea8);
        if (cVar4 == '\0') {
          return 0;
        }
      }
    }
    return 1;
  }
  return 0;
}



// 005de560  Motion_SweepStepsCheck

/* AI guess (low): Motion_SweepStepsCheck - steps along path checking blocking test
   AI name (med): Steps along path checking blocking test each half-unit */

bool Motion_SweepStepsCheck(undefined4 *param_1,uint param_2,float param_3)

{
  bool bVar1;
  char cVar2;
  float local_48;
  double local_44;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_10;
  
  local_48 = 0.0;
  local_38 = (float)param_1[5];
  local_34 = (float)param_1[6];
  local_30 = (float)param_1[7];
  Bounds_ResetMinMax();
  local_44 = (double)((ulonglong)param_2 << 0x20);
  bVar1 = true;
  local_3c = 0x3f000000;
  Math_ComputeDirFromAngles_005d9200(&local_44);
  Slot_TryClaimCell(param_1,local_20,1,1);
  local_44 = (double)param_3;
  if (0.0 <= local_44) {
    do {
      if (!bVar1) {
        return bVar1;
      }
      cVar2 = Bitmask_IsTopBitSet(local_10);
      if ((cVar2 == '\0') &&
         (cVar2 = Ai_CheckFlagsForTarget(local_10,0xff3,&DAT_01279ea0), cVar2 != '\0')) {
        local_38 = local_2c + local_38;
        local_34 = local_28 + local_34 + 0.1;
        local_30 = local_24 + local_30;
        Event_DispatchIfListening(&local_38,local_20,*param_1);
        if (local_1c == -1) goto LAB_005de733;
        Slot_TryClaimCell(local_20,local_20,1,1);
      }
      else {
LAB_005de733:
        bVar1 = false;
      }
      local_48 = local_48 + 0.5;
    } while ((double)local_48 <= local_44);
  }
  return bVar1;
}



// 005de8f0  Physics_ComputeContactTime

/* AI guess (low): Physics_ComputeContactTime - sqrt-based contact timing with bounds checks
   AI name (med): Sqrt-based contact time with bounds and table checks */

undefined4
Physics_ComputeContactTime
          (int *param_1,int *param_2,float *param_3,float *param_4,float *param_5,float *param_6,
          undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  float local_c;
  float local_8;
  float local_4;
  
  iVar11 = *param_2;
  iVar6 = **(int **)(DAT_01279d80 + 0x3c0);
  if (((iVar11 == 1) || (iVar11 == 4)) || (iVar11 == 3)) {
    iVar11 = 1;
  }
  else {
    iVar11 = 0;
  }
  if ((*(ushort *)
        (*(int *)(iVar6 + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(iVar6 + 0x30 + iVar11 * 8) + 0x20 + param_2[1] * 0x40) +
                   param_2[2] * 2) * 0x1c2 + param_2[4] + param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1)
  {
    fVar1 = (float)param_2[5];
    fVar2 = (float)param_1[5];
    fVar3 = (float)param_2[7];
    fVar4 = (float)param_1[7];
    iVar11 = *param_1;
    fVar7 = (fVar2 - fVar1) * (fVar2 - fVar1) +
            ((float)param_1[6] - (float)param_2[6]) * ((float)param_1[6] - (float)param_2[6]) +
            (fVar4 - fVar3) * (fVar4 - fVar3);
    fVar8 = (float)param_1[6] - (float)param_2[6];
    if (((iVar11 == 1) || (iVar11 == 4)) || (iVar11 == 3)) {
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
    }
    fVar5 = *(float *)(iVar11 * 0x5c + 0x40 + iVar6);
    if (((*param_3 * *param_3 <= fVar7) || (2.0 < ABS(fVar8))) &&
       ((fVar7 <= param_3[1] * param_3[1] && (ABS(fVar8) < param_3[1])))) {
      bVar9 = false;
      if (fVar8 < 0.0) {
        fVar7 = fVar8 * -1.0 + fVar5;
        fVar5 = *param_4 + fVar5;
        if (fVar7 <= fVar5) {
          fVar7 = fVar5;
        }
        fVar5 = fVar7 + fVar8;
      }
      else {
        fVar5 = *param_4;
        fVar7 = fVar5 + fVar8;
        bVar9 = true;
      }
      fVar5 = SQRT((fVar5 * 2.0) / DAT_010f41b0);
      local_8 = SQRT((fVar7 * 2.0) / DAT_010f41b0);
      fVar7 = local_8 + fVar5;
      local_4 = 1.0 / fVar7;
      local_c = local_4 * (fVar1 - fVar2);
      local_4 = (fVar3 - fVar4) * local_4;
      if (bVar9) {
        local_8 = fVar5;
      }
      local_8 = DAT_010f41b0 * local_8;
      cVar10 = Vec_ResizeVec3Stride(param_1,&local_c,param_7,fVar7);
      if (cVar10 != '\0') {
        *param_5 = SQRT((fVar2 - fVar1) * (fVar2 - fVar1) + 0.0 + (fVar4 - fVar3) * (fVar4 - fVar3))
                   / ((param_3[1] - *param_3) * 0.5 + *param_3);
        *param_6 = fVar8 / *param_4;
        return 1;
      }
    }
  }
  return 0;
}



// 005ded50  Hit_CheckBoxSweep

/* AI guess (low): Hit_CheckBoxSweep - Sweep test against box bounds with tables
   AI name (med): Sweep test against box bounds using lookup tables */

undefined4
Hit_CheckBoxSweep(int *param_1,int *param_2,float *param_3,float *param_4,float param_5,
                 undefined4 param_6)

{
  float fVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  float local_c;
  float local_8;
  float local_4;
  
  piVar6 = param_2;
  iVar8 = param_2[1];
  if (param_1[1] == iVar8) {
    iVar9 = *param_2;
    param_2 = (int *)0x0;
    if (((iVar9 == 1) || (iVar9 == 4)) || (iVar9 == 3)) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
    iVar9 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar9 * 8);
    cVar7 = Bitmask_IsTopBitSet(piVar6[4]);
    if (cVar7 != '\0') {
      param_2 = (int *)0xbd4ccccd;
    }
    sVar2 = *(short *)(*(int *)(iVar8 * 0x40 + iVar9 + 0x20) + param_1[2] * 2);
    iVar8 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
    cVar7 = Bitmask_IsTopBitSet(param_1[4]);
    if (cVar7 != '\0') {
      param_2 = (int *)((float)param_2 + 0.05);
    }
    if ((*(ushort *)(sVar2 * 900 + iVar8 + 8 + (param_1[4] + param_1[3] * 0x1c) * 2) & 0xfff) !=
        0xff1) {
      iVar8 = *param_1;
      fVar3 = (float)param_1[5] - (float)piVar6[5];
      fVar4 = (float)param_1[7] - (float)piVar6[7];
      fVar3 = fVar3 * fVar3 +
              ((float)param_1[6] - (float)piVar6[6]) * ((float)param_1[6] - (float)piVar6[6]) +
              fVar4 * fVar4;
      fVar4 = (float)param_1[6] - (float)piVar6[6];
      if (((iVar8 == 1) || (iVar8 == 4)) || (iVar8 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar1 = *(float *)(iVar8 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) - (float)param_2;
      if ((((*param_3 - ABS(fVar4)) * (*param_3 - ABS(fVar4)) <= fVar3) &&
          (fVar3 <= (param_3[1] + fVar4) * (param_3[1] + fVar4))) &&
         (((0.0 <= fVar4 && (fVar4 < param_5)) ||
          ((fVar4 < 0.0 && (-0.0 - fVar4 < *param_4 + fVar1)))))) {
        bVar5 = false;
        if (fVar4 < 0.0) {
          fVar3 = (-0.0 - fVar4) + fVar1;
          if (fVar3 <= *param_4 + fVar1) {
            fVar3 = *param_4 + fVar1;
          }
          fVar1 = fVar3 + fVar4;
        }
        else {
          fVar1 = *param_4;
          fVar3 = fVar1 + fVar4;
          bVar5 = true;
        }
        local_8 = SQRT((fVar3 * 2.0) / DAT_010f41b0);
        fVar3 = SQRT((fVar1 * 2.0) / DAT_010f41b0);
        fVar4 = local_8 + fVar3;
        local_4 = 1.0 / fVar4;
        local_c = local_4 * ((float)piVar6[5] - (float)param_1[5]);
        local_4 = ((float)piVar6[7] - (float)param_1[7]) * local_4;
        if (bVar5) {
          local_8 = fVar3;
        }
        local_8 = DAT_010f41b0 * local_8;
        cVar7 = Vec_ResizeVec3Stride(param_1,&local_c,param_6,fVar4);
        if (cVar7 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}



// 005df1b0  Collide_ComputeTimeToContact

/* AI guess (low): Collide_ComputeTimeToContact - Distance and speed math returns contact test
   result
   AI name (med): Distance and speed math returning contact test result */

undefined4
Collide_ComputeTimeToContact
          (int *param_1,int *param_2,float *param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined8 local_24;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_4;
  
  iVar7 = **(int **)(DAT_01279d80 + 0x3c0);
  iVar6 = *param_2;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  if ((*(ushort *)
        (*(int *)(iVar7 + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(iVar7 + 0x30 + iVar6 * 8) + 0x20 + param_2[1] * 0x40) +
                   param_2[2] * 2) * 0x1c2 + param_2[4] + param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1)
  {
    local_c = (float)param_1[5];
    local_18 = (float)param_2[5];
    local_4 = (float)param_1[7];
    local_10 = (float)param_2[7];
    fVar9 = (local_c - local_18) * (local_c - local_18) + 0.0 +
            (local_4 - local_10) * (local_4 - local_10);
    if (fVar9 != 0.0) {
      iVar6 = *param_1;
      fVar3 = (float)param_1[6] - (float)param_2[6];
      if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar1 = *(float *)(iVar8 * 0x5c + 0x90 + iVar7);
      if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar2 = *(float *)(iVar8 * 0x5c + 0x40 + iVar7);
      if (fVar9 < *param_3 * *param_3) {
        local_24 = (double)ABS(fVar3);
        iVar7 = Actor_GetStatePtr(iVar6);
        if (local_24 < (double)*(float *)(iVar7 + 0x40)) {
          return 0;
        }
      }
      if ((fVar9 <= param_3[1] * param_3[1]) && (fVar9 = *param_4, -0.0 - fVar3 < fVar9)) {
        bVar4 = false;
        if (fVar3 < 0.0) {
          fVar10 = fVar3 * -1.0 + fVar2;
          fVar9 = fVar9 + fVar2;
          if (fVar10 <= fVar9) {
            fVar10 = fVar9;
          }
          fVar9 = fVar10 + fVar3;
        }
        else {
          fVar10 = fVar9 + fVar3;
          bVar4 = true;
        }
        fVar9 = SQRT((fVar9 * 2.0) / fVar1);
        fVar2 = SQRT((fVar10 * 2.0) / fVar1);
        fVar3 = fVar2 + fVar9;
        local_1c = 1.0 / fVar3;
        local_24._0_4_ = local_1c * (local_18 - local_c);
        local_24._4_4_ = local_1c * 0.0;
        local_1c = (local_10 - local_4) * local_1c;
        iVar7 = Actor_GetStatePtr(*(undefined4 *)(in_ECX + 4));
        if (local_24._4_4_ * local_24._4_4_ + (float)local_24 * (float)local_24 +
            local_1c * local_1c <= *(float *)(iVar7 + 0x30) * *(float *)(iVar7 + 0x30)) {
          if (bVar4) {
            fVar2 = fVar9;
          }
          local_24 = (double)CONCAT44(fVar2 * fVar1,(float)local_24);
          cVar5 = Array_ResizeFromLength(param_1,&local_24,param_5,fVar3);
          if (cVar5 != '\0') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



// 005df640  Vec_ResizeEightByteEntries

/* AI guess (low): Class_FreeArrayItem - Frees item from array by index
   AI name (med): Reallocates 8-byte element array and copies entries back */

void Vec_ResizeEightByteEntries(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar7 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_01279c10);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_00401460,
                   (_func_void_void_ptr *)&LAB_00401235);
      }
      if (*in_ECX != 0) {
        uVar7 = param_1;
        if (in_ECX[1] <= (int)param_1) {
          uVar7 = in_ECX[1];
        }
        if (uVar7 != 0) {
          puVar4 = local_8 + uVar7 * 2;
          do {
            uVar7 = uVar7 - 1;
            puVar8 = puVar4 + -2;
            puVar1 = (uint *)(*in_ECX + uVar7 * 8);
            if (puVar8 != puVar1) {
              uVar5 = puVar1[1];
              if ((int)uVar5 < 1) {
                if (*puVar8 != 0) {
                  Mem_FreeOrRelease(*puVar8,DAT_011e86d8);
                  puVar4[-1] = 0;
                  *puVar8 = 0;
                }
              }
              else {
                uVar2 = *puVar1;
                if (uVar5 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    Mem_FreeOrRelease(*puVar8,DAT_011e86d8);
                  }
                  puVar4[-1] = uVar5;
                  uVar5 = std::bad_alloc::ctor_dtor
                                    (-(uint)((int)((ulonglong)uVar5 * 2 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar5 * 2),&DAT_011e86e0);
                  *puVar8 = uVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    *(undefined2 *)(*puVar8 + iVar6 * 2) = *(undefined2 *)(uVar2 + iVar6 * 2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar4[-1]);
                }
              }
            }
            puVar4 = puVar8;
          } while (uVar7 != 0);
        }
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_00401235);
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_8;
      return;
    }
    pvVar3 = (void *)*in_ECX;
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_00401235);
      Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 005df830  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  uint *puVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint local_38;
  uint *local_34;
  undefined **local_2c [3];
  undefined1 local_20 [8];
  int local_18;
  
  uVar8 = (*(int *)(in_ECX + 0x18) / 3 + 1) * *(int *)(in_ECX + 0x1c) * *(int *)(in_ECX + 0x14);
  if (uVar8 != *(uint *)(in_ECX + 0x3c)) {
    if ((int)uVar8 < 1) {
      pvVar4 = *(void **)(in_ECX + 0x38);
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar4,8,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&LAB_00401235);
        Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0x38) = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)uVar8 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar8 * 8);
      puVar5 = (uint *)ctor_dtor(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_01279c10);
      if (puVar5 == (uint *)0x0) {
        local_34 = (uint *)0x0;
      }
      else {
        local_34 = puVar5 + 1;
        *puVar5 = uVar8;
        _eh_vector_constructor_iterator_
                  (local_34,8,uVar8,(_func_void_void_ptr *)&LAB_00401460,
                   (_func_void_void_ptr *)&LAB_00401235);
      }
      if (*(int *)(in_ECX + 0x38) != 0) {
        local_38 = uVar8;
        if ((int)*(uint *)(in_ECX + 0x3c) <= (int)uVar8) {
          local_38 = *(uint *)(in_ECX + 0x3c);
        }
        if (local_38 != 0) {
          puVar5 = local_34 + local_38 * 2;
          do {
            local_38 = local_38 - 1;
            puVar9 = puVar5 + -2;
            puVar1 = (uint *)(*(int *)(in_ECX + 0x38) + local_38 * 8);
            if (puVar9 != puVar1) {
              uVar7 = puVar1[1];
              if ((int)uVar7 < 1) {
                if (*puVar9 != 0) {
                  Mem_FreeOrRelease(*puVar9,DAT_011e86d8);
                  puVar5[-1] = 0;
                  *puVar9 = 0;
                }
              }
              else {
                uVar3 = *puVar1;
                if (uVar7 != puVar5[-1]) {
                  if (*puVar9 != 0) {
                    Mem_FreeOrRelease(*puVar9,DAT_011e86d8);
                  }
                  puVar5[-1] = uVar7;
                  uVar7 = ctor_dtor(-(uint)((int)((ulonglong)uVar7 * 2 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar7 * 2),&DAT_011e86e0);
                  *puVar9 = uVar7;
                }
                iVar6 = 0;
                if (0 < (int)puVar5[-1]) {
                  do {
                    *(undefined2 *)(*puVar9 + iVar6 * 2) = *(undefined2 *)(uVar3 + iVar6 * 2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar5[-1]);
                }
              }
            }
            puVar5 = puVar9;
          } while (local_38 != 0);
        }
        pvVar4 = *(void **)(in_ECX + 0x38);
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar4,8,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&LAB_00401235);
          Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        }
      }
      *(uint **)(in_ECX + 0x38) = local_34;
    }
    *(uint *)(in_ECX + 0x3c) = uVar8;
  }
  local_38 = 0;
  if (0 < *(int *)(in_ECX + 0x34)) {
    local_34 = (uint *)0x0;
    do {
      Bounds_ResetMinMax();
      Obj_DecodePackedFields(*(undefined4 *)(*(int *)(in_ECX + 0x30) + 4 + (int)local_34),local_20);
      iVar6 = *(int *)(in_ECX + 0x14);
      iVar10 = iVar6 * *(int *)(in_ECX + 0x1c);
      piVar2 = (int *)(*(int *)(in_ECX + 0x38) +
                      ((((local_18 / iVar10) / 3) * *(int *)(in_ECX + 0x1c) +
                       (local_18 % iVar10) / iVar6) * iVar6 + local_18 % iVar6) * 8);
      uVar7 = piVar2[1];
      uVar8 = uVar7 + 1;
      if (uVar8 != uVar7) {
        if ((int)uVar8 < 1) {
          Mem_FreeOrRelease(*piVar2,DAT_011e86d8);
          *piVar2 = 0;
        }
        else {
          iVar6 = Mem_AllocWithTlsHeap
                            (-(uint)((int)((ulonglong)uVar8 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar8 * 2),DAT_011e86e0);
          if (iVar6 == 0) {
            std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010f3ffc,1);
            local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
          }
          if (*piVar2 != 0) {
            uVar3 = piVar2[1];
            if ((int)uVar8 < piVar2[1]) {
              uVar3 = uVar8;
            }
            while (uVar3 != 0) {
              *(undefined2 *)(iVar6 + (uVar3 - 1) * 2) = *(undefined2 *)(*piVar2 + -2 + uVar3 * 2);
              uVar3 = uVar3 - 1;
            }
            Mem_FreeOrRelease(*piVar2,DAT_011e86d8);
          }
          *piVar2 = iVar6;
        }
        piVar2[1] = uVar8;
      }
      local_34 = (uint *)((int)local_34 + 0x160);
      *(short *)(*piVar2 + uVar7 * 2) = (short)local_38;
      local_38 = local_38 + 1;
    } while ((int)local_38 < *(int *)(in_ECX + 0x34));
  }
  return;
}



// 005dfb80  Array_FindPtrIter_B

/* AI name (med): duplicate of 005cadf0 with other helper */

void Array_FindPtrIter_B(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertN(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005dfe10  Obj_DestroyArraysAndBuffers

/* AI name (high): destroys two arrays and frees two buffers */

void Obj_DestroyArraysAndBuffers(void)

{
  void *pvVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3f181;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = *(void **)(in_ECX + 0x38);
  local_4 = 2;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_00401235);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x30);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
               Concurrency::details::SubAllocator::~SubAllocator);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x28) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x28),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x20),DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 005dfee0  Path_FindNearestCell

/* AI name (med): searches neighbouring cells for nearest candidate */

undefined4 Path_FindNearestCell(undefined4 param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_78;
  float local_74;
  undefined4 local_60;
  undefined1 local_4c [12];
  undefined1 local_40 [4];
  int local_3c;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  
  if (*(int *)(in_ECX + 0x3c) == 0) {
    std::bad_alloc::ctor_dtor();
  }
  local_74 = 999999.0;
  local_60 = 0xffffffff;
  Path_NearestPointStep(local_4c,param_2);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(local_4c,local_20,param_3);
  if (local_1c == -1) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  iVar9 = *(int *)(in_ECX + 0x1c) * iVar1;
  iVar3 = (local_18 % iVar9) / iVar1;
  iVar11 = 0;
  do {
    iVar4 = 0;
    if (iVar11 != 0) {
      iVar4 = (uint)(iVar11 != 1) * 2 + -1;
    }
    iVar11 = iVar11 + 1;
    iVar4 = iVar4 + (local_18 / iVar9) / 3;
    if ((-1 < iVar4) && (iVar4 < *(int *)(in_ECX + 0x18) / 3)) {
      iVar7 = 0;
      do {
        if (iVar7 == 0) {
          local_78 = 0;
        }
        else {
          local_78 = (uint)(iVar7 != 1) * 2 + -1;
        }
        iVar7 = iVar7 + 1;
        iVar5 = local_78 + iVar3;
        if ((-1 < iVar5) && (iVar5 < *(int *)(in_ECX + 0x1c))) {
          iVar5 = 0;
          do {
            iVar6 = 0;
            if (iVar5 != 0) {
              iVar6 = (uint)(iVar5 != 1) * 2 + -1;
            }
            iVar5 = iVar5 + 1;
            iVar8 = iVar6 + local_18 % iVar1;
            if ((-1 < iVar8) && (iVar8 < *(int *)(in_ECX + 0x14))) {
              iVar10 = (*(int *)(in_ECX + 0x1c) * iVar4 + local_78 + iVar3) *
                       *(int *)(in_ECX + 0x14) + iVar6 + local_18 % iVar1;
              iVar6 = *(int *)(*(int *)(in_ECX + 0x38) + 4 + iVar10 * 8);
              iVar8 = 0;
              if (0 < iVar6) {
                do {
                  if (local_74 <= 9.0) break;
                  Bounds_ResetMinMax();
                  puVar12 = (undefined4 *)
                            (*(short *)(*(int *)(*(int *)(in_ECX + 0x38) + iVar10 * 8) + iVar8 * 2)
                             * 0x160 + *(int *)(in_ECX + 0x30));
                  Obj_DecodePackedFields(puVar12[1],local_40);
                  if ((local_3c != -1) &&
                     (fVar2 = (local_2c - *param_2) * (local_2c - *param_2) +
                              (local_28 - param_2[1]) * (local_28 - param_2[1]) +
                              (local_24 - param_2[2]) * (local_24 - param_2[2]), fVar2 < local_74))
                  {
                    local_60 = *puVar12;
                    local_74 = fVar2;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < iVar6);
              }
            }
          } while (iVar5 < 3);
        }
      } while (iVar7 < 3);
    }
    if (2 < iVar11) {
      return local_60;
    }
  } while( true );
}



// 005e01b0  std::bad_alloc::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005e03c6) */
/* WARNING: Removing unreachable block (ram,0x005e0528) */
/* WARNING: Removing unreachable block (ram,0x005e052f) */
/* WARNING: Removing unreachable block (ram,0x005e0556) */

undefined4 std::bad_alloc::ctor_dtor(int *param_1)

{
  void *pvVar1;
  undefined **ppuVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined **ppuVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iStack_1c0;
  int iStack_1bc;
  undefined **ppuStack_1b8;
  int iStack_1b4;
  undefined **ppuStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  void *pvStack_4c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f1ab;
  local_c = ExceptionList;
  uStack_19c = DAT_01106d90 ^ (uint)(auStack_1a4 + 0xc);
  ExceptionList = &local_c;
  uStack_1a0 = 4;
  uStack_1a8 = 0x5e01f2;
  (**(code **)(*param_1 + 0x18))();
  uStack_1a8 = 4;
  piVar4 = (int *)(in_ECX + 4);
  ppuStack_1b0 = (undefined **)0x5e0201;
  piStack_1ac = piVar4;
  (**(code **)(*param_1 + 0x18))();
  iVar3 = *piVar4;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  *piVar4 = iVar3;
  ppuStack_1b0 = (undefined **)0x4;
  iStack_1b4 = in_ECX + 0x14;
  ppuStack_1b8 = (undefined **)0x5e022c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))();
  ppuStack_1b8 = (undefined **)0x4;
  iStack_1bc = in_ECX + 0x18;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
  iStack_1c0 = 4;
  (**(code **)(*piVar4 + 0x18))(in_ECX + 0x1c);
  (**(code **)(*param_1 + 0x18))(&ppuStack_1b0,4);
  ppuVar6 = ppuStack_1b8;
  if (ppuStack_1b8 != *(undefined ***)(in_ECX + 0x24)) {
    if ((int)ppuStack_1b8 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x20) = 0;
    }
    else {
      iVar3 = ctor_dtor(-(uint)((int)(ZEXT48(ppuStack_1b8) * 2 >> 0x20) != 0) |
                        (uint)(ZEXT48(ppuStack_1b8) * 2),&DAT_01279c10);
      if (*(int *)(in_ECX + 0x20) != 0) {
        ppuVar2 = *(undefined ***)(in_ECX + 0x24);
        if ((int)ppuVar6 < (int)*(undefined ***)(in_ECX + 0x24)) {
          ppuVar2 = ppuVar6;
        }
        for (; ppuVar2 != (undefined **)0x0; ppuVar2 = (undefined **)((int)ppuVar2 - 1U)) {
          *(undefined2 *)(iVar3 + (int)((int)ppuVar2 - 1U) * 2) =
               *(undefined2 *)(*(int *)(in_ECX + 0x20) + -2 + (int)ppuVar2 * 2);
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x20) = iVar3;
    }
    *(undefined ***)(in_ECX + 0x24) = ppuVar6;
  }
  if (ppuStack_1b8 != (undefined **)0x0) {
    ppuVar6 = (undefined **)0x0;
    do {
      (**(code **)(*param_1 + 0x18))(&iStack_1b4,2);
      *(undefined2 *)(*(int *)(in_ECX + 0x20) + (int)ppuVar6 * 2) = (undefined2)iStack_1b4;
      ppuVar6 = (undefined **)((int)ppuVar6 + 1);
    } while (ppuVar6 < ppuStack_1b8);
  }
  (**(code **)(*param_1 + 0x18))(&ppuStack_1b8,4);
  if (*(int *)(in_ECX + 0x2c) != 4) {
    iVar3 = Mem_AllocWithTlsHeap(8,DAT_01279c10);
    if (iVar3 == 0) {
      std::exception::exception((exception *)&ppuStack_1b0,&PTR_s_bad_allocation_010f3ffc,1);
      ppuStack_1b0 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_1b0,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0x28) != 0) {
      iVar8 = *(int *)(in_ECX + 0x2c);
      if (4 < *(int *)(in_ECX + 0x2c)) {
        iVar8 = iStack_1c0;
      }
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined2 *)(iVar3 + (iVar8 + -1) * 2) =
             *(undefined2 *)(*(int *)(in_ECX + 0x28) + -2 + iVar8 * 2);
      }
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x28),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x28) = iVar3;
    *(undefined4 *)(in_ECX + 0x2c) = 4;
  }
  uVar7 = 0;
  do {
    (**(code **)(*param_1 + 0x18))(&iStack_1bc,2);
    *(undefined2 *)(*(int *)(in_ECX + 0x28) + uVar7 * 2) = (undefined2)iStack_1bc;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  (**(code **)(*param_1 + 0x18))(&ppuStack_1b8,4);
  iStack_1bc = 4;
  if (*(int *)(in_ECX + 0x34) != 4) {
    puVar5 = (undefined4 *)Mem_AllocWithTlsHeap(0x584,DAT_01279c10);
    if (puVar5 == (undefined4 *)0x0) {
      std::exception::exception((exception *)&ppuStack_1b8,&PTR_s_bad_allocation_010f3ffc,1);
      ppuStack_1b8 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_1b8,(ThrowInfo *)&DAT_01050758);
    }
    puVar9 = puVar5 + 1;
    *puVar5 = 4;
    puVar5 = puVar9;
    _eh_vector_constructor_iterator_
              (puVar9,0x160,4,Obj_InitIndexTable,Concurrency::details::SubAllocator::~SubAllocator);
    if (*(int *)(in_ECX + 0x30) != 0) {
      iVar3 = *(int *)(in_ECX + 0x34);
      if (iStack_1bc < *(int *)(in_ECX + 0x34)) {
        iVar3 = iStack_1bc;
      }
      if (iVar3 != 0) {
        iVar8 = iVar3 * 0x160;
        puVar9 = puVar5;
        do {
          iVar8 = iVar8 + -0x160;
          iVar3 = iVar3 + -1;
          Obj_CopyTenEntryRecord(*(int *)(in_ECX + 0x30) + iVar8);
        } while (iVar3 != 0);
      }
      pvVar1 = *(void **)(in_ECX + 0x30);
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
    }
    *(undefined4 **)(in_ECX + 0x30) = puVar9;
    *(int *)(in_ECX + 0x34) = iStack_1bc;
  }
  iVar3 = 0;
  do {
    Obj_InitIndexTable();
    Archive_SerializeFields(param_1);
    Obj_CopyTenEntryRecord(&piStack_1ac);
    _eh_vector_destructor_iterator_(auStack_1a4,0x18,10,Obj_FreeAndResetBuffer);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  ExceptionList = pvStack_4c;
  return 1;
}



// 005e05f0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int in_ECX;
  uint uVar8;
  undefined4 local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  undefined2 local_17c [2];
  undefined **local_178 [3];
  undefined1 local_16c [8];
  undefined1 local_164 [344];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f1db;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(local_17c + -0x10);
  ExceptionList = &local_c;
  iVar6 = *param_2;
  *param_2 = iVar6 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar6 * 4),L"%d %d %d %d %d %d %d %d");
  uVar8 = local_184;
  iVar6 = *(int *)(in_ECX + 4);
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  *(int *)(in_ECX + 4) = iVar6;
  if (local_184 != *(uint *)(in_ECX + 0x24)) {
    if ((int)local_184 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x20) = 0;
    }
    else {
      iVar6 = ctor_dtor(-(uint)((int)((ulonglong)local_184 * 2 >> 0x20) != 0) |
                        (uint)((ulonglong)local_184 * 2),&DAT_01279c10,uVar5);
      if (*(int *)(in_ECX + 0x20) != 0) {
        uVar3 = *(uint *)(in_ECX + 0x24);
        if ((int)uVar8 < (int)*(uint *)(in_ECX + 0x24)) {
          uVar3 = uVar8;
        }
        while (uVar3 != 0) {
          *(undefined2 *)(iVar6 + (uVar3 - 1) * 2) =
               *(undefined2 *)(*(int *)(in_ECX + 0x20) + -2 + uVar3 * 2);
          uVar3 = uVar3 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x20) = iVar6;
    }
    *(uint *)(in_ECX + 0x24) = uVar8;
  }
  if (local_180 != *(uint *)(in_ECX + 0x2c)) {
    if ((int)local_180 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x28),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x28) = 0;
    }
    else {
      local_18c = 0;
      iVar6 = ctor_dtor(-(uint)((int)((ulonglong)local_180 * 2 >> 0x20) != 0) |
                        (uint)((ulonglong)local_180 * 2),&DAT_01279c10,uVar5);
      if (*(int *)(in_ECX + 0x28) != 0) {
        uVar8 = *(uint *)(in_ECX + 0x2c);
        if ((int)local_180 < (int)*(uint *)(in_ECX + 0x2c)) {
          uVar8 = local_180;
        }
        while (uVar8 != 0) {
          *(undefined2 *)(iVar6 + (uVar8 - 1) * 2) =
               *(undefined2 *)(*(int *)(in_ECX + 0x28) + -2 + uVar8 * 2);
          uVar8 = uVar8 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x28),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x28) = iVar6;
    }
    *(uint *)(in_ECX + 0x2c) = local_180;
  }
  if (0 < (int)local_184) {
    iVar6 = 0;
    do {
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
      swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),L"%d %d",&local_18c,local_17c);
      *(undefined2 *)(*(int *)(in_ECX + 0x20) + iVar6 * 2) = (undefined2)local_18c;
      *(undefined2 *)(*(int *)(in_ECX + 0x28) + iVar6 * 2) = local_17c[0];
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_184);
  }
  uVar8 = local_188;
  local_18c = local_188;
  if (local_188 != *(uint *)(in_ECX + 0x34)) {
    if ((int)local_188 < 1) {
      pvVar2 = *(void **)(in_ECX + 0x30);
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar2,0x160,*(int *)((int)pvVar2 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0x30) = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)local_188 * 0x160 >> 0x20) != 0) |
              (uint)((ulonglong)local_188 * 0x160);
      puVar7 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,DAT_01279c10);
      if (puVar7 == (uint *)0x0) {
        std::exception::exception((exception *)local_178,&PTR_s_bad_allocation_010f3ffc,1);
        local_178[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_178,(ThrowInfo *)&DAT_01050758);
      }
      *puVar7 = uVar8;
      _eh_vector_constructor_iterator_
                (puVar7 + 1,0x160,uVar8,Obj_InitIndexTable,
                 Concurrency::details::SubAllocator::~SubAllocator);
      if (*(int *)(in_ECX + 0x30) != 0) {
        if ((int)*(uint *)(in_ECX + 0x34) <= (int)uVar8) {
          uVar8 = *(uint *)(in_ECX + 0x34);
        }
        if (uVar8 != 0) {
          iVar6 = uVar8 * 0x160;
          do {
            iVar6 = iVar6 + -0x160;
            uVar8 = uVar8 - 1;
            Obj_CopyTenEntryRecord(*(int *)(in_ECX + 0x30) + iVar6);
          } while (uVar8 != 0);
        }
        pvVar2 = *(void **)(in_ECX + 0x30);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar2,0x160,*(int *)((int)pvVar2 + -4),
                     Concurrency::details::SubAllocator::~SubAllocator);
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
        uVar8 = local_18c;
      }
      *(uint **)(in_ECX + 0x30) = puVar7 + 1;
    }
    *(uint *)(in_ECX + 0x34) = uVar8;
  }
  iVar6 = 0;
  if (0 < (int)local_188) {
    do {
      Obj_InitIndexTable();
      local_4 = 0;
      cVar4 = Parse_IntLinesTable(param_1,param_2);
      if (cVar4 == '\0') {
        local_4 = 0xffffffff;
        _eh_vector_destructor_iterator_(local_164,0x18,10,Obj_FreeAndResetBuffer);
        ExceptionList = local_c;
        return 0;
      }
      Obj_CopyTenEntryRecord(local_16c);
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_164,0x18,10,Obj_FreeAndResetBuffer);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_188);
  }
  ExceptionList = local_c;
  return 1;
}



// 005e0a40  Vector_Reserve36

/* AI name (med): Reserves capacity for 0x24-byte elements */

void Vector_Reserve36(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f200;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x71c71c7 < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar2 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar2 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x24;
  }
  if (uVar2 < param_1) {
    iVar3 = std::bad_alloc::ctor_dtor(param_1);
    local_8 = 0;
    AIMap_PositionInfoCopy(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    local_8 = 0xffffffff;
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(in_ECX + 8) - iVar1) / 0x24;
      Array36_CallVirtual0(iVar1,*(undefined4 *)(in_ECX + 8));
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 0x24;
    *(int *)(in_ECX + 8) = iVar3 + iVar4 * 0x24;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 005e0b49  Catch_All@005e0b49

void Catch_All_005e0b49(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005e0b70  Vec_Resize160Objs

/* AI name (med): Destroys and rebuilds 0x160-byte object array */

void Vec_Resize160Objs(int param_1,uint param_2)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != in_ECX[1]) {
    pvVar1 = (void *)*in_ECX;
    if ((int)param_2 < 1) {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      in_ECX[1] = param_2;
      uVar3 = -(uint)((int)((ulonglong)param_2 * 0x160 >> 0x20) != 0) |
              (uint)((ulonglong)param_2 * 0x160);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_01279c10);
      if (puVar2 == (uint *)0x0) {
        *in_ECX = 0;
      }
      else {
        *puVar2 = param_2;
        _eh_vector_constructor_iterator_
                  (puVar2 + 1,0x160,param_2,Obj_InitIndexTable,
                   Concurrency::details::SubAllocator::~SubAllocator);
        *in_ECX = puVar2 + 1;
      }
    }
  }
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar5 = 0;
    do {
      Obj_CopyTenEntryRecord(iVar5 + param_1);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x160;
    } while (iVar4 < (int)in_ECX[1]);
  }
  return;
}



// 005e0c70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int local_38;
  undefined **local_2c [3];
  undefined1 local_20 [16];
  undefined4 local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_38 = *(int *)(in_ECX + 0x34);
  piVar6 = (int *)Mem_AllocWithTlsHeap
                            (-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)param_3 * 4),DAT_011e86d8);
  if (piVar6 == (int *)0x0) {
    std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010f3ffc,1);
    local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
  }
  puVar7 = (undefined4 *)
           Mem_AllocWithTlsHeap
                     (-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                      (uint)((ulonglong)param_3 * 4),DAT_011e86d8);
  if (puVar7 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010f3ffc,1);
    local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
  }
  if (0 < (int)param_3) {
    puVar8 = puVar7;
    uVar11 = param_3;
    do {
      *(undefined4 *)(((int)piVar6 - (int)puVar7) + (int)puVar8) = 0xffffffff;
      *puVar8 = param_4;
      puVar8 = puVar8 + 1;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  if (0 < local_38) {
    param_4 = 0;
    do {
      Bounds_ResetMinMax();
      Obj_DecodePackedFields(*(undefined4 *)(param_4 + 4 + *(int *)(in_ECX + 0x30)),local_20);
      if ((((*(char *)(param_4 + 0x15c + *(int *)(in_ECX + 0x30)) == '\0') &&
           (cVar5 = Ai_CheckFlagsForTarget(local_10,0xff3,&DAT_01279e9c), cVar5 == '\x01')) &&
          (fVar2 = local_c - *(float *)(param_1 + 0x14),
          fVar3 = local_8 - *(float *)(param_1 + 0x18), fVar4 = local_4 - *(float *)(param_1 + 0x1c)
          , fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) +
                    ABS(local_8 - *(float *)(param_1 + 0x18)) * 0.5,
          *(float *)(in_ECX + 0xc) <= fVar2)) && (iVar13 = 0, 0 < (int)param_3)) {
LAB_005e0ee0:
        if ((float)puVar7[iVar13] <= fVar2) goto code_r0x005e0ef2;
        iVar10 = param_3 - 1;
        if (3 < iVar10 - iVar13) {
          puVar8 = puVar7 + (param_3 - 3);
          iVar12 = ((iVar10 - iVar13) - 4U >> 2) + 1;
          iVar10 = iVar10 + iVar12 * -4;
          piVar9 = piVar6 + (param_3 - 2);
          do {
            puVar8[2] = *(undefined4 *)(((int)puVar7 - (int)piVar6) + (int)piVar9);
            piVar9[1] = *piVar9;
            *(undefined4 *)(((int)puVar7 - (int)piVar6) + 0x10 + (int)(piVar9 + -4)) = *puVar8;
            *piVar9 = piVar9[-1];
            *puVar8 = puVar8[-1];
            piVar9[-1] = piVar9[-2];
            puVar8[-1] = puVar8[-2];
            piVar9[-2] = piVar9[-3];
            puVar8 = puVar8 + -4;
            iVar12 = iVar12 + -1;
            piVar9 = piVar9 + -4;
          } while (iVar12 != 0);
        }
        if (iVar13 < iVar10) {
          piVar9 = piVar6 + iVar10 + -1;
          do {
            iVar12 = iVar10 + -1;
            puVar7[iVar10] = *(undefined4 *)((int)piVar9 + ((int)puVar7 - (int)piVar6));
            piVar9[1] = *piVar9;
            piVar9 = piVar9 + -1;
            iVar10 = iVar12;
          } while (iVar13 < iVar12);
        }
        piVar6[iVar13] = *(int *)(param_4 + *(int *)(in_ECX + 0x30));
        puVar7[iVar13] = fVar2;
      }
LAB_005e0fb7:
      param_4 = param_4 + 0x160;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  if (0 < (int)param_3) {
    piVar9 = piVar6;
    do {
      if (*piVar9 != -1) {
        iVar13 = *(int *)(param_2 + 4);
        if ((iVar13 == 0) ||
           ((uint)(*(int *)(param_2 + 0xc) - iVar13 >> 2) <=
            (uint)(*(int *)(param_2 + 8) - iVar13 >> 2))) {
          Vec_InsertN(*(undefined4 *)(param_2 + 8),1,piVar9);
        }
        else {
          piVar1 = *(int **)(param_2 + 8);
          *piVar1 = *piVar9;
          *(int **)(param_2 + 8) = piVar1 + 1;
        }
      }
      piVar9 = piVar9 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  Mem_FreeOrRelease(piVar6,DAT_011e86d8);
  Mem_FreeOrRelease(puVar7,DAT_011e86d8);
  return;
code_r0x005e0ef2:
  iVar13 = iVar13 + 1;
  if ((int)param_3 <= iVar13) goto LAB_005e0fb7;
  goto LAB_005e0ee0;
}



// 005e1160  Collide_BuildSweepPoints

/* AI guess (low): Collide_BuildSweepPoints - Builds offset point list for swept volume
   AI name (med): Builds offset point list for swept volume */

void Collide_BuildSweepPoints(int param_1,int param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  fVar1 = *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_10 = *(undefined4 *)(param_1 + 0x14);
  local_8 = *(undefined4 *)(param_1 + 0x1c);
  local_c = *(float *)(param_1 + 0x18) + fVar1;
  local_4 = 0xff7b68ee;
  Vector_PushBack16(&local_10);
  iVar3 = 0;
  if (0 < param_3[1]) {
    iVar4 = 0;
    do {
      iVar2 = *param_3;
      local_10 = *(undefined4 *)(iVar2 + iVar4);
      local_8 = *(undefined4 *)(iVar2 + 8 + iVar4);
      local_c = *(float *)(iVar2 + iVar4 + 4) + fVar1;
      Vector_PushBack16(&local_10);
      Vector_PushBack16(&local_10);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < param_3[1]);
  }
  local_10 = *(undefined4 *)(param_2 + 0x14);
  local_8 = *(undefined4 *)(param_2 + 0x1c);
  local_c = *(float *)(param_2 + 0x18) + fVar1;
  Vector_PushBack16(&local_10);
  return;
}



// 005e12b0  DebugDraw_RenderPathGradient

/* AI name (med): draws debug line gradient along path points */

void DebugDraw_RenderPathGradient
               (int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
               undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int local_28;
  int local_20;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  fVar1 = *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_10 = *(undefined4 *)(param_1 + 0x1c);
  local_14 = *(float *)(param_1 + 0x18) + fVar1;
  local_c = 0xff7b68ee;
  Vector_PushBack16(&local_18);
  local_18 = *param_5;
  local_10 = param_5[2];
  local_14 = (float)param_5[1] + fVar1;
  Vector_PushBack16(&local_18);
  local_18 = *param_5;
  local_10 = param_5[2];
  local_14 = (float)param_5[1] + fVar1;
  Vector_PushBack16(&local_18);
  iVar3 = param_3[1];
  iVar6 = 0;
  local_c = 0xff7fffd4;
  if (0 < iVar3) {
    local_28 = 0;
    do {
      puVar4 = (undefined4 *)(*param_3 + local_28);
      local_10 = puVar4[2];
      local_18 = *puVar4;
      fVar2 = (float)iVar6 / (float)iVar3;
      local_14 = fVar2 * 0.5 + (float)puVar4[1];
      Vector_PushBack16(&local_18);
      local_20 = (int)(longlong)ROUND(fVar2 * 200.0);
      iVar3 = -local_20;
      local_20 = (int)(longlong)ROUND(fVar2 * 100.0);
      iVar5 = 0x7f - local_20;
      local_20 = (int)(longlong)ROUND(fVar2 * 150.0);
      local_c = (iVar3 - 1U & 0xff | 0xffff0000) << 8 | iVar5 * 0x10000 | -local_20 - 0x2cU & 0xff;
      Vector_PushBack16(&local_18);
      iVar3 = param_3[1];
      local_28 = local_28 + 0xc;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  local_18 = *param_6;
  local_10 = param_6[2];
  local_14 = (float)param_6[1] + fVar1;
  local_c = 0xff800080;
  Vector_PushBack16(&local_18);
  local_18 = *param_6;
  local_10 = param_6[2];
  local_14 = (float)param_6[1] + fVar1;
  Vector_PushBack16(&local_18);
  local_18 = *(undefined4 *)(param_2 + 0x14);
  local_10 = *(undefined4 *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x18) + fVar1;
  Vector_PushBack16(&local_18);
  return;
}



// 005e15f0  DebugDraw_RenderGradientLine

/* AI name (med): draws debug line with color gradient along points */

void DebugDraw_RenderGradientLine(int param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int local_2c;
  int local_28;
  int local_20;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  
  iVar4 = *(int *)(in_ECX + 4);
  if (((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  fVar1 = *(float *)(iVar4 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_10 = *(undefined4 *)(param_1 + 0x1c);
  local_14 = *(float *)(param_1 + 0x18) + fVar1;
  local_c = 0xffdaa520;
  Vector_PushBack16(&local_18);
  local_2c = 0;
  if (0 < param_3[1]) {
    local_28 = 0;
    do {
      puVar5 = (undefined4 *)(*param_3 + local_28);
      local_18 = *puVar5;
      local_10 = puVar5[2];
      local_14 = (float)puVar5[1] + fVar1;
      Vector_PushBack16(&local_18);
      fVar2 = (float)local_2c / (float)param_3[1];
      local_20 = (int)(longlong)ROUND(fVar2 * 100.0);
      iVar4 = -local_20;
      local_20 = (int)(longlong)ROUND(fVar2 * 140.0);
      iVar3 = -local_20;
      local_20 = (int)(longlong)ROUND(fVar2 * 30.0);
      local_c = ((iVar4 - 0x66U | 0xffffff00) << 8 | iVar3 - 0x33U & 0xff) << 8 |
                0x32U - local_20 & 0xff;
      Vector_PushBack16(&local_18);
      local_28 = local_28 + 0xc;
      local_2c = local_2c + 1;
    } while (local_2c < param_3[1]);
  }
  local_18 = *(undefined4 *)(param_2 + 0x14);
  local_10 = *(undefined4 *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x18) + fVar1;
  Vector_PushBack16(&local_18);
  return;
}



// 005e1800  Draw_EmitGradientStrip

/* AI name (med): Packs colors and emits vertex pairs via callee */

void Draw_EmitGradientStrip(int param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int local_30;
  int local_28;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  
  iVar4 = *(int *)(in_ECX + 4);
  iVar6 = 0;
  if (((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  fVar1 = *(float *)(iVar4 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_10 = *(undefined4 *)(param_1 + 0x1c);
  local_14 = *(float *)(param_1 + 0x18) + fVar1;
  local_c = 0xff9acd32;
  Vector_PushBack16(&local_18);
  iVar4 = param_3[1];
  if (0 < iVar4) {
    local_30 = 0;
    do {
      puVar5 = (undefined4 *)(*param_3 + local_30);
      local_10 = puVar5[2];
      local_18 = *puVar5;
      fVar2 = (float)iVar6 / (float)iVar4;
      local_14 = fVar2 * 0.5 + (float)puVar5[1];
      Vector_PushBack16(&local_18);
      local_28 = (int)(longlong)ROUND(fVar2 * 100.0);
      iVar4 = -local_28;
      local_28 = (int)(longlong)ROUND(fVar2 * 140.0);
      iVar3 = -local_28;
      local_28 = (int)(longlong)ROUND(fVar2 * 30.0);
      local_c = ((iVar4 - 0x66U | 0xffffff00) << 8 | iVar3 - 0x33U & 0xff) << 8 |
                0x32U - local_28 & 0xff;
      Vector_PushBack16(&local_18);
      iVar4 = param_3[1];
      local_30 = local_30 + 0xc;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  local_18 = *(undefined4 *)(param_2 + 0x14);
  local_10 = *(undefined4 *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x18) + fVar1;
  Vector_PushBack16(&local_18);
  return;
}



// 005e1b50  Struct_CopyAssignArrays

/* AI name (med): copy assignment of struct with ushort arrays */

void Struct_CopyAssignArrays(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *in_ECX;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[3] = param_1[3];
  piVar1 = in_ECX + 8;
  in_ECX[2] = param_1[2];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  if (piVar1 != param_1 + 8) {
    uVar2 = param_1[9];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        in_ECX[9] = 0;
        *piVar1 = 0;
      }
    }
    else {
      iVar3 = param_1[8];
      if (uVar2 != in_ECX[9]) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[9] = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 2),&DAT_01279c10);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[9]) {
        do {
          *(undefined2 *)(*piVar1 + iVar5 * 2) = *(undefined2 *)(iVar3 + iVar5 * 2);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)in_ECX[9]);
      }
    }
  }
  piVar1 = in_ECX + 10;
  if (piVar1 != param_1 + 10) {
    uVar2 = param_1[0xb];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        in_ECX[0xb] = 0;
        *piVar1 = 0;
      }
    }
    else {
      iVar3 = param_1[10];
      if (uVar2 != in_ECX[0xb]) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[0xb] = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 2),&DAT_01279c10);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[0xb]) {
        do {
          *(undefined2 *)(*piVar1 + iVar5 * 2) = *(undefined2 *)(iVar3 + iVar5 * 2);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)in_ECX[0xb]);
      }
    }
  }
  piVar1 = in_ECX + 0xc;
  if (piVar1 != param_1 + 0xc) {
    uVar2 = param_1[0xd];
    if ((int)uVar2 < 1) {
      pvVar4 = (void *)*piVar1;
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar4,0x160,*(int *)((int)pvVar4 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
        Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        in_ECX[0xd] = 0;
        *piVar1 = 0;
      }
    }
    else {
      iVar3 = param_1[0xc];
      if (uVar2 != in_ECX[0xd]) {
        pvVar4 = (void *)*piVar1;
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar4,0x160,*(int *)((int)pvVar4 + -4),
                     Concurrency::details::SubAllocator::~SubAllocator);
          Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        }
        in_ECX[0xd] = uVar2;
        uVar7 = -(uint)((int)((ulonglong)uVar2 * 0x160 >> 0x20) != 0) |
                (uint)((ulonglong)uVar2 * 0x160);
        puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_01279c10);
        if (puVar6 == (uint *)0x0) {
          puVar8 = (uint *)0x0;
        }
        else {
          puVar8 = puVar6 + 1;
          *puVar6 = uVar2;
          _eh_vector_constructor_iterator_
                    (puVar8,0x160,uVar2,Obj_InitIndexTable,
                     Concurrency::details::SubAllocator::~SubAllocator);
        }
        *piVar1 = (int)puVar8;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[0xd]) {
        iVar9 = 0;
        do {
          Obj_CopyTenEntryRecord(iVar9 + iVar3);
          iVar5 = iVar5 + 1;
          iVar9 = iVar9 + 0x160;
        } while (iVar5 < (int)in_ECX[0xd]);
        return;
      }
    }
  }
  return;
}



// Ghidra decompile of Shadowrun.exe - chunk 14

// 0055da40  Tree_InitHeadAndCounts

/* AI name (med): Initializes tree sentinel and three counters */

void Tree_InitHeadAndCounts(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 0055dab0  Map_FindOrInsertInt

/* AI name (med): Looks up int key in tree, inserts when missing */

undefined4 * Map_FindOrInsertInt(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e38c40;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar3[3])) {
    local_28 = 0;
    local_24 = 0;
    local_20[0] = *param_1;
    local_4 = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    Buf_CopyAssign(&local_28);
    local_4 = CONCAT31(local_4._1_3_,1);
    puVar3 = (undefined4 *)Map_FindOrInsertKey(&param_1,puVar3,local_20);
    puVar3 = (undefined4 *)*puVar3;
    if (local_20[3] != 0) {
      Mem_FreeOrRelease(local_20[3],DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return puVar3 + 4;
}



// 0055db90  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int iVar2;
  undefined **local_c [3];
  
  DAT_01279ad4 = 5;
  if (0x5a < DAT_01279ad8) {
    DAT_01279ad8 = 0x5a;
  }
  if (0x5a < DAT_01279ae4) {
    iVar1 = ctor_dtor(0x168,&DAT_01279918);
    if (DAT_01279ae0 != 0) {
      iVar2 = DAT_01279ae4;
      if (DAT_01279ae4 < 0x5b) goto joined_r0x0055dbf5;
      iVar2 = 0x5a;
      do {
        *(undefined4 *)(iVar1 + (iVar2 + -1) * 4) = *(undefined4 *)(DAT_01279ae0 + -4 + iVar2 * 4);
        iVar2 = iVar2 + -1;
joined_r0x0055dbf5:
      } while (iVar2 != 0);
      Mem_FreeOrRelease(DAT_01279ae0,DAT_011e86d8);
    }
    DAT_01279ae4 = 0x5a;
    DAT_01279ae0 = iVar1;
  }
  _DAT_01279adc = 0x5a;
  iVar1 = Mem_AllocWithTlsHeap(0x14,DAT_01279910);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2e48,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = ctor_dtor();
  *(int *)(iVar1 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(iVar1 + 4);
  *(undefined4 *)*(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 4);
  *(int *)(*(int *)(iVar1 + 4) + 8) = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  DAT_01279ad0 = iVar1;
  return;
}



// 0055dd30  Global_FreeListHead

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Resets counters, frees global list when present, zeroes pointer */

void Global_FreeListHead(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  if (0 < DAT_01279ad8) {
    DAT_01279ad8 = 0;
  }
  if (0 < DAT_01279ae4) {
    Mem_FreeOrRelease(DAT_01279ae0,DAT_011e86d8);
    DAT_01279ae0 = 0;
    DAT_01279ae4 = 0;
  }
  iVar2 = DAT_01279ad0;
  _DAT_01279adc = 0;
  if (DAT_01279ad0 != 0) {
    puVar1 = (undefined4 *)(DAT_01279ad0 + 4);
    Vec_AtChecked(local_4,**(undefined4 **)(DAT_01279ad0 + 4),*(undefined4 **)(DAT_01279ad0 + 4));
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
    *puVar1 = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  DAT_01279ad0 = 0;
  return;
}



// 0055ddc0  Buf_ReserveGrow

/* AI name (med): grows buffer to needed size with bad_alloc */

int Buf_ReserveGrow(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_bc [128];
  undefined4 uVar8;
  int local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = DAT_01279ad0;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38c68;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  piVar4 = (int *)Node_CopyLinkFields(local_20,&param_1);
  iVar7 = *piVar4;
  iVar6 = 0;
  if (iVar7 == *(int *)(iVar5 + 4)) {
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    piVar4 = local_20 + 1;
    local_4 = 0;
    Map_FindOrInsertInt(&param_1);
    Vec_AssignBytes(piVar4);
    local_4 = 0xffffffff;
    if (local_20[3] != 0) {
      Mem_FreeOrRelease(local_20[3],DAT_011e86d8);
    }
    piVar4 = (int *)Ctor_InitRangeFromTree(local_20 + 1,&param_1);
    if (*piVar4 != 0) {
      iVar7 = piVar4[1];
    }
  }
  local_20[0] = *(int *)(iVar7 + 0x10);
  iVar5 = param_1 * param_3 + local_20[0];
  if (iVar5 <= *(int *)(iVar7 + 0x14)) goto LAB_0055deff;
  iVar1 = iVar5 * 2;
  if (iVar1 < local_20[0]) {
    *(int *)(iVar7 + 0x10) = iVar1;
  }
  if (iVar1 < *(int *)(iVar7 + 0x1c)) {
    if (iVar1 < 1) {
      uVar8 = *(undefined4 *)(iVar7 + 0x18);
LAB_0055dee6:
      Mem_FreeOrRelease(uVar8,DAT_011e86d8);
    }
    else {
      iVar6 = std::bad_alloc::ctor_dtor(iVar1,&DAT_011e86e0,uVar3);
      if (*(int *)(iVar7 + 0x18) != 0) {
        iVar2 = *(int *)(iVar7 + 0x1c);
        if (iVar1 < *(int *)(iVar7 + 0x1c)) {
          iVar2 = iVar1;
        }
        while (iVar2 != 0) {
          *(undefined1 *)(iVar2 + -1 + iVar6) = *(undefined1 *)(iVar2 + -1 + *(int *)(iVar7 + 0x18))
          ;
          iVar2 = iVar2 + -1;
        }
        uVar8 = *(undefined4 *)(iVar7 + 0x18);
        goto LAB_0055dee6;
      }
    }
    *(int *)(iVar7 + 0x18) = iVar6;
    *(int *)(iVar7 + 0x1c) = iVar1;
  }
  *(int *)(iVar7 + 0x14) = iVar1;
  if (iVar1 < iVar5) {
    *(int *)(iVar7 + 0x14) = iVar5;
  }
LAB_0055deff:
  if (*(int *)(iVar7 + 0x1c) < iVar5) {
    iVar6 = *(int *)(iVar7 + 0x14);
    iVar1 = *(int *)(iVar7 + 0x10);
    if (iVar6 != *(int *)(iVar7 + 0x1c)) {
      param_3 = iVar6;
      if (iVar6 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(iVar7 + 0x18),DAT_011e86d8);
        *(undefined4 *)(iVar7 + 0x18) = 0;
      }
      else {
        iVar6 = std::bad_alloc::ctor_dtor(iVar6,&DAT_011e86e0,uVar3);
        if (*(int *)(iVar7 + 0x18) != 0) {
          iVar2 = *(int *)(iVar7 + 0x1c);
          if (iVar1 < *(int *)(iVar7 + 0x1c)) {
            iVar2 = iVar1;
          }
          while (iVar2 != 0) {
            *(undefined1 *)(iVar2 + -1 + iVar6) =
                 *(undefined1 *)(iVar2 + -1 + *(int *)(iVar7 + 0x18));
            iVar2 = iVar2 + -1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(iVar7 + 0x18),DAT_011e86d8);
        }
        *(int *)(iVar7 + 0x18) = iVar6;
        iVar6 = param_3;
      }
      *(int *)(iVar7 + 0x1c) = iVar6;
    }
  }
  *(int *)(iVar7 + 0x10) = iVar5;
  iVar7 = *(int *)(iVar7 + 0x18);
  *(int *)(param_2 + 8) = local_20[0] / param_1;
  ExceptionList = local_c;
  return iVar7 + local_20[0];
}



// 0055dfc0  Singleton_DestroyD

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyD(void)

{
  if (DAT_01279b04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b04)(1);
  }
  DAT_01279b04 = (undefined4 *)0x0;
  return;
}



// 0055e160  HandleTable_Resolve

/* AI name (med): resolves handle id against table, returns object */

undefined4 HandleTable_Resolve(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0055e470  Vec_ResizeRealloc

/* AI guess (low): Obj_CtorAllocA - Constructs with allocation, may throw
   AI guess (low): Obj_CtorAllocA - constructs with allocation, may throw
   AI name (med): Resizes pointer array, copies elements, frees old block */

int * Vec_ResizeRealloc(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
      if (*unaff_retaddr != 0) {
        uVar1 = unaff_retaddr[1];
        if ((int)unaff_EBX < unaff_retaddr[1]) {
          uVar1 = unaff_EBX;
        }
        while (uVar1 != 0) {
          *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) =
               *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
          uVar1 = uVar1 - 1;
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = iVar3;
    }
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// 0055e530  Stream_WriteIntArray

/* AI name (med): writes array length then int elements via stream */

int * Stream_WriteIntArray(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 4);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 0055e630  Handle_FindObjectInList

/* AI name (med): scans entries for id, returns resolved object */

undefined4 Handle_FindObjectInList(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x44)) {
    piVar1 = *(int **)(in_ECX + 0x40);
    piVar3 = piVar1;
    do {
      if (*piVar3 == param_1) {
        if ((&g_HandleTable_check)[(piVar1[iVar2 * 6 + 1] & 0xffffU) * 2] == piVar1[iVar2 * 6 + 1])
        {
          return (&g_HandleTable)[(piVar1[iVar2 * 6 + 1] & 0xffffU) * 2];
        }
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 6;
    } while (iVar2 < *(int *)(in_ECX + 0x44));
  }
  return 0;
}



// 0055e6b0  Registry_ForEachEntry

/* AI guess (low): Registry_ForEachEntry - Loops 0x18-stride entries calling update helpers
   AI name (med): loops 0x18-stride entries calling update helpers */

undefined4 Registry_ForEachEntry(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  
  local_c = 0;
  if (0 < *(int *)(in_ECX + 0x44)) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x40) + iVar4);
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x40) + 4 + iVar4) & 0xffff;
      uVar3 = (&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != puVar1[1]) {
        uVar3 = 0;
      }
      if (param_1 == 0) {
        Table_SetEntryIfValid(uVar3,*puVar1);
      }
      else {
        Table_SetEntryIfValidB(uVar3,*puVar1);
      }
      local_c = local_c + 1;
      iVar4 = iVar4 + 0x18;
    } while (local_c < *(int *)(in_ECX + 0x44));
  }
  return 1;
}



// 0055e760  Thunk_RegistryForEach

/* AI guess (low): Thunk_Unk55e6b0 - Forwards to FUN_0055e6b0 only
   AI name (med): forwards to Registry_ForEachEntry */

void Thunk_RegistryForEach(undefined4 param_1)

{
  Registry_ForEachEntry(param_1);
  return;
}



// 0055e7c0  Elemental::ShaderBall::vf0E

undefined4 __thiscall Elemental::ShaderBall::vf0E(ShaderBall *this,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(param_3 + 0x40);
  if (((*(char *)(iVar1 + 0x20) != '\0') && (this[0x6c] == (ShaderBall)0x0)) &&
     ((*(int *)(param_3 + 0x1c) == 0 || (*(int *)(param_3 + 0x1c) == 0xe)))) {
    this[0x6c] = (ShaderBall)0x1;
    *(undefined8 *)(this + 0x5c) = 0;
    *(undefined8 *)(this + 100) = 0;
    local_4 = 0;
    if (0 < *(int *)(iVar1 + 0x4c)) {
      local_c = 0;
      do {
        piVar2 = (int *)(*(int *)(iVar1 + 0x54) + local_c);
        iVar5 = piVar2[3];
        if ((-1 < iVar5) && (iVar5 < 4)) {
          local_8 = piVar2[2];
          if (0 < *(int *)(this + 0x44)) {
            iVar3 = 0;
            piVar4 = *(int **)(this + 0x40);
            do {
              if (*piVar4 == *piVar2) {
                iVar3 = (*(int **)(this + 0x40))[iVar3 * 6 + 4];
                if (iVar3 != -1) {
                  local_8 = iVar3;
                }
                break;
              }
              iVar3 = iVar3 + 1;
              piVar4 = piVar4 + 6;
            } while (iVar3 < *(int *)(this + 0x44));
          }
          *(int *)(this + iVar5 * 4 + 0x5c) = local_8;
        }
        local_c = local_c + 0x10;
        local_4 = local_4 + 1;
      } while (local_4 < *(int *)(iVar1 + 0x4c));
    }
  }
  iVar1 = *(int *)(this + 0x4c);
  iVar5 = 0;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      Table_AllocEntry16(param_2,*(undefined2 *)(*(int *)(this + 0x48) + iVar5 * 4),
                         *(int *)(this + 0x50) + iVar3);
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar5 < iVar1);
  }
  if ((this[0x84] == (ShaderBall)0x0) && (this[0x6c] != (ShaderBall)0x0)) {
    Mem_CopySafe(param_2,0x2d,this + 0x5c,4);
  }
  return 1;
}



// 0055e970  Table_HasEntryCheck

/* AI guess (low): Table_HasEntryCheck - Table lookup returning existence flag
   AI name (med): table lookup returning existence flag */

uint Table_HasEntryCheck(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x70) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x70)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    return CONCAT31((int3)((uint)(&g_HandleTable_check)[uVar1 * 2] >> 8),1);
  }
  uVar2 = Resource_LoadAndPublish(in_ECX + 0x78,param_1);
  Handle_AssignNodeRef(uVar2);
  return (uint)(*(int *)(param_1 + 0xc) < 1);
}



// 0055e9f0  Thunk_HandleAssign

/* AI guess (low): Thunk_Unk47c770 - Forwards to FUN_0047c770 only
   AI name (med): forwards to Handle_AssignNodeRef */

void Thunk_HandleAssign(void)

{
  Handle_AssignNodeRef();
  return;
}



// 0055ebe0  Elemental::ShaderBall::vf02

void __thiscall Elemental::ShaderBall::vf02(ShaderBall *this,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 uStack00000000;
  int iVar4;
  
  Serialize_WriteSizeWord(param_2,param_3);
  iVar3 = 0;
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x78,8);
    (**(code **)(*param_2 + 0x1c))(&uStack00000000,4);
    if (0 < *(int *)(this + 0x44)) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)(this + 0x40) + iVar4;
        piVar2 = (int *)(**(code **)(*param_2 + 0x1c))(iVar1 + 8,8);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(iVar1,4);
        (**(code **)(*piVar2 + 0x1c))(iVar1 + 0x10,4);
        iVar4 = iVar4 + 0x18;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(this + 0x44));
    }
    Stream_WriteIntArray(param_2,this + 0x48);
    Stream_WriteVector16(param_2,this + 0x50);
    (**(code **)(*param_2 + 0x1c))(this + 0x80,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x84,1);
  }
  return;
}



// 0055ecc0  Elemental::ShaderBall::vf0F

undefined4 __thiscall Elemental::ShaderBall::vf0F(ShaderBall *this,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int local_28;
  undefined **local_c [3];
  
  piVar3 = param_2;
  uVar9 = *(int *)(this + 0x44) + param_2[1];
  if (uVar9 != param_2[1]) {
    if ((int)uVar9 < 1) {
      pvVar2 = (void *)*param_2;
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry);
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      *param_2 = 0;
    }
    else {
      uVar6 = -(uint)((int)((ulonglong)uVar9 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar9 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = puVar4 + 1;
        *puVar4 = uVar9;
        _eh_vector_constructor_iterator_
                  (puVar8,4,uVar9,(_func_void_void_ptr *)&LAB_005391c0,TableRef_ReleaseEntry);
      }
      if (*param_2 != 0) {
        uVar6 = param_2[1];
        if ((int)uVar9 < param_2[1]) {
          uVar6 = uVar9;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          Handle_AssignNodeRefChecked(*param_2 + (uVar6 - 1) * 4);
        }
        pvVar2 = (void *)*param_2;
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      *param_2 = (int)puVar8;
    }
    param_2[1] = uVar9;
  }
  local_28 = 0;
  if (0 < *(int *)(this + 0x44)) {
    param_2 = (int *)0x0;
    do {
      uVar9 = *(uint *)(*(int *)(this + 0x40) + 4 + (int)param_2) & 0xffff;
      if (((&g_HandleTable_check)[uVar9 * 2] == *(int *)(*(int *)(this + 0x40) + 4 + (int)param_2))
         && ((&g_HandleTable)[uVar9 * 2] != 0)) {
        Handle_AssignNodeRef((&g_HandleTable)[uVar9 * 2]);
      }
      else {
        uVar9 = piVar3[1] - 1;
        if (uVar9 != piVar3[1]) {
          if ((int)uVar9 < 1) {
            pvVar2 = (void *)*piVar3;
            if (pvVar2 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry);
              Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
            }
            *piVar3 = 0;
          }
          else {
            uVar6 = -(uint)((int)((ulonglong)uVar9 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar9 * 4)
            ;
            puVar4 = (uint *)Mem_AllocWithTlsHeap
                                       (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,DAT_011e86e0);
            if (puVar4 == (uint *)0x0) {
              std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2ec4,1);
              local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
            }
            *puVar4 = uVar9;
            _eh_vector_constructor_iterator_
                      (puVar4 + 1,4,uVar9,(_func_void_void_ptr *)&LAB_005391c0,TableRef_ReleaseEntry
                      );
            if (*piVar3 != 0) {
              uVar6 = piVar3[1];
              if ((int)uVar9 < piVar3[1]) {
                uVar6 = uVar9;
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                iVar1 = (uVar6 - 1) * 4;
                uVar7 = *(uint *)(*piVar3 + iVar1) & 0xffff;
                uVar5 = (&g_HandleTable)[uVar7 * 2];
                if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(*piVar3 + iVar1)) {
                  uVar5 = 0;
                }
                Handle_AssignNodeRef(uVar5);
              }
              pvVar2 = (void *)*piVar3;
              if (pvVar2 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry);
                Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
              }
            }
            *piVar3 = (int)(puVar4 + 1);
          }
          piVar3[1] = uVar9;
        }
      }
      param_2 = (int *)((int)param_2 + 0x18);
      local_28 = local_28 + 1;
    } while (local_28 < *(int *)(this + 0x44));
  }
  return *(undefined4 *)(this + 0x44);
}



// 0055eff0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_6644;
  int local_6640;
  ParamErrorBase *local_663c;
  int *local_6638;
  uint local_6634;
  int *local_6630;
  uint local_662c;
  undefined **local_6628;
  void *local_6624;
  undefined4 local_6620;
  undefined4 local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38ca6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6644;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x6650U;
  ExceptionList = &local_c;
  local_6640 = 0;
  local_663c = this;
  if (0 < *(int *)(this + 0x44)) {
    local_6644 = 0;
    do {
      iVar3 = *(int *)(local_663c + 0x40) + local_6644;
      puVar1 = (uint *)(iVar3 + 4);
      uVar5 = *(uint *)(iVar3 + 4) & 0xffff;
      piVar6 = (int *)(&g_HandleTable)[uVar5 * 2];
      local_662c = (&g_HandleTable_check)[uVar5 * 2];
      local_6630 = piVar6;
      if ((local_662c == *puVar1) && (piVar6 != (int *)0x0)) {
LAB_0055f164:
        if (piVar6[0x11] == 0) {
          (**(code **)(*piVar6 + 0x40))(0);
        }
      }
      else if (*(int *)(iVar3 + 8) != 0 || *(int *)(iVar3 + 0xc) != 0) {
        local_6628 = vftable;
        local_6624 = (void *)0x0;
        local_6620 = 0;
        local_4 = 0;
        local_661c = 0;
        Class_ResetFlags(uVar2);
        local_4 = 1;
        uVar4 = Resource_LoadAndPublish((int *)(iVar3 + 8),&local_6628);
        Handle_AssignNodeRef(uVar4);
        local_6638 = (int *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2];
        local_6634 = (&g_HandleTable_check)[(*puVar1 & 0xffff) * 2];
        if (local_6634 == *puVar1) {
          piVar6 = local_6638;
        }
        else {
          piVar6 = (int *)0x0;
        }
        local_4 = 0xffffffff;
        local_6628 = vftable;
        if (local_6624 != (void *)0x0) {
          iVar3 = (int)local_6624 + -4;
          _eh_vector_destructor_iterator_
                    (local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar3,DAT_011e86d8);
        }
        if (piVar6 != (int *)0x0) goto LAB_0055f164;
      }
      local_6644 = local_6644 + 0x18;
      local_6640 = local_6640 + 1;
    } while (local_6640 < *(int *)(local_663c + 0x44));
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6644);
  return;
}



// 0055f1c0  Vec18_Destroy

/* AI name (med): destroys 0x18-byte element array */

void Vec18_Destroy(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 0055f1f0  Vec_Resize0x18

/* AI name (med): resizes 0x18-byte element vector, moves old entries */

void Vec_Resize0x18(uint param_1)

{
  void *pvVar1;
  uint *puVar2;
  int *in_ECX;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 0x18 >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0x18);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar2 + 1;
        *puVar2 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,0x18,param_1,(_func_void_void_ptr *)&LAB_0055e920,
                   (_func_void_void_ptr *)&LAB_0055e8f0);
      }
      if (*in_ECX != 0) {
        uVar3 = in_ECX[1];
        if ((int)param_1 < in_ECX[1]) {
          uVar3 = param_1;
        }
        if (uVar3 != 0) {
          puVar2 = local_8 + uVar3 * 6 + 2;
          do {
            puVar5 = puVar2 + -6;
            puVar4 = (uint *)((int)puVar5 + *in_ECX + (-8 - (int)local_8));
            uVar3 = uVar3 - 1;
            puVar2[-8] = *puVar4;
            Handle_AssignNodeRefChecked(puVar4 + 1);
            *puVar5 = puVar4[2];
            puVar2[-5] = puVar4[3];
            puVar2[-4] = puVar4[4];
            puVar2 = puVar5;
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)*in_ECX;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)local_8;
      in_ECX[1] = param_1;
      return;
    }
    pvVar1 = (void *)*in_ECX;
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
      Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 0055f350  Tree_LowerBoundByInt

/* AI name (high): map lower_bound search on int key */

void Tree_LowerBoundByInt(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 0055f3c0  Elemental::ShaderBall::vf01

void __thiscall
Elemental::ShaderBall::vf01(ShaderBall *this,int *param_2,undefined4 param_3,int param_4)

{
  ShaderBall *pSVar1;
  void *pvVar2;
  TestNode *pTVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  LONG LVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  undefined1 uStack00000000;
  exception aeStack_26 [10];
  int local_1c;
  int iStack_14;
  uint *puStack_c;
  uint uStack_8;
  int iStack_4;
  
  uVar4 = Table_FindIndexBinary(param_3,DAT_01279b04);
  Resource_LoadStreamPos(param_2,uVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x78,8);
    Cache_FindOrCreatePush
              (this + 0x78,0,this,this + 0x70,Connect::ParamErrorBase::ctor_dtor,this + 0x2c);
    (**(code **)(*param_2 + 0x18))(&uStack00000000,4);
    if (uStack_8 != *(uint *)(this + 0x44)) {
      if ((int)uStack_8 < 1) {
        pvVar2 = *(void **)(this + 0x40);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar2,0x18,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(this + 0x40) = 0;
      }
      else {
        uVar9 = -(uint)((int)((ulonglong)uStack_8 * 0x18 >> 0x20) != 0) |
                (uint)((ulonglong)uStack_8 * 0x18);
        puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
        if (puVar5 == (uint *)0x0) {
          puStack_c = (uint *)0x0;
        }
        else {
          puStack_c = puVar5 + 1;
          *puVar5 = uStack_8;
          _eh_vector_constructor_iterator_
                    (puStack_c,0x18,uStack_8,(_func_void_void_ptr *)&LAB_0055e920,
                     (_func_void_void_ptr *)&LAB_0055e8f0);
        }
        if (*(int *)(this + 0x40) != 0) {
          uVar9 = *(uint *)(this + 0x44);
          if ((int)uStack_8 < (int)*(uint *)(this + 0x44)) {
            uVar9 = uStack_8;
          }
          if (uVar9 != 0) {
            puVar5 = puStack_c + uVar9 * 6 + 2;
            while( true ) {
              puVar17 = puVar5 + -6;
              uVar9 = uVar9 - 1;
              iVar16 = (-8 - (int)puStack_c) + *(int *)(this + 0x40);
              puVar5[-8] = *(uint *)((int)puVar17 + (-8 - (int)puStack_c) + *(int *)(this + 0x40));
              Handle_AssignNodeRefChecked((int)puVar17 + iVar16 + 4);
              *puVar17 = *(uint *)((int)puVar17 + iVar16 + 8);
              puVar5[-5] = *(uint *)((int)puVar17 + iVar16 + 0xc);
              puVar5[-4] = *(uint *)((int)puVar17 + iVar16 + 0x10);
              if (uVar9 == 0) break;
              puVar5 = puVar17;
            }
          }
          pvVar2 = *(void **)(this + 0x40);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,0x18,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(this + 0x40) = puStack_c;
      }
      *(uint *)(this + 0x44) = uStack_8;
    }
    iVar16 = 0;
    iStack_4 = 0;
    if (0 < (int)uStack_8) {
      do {
        iVar10 = *(int *)(this + 0x40);
        piVar6 = (int *)(**(code **)(*param_2 + 0x18))(iVar16 + iVar10 + 8,8);
        (**(code **)(*piVar6 + 0x18))(iVar16 + iVar10,4);
        (**(code **)(*param_2 + 0x18))(iVar16 + 0x10 + *(int *)(this + 0x40),4);
        puVar5 = (uint *)(iVar16 + 4 + *(int *)(this + 0x40));
        pTVar3 = (TestNode *)(&g_HandleTable)[(*puVar5 & 0xffff) * 2];
        if ((((&g_HandleTable_check)[(*puVar5 & 0xffff) * 2] == *puVar5) &&
            (pTVar3 != (TestNode *)0x0)) &&
           (LVar7 = InterlockedDecrement((LONG *)(pTVar3 + 0xc)), LVar7 == 0)) {
          TestNode::vf07(pTVar3);
        }
        *puVar5 = 0;
        iVar10 = *(int *)(this + 0x40) + iVar16;
        if (*(int *)(iVar10 + 8) != 0 || *(int *)(iVar10 + 0xc) != 0) {
          Cache_FindOrCreatePush
                    (iVar10 + 8,0,this,iVar10 + 4,Connect::ParamErrorBase::ctor_dtor,this + 0x2c);
        }
        iStack_4 = iStack_4 + 1;
        iVar16 = iVar16 + 0x18;
      } while (iStack_4 < (int)uStack_8);
    }
    Vec_ResizeRealloc(param_2,this + 0x48);
    pSVar1 = this + 0x50;
    Vector_ResizeCopy16(param_2,pSVar1);
    (**(code **)(*param_2 + 0x18))(this + 0x80,4);
    (**(code **)(*param_2 + 0x18))(this + 0x84,1);
    *(undefined4 *)(this + 0x58) = 0;
    iStack_14 = 0;
    if (0 < *(int *)(this + 0x4c)) {
      iVar16 = 1;
      local_1c = 0;
      iVar10 = 0x10;
      do {
        if (*(int *)(*(int *)(this + 0x48) + iStack_14 * 4) == 0x2e) {
          *(undefined4 *)(this + 0x58) = *(undefined4 *)(local_1c + *(int *)pSVar1);
          if (iVar16 < *(int *)(this + 0x4c)) {
            iVar11 = iVar16;
            iVar14 = iVar10;
            do {
              *(undefined4 *)(*(int *)(this + 0x48) + -4 + iVar11 * 4) =
                   *(undefined4 *)(*(int *)(this + 0x48) + iVar11 * 4);
              iVar8 = *(int *)pSVar1 + iVar14;
              *(undefined4 *)(iVar8 + -0x10) = *(undefined4 *)(*(int *)pSVar1 + iVar14);
              iVar11 = iVar11 + 1;
              iVar14 = iVar14 + 0x10;
              *(undefined4 *)(iVar8 + -0xc) = *(undefined4 *)(iVar8 + 4);
              *(undefined4 *)(iVar8 + -8) = *(undefined4 *)(iVar8 + 8);
              *(undefined4 *)(iVar8 + -4) = *(undefined4 *)(iVar8 + 0xc);
            } while (iVar11 < *(int *)(this + 0x4c));
          }
          uVar9 = *(int *)(this + 0x4c) - 1;
          if (uVar9 != *(uint *)(this + 0x4c)) {
            if ((int)uVar9 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(this + 0x48),DAT_011e86d8);
              *(undefined4 *)(this + 0x48) = 0;
            }
            else {
              iVar11 = Mem_AllocWithTlsHeap
                                 (-(uint)((int)((ulonglong)uVar9 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar9 * 4),DAT_011e86e0);
              if (iVar11 == 0) {
                std::exception::exception(aeStack_26 + -0x12,&PTR_s_bad_allocation_010f2ec4,1);
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(aeStack_26 + -0x12,(ThrowInfo *)&DAT_01050758);
              }
              if (*(int *)(this + 0x48) != 0) {
                uVar15 = *(uint *)(this + 0x4c);
                if ((int)uVar9 < (int)*(uint *)(this + 0x4c)) {
                  uVar15 = uVar9;
                }
                while (uVar15 != 0) {
                  *(undefined4 *)(iVar11 + (uVar15 - 1) * 4) =
                       *(undefined4 *)(*(int *)(this + 0x48) + -4 + uVar15 * 4);
                  uVar15 = uVar15 - 1;
                }
                Mem_FreeOrRelease(*(undefined4 *)(this + 0x48),DAT_011e86d8);
              }
              *(int *)(this + 0x48) = iVar11;
            }
            *(uint *)(this + 0x4c) = uVar9;
          }
          uVar9 = *(int *)(this + 0x54) - 1;
          if (uVar9 != *(uint *)(this + 0x54)) {
            if ((int)uVar9 < 1) {
              Mem_FreeOrRelease(*(int *)pSVar1,DAT_011e86d8);
              *(int *)pSVar1 = 0;
            }
            else {
              iVar11 = Mem_AllocWithTlsHeap
                                 (-(uint)((int)((ulonglong)uVar9 * 0x10 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar9 * 0x10),DAT_011e86e0);
              if (iVar11 == 0) {
                std::exception::exception(aeStack_26 + -6,&PTR_s_bad_allocation_010f2ec4,1);
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(aeStack_26 + -6,(ThrowInfo *)&DAT_01050758);
              }
              if (*(int *)pSVar1 != 0) {
                uVar15 = *(uint *)(this + 0x54);
                if ((int)uVar9 < (int)*(uint *)(this + 0x54)) {
                  uVar15 = uVar9;
                }
                if (uVar15 != 0) {
                  puVar12 = (undefined4 *)(uVar15 * 0x10 + 8 + iVar11);
                  do {
                    puVar13 = puVar12 + -4;
                    iVar14 = *(int *)pSVar1 + (-8 - iVar11);
                    puVar12[-6] = *(undefined4 *)(iVar14 + (int)puVar13);
                    uVar15 = uVar15 - 1;
                    puVar12[-5] = *(undefined4 *)((int)puVar13 + iVar14 + 4);
                    *puVar13 = *(undefined4 *)((int)puVar13 + iVar14 + 8);
                    puVar12[-3] = *(undefined4 *)((int)puVar13 + iVar14 + 0xc);
                    puVar12 = puVar13;
                  } while (uVar15 != 0);
                }
                Mem_FreeOrRelease(*(int *)pSVar1,DAT_011e86d8);
              }
              *(int *)pSVar1 = iVar11;
            }
            *(uint *)(this + 0x54) = uVar9;
          }
          iStack_14 = iStack_14 + -1;
          local_1c = local_1c + -0x10;
          iVar16 = iVar16 + -1;
          iVar10 = iVar10 + -0x10;
        }
        iStack_14 = iStack_14 + 1;
        local_1c = local_1c + 0x10;
        iVar16 = iVar16 + 1;
        iVar10 = iVar10 + 0x10;
      } while (iStack_14 < *(int *)(this + 0x4c));
    }
  }
  return;
}



// 0055f910  Elemental::ShaderBall::ctor_dtor

ShaderBall * __thiscall Elemental::ShaderBall::ctor_dtor(ShaderBall *this,undefined4 param_2)

{
  Class_InitDefaults(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x84] = (ShaderBall)0x0;
  this[0x6c] = (ShaderBall)0x0;
  *(undefined4 *)(this + 0x80) = 0x7fffffff;
  return this;
}



// 0055f960  Elemental::ShaderBall::ctor_dtor

void __thiscall Elemental::ShaderBall::ctor_dtor(ShaderBall *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e38d09;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 3;
  TableRef_ReleaseEntry(uVar2);
  if (*(int *)(this + 0x50) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x50),DAT_011e86d8);
  }
  if (*(int *)(this + 0x48) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x48),DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x40);
  local_4 = local_4 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 0055fa20  Factory_CreateShaderBall

/* AI name (high): Allocates 0x88 bytes and constructs ShaderBall */

undefined4 Factory_CreateShaderBall(undefined4 param_1)

{
  ShaderBall *pSVar1;
  undefined4 uVar2;
  
  pSVar1 = (ShaderBall *)std::bad_alloc::ctor_dtor(0x88,param_1);
  if (pSVar1 == (ShaderBall *)0x0) {
    return 0;
  }
  uVar2 = Elemental::ShaderBall::ctor_dtor(pSVar1,DAT_01279b04);
  return uVar2;
}



// 0055fa50  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_LowerBoundByInt(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 0055fa90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e38d54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2ec4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::ShaderBall");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,7,0x4c,3,&DAT_00f28648);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Factory_CreateShaderBall;
  DAT_01279b04 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0055fb90  Elemental::ShaderBall::vf00

ShaderBall * __thiscall Elemental::ShaderBall::vf00(ShaderBall *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0055fbf0  Entity_CheckVersionMismatch

/* AI guess (low): Entity_CheckVersionMismatch - Looks up table entry, compares version word, calls
   error helper
   AI name (med): looks up entry, compares version word, error helper */

undefined4 Entity_CheckVersionMismatch(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x70) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if ((local_4 == *(int *)(in_ECX + 0x70)) && (iVar1 != 0)) {
    local_10 = param_1;
    local_8 = iVar1;
    piVar3 = (int *)Tree_LowerBoundByInt(local_c,&local_10);
    if (*piVar3 != *(int *)(iVar1 + 0x54)) {
      uVar4 = HandleTable_Resolve();
      return uVar4;
    }
  }
  return 0;
}



// 0055fc70  Obj_RefreshFromSource

/* AI guess (low): Obj_RefreshFromSource - selects field from source, forwards to helper
   AI name (med): selects field from source, forwards to helper */

void Obj_RefreshFromSource(int param_1,int param_2)

{
  if (param_2 == 0) {
    Entity_CheckVersionMismatch(*(undefined4 *)(param_1 + 500));
    return;
  }
  Entity_CheckVersionMismatch(*(undefined4 *)(param_2 + 0x1c));
  return;
}



// 0055fca0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_663c;
  int iStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e38d91;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_663c;
  ExceptionList = &local_c;
  piVar1 = *(int **)(*param_2 + 8);
  local_6634 = param_2;
  uVar3 = (**(code **)(*piVar1 + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x664cU);
  Cache_LookupLocked(DAT_0127795c,uVar3);
  iStack_4 = 0;
  if (iStack_662c == *(int *)(iStack_6630 + 4)) {
    ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    iStack_4 = CONCAT31(iStack_4._1_3_,1);
    iVar4 = Serial_CreateObjectFromClass(piVar1,&ppuStack_6628,4,DAT_01279b04);
    iStack_6638 = iVar4;
    if (0 < iStack_661c) {
      Stub_ReturnVoid();
      iVar5 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",piVar1[10]);
      if (iVar5 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    if (iVar4 == 0) {
      uStack_663c = 0;
    }
    else {
      uStack_663c = *(undefined4 *)(iVar4 + 4);
      InterlockedIncrement((LONG *)(iVar4 + 0xc));
    }
    iStack_4._0_1_ = 2;
    uVar3 = (**(code **)(*piVar1 + 4))();
    iVar4 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    Map_FindOrInsertValue(uVar3);
    Handle_AssignNodeRefChecked(&uStack_663c);
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    iStack_4._0_1_ = 1;
    TableRef_ReleaseEntry();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
    param_2 = local_6634;
  }
  else {
    iStack_6638 = Handle_ResolveObject();
  }
  if ((*(int **)(*param_2 + 0x1c) != (int *)0x0) && (**(int **)(*param_2 + 0x1c) == 0)) {
    Handle_AssignNodeRef(iStack_6638);
  }
  FreeList_ReleaseSlot();
  InterlockedDecrement((LONG *)(iStack_6630 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iStack_6630 + 0xc));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_663c);
  return;
}



// 0055fee0  Wrap_CriticalSectionRelease

/* AI guess (low): Wrap_CallBbb6a0 - single call wrapper, no other logic
   AI name (med): single call wrapper to CriticalSection_ReleaseSignal */

void Wrap_CriticalSectionRelease(void)

{
  CriticalSection_ReleaseSignal();
  return;
}



// 0055ff80  Tree_AdvanceToMarkedB

/* AI name (med): walks tree links until marked node found */

void Tree_AdvanceToMarkedB(int param_1)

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



// 0055ffa0  RbTree_FirstNode

/* AI name (med): walks to leftmost tree node via sentinel */

void RbTree_FirstNode(int *param_1)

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



// 0055ffe0  List_RelinkNodeFlag21

/* AI name (med): unlinks and relinks node, sentinel flag 0x21 */

void List_RelinkNodeFlag21(int *param_1)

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



// 00560110  Tree_IteratorNext

/* AI name (med): in-order tree iterator increment */

void Tree_IteratorNext(void)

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



// 005601b0  Map_IterPrevNodeFlag21

/* AI name (med): Tree iterator step backwards using flag at 0x21 */

void Map_IterPrevNodeFlag21(void)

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



// 00560280  Handle_ResolveSlotB

/* AI name (med): validates handle in global table, returns value */

undefined4 Handle_ResolveSlotB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00560330  List_RelinkNodeAfter

/* AI name (med): relinks list node after sentinel-adjacent node */

void List_RelinkNodeAfter(int param_1)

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



// 005603b0  Wrap_TreeNext_A

/* AI guess (low): Wrap_ResetPipeline - thin wrapper around reset helper
   AI name (med): thin wrapper around tree next helper */

void Wrap_TreeNext_A(void)

{
  Tree_IteratorNext();
  return;
}



// 005603e0  RBTree_FindInsertPosition

/* AI name (med): Tree search by two-part key returning insertion node */

undefined4 * RBTree_FindInsertPosition(uint *param_1)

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



// 00560430  Wrap_005601b0

/* AI name (med): forwards to FUN_005601b0 */

void Wrap_005601b0(void)

{
  Map_IterPrevNodeFlag21();
  return;
}



// 00560440  Tree_DestroySubtree

/* AI name (med): Recursively destroys tree subtree, frees nodes */

void Tree_DestroySubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroySubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 00560540  Elemental::Mode::ctor_dtor

Mode * __thiscall Elemental::Mode::ctor_dtor(Mode *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38dc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  _eh_vector_constructor_iterator_
            (this + 0xc,8,3,(_func_void_void_ptr *)&LAB_005602d0,
             (_func_void_void_ptr *)&LAB_005602e0);
  *(undefined4 *)(this + 0x24) = 0;
  this[0x28] = (Mode)0x0;
  this[0x29] = (Mode)0x0;
  ExceptionList = local_c;
  return this;
}



// 005605c0  Elemental::Mode::vf02

void __thiscall Elemental::Mode::vf02(Mode *this,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  Mode *pMVar3;
  int iVar4;
  int local_10;
  Mode *local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = param_2;
  local_c = this;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    param_2 = (int *)0x0;
    pMVar3 = this + 0x10;
    do {
      local_10 = *(int *)pMVar3;
      (**(code **)(*piVar1 + 0x1c))(&local_10,4);
      iVar4 = 0;
      if (0 < *(int *)pMVar3) {
        do {
          (**(code **)(*piVar1 + 0x1c))(*(int *)(pMVar3 + -4) + 4 + iVar4 * 8,4);
          uVar2 = *(uint *)(*(int *)(pMVar3 + -4) + iVar4 * 8) & 0xffff;
          uStack_8 = (&g_HandleTable)[uVar2 * 2];
          uStack_4 = (&g_HandleTable_check)[uVar2 * 2];
          Serialize_WriteRange(piVar1,param_3);
          if (0 < *(int *)(param_3 + 0xc)) {
            return;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)pMVar3);
        this = local_c;
      }
      param_2 = (int *)((int)param_2 + 1);
      pMVar3 = pMVar3 + 8;
    } while ((int)param_2 < 3);
    (**(code **)(*piVar1 + 0x1c))(this + 0x28,1);
    (**(code **)(*piVar1 + 0x1c))(this + 0x29,1);
  }
  return;
}



// 00560700  Handle_SetFloatOne

/* AI name (med): Sets float 1.0 at offset 0x1c of resolved object */

void Handle_SetFloatOne(void)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = *(uint **)(in_ECX + 0xc + DAT_0110128c * 8);
  uVar2 = *puVar1 & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *puVar1) {
    *(undefined4 *)((&g_HandleTable)[uVar2 * 2] + 0x1c) = 0x3f800000;
    return;
  }
  uRam0000001c = 0x3f800000;
  return;
}



// 00560770  Curve_ComputeSegmentParam

/* AI name (med): Finds curve segment by length, computes interpolation factor */

void Curve_ComputeSegmentParam(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined1 local_40 [36];
  float local_1c;
  float local_18;
  float local_14;
  
  iVar3 = *(int *)(in_ECX + 0x10 + DAT_0110128c * 8);
  if (iVar3 < 2) {
    iVar3 = Handle_ResolveSlotB();
    *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
    return;
  }
  Mat4x3_Multiply(local_40,param_1);
  fVar2 = SQRT(local_18 * local_18 + local_1c * local_1c + local_14 * local_14) *
          *(float *)(param_1 + 0x228);
  iVar6 = 0;
  if (0 < iVar3 + -1) {
    puVar4 = *(uint **)(in_ECX + 0xc + DAT_0110128c * 8);
    fVar7 = 0.0;
    do {
      pfVar1 = (float *)(puVar4 + 1);
      if (fVar2 < *pfVar1) {
        iVar3 = (&g_HandleTable)[(*puVar4 & 0xffff) * 2];
        if ((&g_HandleTable_check)[(*puVar4 & 0xffff) * 2] != *puVar4) {
          iVar3 = 0;
        }
        if (iVar6 == 0) {
          *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
          return;
        }
        *(float *)(iVar3 + 0x1c) = (fVar2 - (float)puVar4[1]) / (fVar7 - (float)puVar4[1]);
        return;
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 2;
      fVar7 = *pfVar1;
    } while (iVar6 < iVar3 + -1);
  }
  puVar4 = (uint *)(*(int *)(in_ECX + 0xc + DAT_0110128c * 8) + -8 + iVar3 * 8);
  uVar5 = *puVar4 & 0xffff;
  if ((&g_HandleTable_check)[uVar5 * 2] == *puVar4) {
    *(undefined4 *)((&g_HandleTable)[uVar5 * 2] + 0x1c) = 0;
    return;
  }
  uRam0000001c = 0;
  return;
}



// 00560980  Wrap_TreeNext_B

/* AI guess (low): Wrap_Call560110 - thin wrapper calling one routine
   AI name (med): thin wrapper around tree next helper */

void Wrap_TreeNext_B(void)

{
  Tree_IteratorNext();
  return;
}



// 005609c0  Wrap_005601b0

/* AI name (med): Tail-calls FUN_005601b0 only */

void Wrap_005601b0(void)

{
  Map_IterPrevNodeFlag21();
  return;
}



// 005609d0  List_ClearAndRelink

/* AI name (med): releases head helper, relinks sentinel */

void List_ClearAndRelink(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00560b80  Obj_InitFromParent

/* AI guess (low): Obj_InitFromParent - stores parent, calls helper, reads first field
   AI name (med): stores parent, calls helper, reads first field */

void Obj_InitFromParent(int param_1)

{
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  Sync_ResetEventAndEnter();
  in_ECX[1] = **(int **)(param_1 + 4);
  return;
}



// 00560bc0  Wrap_TreeIteratorNext

/* AI guess (low): Wrap_Call560110 - thin wrapper forwarding to FUN_00560110
   AI guess (low): Wrap_TreeNext_C - thin wrapper forwarding to tree next helper
   AI name (med): Single forward to tree iterator next */

void Wrap_TreeIteratorNext(void)

{
  Tree_IteratorNext();
  return;
}



// 00560be0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00560cee) */
/* WARNING: Removing unreachable block (ram,0x00560cfe) */
/* WARNING: Removing unreachable block (ram,0x00560d07) */
/* WARNING: Removing unreachable block (ram,0x00560d0a) */
/* WARNING: Removing unreachable block (ram,0x00560cfa) */
/* WARNING: Removing unreachable block (ram,0x00560d18) */
/* WARNING: Removing unreachable block (ram,0x00560d25) */
/* WARNING: Removing unreachable block (ram,0x00560d30) */
/* WARNING: Removing unreachable block (ram,0x00560d2c) */
/* WARNING: Removing unreachable block (ram,0x00560d20) */
/* WARNING: Removing unreachable block (ram,0x00560d33) */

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
  puStack_8 = &LAB_00e38df9;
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
  Tree_IteratorNext(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)RbTree_FirstNode(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = Tree_AdvanceToMarkedB(piVar6);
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
            List_RelinkNodeAfter(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_00560dfe;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              List_RelinkNodeFlag21(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            List_RelinkNodeAfter(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            List_RelinkNodeFlag21(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                List_RelinkNodeAfter(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              List_RelinkNodeFlag21(piVar3);
              break;
            }
LAB_00560dfe:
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



// 00560f00  Map_EraseRangeNamed

/* AI guess (low): Map_EraseRangeNamed - erases tree range by iterator pair
   AI name (med): erases tree range by iterator pair */

void Map_EraseRangeNamed(undefined4 *param_1,int *param_2,int *param_3)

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



// 00560fd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2eec,1);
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



// 00561040  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2eec,1);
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



// 00561250  Tree_ForEachCallVirtual

/* AI name (med): walks tree calling vtable slot 0x114 per node */

void Tree_ForEachCallVirtual(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = DAT_01279b0c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38e28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Sync_ResetEventAndEnter(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  piVar5 = (int *)**(int **)(iVar3 + 4);
  local_4 = 0;
  if (piVar5 != *(int **)(iVar3 + 4)) {
    do {
      (**(code **)(**(int **)(piVar5[6] + 0x18) + 0x114))(*(int **)(piVar5[6] + 0x18));
      if (*(char *)((int)piVar5 + 0x21) == '\0') {
        piVar2 = (int *)piVar5[2];
        if (*(char *)((int)piVar2 + 0x21) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x21);
          piVar5 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x21);
            piVar5 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x21);
          piVar4 = (int *)piVar5[1];
          piVar2 = piVar5;
          while ((piVar5 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x21);
            piVar4 = (int *)piVar5[1];
            piVar2 = piVar5;
          }
        }
      }
    } while (piVar5 != *(int **)(iVar3 + 4));
  }
  local_4 = 0xffffffff;
  CriticalSection_ReleaseSignal();
  ExceptionList = local_c;
  return;
}



// 00561330  List_UpdateEachEntry

/* AI guess (low): List_UpdateEachEntry - iterates object list calling virtual update methods
   AI name (med): iterates object list calling virtual update methods */

void List_UpdateEachEntry(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = DAT_01279b0c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38e58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Sync_ResetEventAndEnter(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  piVar5 = (int *)**(int **)(iVar3 + 4);
  local_4 = 0;
  if (piVar5 != *(int **)(iVar3 + 4)) {
    do {
      (**(code **)(**(int **)(piVar5[6] + 0x18) + 0x118))(*(int **)(piVar5[6] + 0x18));
      if (*(char *)((int)piVar5 + 0x21) == '\0') {
        piVar2 = (int *)piVar5[2];
        if (*(char *)((int)piVar2 + 0x21) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x21);
          piVar5 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x21);
            piVar5 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x21);
          piVar4 = (int *)piVar5[1];
          piVar2 = piVar5;
          while ((piVar5 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x21);
            piVar4 = (int *)piVar5[1];
            piVar2 = piVar5;
          }
        }
      }
    } while (piVar5 != *(int **)(iVar3 + 4));
  }
  local_4 = 0xffffffff;
  CriticalSection_ReleaseSignal();
  ExceptionList = local_c;
  return;
}



// 005614e0  List_InitSentinel

/* AI name (med): Allocates sentinel node, self-links list, zeroes count */

void List_InitSentinel(void)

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



// 00561510  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e38e89;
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
          List_RelinkNodeAfter(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        List_RelinkNodeFlag21(*(undefined4 *)(piVar7[1] + 4));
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
          List_RelinkNodeFlag21(piVar2);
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



// 005617c0  Elemental::Mode::ctor_dtor

void __thiscall Elemental::Mode::ctor_dtor(Mode *this)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 **ppuVar5;
  uint uVar6;
  int *piVar7;
  undefined4 local_34;
  Mode *local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  Mode *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e38ed6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x44U;
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_30 = this + 0x10;
  local_4 = 1;
  local_2c = 3;
  local_20 = this;
  do {
    local_34 = 0;
    if (0 < *(int *)local_30) {
      do {
        iVar1 = DAT_01279b0c;
        uVar6 = *(uint *)(*(int *)(local_30 + -4) + local_34 * 8) & 0xffff;
        piVar7 = (int *)(&g_HandleTable)[uVar6 * 2];
        local_18 = (&g_HandleTable_check)[uVar6 * 2];
        local_1c = piVar7;
        if ((local_18 == *(int *)(*(int *)(local_30 + -4) + local_34 * 8)) && (piVar7 != (int *)0x0)
           ) {
          if (DAT_01279b0c == 0) {
            (**(code **)(*piVar7 + 0x1c))(uVar2);
          }
          else {
            local_14 = DAT_01279b0c;
            Sync_ResetEventAndEnter();
            local_28 = *(undefined4 **)(iVar1 + 4);
            if (*(char *)((int)local_28[1] + 0x21) == '\0') {
              puVar3 = (undefined4 *)local_28[1];
              do {
                if (((uint)piVar7[5] < (uint)puVar3[5]) ||
                   (((uint)piVar7[5] <= (uint)puVar3[5] && ((uint)piVar7[4] <= (uint)puVar3[4])))) {
                  puVar4 = (undefined4 *)*puVar3;
                  local_28 = puVar3;
                }
                else {
                  puVar4 = (undefined4 *)puVar3[2];
                }
                puVar3 = puVar4;
              } while (*(char *)((int)puVar4 + 0x21) == '\0');
              piVar7 = local_1c;
            }
            puVar3 = *(undefined4 **)(iVar1 + 4);
            if (local_28 == puVar3) {
LAB_005618ea:
              local_24 = puVar3;
              ppuVar5 = &local_24;
            }
            else {
              if (((uint)piVar7[5] < (uint)local_28[5]) ||
                 (((uint)piVar7[5] <= (uint)local_28[5] && ((uint)piVar7[4] < (uint)local_28[4]))))
              goto LAB_005618ea;
              ppuVar5 = &local_28;
            }
            local_10 = *ppuVar5;
            local_4._0_1_ = 2;
            if ((local_10 == *(undefined4 **)(local_14 + 4)) || (local_10[6] == 0)) {
              (**(code **)(*piVar7 + 0x1c))();
            }
            local_4 = CONCAT31(local_4._1_3_,1);
            CriticalSection_ReleaseSignal();
          }
        }
        local_34 = local_34 + 1;
      } while (local_34 < *(int *)local_30);
      this = local_20;
    }
    local_30 = local_30 + 8;
    local_2c = local_2c + -1;
    if (local_2c == 0) {
      local_4 = local_4 & 0xffffff00;
      _eh_vector_destructor_iterator_(this + 0xc,8,3,(_func_void_void_ptr *)&LAB_005602e0);
      local_4 = 0xffffffff;
      Pool_ReleaseSlotLocked();
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 00561990  List_ForEachFilteredRemove

/* AI name (med): Walks object list, calls virtual per node, removes matches */

void List_ForEachFilteredRemove(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar4 = DAT_01279b0c;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38f08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = DAT_01279b0c;
  Sync_ResetEventAndEnter(DAT_01106d90 ^ (uint)(local_18 + -0x10));
  local_10 = **(int **)(iVar4 + 4);
  local_4 = 0;
  if (local_10 != *(int *)(iVar4 + 4)) {
    do {
      iVar1 = local_10;
      piVar3 = *(int **)(local_10 + 0x18);
      if ((param_1 == 0) ||
         (iVar2 = Map_FindRecordByKey64
                            (*(undefined4 *)(local_10 + 0x10),*(undefined4 *)(local_10 + 0x14),0),
         iVar2 != 0)) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x1c))();
        }
        piVar3 = (int *)std::out_of_range::ctor_dtor(local_18,iVar1);
        local_10 = *piVar3;
      }
      else {
        Tree_IteratorNext();
        iVar4 = local_14;
      }
    } while (local_10 != *(int *)(iVar4 + 4));
  }
  local_4 = 0xffffffff;
  CriticalSection_ReleaseSignal();
  ExceptionList = local_c;
  return;
}



// 00561b70  List_InitSentinel21

/* AI name (med): initializes circular list head, flag at +0x21 */

void List_InitSentinel21(void)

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



// 00561ba0  Map_LowerBoundPair

/* AI name (med): tree lookup on key pair returning node and flag */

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
    Map_IterPrevNodeFlag21();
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



// 00561c80  Elemental::Mode::vf00

Mode * __thiscall Elemental::Mode::vf00(Mode *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00561cb0  Dtor_ReleaseMemberNode

/* AI name (med): tears down helper then frees member object */

void Dtor_ReleaseMemberNode(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Map_EraseRangeNamed(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00561cf0  Ctor_InitListSentinel

/* AI name (med): Allocates sentinel node for linked list head */

void Ctor_InitListSentinel(void)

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



// 00561d20  Map_FindInsertPosition

/* AI name (med): Locates tree insert position for key, returns iterator */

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
    cVar3 = Compare_PairLessThan(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      Map_IterPrevNodeFlag21();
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
      Tree_IteratorNext();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_00561ea2;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00561ea2:
  puVar4 = (undefined4 *)Map_LowerBoundPair(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00561ed0  Init_ListSentinelFlag21

/* AI name (med): allocates sentinel flag 0x21, self links */

void Init_ListSentinelFlag21(void)

{
  int iVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38f38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  local_4 = 0;
  Sync_InitCritSectionAndEvent();
  ExceptionList = local_c;
  return;
}



// 00561f40  Vec_DestroyAndFree

/* AI name (med): Destroys vector elements then frees owned storage */

void Vec_DestroyAndFree(void)

{
  int in_ECX;
  undefined1 local_10 [2];
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e38f68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  CriticalSectionHolder_Destroy(DAT_01106d90 ^ (uint)(local_10 + -4));
  local_4 = 0xffffffff;
  Map_EraseRangeNamed(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// 00561fd0  Tree_FindNodeValuePtr

/* AI name (med): Sorted-tree lookup returning value pointer */

int Tree_FindNodeValuePtr(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = RBTree_FindInsertPosition(param_1);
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



// 00562030  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int iVar3;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38fb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f2eec,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar1;
  WString_Assign(L"Elemental::Mode");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_30,DAT_01268cf0,7,0xf,3,&DAT_00f286c0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_005606d0;
  local_4 = 0xffffffff;
  DAT_01279b08 = pCVar1;
  if (local_30[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  iVar3 = Mem_AllocWithTlsHeap(0x30,DAT_01268cf4);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2eec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  DAT_01279b0c = Init_ListSentinelFlag21();
  ExceptionList = local_c;
  return;
}



// 00562180  Dtor_ScalarDeleting_00562180

/* AI name (med): calls base cleanup, frees if flag set */

void Dtor_ScalarDeleting_00562180(byte param_1)

{
  undefined4 in_ECX;
  
  Vec_DestroyAndFree();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005621b0  Sync_StoreLocked

/* AI name (med): Locks, stores dword in slot, unlocks */

void Sync_StoreLocked(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  Sync_ResetEventAndEnter();
  puVar1 = (undefined4 *)Tree_FindNodeValuePtr(param_1);
  *puVar1 = *param_2;
  CriticalSection_ReleaseSignal();
  return;
}



// 005621e0  Vec_DestroyGlobalsAndRelease

/* AI guess (low): Init_WithFatalCheck - Helper call with fatal check on failure
   AI name (med): destroys vector, releases global objects */

void Vec_DestroyGlobalsAndRelease(void)

{
  int iVar1;
  
  iVar1 = DAT_01279b0c;
  if (DAT_01279b0c != 0) {
    Vec_DestroyAndFree();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  DAT_01279b0c = 0;
  if (DAT_01279b08 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b08)(1);
  }
  DAT_01279b08 = (undefined4 *)0x0;
  return;
}



// 00562230  Elemental::Mode::vf01

void __thiscall Elemental::Mode::vf01(undefined4 param_1,int *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined **ppuVar8;
  undefined ***pppuVar9;
  int *piVar10;
  undefined **ppuVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined **ppuVar15;
  int iVar16;
  int iVar17;
  int *local_70;
  undefined **ppuStack_6c;
  uint local_68;
  uint local_64;
  int iStack_60;
  uint local_5c;
  uint local_58;
  undefined **local_54;
  undefined4 uStack_50;
  undefined **ppuStack_4c;
  undefined *puStack_48;
  undefined **appuStack_40 [4];
  int iStack_30;
  undefined4 uStack_20;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e38fd8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(appuStack_40 + -0x10);
  ExceptionList = &local_c;
  iVar17 = param_4;
  uVar6 = Table_FindIndexBinary(param_3,DAT_01279b08);
  Stub_NoOp_46d8a0(param_2,uVar6,iVar17);
  if (*(int *)(param_4 + 0xc) < 1) {
    param_4 = 1;
    local_64 = 1;
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      local_64 = 3;
      param_4 = 3;
    }
    local_58 = 0;
    if (param_4 != 0) {
      local_70 = (int *)(local_68 + 0xc);
      do {
        (**(code **)(*param_2 + 0x18))(&local_5c,4,uVar5);
        uVar4 = local_5c;
        if (local_5c != local_70[1]) {
          if ((int)local_5c < 1) {
            Mem_FreeOrRelease(*local_70,DAT_011e86d8);
            *local_70 = 0;
          }
          else {
            pvVar7 = (void *)Mem_AllocWithTlsHeap
                                       ((uint)((ulonglong)local_5c * 8) |
                                        -(uint)((int)((ulonglong)local_5c * 8 >> 0x20) != 0),
                                        DAT_011e86e0);
            if (pvVar7 == (void *)0x0) {
              std::exception::exception((exception *)&ppuStack_4c,&PTR_s_bad_allocation_010f2eec,1);
              ppuStack_4c = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&ppuStack_4c,(ThrowInfo *)&DAT_01050758);
            }
            _vector_constructor_iterator_(pvVar7,8,uVar4,(_func_void_ptr_void_ptr *)&LAB_00560ac0);
            if (*local_70 != 0) {
              uVar3 = local_70[1];
              if ((int)uVar4 < local_70[1]) {
                uVar3 = uVar4;
              }
              for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                iVar16 = *local_70;
                iVar17 = (uVar3 - 1) * 8;
                *(undefined4 *)(iVar17 + (int)pvVar7) = *(undefined4 *)(iVar16 + iVar17);
                *(undefined4 *)(iVar17 + 4 + (int)pvVar7) = *(undefined4 *)(iVar16 + iVar17 + 4);
              }
              Mem_FreeOrRelease(*local_70,DAT_011e86d8);
            }
            *local_70 = (int)pvVar7;
            param_4 = local_64;
          }
          local_70[1] = uVar4;
        }
        iStack_60 = 0;
        if (0 < (int)local_5c) {
          do {
            (**(code **)(*param_2 + 0x18))(iStack_60 * 8 + 4 + *local_70,4);
            param_2[4] = param_2[4] + 8;
            if ((uint)param_2[5] < (uint)param_2[4]) {
              param_2[5] = param_2[4];
            }
            local_54 = (undefined **)0x0;
            uStack_50 = 0;
            (**(code **)(*param_2 + 0x18))(&local_54,8);
            iVar17 = DAT_01279b0c;
            ppuStack_6c = (undefined **)0x0;
            if (ppuStack_4c == (undefined **)0x0 && puStack_48 == (undefined *)0x0) {
LAB_005624ae:
              std::bad_alloc::ctor_dtor(0x100);
              uStack_4 = 0;
              ppuStack_6c = (undefined **)0x0;
              piVar10 = (int *)(**(code **)(iStack_30 + 0x1c))(DAT_01279bdc + 8,4);
              (**(code **)(*piVar10 + 0x1c))(appuStack_40 + -0xd,4);
              (*(code *)appuStack_40[0][7])(&local_5c,8);
              (**(code **)(puStack_48 + 0xc))(0);
              iVar16 = iStack_10;
              puStack_48 = (undefined *)0xffffffec;
              ppuVar11 = (undefined **)
                         Serial_CreateObjectFromClass(&ppuStack_4c,iStack_10,4,DAT_01279bdc);
              iVar17 = DAT_01279b0c;
              if (0 < *(int *)(iVar16 + 0xc)) {
                uStack_20 = 0xffffffff;
                IO::DynamicStream::ctor_dtor((DynamicStream *)&ppuStack_4c);
                ExceptionList = local_c;
                return;
              }
              ppuVar15 = ppuVar11;
              Sync_ResetEventAndEnter();
              puVar14 = *(undefined4 **)(iVar17 + 4);
              puVar12 = (undefined4 *)puVar14[1];
              if (*(char *)((int)puVar14[1] + 0x21) == '\0') {
                do {
                  if ((local_64 < (uint)puVar12[5]) ||
                     ((local_64 <= (uint)puVar12[5] && (local_68 <= (uint)puVar12[4])))) {
                    puVar13 = (undefined4 *)*puVar12;
                    puVar14 = puVar12;
                  }
                  else {
                    puVar13 = (undefined4 *)puVar12[2];
                  }
                  puVar12 = puVar13;
                } while (*(char *)((int)puVar13 + 0x21) == '\0');
                ppuVar11 = ppuVar15;
              }
              if (puVar14 == *(undefined4 **)(iVar17 + 4)) {
LAB_005625a7:
                local_58 = local_64;
                local_5c = local_68;
                local_54 = (undefined **)0x0;
                puVar14 = (undefined4 *)Map_FindInsertPosition(&ppuStack_6c,puVar14,&local_5c);
                puVar14 = (undefined4 *)*puVar14;
              }
              else if (local_64 <= (uint)puVar14[5]) {
                if ((uint)puVar14[5] <= local_64) {
                  ppuVar11 = ppuVar15;
                  if ((uint)puVar14[4] <= local_68) goto LAB_005625cf;
                }
                goto LAB_005625a7;
              }
LAB_005625cf:
              puVar14[6] = ppuVar11;
              CriticalSection_ReleaseSignal();
              uStack_20 = 0xffffffff;
              IO::DynamicStream::ctor_dtor((DynamicStream *)&ppuStack_4c);
            }
            else {
              Sync_ResetEventAndEnter();
              ppuVar15 = *(undefined ***)(iVar17 + 4);
              ppuVar8 = (undefined **)ppuVar15[1];
              ppuVar11 = (undefined **)0x0;
              if (*(char *)((int)ppuVar15[1] + 0x21) == '\0') {
                do {
                  if ((puStack_48 < ppuVar8[5]) ||
                     ((puStack_48 <= ppuVar8[5] && (ppuStack_4c <= ppuVar8[4])))) {
                    ppuVar11 = (undefined **)*ppuVar8;
                    ppuVar15 = ppuVar8;
                  }
                  else {
                    ppuVar11 = (undefined **)ppuVar8[2];
                  }
                  ppuVar8 = ppuVar11;
                } while (*(char *)((int)ppuVar11 + 0x21) == '\0');
                ppuVar11 = ppuStack_6c;
              }
              ppuStack_6c = ppuVar15;
              if (((ppuVar15 == *(undefined ***)(iVar17 + 4)) || (puStack_48 < ppuVar15[5])) ||
                 ((puStack_48 <= ppuVar15[5] && (ppuStack_4c < ppuVar15[4])))) {
                local_54 = *(undefined ***)(iVar17 + 4);
                pppuVar9 = &local_54;
              }
              else {
                pppuVar9 = &ppuStack_6c;
              }
              if (*pppuVar9 != *(undefined ***)(iVar17 + 4)) {
                ppuVar11 = (undefined **)(*pppuVar9)[6];
              }
              CriticalSection_ReleaseSignal();
              if (ppuVar11 == (undefined **)0x0) goto LAB_005624ae;
            }
            puVar14 = (undefined4 *)(*local_70 + iStack_60 * 8);
            if (ppuVar11 == (undefined **)0x0) {
              *puVar14 = 0;
            }
            else {
              *puVar14 = ppuVar11[1];
            }
            iStack_60 = iStack_60 + 1;
          } while (iStack_60 < (int)local_5c);
          param_4 = local_64;
        }
        local_58 = local_58 + 1;
        local_70 = local_70 + 2;
      } while ((int)local_58 < (int)param_4);
    }
    if ((int)param_4 < 3) {
      piVar10 = (int *)(local_68 + 0xc + param_4 * 8);
      do {
        if (piVar10 != (int *)(local_68 + 0xc)) {
          uVar5 = *(uint *)(local_68 + 0x10);
          if ((int)uVar5 < 1) {
            if (*piVar10 != 0) {
              Mem_FreeOrRelease(*piVar10,DAT_011e86d8);
              piVar10[1] = 0;
              *piVar10 = 0;
            }
          }
          else {
            iVar17 = *(int *)(local_68 + 0xc);
            if (uVar5 != piVar10[1]) {
              if (*piVar10 != 0) {
                Mem_FreeOrRelease(*piVar10,DAT_011e86d8);
              }
              piVar10[1] = uVar5;
              pvVar7 = (void *)Mem_AllocWithTlsHeap
                                         (-(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0) |
                                          (uint)((ulonglong)uVar5 * 8),DAT_011e86e0);
              if (pvVar7 == (void *)0x0) {
                std::exception::exception
                          ((exception *)appuStack_40,&PTR_s_bad_allocation_010f2eec,1);
                appuStack_40[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(appuStack_40,(ThrowInfo *)&DAT_01050758);
              }
              _vector_constructor_iterator_(pvVar7,8,uVar5,(_func_void_ptr_void_ptr *)&LAB_00560ac0)
              ;
              *piVar10 = (int)pvVar7;
            }
            iVar16 = 0;
            if (0 < piVar10[1]) {
              do {
                iVar2 = *piVar10;
                iVar1 = iVar16 * 8;
                *(undefined4 *)(iVar2 + iVar1) = *(undefined4 *)(iVar1 + iVar17);
                iVar16 = iVar16 + 1;
                ((undefined4 *)(iVar2 + iVar1))[1] = *(undefined4 *)(iVar1 + 4 + iVar17);
              } while (iVar16 < piVar10[1]);
            }
          }
        }
        param_4 = param_4 + 1;
        piVar10 = piVar10 + 2;
      } while ((int)param_4 < 3);
    }
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(local_68 + 0x28,1);
    }
    if ((*param_3 & 0xfff00000) < 0x200000) {
      *(undefined1 *)(local_68 + 0x29) = *(undefined1 *)(local_68 + 0x28);
    }
    else {
      (**(code **)(*param_2 + 0x18))(local_68 + 0x29,1);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00562810  Global_ReleaseObjectD

/* AI name (med): Deletes global object at DAT_01279B10 if set */

void Global_ReleaseObjectD(void)

{
  if (DAT_01279b10 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b10)(1);
  }
  DAT_01279b10 = (undefined4 *)0x0;
  return;
}



// 00562840  Elemental::Style::vf0E

void __thiscall Elemental::Style::vf0E(void)

{
  return;
}



// 00562860  Thunk_VCallAc_Global

/* AI guess (low): Thunk_VCallAc_Global - Virtual call slot 0xac on global object
   AI name (med): virtual call at slot 0xAC on global object */

void Thunk_VCallAc_Global(void)

{
                    /* WARNING: Could not recover jumptable at 0x0056286e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0127967c + 0xac))();
  return;
}



// 00562a40  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 00562b60  Tree_WalkUntilSentinel

/* AI name (med): walks linked nodes until sentinel flag set */

void Tree_WalkUntilSentinel(int *param_1)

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



// 00562ba0  Tree_DestroySubtree

/* AI name (med): recursive subtree destroy then frees node */

void Tree_DestroySubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroySubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 00562be0  Tree_AdvanceToSentinel

/* AI guess (low): Tree_AdvanceToSentinel - Walks tree until marked node found
   AI name (med): walks tree until marked node found */

void Tree_AdvanceToSentinel(int param_1)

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



// 00562c30  TreeIter_Decrement

/* AI name (med): Walks tree to previous node using sentinel flag */

void TreeIter_Decrement(void)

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



// 00562db0  Table_GetIdAndFlag

/* AI guess (low): Table_GetIdAndFlag - Reads table entry and resolves flag byte
   AI name (med): reads table entry and resolves flag byte */

undefined4 Table_GetIdAndFlag(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0x24) + param_2 * 4);
  uVar2 = FPState_SetActiveSaver(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x18),uVar1);
  *param_3 = uVar2;
  return uVar1;
}



// 00562de0  Dispatch_ForEachTargetCallback

/* AI guess (low): Dispatch_ForEachTargetCallback - Loops parameter arrays invoking per-target
   virtual callbacks
   AI name (med): loops parameter arrays invoking per-target callbacks */

undefined4
Dispatch_ForEachTargetCallback
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
          int *param_6,undefined4 *param_7,int *param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x18);
  if ((param_5 == (int *)0x0) || (param_6 == (int *)0x0)) {
    Class_ForEachMatchingEntry(param_1,uVar1,param_3,param_4);
    iVar2 = *(int *)(param_2 + 0x40);
    piVar5 = (int *)(iVar2 + 0x4c);
    iVar4 = 0;
    if (0 < *piVar5) {
      iVar3 = 0;
      puVar6 = (undefined4 *)(param_2 + 0x44);
      do {
        (**(code **)(*(int *)*puVar6 + 0x38))
                  (uVar1,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 4 + iVar3));
        iVar4 = iVar4 + 1;
        puVar6 = puVar6 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar4 < *piVar5);
    }
  }
  else {
    iVar2 = *param_5;
    while (iVar2 != 0) {
      if (*param_6 != 0) {
        Obj_DispatchSetValue(param_1,uVar1,param_3,*param_6);
      }
      piVar5 = param_5 + 1;
      param_5 = param_5 + 1;
      param_6 = param_6 + 1;
      iVar2 = *piVar5;
    }
  }
  if (param_7 != (undefined4 *)0x0) {
    do {
      if (param_8 == (int *)0x0) {
        return 1;
      }
      if (*param_8 == 0) {
        return 1;
      }
      iVar2 = Table_BinarySearch16Byte(*param_7);
      if (iVar2 != 0) {
        (**(code **)(*(int *)*param_8 + 0x38))(uVar1,*(undefined4 *)(iVar2 + 4));
      }
      param_7 = param_7 + 1;
      param_8 = param_8 + 1;
    } while (param_7 != (undefined4 *)0x0);
  }
  return 1;
}



// 00562f10  Render_SetupFPAndDispatch

/* AI guess (low): Render_SetupFPAndDispatch - FP state save, iterates children via vfunc 0x38
   AI name (med): FP state save, iterates children via vfunc 0x38 */

void Render_SetupFPAndDispatch
               (undefined4 param_1,char param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *local_4;
  
  iVar6 = 0;
  local_4 = (int *)0x0;
  Table_FindEntryByKey(param_1,0x31);
  Table_ComputeEntryPtr(param_1,&local_4);
  if ((*local_4 != DAT_010f2abc) && (DAT_010f2abc != -1)) {
    FPStateSaver::ctor_dtor();
    param_2 = '\x01';
  }
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  Class_ForEachMatchingEntry(param_1,uVar1,param_4,0);
  iVar2 = *(int *)(param_3 + 0x40);
  piVar5 = (int *)(iVar2 + 0x4c);
  if (0 < *piVar5) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(param_3 + 0x44);
    do {
      (**(code **)(*(int *)*puVar4 + 0x38))
                (uVar1,*(undefined4 *)(*(int *)(iVar2 + 0x54) + 4 + iVar3));
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar6 < *piVar5);
  }
  if (param_2 == '\0') {
    FPStateSaver::ctor_dtor();
    DAT_010f2abc = *local_4;
    return;
  }
  FPStateSaver::ctor_dtor((FPStateSaver *)*local_4,param_5,(FPStateSaver *)*local_4);
  DAT_010f2abc = *local_4;
  return;
}



// 00563000  Render_SubmitWithFpState

/* AI guess (low): Render_SubmitWithFpState - saves FP state then vtable draw call
   AI name (med): saves FP state then vtable draw call */

void Render_SubmitWithFpState
               (undefined4 param_1,FPStateSaver *param_2,char param_3,undefined4 param_4,
               undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  char cVar2;
  FPStateSaver *in_ECX;
  char unaff_retaddr;
  
  piVar1 = DAT_01279898;
  if (((char)param_4 != '\0') && ((0 < (int)param_2 || (param_3 == '\0')))) {
    FPStateSaver::ctor_dtor(in_ECX,param_5);
  }
  (**(code **)(*piVar1 + 0x10))
            (param_1,*(undefined4 *)((int)param_2 * 0x10 + *(int *)(param_6 + 0x18)),2);
  cVar2 = Dispatch_ForEachTargetCallback
                    (param_1,param_9,param_6,param_4,param_5,param_6,param_7,param_8,param_10);
  if ((unaff_retaddr == '\0') && ((char)param_1 == '\0')) {
    if (cVar2 != '\0') {
      FPStateSaver::ctor_dtor(param_2,param_2);
      return;
    }
  }
  else {
    FPStateSaver::ctor_dtor();
  }
  return;
}



// 005630b0  Render_SubmitBatchLoop

/* AI guess (low): Render_SubmitBatchLoop - loops draw items, invokes submit vfunc per item
   AI name (med): loops draw items, invokes submit vfunc per item */

void Render_SubmitBatchLoop
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    Render_SetupFPAndDispatch(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar2 + 0x9c))(param_6,param_7,param_8);
    return;
  }
  iVar3 = 0;
  DAT_010f2abc = 0xffffffff;
  if (0 < DAT_01279750) {
    do {
      Render_SubmitWithFpState
                (param_1,iVar3,param_2,1 < DAT_01279750,uVar1,param_4,param_5,0,0,0,0,param_3,
                 param_8);
      (**(code **)(*piVar2 + 0x9c))(param_6,param_7,param_8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_01279750);
  }
  return;
}



// 00563180  Render_ForEachPass

/* AI guess (low): Render_ForEachPass - loops items calling virtual draw with per-item args
   AI name (med): loops items calling virtual draw with per-item args */

void Render_ForEachPass(undefined4 param_1,undefined4 param_2,int param_3,int param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9,undefined4 param_10,undefined4 param_11,
                       undefined4 param_12,undefined4 param_13,undefined4 param_14)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    Render_SetupFPAndDispatch(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar2 + 0xa0))(param_10,param_11,param_12,param_13,param_14);
    return;
  }
  iVar3 = 0;
  DAT_010f2abc = 0xffffffff;
  if (0 < DAT_01279750) {
    do {
      Render_SubmitWithFpState
                (param_1,iVar3,param_2,1 < DAT_01279750,uVar1,param_4,param_5,param_6,param_7,
                 param_8,param_9,param_3,param_14);
      (**(code **)(*piVar2 + 0xa0))(param_10,param_11,param_12,param_13,param_14);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_01279750);
  }
  return;
}



// 00563280  Wrap_CallWithDefaults

/* AI guess (low): Wrap_CallWithDefaults - Calls helper with zero flags
   AI name (med): calls Render_ForEachPass with zero flags */

void Wrap_CallWithDefaults
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  Render_ForEachPass(param_1,param_2,param_3,param_4,param_5,0,0,0,0,param_6,param_7,param_8,param_9
                     ,param_10);
  return;
}



// 00563430  Render_DispatchPasses

/* AI guess (low): Render_DispatchPasses_00563430 - dispatches one or several passes via vcall
   AI name (med): dispatches one or several passes via vcall */

void Render_DispatchPasses
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    Render_SetupFPAndDispatch(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar2 + 0xa4))(param_6,param_7,param_8,param_9);
    return;
  }
  iVar3 = 0;
  DAT_010f2abc = 0xffffffff;
  if (0 < DAT_01279750) {
    do {
      Render_SubmitWithFpState
                (param_1,iVar3,param_2,1 < DAT_01279750,uVar1,param_4,param_5,0,0,0,0,param_3,
                 param_7);
      (**(code **)(*piVar2 + 0xa4))(param_6,param_7,param_8,param_9);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_01279750);
  }
  return;
}



// 00563510  Draw_DispatchPass

/* AI name (med): vtable-driven draw pass with FP state saver */

void Draw_DispatchPass(undefined4 param_1,undefined4 param_2,int param_3,int param_4,
                      undefined4 param_5,undefined4 param_6,uint param_7,undefined4 param_8,
                      undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *unaff_ESI;
  int *piVar8;
  int iVar9;
  FPStateSaver *unaff_retaddr;
  char local_4;
  
  piVar4 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    Render_SetupFPAndDispatch(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar4 + 0xa4))(param_6,param_7 / 3,param_8,param_9);
    return;
  }
  DAT_010f2abc = 0xffffffff;
  (**(code **)(*DAT_01279898 + 0x10))(param_1,**(undefined4 **)(param_4 + 0x18),2);
  uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  Class_ForEachMatchingEntry(param_1,uVar2,param_4,param_2);
  iVar3 = *(int *)(param_3 + 0x40);
  piVar8 = (int *)(iVar3 + 0x4c);
  iVar9 = 0;
  piVar7 = piVar4;
  if (0 < *piVar8) {
    iVar6 = 0;
    puVar5 = (undefined4 *)(param_3 + 0x44);
    do {
      (**(code **)(*(int *)*puVar5 + 0x38))
                (uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x54) + 4 + iVar6));
      iVar9 = iVar9 + 1;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar9 < *piVar8);
    piVar7 = unaff_ESI;
  }
  local_4 = (char)piVar4;
  if (local_4 == '\0') {
    FPStateSaver::ctor_dtor();
  }
  else {
    FPStateSaver::ctor_dtor(unaff_retaddr,unaff_retaddr,0);
  }
  (**(code **)(*piVar7 + 0xa8))(uVar1,param_4,param_6,param_5);
  return;
}



// 005636c0  Tree_IteratorIncrement_005636c0

/* AI name (med): tree iterator increment, sentinel flag at +0x15 */

void Tree_IteratorIncrement_005636c0(void)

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



// 00563710  List_ClearAndReset_00563710

/* AI name (med): Frees list head node, resets sentinel links and count */

void List_ClearAndReset_00563710(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00563740  List_RelinkNode

/* AI name (med): moves list node to new position, fixes neighbor links */

void List_RelinkNode(int param_1)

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



// 00563790  Tree_RotateNode

/* AI name (med): rewires tree node links during rotation */

void Tree_RotateNode(int *param_1)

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



// 00563800  Wrap_TreeIterDecrement

/* AI guess (low): Wrap_ClearSubsystemA - thin wrapper around clear helper
   AI guess (low): Wrap_TreeDecrement_C - thin wrapper around tree decrement helper
   AI name (med): Single forward to tree iterator decrement */

void Wrap_TreeIterDecrement(void)

{
  TreeIter_Decrement();
  return;
}



// 00563920  Wrap_TreeIterIncrement_005636c0

/* AI guess (low): Wrap_Unk005636c0 - thin wrapper around FUN_005636c0
   AI guess (low): Wrap_TreeIncrement_D - thin wrapper forwarding to Tree_IteratorIncrement
   AI name (med): Single forward to tree iterator increment */

void Wrap_TreeIterIncrement_005636c0(void)

{
  Tree_IteratorIncrement_005636c0();
  return;
}



// 00563940  Wrap_TreeIterDecrement_B

/* AI guess (low): Wrap_ClearSubsystemB - thin wrapper, identical to sibling
   AI guess (low): Wrap_TreeDecrement_D - thin wrapper, identical to sibling
   AI name (med): Identical to sibling decrement wrapper */

void Wrap_TreeIterDecrement_B(void)

{
  TreeIter_Decrement();
  return;
}



// 00563950  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2f10,1);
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



// 005639c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2f10,1);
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



// 00563a30  Wrap_TreeIterIncrementB

/* AI guess (low): Wrap_Unk005636c0 - single forwarding call
   AI guess (low): Wrap_TreeIncrement_E - single forwarding call to tree increment
   AI name (med): Single forward to tree iterator increment */

void Wrap_TreeIterIncrementB(void)

{
  Tree_IteratorIncrement_005636c0();
  return;
}



// 00563a40  Tree_InitHeadNodeAlt

/* AI name (med): Sentinel tree head init, flag 0x15 */

void Tree_InitHeadNodeAlt(void)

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



// 00563a70  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e39009;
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
          List_RelinkNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RotateNode(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RotateNode(piVar2);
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



// 00563c60  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00563d6e) */
/* WARNING: Removing unreachable block (ram,0x00563d7e) */
/* WARNING: Removing unreachable block (ram,0x00563d87) */
/* WARNING: Removing unreachable block (ram,0x00563d8a) */
/* WARNING: Removing unreachable block (ram,0x00563d7a) */
/* WARNING: Removing unreachable block (ram,0x00563d98) */
/* WARNING: Removing unreachable block (ram,0x00563da5) */
/* WARNING: Removing unreachable block (ram,0x00563db0) */
/* WARNING: Removing unreachable block (ram,0x00563dac) */
/* WARNING: Removing unreachable block (ram,0x00563da0) */
/* WARNING: Removing unreachable block (ram,0x00563db3) */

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
  puStack_8 = &LAB_00e39039;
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
  Tree_IteratorIncrement_005636c0(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_WalkUntilSentinel(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_AdvanceToSentinel(piVar6);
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
            List_RelinkNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_00563e7e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RotateNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            List_RelinkNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RotateNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                List_RelinkNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RotateNode(piVar3);
              break;
            }
LAB_00563e7e:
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



// 00563f30  Wrap_TreeIterIncrementC

/* AI guess (low): Wrap_CallCleanup_00563f30 - forwards to cleanup helper
   AI guess (low): Wrap_TreeIncrement_F - forwards to tree increment helper
   AI name (med): Single forward to tree iterator increment */

void Wrap_TreeIterIncrementC(void)

{
  Tree_IteratorIncrement_005636c0();
  return;
}



// 00563f40  List_InitSentinel

/* AI name (high): Initialises intrusive list sentinel node */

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



// 00563f70  Map_FindOrInsertInt

/* AI name (med): map lookup by int key, inserts if missing */

void Map_FindOrInsertInt(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    TreeIter_Decrement();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 00564030  Tree_EraseRangeB

/* AI name (med): erases node range from tree */

void Tree_EraseRangeB(undefined4 *param_1,int *param_2,int *param_3)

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



// 005640f0  Elemental::Style::vf02

void __thiscall Elemental::Style::vf02(Style *this,int *param_2,int param_3)

{
  Style SVar1;
  int *piVar2;
  int *piVar3;
  Style *pSVar4;
  Style *pSVar5;
  Style *unaff_EBX;
  int iStack_8;
  undefined4 uStack_4;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x48,8);
    piVar2 = *(int **)(this + 0x54);
    piVar3 = (int *)*piVar2;
    uStack_4 = *(undefined4 *)(this + 0x58);
    (**(code **)(*param_2 + 0x1c))(&uStack_4,4);
    if (piVar3 != piVar2) {
      do {
        (**(code **)(*param_2 + 0x1c))(unaff_EBX + 0xc,4);
        Serialize_WriteRange(param_2,iStack_8);
        if (0 < *(int *)(iStack_8 + 0xc)) {
          return;
        }
        if (unaff_EBX[0x15] == (Style)0x0) {
          pSVar4 = *(Style **)(unaff_EBX + 8);
          if (pSVar4[0x15] == (Style)0x0) {
            SVar1 = (*(Style **)pSVar4)[0x15];
            unaff_EBX = pSVar4;
            pSVar4 = *(Style **)pSVar4;
            while (SVar1 == (Style)0x0) {
              SVar1 = (*(Style **)pSVar4)[0x15];
              unaff_EBX = pSVar4;
              pSVar4 = *(Style **)pSVar4;
            }
          }
          else {
            SVar1 = (*(Style **)(unaff_EBX + 4))[0x15];
            pSVar5 = *(Style **)(unaff_EBX + 4);
            pSVar4 = unaff_EBX;
            while ((unaff_EBX = pSVar5, SVar1 == (Style)0x0 &&
                   (pSVar4 == *(Style **)(unaff_EBX + 8)))) {
              SVar1 = (*(Style **)(unaff_EBX + 4))[0x15];
              pSVar5 = *(Style **)(unaff_EBX + 4);
              pSVar4 = unaff_EBX;
            }
          }
        }
      } while (unaff_EBX != this + 0x50);
    }
  }
  return;
}



// 00564220  List_FindRangeIterator

/* AI guess (low): List_FindRangeIterator - Bounded search returning iterator with range checks
   AI name (med): bounded search returning iterator with range checks */

undefined4 * List_FindRangeIterator(undefined4 *param_1,int *param_2,int *param_3)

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
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      TreeIter_Decrement();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      Tree_IteratorIncrement_005636c0();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Map_FindOrInsertInt(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 005643d0  Map_FindOrInsertI32

/* AI name (med): Tree lookup by signed key with insert fallback */

undefined4 * Map_FindOrInsertI32(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)List_FindRangeIterator(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 005644e0  Tree_InitSentinel

/* AI name (med): Allocates sentinel node and sets self-links */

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



// 00564510  Elemental::Style::vf01

void __thiscall Elemental::Style::vf01(Style *this,int *param_2,undefined4 param_3,int param_4)

{
  Style *pSVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBP;
  undefined1 uStack00000000;
  Style *local_4;
  
  iVar5 = param_4;
  local_4 = this;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01279b10);
  Resource_LoadStreamPos(param_2,uVar2,iVar5);
  if (*(int *)(param_4 + 0xc) < 1) {
    pSVar1 = this + 0x48;
    (**(code **)(*param_2 + 0x18))(pSVar1,8);
    if ((*(int *)pSVar1 != DAT_01277b08) || (*(int *)(this + 0x4c) != DAT_01277b0c)) {
      uVar2 = Resource_LoadAndPublish(pSVar1,param_4);
      Handle_AssignNodeRef(uVar2);
    }
    (**(code **)(*param_2 + 0x18))(&uStack00000000,4);
    if (0 < unaff_EBP) {
      iVar5 = 0;
      do {
        (**(code **)(*param_2 + 0x18))(&local_4,4);
        iVar3 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01279b08);
        if (0 < *(int *)(param_4 + 0xc)) {
          return;
        }
        uVar2 = *(undefined4 *)(iVar3 + 4);
        *(Style **)(iVar3 + 0x24) = local_4;
        puVar4 = (undefined4 *)Map_FindOrInsertI32(&local_4);
        iVar5 = iVar5 + 1;
        *puVar4 = uVar2;
      } while (iVar5 < unaff_EBP);
    }
  }
  return;
}



// 00564600  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_663c;
  int iStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e39081;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_663c;
  ExceptionList = &local_c;
  piVar1 = *(int **)(*param_2 + 8);
  local_6634 = param_2;
  uVar3 = (**(code **)(*piVar1 + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x664cU);
  Cache_LookupLocked(DAT_0127795c,uVar3);
  iStack_4 = 0;
  if (iStack_662c == *(int *)(iStack_6630 + 4)) {
    ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    iStack_4 = CONCAT31(iStack_4._1_3_,1);
    iVar4 = Serial_CreateObjectFromClass(piVar1,&ppuStack_6628,4,DAT_01279b10);
    iStack_6638 = iVar4;
    if (0 < iStack_661c) {
      Stub_ReturnVoid();
      iVar5 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",piVar1[10]);
      if (iVar5 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    if (iVar4 == 0) {
      uStack_663c = 0;
    }
    else {
      uStack_663c = *(undefined4 *)(iVar4 + 4);
      InterlockedIncrement((LONG *)(iVar4 + 0xc));
    }
    iStack_4._0_1_ = 2;
    uVar3 = (**(code **)(*piVar1 + 4))();
    iVar4 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    Map_FindOrInsertValue(uVar3);
    Handle_AssignNodeRefChecked(&uStack_663c);
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    iStack_4._0_1_ = 1;
    TableRef_ReleaseEntry();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
    param_2 = local_6634;
  }
  else {
    iStack_6638 = Handle_ResolveObject();
  }
  if ((*(int **)(*param_2 + 0x1c) != (int *)0x0) && (**(int **)(*param_2 + 0x1c) == 0)) {
    Handle_AssignNodeRef(iStack_6638);
  }
  FreeList_ReleaseSlot();
  InterlockedDecrement((LONG *)(iStack_6630 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iStack_6630 + 0xc));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_663c);
  return;
}



// 00564810  List_InitSentinel

/* AI name (med): allocates sentinel node, empty list */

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 00564840  Tree_EraseRangeFree

/* AI guess (low): Wrap_CallUnk00564030 - Calls helper then fatal free
   AI guess (low): Wrap_TreeEraseFree - calls tree erase helper then frees pointer
   AI name (med): Erases tree range then frees node pointer */

void Tree_EraseRangeFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRangeB(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00564880  Elemental::Style::ctor_dtor

Style * __thiscall Elemental::Style::ctor_dtor(Style *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e390c3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Class_InitDefaults(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  local_4 = 1;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(int *)(this + 0x54) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(this + 0x54) + 4) = *(int *)(this + 0x54);
  *(undefined4 *)*(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x54);
  *(int *)(*(int *)(this + 0x54) + 8) = *(int *)(this + 0x54);
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  ExceptionList = local_c;
  return this;
}



// 00564910  Elemental::Style::ctor_dtor

void __thiscall Elemental::Style::ctor_dtor(Style *this)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_2a [6];
  undefined1 local_24 [4];
  int *local_20;
  int local_1c;
  Style *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_00e390fe;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_2a + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar2 = *(undefined4 **)(this + 0x54);
  local_14 = (undefined4 *)*puVar2;
  local_18 = this + 0x50;
  local_4 = 2;
  local_10 = puVar2;
  while (local_14 != puVar2) {
    local_20 = (int *)(&g_HandleTable)[(local_14[4] & 0xffff) * 2];
    local_1c = (&g_HandleTable_check)[(local_14[4] & 0xffff) * 2];
    if (local_1c == local_14[4]) {
      piVar6 = local_20;
    }
    else {
      piVar6 = (int *)0x0;
    }
    (**(code **)(*piVar6 + 0x1c))(uVar5);
    if (*(char *)((int)local_14 + 0x15) == '\0') {
      puVar3 = (undefined4 *)local_14[2];
      if (*(char *)((int)puVar3 + 0x15) == '\0') {
        cVar1 = *(char *)((int)*puVar3 + 0x15);
        local_14 = puVar3;
        puVar3 = (undefined4 *)*puVar3;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((int)*puVar3 + 0x15);
          local_14 = puVar3;
          puVar3 = (undefined4 *)*puVar3;
        }
      }
      else {
        cVar1 = *(char *)((int)local_14[1] + 0x15);
        puVar4 = (undefined4 *)local_14[1];
        puVar3 = local_14;
        while ((local_14 = puVar4, cVar1 == '\0' && (puVar3 == (undefined4 *)local_14[2]))) {
          cVar1 = *(char *)((int)local_14[1] + 0x15);
          puVar4 = (undefined4 *)local_14[1];
          puVar3 = local_14;
        }
      }
    }
  }
  local_4._1_3_ = (uint3)((uint)local_4 >> 8);
  local_4._0_1_ = 1;
  Tree_EraseRangeB(local_24,**(undefined4 **)(this + 0x54),*(undefined4 **)(this + 0x54));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x54),DAT_011e86d8);
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  local_4 = (uint)local_4._1_3_ << 8;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 00564aa0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39144;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2f10,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::Style");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,7,0x1a,2,&DAT_00f28724);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00564a70;
  DAT_01279b10 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00564ba0  Elemental::Style::vf00

Style * __thiscall Elemental::Style::vf00(Style *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00564bd0  Singleton_Destroy3

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy3(void)

{
  if (DAT_01279b18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b18)(1);
  }
  DAT_01279b18 = (undefined4 *)0x0;
  return;
}



// 00564d00  Adept::DecalSet::vf15

void __thiscall
Adept::DecalSet::vf15
          (DecalSet *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Script_BuildParamList(param_3,this,param_4,param_5);
  if ((iVar1 != 0) && (Obj_InitOnce(param_2), 0 < *(int *)(param_5 + 0x30))) {
    iVar3 = 0;
    iVar2 = 0;
    do {
      (**(code **)(*(int *)this + 0x50))
                (param_2,iVar1,*(undefined4 *)(*(int *)(param_5 + 0x2c) + iVar3));
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x20;
    } while (iVar2 < *(int *)(param_5 + 0x30));
  }
  return;
}



// 00564d70  Adept::DecalSet::vf17

undefined4 __thiscall Adept::DecalSet::vf17(DecalSet *this,undefined4 param_2,int param_3)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = *(float *)(*(int *)(param_3 + 0x3c) + 0x58);
  local_20 = local_14 / *(float *)(this + 0xa0);
  local_1c = local_14 / *(float *)(this + 0xa4);
  local_18 = local_14 / *(float *)(this + 0xa8);
  local_14 = local_14 / *(float *)(this + 0xac);
  Table_AllocEntry16(param_2,0x2e,&local_20);
  Table_AllocEntry16(param_2,0xd,this + 0x90);
  if (*(char *)(*(int *)(param_3 + 0x40) + 0x21) != '\0') {
    Table_AppendEntry(param_2,0x3f,*(undefined4 *)(*(int *)(param_3 + 0x40) + 0x1c));
  }
  return 1;
}



// 00564f60  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39184;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2f34,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::Primitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279bd4,7,9,0xb,&DAT_00f28794);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01279b18 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00565060  Serialize_ConfigBlock

/* AI name (med): reads/writes config fields via archive vtable */

void Serialize_ConfigBlock(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279b18);
  Stream_WriteIdField(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,8);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0xcc,1);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0xcd,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,0x10);
    (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
  }
  return;
}



// 00565160  Obj_SerializeFields

/* AI name (med): Serializes field blocks to archive stream */

void Obj_SerializeFields(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  Stream_ReadBlock0x30(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,8);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xcc,1);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xcd,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
  }
  return;
}



// 00565250  Class_ShutdownAndCleanup

/* AI guess (low): Class_ShutdownAndCleanup - thunk call then FUN_00577830 cleanup
   AI name (med): thunk call then subsystem cleanup */

void Class_ShutdownAndCleanup(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e391a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  TableRef_ReleaseEntry(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  Subsystem_CleanupAll();
  ExceptionList = local_c;
  return;
}



// 005652b0  Adept::DecalSet::vf11

void __thiscall Adept::DecalSet::vf11(DecalSet *this,int param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = *(uint *)(param_2 + 0x20);
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x1c),DAT_011e86d8);
      *(undefined4 *)(param_2 + 0x1c) = 0;
    }
    else {
      pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar3,0x10,uVar1,(_func_void_ptr_void_ptr *)&LAB_00513400);
      }
      if (*(int *)(param_2 + 0x1c) != 0) {
        uVar6 = *(uint *)(param_2 + 0x20);
        if ((int)uVar1 < (int)*(uint *)(param_2 + 0x20)) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          iVar4 = uVar6 << 4;
          do {
            iVar7 = *(int *)(param_2 + 0x1c);
            iVar5 = iVar4 + -0x10;
            uVar6 = uVar6 - 1;
            *(undefined8 *)(iVar5 + (int)pvVar3) = *(undefined8 *)(iVar7 + iVar5);
            *(undefined8 *)(iVar4 + -8 + (int)pvVar3) = *(undefined8 *)(iVar7 + iVar5 + 8);
            iVar4 = iVar5;
          } while (uVar6 != 0);
        }
        Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x1c),DAT_011e86d8);
      }
      *(void **)(param_2 + 0x1c) = pvVar3;
    }
    *(uint *)(param_2 + 0x20) = uVar1;
  }
  iVar7 = uVar2 * 0x10;
  (**(code **)(*(int *)this + 0x60))(*(int *)(param_2 + 0x1c) + iVar7);
  iVar4 = *(int *)(param_2 + 0x1c);
  *(int *)(param_2 + 0x14) =
       *(int *)(param_2 + 0x14) + *(int *)(iVar4 + iVar7) * *(int *)(iVar4 + 8 + iVar7);
  *(int *)(param_2 + 0x18) =
       *(int *)(param_2 + 0x18) + *(int *)(iVar4 + 0xc + iVar7) * *(int *)(iVar4 + iVar7);
  *(int *)(param_2 + 0x10) =
       *(int *)(param_2 + 0x10) + *(int *)(iVar4 + iVar7 + 0xc) + *(int *)(iVar4 + iVar7 + 8);
  return;
}



// 005653c0  Adept::DecalSet::vf10

undefined4 __thiscall Adept::DecalSet::vf10(DecalSet *this)

{
  undefined4 uVar1;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] == *(int *)(this + 0xd4)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0056540e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2] + 0x3c))();
    return uVar1;
  }
  return 0;
}



// 00565420  Adept::DecalSet::vf14

void __thiscall
Adept::DecalSet::vf14(DecalSet *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = Util_IsNull(param_4);
  if (cVar1 == '\0') {
    Obj_PushBackPtr(param_3);
    return;
  }
  (**(code **)(*(int *)this + 0x4c))(param_2,param_3,param_4);
  return;
}



// 00565470  Reset_RenderState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): resets fields, default floats, releases ref */

void Reset_RenderState(undefined4 param_1)

{
  TestNode *pTVar1;
  uint uVar2;
  uint uVar3;
  LONG LVar4;
  int in_ECX;
  undefined1 auStackY_c8 [128];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e391e6;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_c8 + 0x88);
  ExceptionList = &local_1c;
  Wrap_Call0049bb60(param_1);
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  uVar3 = *(uint *)(in_ECX + 0xd4) & 0xffff;
  pTVar1 = (TestNode *)(&g_HandleTable)[uVar3 * 2];
  local_14 = 1;
  if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0xd4)) && (pTVar1 != (TestNode *)0x0)
      ) && (LVar4 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar4 == 0)) {
    TestNode::vf07(pTVar1,uVar2);
  }
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0xdc) = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0xcc) = 0;
  *(undefined1 *)(in_ECX + 0xcd) = 0;
  if ((_DAT_01279b30 & 1) == 0) {
    _DAT_01279b30 = _DAT_01279b30 | 1;
    DAT_01279b20 = 0x3f800000;
    DAT_01279b24 = 0x3f800000;
    DAT_01279b28 = 0x3f800000;
    DAT_01279b2c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x70) = DAT_01279b20;
  *(undefined4 *)(in_ECX + 0x74) = DAT_01279b24;
  *(undefined4 *)(in_ECX + 0x78) = DAT_01279b28;
  *(undefined4 *)(in_ECX + 0x7c) = DAT_01279b2c;
  if ((_DAT_01279aa0 & 1) == 0) {
    _DAT_01279aa0 = _DAT_01279aa0 | 1;
    DAT_01279a90 = 0;
    DAT_01279a94 = 0;
    DAT_01279a98 = 0;
    DAT_01279a9c = 0;
  }
  *(undefined4 *)(in_ECX + 0x80) = DAT_01279a90;
  *(undefined4 *)(in_ECX + 0x84) = DAT_01279a94;
  *(undefined4 *)(in_ECX + 0x88) = DAT_01279a98;
  *(undefined4 *)(in_ECX + 0x8c) = DAT_01279a9c;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x9c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xc4) = 0x3f800000;
  if ((_DAT_01279b30 & 1) == 0) {
    _DAT_01279b30 = _DAT_01279b30 | 1;
    DAT_01279b20 = 0x3f800000;
    DAT_01279b24 = 0x3f800000;
    DAT_01279b28 = 0x3f800000;
    DAT_01279b2c = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0xa0) = DAT_01279b20;
  *(undefined4 *)(in_ECX + 0xa4) = DAT_01279b24;
  *(undefined4 *)(in_ECX + 0xa8) = DAT_01279b28;
  *(undefined4 *)(in_ECX + 0xac) = DAT_01279b2c;
  *(undefined4 *)(in_ECX + 200) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd0) = 4;
  ExceptionList = local_1c;
  return;
}



// 00565710  Wrap_HandleAssignNodeRef

/* AI guess (low): Wrap_Call_0047c770 - Thin wrapper around one helper
   AI guess (low): Wrap_HandleAssign_B - thin wrapper around Handle_AssignNodeRef
   AI name (med): Single forward to Handle_AssignNodeRef */

void Wrap_HandleAssignNodeRef(void)

{
  Handle_AssignNodeRef();
  return;
}



// 00565720  Global_ReleaseInstanceC

/* AI name (med): releases global object via virtual deleter */

void Global_ReleaseInstanceC(void)

{
  if (DAT_01279b34 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b34)(1);
  }
  DAT_01279b34 = (undefined4 *)0x0;
  return;
}



// 00565750  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39234;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2f38,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::Child");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012799bc,7,2,0,&DAT_00f287d8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01279b34 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00565850  Transform_ResetDefaults

/* AI name (med): Resets transform fields to identity-like defaults */

void Transform_ResetDefaults(undefined4 param_1)

{
  int in_ECX;
  
  Ctor_InitTransformDefaults(param_1);
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(in_ECX + 0x140) = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x144) = DAT_012779fc;
  *(undefined4 *)(in_ECX + 0x148) = DAT_01277a00;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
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
  *(undefined4 *)(in_ECX + 0x110) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  return;
}



// 00565a20  Obj_CopyStateBlock

/* AI name (med): Calls helper then copies state fields 0x40-0x68 */

void Obj_CopyStateBlock(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279b34);
  Obj_ResetTransformDefaults(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    Mat3x4_CopyFromBlock(in_ECX + 0x90);
    Mat3x4_CopyFromBlock(in_ECX + 0x90);
    *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(in_ECX + 0x40);
    *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0x4c);
    *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(in_ECX + 0x50);
    *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(in_ECX + 0x58);
    *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(in_ECX + 0x5c);
    *(undefined4 *)(in_ECX + 0x140) = *(undefined4 *)(in_ECX + 0x60);
    *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(in_ECX + 100);
    *(undefined4 *)(in_ECX + 0x148) = *(undefined4 *)(in_ECX + 0x68);
  }
  return;
}



// 00565ae0  Class_ReleaseTableEntry

/* AI name (med): vtable 0x3c call on table entry then cleanup */

void Class_ReleaseTableEntry(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39258;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x10) & 0xffff;
  local_4 = 0;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x10)) &&
     ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x3c))();
  }
  local_4 = 0xffffffff;
  Adept_EntityCleanup(uVar1);
  ExceptionList = local_c;
  return;
}



// 00565b80  Obj_SerializeState

/* AI guess (low): Obj_SerializeState - Serializes flags and buffers via vtable
   AI name (med): serializes flags and buffers via vtable */

void Obj_SerializeState(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))((byte *)(in_ECX + 0x84),4);
    if ((*(byte *)(in_ECX + 0x84) & 1) == 0) {
      (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,0x30);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,0x30);
  }
  return;
}



// 00565be0  Adept::WeaponElement::vf16

void __thiscall Adept::WeaponElement::vf16(WeaponElement *this,undefined4 *param_2)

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
  Obj_SetMatrix3x4FromArray();
  return;
}



// 00565c60  Adept::ChoppedElement::vf17

void __thiscall Adept::ChoppedElement::vf17(ChoppedElement *this)

{
  ChoppedElement *pCVar1;
  ChoppedElement *pCVar2;
  int iVar3;
  
  if (((byte)*(uint *)(this + 0x84) & 0x18) == 0x18) {
    *(uint *)(this + 0x84) = *(uint *)(this + 0x84) & 0xfffffffd;
    return;
  }
  pCVar1 = this + 0xf0;
  Mat3x4_CopyFromBlock(this + 0xc0);
  *(uint *)(this + 0x84) = *(uint *)(this + 0x84) & 0xfffffffd;
  iVar3 = Handle_ResolveObject();
  pCVar2 = this + 0x90;
  if (iVar3 == 0) {
    Mat3x4_CopyFromBlock(this + 0xc0);
  }
  else {
    *(float *)pCVar2 =
         *(float *)(this + 0xf4) * *(float *)(iVar3 + 0x9c) +
         *(float *)pCVar1 * *(float *)(iVar3 + 0x90) +
         *(float *)(this + 0xf8) * *(float *)(iVar3 + 0xa8);
    *(float *)(this + 0x9c) =
         *(float *)(iVar3 + 0x90) * *(float *)(this + 0xfc) +
         *(float *)(this + 0x100) * *(float *)(iVar3 + 0x9c) +
         *(float *)(iVar3 + 0xa8) * *(float *)(this + 0x104);
    *(float *)(this + 0xa8) =
         *(float *)(iVar3 + 0x90) * *(float *)(this + 0x108) +
         *(float *)(this + 0x10c) * *(float *)(iVar3 + 0x9c) +
         *(float *)(iVar3 + 0xa8) * *(float *)(this + 0x110);
    *(float *)(this + 0xb4) =
         *(float *)(iVar3 + 0x90) * *(float *)(this + 0x114) +
         *(float *)(this + 0x118) * *(float *)(iVar3 + 0x9c) +
         *(float *)(iVar3 + 0xa8) * *(float *)(this + 0x11c) + *(float *)(iVar3 + 0xb4);
    *(float *)(this + 0x94) =
         *(float *)(iVar3 + 0xa0) * *(float *)(this + 0xf4) +
         *(float *)(iVar3 + 0x94) * *(float *)pCVar1 +
         *(float *)(iVar3 + 0xac) * *(float *)(this + 0xf8);
    *(float *)(this + 0xa0) =
         *(float *)(iVar3 + 0x94) * *(float *)(this + 0xfc) +
         *(float *)(iVar3 + 0xa0) * *(float *)(this + 0x100) +
         *(float *)(iVar3 + 0xac) * *(float *)(this + 0x104);
    *(float *)(this + 0xac) =
         *(float *)(iVar3 + 0x94) * *(float *)(this + 0x108) +
         *(float *)(iVar3 + 0xa0) * *(float *)(this + 0x10c) +
         *(float *)(iVar3 + 0xac) * *(float *)(this + 0x110);
    *(float *)(this + 0xb8) =
         *(float *)(iVar3 + 0x94) * *(float *)(this + 0x114) +
         *(float *)(iVar3 + 0xa0) * *(float *)(this + 0x118) +
         *(float *)(iVar3 + 0xac) * *(float *)(this + 0x11c) + *(float *)(iVar3 + 0xb8);
    *(float *)(this + 0x98) =
         *(float *)(iVar3 + 0xa4) * *(float *)(this + 0xf4) +
         *(float *)pCVar1 * *(float *)(iVar3 + 0x98) +
         *(float *)(iVar3 + 0xb0) * *(float *)(this + 0xf8);
    *(float *)(this + 0xa4) =
         *(float *)(this + 0xfc) * *(float *)(iVar3 + 0x98) +
         *(float *)(iVar3 + 0xa4) * *(float *)(this + 0x100) +
         *(float *)(iVar3 + 0xb0) * *(float *)(this + 0x104);
    *(float *)(this + 0xb0) =
         *(float *)(this + 0x108) * *(float *)(iVar3 + 0x98) +
         *(float *)(iVar3 + 0xa4) * *(float *)(this + 0x10c) +
         *(float *)(iVar3 + 0xb0) * *(float *)(this + 0x110);
    *(float *)(this + 0xbc) =
         *(float *)(this + 0x114) * *(float *)(iVar3 + 0x98) +
         *(float *)(iVar3 + 0xa4) * *(float *)(this + 0x118) +
         *(float *)(iVar3 + 0xb0) * *(float *)(this + 0x11c) + *(float *)(iVar3 + 0xbc);
  }
  pCVar1 = this + 0x120;
  if ((*(uint *)(this + 0x84) & 0x18) == 0) {
    *(float *)(this + 0x40) =
         *(float *)(this + 0x9c) * *(float *)(this + 0x124) + *(float *)pCVar1 * *(float *)pCVar2 +
         *(float *)(this + 0xa8) * *(float *)(this + 0x128) + *(float *)(this + 0xb4);
    *(float *)(this + 0x44) =
         *(float *)(this + 0xa0) * *(float *)(this + 0x124) +
         *(float *)(this + 0x94) * *(float *)pCVar1 +
         *(float *)(this + 0xac) * *(float *)(this + 0x128) + *(float *)(this + 0xb8);
    *(float *)(this + 0x48) =
         *(float *)(this + 0xa4) * *(float *)(this + 0x124) +
         *(float *)(this + 0x98) * *(float *)pCVar1 +
         *(float *)(this + 0xb0) * *(float *)(this + 0x128) + *(float *)(this + 0xbc);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 300);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x130);
    *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x134);
    *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x138);
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0x13c);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(this + 0x140);
    *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0x144);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0x148);
  }
  else if ((*(uint *)(this + 0x84) & 0x18) == 8) {
    Mat4_TransformPoseQuat(this + 0x40,pCVar1,pCVar2);
  }
  if (*(int *)(this + 0x74) != -1) {
    (**(code **)(*DAT_012799ac + 0x14))(this);
  }
  return;
}



// 00566270  Adept::JointElement::vf18

void __thiscall Adept::JointElement::vf18(JointElement *this)

{
  JointElement *pJVar1;
  
  if (((byte)*(uint *)(this + 0x84) & 0x18) == 0x18) {
    *(uint *)(this + 0x84) = *(uint *)(this + 0x84) & 0xfffffffd;
    return;
  }
  Mat3x4_CopyFromBlock(this + 0xc0);
  *(uint *)(this + 0x84) = *(uint *)(this + 0x84) & 0xfffffffd;
  Mat3x4_CopyFromBlock(this + 0xc0);
  pJVar1 = this + 0x120;
  if ((*(uint *)(this + 0x84) & 0x18) == 0) {
    *(float *)(this + 0x40) =
         *(float *)(this + 0x9c) * *(float *)(this + 0x124) +
         *(float *)(this + 0x90) * *(float *)pJVar1 +
         *(float *)(this + 0xa8) * *(float *)(this + 0x128) + *(float *)(this + 0xb4);
    *(float *)(this + 0x44) =
         *(float *)(this + 0x94) * *(float *)pJVar1 +
         *(float *)(this + 0xa0) * *(float *)(this + 0x124) +
         *(float *)(this + 0xac) * *(float *)(this + 0x128) + *(float *)(this + 0xb8);
    *(float *)(this + 0x48) =
         *(float *)(this + 0x98) * *(float *)pJVar1 +
         *(float *)(this + 0xa4) * *(float *)(this + 0x124) +
         *(float *)(this + 0xb0) * *(float *)(this + 0x128) + *(float *)(this + 0xbc);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 300);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x130);
    *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x134);
    *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x138);
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0x13c);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(this + 0x140);
    *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0x144);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0x148);
  }
  else if ((*(uint *)(this + 0x84) & 0x18) == 8) {
    Mat4_TransformPoseQuat(this + 0x40,pJVar1,this + 0x90);
  }
  if (*(int *)(this + 0x74) != -1) {
    (**(code **)(*DAT_012799ac + 0x14))(this);
  }
  return;
}



// 00566440  Global_ReleaseObj01279b38

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01279b38(void)

{
  if (DAT_01279b38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b38)(1);
  }
  DAT_01279b38 = (undefined4 *)0x0;
  return;
}



// 00566470  GetScaleOrDefault

/* AI name (med): returns stored float or 1/640 constant */

float10 GetScaleOrDefault(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (float10)*(float *)(in_ECX + 0x138);
  }
  return (float10)0.0015625;
}



// 00566490  Getter_TimeStepOrDefault

/* AI name (med): returns float field or 1/360 */

float10 Getter_TimeStepOrDefault(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (float10)*(float *)(in_ECX + 0x13c);
  }
  return (float10)0.0027777778;
}



// 005664b0  Elemental::TextPrimitive::vf18

void __thiscall Elemental::TextPrimitive::vf18(void)

{
  return;
}



// 005664c0  Input_ParseButtonName

/* AI name (high): Parses gamepad button name string to code */

wchar_t * Input_ParseButtonName(wchar_t *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  wchar_t *pwVar3;
  int in_ECX;
  
  puVar1 = (undefined2 *)(in_ECX + 0x14c);
  *param_2 = puVar1;
  *puVar1 = 0;
  *(undefined2 *)(in_ECX + 0x14e) = 0;
  switch(*param_1) {
  case L'a':
    if (param_1[1] == L']') {
      *puVar1 = 1;
      return param_1 + 1;
    }
    break;
  case L'b':
    if (param_1[1] == L']') {
      *puVar1 = 2;
      return param_1 + 1;
    }
    iVar2 = wcsncmp(param_1,L"back",4);
    if (iVar2 == 0) {
      *puVar1 = 0x13;
      return param_1 + 4;
    }
    break;
  case L'd':
    iVar2 = wcsncmp(param_1,L"dpad up",7);
    if (iVar2 == 0) {
      *puVar1 = 0xe;
      return param_1 + 7;
    }
    iVar2 = wcsncmp(param_1,L"dpad down",9);
    if (iVar2 == 0) {
      *puVar1 = 0xf;
      return param_1 + 9;
    }
    iVar2 = wcsncmp(param_1,L"dpad left",9);
    if (iVar2 == 0) {
      *puVar1 = 0x10;
      return param_1 + 9;
    }
    iVar2 = wcsncmp(param_1,L"dpad right",10);
    if (iVar2 == 0) {
      *puVar1 = 0x11;
      return param_1 + 10;
    }
    break;
  case L'f':
    iVar2 = wcsncmp(param_1,L"flag",4);
    if (iVar2 == 0) {
      *puVar1 = 0x14;
      return param_1 + 4;
    }
    break;
  case L'l':
    iVar2 = wcsncmp(param_1,L"left trigger",0xc);
    if (iVar2 == 0) {
      *puVar1 = 5;
      return param_1 + 0xc;
    }
    iVar2 = wcsncmp(param_1,L"left button",0xb);
    if (iVar2 == 0) {
      *puVar1 = 6;
      return param_1 + 0xb;
    }
    iVar2 = wcsncmp(param_1,L"left stick click",0x10);
    if (iVar2 == 0) {
      *puVar1 = 8;
      return param_1 + 0x10;
    }
    iVar2 = wcsncmp(param_1,L"left stick",10);
    if (iVar2 == 0) {
      *puVar1 = 7;
      return param_1 + 10;
    }
    break;
  case L'n':
    if (param_1[1] == L']') {
      *puVar1 = 10;
      return param_1 + 1;
    }
    break;
  case L'r':
    iVar2 = wcsncmp(param_1,L"right trigger",0xd);
    if (iVar2 == 0) {
      *puVar1 = 9;
      return param_1 + 0xd;
    }
    iVar2 = wcsncmp(param_1,L"right button",0xc);
    if (iVar2 == 0) {
      *puVar1 = 0xb;
      return param_1 + 0xc;
    }
    iVar2 = wcsncmp(param_1,L"right stick click",0x11);
    if (iVar2 == 0) {
      *puVar1 = 0xd;
      return param_1 + 0x11;
    }
    iVar2 = wcsncmp(param_1,L"right stick",0xb);
    if (iVar2 == 0) {
      *puVar1 = 0xc;
      return param_1 + 0xb;
    }
    break;
  case L's':
    iVar2 = wcsncmp(param_1,L"start",5);
    if (iVar2 == 0) {
      *puVar1 = 0x12;
      return param_1 + 5;
    }
    iVar2 = wcsncmp(param_1,L"speaker",7);
    if (iVar2 == 0) {
      *puVar1 = 0x18;
      return param_1 + 7;
    }
    break;
  case L'x':
    if (param_1[1] == L']') {
      *puVar1 = 3;
      return param_1 + 1;
    }
    break;
  case L'y':
    if (param_1[1] == L']') {
      *puVar1 = 4;
      return param_1 + 1;
    }
  }
  pwVar3 = (wchar_t *)Text_UnmappedLabel(*(undefined4 *)(in_ECX + 0x24c),param_1,*param_2,0x7f);
  return pwVar3;
}



// 00566950  Vertex_RescaleToScreen

/* AI name (med): Scales vertex coordinates by 2/width and 2/height */

void Vertex_RescaleToScreen(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = 2.0 / (float)param_1;
  fVar3 = 2.0 / (float)param_2;
  iVar6 = 0;
  do {
    if (iVar6 == 0) {
      fVar8 = *(float *)(in_ECX + 0x138);
      fVar9 = *(float *)(in_ECX + 0x13c);
    }
    else {
      fVar8 = 0.0015625;
      fVar9 = 0.0027777778;
    }
    iVar4 = iVar6 * 0x20;
    *(float *)(*(int *)(in_ECX + 0x130) + iVar4) =
         (*(float *)(*(int *)(in_ECX + 0x130) + iVar4) / fVar9) * fVar3;
    *(float *)(iVar4 + 0xc + *(int *)(in_ECX + 0x130)) =
         (*(float *)(iVar4 + 0xc + *(int *)(in_ECX + 0x130)) / fVar9) * fVar3;
    uVar7 = 0;
    if (*(int *)(iVar4 + 0x18 + *(int *)(in_ECX + 0x130)) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(iVar4 + 0x1c + *(int *)(in_ECX + 0x130));
        *(float *)(iVar1 + 0x18 + iVar5) = (*(float *)(iVar1 + 0x18 + iVar5) / fVar8) * fVar2;
        iVar1 = *(int *)(iVar4 + 0x1c + *(int *)(in_ECX + 0x130));
        *(float *)(iVar1 + 0x10 + iVar5) = (*(float *)(iVar1 + 0x10 + iVar5) / fVar8) * fVar2;
        iVar1 = *(int *)(iVar4 + 0x1c + *(int *)(in_ECX + 0x130));
        *(float *)(iVar1 + 0x14 + iVar5) = (*(float *)(iVar1 + 0x14 + iVar5) / fVar8) * fVar2;
        uVar7 = uVar7 + 1;
        iVar5 = iVar5 + 0x1c;
      } while (uVar7 < *(uint *)(iVar4 + 0x18 + *(int *)(in_ECX + 0x130)));
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 1);
  *(float *)(in_ECX + 0x138) = fVar2;
  *(float *)(in_ECX + 0x13c) = fVar3;
  return;
}



// 00566af0  Text_MeasureLayoutTokens

/* AI guess (low): Text_MeasureLayoutTokens - parses bracket tokens, advances line height
   AI name (med): parses bracket tokens, measures line width and height */

undefined4 Text_MeasureLayoutTokens(ushort *param_1,float *param_2,float *param_3,int param_4)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  int in_ECX;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float local_8;
  float local_4;
  
  if (((param_1 == (ushort *)0x0) || (param_2 == (float *)0x0)) || (param_3 == (float *)0x0)) {
    return 0x80070057;
  }
  *param_2 = 0.0;
  *param_3 = 0.0;
  fVar5 = **(float **)(in_ECX + 0x130);
  uVar3 = *param_1;
  fVar6 = 0.0;
  local_4 = 0.0;
  pfVar4 = param_2;
  puVar1 = param_1;
  local_8 = fVar5;
  if (uVar3 != 0) {
    do {
      param_1 = (ushort *)0x0;
      if ((uVar3 == 0x25) && (puVar1[1] == 0x5b)) {
        puVar1 = (ushort *)Input_ParseButtonName(puVar1 + 2,&param_1);
        fVar5 = local_8;
        fVar6 = local_4;
      }
      else {
        param_1 = (ushort *)(in_ECX + 0x14c);
        *param_1 = uVar3;
        *(undefined2 *)(in_ECX + 0x14e) = 0;
      }
      puVar1 = puVar1 + 1;
      uVar3 = *param_1;
      while (uVar3 != 0) {
        param_1 = param_1 + 1;
        if (uVar3 == 10) {
          if (param_4 != 0) {
            return 0;
          }
          fVar5 = *(float *)(*(int *)(in_ECX + 0x130) + 0xc) + fVar5;
          fVar6 = 0.0;
          local_8 = fVar5;
        }
        iVar2 = *(int *)(in_ECX + 0x130);
        if (*(ushort *)(iVar2 + 0x10) < uVar3) {
LAB_00566c21:
          iVar2 = *(int *)(iVar2 + 0x1c);
        }
        else {
          uVar3 = *(ushort *)(*(int *)(iVar2 + 0x14) + (uint)uVar3 * 2);
          pfVar4 = param_2;
          if (uVar3 == 0) goto LAB_00566c21;
          iVar2 = *(int *)(iVar2 + 0x1c) + (uint)uVar3 * 0x1c;
        }
        local_4 = *(float *)(iVar2 + 0x10) + fVar6 + *(float *)(iVar2 + 0x18);
        if (*pfVar4 < local_4) {
          *pfVar4 = local_4;
        }
        if (*param_3 < fVar5) {
          *param_3 = fVar5;
        }
        fVar6 = local_4;
        uVar3 = *param_1;
      }
      uVar3 = *puVar1;
    } while (uVar3 != 0);
  }
  *pfVar4 = *(float *)(in_ECX + 0x104) * *pfVar4;
  *param_3 = *(float *)(in_ECX + 0x108) * *param_3;
  return 0;
}



// 00566d00  Wrap_MeasureTextWidth

/* AI guess (low): Wrap_GetFloatValue_00566d00 - calls helper, returns float result
   AI name (med): calls Text_MeasureLayoutTokens, returns float result */

float10 Wrap_MeasureTextWidth(undefined4 param_1)

{
  float local_8 [2];
  
  local_8[0] = 0.0;
  local_8[1] = 0.0;
  Text_MeasureLayoutTokens(param_1,local_8,local_8 + 1,0);
  return (float10)local_8[0];
}



// 00566d40  Text_CountDisplayChars

/* AI guess (low): Unk_Forward_00566d40 - Forwards to one helper, no other evidence
   AI name (med): counts display characters skipping bracket tokens */

int Text_CountDisplayChars(wchar_t *param_1)

{
  short sVar1;
  short *psVar2;
  size_t sVar3;
  int iVar4;
  
  iVar4 = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    if ((*psVar2 == 0x25) && (psVar2[1] == 0x5b)) {
      param_1 = (wchar_t *)0x0;
      psVar2 = (short *)Input_ParseButtonName(psVar2 + 2,&param_1);
      if (param_1 != (wchar_t *)0x0) {
        if (*param_1 == L'\n') {
          iVar4 = iVar4 + -1;
        }
        else {
          sVar3 = wcsnlen(param_1,0x7fffffff);
          iVar4 = iVar4 + -1 + sVar3;
        }
      }
    }
    psVar2 = psVar2 + 1;
    iVar4 = iVar4 + 1;
    sVar1 = *psVar2;
  }
  return iVar4;
}



// 00566ef0  Elemental::TextPrimitive::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

TextPrimitive * __thiscall
Elemental::TextPrimitive::ctor_dtor(TextPrimitive *this,undefined4 param_2)

{
  Reset_RenderState(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x144) = 0x44340000;
  *(undefined4 *)(this + 0x148) = 0x44a00000;
  *(undefined4 *)(this + 0x138) = 0x3acccccd;
  *(undefined4 *)(this + 0x13c) = 0x3b360b61;
  if ((_DAT_01279b44 & 1) == 0) {
    _DAT_01279b44 = _DAT_01279b44 | 1;
    DAT_01279b3c = 0x3f800000;
    DAT_01279b40 = 0x3f800000;
  }
  *(undefined4 *)(this + 0x10c) = DAT_01279b3c;
  *(undefined4 *)(this + 0x110) = DAT_01279b40;
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0;
    DAT_01279ab4 = 0;
    DAT_01279ab8 = 0;
    DAT_01279abc = 0x3f800000;
  }
  *(undefined4 *)(this + 0x120) = DAT_01279ab0;
  *(undefined4 *)(this + 0x124) = DAT_01279ab4;
  *(undefined4 *)(this + 0x128) = DAT_01279ab8;
  *(undefined4 *)(this + 300) = DAT_01279abc;
  return this;
}



// 00567020  Elemental::TextPrimitive::vf0E

float10 __thiscall Elemental::TextPrimitive::vf0E(TextPrimitive *this)

{
  return (float10)*(float *)(this + 200);
}



// 00567030  Elemental::TextPrimitive::vf0F

undefined4 __thiscall Elemental::TextPrimitive::vf0F(void)

{
  return 0;
}



// 00567040  Elemental::TextPrimitive::vf01

/* WARNING: Removing unreachable block (ram,0x005671f0) */

void __thiscall
Elemental::TextPrimitive::vf01(TextPrimitive *this,int *param_2,uint *param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float fVar9;
  TextPrimitive *pTStack_5c;
  TextPrimitive *pTStack_48;
  int iStack_44;
  float fStack_34;
  TextPrimitive *pTStack_30;
  undefined **appuStack_2c [3];
  TextPrimitive *local_20;
  
  iStack_44 = param_4;
  pTStack_48 = DAT_01279b38;
  local_20 = this;
  pTStack_48 = (TextPrimitive *)Table_FindIndexBinary();
  Serialize_ConfigBlock();
  if (*(int *)(param_4 + 0xc) < 1) {
    iStack_44 = 4;
    pTStack_48 = this + 0x148;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    *(float *)(this + 0x138) = 2.0 / *(float *)(this + 0x148);
    *(float *)(this + 0x13c) = 2.0 / *(float *)(this + 0x144);
    if (&UNK_00dfffff < (undefined *)(*param_3 & 0xfff00000)) {
      pTStack_5c = (TextPrimitive *)0x56710f;
      (**(code **)(*param_2 + 0x18))();
      pTStack_5c = (TextPrimitive *)0x10;
      (**(code **)(*param_2 + 0x18))(this + 0x120);
      (**(code **)(*param_2 + 0x18))(&pTStack_48,4);
    }
    if (*(int *)(this + 0x134) != 1) {
      pTStack_5c = (TextPrimitive *)0x56716a;
      iVar2 = std::bad_alloc::ctor_dtor();
      if (*(int *)(this + 0x130) != 0) {
        iVar6 = *(int *)(this + 0x134);
        if (1 < *(int *)(this + 0x134)) {
          iVar6 = 1;
        }
        if (iVar6 != 0) {
          iVar5 = iVar6 << 5;
          do {
            iVar5 = iVar5 + -0x20;
            iVar3 = *(int *)(this + 0x130) + iVar5;
            puVar7 = (undefined8 *)(iVar2 + iVar5);
            *puVar7 = *(undefined8 *)(*(int *)(this + 0x130) + iVar5);
            puVar7[1] = *(undefined8 *)(iVar3 + 8);
            iVar6 = iVar6 + -1;
            puVar7[2] = *(undefined8 *)(iVar3 + 0x10);
            puVar7[3] = *(undefined8 *)(iVar3 + 0x18);
          } while (iVar6 != 0);
        }
        pTStack_5c = (TextPrimitive *)0x5671e4;
        Mem_FreeOrRelease();
      }
      *(int *)(this + 0x130) = iVar2;
      *(undefined4 *)(this + 0x134) = 1;
    }
    iVar2 = 0;
    do {
      pfVar8 = (float *)(iVar2 * 0x20 + *(int *)(this + 0x130));
      pTStack_5c = (TextPrimitive *)0x56723f;
      (**(code **)(*param_2 + 0x18))();
      pTStack_5c = (TextPrimitive *)0x4;
      (**(code **)(*param_2 + 0x18))(pfVar8 + 1);
      (**(code **)(*param_2 + 0x18))(iStack_44,4);
      iVar2 = 4;
      (**(code **)(*param_2 + 0x18))(pfVar8 + 2);
      (**(code **)(*param_2 + 0x18))(pfVar8 + 3,4);
      (**(code **)(*param_2 + 0x18))(pfVar8 + 4,2);
      if (iVar2 == 0) {
        fVar4 = *(float *)(this + 0x13c);
      }
      else {
        fVar4 = 0.0027777778;
      }
      pfVar8[3] = fVar4 * pfVar8[3];
      if (iVar2 == 0) {
        fVar4 = *(float *)(this + 0x13c);
      }
      else {
        fVar4 = 0.0027777778;
      }
      *pfVar8 = fVar4 * *pfVar8;
      fVar4 = (float)Mem_AllocWithTlsHeap((*(ushort *)(pfVar8 + 4) + 1) * 2,DAT_01279910);
      if (fVar4 == 0.0) {
        std::exception::exception((exception *)&pTStack_5c,&PTR_s_bad_allocation_010f2f3c,1);
        pTStack_5c = (TextPrimitive *)std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&pTStack_5c,(ThrowInfo *)&DAT_01050758);
      }
      pfVar8[5] = fVar4;
      iVar2 = 0;
      if (*(ushort *)(pfVar8 + 4) != 0xffffffff) {
        do {
          (**(code **)(*param_2 + 0x18))((int)pfVar8[5] + iVar2 * 2,2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(*(ushort *)(pfVar8 + 4) + 1));
      }
      (**(code **)(*param_2 + 0x18))(pfVar8 + 6,4);
      pTStack_5c = (TextPrimitive *)0x56738a;
      fVar4 = (float)Mem_AllocWithTlsHeap();
      if (fVar4 == 0.0) {
        pTStack_5c = (TextPrimitive *)0x5675d8;
        std::exception::exception((exception *)appuStack_2c,&PTR_s_bad_allocation_010f2f3c,1);
        appuStack_2c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        pTStack_5c = (TextPrimitive *)&UNK_005675ef;
        _CxxThrowException(appuStack_2c,(ThrowInfo *)&DAT_01050758);
      }
      pfVar8[7] = fVar4;
      fStack_34 = 0.0;
      if (pfVar8[6] != 0.0) {
        do {
          iVar2 = (int)fStack_34 * 0x1c;
          pTStack_5c = (TextPrimitive *)0x5673c8;
          (**(code **)(*param_2 + 0x18))();
          pTStack_5c = (TextPrimitive *)0x4;
          (**(code **)(*param_2 + 0x18))(iVar2 + 4 + (int)pfVar8[7]);
          (**(code **)(*param_2 + 0x18))(iVar2 + 8 + (int)pfVar8[7],4);
          (**(code **)(*param_2 + 0x18))(iVar2 + 0xc + (int)pfVar8[7],4);
          (**(code **)(*param_2 + 0x18))(iVar2 + 0x18 + (int)pfVar8[7],4);
          (**(code **)(*param_2 + 0x18))(iVar2 + 0x10 + (int)pfVar8[7],4);
          (**(code **)(*param_2 + 0x18))(iVar2 + 0x14 + (int)pfVar8[7],4);
          fVar4 = 0.0015625;
          fVar9 = 0.0015625;
          fVar1 = fVar4;
          if (fStack_34 == 0.0) {
            fVar1 = *(float *)(pTStack_30 + 0x138);
          }
          *(float *)(iVar2 + 0x18 + (int)pfVar8[7]) =
               *(float *)(iVar2 + 0x18 + (int)pfVar8[7]) * fVar1;
          if (fStack_34 == 0.0) {
            fVar4 = *(float *)(pTStack_30 + 0x138);
          }
          *(float *)(iVar2 + 0x10 + (int)pfVar8[7]) =
               *(float *)(iVar2 + 0x10 + (int)pfVar8[7]) * fVar4;
          if (fStack_34 == 0.0) {
            fVar9 = *(float *)(pTStack_30 + 0x138);
          }
          fStack_34 = (float)((int)fStack_34 + 1);
          *(float *)(iVar2 + 0x14 + (int)pfVar8[7]) =
               fVar9 * *(float *)(iVar2 + 0x14 + (int)pfVar8[7]);
        } while ((uint)fStack_34 < (uint)pfVar8[6]);
        this = pTStack_30;
      }
      iVar2 = (int)pfVar8 + 5;
    } while (iVar2 < 1);
    *(undefined4 *)(this + 0xe0) = 0;
    *(undefined4 *)(this + 0xe4) = 0;
    *(undefined4 *)(this + 0xe8) = 0;
    *(undefined4 *)(this + 0xf0) = 0;
    *(undefined4 *)(this + 0xf4) = 0;
    *(undefined4 *)(this + 0xf8) = 0;
    *(undefined4 *)(this + 0xfc) = 0;
    std::bad_alloc::ctor_dtor();
    pTStack_5c = this + 0xd4;
    this[0x140] = (TextPrimitive)0x18;
    *(undefined4 *)(this + 0xd0) = 4;
    *(undefined4 *)(this + 0x104) = 0x3f800000;
    *(undefined4 *)(this + 0x108) = 0x3f800000;
    Cache_FindOrCreatePush(this + 0xd8,0,this);
  }
  return;
}



// 005675f0  Elemental::TextPrimitive::vf02

void __thiscall Elemental::TextPrimitive::vf02(TextPrimitive *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  double dVar6;
  undefined8 uStack_50;
  float *pfStack_48;
  undefined4 uStack_44;
  TextPrimitive *pTStack_40;
  undefined4 uStack_3c;
  TextPrimitive *pTStack_38;
  uint uStack_34;
  TextPrimitive *pTStack_30;
  undefined4 uStack_2c;
  TextPrimitive *pTStack_28;
  undefined4 uStack_24;
  
  uStack_24 = param_2;
  pTStack_28 = (TextPrimitive *)0x56760b;
  Obj_SerializeFields();
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_24 = (int *)0x4;
    pTStack_28 = this + 0x148;
    uStack_2c = 0x567628;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2c = 4;
    pTStack_30 = this + 0x144;
    uStack_34 = 0x56763a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_34 = 8;
    pTStack_38 = this + 0x10c;
    uStack_3c = 0x56764c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3c = 0x10;
    pTStack_40 = this + 0x120;
    uStack_44 = 0x56765e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_44 = 4;
    pfStack_48 = (float *)((int)register0x00000010 + -0x1c);
    uStack_50 = (double)CONCAT44(0x567678,(undefined4)uStack_50);
    (**(code **)(*param_2 + 0x1c))();
    iVar2 = 0;
    if (0 < (int)uStack_24) {
      while( true ) {
        iVar3 = iVar2 * 0x20 + *(int *)(this + 0x130);
        uStack_50 = (double)CONCAT44(4,(int)register0x00000010 + -0x20);
        (**(code **)(*param_2 + 0x1c))();
        (**(code **)(*param_2 + 0x1c))(iVar3 + 4,4);
        (**(code **)(*param_2 + 0x1c))(iVar3 + 4,4);
        (**(code **)(*param_2 + 0x1c))(iVar3 + 8,4);
        if (iVar2 == 0) {
          fVar5 = *(float *)(this + 0x13c);
        }
        else {
          fVar5 = 0.0027777778;
        }
        pTStack_40 = (TextPrimitive *)(*(float *)(iVar3 + 0xc) / fVar5);
        (**(code **)(*param_2 + 0x1c))(&pTStack_40,4);
        (**(code **)(*param_2 + 0x1c))(iVar3 + 0x10,2);
        iVar1 = 0;
        if (*(ushort *)(iVar3 + 0x10) != 0xffffffff) {
          do {
            (**(code **)(*param_2 + 0x1c))(*(int *)(iVar3 + 0x14) + iVar1 * 2,2);
            iVar1 = iVar1 + 1;
          } while (iVar1 < (int)(*(ushort *)(iVar3 + 0x10) + 1));
        }
        (**(code **)(*param_2 + 0x1c))((int *)(iVar3 + 0x18),4);
        uStack_34 = 0;
        if (*(int *)(iVar3 + 0x18) != 0) {
          iVar1 = 0;
          do {
            uStack_50 = (double)CONCAT44(4,*(int *)(iVar3 + 0x1c) + iVar1);
            (**(code **)(*param_2 + 0x1c))();
            (**(code **)(*param_2 + 0x1c))(iVar1 + 4 + *(int *)(iVar3 + 0x1c),4);
            (**(code **)(*param_2 + 0x1c))(iVar1 + 8 + *(int *)(iVar3 + 0x1c),4);
            (**(code **)(*param_2 + 0x1c))(iVar1 + 0xc + *(int *)(iVar3 + 0x1c),4);
            uStack_50 = (double)*(float *)(iVar1 + 0x18 + *(int *)(iVar3 + 0x1c));
            fVar4 = (float10)GetScaleOrDefault(iVar2);
            pTStack_40 = (TextPrimitive *)(float)((float10)uStack_50 / fVar4);
            (**(code **)(*param_2 + 0x1c))(&pTStack_40,4);
            dVar6 = (double)*(float *)(iVar1 + 0x10 + *(int *)(iVar3 + 0x1c));
            fVar4 = (float10)GetScaleOrDefault(iVar2);
            pfStack_48 = (float *)(float)((float10)dVar6 / fVar4);
            (**(code **)(*param_2 + 0x1c))(&pfStack_48,4);
            dVar6 = (double)*(float *)(iVar1 + 0x14 + *(int *)(iVar3 + 0x1c));
            fVar4 = (float10)GetScaleOrDefault(iVar2);
            uStack_50 = (double)CONCAT44(uStack_50._4_4_,(float)((float10)dVar6 / fVar4));
            (**(code **)(*param_2 + 0x1c))(&uStack_50,4);
            uStack_34 = uStack_34 + 1;
            iVar1 = iVar1 + 0x1c;
          } while (uStack_34 < *(uint *)(iVar3 + 0x18));
        }
        iVar2 = iVar2 + 1;
        if ((int)uStack_24 <= iVar2) break;
        this = pTStack_38;
      }
    }
  }
  return;
}



// 005678b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 **ppuStack_a0;
  short sStack_7c;
  float fStack_68;
  undefined **ppuStack_5c;
  float *pfStack_58;
  int aiStack_54 [2];
  undefined1 *puStack_4c;
  uint uStack_48;
  undefined1 local_14 [20];
  
  if ((char)param_1[0xb] != '\0') {
    uStack_48 = 4;
    puStack_4c = local_14;
    pfVar4 = (float *)(param_2 * 0x20 + *(int *)(in_ECX + 0x130));
    aiStack_54[1] = 0x5678ea;
    (**(code **)(*param_1 + 0x18))();
    if (in_ECX == 0x5000000) {
      aiStack_54[1] = 4;
      aiStack_54[0] = 4;
      ppuStack_5c = (undefined **)0x567906;
      pfStack_58 = pfVar4;
      (**(code **)(*param_1 + 0x20))();
      if (param_2 == 0) {
        fVar2 = fRam0500013c;
      }
      else {
        fVar2 = 0.0027777778;
      }
      ppuStack_5c = (undefined **)0x4;
      *pfVar4 = *pfVar4 * fVar2;
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*param_1 + 0x20))();
      pfVar1 = pfVar4 + 3;
      (**(code **)(*param_1 + 0x20))();
      if (param_2 == 0) {
        fVar2 = *(float *)(aiStack_54[0] + 0x13c);
      }
      else {
        fVar2 = 0.0027777778;
      }
      *pfVar1 = *pfVar1 * fVar2;
      (**(code **)(*param_1 + 0x20))();
      fVar2 = (float)ctor_dtor();
      iVar3 = 0;
      pfVar4[5] = fVar2;
      do {
        (**(code **)(*param_1 + 0x20))();
        iVar3 = iVar3 + 1;
      } while (iVar3 <= (int)(uint)*(ushort *)(pfVar4 + 4));
      (**(code **)(*param_1 + 0x20))();
      ppuStack_a0 = (undefined1 **)0x567a1f;
      fVar2 = (float)Mem_AllocWithTlsHeap();
      if (fVar2 == 0.0) {
        ppuStack_a0 = (undefined1 **)0x567a34;
        std::exception::exception((exception *)&ppuStack_5c,&PTR_s_bad_allocation_010f2f3c,1);
        ppuStack_5c = vftable;
                    /* WARNING: Subroutine does not return */
        ppuStack_a0 = (undefined1 **)0x567a4b;
        _CxxThrowException(&ppuStack_5c,(ThrowInfo *)&DAT_01050758);
      }
      pfVar4[7] = fVar2;
      fStack_68 = 0.0;
      if (pfVar4[6] != 0.0) {
        iVar3 = 0;
        do {
          ppuStack_a0 = &puStack_4c;
          uStack_a4 = 0x567a73;
          (**(code **)(*param_1 + 0x20))();
          uStack_a4 = 2;
          uStack_a8 = 2;
          piStack_ac = aiStack_54;
          uStack_b0 = 0x567a85;
          (**(code **)(*param_1 + 0x20))();
          uStack_b0 = 2;
          uStack_b4 = 2;
          piStack_b8 = aiStack_54 + -0x12;
          uStack_bc = 0x567a97;
          (**(code **)(*param_1 + 0x20))();
          uStack_bc = 2;
          uStack_c0 = 2;
          puStack_c4 = &uStack_a4;
          (**(code **)(*param_1 + 0x20))();
          (**(code **)(*param_1 + 0x20))(&piStack_ac,2,2);
          (**(code **)(*param_1 + 0x20))(&uStack_b0,2,2);
          (**(code **)(*param_1 + 0x20))(&uStack_c0,2,2);
          (**(code **)(*param_1 + 0x20))(&puStack_c4,2,2);
          *(float *)(iVar3 + (int)pfVar4[7]) = (float)((uint)puStack_4c & 0xffff);
          *(float *)(iVar3 + 4 + (int)pfVar4[7]) = (float)(uStack_48 & 0xffff);
          *(undefined4 *)(iVar3 + 8 + (int)pfVar4[7]) = 0x40000000;
          *(undefined4 *)(iVar3 + 0xc + (int)pfVar4[7]) = 0x40000000;
          fVar5 = (float10)GetScaleOrDefault();
          sStack_7c = (short)pfVar1;
          *(float *)(iVar3 + 0x10 + (int)pfVar4[7]) = (float)((float10)(int)sStack_7c * fVar5);
          fVar5 = (float10)GetScaleOrDefault();
          *(float *)(iVar3 + 0x18 + (int)pfVar4[7]) = (float)((float10)4 * fVar5);
          fVar5 = (float10)GetScaleOrDefault();
          fStack_68 = (float)((int)fStack_68 + 1);
          *(float *)(iVar3 + 0x14 + (int)pfVar4[7]) = (float)((float10)4 * fVar5);
          iVar3 = iVar3 + 0x1c;
        } while ((uint)fStack_68 < (uint)pfVar4[6]);
      }
    }
  }
  return;
}



// 00567bd0  Elemental::TextPrimitive::ctor_dtor

void __thiscall Elemental::TextPrimitive::ctor_dtor(TextPrimitive *this)

{
  int iVar1;
  LONG LVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *(undefined ***)this = vftable;
  if (0 < *(int *)(this + 0x134)) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(*(int *)(this + 0x130) + 0x14 + iVar4);
      if (iVar1 != 0) {
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      iVar1 = *(int *)(*(int *)(this + 0x130) + 0x1c + iVar4);
      if (iVar1 != 0) {
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x20;
    } while (iVar3 < *(int *)(this + 0x134));
  }
  if (*(int *)(this + 0x130) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x130),DAT_011e86d8);
  }
  if ((*(int *)(this + 0x100) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x100) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x100) + -4,DAT_011e86d8);
  }
  Class_ShutdownAndCleanup();
  return;
}



// 00567cc0  Elemental::TextPrimitive::vf14

void __thiscall
Elemental::TextPrimitive::vf14
          (TextPrimitive *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  *(undefined4 *)(this + 0x24c) = *(undefined4 *)(param_2 + 0x21c);
  cVar1 = Util_IsNull(param_4);
  if (cVar1 == '\0') {
    Obj_PushBackPtr(param_3);
    return;
  }
  (**(code **)(*(int *)this + 0x4c))(param_2,param_3,param_4);
  return;
}



// 00567d20  Elemental::TextPrimitive::vf12

void __thiscall Elemental::TextPrimitive::vf12(TextPrimitive *this,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(this + 0x24c) = *(undefined4 *)(param_2 + 0x21c);
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2];
  if (((((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] == *(int *)(this + 0xd4)) &&
       (iVar1 != 0)) && (iVar3 = Obj_RefreshFromSource(param_2,param_3), iVar3 != 0)) &&
     (cVar2 = Thunk_RegistryForEach(param_2,param_3), cVar2 != '\0')) {
    uVar4 = Curve_ComputeSegmentParam(param_2,param_3);
    (**(code **)(*(int *)this + 0x54))(param_2,param_3,iVar1,uVar4);
  }
  return;
}



// 00567dc0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e392a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2f3c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::TextPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b18,7,0x15,0xe,&DAT_00f28800);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00567c90;
  DAT_01279b38 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00567ec0  Elemental::TextPrimitive::vf00

TextPrimitive * __thiscall Elemental::TextPrimitive::vf00(TextPrimitive *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00567ef0  Vector_DestroyPointers

/* AI name (med): destroys array of 4-byte elements, frees buffer */

void Vector_DestroyPointers(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00567f20  Tile_QueryGridRegion

/* AI guess (low): Tile_QueryGridRegion - Snaps position to grid and queries cells
   AI name (med): snaps position to grid and queries cells */

void Tile_QueryGridRegion(ushort *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  uint *puVar9;
  uint uVar10;
  float *pfVar11;
  int *in_ECX;
  uint uVar12;
  ushort *puVar13;
  int extraout_EDX;
  ushort uVar14;
  float unaff_EBX;
  int iVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float *pfVar19;
  ushort in_FPUControlWord;
  float10 fVar20;
  float10 extraout_ST0;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  undefined8 uVar27;
  float local_60;
  float local_5c [3];
  float fStack_50;
  int iStack_40;
  uint *puStack_38;
  int local_34;
  float local_30 [6];
  float fStack_18;
  float fStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e392c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar7 = (int *)((float)(int)(*param_2 / (float)in_ECX[0x4e] + 0.5) * (float)in_ECX[0x4e]);
  iVar15 = 0;
  local_60 = (float)(int)(param_2[1] / (float)in_ECX[0x4f] + 0.5) * (float)in_ECX[0x4f];
  local_34 = 0;
  local_30[0] = 0.0;
  local_4 = 0;
  local_30[3] = 1.0;
  local_30[4] = 1.0;
  local_30[1] = 1.0;
  local_30[2] = 1.0;
  (**(code **)(*in_ECX + 0x40))(&local_34,DAT_01106d90 ^ (uint)(local_30 + -0x10));
  if (local_34 == 0) {
    puStack_8 = (undefined1 *)0xffffffff;
    if (puStack_38 == (uint *)0x0) {
      ExceptionList = pvStack_10;
      return;
    }
    _eh_vector_destructor_iterator_(puStack_38,4,puStack_38[-1],TableRef_ReleaseEntry);
  }
  else {
    if (0 < local_34) {
      puVar9 = puStack_38;
      do {
        if (1 < iVar15) break;
        iVar6 = (&g_HandleTable)[(*puVar9 & 0xffff) * 2];
        if (((&g_HandleTable_check)[(*puVar9 & 0xffff) * 2] == *puVar9) && (iVar6 != 0)) {
          uVar14 = *(ushort *)(iVar6 + 0x5e);
          *(float *)((int)local_30 + (8 - (int)puStack_38) + (int)puVar9) =
               (float)*(ushort *)(iVar6 + 0x5c);
          *(float *)(((int)local_30 - (int)puStack_38) + (int)puVar9) = (float)uVar14;
        }
        iVar15 = iVar15 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar15 < local_34);
    }
    iStack_40 = (int)(longlong)ROUND(param_3[3] * 255.0);
    uVar16 = iStack_40 << 8;
    iStack_40._0_1_ = (byte)(longlong)ROUND(*param_3 * 255.0);
    uVar10 = (uint)(byte)iStack_40;
    iStack_40._0_1_ = (byte)(longlong)ROUND(param_3[1] * 255.0);
    uVar12 = (uint)(byte)iStack_40;
    pfVar11 = param_3 + 2;
    param_1 = (ushort *)CONCAT22(param_1._2_2_,in_FPUControlWord);
    param_3 = (float *)(in_FPUControlWord | 0xc00);
    iStack_40._0_1_ = (byte)(longlong)ROUND(*pfVar11 * 255.0);
    fVar17 = (float)(((uVar16 | uVar10) << 8 | uVar12) << 8 | (uint)(byte)iStack_40);
    sVar5 = *(short *)param_4;
    pfVar11 = param_4;
    while (sVar5 != 0) {
      uVar14 = *(ushort *)pfVar11;
      param_1 = (ushort *)0x0;
      if ((uVar14 == 0x25) && (*(short *)((int)pfVar11 + 2) == 0x5b)) {
        pfVar11 = (float *)Input_ParseButtonName(pfVar11 + 1,&param_1);
        puVar13 = param_1;
      }
      else {
        puVar13 = (ushort *)(in_ECX + 0x53);
        *(undefined2 *)((int)in_ECX + 0x14e) = 0;
        *puVar13 = uVar14;
      }
      param_3 = (float *)((int)pfVar11 + 2);
      uVar14 = *puVar13;
      while (uVar14 != 0) {
        fVar22 = 0.0015625;
        fVar23 = 1.0;
        dVar26 = 0.5;
        param_1 = puVar13 + 1;
        fVar18 = fVar17;
        if (uVar14 == 0x2019) {
          uVar14 = 0x27;
LAB_00568276:
          fVar23 = 0.0;
          bVar8 = false;
LAB_0056827b:
          fVar21 = *param_2;
          if (bVar8) {
            param_4 = (float *)0x3acccccd;
          }
          else {
            param_4 = (float *)in_ECX[0x4e];
          }
          local_30[4] = fVar21;
          fVar20 = (float10)GetScaleOrDefault(0);
          fVar2 = param_2[1];
          local_30[5] = (float)((fVar20 / (float10)(float)param_4) * (float10)fVar21);
          if (extraout_EDX == 0) {
            fVar21 = (float)in_ECX[0x4f];
          }
          else {
            fVar21 = 0.0027777778;
          }
          fStack_18 = fVar2;
          uVar27 = Getter_TimeStepOrDefault(0);
          iVar15 = (int)((ulonglong)uVar27 >> 0x20);
          pfVar11 = (float *)uVar27;
          pfVar19 = (float *)(in_ECX[0x4c] + iVar15 * 0x20);
          fStack_14 = (float)((extraout_ST0 / (float10)fVar21) * (float10)fVar2);
          if (*(ushort *)(pfVar19 + 4) < uVar14) {
            uVar10 = 0;
          }
          else {
            uVar10 = (uint)*(ushort *)((int)pfVar19[5] + (uint)uVar14 * 2);
          }
          fVar21 = local_30[iVar15 + 4];
          pfVar1 = (float *)((int)pfVar19[7] + uVar10 * 0x1c);
          fVar2 = pfVar1[6];
          fVar3 = *pfVar19;
          fVar4 = local_30[iVar15 + 6];
          local_60 = *(float *)((int)pfVar19[7] + 0x10 + uVar10 * 0x1c) * fVar21 + local_60;
          if (iVar15 == 0) {
            fVar22 = (float)piVar7[0x4e];
          }
          fVar25 = (float)((double)fVar22 * dVar26 + (double)local_60);
          fVar22 = fVar25 + pfVar1[5] * fVar21;
          if (iVar15 == 0) {
            fVar24 = (float)piVar7[0x4f];
          }
          else {
            fVar24 = 0.0027777778;
          }
          *pfVar11 = fVar25;
          pfVar11[2] = fVar23;
          fVar24 = (float)((double)unaff_EBX - (double)fVar24 * dVar26);
          fVar4 = fVar24 - fVar4 * fVar3;
          pfVar11[1] = fVar4;
          local_60 = fVar2 * fVar21 + local_60;
          fVar21 = local_30[iVar15 + 2];
          pfVar11[4] = *pfVar1 / fVar21;
          fVar2 = pfVar1[3];
          fVar3 = local_30[iVar15];
          pfVar11[3] = fVar18;
          pfVar11[5] = fVar2 / fVar3;
          pfVar11[7] = fVar24;
          pfVar11[6] = fVar25;
          pfVar11[8] = fVar23;
          pfVar11[10] = *pfVar1 / fVar21;
          fVar2 = pfVar1[1];
          pfVar11[9] = fVar18;
          pfVar11[0xb] = fVar2 / fVar3;
          pfVar11[0xc] = fVar22;
          pfVar11[0xd] = fVar24;
          pfVar11[0xe] = fVar23;
          pfVar11[0x10] = pfVar1[2] / fVar21;
          fVar2 = pfVar1[1];
          pfVar11[0xf] = fVar18;
          pfVar11[0x11] = fVar2 / fVar3;
          pfVar11[0x13] = fVar24;
          pfVar11[0x12] = fVar22;
          pfVar11[0x14] = fVar23;
          pfVar11[0x16] = pfVar1[2] / fVar21;
          fVar2 = pfVar1[1];
          pfVar11[0x15] = fVar18;
          pfVar11[0x17] = fVar2 / fVar3;
          pfVar11[0x18] = fVar22;
          pfVar11[0x1a] = fVar23;
          pfVar11[0x19] = fVar4;
          pfVar11[0x1c] = pfVar1[2] / fVar21;
          fVar22 = pfVar1[3];
          pfVar11[0x1b] = fVar18;
          pfVar11[0x1d] = fVar22 / fVar3;
          pfVar11[0x20] = fVar23;
          pfVar11[0x1e] = fVar25;
          pfVar11[0x1f] = fVar4;
          pfVar11[0x22] = *pfVar1 / fVar21;
          fVar22 = pfVar1[3];
          pfVar11[0x21] = fVar18;
          pfVar11[0x23] = fVar22 / fVar3;
          in_ECX = piVar7;
        }
        else {
          if (uVar14 != 10) {
            if ((uVar14 == 0) || (0x14 < uVar14)) {
              if (uVar14 != 0x18) goto LAB_00568276;
              bVar8 = true;
            }
            else {
              bVar8 = true;
              fVar18 = -NAN;
            }
            goto LAB_0056827b;
          }
          local_60 = fStack_50;
          unaff_EBX = unaff_EBX -
                      (*(float *)(in_ECX[0x4c] + 4) / local_30[0] + *(float *)(in_ECX[0x4c] + 0xc))
                      * param_2[1];
        }
        puVar13 = param_1;
        uVar14 = *param_1;
      }
      pfVar11 = param_3;
      sVar5 = *(short *)param_3;
    }
    puStack_8 = (undefined1 *)0xffffffff;
    if (puStack_38 == (uint *)0x0) {
      ExceptionList = pvStack_10;
      return;
    }
    _eh_vector_destructor_iterator_(puStack_38,4,puStack_38[-1],TableRef_ReleaseEntry);
  }
  Mem_FreeOrRelease(puStack_38 + -1,DAT_011e86d8);
  ExceptionList = pvStack_10;
  return;
}



// 00568730  Elemental::TextPrimitive::vf13

void __thiscall
Elemental::TextPrimitive::vf13(TextPrimitive *this,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short unaff_BX;
  undefined4 unaff_retaddr;
  int local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  uVar2 = param_3;
  iVar1 = param_2;
  *(undefined4 *)(this + 0x24c) = *(undefined4 *)(param_2 + 0x21c);
  param_2 = 0;
  iVar4 = Table_FindEntryByKey(iVar1,0x3b);
  if (iVar4 != 0) {
    Lookup_ElemPtrStride16(iVar1,&param_2);
    if (param_2 != 0) {
      iVar4 = Text_CountDisplayChars(param_2);
      if (0 < iVar4) {
        iVar5 = Table_FindEntryByKey(iVar1,7);
        if (iVar5 != 0) {
          Index_ToOffset16A(iVar1,local_4);
        }
        iVar5 = Table_FindEntryByKey(iVar1,10);
        if (iVar5 != 0) {
          Index_ToOffset16A(iVar1,&local_8);
        }
        iVar5 = Table_FindEntryByKey(iVar1,8);
        if (iVar5 != 0) {
          Table_GetEntryPointer(iVar1,&local_c);
        }
        param_3 = HandleTable_Lookup();
        param_3 = param_3 + 0x40;
        iVar5 = Table_LookupByKeyWord();
        uVar3 = param_4;
        if (iVar5 != 0) {
          param_4 = Table_GetIdAndFlag(uVar2,param_4,&local_14);
          iVar5 = Table_LookupByKeyWord();
          (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar5 + 0x44));
          Draw_DispatchPass(iVar1,iVar4,uVar2,param_3,uVar3,*(undefined4 *)(this + 0xd0),
                            unaff_BX * 6,&local_14,this[0x140]);
          if (local_14 != 0) {
            Tile_QueryGridRegion(local_14,local_8,local_c,uStack_10,unaff_retaddr);
            Thunk_VCallAc_Global(uVar2);
          }
        }
      }
    }
  }
  return;
}



// 005688b0  Elemental::TextPrimitive::vf17

bool __thiscall Elemental::TextPrimitive::vf17(TextPrimitive *this,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_54;
  float local_50;
  void *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e392f8;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x60U;
  ExceptionList = &local_1c;
  iVar3 = StringTable_AddWide(param_2,0x3b,*(undefined4 *)(this + 0x100));
  if (iVar3 != 0) {
    local_40 = *(undefined4 *)(this + 0xe0);
    local_3c = *(undefined4 *)(this + 0xe4);
    local_38 = *(undefined4 *)(this + 0xe8);
    local_34 = 0;
    local_54 = *(float *)(this + 0x138);
    local_50 = *(float *)(this + 0x13c);
    local_48 = (void *)0x0;
    local_44 = 0;
    local_14 = 0;
    (**(code **)(*(int *)this + 0x40))(&local_48,uVar2);
    if (0 < local_44) {
      iVar3 = Handle_GetValueIfValid();
      if (iVar3 != 0) {
        local_54 = 1.0 / (float)*(ushort *)(iVar3 + 0x5c);
        local_50 = 1.0 / (float)*(ushort *)(iVar3 + 0x5e);
      }
    }
    local_14 = 0xffffffff;
    if (local_48 != (void *)0x0) {
      piVar1 = (int *)((int)local_48 + -4);
      _eh_vector_destructor_iterator_(local_48,4,*piVar1,TableRef_ReleaseEntry);
      Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    }
    uStack_30 = *(undefined4 *)(this + 0x104);
    uStack_2c = *(undefined4 *)(this + 0x108);
    fStack_28 = *(float *)(this + 0x10c) * (-0.0 - local_54);
    fStack_24 = *(float *)(this + 0x110) * (-0.0 - local_50);
    iVar3 = Table_AllocEntry16(param_2,7,&local_40);
    if (iVar3 != 0) {
      iVar3 = Pool_AllocSlotAndCopy(param_2,8,this + 0xf0);
      if (iVar3 != 0) {
        iVar3 = Table_AllocEntry16(param_2,10,&uStack_30);
        if (iVar3 != 0) {
          iVar3 = Pool_AllocSlotAndCopy(param_2,0xc,this + 0x120);
          ExceptionList = local_1c;
          return iVar3 != 0;
        }
      }
    }
  }
  ExceptionList = local_1c;
  return false;
}



// 00568af0  Elemental::TextPrimitive::vf19

void __thiscall Elemental::TextPrimitive::vf19(TextPrimitive *this)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] == *(int *)(this + 0xd4)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2] != 0)) {
    uStack_30 = 0x568b4e;
    iVar4 = Entity_CheckVersionMismatch();
    if (iVar4 != 0) {
      uStack_30 = 0x568b61;
      cVar3 = Registry_ForEachEntry();
      if ((cVar3 != '\0') && (iVar4 = Handle_SetFloatOne(), *(int *)(this + 0x100) != 0)) {
        uStack_30 = 0x568b8c;
        iVar5 = Text_CountDisplayChars();
        if (0 < iVar5) {
          iVar1 = *(int *)*DAT_01279a68;
          if (iVar1 == 0) {
            uStack_30 = 0;
          }
          else if (*(int *)(iVar1 + 0x44) == 0) {
            uStack_30 = *(undefined4 *)(*(int *)(iVar1 + 0x40) + 4);
          }
          else {
            uStack_30 = *(undefined4 *)(*(int *)(iVar1 + 0x44) + 4);
          }
          piStack_3c = *(int **)(iVar4 + 0x18);
          iVar1 = *piStack_3c;
          pcStack_34 = "ColorTexture";
          uStack_38 = 0;
          uStack_40 = 0x568bda;
          uStack_40 = (**(code **)(*piStack_3c + 0x24))();
          uStack_44 = *(undefined4 *)(iVar4 + 0x18);
          uStack_48 = 0x568be7;
          (**(code **)(iVar1 + 0xd0))();
          if (pcStack_34 == (char *)0x0) {
            uStack_48 = 0;
          }
          else if (*(int *)(pcStack_34 + 0x44) == 0) {
            uStack_48 = *(undefined4 *)(*(int *)(pcStack_34 + 0x40) + 4);
          }
          else {
            uStack_48 = *(undefined4 *)(*(int *)(pcStack_34 + 0x44) + 4);
          }
          piVar2 = *(int **)(iVar4 + 0x18);
          iVar1 = *piVar2;
          pcStack_4c = "ColorTexture2";
          uVar8 = 0;
          uVar6 = (**(code **)(*piVar2 + 0x24))(piVar2,0);
          iVar7 = *(int *)(iVar4 + 0x18);
          (**(code **)(iVar1 + 0xd0))(iVar7,uVar6);
          pcStack_4c = (char *)(iVar5 * 6 & 0xffff);
          HandleTable_Lookup();
          iVar5 = Table_LookupByKeyWord();
          if (iVar5 != 0) {
            cVar3 = FPState_SetActiveSaver
                              (*(undefined4 *)(iVar4 + 0x18),**(undefined4 **)(iVar4 + 0x24));
            iVar5 = Table_LookupByKeyWord();
            (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar5 + 0x44));
            if (cVar3 == '\0') {
              FPStateSaver::ctor_dtor
                        (*(FPStateSaver **)(iVar4 + 0x18),*(FPStateSaver **)(iVar4 + 0x18));
            }
            else {
              FPStateSaver::ctor_dtor();
            }
            (**(code **)(*DAT_0127967c + 0xa8))
                      (*(undefined4 *)(this + 0xd0),uVar8 & 0xffff,this[0x140],&pcStack_4c);
            if (iVar7 != 0) {
              pcStack_4c = *(char **)(this + 0x104);
              uStack_48 = *(undefined4 *)(this + 0x108);
              Tile_QueryGridRegion(iVar7,this + 0xe0,&pcStack_4c,this + 0xf0,uVar6);
              (**(code **)(*DAT_0127967c + 0xac))();
            }
            Shutdown_ResetFPStateSaver();
          }
        }
      }
    }
  }
  return;
}



// 00568d30  Global_ReleaseSlotb48

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlotb48(void)

{
  if (DAT_01279b48 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b48)(1);
  }
  DAT_01279b48 = (undefined4 *)0x0;
  return;
}



// 00568d60  Class_SerializeFields
// (thunk/external - skipped)

// 00568e50  Elemental::Texture::vf14

void __thiscall Elemental::Texture::vf14(void)

{
  return;
}



// 00568e60  Elemental::Texture::ctor_dtor

undefined4 * __thiscall Elemental::Texture::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x70,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Ctor_ResetCharacterFields(DAT_01279b48);
  *puVar1 = vftable;
  return puVar1;
}



// 00568ea0  Elemental::Texture::vf12

void __thiscall Elemental::Texture::vf12(void)

{
  uint uVar1;
  DXTexture *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3932b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_1c;
  ExceptionList = &local_c;
  local_1c = (DXTexture *)Mem_AllocWithTlsHeap(8,DAT_0127968c);
  if (local_1c == (DXTexture *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2f68,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  DirectX::DXTexture::ctor_dtor(local_1c,uVar1);
  ExceptionList = local_c;
  return;
}



// 00568f20  Elemental::Texture::vf13

int __thiscall Elemental::Texture::vf13(Texture *this)

{
  int iVar1;
  
  iVar1 = Texture_FourCCToBlockSize(*(undefined4 *)(this + 0x58));
  iVar1 = (uint)*(ushort *)(this + 0x5e) * (uint)*(ushort *)(this + 0x5c) * iVar1;
  iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  if (*(short *)(this + 100) != 1) {
    iVar1 = (int)((float)iVar1 * 1.333333);
  }
  return iVar1;
}



// 00568f70  Elemental::Texture::vf00

Texture * __thiscall Elemental::Texture::vf00(Texture *this,byte param_2)

{
  *(undefined ***)this = vftable;
  std::bad_alloc::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00568fa0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39374;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2f68,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::Texture");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279a70,7,0,0,&DAT_00f28a60);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Elemental::Texture::ctor_dtor;
  DAT_01279b48 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005690a0  Elemental::Texture::vf01

void __thiscall Elemental::Texture::vf01(Texture *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  
  iVar1 = param_4;
  iVar5 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01279b48);
  Obj_SerializeState(param_2,uVar2,iVar5);
  if (*(int *)(iVar1 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    if (0 < (int)param_2) {
      piVar3 = (int *)(**(code **)(*(int *)this + 0x48))();
      bVar4 = (char)*(undefined2 *)(this + 100) - (char)param_2;
      *(int **)(this + 0x40) = piVar3;
      (**(code **)(*piVar3 + 0x14))
                (param_2,*(ushort *)(this + 0x5c) >> (bVar4 & 0x1f),
                 *(ushort *)(this + 0x5e) >> (bVar4 & 0x1f),1,param_2,0,*(undefined4 *)(this + 0x58)
                 ,1);
      (**(code **)(**(int **)(this + 0x40) + 0x1c))(this);
    }
  }
  return;
}



// 00569140  Global_ReleaseAndNull_B

/* AI name (med): Deletes global object via vtable, clears pointer */

void Global_ReleaseAndNull_B(void)

{
  if (DAT_01279b4c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b4c)(1);
  }
  DAT_01279b4c = (undefined4 *)0x0;
  return;
}



// 00569170  Class_SerializeFields
// (thunk/external - skipped)

// 005691a0  Elemental::CubeTexture::vf13

int __thiscall Elemental::CubeTexture::vf13(CubeTexture *this)

{
  int iVar1;
  
  iVar1 = Texture_FourCCToBlockSize(*(undefined4 *)(this + 0x58));
  iVar1 = (uint)*(ushort *)(this + 0x5e) * (uint)*(ushort *)(this + 0x5c) * iVar1 * 6;
  iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  if (*(short *)(this + 100) != 1) {
    iVar1 = (int)((float)iVar1 * 1.333333);
  }
  return iVar1;
}



// 00569200  Elemental::CubeTexture::vf14

void __thiscall Elemental::CubeTexture::vf14(void)

{
  return;
}



// 00569210  Elemental::CubeTexture::ctor_dtor

undefined4 * __thiscall Elemental::CubeTexture::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x70,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Ctor_ResetCharacterFields(DAT_01279b4c);
  *puVar1 = vftable;
  return puVar1;
}



// 00569250  Elemental::CubeTexture::vf12

void __thiscall Elemental::CubeTexture::vf12(void)

{
  uint uVar1;
  DXCubeTexture *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3939b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_1c;
  ExceptionList = &local_c;
  local_1c = (DXCubeTexture *)Mem_AllocWithTlsHeap(8,DAT_0127968c);
  if (local_1c == (DXCubeTexture *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2fb0,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  DirectX::DXCubeTexture::ctor_dtor(local_1c,uVar1);
  ExceptionList = local_c;
  return;
}



// 005692d0  Elemental::CubeTexture::vf00

CubeTexture * __thiscall Elemental::CubeTexture::vf00(CubeTexture *this,byte param_2)

{
  *(undefined ***)this = vftable;
  std::bad_alloc::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00569300  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e393e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2fb0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::CubeTexture");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279a70,7,0x12,0,&DAT_00f28af0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Elemental::CubeTexture::ctor_dtor;
  DAT_01279b4c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00569400  Elemental::CubeTexture::vf01

void __thiscall
Elemental::CubeTexture::vf01(CubeTexture *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  
  iVar1 = param_4;
  iVar5 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01279b4c);
  Obj_SerializeState(param_2,uVar2,iVar5);
  if (*(int *)(iVar1 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    if (0 < (int)param_2) {
      piVar3 = (int *)(**(code **)(*(int *)this + 0x48))();
      bVar4 = (char)*(undefined2 *)(this + 100) - (char)param_2;
      *(int **)(this + 0x40) = piVar3;
      (**(code **)(*piVar3 + 0x14))
                (param_2,*(ushort *)(this + 0x5c) >> (bVar4 & 0x1f),
                 *(ushort *)(this + 0x5e) >> (bVar4 & 0x1f),1,param_2,0,*(undefined4 *)(this + 0x58)
                 ,1);
      (**(code **)(**(int **)(this + 0x40) + 0x1c))(this);
    }
  }
  return;
}



// 005694a0  Global_ReleaseSingleton_005694a0

/* AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseSingleton_005694a0(void)

{
  if (DAT_01279b50 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b50)(1);
  }
  DAT_01279b50 = (undefined4 *)0x0;
  return;
}



// 005694d0  Elemental::TonemapEvent::ctor_dtor

void __thiscall Elemental::TonemapEvent::ctor_dtor(TonemapEvent *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39408;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int **)(this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x40) + 0x10))(uVar1);
  }
  if (*(int **)(this + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb4) + 0x10))();
  }
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 00569560  Ease_EvaluateOrInvert

/* AI name (med): Returns 1-x or virtual evaluation of curve */

float10 Ease_EvaluateOrInvert(float param_1)

{
  int in_ECX;
  float10 fVar1;
  float local_40 [16];
  
  if (*(int *)(in_ECX + 0x40) == 0) {
    return (float10)(1.0 - param_1);
  }
  memset(local_40,0,0x40);
  local_40[0] = param_1;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x40) + 0x2c))(local_40);
  return (float10)(float)fVar1;
}



// 00569700  Elemental::TonemapEvent::vf00

TonemapEvent * __thiscall Elemental::TonemapEvent::vf00(TonemapEvent *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00569740  Anim_BlendPoseFrames

/* AI name (med): Blends two transform pose sets by factor */

void Anim_BlendPoseFrames(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  undefined4 unaff_ESI;
  float10 fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float unaff_retaddr;
  undefined4 local_4c;
  undefined4 local_40 [16];
  
  fVar5 = (float10)Ease_EvaluateOrInvert(param_2);
  fVar6 = (float)fVar5;
  fVar1 = *(float *)(in_ECX + 0x44) * fVar6;
  fVar7 = *(float *)(in_ECX + 0x48);
  fVar2 = 1.0 - fVar1;
  param_1[1] = fVar7 * fVar1 + (float)param_1[1] * fVar2;
  param_1[2] = fVar7 * fVar1 + fVar2 * (float)param_1[2];
  param_1[3] = (float)param_1[3] * fVar2 + fVar7 * fVar1;
  pfVar3 = (float *)(param_1 + 6);
  iVar4 = 3;
  do {
    fVar7 = 1.0 - fVar1;
    pfVar3[-2] = *(float *)(in_ECX + 0x4c) * fVar1 + fVar7 * pfVar3[-2];
    pfVar3[-1] = *(float *)(in_ECX + 0x50) * fVar1 + pfVar3[-1] * fVar7;
    *pfVar3 = *(float *)(in_ECX + 0x54) * fVar1 + *pfVar3 * fVar7;
    fVar7 = 1.0 - fVar1;
    pfVar3[7] = pfVar3[7] * fVar7 + *(float *)(in_ECX + 0x58) * fVar1;
    pfVar3[8] = *(float *)(in_ECX + 0x5c) * fVar1 + fVar7 * pfVar3[8];
    pfVar3[9] = pfVar3[9] * fVar7 + *(float *)(in_ECX + 0x60) * fVar1;
    fVar7 = 1.0 - fVar1;
    pfVar3[0x10] = pfVar3[0x10] * fVar7 + *(float *)(in_ECX + 100) * fVar1;
    pfVar3[0x11] = pfVar3[0x11] * fVar7 + *(float *)(in_ECX + 0x68) * fVar1;
    pfVar3[0x12] = *(float *)(in_ECX + 0x6c) * fVar1 + pfVar3[0x12] * fVar7;
    pfVar3 = pfVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  fVar2 = *(float *)(in_ECX + 0x70) * fVar6;
  fVar7 = *(float *)(in_ECX + 0x74);
  fVar1 = 1.0 - fVar2;
  param_1[0x2a] = (float)param_1[0x2a] * fVar1 + fVar7 * fVar2;
  param_1[0x2b] = fVar7 * fVar2 + (float)param_1[0x2b] * fVar1;
  param_1[0x2c] = fVar7 * fVar2 + fVar1 * (float)param_1[0x2c];
  fVar7 = *(float *)(in_ECX + 0x78);
  fVar1 = 1.0 - fVar2;
  param_1[0x2d] = fVar7 * fVar2 + (float)param_1[0x2d] * fVar1;
  param_1[0x2e] = (float)param_1[0x2e] * fVar1 + fVar7 * fVar2;
  param_1[0x2f] = (float)param_1[0x2f] * fVar1 + fVar7 * fVar2;
  fVar7 = *(float *)(in_ECX + 0x7c);
  fVar1 = 1.0 - fVar2;
  param_1[0x30] = (float)param_1[0x30] * fVar1 + fVar7 * fVar2;
  param_1[0x31] = fVar7 * fVar2 + (float)param_1[0x31] * fVar1;
  param_1[0x32] = fVar7 * fVar2 + fVar1 * (float)param_1[0x32];
  fVar7 = *(float *)(in_ECX + 0x80);
  fVar1 = 1.0 - fVar2;
  param_1[0x33] = fVar7 * fVar2 + fVar1 * (float)param_1[0x33];
  param_1[0x35] = fVar7 * fVar2 + (float)param_1[0x35] * fVar1;
  param_1[0x34] = fVar1 * (float)param_1[0x34] + fVar7 * fVar2;
  fVar7 = *(float *)(in_ECX + 0x84) * fVar6;
  fVar1 = 1.0 - fVar7;
  param_1[0x44] = *(float *)(in_ECX + 0x88) * fVar7 + (float)param_1[0x44] * fVar1;
  param_1[0x45] = *(float *)(in_ECX + 0x8c) * fVar7 + (float)param_1[0x45] * fVar1;
  param_1[0x48] = *(float *)(in_ECX + 0x90) * fVar7 + (float)param_1[0x48] * fVar1;
  fVar7 = *(float *)(in_ECX + 0x94) * fVar6;
  fVar1 = 1.0 - fVar7;
  param_1[0x46] = *(float *)(in_ECX + 0x98) * fVar7 + fVar1 * (float)param_1[0x46];
  param_1[0x47] = *(float *)(in_ECX + 0x9c) * fVar7 + fVar1 * (float)param_1[0x47];
  param_1[0x49] = *(float *)(in_ECX + 0xa0) * fVar7 + (float)param_1[0x49] * fVar1;
  fVar1 = *(float *)(in_ECX + 0xa4) * fVar6;
  fVar7 = *(float *)(in_ECX + 0xa8);
  fVar2 = 1.0 - fVar1;
  param_1[0x4a] = fVar7 * fVar1 + (float)param_1[0x4a] * fVar2;
  param_1[0x4b] = fVar7 * fVar1 + (float)param_1[0x4b] * fVar2;
  param_1[0x4c] = fVar7 * fVar1 + fVar2 * (float)param_1[0x4c];
  fVar6 = *(float *)(in_ECX + 0xac) * fVar6;
  dVar8 = 1.0 - (double)fVar6;
  param_1[0x4f] =
       (float)((double)*(float *)(in_ECX + 0xb0) * (double)fVar6 +
              (double)(float)param_1[0x4f] * dVar8);
  param_1[0x51] =
       (float)((double)*(float *)(in_ECX + 0xb8) * (double)fVar6 +
              (double)(float)param_1[0x51] * dVar8);
  fVar7 = 1.0 - fVar6;
  local_4c = SUB84(dVar8,0);
  param_1[0x52] = fVar7 * (float)param_1[0x52] + fVar6 * *(float *)(in_ECX + 0xbc);
  param_1[0x53] = *(float *)(in_ECX + 0xc0) * fVar6 + (float)param_1[0x53] * fVar7;
  param_1[0x54] = *(float *)(in_ECX + 0xc4) * fVar6 + (float)param_1[0x54] * fVar7;
  fVar7 = 1.0;
  if (*(int *)(in_ECX + 0xb4) != 0) {
    memset(local_40,0,0x40);
    local_40[0] = *param_1;
    fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0xb4) + 0x2c))(local_40);
    fVar7 = (float)fVar5;
    dVar8 = (double)CONCAT44(local_4c,unaff_ESI);
    fVar6 = unaff_retaddr;
  }
  param_1[0x50] = (float)((double)fVar7 * (double)fVar6 + (double)(float)param_1[0x50] * dVar8);
  return;
}



// 0056a110  Elemental::TonemapEvent::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

TonemapEvent * __thiscall Elemental::TonemapEvent::ctor_dtor(TonemapEvent *this,undefined4 param_2)

{
  Class_InitDefaults(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(this + 0x4c) = DAT_012779f8;
  *(undefined4 *)(this + 0x50) = DAT_012779fc;
  *(undefined4 *)(this + 0x54) = DAT_01277a00;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  *(undefined4 *)(this + 0x58) = DAT_01279b54;
  *(undefined4 *)(this + 0x5c) = DAT_01279b58;
  *(undefined4 *)(this + 0x60) = DAT_01279b5c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(this + 100) = DAT_012779f8;
  *(undefined4 *)(this + 0x68) = DAT_012779fc;
  *(undefined4 *)(this + 0x6c) = DAT_01277a00;
  *(undefined4 *)(this + 0x74) = 0x40000000;
  *(undefined4 *)(this + 0x78) = 0x3f000000;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x7c) = 0x3f800000;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  *(undefined4 *)(this + 0x88) = 0x3f59999a;
  *(undefined4 *)(this + 0x8c) = 0x3fb33333;
  *(undefined4 *)(this + 0x90) = 0x3f400000;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0x3ecccccd;
  *(undefined4 *)(this + 0x9c) = 0x3fb33333;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xa0) = 0x3f800000;
  *(undefined4 *)(this + 0xa8) = 0x3f800000;
  *(undefined4 *)(this + 0xb0) = 0x41000000;
  *(undefined4 *)(this + 0xb8) = 0x3f800000;
  *(undefined4 *)(this + 0xbc) = 0x3f800000;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  *(undefined4 *)(this + 0xc4) = 0x3f800000;
  *(undefined4 *)(this + 0x40) = 0;
  return this;
}



// 0056a320  Elemental::TonemapEvent::vf01

void __thiscall
Elemental::TonemapEvent::vf01(TonemapEvent *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279b50);
  Resource_LoadStreamPos(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x44,4);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x48,4);
    (**(code **)(*param_2 + 0x18))(this + 0x4c,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x58,0xc);
    (**(code **)(*param_2 + 0x18))(this + 100,0xc);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x70,4);
      (**(code **)(*param_2 + 0x18))(this + 0x74,4);
      (**(code **)(*param_2 + 0x18))(this + 0x78,4);
      (**(code **)(*param_2 + 0x18))(this + 0x7c,4);
      (**(code **)(*param_2 + 0x18))(this + 0x80,4);
      (**(code **)(*param_2 + 0x18))(this + 0x84,4);
      (**(code **)(*param_2 + 0x18))(this + 0x88,8);
      (**(code **)(*param_2 + 0x18))(this + 0x90,4);
      (**(code **)(*param_2 + 0x18))(this + 0x94,4);
      (**(code **)(*param_2 + 0x18))(this + 0x98,8);
      (**(code **)(*param_2 + 0x18))(this + 0xa0,4);
      (**(code **)(*param_2 + 0x18))(this + 0xa4,4);
      (**(code **)(*param_2 + 0x18))(this + 0xa8,4);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0xac,4);
      (**(code **)(*param_2 + 0x18))(this + 0xb0,4);
      uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
      *(undefined4 *)(this + 0xb4) = uVar1;
      (**(code **)(*param_2 + 0x18))(this + 0xb8,4);
      (**(code **)(*param_2 + 0x18))(this + 0xbc,0xc);
    }
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a54);
    *(undefined4 *)(this + 0x40) = uVar1;
  }
  return;
}



// 0056a530  Elemental::TonemapEvent::vf02

void __thiscall Elemental::TonemapEvent::vf02(TonemapEvent *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x44,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x4c,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x58,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 100,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x74,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x78,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x7c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x80,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x84,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x88,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x90,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x94,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x98,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xa0,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xa4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xa8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xac,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xb0,4);
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0xb8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xbc,0xc);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 0056a710  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39454;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2fd8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::TonemapEvent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,7,0x54,3,&DAT_00f28b80);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0056a6e0;
  DAT_01279b50 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0056a810  Global_ReleaseSingletonD

/* AI name (med): releases global object pointer then clears it */

void Global_ReleaseSingletonD(void)

{
  if (DAT_01279b64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b64)(1);
  }
  DAT_01279b64 = (undefined4 *)0x0;
  return;
}



// 0056aa10  Elemental::TonemapControl::vf01

void __thiscall
Elemental::TonemapControl::vf01(TonemapControl *this,int *param_2,uint *param_3,int param_4)

{
  TonemapControl *pTVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  TonemapControl *pTStack_a8;
  undefined4 uStack_a4;
  TonemapControl *pTStack_a0;
  undefined4 uStack_9c;
  TonemapControl *pTStack_98;
  undefined4 uStack_94;
  TonemapControl *pTStack_90;
  undefined4 uStack_8c;
  TonemapControl *pTStack_88;
  undefined4 uStack_84;
  TonemapControl *pTStack_80;
  undefined4 uStack_7c;
  TonemapControl *pTStack_78;
  undefined4 uStack_74;
  TonemapControl *pTStack_70;
  undefined4 uStack_6c;
  TonemapControl *pTStack_68;
  undefined4 uStack_64;
  TonemapControl *pTStack_60;
  undefined4 uStack_5c;
  TonemapControl *pTStack_58;
  undefined4 uStack_54;
  TonemapControl *pTStack_50;
  undefined4 uStack_4c;
  TonemapControl *pTStack_48;
  undefined4 uStack_44;
  TonemapControl *pTStack_40;
  undefined4 uStack_3c;
  TonemapControl *pTStack_38;
  undefined4 uStack_34;
  TonemapControl *pTStack_30;
  uint *puStack_2c;
  TonemapControl *pTStack_28;
  int iStack_24;
  
  iStack_24 = param_4;
  pTStack_28 = (TonemapControl *)DAT_01279b64;
  puStack_2c = param_3;
  pTStack_30 = (TonemapControl *)0x56aa32;
  pTStack_28 = (TonemapControl *)Table_FindIndexBinary();
  puStack_2c = (uint *)param_2;
  pTStack_30 = (TonemapControl *)0x56aa3f;
  Resource_LoadStreamPos();
  if (*(int *)(param_4 + 0xc) < 1) {
    iStack_24 = 0xc;
    pTStack_28 = this + 0x54;
    puStack_2c = (uint *)0x56aa58;
    (**(code **)(*param_2 + 0x18))();
    puStack_2c = (uint *)0xc;
    pTStack_30 = this + 0x60;
    uStack_34 = 0x56aa67;
    (**(code **)(*param_2 + 0x18))();
    uStack_34 = 0xc;
    pTStack_38 = this + 0x6c;
    uStack_3c = 0x56aa76;
    (**(code **)(*param_2 + 0x18))();
    uStack_3c = 0xc;
    pTStack_40 = this + 0x78;
    uStack_44 = 0x56aa85;
    (**(code **)(*param_2 + 0x18))();
    uStack_44 = 0xc;
    pTStack_48 = this + 0x84;
    uStack_4c = 0x56aa97;
    (**(code **)(*param_2 + 0x18))();
    uStack_4c = 0xc;
    pTStack_50 = this + 0x90;
    uStack_54 = 0x56aaa9;
    (**(code **)(*param_2 + 0x18))();
    uStack_54 = 0xc;
    pTStack_58 = this + 0x9c;
    uStack_5c = 0x56aabb;
    (**(code **)(*param_2 + 0x18))();
    uStack_5c = 0xc;
    pTStack_60 = this + 0xa8;
    uStack_64 = 0x56aacd;
    (**(code **)(*param_2 + 0x18))();
    uStack_64 = 0xc;
    pTStack_68 = this + 0xb4;
    uStack_6c = 0x56aadf;
    (**(code **)(*param_2 + 0x18))();
    uStack_6c = 0xc;
    pTStack_70 = this + 0xc0;
    uStack_74 = 0x56aaf1;
    (**(code **)(*param_2 + 0x18))();
    uStack_74 = 8;
    pTStack_78 = this + 0xcc;
    uStack_7c = 0x56ab03;
    (**(code **)(*param_2 + 0x18))();
    uStack_7c = 8;
    pTStack_80 = this + 0xd4;
    uStack_84 = 0x56ab15;
    (**(code **)(*param_2 + 0x18))();
    uStack_84 = 4;
    pTStack_88 = this + 0xec;
    uStack_8c = 0x56ab27;
    (**(code **)(*param_2 + 0x18))();
    uStack_8c = 8;
    pTStack_90 = this + 0xdc;
    uStack_94 = 0x56ab39;
    (**(code **)(*param_2 + 0x18))();
    uStack_94 = 8;
    pTStack_98 = this + 0xe4;
    uStack_9c = 0x56ab4b;
    (**(code **)(*param_2 + 0x18))();
    uStack_9c = 4;
    pTStack_a0 = this + 0xf0;
    uStack_a4 = 0x56ab5d;
    (**(code **)(*param_2 + 0x18))();
    if ((undefined *)(*param_3 & 0xfff00000) < &DAT_00d00000) {
      *(undefined4 *)(this + 0xf8) = 0x40000000;
      *(undefined4 *)(this + 0xfc) = 0x40000000;
      *(undefined4 *)(this + 0x100) = 0x40000000;
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0;
        DAT_012779fc = 0;
        DAT_01277a00 = 0;
      }
      *(undefined4 *)(this + 0x104) = DAT_012779f8;
      *(undefined4 *)(this + 0x108) = DAT_012779fc;
      *(undefined4 *)(this + 0x10c) = DAT_01277a00;
      uStack_a4 = 0xc;
      pTStack_a8 = (TonemapControl *)&uStack_8c;
      (**(code **)(*param_2 + 0x18))();
      pTVar1 = (TonemapControl *)&uStack_94;
    }
    else {
      uStack_a4 = 0xc;
      pTStack_a8 = this + 0xf8;
      (**(code **)(*param_2 + 0x18))();
      pTVar1 = this + 0x104;
    }
    (**(code **)(*param_2 + 0x18))(pTVar1,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x110,0xc);
    if (&UNK_00cfffff < (undefined *)(*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x11c,0xc);
    }
    if ((undefined *)(*param_3 & 0xfff00000) < &DAT_00d00000) {
      (**(code **)(*param_2 + 0x18))(&pTStack_a8,4);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x128,8);
    (**(code **)(*param_2 + 0x18))(this + 0x140,0x10);
    (**(code **)(*param_2 + 0x18))(this + 0x130,8);
    uVar4 = 0x10;
    (**(code **)(*param_2 + 0x18))(this + 0x150,0x10);
    if ((undefined *)(*param_3 & 0xfff00000) < &DAT_00d00000) {
      (**(code **)(*param_2 + 0x18))(this + 0x178,4);
      (**(code **)(*param_2 + 0x18))(this + 0x17c,4);
      pcVar2 = *(code **)(*param_2 + 0x18);
      uVar3 = 4;
      pTVar1 = this + 0x180;
    }
    else {
      pcVar2 = *(code **)(*param_2 + 0x18);
      uVar3 = 0xc;
      pTVar1 = this + 0x178;
    }
    (*pcVar2)(pTVar1,uVar3);
    (**(code **)(*param_2 + 0x18))(this + 0x184,4);
    pTVar1 = this + 0x1b0;
    (**(code **)(*param_2 + 0x18))(pTVar1,8);
    (**(code **)(*param_2 + 0x18))(this + 0xf4,4);
    if (&UNK_00dfffff < (undefined *)(*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x160,8);
      (**(code **)(*param_2 + 0x18))(this + 0x170,4);
      (**(code **)(*param_2 + 0x18))(this + 0x168,8);
      (**(code **)(*param_2 + 0x18))(this + 0x174,4);
    }
    if ((*param_3 & 0xfff00000) < 0xf00000) {
      *(undefined4 *)(this + 0x1a4) = 0;
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x18c,4);
      uVar4 = ClassFactory_CreateObject(param_2,uVar4,DAT_01941a54);
      *(undefined4 *)(this + 0x1a4) = uVar4;
      (**(code **)(*param_2 + 0x18))(this + 0x194,4);
      (**(code **)(*param_2 + 0x18))(this + 0x198,0xc);
    }
    if (*(int *)pTVar1 != 0 || *(int *)(this + 0x1b4) != 0) {
      Cache_FindOrCreatePush
                (pTVar1,0,this,this + 0x188,Connect::ParamErrorBase::ctor_dtor,this + 0x2c);
    }
  }
  return;
}



// 0056ae40  Elemental::TonemapControl::vf02

void __thiscall Elemental::TonemapControl::vf02(TonemapControl *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x54,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x6c,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x78,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x84,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x90,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x9c,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0xa8,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0xb4,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0xc0,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0xcc,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xd4,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xec,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xdc,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xe4,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xf0,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xf8,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x104,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x110,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x11c,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x128,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x140,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x130,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x150,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x178,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x184,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1b0,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xf4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x160,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x170,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x168,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x174,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x18c,4);
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x194,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x198,0xc);
  }
  return;
}



// 0056b0e0  Obj_InitDefaultTransform

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Sets identity vectors and zeros, one-time default globals */

void Obj_InitDefaultTransform(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x4e] = 0;
  *in_ECX = 0;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[1] = DAT_01279b54;
  in_ECX[2] = DAT_01279b58;
  in_ECX[3] = DAT_01279b5c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[4] = DAT_012779f8;
  in_ECX[5] = DAT_012779fc;
  in_ECX[6] = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[7] = DAT_012779f8;
  in_ECX[8] = DAT_012779fc;
  in_ECX[9] = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[10] = DAT_012779f8;
  in_ECX[0xb] = DAT_012779fc;
  in_ECX[0xc] = DAT_01277a00;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[0xd] = DAT_01279b54;
  in_ECX[0xe] = DAT_01279b58;
  in_ECX[0xf] = DAT_01279b5c;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[0x10] = DAT_01279b54;
  in_ECX[0x11] = DAT_01279b58;
  in_ECX[0x12] = DAT_01279b5c;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[0x13] = DAT_01279b54;
  in_ECX[0x14] = DAT_01279b58;
  in_ECX[0x15] = DAT_01279b5c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x16] = DAT_012779f8;
  in_ECX[0x17] = DAT_012779fc;
  in_ECX[0x18] = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x19] = DAT_012779f8;
  in_ECX[0x1a] = DAT_012779fc;
  in_ECX[0x1b] = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x1c] = DAT_012779f8;
  in_ECX[0x1d] = DAT_012779fc;
  in_ECX[0x1e] = DAT_01277a00;
  in_ECX[0x1f] = 0x3f19999a;
  in_ECX[0x20] = 0x3f733333;
  in_ECX[0x21] = 0x3e19999a;
  in_ECX[0x27] = 0x3d8f5c29;
  in_ECX[0x22] = 0x3dcccccd;
  in_ECX[0x23] = 0x3e99999a;
  in_ECX[0x24] = 0x3f333333;
  in_ECX[0x25] = 0x3d4ccccd;
  in_ECX[0x26] = 0x3d4ccccd;
  in_ECX[0x28] = 0x3f800000;
  in_ECX[0x29] = 0x3f800000;
  in_ECX[0x2a] = 0x40000000;
  in_ECX[0x2b] = 0x40000000;
  in_ECX[0x2c] = 0x40000000;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x2d] = DAT_012779f8;
  in_ECX[0x2e] = DAT_012779fc;
  in_ECX[0x2f] = DAT_01277a00;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[0x30] = DAT_01279b54;
  in_ECX[0x31] = DAT_01279b58;
  in_ECX[0x32] = DAT_01279b5c;
  if ((_DAT_01279b60 & 1) == 0) {
    _DAT_01279b60 = _DAT_01279b60 | 1;
    DAT_01279b54 = 0x3f800000;
    DAT_01279b58 = 0x3f800000;
    DAT_01279b5c = 0x3f800000;
  }
  in_ECX[0x33] = DAT_01279b54;
  in_ECX[0x34] = DAT_01279b58;
  in_ECX[0x35] = DAT_01279b5c;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0x42c80000;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0x42c80000;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x4a] = DAT_012779f8;
  in_ECX[0x4b] = DAT_012779fc;
  in_ECX[0x4c] = DAT_01277a00;
  in_ECX[0x44] = 0x3f59999a;
  in_ECX[0x48] = 0x3f400000;
  in_ECX[0x45] = 0x3fb33333;
  in_ECX[0x46] = 0x3ecccccd;
  in_ECX[0x4d] = 0x3f800000;
  in_ECX[0x47] = 0x3fb33333;
  in_ECX[0x49] = 0x3f800000;
  in_ECX[0x4f] = 0x41000000;
  in_ECX[0x50] = 0x40000000;
  in_ECX[0x51] = 0x3f800000;
  in_ECX[0x52] = 0x3f800000;
  in_ECX[0x53] = 0x3f800000;
  in_ECX[0x54] = 0x3f800000;
  in_ECX[0x55] = 0;
  return;
}



// 0056b810  Obj_ReleaseChildAndDestroy

/* AI name (med): releases child object via vtable then destroys base */

void Obj_ReleaseChildAndDestroy(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3947e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int **)(in_ECX + 0x154) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x154) + 0x10))(DAT_01106d90 ^ (uint)(auStack_e + -6));
    *(undefined4 *)(in_ECX + 0x154) = 0;
  }
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_c;
  return;
}



// 0056b880  Pair_ResetAndRelease

/* AI guess (low): Pair_ResetAndRelease - clears two fields then calls vtable 0x1c on both
   AI name (med): clears two fields then calls vtable 0x1C on both */

void Pair_ResetAndRelease(void)

{
  uint uVar1;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e394b6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(*in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX[1] + 0x1a4) = 0;
  local_4 = 1;
  (**(code **)(*(int *)*in_ECX + 0x1c))(uVar1);
  (**(code **)(*(int *)in_ECX[1] + 0x1c))();
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_c;
  return;
}



// 0056b930  Elemental::TonemapControl::ctor_dtor

TonemapControl * __thiscall
Elemental::TonemapControl::ctor_dtor(TonemapControl *this,undefined4 param_2)

{
  Class_InitDefaults(param_2);
  *(undefined ***)this = vftable;
  Obj_InitDefaultTransform();
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b0) = DAT_01277b08;
  *(undefined4 *)(this + 0x1b4) = DAT_01277b0c;
  return this;
}



// 0056b980  Elemental::TonemapControl::vf0E

void __thiscall Elemental::TonemapControl::vf0E(void)

{
  return;
}



// 0056b990  Elemental::TonemapControl::vf0F

void __thiscall Elemental::TonemapControl::vf0F(void)

{
  return;
}



// 0056b9a0  Elemental::TonemapControl::ctor_dtor

void __thiscall Elemental::TonemapControl::ctor_dtor(TonemapControl *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e394e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  Obj_ReleaseChildAndDestroy(uVar1);
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 0056ba30  Matrix_LerpBlend

/* AI name (med): Blends two 4x4 transforms by weight factor */

void Matrix_LerpBlend(int param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *in_ECX;
  float *pfVar12;
  float10 fVar13;
  float *local_80;
  float local_7c;
  undefined4 local_50 [19];
  
  fVar5 = 1.0 - param_3;
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  fVar4 = *(float *)(param_2 + 0xc);
  local_80 = (float *)(param_1 + 0x3c);
  in_ECX[1] = fVar5 * *(float *)(param_1 + 4) + *(float *)(param_2 + 4) * param_3;
  in_ECX[2] = fVar1 * fVar5 + fVar2 * param_3;
  in_ECX[3] = fVar3 * fVar5 + fVar4 * param_3;
  pfVar12 = (float *)(in_ECX + 6);
  pfVar9 = (float *)(param_2 + 0x14);
  local_7c = 4.2039e-45;
  do {
    fVar5 = 1.0 - param_3;
    fVar1 = local_80[-0xb];
    fVar2 = pfVar9[-1];
    fVar3 = *(float *)((param_1 - (int)in_ECX) + (int)pfVar12);
    fVar4 = pfVar9[1];
    *(float *)(((int)in_ECX - param_2) + (int)pfVar9) =
         *(float *)((param_1 - param_2) + (int)pfVar9) * fVar5 + param_3 * *pfVar9;
    pfVar12[-2] = fVar1 * fVar5 + fVar2 * param_3;
    *pfVar12 = fVar3 * fVar5 + fVar4 * param_3;
    fVar5 = 1.0 - param_3;
    fVar1 = local_80[-1];
    fVar2 = pfVar9[9];
    fVar3 = pfVar9[10];
    fVar4 = *local_80;
    pfVar12[7] = local_80[-2] * fVar5 + pfVar9[8] * param_3;
    pfVar12[8] = fVar1 * fVar5 + fVar2 * param_3;
    pfVar12[9] = fVar3 * param_3 + fVar4 * fVar5;
    fVar5 = 1.0 - param_3;
    fVar1 = local_80[8];
    fVar2 = pfVar9[0x12];
    fVar3 = local_80[9];
    fVar4 = pfVar9[0x13];
    pfVar12[0x10] = local_80[7] * fVar5 + pfVar9[0x11] * param_3;
    pfVar12[0x11] = fVar1 * fVar5 + fVar2 * param_3;
    pfVar12[0x12] = fVar3 * fVar5 + fVar4 * param_3;
    local_80 = local_80 + 3;
    pfVar9 = pfVar9 + 3;
    pfVar12 = pfVar12 + 3;
    local_7c = (float)((int)local_7c + -1);
  } while (local_7c != 0.0);
  fVar8 = 1.0 - param_3;
  fVar1 = *(float *)(param_1 + 0x80);
  fVar2 = *(float *)(param_2 + 0x80);
  in_ECX[0x1f] = *(float *)(param_2 + 0x7c) * param_3 + *(float *)(param_1 + 0x7c) * fVar8;
  in_ECX[0x20] = fVar1 * fVar8 + fVar2 * param_3;
  fVar1 = *(float *)(param_1 + 0x88);
  fVar2 = *(float *)(param_2 + 0x88);
  in_ECX[0x21] = fVar8 * *(float *)(param_1 + 0x84) + *(float *)(param_2 + 0x84) * param_3;
  in_ECX[0x22] = fVar1 * fVar8 + fVar2 * param_3;
  in_ECX[0x27] = *(float *)(param_2 + 0x9c) * param_3 + *(float *)(param_1 + 0x9c) * fVar8;
  fVar1 = *(float *)(param_1 + 0x90);
  fVar2 = *(float *)(param_2 + 0x90);
  in_ECX[0x23] = *(float *)(param_2 + 0x8c) * param_3 + *(float *)(param_1 + 0x8c) * fVar8;
  in_ECX[0x24] = fVar1 * fVar8 + fVar2 * param_3;
  fVar1 = *(float *)(param_2 + 0x98);
  fVar2 = *(float *)(param_1 + 0x98);
  in_ECX[0x25] = fVar8 * *(float *)(param_1 + 0x94) + *(float *)(param_2 + 0x94) * param_3;
  in_ECX[0x26] = fVar1 * param_3 + fVar2 * fVar8;
  in_ECX[0x28] = *(float *)(param_2 + 0xa0) * param_3 + *(float *)(param_1 + 0xa0) * fVar8;
  in_ECX[0x29] = *(float *)(param_2 + 0xa4) * param_3 + *(float *)(param_1 + 0xa4) * fVar8;
  fVar5 = 1.0 - param_3;
  fVar1 = *(float *)(param_2 + 0xa8);
  fVar2 = *(float *)(param_1 + 0xa8);
  fVar3 = *(float *)(param_2 + 0xb0);
  fVar4 = *(float *)(param_1 + 0xb0);
  in_ECX[0x2b] = *(float *)(param_2 + 0xac) * param_3 + *(float *)(param_1 + 0xac) * fVar5;
  in_ECX[0x2a] = fVar1 * param_3 + fVar2 * fVar5;
  in_ECX[0x2c] = fVar3 * param_3 + fVar4 * fVar5;
  fVar5 = 1.0 - param_3;
  fVar1 = *(float *)(param_2 + 0xb4);
  fVar2 = *(float *)(param_1 + 0xb4);
  fVar3 = *(float *)(param_2 + 0xbc);
  fVar4 = *(float *)(param_1 + 0xbc);
  in_ECX[0x2e] = *(float *)(param_2 + 0xb8) * param_3 + *(float *)(param_1 + 0xb8) * fVar5;
  in_ECX[0x2d] = fVar1 * param_3 + fVar2 * fVar5;
  in_ECX[0x2f] = fVar3 * param_3 + fVar4 * fVar5;
  fVar5 = 1.0 - param_3;
  fVar1 = *(float *)(param_2 + 0xc4);
  fVar2 = *(float *)(param_1 + 0xc4);
  fVar3 = *(float *)(param_2 + 200);
  fVar4 = *(float *)(param_1 + 200);
  in_ECX[0x30] = *(float *)(param_2 + 0xc0) * param_3 + fVar5 * *(float *)(param_1 + 0xc0);
  in_ECX[0x31] = fVar1 * param_3 + fVar2 * fVar5;
  in_ECX[0x32] = fVar3 * param_3 + fVar4 * fVar5;
  fVar5 = 1.0 - param_3;
  fVar1 = *(float *)(param_2 + 0xd0);
  fVar2 = *(float *)(param_1 + 0xd0);
  fVar3 = *(float *)(param_2 + 0xd4);
  fVar4 = *(float *)(param_1 + 0xd4);
  in_ECX[0x33] = *(float *)(param_2 + 0xcc) * param_3 + *(float *)(param_1 + 0xcc) * fVar5;
  in_ECX[0x34] = fVar1 * param_3 + fVar2 * fVar5;
  in_ECX[0x35] = fVar3 * param_3 + fVar4 * fVar5;
  fVar1 = *(float *)(param_2 + 0xdc);
  fVar2 = *(float *)(param_1 + 0xdc);
  in_ECX[0x36] = fVar8 * *(float *)(param_1 + 0xd8) + param_3 * *(float *)(param_2 + 0xd8);
  in_ECX[0x37] = fVar1 * param_3 + fVar2 * fVar8;
  fVar1 = *(float *)(param_2 + 0xf4);
  fVar2 = *(float *)(param_1 + 0xf4);
  fVar3 = *(float *)(param_2 + 0xf8);
  fVar4 = *(float *)(param_1 + 0xf8);
  fVar5 = *(float *)(param_2 + 0xfc);
  fVar6 = *(float *)(param_1 + 0xfc);
  in_ECX[0x3c] = *(float *)(param_1 + 0xf0) * fVar8 + *(float *)(param_2 + 0xf0) * param_3;
  in_ECX[0x3e] = fVar3 * param_3 + fVar4 * fVar8;
  in_ECX[0x3d] = fVar1 * param_3 + fVar2 * fVar8;
  in_ECX[0x3f] = fVar5 * param_3 + fVar6 * fVar8;
  fVar1 = *(float *)(param_2 + 0xe4);
  fVar2 = *(float *)(param_1 + 0xe4);
  in_ECX[0x38] = *(float *)(param_1 + 0xe0) * fVar8 + param_3 * *(float *)(param_2 + 0xe0);
  in_ECX[0x39] = fVar1 * param_3 + fVar2 * fVar8;
  fVar1 = *(float *)(param_2 + 0x104);
  fVar2 = *(float *)(param_1 + 0x104);
  fVar3 = *(float *)(param_2 + 0x108);
  fVar4 = *(float *)(param_1 + 0x108);
  fVar5 = *(float *)(param_2 + 0x10c);
  fVar6 = *(float *)(param_1 + 0x10c);
  in_ECX[0x40] = *(float *)(param_1 + 0x100) * fVar8 + *(float *)(param_2 + 0x100) * param_3;
  in_ECX[0x41] = fVar1 * param_3 + fVar2 * fVar8;
  in_ECX[0x42] = fVar3 * param_3 + fVar4 * fVar8;
  in_ECX[0x43] = fVar5 * param_3 + fVar6 * fVar8;
  fVar5 = 1.0 - param_3;
  fVar1 = *(float *)(param_2 + 300);
  fVar2 = *(float *)(param_1 + 300);
  fVar3 = *(float *)(param_2 + 0x130);
  fVar4 = *(float *)(param_1 + 0x130);
  in_ECX[0x4a] = fVar5 * *(float *)(param_1 + 0x128) + *(float *)(param_2 + 0x128) * param_3;
  in_ECX[0x4c] = fVar3 * param_3 + fVar4 * fVar5;
  in_ECX[0x4b] = fVar1 * param_3 + fVar2 * fVar5;
  in_ECX[0x4d] = *(float *)(param_2 + 0x134) * param_3 + *(float *)(param_1 + 0x134) * fVar8;
  iVar7 = param_1;
  if (0.5 <= param_3) {
    iVar7 = param_2;
  }
  uVar10 = *(uint *)(iVar7 + 0x138) & 0xffff;
  uVar11 = (&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != *(uint *)(iVar7 + 0x138)) {
    uVar11 = 0;
  }
  Handle_AssignNodeRef(uVar11);
  fVar1 = *(float *)(param_1 + 0x114);
  fVar2 = *(float *)(param_2 + 0x114);
  in_ECX[0x44] = fVar8 * *(float *)(param_1 + 0x110) + *(float *)(param_2 + 0x110) * param_3;
  in_ECX[0x45] = fVar1 * fVar8 + fVar2 * param_3;
  in_ECX[0x48] = *(float *)(param_2 + 0x120) * param_3 + *(float *)(param_1 + 0x120) * fVar8;
  fVar1 = *(float *)(param_2 + 0x11c);
  fVar2 = *(float *)(param_1 + 0x11c);
  in_ECX[0x46] = fVar8 * *(float *)(param_1 + 0x118) + param_3 * *(float *)(param_2 + 0x118);
  in_ECX[0x47] = fVar1 * param_3 + fVar2 * fVar8;
  in_ECX[0x49] = *(float *)(param_2 + 0x124) * param_3 + *(float *)(param_1 + 0x124) * fVar8;
  memset(local_50,0,0x40);
  local_50[0] = *in_ECX;
  if (*(int *)(param_1 + 0x154) == 0) {
    local_7c = *(float *)(param_1 + 0x140);
  }
  else {
    fVar13 = (float10)(**(code **)(**(int **)(param_1 + 0x154) + 0x2c))(local_50);
    local_7c = (float)fVar13;
  }
  if (*(int *)(param_2 + 0x154) == 0) {
    fVar1 = *(float *)(param_2 + 0x140);
  }
  else {
    fVar13 = (float10)(**(code **)(**(int **)(param_2 + 0x154) + 0x2c))(local_50);
    fVar1 = (float)fVar13;
  }
  in_ECX[0x4f] = *(float *)(param_2 + 0x13c) * param_3 + *(float *)(param_1 + 0x13c) * fVar8;
  in_ECX[0x50] = fVar1 * param_3 + local_7c * fVar8;
  in_ECX[0x51] = *(float *)(param_2 + 0x144) * param_3 + *(float *)(param_1 + 0x144) * fVar8;
  fVar5 = 1.0 - param_3;
  fVar1 = *(float *)(param_2 + 0x14c);
  fVar2 = *(float *)(param_1 + 0x14c);
  fVar3 = *(float *)(param_2 + 0x150);
  fVar4 = *(float *)(param_1 + 0x150);
  in_ECX[0x52] = *(float *)(param_1 + 0x148) * fVar5 + *(float *)(param_2 + 0x148) * param_3;
  in_ECX[0x53] = fVar1 * param_3 + fVar2 * fVar5;
  in_ECX[0x54] = fVar3 * param_3 + fVar4 * fVar5;
  return;
}



// 0056c9e0  Struct_CopyFromDwords

/* AI name (med): copies 0x4c+ dwords into object */

void Struct_CopyFromDwords(undefined4 *param_1)

{
  undefined4 uVar1;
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
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  in_ECX[0x31] = param_1[0x31];
  in_ECX[0x32] = param_1[0x32];
  in_ECX[0x33] = param_1[0x33];
  in_ECX[0x34] = param_1[0x34];
  in_ECX[0x35] = param_1[0x35];
  in_ECX[0x36] = param_1[0x36];
  in_ECX[0x37] = param_1[0x37];
  in_ECX[0x38] = param_1[0x38];
  in_ECX[0x39] = param_1[0x39];
  in_ECX[0x3c] = param_1[0x3c];
  in_ECX[0x3d] = param_1[0x3d];
  in_ECX[0x3e] = param_1[0x3e];
  in_ECX[0x3f] = param_1[0x3f];
  in_ECX[0x40] = param_1[0x40];
  in_ECX[0x41] = param_1[0x41];
  in_ECX[0x42] = param_1[0x42];
  in_ECX[0x43] = param_1[0x43];
  in_ECX[0x44] = param_1[0x44];
  in_ECX[0x45] = param_1[0x45];
  in_ECX[0x46] = param_1[0x46];
  in_ECX[0x47] = param_1[0x47];
  in_ECX[0x48] = param_1[0x48];
  in_ECX[0x49] = param_1[0x49];
  in_ECX[0x4a] = param_1[0x4a];
  in_ECX[0x4b] = param_1[0x4b];
  in_ECX[0x4c] = param_1[0x4c];
  in_ECX[0x4d] = param_1[0x4d];
  uVar1 = (&g_HandleTable)[(param_1[0x4e] & 0xffff) * 2];
  if ((&g_HandleTable_check)[(param_1[0x4e] & 0xffff) * 2] != param_1[0x4e]) {
    uVar1 = 0;
  }
  Handle_AssignNodeRef(uVar1);
  in_ECX[0x4f] = param_1[0x4f];
  in_ECX[0x50] = param_1[0x50];
  in_ECX[0x51] = param_1[0x51];
  in_ECX[0x52] = param_1[0x52];
  in_ECX[0x53] = param_1[0x53];
  in_ECX[0x54] = param_1[0x54];
  in_ECX[0x55] = param_1[0x55];
  return;
}



// 0056cd70  Tonemap_Init

/* AI name (med): Initialises Elemental TonemapControl */

void Tonemap_Init(void)

{
  uint uVar1;
  TonemapControl *pTVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39526;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  local_4 = 1;
  pTVar2 = (TonemapControl *)std::bad_alloc::ctor_dtor(0x1c0,4,uVar1);
  if (pTVar2 == (TonemapControl *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = Elemental::TonemapControl::ctor_dtor(pTVar2,DAT_01279b64);
  }
  *in_ECX = uVar3;
  pTVar2 = (TonemapControl *)std::bad_alloc::ctor_dtor(0x1c0,4,uVar1);
  if (pTVar2 == (TonemapControl *)0x0) {
    in_ECX[1] = 0;
    ExceptionList = local_c;
    return;
  }
  uVar3 = Elemental::TonemapControl::ctor_dtor(pTVar2,DAT_01279b64);
  in_ECX[1] = uVar3;
  ExceptionList = local_c;
  return;
}



// 0056ce20  TestNode_ReleasePair

/* AI name (med): releases two TestNode refs, zeroes fields */

void TestNode_ReleasePair(void)

{
  TestNode *pTVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 8) & 0xffff;
  pTVar1 = (TestNode *)(&g_HandleTable)[uVar2 * 2];
  if ((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 8)) && (pTVar1 != (TestNode *)0x0))
     && (LVar3 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar3 == 0)) {
    TestNode::vf07(pTVar1);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  uVar2 = *(uint *)(in_ECX + 0xc) & 0xffff;
  pTVar1 = (TestNode *)(&g_HandleTable)[uVar2 * 2];
  if ((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xc)) && (pTVar1 != (TestNode *)0x0))
     && (LVar3 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar3 == 0)) {
    TestNode::vf07(pTVar1);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// 0056cef0  Anim_AdvanceTimer

/* AI name (med): accumulates time, updates fraction, resets on expiry */

void Anim_AdvanceTimer(float param_1)

{
  float fVar1;
  TestNode *pTVar2;
  uint uVar3;
  LONG LVar4;
  int in_ECX;
  
  fVar1 = param_1 + *(float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x14) = fVar1;
  if (*(float *)(in_ECX + 0x10) < fVar1) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  fVar1 = *(float *)(in_ECX + 0x1c);
  if ((0.0001 < fVar1) || (fVar1 < -0.0001)) {
    *(float *)(in_ECX + 0x18) = param_1 / fVar1 + *(float *)(in_ECX + 0x18);
  }
  if (*(float *)(in_ECX + 0x18) < 1.0) {
    if (*(float *)(in_ECX + 0x18) <= 0.0) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(in_ECX + 0x1c) = 0;
      uVar3 = *(uint *)(in_ECX + 0xc) & 0xffff;
      pTVar2 = (TestNode *)(&g_HandleTable)[uVar3 * 2];
      if ((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0xc)) &&
          (pTVar2 != (TestNode *)0x0)) &&
         (LVar4 = InterlockedDecrement((LONG *)(pTVar2 + 0xc)), LVar4 == 0)) {
        TestNode::vf07(pTVar2);
      }
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    return;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// 0056d020  Obj_SetBlendTransition

/* AI name (med): Sets blend ratio between two objects */

void Obj_SetBlendTransition(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  int *in_ECX;
  
  iVar1 = (&g_HandleTable)[(in_ECX[2] & 0xffffU) * 2];
  if ((((&g_HandleTable_check)[(in_ECX[2] & 0xffffU) * 2] == in_ECX[2]) && (iVar1 != 0)) &&
     (0.0001 <= param_2)) {
    Struct_CopyFromDwords(*in_ECX + 0x50);
    if (0.0001 <= (float)in_ECX[4]) {
      fVar2 = (float)in_ECX[5] / (float)in_ECX[4];
    }
    else {
      fVar2 = 1.0;
    }
    Matrix_LerpBlend(in_ECX[1] + 0x50,iVar1 + 0x50,fVar2);
    Handle_AssignNodeRef(param_1);
    in_ECX[5] = 0;
    in_ECX[4] = (int)param_2;
    return;
  }
  Handle_AssignNodeRef(param_1);
  Struct_CopyFromDwords(param_1 + 0x50);
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  return;
}



// 0056d150  Obj_InitWithParam

/* AI guess (low): Obj_InitWithParam - Calls base init, sets two fields
   AI name (med): calls base init, sets two fields */

void Obj_InitWithParam(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  Struct_CopyFromDwords(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// 0056d180  Fade_SetDuration

/* AI name (med): sets fade value, resets timing near zero */

void Fade_SetDuration(int param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_2 < 0.0001) {
    *(undefined4 *)(in_ECX + 0x18) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    Handle_AssignNodeRef(param_1);
    return;
  }
  iVar1 = HandleTable_ResolveB();
  if (iVar1 == param_1) {
    *(float *)(in_ECX + 0x1c) = param_2;
    return;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(float *)(in_ECX + 0x1c) = param_2;
  Handle_AssignNodeRef(param_1);
  return;
}



// 0056d210  Node_SetNegatedAndReset

/* AI guess (low): Node_SetNegatedAndReset - Stores negated value, releases handle reference
   AI name (med): stores negated value, releases handle reference */

void Node_SetNegatedAndReset(float param_1)

{
  TestNode *pTVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  
  if (0.0001 <= param_1) {
    *(float *)(in_ECX + 0x1c) = -0.0 - param_1;
    return;
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  uVar2 = *(uint *)(in_ECX + 0xc) & 0xffff;
  pTVar1 = (TestNode *)(&g_HandleTable)[uVar2 * 2];
  if ((((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0xc)) && (pTVar1 != (TestNode *)0x0))
     && (LVar3 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar3 == 0)) {
    TestNode::vf07(pTVar1);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0056d2c0  Obj_CopyStateFromSource

/* AI guess (low): Obj_CopyStateFromSource - copies four fields and two sub-objects from source
   AI name (med): copies four fields and two sub-objects from source */

void Obj_CopyStateFromSource(int *param_1)

{
  int in_ECX;
  
  Struct_CopyFromDwords(*param_1 + 0x50);
  Handle_AssignNodeRefChecked(param_1 + 2);
  Handle_AssignNodeRefChecked(param_1 + 3);
  *(int *)(in_ECX + 0x10) = param_1[4];
  *(int *)(in_ECX + 0x14) = param_1[5];
  *(int *)(in_ECX + 0x18) = param_1[6];
  *(int *)(in_ECX + 0x1c) = param_1[7];
  return;
}



// 0056d310  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39574;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3004,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::TonemapControl");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,7,0x1d,0xf,&DAT_00f28c00);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0056ba00;
  DAT_01279b64 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0056d410  Elemental::TonemapControl::vf00

TonemapControl * __thiscall Elemental::TonemapControl::vf00(TonemapControl *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0056d440  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  Resource local_6660 [2];
  Resource aRStack_665e [22];
  int local_6648;
  undefined1 local_6640 [12];
  int local_6634;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e395a6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6660;
  uVar1 = DAT_01106d90 ^ (uint)(local_6660 + -4);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(local_6660,param_2,0,1);
  local_4 = 0;
  if ((local_6634 != 0) && (local_6648 != 0)) {
    ctor_dtor((ParamErrorBase *)&local_6628,uVar1);
    local_4._0_1_ = 1;
    uVar2 = Resource_LoadAndPublish(local_6640,&local_6628);
    *param_3 = uVar2;
    local_4 = (uint)local_4._1_3_ << 8;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor((Stream *)local_6660);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6660);
  return;
}



// 0056d550  Obj_CopySubobjects0x50

/* AI name (med): copies optional subobjects at +0x50 */

void Obj_CopySubobjects0x50
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int in_ECX;
  
  if (param_1 == 0) {
    if (param_2 == 0) goto LAB_0056d591;
    param_1 = param_2 + 0x50;
  }
  else {
    param_1 = param_1 + 0x50;
    if (param_2 != 0) {
      Matrix_LerpBlend(param_1,param_2 + 0x50,param_4);
      goto LAB_0056d591;
    }
  }
  Struct_CopyFromDwords(param_1);
LAB_0056d591:
  if (param_3 != 0) {
    Matrix_LerpBlend(in_ECX,param_3 + 0x50,param_5);
  }
  *(undefined4 *)(in_ECX + 0x154) = 0;
  return;
}



// 0056d5c0  Wrap_CopySubobjects

/* AI guess (low): Unk_Wrap_0056d5c0 - Calls helper after setup
   AI name (med): calls Obj_CopySubobjects0x50 after ratio setup */

void Wrap_CopySubobjects(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  float fVar3;
  
  if (0.0001 <= (float)in_ECX[4]) {
    fVar3 = (float)in_ECX[5] / (float)in_ECX[4];
  }
  else {
    fVar3 = 1.0;
  }
  uVar2 = (&g_HandleTable)[(in_ECX[2] & 0xffff) * 2];
  if ((&g_HandleTable_check)[(in_ECX[2] & 0xffff) * 2] != in_ECX[2]) {
    uVar2 = 0;
  }
  uVar1 = (&g_HandleTable)[(in_ECX[3] & 0xffff) * 2];
  if ((&g_HandleTable_check)[(in_ECX[3] & 0xffff) * 2] != in_ECX[3]) {
    uVar1 = 0;
  }
  Obj_CopySubobjects0x50(*in_ECX,uVar2,uVar1,fVar3,in_ECX[6]);
  return;
}



// 0056d6b0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_663c;
  int iStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e39601;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_663c;
  ExceptionList = &local_c;
  piVar1 = *(int **)(*param_2 + 8);
  local_6634 = param_2;
  uVar3 = (**(code **)(*piVar1 + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x664cU);
  Cache_LookupLocked(DAT_0127795c,uVar3);
  iStack_4 = 0;
  if (iStack_662c == *(int *)(iStack_6630 + 4)) {
    ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    iStack_4 = CONCAT31(iStack_4._1_3_,1);
    iVar4 = Serial_CreateObjectFromClass(piVar1,&ppuStack_6628,4,DAT_01279b64);
    iStack_6638 = iVar4;
    if (0 < iStack_661c) {
      Stub_ReturnVoid();
      iVar5 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",piVar1[10]);
      if (iVar5 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    if (iVar4 == 0) {
      uStack_663c = 0;
    }
    else {
      uStack_663c = *(undefined4 *)(iVar4 + 4);
      InterlockedIncrement((LONG *)(iVar4 + 0xc));
    }
    iStack_4._0_1_ = 2;
    uVar3 = (**(code **)(*piVar1 + 4))();
    iVar4 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    Map_FindOrInsertValue(uVar3);
    Handle_AssignNodeRefChecked(&uStack_663c);
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    iStack_4._0_1_ = 1;
    TableRef_ReleaseEntry();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
    param_2 = local_6634;
  }
  else {
    iStack_6638 = Handle_ResolveObject();
  }
  if ((*(int **)(*param_2 + 0x1c) != (int *)0x0) && (**(int **)(*param_2 + 0x1c) == 0)) {
    Handle_AssignNodeRef(iStack_6638);
  }
  FreeList_ReleaseSlot();
  InterlockedDecrement((LONG *)(iStack_6630 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iStack_6630 + 0xc));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_663c);
  return;
}



// 0056d8c0  Global_ReleaseObj01279B68

/* AI guess (low): Shutdown_ReleaseObj279B68 - releases global object via vtable
   AI name (med): releases global object via vtable */

void Global_ReleaseObj01279B68(void)

{
  if (DAT_01279b68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b68)(1);
  }
  DAT_01279b68 = (undefined4 *)0x0;
  return;
}



// 0056d900  Elemental::SectorMarkerLight::vf02

void __thiscall Elemental::SectorMarkerLight::vf02(SectorMarkerLight *this,int *param_2,int param_3)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = param_3;
  Light::vf02((Light *)this,param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x574);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar1 = 0;
    if (0 < unaff_retaddr) {
      do {
        Archive_WriteWString(param_2,*(int *)(this + 0x570) + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < unaff_retaddr);
    }
  }
  return;
}



// 0056d9a0  Elemental::SectorMarkerLight::ctor_dtor

void __thiscall Elemental::SectorMarkerLight::ctor_dtor(SectorMarkerLight *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39638;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pvVar1 = *(void **)(this + 0x570);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Light::ctor_dtor((Light *)this,uVar2);
  ExceptionList = local_c;
  return;
}



// 0056da30  Elemental::SectorMarkerLight::vf01

void __thiscall
Elemental::SectorMarkerLight::vf01
          (SectorMarkerLight *this,SectorMarkerLight *param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  LONG LVar4;
  uint uVar5;
  SectorMarkerLight *pSVar6;
  undefined4 *puVar7;
  SectorMarkerLight *unaff_ESI;
  int iVar8;
  SectorMarkerLight *pSVar9;
  int iVar10;
  
  iVar8 = param_4;
  iVar10 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01279b68);
  Light::vf01((Light *)this,param_2,uVar2,iVar10);
  if (*(int *)(iVar8 + 0xc) < 1) {
    (**(code **)(*(int *)param_2 + 0x18))(&param_4,4);
    pSVar6 = param_2;
    if (param_2 != *(SectorMarkerLight **)(this + 0x574)) {
      if ((int)param_2 < 1) {
        pvVar1 = *(void **)(this + 0x570);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(this + 0x570) = 0;
      }
      else {
        uVar5 = -(uint)((int)(ZEXT48(param_2) * 4 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 4);
        puVar3 = (undefined4 *)
                 std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7 = puVar3 + 1;
          *puVar3 = param_2;
          _eh_vector_constructor_iterator_
                    (puVar7,4,(int)param_2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
        }
        pSVar9 = this;
        if (*(int *)(this + 0x570) != 0) {
          if ((int)*(SectorMarkerLight **)(this + 0x574) <= (int)param_2) {
            pSVar6 = *(SectorMarkerLight **)(this + 0x574);
          }
          while (pSVar6 != (SectorMarkerLight *)0x0) {
            iVar8 = *(int *)(pSVar9 + 0x570);
            pSVar6 = pSVar6 + -1;
            if ((puVar7[(int)pSVar6] != 0) &&
               (LVar4 = InterlockedDecrement((LONG *)(puVar7[(int)pSVar6] + -4)), LVar4 == 0)) {
              Mem_FreeOrRelease(puVar7[(int)pSVar6] + -4,DAT_011e86d8);
            }
            iVar8 = *(int *)(iVar8 + (int)pSVar6 * 4);
            puVar7[(int)pSVar6] = iVar8;
            pSVar9 = unaff_ESI;
            if (iVar8 != 0) {
              InterlockedIncrement((LONG *)(iVar8 + -4));
            }
          }
          pvVar1 = *(void **)(pSVar9 + 0x570);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
          pSVar6 = this;
        }
        *(undefined4 **)(pSVar9 + 0x570) = puVar7;
        this = pSVar9;
      }
      *(SectorMarkerLight **)(this + 0x574) = param_2;
    }
    iVar8 = 0;
    if (0 < (int)param_2) {
      do {
        Stream_ReadWString(pSVar6,*(int *)(this + 0x570) + iVar8 * 4);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)param_2);
    }
  }
  return;
}



// 0056dc20  Elemental::SectorMarkerLight::ctor_dtor

Light * __thiscall Elemental::SectorMarkerLight::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  Light *pLVar1;
  
  pLVar1 = (Light *)std::bad_alloc::ctor_dtor(0x580,param_2);
  if (pLVar1 == (Light *)0x0) {
    return (Light *)0x0;
  }
  Light::ctor_dtor(pLVar1,DAT_01279b68);
  *(undefined ***)pLVar1 = vftable;
  *(undefined4 *)(pLVar1 + 0x570) = 0;
  *(undefined4 *)(pLVar1 + 0x574) = 0;
  return pLVar1;
}



// 0056dc70  Elemental::SectorMarkerLight::vf00

SectorMarkerLight * __thiscall
Elemental::SectorMarkerLight::vf00(SectorMarkerLight *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0056dca0  Elemental::SectorMarkerLight::vf23

int __thiscall Elemental::SectorMarkerLight::vf23(SectorMarkerLight *this,int param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  uint *puVar5;
  LONG LVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  
  if (param_2 == 0) {
    param_2 = ctor_dtor(this,4);
  }
  sr::srLight::vf23((srLight *)this,param_2);
  uVar1 = *(uint *)(this + 0x574);
  if (uVar1 != *(uint *)(param_2 + 0x574)) {
    if ((int)uVar1 < 1) {
      pvVar3 = *(void **)(param_2 + 0x570);
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),StrBuf_Release);
        Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(param_2 + 0x570) = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
      if (puVar5 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = puVar5 + 1;
        *puVar5 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar8,4,uVar1,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
      }
      if (*(int *)(param_2 + 0x570) != 0) {
        uVar7 = *(uint *)(param_2 + 0x574);
        if ((int)uVar1 < (int)*(uint *)(param_2 + 0x574)) {
          uVar7 = uVar1;
        }
        while (uVar7 != 0) {
          iVar9 = *(int *)(param_2 + 0x570);
          uVar7 = uVar7 - 1;
          if ((puVar8[uVar7] != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(puVar8[uVar7] - 4)), LVar6 == 0)) {
            Mem_FreeOrRelease(puVar8[uVar7] - 4,DAT_011e86d8);
          }
          uVar2 = *(uint *)(iVar9 + uVar7 * 4);
          puVar8[uVar7] = uVar2;
          if (uVar2 != 0) {
            InterlockedIncrement((LONG *)(uVar2 - 4));
          }
        }
        pvVar3 = *(void **)(param_2 + 0x570);
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),StrBuf_Release);
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      *(uint **)(param_2 + 0x570) = puVar8;
    }
    *(uint *)(param_2 + 0x574) = uVar1;
  }
  iVar9 = 0;
  if (0 < (int)uVar1) {
    do {
      iVar4 = *(int *)(this + 0x570);
      piVar10 = (int *)(*(int *)(param_2 + 0x570) + iVar9 * 4);
      if ((*piVar10 != 0) && (LVar6 = InterlockedDecrement((LONG *)(*piVar10 + -4)), LVar6 == 0)) {
        Mem_FreeOrRelease(*piVar10 + -4,DAT_011e86d8);
      }
      iVar4 = *(int *)(iVar4 + iVar9 * 4);
      *piVar10 = iVar4;
      if (iVar4 != 0) {
        InterlockedIncrement((LONG *)(iVar4 + -4));
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar1);
  }
  return param_2;
}



// 0056deb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39684;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3030,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::SectorMarkerLight");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279a78,7,0x6e,0x11,&DAT_00f28cb8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Elemental::SectorMarkerLight::ctor_dtor;
  DAT_01279b68 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0056dfb0  Global_ReleaseInstance_0056dfb0

/* AI name (med): Releases global instance pointer with flag 1, clears it */

void Global_ReleaseInstance_0056dfb0(void)

{
  if (DAT_01279b6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b6c)(1);
  }
  DAT_01279b6c = (undefined4 *)0x0;
  return;
}



// 0056dfe0  Elemental::LightShaftElement::vf0E

void __thiscall Elemental::LightShaftElement::vf0E(void)

{
  return;
}



// 0056dff0  Elemental::LightShaftElement::vf0F

void __thiscall Elemental::LightShaftElement::vf0F(void)

{
  return;
}



// 0056e000  Elemental::LightShaftElement::vf23

void __thiscall Elemental::LightShaftElement::vf23(void)

{
  return;
}



// 0056e010  Shutdown_ReleaseGlobalObj

/* AI name (med): Releases global object via vtable, nulls pointer */

void Shutdown_ReleaseGlobalObj(void)

{
  if (DAT_01279b70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b70)(1);
  }
  DAT_01279b70 = (undefined4 *)0x0;
  return;
}



// 0056e060  Elemental::LightShaftPrimitive::vf01

void __thiscall Elemental::LightShaftPrimitive::vf01(void)

{
  return;
}



// 0056e070  Elemental::LightShaftPrimitive::vf02

void __thiscall Elemental::LightShaftPrimitive::vf02(void)

{
  return;
}



// 0056e090  Elemental::LightShaftPrimitive::ctor_dtor

undefined4 * __thiscall
Elemental::LightShaftPrimitive::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0xe0,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Reset_RenderState(DAT_01279b70);
  *puVar1 = vftable;
  return puVar1;
}



// 0056e0d0  Elemental::LightShaftPrimitive::vf0F

undefined4 __thiscall Elemental::LightShaftPrimitive::vf0F(void)

{
  return 0;
}



// 0056e0e0  Elemental::LightShaftPrimitive::vf18

void __thiscall Elemental::LightShaftPrimitive::vf18(void)

{
  return;
}



// 0056e1c0  Elemental::LightShaftPrimitive::vf0E

float10 __thiscall Elemental::LightShaftPrimitive::vf0E(LightShaftPrimitive *this)

{
  return (float10)*(float *)(this + 200);
}



// 0056e1d0  Elemental::LightShaftElement::vf01

void __thiscall
Elemental::LightShaftElement::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279b6c);
  Obj_ResetTransformDefaults(param_2,uVar1,param_4);
  return;
}



// 0056e200  Class_SerializeFlagsBlocks
// (thunk/external - skipped)

// 0056e210  Elemental::LightShaftPrimitive::vf00

LightShaftPrimitive * __thiscall
Elemental::LightShaftPrimitive::vf00(LightShaftPrimitive *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Class_ShutdownAndCleanup();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0056e240  Elemental::LightShaftPrimitive::vf13

void __thiscall
Elemental::LightShaftPrimitive::vf13
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EBP;
  int iVar5;
  undefined4 unaff_retaddr;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 auStack_c [4];
  int iStack_8;
  int iStack_4;
  
  iVar1 = param_3;
  iVar2 = (**(code **)(*DAT_012799ac + 0x70))();
  uVar4 = *(uint *)(*(int *)(param_3 + 0x3c) + 0x70) & 0xffff;
  iStack_14 = (&g_HandleTable)[uVar4 * 2];
  iStack_10 = (&g_HandleTable_check)[uVar4 * 2];
  iVar5 = 0;
  if (iStack_10 == *(int *)(*(int *)(param_3 + 0x3c) + 0x70)) {
    param_3 = iStack_14;
  }
  else {
    param_3 = 0;
  }
  iStack_14 = Table_GetIdAndFlag(iVar1,param_4,auStack_c);
  iVar3 = Table_FindEntryByKey(param_2,0x43);
  if (iVar3 != 0) {
    Index_ToOffset16A(param_2,&iStack_18);
    iVar3 = 0;
    do {
      (**(code **)(*DAT_0127967c + 200))(iVar5,iStack_18 + iVar3);
      iVar3 = iVar3 + 0x10;
      iVar5 = iVar5 + 1;
    } while (iVar3 < 0x60);
    uVar4 = *(uint *)(param_3 + 0x40) & 0xffff;
    iStack_8 = (&g_HandleTable)[uVar4 * 2];
    iStack_4 = (&g_HandleTable_check)[uVar4 * 2];
    if (iStack_4 == *(int *)(param_3 + 0x40)) {
      iVar5 = iStack_8;
    }
    else {
      iVar5 = 0;
    }
    (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar5 + 0x44));
    Table_FindByWordKey(iVar5);
    (**(code **)(*DAT_0127967c + 0x90))(*(undefined4 *)(*(int *)(iVar2 + 0xe0) + 4),0);
    Wrap_CallWithDefaults
              (iStack_8,iStack_18,iVar1,unaff_EBP,unaff_retaddr,4,0,*(undefined2 *)(iVar2 + 0xec),0,
               *(undefined2 *)(iVar2 + 0xe4));
  }
  return;
}



// 0056e3d0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 0056e3e0  Table_LookupById_0056e3e0

/* AI name (med): looks up id in table, returns mapped value */

undefined4 Table_LookupById_0056e3e0(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0056e470  Elemental::LightShaftElement::ctor_dtor

undefined4 * __thiscall
Elemental::LightShaftElement::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0xd0,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Ctor_InitTransformDefaults(DAT_01279b6c);
  *puVar1 = vftable;
  puVar1[0x30] = 0;
  puVar1[0x31] = 0;
  return puVar1;
}



// 0056e4c0  Elemental::LightShaftElement::vf1D

void __thiscall
Elemental::LightShaftElement::vf1D(LightShaftElement *this,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  float *pfVar18;
  float *pfVar19;
  float10 fVar20;
  float fVar21;
  undefined1 auStack_212 [10];
  undefined1 *puStack_208;
  float *pfStack_204;
  int iStack_200;
  int local_1fc;
  float fStack_1f8;
  int local_1f4;
  int iStack_1f0;
  float local_1ec;
  float local_1e8;
  int *local_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_174;
  float local_170;
  undefined1 auStack_16c [4];
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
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
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [100];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e396ab;
  local_1c = ExceptionList;
  uVar10 = DAT_01106d90 ^ (uint)(auStack_212 + -0xe);
  ExceptionList = &local_1c;
  iVar16 = (&g_HandleTable)[(*(uint *)(this + 0xc4) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xc4) & 0xffff) * 2] != *(int *)(this + 0xc4)) {
    iVar16 = 0;
  }
  local_1e4 = (int *)(&g_HandleTable)[(*(uint *)(this + 0xc0) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xc0) & 0xffff) * 2] != *(int *)(this + 0xc0)) {
    local_1e4 = (int *)0x0;
  }
  uVar11 = *(uint *)(iVar16 + 0x4b8) & 0xffff;
  iVar12 = (&g_HandleTable)[uVar11 * 2];
  if ((&g_HandleTable_check)[uVar11 * 2] != *(int *)(iVar16 + 0x4b8)) {
    iVar12 = 0;
  }
  uVar11 = *(uint *)(iVar12 + 0x40) & 0xffff;
  local_1fc = (&g_HandleTable)[uVar11 * 2];
  if ((&g_HandleTable_check)[uVar11 * 2] != *(int *)(iVar12 + 0x40)) {
    local_1fc = 0;
  }
  local_1f4 = Pool_AllocNextSlot0x38(param_3);
  if (local_1f4 == 0) {
    ExceptionList = local_1c;
    return;
  }
  local_f0 = *(undefined4 *)(param_2 + 0x70);
  local_100 = *(float *)(param_2 + 0x60);
  local_f4 = *(float *)(param_2 + 100);
  fVar1 = *(float *)(param_2 + 0x88);
  fVar2 = *(float *)(param_2 + 0x8c);
  local_ec = *(undefined4 *)(param_2 + 0x7c);
  local_e8 = *(undefined4 *)(param_2 + 0x68);
  local_fc = *(float *)(param_2 + 0x6c);
  local_e4 = *(undefined4 *)(param_2 + 0x74);
  local_e0 = *(undefined4 *)(param_2 + 0x80);
  fVar21 = -0.0 - *(float *)(param_2 + 0x84);
  local_f8 = *(float *)(param_2 + 0x78);
  pfVar7 = *(float **)(param_2 + 0x220);
  local_dc = (fVar21 * local_100 - fVar1 * local_f4) - fVar2 * *(float *)(param_2 + 0x68);
  local_d8 = (fVar21 * local_fc - fVar1 * *(float *)(param_2 + 0x70)) -
             fVar2 * *(float *)(param_2 + 0x74);
  local_d4 = (fVar21 * local_f8 - fVar1 * *(float *)(param_2 + 0x7c)) -
             fVar2 * *(float *)(param_2 + 0x80);
  local_174 = pfVar7[0x12];
  local_170 = pfVar7[0x13];
  local_168 = pfVar7[0x15];
  local_164 = pfVar7[0x16];
  fVar1 = *(float *)(iVar16 + 0x194);
  fVar2 = *(float *)(iVar16 + 0x260) / fVar1;
  fVar1 = ((*(float *)(iVar16 + 0x19c) / fVar1) * 0.5 + fVar2) / fVar1;
  fVar21 = fVar1 - *(float *)(iVar16 + 0x260);
  fVar2 = fVar2 * 1.4142135;
  fVar2 = SQRT(fVar21 * fVar21 + fVar2 * fVar2);
  local_1ec = *(float *)(param_2 + 0x74) *
              (*(float *)(iVar16 + 0xac) * fVar1 + *(float *)(iVar16 + 0xb8)) +
              *(float *)(param_2 + 0x68) *
              (*(float *)(iVar16 + 0xa8) * fVar1 + *(float *)(iVar16 + 0xb4)) +
              (*(float *)(iVar16 + 0xb0) * fVar1 + *(float *)(iVar16 + 0xbc)) *
              *(float *)(param_2 + 0x80) + *(float *)(param_2 + 0x8c);
  local_1e8 = local_1ec - fVar2;
  if (3.4028235e+38 < local_1e8) {
    local_1e8 = 3.4028235e+38;
  }
  local_1ec = local_1ec + fVar2;
  if (local_1ec < -3.4028235e+38) {
    local_1ec = -3.4028235e+38;
  }
  fVar1 = *pfVar7;
  fVar2 = *(float *)(param_2 + 0x60);
  fVar21 = *(float *)(param_2 + 100);
  fVar3 = pfVar7[8];
  fVar4 = pfVar7[4];
  local_1c0 = fVar2 * fVar1 + fVar21 * fVar4 + *(float *)(param_2 + 0x68) * fVar3;
  local_1b0 = *(float *)(param_2 + 0x6c) * fVar1 + *(float *)(param_2 + 0x70) * fVar4 +
              *(float *)(param_2 + 0x74) * fVar3;
  fVar8 = *(float *)(param_2 + 0x78) * fVar1 + *(float *)(param_2 + 0x7c) * fVar4 +
          *(float *)(param_2 + 0x80) * fVar3;
  fVar5 = *(float *)(param_2 + 0x88);
  fVar6 = *(float *)(param_2 + 0x8c);
  local_190 = *(float *)(param_2 + 0x84) * fVar1 + fVar5 * fVar4 + fVar6 * fVar3 + pfVar7[0xc];
  local_1bc = pfVar7[1] * fVar2 + pfVar7[5] * fVar21 + pfVar7[9] * *(float *)(param_2 + 0x68);
  local_1ac = pfVar7[1] * *(float *)(param_2 + 0x6c) + pfVar7[5] * *(float *)(param_2 + 0x70) +
              pfVar7[9] * *(float *)(param_2 + 0x74);
  local_19c = pfVar7[1] * *(float *)(param_2 + 0x78) + pfVar7[5] * *(float *)(param_2 + 0x7c) +
              pfVar7[9] * *(float *)(param_2 + 0x80);
  local_18c = pfVar7[1] * *(float *)(param_2 + 0x84) + pfVar7[5] * fVar5 + pfVar7[9] * fVar6 +
              pfVar7[0xd];
  local_1b8 = pfVar7[2] * fVar2 + pfVar7[6] * fVar21 + pfVar7[10] * *(float *)(param_2 + 0x68);
  local_1a8 = pfVar7[2] * *(float *)(param_2 + 0x6c) + pfVar7[6] * *(float *)(param_2 + 0x70) +
              pfVar7[10] * *(float *)(param_2 + 0x74);
  local_198 = pfVar7[2] * *(float *)(param_2 + 0x78) + pfVar7[6] * *(float *)(param_2 + 0x7c) +
              pfVar7[10] * *(float *)(param_2 + 0x80);
  local_188 = pfVar7[2] * *(float *)(param_2 + 0x84) + pfVar7[6] * fVar5 + pfVar7[10] * fVar6 +
              pfVar7[0xe];
  fVar1 = pfVar7[3];
  fVar3 = pfVar7[7];
  local_1b4 = fVar1 * fVar2 + fVar3 * fVar21 + pfVar7[0xb] * *(float *)(param_2 + 0x68);
  local_1a4 = fVar1 * *(float *)(param_2 + 0x6c) + fVar3 * *(float *)(param_2 + 0x70) +
              pfVar7[0xb] * *(float *)(param_2 + 0x74);
  fVar2 = fVar1 * *(float *)(param_2 + 0x78) + fVar3 * *(float *)(param_2 + 0x7c) +
          pfVar7[0xb] * *(float *)(param_2 + 0x80);
  local_160 = local_1b0 * *(float *)(iVar16 + 0x94) + *(float *)(iVar16 + 0x90) * local_1c0 +
              fVar8 * *(float *)(iVar16 + 0x98);
  local_150 = *(float *)(iVar16 + 0x9c) * local_1c0 + local_1b0 * *(float *)(iVar16 + 0xa0) +
              *(float *)(iVar16 + 0xa4) * fVar8;
  local_140 = *(float *)(iVar16 + 0xac) * local_1b0 + *(float *)(iVar16 + 0xa8) * local_1c0 +
              *(float *)(iVar16 + 0xb0) * fVar8;
  local_130 = *(float *)(iVar16 + 0xb4) * local_1c0 + local_1b0 * *(float *)(iVar16 + 0xb8) +
              *(float *)(iVar16 + 0xbc) * fVar8 + local_190;
  local_15c = local_1ac * *(float *)(iVar16 + 0x94) + *(float *)(iVar16 + 0x90) * local_1bc +
              local_19c * *(float *)(iVar16 + 0x98);
  local_14c = *(float *)(iVar16 + 0x9c) * local_1bc + local_1ac * *(float *)(iVar16 + 0xa0) +
              *(float *)(iVar16 + 0xa4) * local_19c;
  local_13c = *(float *)(iVar16 + 0xac) * local_1ac + *(float *)(iVar16 + 0xa8) * local_1bc +
              *(float *)(iVar16 + 0xb0) * local_19c;
  local_12c = *(float *)(iVar16 + 0xb4) * local_1bc + local_1ac * *(float *)(iVar16 + 0xb8) +
              *(float *)(iVar16 + 0xbc) * local_19c + local_18c;
  local_158 = local_1a8 * *(float *)(iVar16 + 0x94) + *(float *)(iVar16 + 0x90) * local_1b8 +
              local_198 * *(float *)(iVar16 + 0x98);
  local_148 = *(float *)(iVar16 + 0x9c) * local_1b8 + local_1a8 * *(float *)(iVar16 + 0xa0) +
              *(float *)(iVar16 + 0xa4) * local_198;
  local_138 = *(float *)(iVar16 + 0xac) * local_1a8 + *(float *)(iVar16 + 0xa8) * local_1b8 +
              *(float *)(iVar16 + 0xb0) * local_198;
  local_128 = *(float *)(iVar16 + 0xb4) * local_1b8 + local_1a8 * *(float *)(iVar16 + 0xb8) +
              *(float *)(iVar16 + 0xbc) * local_198 + local_188;
  local_154 = local_1a4 * *(float *)(iVar16 + 0x94) + *(float *)(iVar16 + 0x90) * local_1b4 +
              fVar2 * *(float *)(iVar16 + 0x98);
  local_144 = *(float *)(iVar16 + 0x9c) * local_1b4 + local_1a4 * *(float *)(iVar16 + 0xa0) +
              *(float *)(iVar16 + 0xa4) * fVar2;
  local_134 = *(float *)(iVar16 + 0xac) * local_1a4 + *(float *)(iVar16 + 0xa8) * local_1b4 +
              *(float *)(iVar16 + 0xb0) * fVar2;
  local_124 = *(float *)(iVar16 + 0xb4) * local_1b4 + local_1a4 * *(float *)(iVar16 + 0xb8) +
              *(float *)(iVar16 + 0xbc) * fVar2 +
              fVar1 * *(float *)(param_2 + 0x84) + fVar3 * fVar5 + pfVar7[0xb] * fVar6 + pfVar7[0xf]
  ;
  D3DXMatrixInverse(&local_160,0,&local_160,uVar10);
  D3DXMatrixTranspose(auStack_16c,auStack_16c);
  puStack_208 = auStack_80;
  fStack_1f8 = (float)(iVar16 + 0x270);
  iStack_1f0 = 6;
  do {
    D3DXPlaneTransform(&fStack_1e0,fStack_1f8,&local_160);
    fStack_1e0 = -0.0 - fStack_1e0;
    fStack_1dc = -0.0 - fStack_1dc;
    fStack_1d8 = -0.0 - fStack_1d8;
    fStack_1d4 = -0.0 - fStack_1d4;
    memcpy_s(puStack_208,0x10,&fStack_1e0,0x10);
    fStack_1f8 = (float)((int)fStack_1f8 + 0x10);
    puStack_208 = puStack_208 + 0x10;
    iStack_1f0 = iStack_1f0 + -1;
  } while (iStack_1f0 != 0);
  iVar12 = Pool_AllocAndCopyBlock(param_2,0x43,auStack_80,6);
  if (iVar12 == 0) {
    ExceptionList = local_1c;
    return;
  }
  cVar9 = Thunk_RegistryForEach(param_2,local_1f4);
  if (cVar9 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  fStack_1c4 = local_164 / local_168;
  fStack_1f8 = (local_1e8 - local_168) / (local_164 - local_168) + 1.0;
  fVar1 = (local_1ec - local_168) / (local_164 - local_168) + 1.0;
  pfStack_204 = (float *)0x0;
  iStack_200 = 0;
  uStack_14 = 0;
  pfVar13 = (float *)std::bad_alloc::ctor_dtor(0x20,&DAT_011e86e0);
  if (pfStack_204 != (float *)0x0) {
    if (iStack_200 < 3) {
      local_1fc = iStack_200;
      if (iStack_200 != 0) goto LAB_0056f528;
    }
    else {
      local_1fc = 2;
LAB_0056f528:
      iStack_1f0 = -8 - (int)pfVar13;
      pfVar18 = pfVar13 + local_1fc * 4 + 2;
      iVar12 = local_1fc;
      do {
        pfVar19 = pfVar18 + -4;
        pfVar14 = (float *)((int)pfVar19 + (int)pfStack_204 + iStack_1f0);
        iVar12 = iVar12 + -1;
        pfVar18[-6] = *pfVar14;
        pfVar18[-5] = pfVar14[1];
        *pfVar19 = pfVar14[2];
        pfVar18[-3] = pfVar14[3];
        pfVar18 = pfVar19;
      } while (iVar12 != 0);
    }
    Mem_FreeOrRelease(pfStack_204,DAT_011e86d8);
  }
  iStack_200 = 2;
  pfVar13[1] = local_170 * fStack_1f8 * fStack_1c4;
  *pfVar13 = local_174 * fStack_1f8 * fStack_1c4;
  pfVar13[2] = local_1e8;
  pfVar13[3] = 1.0;
  pfVar13[5] = local_170 * fVar1 * fStack_1c4;
  pfVar13[4] = local_174 * fVar1 * fStack_1c4;
  pfVar13[6] = local_1ec;
  pfVar13[7] = 1.0;
  pfStack_204 = pfVar13;
  iVar12 = Wrap_PoolAllocAndCopyBlock(param_2,10,&pfStack_204,0xffffffff);
  if (iVar12 != 0) {
    iVar15 = Obj_StoreLookupResult(param_2,&local_100);
    iVar12 = local_1f4;
    if (iVar15 != 0) {
      iVar15 = Wrap_Call_005524f0(param_2,pfVar7);
      if (iVar15 != 0) {
        uStack_110 = *(undefined4 *)(iVar16 + 0xb4);
        uStack_10c = *(undefined4 *)(iVar16 + 0xb8);
        uStack_108 = *(undefined4 *)(iVar16 + 0xbc);
        uStack_104 = 0;
        Matrix_ConcatTransform4x4(auStack_c0);
        iVar16 = Table_AllocEntry16(param_2,0x1e,&uStack_110);
        if (iVar16 != 0) {
          iVar16 = Counter_AddEntryWithFirst(param_2,0x21,auStack_c0);
          if (iVar16 != 0) {
            uVar17 = Color_GetScaledRGBA(auStack_d0,0);
            iVar16 = Slots_AddTaggedEntry16(param_2,0x30,uVar17);
            if (iVar16 != 0) {
              fVar1 = (float)*(double *)(DAT_0126deec + 0x30) * 0.1;
              fStack_120 = fVar1;
              fVar20 = (float10)_CIsin();
              fStack_11c = (float)fVar20;
              fVar20 = (float10)_CIcos();
              fStack_118 = (float)fVar20;
              fStack_114 = fVar1;
              iVar16 = Table_AllocEntry16(param_2,0x10,&fStack_120);
              if (iVar16 != 0) {
                Obj_InitOnce(param_2);
                (**(code **)(*local_1e4 + 0x48))(param_2,iVar12);
              }
            }
          }
          Obj_FreeOwnedPtr();
          ExceptionList = local_1c;
          return;
        }
      }
      if (pfStack_204 != (float *)0x0) {
        Mem_FreeOrRelease(pfStack_204,DAT_011e86d8);
        ExceptionList = local_1c;
        return;
      }
      goto LAB_0056f829;
    }
  }
  if (pfStack_204 != (float *)0x0) {
    Mem_FreeOrRelease(pfStack_204,DAT_011e86d8);
    ExceptionList = local_1c;
    return;
  }
LAB_0056f829:
  ExceptionList = local_1c;
  return;
}



// 0056f850  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e396f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3060,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::LightShaftPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b18,7,0x62,0xb,&DAT_00f28d94);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Elemental::LightShaftPrimitive::ctor_dtor;
  DAT_01279b70 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0056f950  Elemental::LightShaftPrimitive::vf12

void __thiscall
Elemental::LightShaftPrimitive::vf12
          (LightShaftPrimitive *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2];
  if (((((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] == *(int *)(this + 0xd4)) &&
       (iVar1 != 0)) && (iVar3 = Obj_RefreshFromSource(param_2,param_3), iVar3 != 0)) &&
     (cVar2 = Thunk_RegistryForEach(param_2,param_3), cVar2 != '\0')) {
    uVar4 = Curve_ComputeSegmentParam(param_2,param_3);
    (**(code **)(*(int *)this + 0x54))(param_2,param_3,iVar1,uVar4);
  }
  return;
}



// 0056fa10  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39734;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3060,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::LightShaftElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012799bc,7,0x61,0,&DAT_00f28d90);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Elemental::LightShaftElement::ctor_dtor;
  DAT_01279b6c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0056fb10  Elemental::LightShaftElement::ctor_dtor

void __thiscall Elemental::LightShaftElement::ctor_dtor(LightShaftElement *this)

{
  TestNode *pTVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e39766;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x88);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pTVar1 = (TestNode *)(&g_HandleTable)[(*(uint *)(this + 0xc0) & 0xffff) * 2];
  local_4 = 1;
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0xc0) & 0xffff) * 2] == *(int *)(this + 0xc0)) &&
      (pTVar1 != (TestNode *)0x0)) &&
     (LVar3 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar3 == 0)) {
    TestNode::vf07(pTVar1);
  }
  *(int *)(this + 0xc0) = 0;
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry(uVar2);
  local_4 = 0xffffffff;
  Adept_EntityCleanup();
  ExceptionList = local_c;
  return;
}



// 0056fbe0  Obj_CopyAssignFields

/* AI name (med): Copies many fields from source object */

void Obj_CopyAssignFields(int param_1)

{
  int in_ECX;
  
  Handle_AssignNodeRefChecked(param_1 + 0xc0);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  Mat3x4_CopyFromBlock(param_1 + 0x90);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  return;
}



// 0056fc70  Elemental::LightShaftElement::vf00

LightShaftElement * __thiscall
Elemental::LightShaftElement::vf00(LightShaftElement *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0056fca0  Global_ReleaseSingletonD

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonD(void)

{
  if (DAT_01279b74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b74)(1);
  }
  DAT_01279b74 = (undefined4 *)0x0;
  return;
}



// 0056fd00  Elemental::LightShaft::vf01

void __thiscall
Elemental::LightShaft::vf01(LightShaft *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279b74);
  Resource_LoadStreamPos(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x48,8);
    Cache_FindOrCreatePush
              (this + 0x48,0,this,this + 0x40,Connect::ParamErrorBase::ctor_dtor,this + 0x2c);
  }
  return;
}



// 0056fd60  Elemental::LightShaft::vf02

void __thiscall Elemental::LightShaft::vf02(LightShaft *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x48,8);
  }
  return;
}



// 0056fdc0  Elemental::LightShaft::ctor_dtor

void __thiscall Elemental::LightShaft::ctor_dtor(LightShaft *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39798;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 0056fec0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e397e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f30bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::LightShaft");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,7,0x46,1,&DAT_00f28f1c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0056fe20;
  DAT_01279b74 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0056ffc0  Elemental::LightShaft::vf00

LightShaft * __thiscall Elemental::LightShaft::vf00(LightShaft *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0056fff0  Global_ReleaseObj01279B7C

/* AI guess (low): Unk_ReleaseGlobal01279b7c - Releases global object DAT_01279b7c
   AI name (med): releases global object via vtable */

void Global_ReleaseObj01279B7C(void)

{
  if (DAT_01279b7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b7c)(1);
  }
  DAT_01279b7c = (undefined4 *)0x0;
  return;
}



// 00570020  Elemental::Instance::vf0E

void __thiscall Elemental::Instance::vf0E(void)

{
  return;
}



// 00570030  Elemental::Instance::vf0F

void __thiscall Elemental::Instance::vf0F(void)

{
  return;
}



// 00570050  Elemental::Instance::ctor_dtor

void __thiscall Elemental::Instance::ctor_dtor(Instance *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39808;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Class_ReleaseTableEntry();
  ExceptionList = local_c;
  return;
}



// 005700c0  Elemental::Instance::vf02

void __thiscall Elemental::Instance::vf02(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3;
  Obj_SerializeState(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    iVar2 = Handle_ResolveSelfD();
    if (iVar2 != 0) {
      param_3 = CONCAT31(param_3._1_3_,1);
      (**(code **)(*param_2 + 0x1c))(&param_3,1);
      Serialize_WriteRange(param_2,iVar1);
      return;
    }
    param_3 = (uint)param_3._1_3_ << 8;
    (**(code **)(*param_2 + 0x1c))(&param_3,1);
  }
  return;
}



// 00570120  Elemental::Instance::vf1D

void __thiscall Elemental::Instance::vf1D(Instance *this,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x150) & 0xffff) * 2];
  if (((((&g_HandleTable_check)[(*(uint *)(this + 0x150) & 0xffff) * 2] == *(int *)(this + 0x150))
       && (piVar1 != (int *)0x0)) && (iVar3 = Pool_AllocNextSlot0x38(param_3), iVar3 != 0)) &&
     (cVar2 = Track_ComputeKeyframePose(param_2,this + 0x90,0), cVar2 != '\0')) {
    Obj_InitOnce(param_2);
    (**(code **)(*piVar1 + 0x48))(param_2,iVar3);
  }
  return;
}



// 005701c0  Elemental::Instance::ctor_dtor

Instance * __thiscall Elemental::Instance::ctor_dtor(Instance *this,undefined4 param_2)

{
  TestNode *pTVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e39846;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x88);
  ExceptionList = &local_c;
  Transform_ResetDefaults(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x150) = 0;
  pTVar1 = g_HandleTable;
  local_4 = 1;
  if (((g_HandleTable_check == *(int *)(this + 0x150)) && (g_HandleTable != (TestNode *)0x0)) &&
     (LVar3 = InterlockedDecrement((LONG *)(g_HandleTable + 0xc)), LVar3 == 0)) {
    TestNode::vf07(pTVar1,uVar2);
  }
  *(undefined4 *)(this + 0x150) = 0;
  ExceptionList = local_c;
  return this;
}



// 00570280  Elemental::Instance::vf00

Instance * __thiscall Elemental::Instance::vf00(Instance *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005702b0  Elemental::Instance::vf01

void __thiscall
Elemental::Instance::vf01(Instance *this,int *param_2,undefined4 param_3,int param_4)

{
  TestNode *pTVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  int iVar5;
  
  iVar2 = param_4;
  iVar5 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279b7c);
  Obj_CopyStateBlock(param_2,uVar3,iVar5);
  if (*(int *)(iVar2 + 0xc) < 1) {
    pTVar1 = (TestNode *)(&g_HandleTable)[(*(uint *)(this + 0x150) & 0xffff) * 2];
    if ((((&g_HandleTable_check)[(*(uint *)(this + 0x150) & 0xffff) * 2] == *(int *)(this + 0x150))
        && (pTVar1 != (TestNode *)0x0)) &&
       (LVar4 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar4 == 0)) {
      TestNode::vf07(pTVar1);
    }
    *(int *)(this + 0x150) = 0;
    (**(code **)(*param_2 + 0x18))(&param_4,1);
    if ((char)param_2 != '\0') {
      uVar3 = Serial_CreateObjectFromClass(param_2,iVar2,4,DAT_01279bd4);
      Handle_AssignNodeRef(uVar3);
    }
  }
  return;
}



// 005703c0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  puStack_8 = &LAB_00e39894;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f30e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::Instance");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b34,7,5,2,&DAT_00f28f88);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00570390;
  DAT_01279b7c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  _DAT_010f30e4 = 8;
  DAT_01279b78 = 0;
  DAT_01279b79 = 0;
  DAT_01279b7a = 0;
  ExceptionList = local_c;
  return;
}



// 005704e0  Global_ReleasePtr_01279b84

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_01279b84(void)

{
  if (DAT_01279b84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b84)(1);
  }
  DAT_01279b84 = (undefined4 *)0x0;
  return;
}



// 00570560  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 00570570  Elemental::Group::ctor_dtor

void __thiscall Elemental::Group::ctor_dtor(Group *this)

{
  uint uVar1;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e398c6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Queue_DrainAndRelease(uVar1);
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Class_ReleaseTableEntry();
  ExceptionList = local_c;
  return;
}



// 00570620  Elemental::Group::vf01

void __thiscall Elemental::Group::vf01(Group *this,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = param_4;
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279b84);
  Obj_CopyStateBlock(param_2,uVar3,iVar4);
  if (*(int *)(iVar2 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    piVar1 = param_2;
    while (piVar1 != (int *)0x0) {
      piVar1 = (int *)((int)piVar1 + -1);
      uVar3 = Serial_CreateObjectFromClass(param_2,iVar2,4,DAT_01279b34);
      if (0 < *(int *)(iVar2 + 0xc)) {
        return;
      }
      (**(code **)(*(int *)this + 0x38))(uVar3);
    }
  }
  return;
}



// 005706b0  Elemental::Group::vf00

Group * __thiscall Elemental::Group::vf00(Group *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005706e0  Elemental::Camera::vf0F

void __thiscall Elemental::Camera::vf0F(undefined4 param_1,int param_2)

{
  Handles_UnregisterObject(param_2);
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}



// 00570700  Elemental::Group::vf02

void __thiscall Elemental::Group::vf02(Group *this,int *param_2,int param_3)

{
  int iVar1;
  undefined4 local_14;
  Group *local_10;
  undefined4 local_c;
  
  Obj_SerializeState(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    local_10 = this + 0x150;
    local_c = 0;
    Cache_ReclaimStaleNodes();
    local_14 = Pool_ReleaseInactiveNodes();
    (**(code **)(*param_2 + 0x1c))(&local_14,4);
    iVar1 = Cache_FindNextEntry();
    while (iVar1 != 0) {
      Pool_ReleaseNodes();
      Serialize_WriteRange(param_2,param_3);
      if (0 < *(int *)(param_3 + 0xc)) {
        return;
      }
      iVar1 = Cache_FindNextEntry();
    }
  }
  return;
}



// 005707a0  Elemental::Group::vf17

void __thiscall Elemental::Group::vf17(Group *this,uint param_2)

{
  int *piVar1;
  
  if (((byte)*(uint *)(this + 0x84) & 0x18) == 0x18) {
    *(uint *)(this + 0x84) = *(uint *)(this + 0x84) & 0xfffffffd;
    return;
  }
  Adept::ChoppedElement::vf17((ChoppedElement *)this,param_2);
  if ((param_2 & 4) != 0) {
    Cache_ReclaimStaleNodes();
    piVar1 = (int *)Cache_FindNextEntry();
    while (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x5c))(param_2);
      Pool_ReleaseNodes();
      piVar1 = (int *)Cache_FindNextEntry();
    }
  }
  return;
}



// 00570830  Elemental::Group::vf1D

void __thiscall Elemental::Group::vf1D(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Obj_ReleaseVf74(iVar1,param_3);
    Pool_ReleaseNodes();
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 005708e0  List_EraseNode_005708e0

/* AI name (med): unlinks current list node and frees it */

void List_EraseNode_005708e0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  iVar2 = *piVar1;
  iVar3 = *in_ECX;
  if (piVar1 != *(int **)(iVar3 + 4)) {
    *(int *)piVar1[1] = iVar2;
    *(int *)(*piVar1 + 4) = piVar1[1];
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    piVar1 = (int *)(iVar3 + 8);
    *piVar1 = *piVar1 + -1;
  }
  in_ECX[1] = iVar2;
  return;
}



// 00570920  List_PopFront

/* AI name (med): unlinks and frees front list node */

void List_PopFront(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  iVar2 = *piVar1;
  iVar3 = *in_ECX;
  if (piVar1 != *(int **)(iVar3 + 4)) {
    *(int *)piVar1[1] = iVar2;
    *(int *)(*piVar1 + 4) = piVar1[1];
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    piVar1 = (int *)(iVar3 + 8);
    *piVar1 = *piVar1 + -1;
  }
  in_ECX[1] = iVar2;
  return;
}



// 00570960  List_ClearAndFree

/* AI name (med): clears list nodes then frees sentinel head */

void List_ClearAndFree(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *local_4;
  
  local_4 = (int *)0x0;
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    piVar1 = (int *)*local_4;
    if (local_4 != *(int **)(in_ECX + 0x154)) {
      *(int **)local_4[1] = piVar1;
      *(int *)(*local_4 + 4) = local_4[1];
      Mem_FreeOrRelease(local_4,DAT_011e86d8);
      *(int *)(in_ECX + 0x158) = *(int *)(in_ECX + 0x158) + -1;
    }
    *(undefined4 *)(iVar2 + 0x10) = 0;
    iVar2 = Cache_FindNextEntry();
    local_4 = piVar1;
  }
  return;
}



// 005709f0  Obj_InitDefaults

/* AI guess (low): Obj_InitDefaults - sets two fields and sentinel value
   AI name (med): sets two fields and sentinel value */

void Obj_InitDefaults(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00570a60  Elemental::Group::ctor_dtor

Group * __thiscall Elemental::Group::ctor_dtor(Group *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e398f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Transform_ResetDefaults(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x154) = uVar2;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0xffffffff;
  ExceptionList = local_c;
  return this;
}



// 00570b10  Elemental::Camera::vf0E

void __thiscall Elemental::Camera::vf0E(Camera *this,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  if (param_2 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined4 *)(param_2 + 4);
  }
  iVar1 = *(int *)(this + 0x154);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_4);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  if (this == (Camera *)0x0) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    return;
  }
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(this + 4);
  return;
}



// 00570b90  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  puStack_8 = &LAB_00e39944;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3110,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::Group");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b34,7,3,0,&DAT_00f29048);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00570ae0;
  DAT_01279b84 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  _DAT_01279b80 = 0;
  ExceptionList = local_c;
  return;
}



// 00570ca0  Global_ReleaseComObjC

/* AI name (med): calls vtable release then clears global */

void Global_ReleaseComObjC(void)

{
  if (DAT_01279b88 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b88)(1);
  }
  DAT_01279b88 = (undefined4 *)0x0;
  return;
}



// 00570cf0  Elemental::List::vf02

void __thiscall Elemental::List::vf02(List *this,int *param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;
  ushort unaff_retaddr;
  undefined4 uStack_4;
  
  iVar1 = param_3;
  Class_SerializeFlagsBlocks(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = (uint)*(ushort *)(this + 0xc4);
    (**(code **)(*param_2 + 0x1c))(&param_3,2);
    uVar2 = 0;
    if (unaff_retaddr != 0) {
      do {
        Serialize_WriteRange(uStack_4,iVar1);
        if (0 < *(int *)(iVar1 + 0xc)) {
          return;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < unaff_retaddr);
    }
  }
  return;
}



// 00570de0  Elemental::List::vf24

undefined4 __thiscall Elemental::List::vf24(List *this)

{
  return *(undefined4 *)(this + 0xc4);
}



// 00570df0  Elemental::List::ctor_dtor

void __thiscall Elemental::List::ctor_dtor(List *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39976;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if ((short)*(uint *)(this + 0xc4) != 0) {
    iVar4 = 0;
    uVar3 = *(uint *)(this + 0xc4) & 0xffff;
    do {
      uVar2 = *(uint *)(*(int *)(this + 0xc0) + iVar4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(*(int *)(this + 0xc0) + iVar4)) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))(uVar1);
      }
      iVar4 = iVar4 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (*(int *)(this + 0xc0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc0),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept_EntityCleanup();
  ExceptionList = local_c;
  return;
}



// 00570f20  Elemental::List::vf0E

void __thiscall Elemental::List::vf0E(List *this,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(this + 0xc4)) {
    do {
      uVar2 = *(uint *)(*(int *)(this + 0xc0) + iVar3 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(this + 0xc0) + iVar3 * 4)) ||
         ((&g_HandleTable)[uVar2 * 2] == 0)) break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0xc4));
  }
  puVar1 = (undefined4 *)(*(int *)(this + 0xc0) + iVar3 * 4);
  if (param_2 == 0) {
    *puVar1 = 0;
    uRam00000010 = *(undefined4 *)(this + 4);
    return;
  }
  *puVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(this + 4);
  return;
}



// 00570fc0  Elemental::List::vf0F

void __thiscall Elemental::List::vf0F(List *this,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  
  if (*(ushort *)(this + 0xc4) == 0) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    return;
  }
  uVar4 = 0;
  while( true ) {
    puVar1 = (uint *)(*(int *)(this + 0xc0) + (uint)uVar4 * 4);
    uVar3 = *puVar1 & 0xffff;
    iVar2 = (&g_HandleTable)[uVar3 * 2];
    if ((&g_HandleTable_check)[uVar3 * 2] != *puVar1) {
      iVar2 = 0;
    }
    if (iVar2 == param_2) break;
    uVar4 = uVar4 + 1;
    if (*(ushort *)(this + 0xc4) <= uVar4) {
      *(undefined4 *)(param_2 + 0x10) = 0;
      return;
    }
  }
  *(undefined4 *)(*(int *)(this + 0xc0) + (uint)uVar4 * 4) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}



// 00571070  Elemental::List::vf17

void __thiscall Elemental::List::vf17(List *this,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  *(uint *)(this + 0x84) = *(uint *)(this + 0x84) & 0xfffffffd;
  if (((((byte)*(undefined4 *)(this + 0x84) & 0x18) != 0x18) && ((param_2 & 4) != 0)) &&
     (uVar3 = 0, 0 < *(int *)(this + 0xc4))) {
    uVar2 = 0;
    do {
      puVar1 = (uint *)(*(int *)(this + 0xc0) + uVar2 * 4);
      uVar2 = *puVar1 & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *puVar1) &&
         ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x5c))(param_2);
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xffff;
    } while ((int)uVar2 < *(int *)(this + 0xc4));
  }
  return;
}



// 00571110  Elemental::List::vf1D

void __thiscall Elemental::List::vf1D(List *this,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (0 < *(int *)(this + 0xc4)) {
    uVar2 = 0;
    do {
      puVar1 = (uint *)(*(int *)(this + 0xc0) + uVar2 * 4);
      uVar2 = *puVar1 & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *puVar1) && ((&g_HandleTable)[uVar2 * 2] != 0)) {
        Obj_ReleaseVf74((&g_HandleTable)[uVar2 * 2],param_3);
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xffff;
    } while ((int)uVar2 < *(int *)(this + 0xc4));
  }
  return;
}



// 005711a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e399c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3114,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::List");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012799bc,7,7,0,&DAT_00f29104);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00570ed0;
  DAT_01279b88 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005712a0  Elemental::List::vf01

void __thiscall Elemental::List::vf01(List *this,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  ushort uVar7;
  uint uVar8;
  ushort unaff_retaddr;
  int *piVar9;
  
  piVar6 = param_4;
  piVar9 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279b88);
  Obj_ResetTransformDefaults(param_2,uVar3,piVar9);
  if (piVar6[3] < 1) {
    (**(code **)(*param_2 + 0x18))(&param_3,2);
    uVar8 = (uint)unaff_retaddr;
    if (uVar8 != *(uint *)(this + 0xc4)) {
      if (uVar8 == 0) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0xc0),DAT_011e86d8);
        *(undefined4 *)(this + 0xc0) = 0;
      }
      else {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor(uVar8 * 4,&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,4,uVar8,(_func_void_ptr_void_ptr *)&LAB_005191a0);
        }
        if (*(int *)(this + 0xc0) != 0) {
          uVar2 = *(uint *)(this + 0xc4);
          if ((int)uVar8 < (int)*(uint *)(this + 0xc4)) {
            uVar2 = uVar8;
          }
          while (uVar2 != 0) {
            *(undefined4 *)((int)pvVar4 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0xc0) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0xc0),DAT_011e86d8);
        }
        *(void **)(this + 0xc0) = pvVar4;
        piVar6 = param_2;
      }
      *(uint *)(this + 0xc4) = uVar8;
    }
    if (unaff_retaddr != 0) {
      uVar7 = 0;
      do {
        iVar5 = Serial_CreateObjectFromClass(param_2,piVar6,4,DAT_012799bc);
        if (0 < piVar6[3]) {
          return;
        }
        puVar1 = (undefined4 *)(*(int *)(this + 0xc0) + (uint)uVar7 * 4);
        if (iVar5 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar5 + 4);
        }
        uVar7 = uVar7 + 1;
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(this + 4);
      } while (uVar7 < unaff_retaddr);
    }
  }
  return;
}



// 00571400  Elemental::List::vf00

List * __thiscall Elemental::List::vf00(List *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00571430  Elemental::List::vf23

void __thiscall Elemental::List::vf23(List *this,ushort param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined **appuStack_c [3];
  
  uVar5 = (uint)param_2;
  iVar3 = *(int *)(this + 0xc4);
  uVar1 = uVar5;
  if ((int)uVar5 < iVar3) {
    for (; (int)uVar1 < iVar3; uVar1 = uVar1 + 1) {
      uVar4 = *(uint *)(*(int *)(this + 0xc0) + uVar1 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(*(int *)(this + 0xc0) + uVar1 * 4)) &&
         ((int *)(&g_HandleTable)[uVar4 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar4 * 2] + 0x1c))();
      }
    }
  }
  if (uVar5 != *(uint *)(this + 0xc4)) {
    if (uVar5 == 0) {
      Mem_FreeOrRelease(*(undefined4 *)(this + 0xc0),DAT_011e86d8);
      *(undefined4 *)(this + 0xc0) = 0;
    }
    else {
      pvVar2 = (void *)Mem_AllocWithTlsHeap(uVar5 * 4,DAT_011e86e0);
      if (pvVar2 == (void *)0x0) {
        std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_010f3114,1);
        appuStack_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
      }
      _vector_constructor_iterator_(pvVar2,4,uVar5,(_func_void_ptr_void_ptr *)&LAB_005191a0);
      if (*(int *)(this + 0xc0) != 0) {
        uVar1 = *(uint *)(this + 0xc4);
        if ((int)uVar5 < (int)*(uint *)(this + 0xc4)) {
          uVar1 = uVar5;
        }
        while (uVar1 != 0) {
          *(undefined4 *)((int)pvVar2 + (uVar1 - 1) * 4) =
               *(undefined4 *)(*(int *)(this + 0xc0) + -4 + uVar1 * 4);
          uVar1 = uVar1 - 1;
        }
        Mem_FreeOrRelease(*(undefined4 *)(this + 0xc0),DAT_011e86d8);
      }
      *(void **)(this + 0xc0) = pvVar2;
    }
    *(uint *)(this + 0xc4) = uVar5;
  }
  for (; iVar3 < (int)uVar5; iVar3 = iVar3 + 1) {
    *(undefined4 *)(*(int *)(this + 0xc0) + iVar3 * 4) = 0;
  }
  return;
}



// 005715b0  Global_ReleaseSingleton

/* AI name (med): calls release on global object then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_01279b8c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b8c)(1);
  }
  DAT_01279b8c = (undefined4 *)0x0;
  return;
}



// 005715e0  Elemental::LOD::vf13

void __thiscall Elemental::LOD::vf13(void)

{
  return;
}



// 00571630  Elemental::LOD::vf02

void __thiscall Elemental::LOD::vf02(LOD *this,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_c;
  int iStack_8;
  
  Stream_ReadBlock0x30(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x78,1);
    (**(code **)(*param_2 + 0x1c))((int)register0x00000010 + -0x14,4);
    uStack_c = 0;
    if (0 < *(int *)(this + 0x74)) {
      iVar1 = 0;
      do {
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x70) + 4 + iVar1,4);
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x70) + 8 + iVar1,4);
        Serialize_WriteRange(param_2,iStack_8);
        if (0 < *(int *)(iStack_8 + 0xc)) {
          return;
        }
        uStack_c = uStack_c + 1;
        iVar1 = iVar1 + 0xc;
      } while (uStack_c < *(int *)(this + 0x74));
    }
  }
  return;
}



// 00571730  Elemental::LOD::vf0F

int __thiscall Elemental::LOD::vf0F(LOD *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_c;
  
  iVar1 = 0;
  iVar4 = 0;
  local_c = 0;
  if (0 < *(int *)(this + 0x74)) {
    iVar5 = 0;
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x70) + iVar5) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(this + 0x70) + iVar5)) {
        piVar3 = (int *)0x0;
      }
      iVar1 = (**(code **)(*piVar3 + 0x3c))(param_2,param_3);
      iVar1 = local_c + iVar1;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0xc;
      local_c = iVar1;
    } while (iVar4 < *(int *)(this + 0x74));
  }
  return iVar1;
}



// 005717c0  Elemental::LOD::vf10

int __thiscall Elemental::LOD::vf10(LOD *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_c;
  
  iVar1 = 0;
  iVar4 = 0;
  local_c = 0;
  if (0 < *(int *)(this + 0x74)) {
    iVar5 = 0;
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x70) + iVar5) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(this + 0x70) + iVar5)) {
        piVar3 = (int *)0x0;
      }
      iVar1 = (**(code **)(*piVar3 + 0x40))(param_2);
      iVar1 = local_c + iVar1;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0xc;
      local_c = iVar1;
    } while (iVar4 < *(int *)(this + 0x74));
  }
  return iVar1;
}



// 00571850  Elemental::LOD::vf11

void __thiscall Elemental::LOD::vf11(LOD *this)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = **(uint **)(this + 0x70) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != **(uint **)(this + 0x70)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0057189a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x44))();
  return;
}



// 005718a0  Elemental::LOD::vf12

void __thiscall Elemental::LOD::vf12(LOD *this,int param_2,undefined4 param_3)

{
  float fVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int local_50;
  undefined1 local_40 [36];
  float local_1c;
  float local_18;
  float local_14;
  
  Mat4x3_Multiply(local_40,param_2);
  iVar4 = 0;
  fVar1 = (local_18 * local_18 + local_1c * local_1c + local_14 * local_14) *
          *(float *)(param_2 + 0x228) * *(float *)(param_2 + 0x228);
  if (0 < *(int *)(this + 0x74)) {
    local_50 = 0;
    do {
      puVar2 = (uint *)(*(int *)(this + 0x70) + local_50);
      if ((*(float *)(*(int *)(this + 0x70) + 4 + local_50) <= fVar1) && (fVar1 <= (float)puVar2[2])
         ) {
        piVar3 = (int *)(&g_HandleTable)[(*puVar2 & 0xffff) * 2];
        if ((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] != *puVar2) {
          piVar3 = (int *)0x0;
        }
        (**(code **)(*piVar3 + 0x48))(param_2,param_3);
        if (this[0x78] == (LOD)0x0) {
          return;
        }
      }
      local_50 = local_50 + 0xc;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x74));
  }
  return;
}



// 00571ab0  Vector_ResizeEhElems12

/* AI name (med): resizes 12-byte element array with eh constructors */

void Vector_ResizeEhElems12(uint param_1)

{
  void *pvVar1;
  uint *puVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0xc);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar2 + 1;
        *puVar2 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,0xc,param_1,(_func_void_void_ptr *)&LAB_005719e0,
                   (_func_void_void_ptr *)&LAB_005719d0);
      }
      if (*in_ECX != 0) {
        uVar3 = in_ECX[1];
        if ((int)param_1 < in_ECX[1]) {
          uVar3 = param_1;
        }
        if (uVar3 != 0) {
          puVar2 = local_8 + uVar3 * 3 + 2;
          do {
            puVar5 = puVar2 + -3;
            iVar4 = (int)puVar5 + *in_ECX + (-8 - (int)local_8);
            uVar3 = uVar3 - 1;
            Handle_AssignNodeRefChecked(iVar4);
            puVar2[-4] = *(uint *)(iVar4 + 4);
            *puVar5 = *(uint *)(iVar4 + 8);
            puVar2 = puVar5;
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)*in_ECX;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005719d0);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)local_8;
      in_ECX[1] = param_1;
      return;
    }
    pvVar1 = (void *)*in_ECX;
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005719d0);
      Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 00571c00  Elemental::LOD::vf01

void __thiscall Elemental::LOD::vf01(LOD *this,int *param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint unaff_EDI;
  uint *puVar7;
  uint uVar8;
  undefined4 uStack_c;
  int iStack_4;
  
  iVar5 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01279b8c);
  Stream_WriteIdField(param_2,uVar2,iVar5);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x78,1);
    (**(code **)(*param_2 + 0x18))((int)register0x00000010 + -0x14,4);
    uVar8 = unaff_EDI;
    if (unaff_EDI != *(uint *)(this + 0x74)) {
      if ((int)unaff_EDI < 1) {
        pvVar1 = *(void **)(this + 0x70);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005719d0);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(this + 0x70) = 0;
      }
      else {
        uVar4 = -(uint)((int)((ulonglong)unaff_EDI * 0xc >> 0x20) != 0) |
                (uint)((ulonglong)unaff_EDI * 0xc);
        puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
        if (puVar3 == (uint *)0x0) {
          uStack_c = (uint *)0x0;
        }
        else {
          uStack_c = puVar3 + 1;
          *puVar3 = unaff_EDI;
          _eh_vector_constructor_iterator_
                    (uStack_c,0xc,unaff_EDI,(_func_void_void_ptr *)&LAB_005719e0,
                     (_func_void_void_ptr *)&LAB_005719d0);
        }
        if (*(int *)(this + 0x70) != 0) {
          uVar4 = unaff_EDI;
          if ((int)*(uint *)(this + 0x74) <= (int)unaff_EDI) {
            uVar4 = *(uint *)(this + 0x74);
          }
          if (uVar4 != 0) {
            puVar3 = uStack_c + uVar4 * 3 + 2;
            while( true ) {
              puVar7 = puVar3 + -3;
              iVar5 = (int)puVar7 + *(int *)(this + 0x70) + (-8 - (int)uStack_c);
              uVar4 = uVar4 - 1;
              Handle_AssignNodeRefChecked(iVar5);
              puVar3[-4] = *(uint *)(iVar5 + 4);
              *puVar7 = *(uint *)(iVar5 + 8);
              if (uVar4 == 0) break;
              puVar3 = puVar7;
            }
          }
          pvVar1 = *(void **)(this + 0x70);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005719d0);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(this + 0x70) = uStack_c;
      }
      *(uint *)(this + 0x74) = unaff_EDI;
    }
    iVar5 = 0;
    if (0 < (int)uVar8) {
      iVar6 = 0;
      do {
        (**(code **)(*param_2 + 0x18))(*(int *)(this + 0x70) + 4 + iVar6,4);
        (**(code **)(*param_2 + 0x18))(*(int *)(this + 0x70) + 8 + iVar6,4);
        uVar2 = Serial_CreateObjectFromClass(param_2,iStack_4,4,DAT_01279bd4);
        if (0 < *(int *)(iStack_4 + 0xc)) {
          return;
        }
        Handle_AssignNodeRef(uVar2);
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 < (int)uVar8);
    }
  }
  return;
}



// 00571e50  Elemental::LOD::vf0E

float10 __thiscall Elemental::LOD::vf0E(void)

{
  return (float10)0;
}



// 00571e60  Elemental::LOD::ctor_dtor

void __thiscall Elemental::LOD::ctor_dtor(LOD *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e399e8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pvVar1 = *(void **)(this + 0x70);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0xc,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005719d0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Subsystem_CleanupAll(uVar2);
  ExceptionList = local_c;
  return;
}



// 00571f30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39a34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3138,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::LOD");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279bd4,7,0xd,1,&DAT_00f291c0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00571ee0;
  DAT_01279b8c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00572030  Elemental::LOD::vf00

LOD * __thiscall Elemental::LOD::vf00(LOD *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00572060  Global_ReleaseDtor_2

/* AI name (med): calls global object vtable dtor then nulls pointer */

void Global_ReleaseDtor_2(void)

{
  if (DAT_01279b90 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b90)(1);
  }
  DAT_01279b90 = (undefined4 *)0x0;
  return;
}



// 00572090  Elemental::AtomList::vf13

void __thiscall Elemental::AtomList::vf13(void)

{
  return;
}



// 005720a0  Elemental::AtomList::vf02

void __thiscall Elemental::AtomList::vf02(AtomList *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_4;
  
  iVar1 = param_3;
  Stream_ReadBlock0x30(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x74);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar2 = 0;
    if (0 < *(int *)(this + 0x74)) {
      do {
        Serialize_WriteRange(uStack_4,iVar1);
        if (0 < *(int *)(iVar1 + 0xc)) {
          return;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x74));
    }
  }
  return;
}



// 00572150  Elemental::AtomList::vf0E

float10 __thiscall Elemental::AtomList::vf0E(AtomList *this)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float local_c;
  
  iVar3 = 0;
  local_c = 0.0;
  if (0 < *(int *)(this + 0x74)) {
    do {
      uVar1 = *(uint *)(*(int *)(this + 0x70) + iVar3 * 4) & 0xffff;
      piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
      if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(*(int *)(this + 0x70) + iVar3 * 4)) {
        piVar2 = (int *)0x0;
      }
      fVar4 = (float10)(**(code **)(*piVar2 + 0x38))();
      iVar3 = iVar3 + 1;
      local_c = (float)(fVar4 + (float10)local_c);
    } while (iVar3 < *(int *)(this + 0x74));
  }
  return (float10)local_c;
}



// 005721e0  Elemental::AtomList::vf0F

int __thiscall Elemental::AtomList::vf0F(AtomList *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 0;
  if (0 < *(int *)(this + 0x74)) {
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x70) + iVar5 * 4) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(this + 0x70) + iVar5 * 4)) {
        piVar3 = (int *)0x0;
      }
      iVar1 = (**(code **)(*piVar3 + 0x3c))(param_2,param_3);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + iVar1;
    } while (iVar5 < *(int *)(this + 0x74));
  }
  return iVar4;
}



// 00572260  Elemental::AtomList::vf10

int __thiscall Elemental::AtomList::vf10(AtomList *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 0;
  if (0 < *(int *)(this + 0x74)) {
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x70) + iVar5 * 4) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(this + 0x70) + iVar5 * 4)) {
        piVar3 = (int *)0x0;
      }
      iVar1 = (**(code **)(*piVar3 + 0x40))(param_2);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + iVar1;
    } while (iVar5 < *(int *)(this + 0x74));
  }
  return iVar4;
}



// 005722e0  Elemental::AtomList::vf11

void __thiscall Elemental::AtomList::vf11(AtomList *this,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(this + 0x74)) {
    do {
      uVar1 = *(uint *)(*(int *)(this + 0x70) + iVar3 * 4) & 0xffff;
      piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
      if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(*(int *)(this + 0x70) + iVar3 * 4)) {
        piVar2 = (int *)0x0;
      }
      (**(code **)(*piVar2 + 0x44))(param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x74));
  }
  return;
}



// 00572350  Elemental::AtomList::vf12

void __thiscall Elemental::AtomList::vf12(AtomList *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(this + 0x74);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x70) + iVar4 * 4) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(this + 0x70) + iVar4 * 4)) {
        piVar3 = (int *)0x0;
      }
      (**(code **)(*piVar3 + 0x48))(param_2,param_3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00572400  Elemental::AtomList::ctor_dtor

void __thiscall Elemental::AtomList::ctor_dtor(AtomList *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39a58;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pvVar1 = *(void **)(this + 0x70);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Subsystem_CleanupAll(uVar2);
  ExceptionList = local_c;
  return;
}



// 00572480  Elemental::AtomList::vf01

void __thiscall
Elemental::AtomList::vf01(AtomList *this,int *param_2,undefined4 param_3,int *param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint unaff_retaddr;
  int *piVar8;
  
  piVar6 = param_4;
  piVar8 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01279b90);
  Stream_WriteIdField(param_2,uVar2,piVar8);
  if (piVar6[3] < 1) {
    (**(code **)(*param_2 + 0x18))(&param_3,4);
    if (unaff_retaddr != *(uint *)(this + 0x74)) {
      if ((int)unaff_retaddr < 1) {
        pvVar1 = *(void **)(this + 0x70);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(this + 0x70) = 0;
      }
      else {
        uVar4 = -(uint)((int)((ulonglong)unaff_retaddr * 4 >> 0x20) != 0) |
                (uint)((ulonglong)unaff_retaddr * 4);
        puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
        if (puVar3 == (uint *)0x0) {
          puVar5 = (uint *)0x0;
        }
        else {
          puVar5 = puVar3 + 1;
          *puVar3 = unaff_retaddr;
          _eh_vector_constructor_iterator_
                    (puVar5,4,unaff_retaddr,(_func_void_void_ptr *)&LAB_00511750,
                     TableRef_ReleaseEntry);
        }
        if (*(int *)(this + 0x70) != 0) {
          uVar4 = *(uint *)(this + 0x74);
          if ((int)unaff_retaddr < (int)*(uint *)(this + 0x74)) {
            uVar4 = unaff_retaddr;
          }
          while (uVar4 != 0) {
            Handle_AssignNodeRefChecked(*(int *)(this + 0x70) + (uVar4 - 1) * 4);
            uVar4 = uVar4 - 1;
          }
          pvVar1 = *(void **)(this + 0x70);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(this + 0x70) = puVar5;
        piVar6 = param_2;
      }
      *(uint *)(this + 0x74) = unaff_retaddr;
    }
    iVar7 = 0;
    if (0 < (int)unaff_retaddr) {
      do {
        uVar2 = Serial_CreateObjectFromClass(param_2,piVar6,4,DAT_01279bd4);
        if (0 < piVar6[3]) {
          return;
        }
        Handle_AssignNodeRef(uVar2);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)unaff_retaddr);
    }
  }
  return;
}



// 00572620  Elemental::AtomList::ctor_dtor

undefined4 * __thiscall Elemental::AtomList::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x80,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Wrap_Call0049bb60(DAT_01279b90);
  *puVar1 = vftable;
  puVar1[0x1c] = 0;
  puVar1[0x1d] = 0;
  return puVar1;
}



// 00572670  Elemental::AtomList::vf00

AtomList * __thiscall Elemental::AtomList::vf00(AtomList *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005726a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39aa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3158,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::AtomList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279bd4,7,0xc,1,&DAT_00f2923c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Elemental::AtomList::ctor_dtor;
  DAT_01279b90 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00572810  Singleton_ReleaseC

/* AI name (med): If global object set, calls virtual release(1), clears it */

void Singleton_ReleaseC(void)

{
  if (DAT_01279b94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b94)(1);
  }
  DAT_01279b94 = (undefined4 *)0x0;
  return;
}



// 00572870  Elemental::PatchPrimitive::vf13

void __thiscall
Elemental::PatchPrimitive::vf13
          (PatchPrimitive *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_4;
  uVar2 = Table_GetIdAndFlag(param_3,param_4,&param_4);
  if (this[0x145] != (PatchPrimitive)0x0) {
    Wrap_CallWithDefaults
              (param_2,param_4,param_3,uVar2,uVar1,*(undefined4 *)(this + 0xd0),0,
               *(undefined2 *)(this + 0xec),0,*(undefined2 *)(this + 0xe4));
  }
  return;
}



// 005728e0  Elemental::PatchPrimitive::vf0E

float10 __thiscall Elemental::PatchPrimitive::vf0E(PatchPrimitive *this)

{
  return (float10)*(float *)(this + 200);
}



// 005728f0  Elemental::PatchPrimitive::ctor_dtor

PatchPrimitive * __thiscall
Elemental::PatchPrimitive::ctor_dtor(PatchPrimitive *this,undefined4 param_2)

{
  IndexedPrimitive::ctor_dtor((IndexedPrimitive *)this,param_2);
  *(undefined4 *)(this + 0x130) = 0x3f800000;
  *(undefined4 *)(this + 0x134) = 0x41700000;
  *(undefined4 *)(this + 0x138) = 0x3f800000;
  *(undefined4 *)(this + 0x13c) = 0x41700000;
  *(undefined4 *)(this + 0x120) = 0x41700000;
  *(undefined4 *)(this + 0x128) = 0x3f800000;
  *(undefined4 *)(this + 0x148) = 0;
  this[0x145] = (PatchPrimitive)0x0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  this[0x15c] = (PatchPrimitive)0x0;
  *(undefined ***)this = vftable;
  this[0x144] = (PatchPrimitive)0x1;
  *(undefined4 *)(this + 0x140) = 0xffffffff;
  *(undefined4 *)(this + 0x124) = 0x3d924925;
  *(undefined4 *)(this + 300) = 0x41600000;
  return this;
}



// 005729b0  Elemental::PatchPrimitive::vf00

PatchPrimitive * __thiscall Elemental::PatchPrimitive::vf00(PatchPrimitive *this,byte param_2)

{
  *(undefined ***)this = vftable;
  std::bad_alloc::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00572a10  Vec_ScaledLengthCombo

/* AI guess (low): Vec_ScaledLengthCombo - Length computation with float fields
   AI name (med): length computation with float fields, clamped */

float10 Vec_ScaledLengthCombo(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  float fVar6;
  float local_14;
  
  iVar5 = Lookup_GetValueOrZero(param_1);
  fVar1 = *(float *)(iVar5 + 0x28);
  fVar6 = *(float *)(iVar5 + 0x24);
  fVar2 = *(float *)(iVar5 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x6c) * fVar1 + fVar6 * *(float *)(param_1 + 0x60) +
          *(float *)(param_1 + 0x78) * fVar2 + *(float *)(param_1 + 0x84);
  fVar4 = *(float *)(param_1 + 100) * fVar6 + *(float *)(param_1 + 0x70) * fVar1 +
          *(float *)(param_1 + 0x7c) * fVar2 + *(float *)(param_1 + 0x88);
  fVar1 = *(float *)(param_1 + 0x68) * fVar6 + *(float *)(param_1 + 0x74) * fVar1 +
          *(float *)(param_1 + 0x80) * fVar2 + *(float *)(param_1 + 0x8c);
  fVar6 = 0.0;
  local_14 = (*(float *)(in_ECX + 0x120) - SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1)) *
             *(float *)(in_ECX + 0x124);
  if ((local_14 < 0.0) || (fVar6 = 1.0, 1.0 < local_14)) {
    local_14 = fVar6;
  }
  return (float10)(*(float *)(in_ECX + 300) * local_14 + *(float *)(in_ECX + 0x128));
}



// 00572bc0  Elemental::PatchPrimitive::vf12

void __thiscall Elemental::PatchPrimitive::vf12(PatchPrimitive *this)

{
  if (this[0x145] == (PatchPrimitive)0x0) {
    this[0x145] = (PatchPrimitive)0x1;
  }
  ChunkyPrimitive::vf12();
  return;
}



// 00572be0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39ae4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3180,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::PatchPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279bac,7,0x1c,0x10,&DAT_00f292bc);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_005729e0;
  DAT_01279b94 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00572ce0  Elemental::PatchPrimitive::vf01

void __thiscall
Elemental::PatchPrimitive::vf01(PatchPrimitive *this,int *param_2,undefined4 param_3,int param_4)

{
  PatchPrimitive *pPVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279b94);
  IndexedPrimitive::vf01((IndexedPrimitive *)this,param_2,uVar3,iVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x130,4);
    (**(code **)(*param_2 + 0x18))(this + 0x134,4);
    (**(code **)(*param_2 + 0x18))(this + 0x138,4);
    (**(code **)(*param_2 + 0x18))(this + 0x13c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x144,1);
    pPVar1 = this + 0x140;
    (**(code **)(*param_2 + 0x18))(pPVar1,4);
    *(float *)(this + 0x120) = *(float *)(this + 0x13c);
    *(float *)(this + 0x124) = 1.0 / (*(float *)(this + 0x13c) - *(float *)(this + 0x138));
    fVar2 = *(float *)(this + 0x130);
    *(float *)(this + 0x128) = fVar2;
    *(float *)(this + 300) = *(float *)(this + 0x134) - fVar2;
    if (*(uint *)pPVar1 == 0xffffffff) {
      *(uint *)pPVar1 = (uint)*(ushort *)(this + 0xec);
    }
  }
  return;
}



// 00572e00  Elemental::PatchPrimitive::vf02

void __thiscall Elemental::PatchPrimitive::vf02(PatchPrimitive *this,int *param_2,int param_3)

{
  IndexedPrimitive::vf02((IndexedPrimitive *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x130,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x134,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x138,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x13c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x144,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x140,4);
  }
  return;
}



// 00572e90  Singleton_Release_01279b98

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_01279b98(void)

{
  if (DAT_01279b98 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b98)(1);
  }
  DAT_01279b98 = (undefined4 *)0x0;
  return;
}



// 00572ec0  Elemental::SortedPrimitive::vf14

void __thiscall Elemental::SortedPrimitive::vf14(void)

{
  return;
}



// 00572ef0  Elemental::SortedPrimitive::vf13

void __thiscall
Elemental::SortedPrimitive::vf13
          (SortedPrimitive *this,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  void *local_10 [2];
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(*(int *)(param_3 + 0x3c) + 0x70) & 0xffff;
  local_8 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_4 == *(int *)(*(int *)(param_3 + 0x3c) + 0x70)) {
    iVar1 = local_8;
  }
  else {
    iVar1 = 0;
  }
  Table_GetIdAndFlag(param_3,param_4,local_10);
  uVar2 = *(uint *)(iVar1 + 0x40) & 0xffff;
  local_8 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_4 == *(int *)(iVar1 + 0x40)) {
    iVar1 = local_8;
  }
  else {
    iVar1 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar1 + 0x44));
  Draw_DispatchPass(unaff_retaddr,unaff_EBX,param_3,param_2,param_4,*(undefined4 *)(this + 0xd0),
                    *(undefined2 *)(this + 0xe8),local_10,this[0xed]);
  if (local_10[0] != (void *)0x0) {
    memcpy_s(local_10[0],(uint)(byte)this[0xed] * (uint)*(ushort *)(this + 0xe8),
             *(void **)(this + 0xe0),*(rsize_t *)(this + 0xe4));
    Thunk_VCallAc_Global(param_3);
  }
  return;
}



// 00573050  Stream_WriteByteArray

/* AI name (med): writes array length then bytes via stream */

int * Stream_WriteByteArray(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1]);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 00573130  Elemental::SortedPrimitive::ctor_dtor

SortedPrimitive * __thiscall
Elemental::SortedPrimitive::ctor_dtor(SortedPrimitive *this,undefined4 param_2)

{
  Reset_RenderState(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  return this;
}



// 00573160  Elemental::SortedPrimitive::vf0E

float10 __thiscall Elemental::SortedPrimitive::vf0E(SortedPrimitive *this)

{
  return (float10)*(float *)(this + 200);
}



// 00573170  Elemental::SortedPrimitive::vf0F

int __thiscall Elemental::SortedPrimitive::vf0F(SortedPrimitive *this,int *param_2)

{
  if (param_2 != (int *)0x0) {
    *param_2 = *param_2 + (uint)(byte)this[0xed];
  }
  return (uint)(byte)this[0xed] * (uint)*(ushort *)(this + 0xe8);
}



// 005731a0  Elemental::SortedPrimitive::ctor_dtor

void __thiscall Elemental::SortedPrimitive::ctor_dtor(SortedPrimitive *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xe0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xe0),DAT_011e86d8);
  }
  Class_ShutdownAndCleanup();
  return;
}



// 00573220  Elemental::SortedPrimitive::vf12

void __thiscall
Elemental::SortedPrimitive::vf12(SortedPrimitive *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = (&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] != *(int *)(this + 0xd4)) {
    uVar4 = 0;
  }
  iVar2 = Obj_RefreshFromSource(param_2,param_3);
  if ((iVar2 != 0) && (cVar1 = Thunk_RegistryForEach(param_2,param_3), cVar1 != '\0')) {
    uVar3 = Curve_ComputeSegmentParam(param_2,param_3);
    (**(code **)(*(int *)this + 0x54))(param_2,param_3,uVar4,uVar3);
  }
  return;
}



// 005732c0  Elemental::SortedPrimitive::vf18

void __thiscall Elemental::SortedPrimitive::vf18(SortedPrimitive *this,int *param_2)

{
  int *piVar1;
  
  *param_2 = *param_2 + (uint)*(ushort *)(this + 0xe8);
  param_2[1] = param_2[1] + (uint)*(ushort *)(this + 0xea);
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] == *(int *)(this + 0xd4)) &&
      ((&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2] != 0)) &&
     (piVar1 = (int *)HandleTable_Lookup(), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x38))(param_2);
  }
  return;
}



// 00573350  Str_ResizeCopy

/* AI name (med): Resizes byte buffer and copies old contents */

int * Str_ResizeCopy(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if (unaff_EBX < 1) {
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
      iVar3 = std::bad_alloc::ctor_dtor(unaff_EBX,&DAT_0127991c);
      if (*unaff_retaddr != 0) {
        iVar1 = unaff_retaddr[1];
        if (unaff_EBX < unaff_retaddr[1]) {
          iVar1 = unaff_EBX;
        }
        while (iVar1 != 0) {
          *(undefined1 *)(iVar1 + -1 + iVar3) = *(undefined1 *)(iVar1 + -1 + *unaff_retaddr);
          iVar1 = iVar1 + -1;
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = iVar3;
    }
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1]);
  }
  return piVar2;
}



// 00573400  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39b24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f31d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::SortedPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b18,7,0xb,0xb,&DAT_00f29368);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_005731d0;
  DAT_01279b98 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00573500  Elemental::SortedPrimitive::vf02

void __thiscall Elemental::SortedPrimitive::vf02(SortedPrimitive *this,int *param_2,int param_3)

{
  int *piVar1;
  
  Obj_SerializeFields(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0xe8,2);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0xea,2);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0xec,1);
    (**(code **)(*piVar1 + 0x1c))(this + 0xed,1);
    Stream_WriteByteArray(param_2,this + 0xe0);
  }
  return;
}



// 00573580  Elemental::SortedPrimitive::vf00

SortedPrimitive * __thiscall Elemental::SortedPrimitive::vf00(SortedPrimitive *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xe0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xe0),DAT_011e86d8);
  }
  Class_ShutdownAndCleanup();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005735e0  Elemental::SortedPrimitive::vf01

void __thiscall
Elemental::SortedPrimitive::vf01(SortedPrimitive *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279b98);
  Serialize_ConfigBlock(param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0xe8,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(this + 0xea,2);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(this + 0xec,1);
    (**(code **)(*piVar2 + 0x18))(this + 0xed,1);
    Str_ResizeCopy(param_2,this + 0xe0);
  }
  return;
}



// 00573670  Global_ReleaseObj01279B9C

/* AI guess (low): Global_ReleaseObj79B9C - releases global object via vtable slot 0
   AI name (med): releases global object via vtable slot 0 */

void Global_ReleaseObj01279B9C(void)

{
  if (DAT_01279b9c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b9c)(1);
  }
  DAT_01279b9c = (undefined4 *)0x0;
  return;
}



// 005736a0  Elemental::ChunkyPrimitive::vf13

void __thiscall Elemental::ChunkyPrimitive::vf13(void)

{
  return;
}



// 005736f0  Dtor_ScalarDeleting

/* AI name (med): Runs destructor helper and frees when flag set */

void Dtor_ScalarDeleting(byte param_1)

{
  undefined4 in_ECX;
  
  Node_DetachAndUpdateCounters();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00573720  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e39b4b;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x10) + 0x120);
  iVar5 = Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (iVar5 == 0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_010f3204,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar6 = Node_AttachAndNotify(iVar2,*(undefined4 *)(iVar2 + 0x18));
  local_4 = 0xffffffff;
  *(undefined4 *)(iVar3 * 0x20 + iVar1 + 0x18) = uVar6;
  FreeList_ReleaseSlot(uVar4);
  ExceptionList = local_c;
  return 0;
}



// 005737f0  Obj_ReleaseRefCount

/* AI name (med): Decrements refcount, frees object at zero */

undefined4 Obj_ReleaseRefCount(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 8);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(undefined4 *)(in_ECX + 8);
  if (*piVar1 == 0) {
    Node_DetachAndUpdateCounters();
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
    uVar2 = 0;
  }
  return uVar2;
}



// 00573820  Elemental::ChunkyPrimitive::vf02

void __thiscall Elemental::ChunkyPrimitive::vf02(ChunkyPrimitive *this,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  ChunkyPrimitive *pCVar10;
  int iVar11;
  undefined1 auStack_16 [18];
  int iStack_4;
  
  iVar11 = param_3;
  piVar2 = param_2;
  IndexedPrimitive::vf02((IndexedPrimitive *)this,param_2,param_3);
  if (*(int *)(iVar11 + 0xc) < 1) {
    param_2 = *(int **)(this + 0x124);
    pCVar10 = (ChunkyPrimitive *)0x4;
    (**(code **)(*piVar2 + 0x1c))(&param_2);
    iVar11 = 0;
    if (0 < iStack_4) {
      iVar8 = 0;
      do {
        iVar6 = 0;
        piVar7 = (int *)(*(int *)(this + 0x120) + iVar8);
        piVar3 = (int *)(**(code **)(*piVar2 + 0x1c))((int)piVar7 + 10,2);
        (**(code **)(*piVar3 + 0x1c))(piVar7 + 2,2);
        (**(code **)(*piVar2 + 0x1c))(auStack_16 + -0x12,4);
        iVar9 = 0;
        if (0 < piVar7[1]) {
          do {
            this = pCVar10;
            iVar1 = *piVar7 + iVar6;
            uVar4 = *(uint *)(iVar1 + 4) & 0xffff;
            iVar5 = (&g_HandleTable)[uVar4 * 2];
            if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(iVar1 + 4)) {
              iVar5 = 0;
            }
            piVar3 = (int *)(**(code **)(*piVar2 + 0x1c))(iVar5 + 0x10,8);
            (**(code **)(*piVar3 + 0x1c))(iVar1,4);
            iVar9 = iVar9 + 1;
            iVar6 = iVar6 + 0x18;
            pCVar10 = this;
          } while (iVar9 < piVar7[1]);
        }
        (**(code **)(*piVar2 + 0x1c))(piVar7 + 4,8);
        iVar8 = iVar8 + 0x20;
        iVar11 = iVar11 + 1;
      } while (iVar11 < iStack_4);
    }
  }
  return;
}



// 00573970  Elemental::ChunkyPrimitive::vf18

void __thiscall Elemental::ChunkyPrimitive::vf18(ChunkyPrimitive *this,int *param_2)

{
  int *piVar1;
  
  *param_2 = *param_2 + (uint)*(ushort *)(this + 0xec);
  param_2[1] = param_2[1] + (uint)*(ushort *)(this + 0xe4);
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] == *(int *)(this + 0xd4)) &&
      ((&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2] != 0)) &&
     (piVar1 = (int *)HandleTable_Lookup(), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x38))(param_2);
  }
  return;
}



// 00573ad0  Elemental::ChunkyPrimitive::vf10

uint __thiscall Elemental::ChunkyPrimitive::vf10(ChunkyPrimitive *this,int *param_2)

{
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_20;
  undefined **local_c [3];
  
  Adept::DecalSet::vf10((DecalSet *)this,param_2);
  iVar9 = *(int *)(this + 0x124);
  iVar6 = 0;
  if (0 < iVar9) {
    piVar3 = (int *)(*(int *)(this + 0x120) + 4);
    do {
      iVar6 = iVar6 + *piVar3;
      piVar3 = piVar3 + 8;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  uVar1 = param_2[1];
  uVar11 = uVar1 + iVar6;
  if (uVar11 != uVar1) {
    if ((int)uVar11 < 1) {
      pvVar2 = (void *)*param_2;
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry);
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      *param_2 = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar11 * 4);
      puVar4 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3204,1);
        local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      *puVar4 = uVar11;
      _eh_vector_constructor_iterator_
                (puVar4 + 1,4,uVar11,(_func_void_void_ptr *)&LAB_005391c0,TableRef_ReleaseEntry);
      if (*param_2 != 0) {
        uVar7 = param_2[1];
        if ((int)uVar11 < param_2[1]) {
          uVar7 = uVar11;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          iVar9 = (uVar7 - 1) * 4;
          uVar8 = *(uint *)(*param_2 + iVar9) & 0xffff;
          uVar5 = (&g_HandleTable)[uVar8 * 2];
          if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)(*param_2 + iVar9)) {
            uVar5 = 0;
          }
          Handle_AssignNodeRef(uVar5);
        }
        pvVar2 = (void *)*param_2;
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      *param_2 = (int)(puVar4 + 1);
    }
    param_2[1] = uVar11;
  }
  iVar9 = 0;
  local_20 = 0;
  if (0 < *(int *)(this + 0x124)) {
    do {
      iVar6 = *(int *)(this + 0x120);
      iVar10 = 0;
      if (0 < *(int *)(iVar9 + 4 + iVar6)) {
        iVar12 = 0;
        do {
          uVar11 = *(uint *)(*(int *)(iVar9 + iVar6) + 4 + iVar12) & 0xffff;
          uVar5 = (&g_HandleTable)[uVar11 * 2];
          if ((&g_HandleTable_check)[uVar11 * 2] != *(int *)(*(int *)(iVar9 + iVar6) + 4 + iVar12))
          {
            uVar5 = 0;
          }
          Handle_AssignNodeRef(uVar5);
          iVar6 = *(int *)(this + 0x120);
          iVar10 = iVar10 + 1;
          iVar12 = iVar12 + 0x18;
        } while (iVar10 < *(int *)(iVar9 + 4 + iVar6));
      }
      local_20 = local_20 + 1;
      iVar9 = iVar9 + 0x20;
    } while (local_20 < *(int *)(this + 0x124));
  }
  return uVar1;
}



// 00574280  Array_DeleteVector0x20

/* AI name (high): Destroys array of 0x20-byte elements and frees storage */

void Array_DeleteVector0x20(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x20,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_00573ec0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 005742b0  Vec_CopyAssign0x18

/* AI name (med): Copy-assign of 0x18-byte element vector with reallocation */

void Vec_CopyAssign0x18(int *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  undefined4 uVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  int local_10;
  
  if (in_ECX != param_1) {
    uVar1 = param_1[1];
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*in_ECX;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar3,0x18,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
        Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        in_ECX[1] = 0;
        *in_ECX = 0;
      }
    }
    else {
      iVar2 = *param_1;
      if (uVar1 != in_ECX[1]) {
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,0x18,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_0055e8f0);
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        }
        in_ECX[1] = uVar1;
        uVar6 = -(uint)((int)((ulonglong)uVar1 * 0x18 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x18);
        puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
        if (puVar4 == (uint *)0x0) {
          puVar7 = (uint *)0x0;
        }
        else {
          puVar7 = puVar4 + 1;
          *puVar4 = uVar1;
          _eh_vector_constructor_iterator_
                    (puVar7,0x18,uVar1,(_func_void_void_ptr *)&LAB_0055e920,
                     (_func_void_void_ptr *)&LAB_0055e8f0);
        }
        *in_ECX = (int)puVar7;
      }
      local_10 = 0;
      if (0 < in_ECX[1]) {
        puVar4 = (uint *)(iVar2 + 4);
        do {
          puVar7 = (uint *)((int)puVar4 + *in_ECX + (-4 - iVar2));
          *puVar7 = puVar4[-1];
          uVar5 = (&g_HandleTable)[(*puVar4 & 0xffff) * 2];
          if ((&g_HandleTable_check)[(*puVar4 & 0xffff) * 2] != *puVar4) {
            uVar5 = 0;
          }
          Handle_AssignNodeRef(uVar5);
          puVar7[2] = puVar4[1];
          puVar7[3] = puVar4[2];
          local_10 = local_10 + 1;
          puVar7[4] = puVar4[3];
          puVar4 = puVar4 + 6;
        } while (local_10 < in_ECX[1]);
      }
    }
  }
  *(short *)(in_ECX + 2) = (short)param_1[2];
  *(undefined2 *)((int)in_ECX + 10) = *(undefined2 *)((int)param_1 + 10);
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  return;
}



// 00574490  Elemental::ChunkyPrimitive::ctor_dtor

void __thiscall Elemental::ChunkyPrimitive::ctor_dtor(ChunkyPrimitive *this)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e39b86;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar5 = 0;
  local_4 = 1;
  if (0 < *(int *)(this + 0x124)) {
    iVar6 = 0;
    do {
      iVar2 = *(int *)(*(int *)(this + 0x120) + 0x18 + iVar6);
      if (iVar2 != 0) {
        piVar1 = (int *)(iVar2 + 8);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          Node_DetachAndUpdateCounters(uVar4);
          Mem_FreeOrRelease(iVar2,DAT_011e86d8);
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x20;
    } while (iVar5 < *(int *)(this + 0x124));
  }
  pvVar3 = *(void **)(this + 0x120);
  local_4 = local_4 & 0xffffff00;
  if (pvVar3 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar3,0x20,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_00573ec0);
    Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  std::bad_alloc::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005746d0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39bd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3204,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::ChunkyPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279bac,7,0x17,0x10,&DAT_00f29410);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00574570;
  DAT_01279b9c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005747d0  Elemental::ChunkyPrimitive::vf00

ChunkyPrimitive * __thiscall Elemental::ChunkyPrimitive::vf00(ChunkyPrimitive *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00574800  Elemental::ChunkyPrimitive::vf01

void __thiscall
Elemental::ChunkyPrimitive::vf01(ChunkyPrimitive *this,int *param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  LONG LVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  ChunkyPrimitive *unaff_EBP;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  TestNode *pTVar17;
  uint *puVar18;
  uint uVar19;
  TestNode *pTVar20;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined **appuStack_2c [4];
  int *piStack_1c;
  uint uStack_18;
  undefined1 auStack_10 [16];
  
  iVar16 = param_4;
  iVar13 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279b9c);
  IndexedPrimitive::vf01((IndexedPrimitive *)this,param_2,uVar3,iVar13);
  puVar10 = (undefined4 *)0x0;
  if (*(int *)(iVar16 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    if (param_2 != *(int **)(this + 0x124)) {
      if ((int)param_2 < 1) {
        pvVar1 = *(void **)(this + 0x120);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x20,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_00573ec0);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(this + 0x120) = 0;
      }
      else {
        uVar8 = -(uint)((int)(ZEXT48(param_2) * 0x20 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x20)
        ;
        puVar4 = (undefined4 *)
                 std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
        if (puVar4 != (undefined4 *)0x0) {
          puVar10 = puVar4 + 1;
          *puVar4 = param_2;
          _eh_vector_constructor_iterator_
                    (puVar10,0x20,(int)param_2,(_func_void_void_ptr *)&LAB_00573d40,
                     (_func_void_void_ptr *)&LAB_00573ec0);
          this = unaff_EBP;
        }
        if (*(int *)(this + 0x120) != 0) {
          piVar14 = param_2;
          if ((int)*(int **)(this + 0x124) <= (int)param_2) {
            piVar14 = *(int **)(this + 0x124);
          }
          if (piVar14 != (int *)0x0) {
            iVar16 = (int)piVar14 << 5;
            do {
              iVar16 = iVar16 + -0x20;
              piVar14 = (int *)((int)piVar14 + -1);
              Vec_CopyAssign0x18(*(int *)(unaff_EBP + 0x120) + iVar16);
            } while (piVar14 != (int *)0x0);
            this = unaff_EBP;
          }
          pvVar1 = *(void **)(this + 0x120);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,0x20,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_00573ec0);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
        }
        *(undefined4 **)(this + 0x120) = puVar10;
      }
      *(int **)(this + 0x124) = param_2;
    }
    uStack_38 = 0;
    if (0 < (int)param_2) {
      pTVar20 = (TestNode *)0x0;
      piVar14 = param_2;
      while( true ) {
        pTVar17 = pTVar20 + *(int *)(this + 0x120);
        piVar5 = (int *)(**(code **)(*piVar14 + 0x18))(pTVar17 + 10,2);
        (**(code **)(*piVar5 + 0x18))(pTVar17 + 8,2);
        (**(code **)(*piVar14 + 0x18))(auStack_10,4);
        uVar8 = uStack_18;
        if (uStack_18 != *(uint *)(pTVar17 + 4)) {
          uVar19 = uStack_18;
          if ((int)uStack_18 < 1) {
            pvVar1 = *(void **)pTVar17;
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar1,0x18,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0055e8f0
                        );
              Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
            }
            *(int *)pTVar17 = 0;
          }
          else {
            uVar9 = -(uint)((int)((ulonglong)uStack_18 * 0x18 >> 0x20) != 0) |
                    (uint)((ulonglong)uStack_18 * 0x18);
            puVar6 = (uint *)Mem_AllocWithTlsHeap
                                       (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,DAT_011e86e0);
            if (puVar6 == (uint *)0x0) {
              std::exception::exception((exception *)appuStack_2c,&PTR_s_bad_allocation_010f3204,1);
              appuStack_2c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(appuStack_2c,(ThrowInfo *)&DAT_01050758);
            }
            puVar12 = puVar6 + 1;
            *puVar6 = uVar8;
            puVar18 = puVar12;
            _eh_vector_constructor_iterator_
                      (puVar12,0x18,uVar8,(_func_void_void_ptr *)&LAB_0055e920,
                       (_func_void_void_ptr *)&LAB_0055e8f0);
            if (*(int *)pTVar17 != 0) {
              uVar9 = *(uint *)(pTVar17 + 4);
              if ((int)uVar8 < (int)*(uint *)(pTVar17 + 4)) {
                uVar9 = uVar8;
              }
              if (uVar9 != 0) {
                puVar6 = puVar6 + uVar9 * 6 + 3;
                puVar12 = puVar18;
                while( true ) {
                  puVar11 = puVar6 + -6;
                  puVar15 = (uint *)((int)puVar11 + *(int *)pTVar17 + (-8 - (int)puVar18));
                  uVar9 = uVar9 - 1;
                  puVar6[-8] = *puVar15;
                  uVar3 = (&g_HandleTable)[(puVar15[1] & 0xffff) * 2];
                  uStack_38 = (&g_HandleTable_check)[(puVar15[1] & 0xffff) * 2];
                  if (uStack_38 != puVar15[1]) {
                    uVar3 = 0;
                  }
                  Handle_AssignNodeRef(uVar3);
                  *puVar11 = puVar15[2];
                  puVar6[-5] = puVar15[3];
                  puVar6[-4] = puVar15[4];
                  if (uVar9 == 0) break;
                  puVar6 = puVar11;
                }
              }
              pvVar1 = *(void **)pTVar17;
              if (pvVar1 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar1,0x18,*(int *)((int)pvVar1 + -4),
                           (_func_void_void_ptr *)&LAB_0055e8f0);
                Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
              }
              piVar14 = piStack_1c;
            }
            *(uint **)pTVar17 = puVar12;
          }
          *(uint *)(pTVar17 + 4) = uVar19;
        }
        iVar13 = 0;
        iVar16 = 0;
        if (0 < (int)uStack_18) {
          do {
            iVar2 = *(int *)pTVar17;
            uStack_34 = 0;
            uStack_30 = 0;
            piVar5 = (int *)(**(code **)(*piVar14 + 0x18))(&uStack_34,8);
            (**(code **)(*piVar5 + 0x18))(iVar2 + iVar13,4);
            piVar5 = (int *)(iVar13 + 4 + *(int *)pTVar17);
            uVar8 = *(uint *)(iVar13 + 4 + *(int *)pTVar17) & 0xffff;
            pTVar20 = (TestNode *)(&g_HandleTable)[uVar8 * 2];
            if ((((&g_HandleTable_check)[uVar8 * 2] == *piVar5) && (pTVar20 != (TestNode *)0x0)) &&
               (LVar7 = InterlockedDecrement((LONG *)(pTVar20 + 0xc)), LVar7 == 0)) {
              TestNode::vf07(pTVar20);
            }
            iVar16 = iVar16 + 1;
            *piVar5 = 0;
            iVar13 = iVar13 + 0x18;
          } while (iVar16 < (int)uStack_18);
        }
        (**(code **)(*piVar14 + 0x18))(pTVar17 + 0x10,8);
        pTVar20 = pTVar20 + 0x20;
        uStack_38 = uStack_38 + 1;
        *(int *)(pTVar17 + 0x18) = 0;
        if ((int)param_2 <= (int)uStack_38) break;
        this = unaff_EBP;
      }
    }
  }
  return;
}



// 00574c60  Global_ReleaseObj01279BA0

/* AI guess (low): Singleton_ReleaseB - Deletes global object via vtable and clears pointer
   AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseObj01279BA0(void)

{
  if (DAT_01279ba0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279ba0)(1);
  }
  DAT_01279ba0 = (undefined4 *)0x0;
  return;
}



// 00574d50  Elemental::ProgressiveIndexedPrimitive::vf0F

int __thiscall
Elemental::ProgressiveIndexedPrimitive::vf0F
          (ProgressiveIndexedPrimitive *this,undefined4 param_2,int *param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = PatchPrimitive::vf0F((PatchPrimitive *)this,param_2,param_3);
  iVar4 = *(int *)(this + 300);
  iVar3 = 0;
  if (0 < iVar4) {
    puVar2 = (ushort *)(*(int *)(this + 0x128) + 0x12);
    do {
      iVar3 = iVar3 + (uint)*puVar2;
      puVar2 = puVar2 + 0xe;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *param_3 + iVar3;
  }
  return iVar1 + iVar3 * 2;
}



// 00574db0  Obj_FreeMemberIfSet

/* AI name (med): Frees member pointer when nonzero, noreturn */

void Obj_FreeMemberIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00574e60  Elemental::ProgressiveIndexedPrimitive::vf02

void __thiscall
Elemental::ProgressiveIndexedPrimitive::vf02
          (ProgressiveIndexedPrimitive *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar1 = param_3;
  IndexedPrimitive::vf02((IndexedPrimitive *)this,param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_2,this + 0x120);
    param_3 = *(int *)(this + 300);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar1 = 0;
    if (0 < unaff_retaddr) {
      iVar2 = 0;
      do {
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x128) + iVar2,4);
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x128) + 4 + iVar2,4);
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x128) + 8 + iVar2,4);
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x128) + 0x18 + iVar2,2);
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x128) + 0x14 + iVar2,2);
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x128) + 0x16 + iVar2,2);
        Archive_WriteShortPair
                  (param_2,*(undefined2 *)(*(int *)(this + 0x128) + iVar2 + 0x10),
                   *(undefined2 *)(*(int *)(this + 0x128) + 0x12 + iVar2));
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x1c;
      } while (iVar1 < unaff_retaddr);
    }
  }
  return;
}



// 00574f80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  _SINGLE_LIST_ENTRY *p_Var1;
  _SINGLE_LIST_ENTRY *p_Var2;
  uint uVar3;
  PSINGLE_LIST_ENTRY ListEntry;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  undefined1 auStackY_b8 [128];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39c06;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = Elemental::ProgressiveIndexedPrimitive::vftable;
  iVar4 = 0;
  local_4 = 1;
  if (0 < (int)in_ECX[0x4b]) {
    iVar5 = 0;
    do {
      p_Var2 = *(_SINGLE_LIST_ENTRY **)(in_ECX[0x4a] + 0xc + iVar5);
      if (p_Var2 != (_SINGLE_LIST_ENTRY *)0x0) {
        p_Var1 = p_Var2 + 2;
        p_Var1->Next = (_SINGLE_LIST_ENTRY *)((int)&p_Var1->Next[-1].Next + 3);
        if (p_Var1->Next == (_SINGLE_LIST_ENTRY *)0x0) {
          ListEntry = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
          if (ListEntry == (PSINGLE_LIST_ENTRY)0x0) {
            std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3230,1);
            local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
          }
          ListEntry[1].Next = p_Var2;
          InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279670,ListEntry);
        }
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x1c;
    } while (iVar4 < (int)in_ECX[0x4b]);
  }
  if (in_ECX[0x4a] != 0) {
    Mem_FreeOrRelease(in_ECX[0x4a],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  ctor_dtor(uVar3);
  ExceptionList = local_c;
  return;
}



// 005750d0  Elemental::ProgressiveIndexedPrimitive::vf13

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Elemental::ProgressiveIndexedPrimitive::vf13
          (ProgressiveIndexedPrimitive *this,int param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  
  if (*(short *)(this + 0xe4) == 0) {
    return;
  }
  iVar7 = Lookup_GetValueOrZero(param_2);
  pfVar8 = (float *)Table_GetEntryIfPresent(param_2);
  fVar1 = *(float *)(iVar7 + 0x28);
  fVar2 = *(float *)(iVar7 + 0x24);
  fVar3 = *(float *)(iVar7 + 0x2c);
  fVar5 = pfVar8[3] * fVar1 + fVar2 * *pfVar8 + pfVar8[6] * fVar3 + pfVar8[9];
  fVar6 = pfVar8[1] * fVar2 + pfVar8[4] * fVar1 + pfVar8[7] * fVar3 + pfVar8[10];
  fVar1 = pfVar8[2] * fVar2 + pfVar8[5] * fVar1 + pfVar8[8] * fVar3 + pfVar8[0xb];
  fVar1 = (fVar6 * fVar6 + fVar5 * fVar5 + fVar1 * fVar1) * *(float *)(param_2 + 0x228) *
          *(float *)(param_2 + 0x228);
  if ((fVar1 < *(float *)(this + 0x120)) || (iVar7 = 0, *(float *)(this + 0x124) <= fVar1)) {
    iVar4 = *(int *)(this + 300);
    iVar10 = 0;
    iVar9 = 1;
    if (3 < iVar4) {
      pfVar8 = (float *)(*(int *)(this + 0x128) + 0x1c);
      do {
        if (((((pfVar8[-7] <= fVar1) && (iVar7 = iVar9, fVar1 < pfVar8[-6])) ||
             ((*pfVar8 <= fVar1 && (iVar7 = iVar9 + 1, fVar1 < pfVar8[1])))) ||
            ((pfVar8[7] <= fVar1 && (iVar7 = iVar9 + 2, fVar1 < pfVar8[8])))) ||
           ((pfVar8[0xe] <= fVar1 && (iVar7 = iVar9 + 3, fVar1 < pfVar8[0xf])))) goto LAB_00575383;
        iVar10 = iVar10 + 4;
        iVar9 = iVar9 + 4;
        pfVar8 = pfVar8 + 0x1c;
      } while (iVar10 < iVar4 + -3);
    }
    iVar7 = iVar9;
    if (iVar10 < iVar4) {
      pfVar8 = (float *)(*(int *)(this + 0x128) + iVar10 * 0x1c);
      do {
        if ((*pfVar8 <= fVar1) && (iVar7 = iVar9, fVar1 < pfVar8[1])) break;
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + 1;
        pfVar8 = pfVar8 + 7;
        iVar7 = iVar9;
      } while (iVar10 < iVar4);
    }
  }
LAB_00575383:
  iVar7 = iVar7 + _DAT_01279864;
  if (param_4 == DAT_01101264) {
    iVar7 = iVar7 + *(int *)(this + 300);
  }
  if (-1 < iVar7) {
    if (*(int *)(this + 300) < iVar7) {
      iVar7 = *(int *)(this + 300);
    }
    if (iVar7 != 0) {
      iVar7 = *(int *)(this + 0x128) + (iVar7 + -1) * 0x1c;
      Scene_ApplyCurrentState
                (param_2,param_3,param_4,*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 8),
                 *(undefined2 *)(iVar7 + 0x14),*(undefined2 *)(iVar7 + 0x16),
                 *(undefined2 *)(iVar7 + 0x10),*(undefined2 *)(iVar7 + 0x18));
      return;
    }
  }
  Scene_ApplyCurrentState
            (param_2,param_3,param_4,*(undefined4 *)(this + 0xe0),*(undefined4 *)(this + 0xd0),
             *(undefined2 *)(this + 0xea),*(undefined2 *)(this + 0xec),*(undefined2 *)(this + 0xe6),
             *(undefined2 *)(this + 0xe4));
  return;
}



// 00575550  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39c54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3230,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::ProgressiveIndexedPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279bac,7,0x56,0x10,&DAT_00f294c0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00575070;
  DAT_01279ba0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00575650  Elemental::ProgressiveIndexedPrimitive::vf00

ProgressiveIndexedPrimitive * __thiscall
Elemental::ProgressiveIndexedPrimitive::vf00(ProgressiveIndexedPrimitive *this,byte param_2)

{
  std::bad_alloc::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00575680  Elemental::ProgressiveIndexedPrimitive::vf01

void __thiscall
Elemental::ProgressiveIndexedPrimitive::vf01
          (ProgressiveIndexedPrimitive *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  uint uVar8;
  uint unaff_EBX;
  int iVar9;
  int iVar10;
  
  iVar10 = param_4;
  iVar9 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279ba0);
  piVar2 = param_2;
  IndexedPrimitive::vf01((IndexedPrimitive *)this,param_2,uVar3,iVar9);
  if (*(int *)(iVar10 + 0xc) < 1) {
    (**(code **)(*piVar2 + 0x18))(this + 0x120,8);
    (**(code **)(*piVar2 + 0x18))(&param_2,4);
    if (unaff_EBX != *(uint *)(this + 300)) {
      if ((int)unaff_EBX < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x128),DAT_011e86d8);
        *(undefined4 *)(this + 0x128) = 0;
      }
      else {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)unaff_EBX * 0x1c >> 0x20) != 0) |
                                    (uint)((ulonglong)unaff_EBX * 0x1c),&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_
                    (pvVar4,0x1c,unaff_EBX,(_func_void_ptr_void_ptr *)&LAB_00574cd0);
        }
        if (*(int *)(this + 0x128) != 0) {
          uVar8 = unaff_EBX;
          if ((int)*(uint *)(this + 300) <= (int)unaff_EBX) {
            uVar8 = *(uint *)(this + 300);
          }
          if (uVar8 != 0) {
            puVar6 = (undefined4 *)((int)pvVar4 + uVar8 * 0x1c + 8);
            do {
              puVar7 = puVar6 + -7;
              puVar5 = (undefined4 *)((int)puVar7 + *(int *)(this + 0x128) + (-8 - (int)pvVar4));
              uVar8 = uVar8 - 1;
              puVar6[-9] = *puVar5;
              puVar6[-8] = puVar5[1];
              *puVar7 = puVar5[2];
              puVar6[-6] = puVar5[3];
              *(undefined2 *)(puVar6 + -5) = *(undefined2 *)(puVar5 + 4);
              *(undefined2 *)((int)puVar6 + -0x12) = *(undefined2 *)((int)puVar5 + 0x12);
              *(undefined2 *)(puVar6 + -4) = *(undefined2 *)(puVar5 + 5);
              *(undefined2 *)((int)puVar6 + -0xe) = *(undefined2 *)((int)puVar5 + 0x16);
              *(undefined2 *)(puVar6 + -3) = *(undefined2 *)(puVar5 + 6);
              puVar6 = puVar7;
            } while (uVar8 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x128),DAT_011e86d8);
        }
        *(void **)(this + 0x128) = pvVar4;
      }
      *(uint *)(this + 300) = unaff_EBX;
    }
    iVar9 = 0;
    iVar10 = 0;
    if (0 < (int)unaff_EBX) {
      do {
        (**(code **)(*piVar2 + 0x18))(*(int *)(this + 0x128) + iVar9,4);
        (**(code **)(*piVar2 + 0x18))(iVar9 + 4 + *(int *)(this + 0x128),4);
        (**(code **)(*piVar2 + 0x18))(iVar9 + 8 + *(int *)(this + 0x128),4);
        (**(code **)(*piVar2 + 0x18))(iVar9 + 0x18 + *(int *)(this + 0x128),2);
        (**(code **)(*piVar2 + 0x18))(iVar9 + 0x14 + *(int *)(this + 0x128),2);
        (**(code **)(*piVar2 + 0x18))(iVar9 + 0x16 + *(int *)(this + 0x128),2);
        iVar1 = iVar9 + *(int *)(this + 0x128);
        uVar3 = std::bad_alloc::ctor_dtor(piVar2,iVar1 + 0x10,iVar1 + 0x12,8,1);
        *(undefined4 *)(iVar1 + 0xc) = uVar3;
        iVar10 = iVar10 + 1;
        iVar9 = iVar9 + 0x1c;
      } while (iVar10 < (int)unaff_EBX);
    }
  }
  return;
}



// 005758e0  Shutdown_ReleaseDat01279ba4

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat01279ba4(void)

{
  if (DAT_01279ba4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279ba4)(1);
  }
  DAT_01279ba4 = (undefined4 *)0x0;
  return;
}



// 00575920  Elemental::ScrollFramePrimitive::vf00

ScrollFramePrimitive * __thiscall
Elemental::ScrollFramePrimitive::vf00(ScrollFramePrimitive *this,byte param_2)

{
  *(undefined ***)this = vftable;
  FramePrimitive::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00575970  Elemental::ScrollFramePrimitive::vf01

void __thiscall
Elemental::ScrollFramePrimitive::vf01
          (ScrollFramePrimitive *this,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  
  iVar2 = param_4;
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279ba4);
  piVar1 = param_2;
  FramePrimitive::vf01((FramePrimitive *)this,param_2,uVar3,iVar4);
  if (*(int *)(iVar2 + 0xc) < 1) {
    (**(code **)(*piVar1 + 0x18))(&param_4,4);
    *(int **)(this + 0x150) = param_2;
    (**(code **)(*piVar1 + 0x18))(&param_2,4);
    *(undefined4 *)(this + 0x154) = unaff_EBX;
    (**(code **)(*piVar1 + 0x18))(this + 0x158,4);
    (**(code **)(*piVar1 + 0x18))(this + 0x160,8);
    (**(code **)(*piVar1 + 0x18))(this + 0x168,4);
    *(undefined4 *)(this + 0x15c) = 0;
  }
  return;
}



// 00575a20  Elemental::ScrollFramePrimitive::vf02

void __thiscall
Elemental::ScrollFramePrimitive::vf02(ScrollFramePrimitive *this,int *param_2,int param_3)

{
  int iVar1;
  undefined1 uStack00000000;
  
  iVar1 = param_3;
  IndexedPrimitive::vf02((IndexedPrimitive *)this,param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x150);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    (**(code **)(*param_2 + 0x1c))(&uStack00000000,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x158,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x160,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x168,4);
  }
  return;
}



// 00575af0  Elemental::ScrollFramePrimitive::vf1D

void __thiscall Elemental::ScrollFramePrimitive::vf1D(ScrollFramePrimitive *this,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = 0.0;
  fVar3 = 0.0;
  if (*(int *)(this + 0x150) == 0) {
    if (*(int *)(this + 0x154) == 2) {
      fVar3 = *(float *)(this + 0x15c) * *(float *)(this + 0x158);
    }
    else {
      if (1 < *(int *)(this + 0x154) - 3U) goto LAB_00575bfe;
      if (0.0 <= *(float *)(this + 0x15c)) {
        fVar3 = *(float *)(this + 0x158) * *(float *)(this + 0x15c);
      }
      else {
        fVar3 = 0.0;
      }
    }
    fVar2 = *(float *)(this + 0x168);
  }
  else if ((*(int *)(this + 0x150) == 1) && (iVar1 = *(int *)(this + 0x154), -1 < iVar1)) {
    if (iVar1 < 2) {
      if (0.0 <= *(float *)(this + 0x15c)) {
        fVar3 = *(float *)(this + 0x168);
        fVar2 = *(float *)(this + 0x158) * *(float *)(this + 0x15c);
      }
      else {
        fVar3 = *(float *)(this + 0x168);
        fVar2 = 0.0;
      }
    }
    else if (iVar1 == 2) {
      fVar3 = *(float *)(this + 0x168);
      fVar2 = *(float *)(this + 0x15c) * *(float *)(this + 0x158);
    }
  }
LAB_00575bfe:
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 1.0;
  param_2[9] = 0.0;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  *param_2 = fVar2;
  param_2[4] = fVar3;
  fVar3 = *(float *)(this + 0x164);
  param_2[9] = *(float *)(this + 0x160);
  param_2[10] = fVar3;
  param_2[0xb] = 0.0;
  return;
}



// 00575c80  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39c94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3268,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::ScrollFramePrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279ba8,7,0x14,0x10,&DAT_00f29588);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00575ab0;
  DAT_01279ba4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00575d80  Shutdown_ReleaseDat01279ba8

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat01279ba8(void)

{
  if (DAT_01279ba8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279ba8)(1);
  }
  DAT_01279ba8 = (undefined4 *)0x0;
  return;
}



// 00575db0  Elemental::FramePrimitive::ctor_dtor

void __thiscall Elemental::FramePrimitive::ctor_dtor(FramePrimitive *this)

{
  *(undefined ***)this = vftable;
  std::bad_alloc::ctor_dtor();
  return;
}



// 00575dc0  Elemental::IndexedPrimitive::vf02
// (thunk/external - skipped)

// 00575dd0  Elemental::FramePrimitive::vf00

FramePrimitive * __thiscall Elemental::FramePrimitive::vf00(FramePrimitive *this,byte param_2)

{
  *(undefined ***)this = vftable;
  std::bad_alloc::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00575e00  Elemental::FramePrimitive::vf01

void __thiscall
Elemental::FramePrimitive::vf01
          (FramePrimitive *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279ba8);
  IndexedPrimitive::vf01((IndexedPrimitive *)this,param_2,uVar1,param_4);
  Cache_FindOrCreatePush
            (this + 0xd8,0,this,this + 0xd4,Connect::ParamErrorBase::ctor_dtor,this + 0x2c);
  return;
}



// 00575e50  Elemental::ScrollFramePrimitive::vf1B

void __thiscall
Elemental::ScrollFramePrimitive::vf1B(ScrollFramePrimitive *this,undefined4 *param_2)

{
  *(undefined4 *)(this + 0x120) = *param_2;
  *(undefined4 *)(this + 0x124) = param_2[1];
  *(undefined4 *)(this + 0x128) = param_2[2];
  *(undefined4 *)(this + 300) = param_2[3];
  *(undefined4 *)(this + 0x130) = param_2[4];
  *(undefined4 *)(this + 0x134) = param_2[5];
  *(undefined4 *)(this + 0x138) = param_2[6];
  *(undefined4 *)(this + 0x13c) = param_2[7];
  *(undefined4 *)(this + 0x140) = param_2[8];
  *(undefined4 *)(this + 0x144) = param_2[9];
  *(undefined4 *)(this + 0x148) = param_2[10];
  *(undefined4 *)(this + 0x14c) = param_2[0xb];
  return;
}



// 00575ed0  Elemental::ScrollFramePrimitive::vf1C

ScrollFramePrimitive * __thiscall Elemental::ScrollFramePrimitive::vf1C(ScrollFramePrimitive *this)

{
  return this + 0x120;
}



// 00575ee0  Elemental::ScrollFramePrimitive::vf13

void __thiscall
Elemental::ScrollFramePrimitive::vf13
          (ScrollFramePrimitive *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  ScrollFramePrimitive *local_4;
  
  if (*(short *)(this + 0xe4) != 0) {
    local_4 = this;
    HandleTable_Lookup();
    Table_GetIdAndFlag(param_3,param_4,&local_4);
    iVar1 = Table_LookupByKeyWord();
    (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar1 + 0x44));
    Table_FindByWordKey(iVar1);
    (**(code **)(*DAT_0127967c + 0x90))
              (*(undefined4 *)(*(int *)(this + 0xe0) + 4),*(undefined2 *)(this + 0xea));
    Wrap_CallWithDefaults
              (unaff_ESI,unaff_EBP,param_3,local_4,param_4,*(undefined4 *)(this + 0xd0),
               *(undefined2 *)(this + 0xea),*(undefined2 *)(this + 0xec),
               *(undefined2 *)(this + 0xe6),*(undefined2 *)(this + 0xe4));
  }
  return;
}



// 00575fb0  Elemental::FramePrimitive::ctor_dtor

FramePrimitive * __thiscall
Elemental::FramePrimitive::ctor_dtor(FramePrimitive *this,undefined4 param_2)

{
  IndexedPrimitive::ctor_dtor((IndexedPrimitive *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x120) = 0x3f800000;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0x3f800000;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0x3f800000;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  return this;
}



// 00576050  Elemental::ScrollFramePrimitive::vf12

void __thiscall
Elemental::ScrollFramePrimitive::vf12
          (ScrollFramePrimitive *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2];
  if (((((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] == *(int *)(this + 0xd4)) &&
       (iVar1 != 0)) && (iVar3 = Obj_RefreshFromSource(param_2,param_3), iVar3 != 0)) &&
     (cVar2 = Thunk_RegistryForEach(param_2,param_3), cVar2 != '\0')) {
    uVar4 = Curve_ComputeSegmentParam(param_2,param_3);
    (**(code **)(*(int *)this + 0x54))(param_2,param_3,iVar1,uVar4);
  }
  return;
}



// 00576120  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39cd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f32c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::FramePrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279bac,7,0x13,0x10,&DAT_00f29650);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_005760f0;
  DAT_01279ba8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00576220  Global_ReleaseObj01279BAC

/* AI guess (low): Global_ReleaseObj279bac - Releases global pointer via vtable slot 0
   AI name (med): releases global pointer via vtable slot 0 */

void Global_ReleaseObj01279BAC(void)

{
  if (DAT_01279bac != (undefined4 *)0x0) {
    (**(code **)*DAT_01279bac)(1);
  }
  DAT_01279bac = (undefined4 *)0x0;
  return;
}



// 00576250  Elemental::PatchPrimitive::vf17

undefined4 __thiscall
Elemental::PatchPrimitive::vf17
          (PatchPrimitive *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = Adept::DecalSet::vf17((DecalSet *)this,param_2,param_3,param_4);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((0 < *(int *)(this + 0x100)) &&
     (cVar1 = (**(code **)(*(int *)this + 100))(param_2,param_3,param_4), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int *)(this + 0x10c) == 0) ||
     (cVar1 = (**(code **)(*(int *)this + 0x68))(param_2,param_3,param_4), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// 00576370  Flag_CheckDeviceReady

/* AI guess (low): Flag_CheckDeviceReady - returns 0 when two global flags match a state
   AI name (med): returns 0 when two global flags match a state */

undefined4 Flag_CheckDeviceReady(void)

{
  if ((DAT_0110128c == 0) && (DAT_01101278 != 0)) {
    return 0;
  }
  return 1;
}



// 005763a0  Cond_CheckFlagAndGlobals

/* AI guess (low): Cond_CheckFlagAndGlobals - flag byte plus two global checks
   AI name (med): flag byte plus two global checks */

undefined4 Cond_CheckFlagAndGlobals(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x29) == '\0') || (DAT_0110128c != 0)) || (DAT_01101278 == 0)) {
    return 0;
  }
  return 1;
}



// 005763d0  Buffers_AllocPerEntry

/* AI guess (low): Buffers_AllocPerEntry - Loops entries allocating per-entry buffers
   AI name (med): loops entries allocating per-entry buffers */

undefined4 Buffers_AllocPerEntry(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar2 = *(undefined4 *)(*param_1 + 8);
  iVar3 = *(int *)(*param_1 + 0x10);
  iVar6 = 0;
  if (0 < *(int *)(iVar3 + 0xfc)) {
    do {
      iVar4 = *(int *)(iVar3 + 0xf8);
      iVar1 = iVar6 * 8;
      uVar5 = std::bad_alloc::ctor_dtor
                        (*(undefined2 *)(iVar3 + 0xec),*(undefined1 *)(iVar4 + 6 + iVar6 * 8));
      Buffer_UploadRange(uVar2,8,1);
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar4 + iVar1) = uVar5;
    } while (iVar6 < *(int *)(iVar3 + 0xfc));
  }
  FreeList_ReleaseSlot();
  return 0;
}



// 00576480  Table_FindByWordKey

/* AI guess (low): Table_FindByWordKey - searches table for matching word key
   AI name (med): searches table for matching word key */

undefined1 Table_FindByWordKey(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  
  uVar6 = (ushort)*(byte *)(param_1 + 0x40);
  iVar1 = *(int *)(in_ECX + 0xfc);
  iVar7 = 0;
  uVar3 = 1;
  uVar2 = 1;
  if (uVar6 != 0xff) {
    do {
      uVar3 = uVar2;
      iVar4 = 0;
      if (0 < iVar1) {
        piVar5 = *(int **)(in_ECX + 0xf8);
        do {
          if (*(ushort *)(piVar5 + 1) == uVar6) {
            iVar4 = *piVar5;
            if (iVar4 == 0) {
              uVar3 = 0;
            }
            else {
              (**(code **)(*DAT_0127967c + 0x98))
                        (iVar7,*(undefined4 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 0x10));
            }
            break;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 2;
        } while (iVar4 < iVar1);
      }
      uVar6 = (ushort)*(byte *)(param_1 + 0x41 + iVar7);
      iVar7 = iVar7 + 1;
      uVar2 = uVar3;
    } while (uVar6 != 0xff);
  }
  return uVar3;
}



// 00576510  Elemental::PatchPrimitive::vf0F

int __thiscall Elemental::PatchPrimitive::vf0F(PatchPrimitive *this,int *param_2,int *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(this + 0xfc);
  iVar5 = 0;
  if (0 < iVar4) {
    piVar3 = *(int **)(this + 0xf8);
    do {
      if (*piVar3 != 0) {
        iVar5 = iVar5 + (uint)*(byte *)(*piVar3 + 0x10);
      }
      piVar3 = piVar3 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar1 = *(ushort *)(this + 0xec);
  uVar2 = *(ushort *)(this + 0xe8);
  if (param_2 != (int *)0x0) {
    *param_2 = *param_2 + (uint)uVar1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *param_3 + (uint)*(ushort *)(this + 0xe8);
  }
  return (uint)uVar1 * iVar5 + (uint)uVar2 * 2;
}



// 00576580  GetSingleton_01279bc0

/* AI name (med): Lazy static init returns global struct address */

undefined4 * GetSingleton_01279bc0(void)

{
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  return &DAT_01279bc0;
}



// 005765d0  Class_FreeHandle

/* AI name (med): frees pointer member at offset 0 */

void Class_FreeHandle(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00576710  Elemental::IndexedPrimitive::ctor_dtor

IndexedPrimitive * __thiscall
Elemental::IndexedPrimitive::ctor_dtor(IndexedPrimitive *this,undefined4 param_2)

{
  Reset_RenderState(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xf0) = DAT_01277b08;
  *(undefined4 *)(this + 0xf4) = DAT_01277b0c;
  *(undefined2 *)(this + 0xec) = 0;
  *(undefined2 *)(this + 0xe8) = 0;
  return this;
}



// 00576790  Elemental::IndexedPrimitive::vf02

void __thiscall
Elemental::IndexedPrimitive::vf02(IndexedPrimitive *this,IndexedPrimitive *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  IndexedPrimitive *pIStack_24;
  int iStack_20;
  undefined4 uStack_18;
  IndexedPrimitive *pIStack_14;
  int iStack_10;
  
  iStack_10 = param_3;
  pIStack_14 = param_2;
  uStack_18 = 0x5767a4;
  Obj_SerializeFields();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_10 = 2;
    pIStack_14 = this + 0xe4;
    uStack_18 = 0x5767c0;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_18 = 4;
    iStack_20 = 0x5767da;
    (**(code **)(*(int *)param_2 + 0x1c))();
    iVar1 = 0;
    if (0 < *(int *)(this + 0xfc)) {
      do {
        pIStack_24 = (IndexedPrimitive *)(*(int *)(this + 0xf8) + 4 + iVar1 * 8);
        iStack_20 = 2;
        uStack_28 = 0x5767fa;
        (**(code **)(*(int *)param_2 + 0x1c))();
        pIStack_14 = (IndexedPrimitive *)
                     (uint)*(ushort *)(*(int *)(*(int *)(this + 0xf8) + iVar1 * 8) + 0xc);
        uStack_28 = 2;
        (**(code **)(*(int *)param_2 + 0x1c))(&pIStack_14);
        uStack_18 = CONCAT31(uStack_18._1_3_,
                             *(undefined1 *)(*(int *)(*(int *)(this + 0xf8) + iVar1 * 8) + 0x10));
        (**(code **)(*(int *)param_2 + 0x1c))(&uStack_18,1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0xfc));
    }
    iStack_20 = 8;
    pIStack_24 = this + 0xf0;
    uStack_28 = 0x576858;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_28 = 4;
    if (*(int *)(this + 0xe0) == 0) {
      iStack_10 = 0;
      (**(code **)(*(int *)param_2 + 0x1c))(&iStack_10);
    }
    else {
      iStack_10 = 1;
      (**(code **)(*(int *)param_2 + 0x1c))(&iStack_10);
      Archive_WriteShortPair(param_2,*(undefined2 *)(this + 0xe6),*(undefined2 *)(this + 0xe8));
    }
    iVar1 = 4;
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x100);
    if (0 < *(int *)(this + 0x100)) {
      iStack_20 = *(int *)(this + 0x108);
      (**(code **)(*(int *)param_2 + 0x1c))(&iStack_20,4);
      iVar2 = 0;
      if (0 < iStack_20) {
        do {
          (**(code **)(*(int *)param_2 + 0x1c))(*(int *)(this + 0x104) + iVar2 * 4,4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iStack_20);
      }
    }
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x10c,4);
    if (*(int *)(this + 0x10c) != 0) {
      uStack_28 = *(undefined4 *)(this + 0x114);
      (**(code **)(*(int *)param_2 + 0x1c))(&uStack_28,4);
      iVar2 = 0;
      if (0 < iVar1) {
        do {
          (**(code **)(*(int *)param_2 + 0x1c))(*(int *)(this + 0x110) + iVar2 * 4,4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
      }
    }
  }
  return;
}



// 00576980  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  _SINGLE_LIST_ENTRY *p_Var1;
  _SINGLE_LIST_ENTRY *p_Var2;
  PSINGLE_LIST_ENTRY p_Var3;
  undefined4 *in_ECX;
  int iVar4;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39d22;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = Elemental::IndexedPrimitive::vftable;
  iVar4 = 0;
  local_4 = 3;
  if (0 < (int)in_ECX[0x3f]) {
    do {
      p_Var2 = *(_SINGLE_LIST_ENTRY **)(in_ECX[0x3e] + iVar4 * 8);
      if (p_Var2 != (_SINGLE_LIST_ENTRY *)0x0) {
        p_Var1 = p_Var2 + 2;
        p_Var1->Next = (_SINGLE_LIST_ENTRY *)((int)&p_Var1->Next[-1].Next + 3);
        if (p_Var1->Next == (_SINGLE_LIST_ENTRY *)0x0) {
          p_Var3 = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
          if (p_Var3 == (PSINGLE_LIST_ENTRY)0x0) {
            std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f32c8,1);
            local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
          }
          p_Var3[1].Next = p_Var2;
          InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279670,p_Var3);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)in_ECX[0x3f]);
  }
  p_Var2 = (_SINGLE_LIST_ENTRY *)in_ECX[0x38];
  if (p_Var2 != (_SINGLE_LIST_ENTRY *)0x0) {
    p_Var1 = p_Var2 + 2;
    p_Var1->Next = (_SINGLE_LIST_ENTRY *)((int)&p_Var1->Next[-1].Next + 3);
    if (p_Var1->Next == (_SINGLE_LIST_ENTRY *)0x0) {
      p_Var3 = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
      if (p_Var3 == (PSINGLE_LIST_ENTRY)0x0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f32c8,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      p_Var3[1].Next = p_Var2;
      InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279670,p_Var3);
    }
  }
  if (in_ECX[0x44] != 0) {
    Mem_FreeOrRelease(in_ECX[0x44],DAT_011e86d8);
  }
  if (in_ECX[0x41] != 0) {
    Mem_FreeOrRelease(in_ECX[0x41],DAT_011e86d8);
  }
  if (in_ECX[0x3e] != 0) {
    Mem_FreeOrRelease(in_ECX[0x3e],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Class_ShutdownAndCleanup();
  ExceptionList = local_c;
  return;
}



// 00576af0  IndexedPrimitive_Create

/* AI name (med): allocates 0x120 bytes, constructs IndexedPrimitive */

undefined4 IndexedPrimitive_Create(undefined4 param_1)

{
  IndexedPrimitive *pIVar1;
  undefined4 uVar2;
  
  pIVar1 = (IndexedPrimitive *)std::bad_alloc::ctor_dtor(0x120,param_1);
  if (pIVar1 == (IndexedPrimitive *)0x0) {
    return 0;
  }
  uVar2 = Elemental::IndexedPrimitive::ctor_dtor(pIVar1,DAT_01279bac);
  return uVar2;
}



// 00576b20  Elemental::ChunkyPrimitive::vf12

void __thiscall
Elemental::ChunkyPrimitive::vf12(ChunkyPrimitive *this,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2];
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] == *(int *)(this + 0xd4)) &&
      (iVar1 != 0)) && (iVar5 = Obj_RefreshFromSource(param_2,param_3), iVar5 != 0)) {
    iVar2 = *(int *)(this + 0xe0);
    iVar3 = **(int **)(this + 0xf8);
    if (iVar3 != 0) {
      if (*(char *)(iVar5 + 0x28) != '\0') {
        Wrap_Mat4BuildRecord
                  (param_3,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar2 + 4),
                   *(undefined4 *)(this + 0xd0),*(undefined2 *)(this + 0xea),
                   *(undefined2 *)(this + 0xec),*(undefined2 *)(this + 0xe6),
                   *(undefined2 *)(this + 0xe4),*(undefined1 *)(iVar3 + 0x10));
      }
      if (((*(int *)(param_3 + 0x20) != 0) && (cVar4 = Cond_CheckFlagAndGlobals(), cVar4 != '\0'))
         && (cVar4 = Obj_AnyEntryValid(this + 0x40), cVar4 != '\0')) {
        Wrap_005590a0(param_3,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar2 + 4),
                      *(undefined4 *)(this + 0xd0),*(undefined2 *)(this + 0xea),
                      *(undefined2 *)(this + 0xec),*(undefined2 *)(this + 0xe6),
                      *(undefined2 *)(this + 0xe4),*(undefined1 *)(iVar3 + 0x10));
      }
      cVar4 = Thunk_RegistryForEach(param_2,param_3);
      if (cVar4 != '\0') {
        uVar6 = Curve_ComputeSegmentParam(param_2,param_3);
        (**(code **)(*(int *)this + 0x54))(param_2,param_3,iVar1,uVar6);
      }
    }
  }
  return;
}



// 00576c90  Scene_ApplyCurrentState

/* AI guess (low): Scene_ApplyCurrentState - state lookups then vtable 0x12c calls
   AI name (med): state lookups then vtable 0x12C calls */

void Scene_ApplyCurrentState
               (undefined4 param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,
               undefined2 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_retaddr;
  
  uVar4 = param_3;
  iVar3 = param_2;
  param_3 = Table_GetIdAndFlag(param_2,param_3,&param_2);
  iVar1 = *(int *)(iVar3 + 0x3c);
  uVar6 = *(uint *)(iVar1 + 0x70) & 0xffff;
  iVar7 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(iVar1 + 0x70)) {
    iVar7 = 0;
  }
  uVar6 = *(uint *)(iVar7 + 0x40) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar6 * 2];
  iVar2 = (&g_HandleTable_check)[uVar6 * 2];
  if (iVar2 == *(int *)(iVar7 + 0x40)) {
    iVar7 = iVar1;
  }
  else {
    iVar7 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar7 + 0x44));
  Table_FindByWordKey(iVar7);
  uVar5 = param_5;
  (**(code **)(*DAT_0127967c + 0x90))(*(undefined4 *)(param_3 + 4),param_5);
  Wrap_CallWithDefaults(iVar1,iVar2,iVar3,unaff_retaddr,uVar4,param_2,uVar5,param_4,param_5,param_6)
  ;
  return;
}



// 00576db0  Elemental::IndexedPrimitive::vf13

void __thiscall
Elemental::IndexedPrimitive::vf13
          (IndexedPrimitive *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Scene_ApplyCurrentState
            (param_2,param_3,param_4,*(undefined4 *)(this + 0xe0),*(undefined4 *)(this + 0xd0),
             *(undefined2 *)(this + 0xea),*(undefined2 *)(this + 0xec),*(undefined2 *)(this + 0xe6),
             *(undefined2 *)(this + 0xe4));
  return;
}



// 00576e00  Elemental::PatchPrimitive::vf18

void __thiscall Elemental::PatchPrimitive::vf18(PatchPrimitive *this,int *param_2)

{
  int *piVar1;
  
  *param_2 = *param_2 + (uint)*(ushort *)(this + 0xec);
  param_2[1] = param_2[1] + (uint)*(ushort *)(this + 0xe4);
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0xd4) & 0xffff) * 2] == *(int *)(this + 0xd4)) &&
      ((&g_HandleTable)[(*(uint *)(this + 0xd4) & 0xffff) * 2] != 0)) &&
     (piVar1 = (int *)HandleTable_Lookup(), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x38))(param_2);
  }
  return;
}



// 00576e80  Elemental::PatchPrimitive::vf19

undefined4 __thiscall
Elemental::PatchPrimitive::vf19
          (PatchPrimitive *this,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  iVar1 = Table_FindEntryByKey(param_2,0x12);
  if (iVar1 != 0) {
    Table_ComputeEntryPtr(iVar2,&param_2);
    iVar2 = Table_RegisterEntry(iVar2,0,&param_4,*(undefined4 *)(this + 0x108));
    if (iVar2 != 0) {
      iVar2 = 0;
      if (0 < *(int *)(this + 0x108)) {
        do {
          Mat3x4_CopyFromBlock(*(int *)(*(int *)(this + 0x104) + iVar2 * 4) * 0x30 + param_2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(this + 0x108));
      }
      return 1;
    }
  }
  return 0;
}



// 00576f10  std::bad_alloc::ctor_dtor

StaticVB *
std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,ushort *param_3,int *param_4)

{
  void *_Src;
  int iVar1;
  StaticVB *pSVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  void *local_10;
  undefined **local_c [3];
  
  _Src = (void *)Mem_AllocWithTlsHeap((uint)*param_3 * 2,DAT_011e86d8);
  iVar6 = 0;
  if (_Src == (void *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f32c8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_14 = 0;
  if (0 < *param_4) {
    iVar4 = param_4[2];
    iVar5 = 0;
    do {
      iVar1 = 0;
      piVar3 = (int *)(iVar5 + iVar4);
      if (0 < *(int *)(iVar5 + iVar4)) {
        do {
          *(undefined2 *)((int)_Src + iVar6 * 2) = *(undefined2 *)(piVar3[2] + iVar1 * 4);
          iVar4 = param_4[2];
          iVar1 = iVar1 + 1;
          piVar3 = (int *)(iVar5 + iVar4);
          iVar6 = iVar6 + 1;
        } while (iVar1 < *piVar3);
      }
      local_14 = local_14 + 1;
      iVar5 = iVar5 + 0x14;
    } while (local_14 < *param_4);
  }
  local_10 = (void *)0x0;
  pSVar2 = (StaticVB *)ctor_dtor(&local_10,param_2,*param_3,0,2);
  memcpy_s(local_10,(uint)*param_3 * 2,_Src,(uint)*param_3 * 2);
  DirectX::StaticVB::vf01_dup(pSVar2);
  Mem_FreeOrRelease(_Src,DAT_011e86d8);
  return pSVar2;
}



// 00577080  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39d64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f32c8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::IndexedPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b18,7,10,0x10,&DAT_00f29704);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = IndexedPrimitive_Create;
  DAT_01279bac = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00577180  Elemental::IndexedPrimitive::vf00

IndexedPrimitive * __thiscall Elemental::IndexedPrimitive::vf00(IndexedPrimitive *this,byte param_2)

{
  std::bad_alloc::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005771b0  Elemental::PatchPrimitive::vf1A

undefined4 __thiscall Elemental::PatchPrimitive::vf1A(PatchPrimitive *this,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e39d88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 2;
  local_14 = (undefined4 *)0x0;
  local_14 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (0x20,&DAT_011e86e0,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  iVar2 = param_2;
  local_4 = 0;
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  local_14[4] = DAT_01279bc0;
  local_14[5] = DAT_01279bc4;
  local_14[6] = DAT_01279bc8;
  local_14[7] = DAT_01279bcc;
  *local_14 = local_14[4];
  local_14[1] = local_14[5];
  local_14[2] = local_14[6];
  local_14[3] = local_14[7];
  iVar1 = Table_FindEntryByKey(param_2,0x34);
  if (iVar1 != 0) {
    Index_ToOffset16B(iVar2,&param_2);
    iVar1 = 0;
    if (0 < *(int *)(this + 0x114)) {
      do {
        if (7 < iVar1) break;
        local_14[iVar1] =
             *(undefined4 *)(param_2 + *(int *)(*(int *)(this + 0x110) + iVar1 * 4) * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x114));
    }
  }
  iVar2 = Wrap_PoolAllocAndCopyBlock(iVar2,0x34,&local_14,0xffffffff);
  if (iVar2 == 0) {
    if (local_14 != (undefined4 *)0x0) {
      Mem_FreeOrRelease(local_14,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return 0;
  }
  if (local_14 != (undefined4 *)0x0) {
    Mem_FreeOrRelease(local_14,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// 00577350  Elemental::IndexedPrimitive::vf01

void __thiscall
Elemental::IndexedPrimitive::vf01
          (IndexedPrimitive *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_EDI;
  undefined1 *puStack_54;
  int *piStack_50;
  undefined1 auStack_2e [6];
  int iStack_28;
  undefined **ppuStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e39db8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piStack_50 = (int *)param_3;
  puStack_54 = (undefined1 *)0x577392;
  Table_FindIndexBinary();
  piStack_50 = param_2;
  puStack_54 = (undefined1 *)0x57739f;
  Serialize_ConfigBlock();
  if (*(int *)(param_4 + 0xc) < 1) {
    piStack_50 = (int *)0x5773bb;
    (**(code **)(*param_2 + 0x18))();
    piStack_50 = (int *)0x4;
    puStack_54 = auStack_2e + -10;
    (**(code **)(*param_2 + 0x18))();
    if (unaff_EDI != *(uint *)(this + 0xfc)) {
      if ((int)unaff_EDI < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0xf8),DAT_011e86d8);
        *(undefined4 *)(this + 0xf8) = 0;
      }
      else {
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)unaff_EDI * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)unaff_EDI * 8),&DAT_011e86e0);
        if (*(int *)(this + 0xf8) != 0) {
          uVar2 = *(uint *)(this + 0xfc);
          if ((int)unaff_EDI < (int)*(uint *)(this + 0xfc)) {
            uVar2 = unaff_EDI;
          }
          while (uVar2 != 0) {
            iVar1 = *(int *)(this + 0xf8);
            uVar6 = uVar2 - 1;
            *(undefined4 *)(iVar5 + uVar6 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
            *(undefined4 *)(iVar5 + 4 + uVar6 * 8) = *(undefined4 *)(iVar1 + 4 + uVar6 * 8);
            uVar2 = uVar6;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0xf8),DAT_011e86d8);
        }
        *(int *)(this + 0xf8) = iVar5;
      }
      *(uint *)(this + 0xfc) = unaff_EDI;
    }
    iVar5 = 0;
    if (0 < (int)unaff_EDI) {
      do {
        (**(code **)(*param_2 + 0x18))(*(int *)(this + 0xf8) + 4 + iVar5 * 8,2);
        (**(code **)(*param_2 + 0x18))(auStack_10,2);
        (**(code **)(*param_2 + 0x18))(&iStack_14,1);
        *(undefined4 *)(*(int *)(this + 0xf8) + iVar5 * 8) = 0;
        *(undefined1 *)(*(int *)(this + 0xf8) + 6 + iVar5 * 8) = (undefined1)uStack_4;
        if (iVar5 == 0) {
          *(undefined2 *)(this + 0xec) = puStack_8._0_2_;
          *(undefined2 *)(this + 0xea) = 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)unaff_EDI);
    }
    (**(code **)(*param_2 + 0x18))(this + 0xf0,8);
    Obj_AllocInitFourFields(&iStack_14,0xffffffb0,Buffers_AllocPerEntry,this,0,0);
    std::bad_alloc::ctor_dtor(this + 0xf0,&iStack_14);
    if (iStack_14 != 0) {
      SegArray_PushBack(auStack_2e + -0xe);
    }
    RefTable_ReleaseThis();
    Cache_FindOrCreatePush
              (this + 0xd8,0,this,this + 0xd4,Connect::ParamErrorBase::ctor_dtor,this + 0x2c);
    (**(code **)(*param_2 + 0x18))(auStack_2e + -10,4);
    if (unaff_EDI != 0) {
      uVar7 = std::bad_alloc::ctor_dtor(param_2,this + 0xe6,this + 0xe8,8,1);
      *(undefined4 *)(this + 0xe0) = uVar7;
    }
    (**(code **)(*param_2 + 0x18))(this + 0x100,4);
    if (0 < *(int *)(this + 0x100)) {
      (**(code **)(*param_2 + 0x18))(&puStack_54,4);
      puVar4 = puStack_54;
      if (puStack_54 != *(undefined1 **)(this + 0x108)) {
        if ((int)puStack_54 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x104),DAT_011e86d8);
          *(undefined4 *)(this + 0x104) = 0;
        }
        else {
          iVar5 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)(ZEXT48(puStack_54) * 4 >> 0x20) != 0) |
                             (uint)(ZEXT48(puStack_54) * 4),&DAT_011e86e0);
          if (*(int *)(this + 0x104) != 0) {
            puVar3 = *(undefined1 **)(this + 0x108);
            if ((int)puVar4 < (int)*(undefined1 **)(this + 0x108)) {
              puVar3 = puVar4;
            }
            while (puVar3 != (undefined1 *)0x0) {
              *(undefined4 *)(iVar5 + (int)(puVar3 + -1) * 4) =
                   *(undefined4 *)(*(int *)(this + 0x104) + -4 + (int)puVar3 * 4);
              puVar3 = puVar3 + -1;
            }
            Mem_FreeOrRelease(*(undefined4 *)(this + 0x104),DAT_011e86d8);
          }
          *(int *)(this + 0x104) = iVar5;
        }
        *(undefined1 **)(this + 0x108) = puVar4;
      }
      iVar5 = 0;
      if (0 < (int)puStack_54) {
        do {
          (**(code **)(*param_2 + 0x18))(*(int *)(this + 0x104) + iVar5 * 4,4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_54);
      }
    }
    (**(code **)(*param_2 + 0x18))(this + 0x10c,4);
    if (*(int *)(this + 0x10c) != 0) {
      piStack_50 = (int *)0x5776d9;
      (**(code **)(*param_2 + 0x18))();
      if (iStack_28 != *(int *)(this + 0x114)) {
        if (iStack_28 < 1) {
          piStack_50 = (int *)0x57779f;
          Mem_FreeOrRelease();
          *(undefined4 *)(this + 0x110) = 0;
        }
        else {
          piStack_50 = (int *)0x577710;
          iVar5 = Mem_AllocWithTlsHeap();
          if (iVar5 == 0) {
            piStack_50 = (int *)0x577727;
            std::exception::exception((exception *)&ppuStack_18,&PTR_s_bad_allocation_010f32c8,1);
            ppuStack_18 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            piStack_50 = (int *)0x57773e;
            _CxxThrowException(&ppuStack_18,(ThrowInfo *)&DAT_01050758);
          }
          if (*(int *)(this + 0x110) != 0) {
            iVar1 = *(int *)(this + 0x114);
            if (iStack_28 < *(int *)(this + 0x114)) {
              iVar1 = iStack_28;
            }
            while (iVar1 != 0) {
              *(undefined4 *)(iVar5 + (iVar1 + -1) * 4) =
                   *(undefined4 *)(*(int *)(this + 0x110) + -4 + iVar1 * 4);
              iVar1 = iVar1 + -1;
            }
            piStack_50 = (int *)0x577784;
            Mem_FreeOrRelease();
          }
          *(int *)(this + 0x110) = iVar5;
        }
        *(int *)(this + 0x114) = iStack_28;
      }
      iVar5 = 0;
      if (0 < iStack_28) {
        do {
          piStack_50 = (int *)0x5777d5;
          (**(code **)(*param_2 + 0x18))();
          iVar5 = iVar5 + 1;
        } while (iVar5 < iStack_28);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00577800  Shutdown_ReleaseGlobal279bd4

/* AI name (med): deletes global object via vtable if set, nulls it */

void Shutdown_ReleaseGlobal279bd4(void)

{
  if (DAT_01279bd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279bd4)(1);
  }
  DAT_01279bd4 = (undefined4 *)0x0;
  return;
}



// 00577830  Subsystem_CleanupAll

/* AI guess (low): Subsystem_CleanupAll - Calls several shutdown helpers with stack buffer
   AI name (med): calls shutdown helpers with stack buffer */

void Subsystem_CleanupAll(void)

{
  undefined1 auStackY_9c [128];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e30f2e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uStack_4 = 2;
  Queue_DrainItems(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  Class_ClearPtrArray();
  Class_ClearPtrArray();
  uStack_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = pvStack_c;
  return;
}



// 00577850  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39e04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f32cc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::Atom");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,7,8,1,&DAT_00f297b8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01279bd4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00577950  Wrap_Call0049bb60

/* AI guess (low): Wrap_ForwardOneArg - Single call forward to FUN_0049bb60
   AI name (med): single call forward to Call_0049bb60 */

void Wrap_Call0049bb60(undefined4 param_1)

{
  Class_InitDefaults(param_1);
  return;
}



// 00577970  Stream_WriteIdField

/* AI name (med): Writes id via callee, flag field if high bits set */

void Stream_WriteIdField(int *param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279bd4);
  Resource_LoadStreamPos(param_1,uVar1,param_3);
  if (0xfffff < (*param_2 & 0xfff00000)) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,0x30);
  }
  return;
}



// 005779d0  Stream_ReadBlock0x30

/* AI guess (low): Stream_ReadBlock0x30 - Forwards to base then reads 0x30-byte block
   AI name (med): forwards to base then reads 0x30-byte block */

void Stream_ReadBlock0x30(int *param_1,undefined4 param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x30);
  return;
}



// 00577a00  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_663c;
  int iStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e39e41;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_663c;
  ExceptionList = &local_c;
  piVar1 = *(int **)(*param_2 + 8);
  local_6634 = param_2;
  uVar3 = (**(code **)(*piVar1 + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x664cU);
  Cache_LookupLocked(DAT_0127795c,uVar3);
  iStack_4 = 0;
  if (iStack_662c == *(int *)(iStack_6630 + 4)) {
    ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    iStack_4 = CONCAT31(iStack_4._1_3_,1);
    iVar4 = Serial_CreateObjectFromClass(piVar1,&ppuStack_6628,4,DAT_01279bd4);
    iStack_6638 = iVar4;
    if (0 < iStack_661c) {
      Stub_ReturnVoid();
      iVar5 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",piVar1[10]);
      if (iVar5 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    if (iVar4 == 0) {
      uStack_663c = 0;
    }
    else {
      uStack_663c = *(undefined4 *)(iVar4 + 4);
      InterlockedIncrement((LONG *)(iVar4 + 0xc));
    }
    iStack_4._0_1_ = 2;
    uVar3 = (**(code **)(*piVar1 + 4))();
    iVar4 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    Map_FindOrInsertValue(uVar3);
    Handle_AssignNodeRefChecked(&uStack_663c);
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    iStack_4._0_1_ = 1;
    TableRef_ReleaseEntry();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
    param_2 = local_6634;
  }
  else {
    iStack_6638 = Handle_ResolveObject();
  }
  if (**(int **)(*param_2 + 0x1c) == 0) {
    Handle_AssignNodeRef(iStack_6638);
  }
  FreeList_ReleaseSlot();
  InterlockedDecrement((LONG *)(iStack_6630 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iStack_6630 + 0xc));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_663c);
  return;
}



// 00577c10  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01279bd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279bd8)(1);
  }
  DAT_01279bd8 = (undefined4 *)0x0;
  return;
}



// 00577ce0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  PSINGLE_LIST_ENTRY ListEntry;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39e78;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -6);
  ExceptionList = &local_c;
  *in_ECX = Elemental::VertexDeclaration::vftable;
  local_4 = 0;
  if (in_ECX[0x11] != 0) {
    ListEntry = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_01279910);
    if (ListEntry == (PSINGLE_LIST_ENTRY)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f32d0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    ListEntry[1].Next = (_SINGLE_LIST_ENTRY *)in_ECX[0x11];
    InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279660,ListEntry);
    in_ECX[0x11] = 0;
  }
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease(uVar1);
  ExceptionList = local_c;
  return;
}



// 00577dc0  Vector_ResizeElements8

/* AI name (med): resizes 8-byte element array, copies data */

int * Vector_ResizeElements8(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar3 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)unaff_EBX * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)unaff_EBX * 8),&DAT_011e86e0);
      if (*unaff_retaddr != 0) {
        uVar2 = unaff_retaddr[1];
        if ((int)unaff_EBX < unaff_retaddr[1]) {
          uVar2 = unaff_EBX;
        }
        while (uVar2 != 0) {
          iVar1 = *unaff_retaddr;
          uVar5 = uVar2 - 1;
          *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
          *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar1 + 4 + uVar5 * 8);
          uVar2 = uVar5;
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = iVar4;
    }
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar3 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 8);
  }
  return piVar3;
}



// 00577e90  Serializer_ReadArrayOfFour

/* AI guess (low): Wrap_530d60 - Calls FUN_00530d60 after setup
   AI name (med): reads count then four-field entries from stream */

int * Serializer_ReadArrayOfFour(int *param_1,int *param_2)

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
      Serializer_ReadFourFields(param_1,*piVar1 + iVar2 * 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 00577ef0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e39ec4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f32d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::VertexDeclaration");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,7,0x5e,0,&DAT_00f297dc);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00577c60;
  DAT_01279bd8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00577ff0  Elemental::VertexDeclaration::vf00

VertexDeclaration * __thiscall
Elemental::VertexDeclaration::vf00(VertexDeclaration *this,byte param_2)

{
  std::bad_alloc::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00578090  Elemental::VertexDeclaration::vf01

void __thiscall
Elemental::VertexDeclaration::vf01
          (VertexDeclaration *this,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  int iStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e39ee8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01279bd8);
  Resource_LoadStreamPos(param_2,uVar2,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,4,uVar1);
    *(undefined4 *)(this + 0x44) = 0;
    uStack_1c = 0;
    iStack_18 = 0;
    uStack_4 = 0;
    Vector_ResizeElements8(param_2,&uStack_1c);
    if (iStack_18 != 0) {
      (**(code **)(*DAT_0127967c + 0x124))(&uStack_1c,this + 0x44);
    }
    if (uStack_1c != 0) {
      Mem_FreeOrRelease(uStack_1c,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00578170  Elemental::VertexDeclaration::vf02

void __thiscall Elemental::VertexDeclaration::vf02(VertexDeclaration *this,int *param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_81e [2];
  int aiStack_81c [2];
  undefined1 auStack_814 [8];
  undefined1 auStack_80c [2048];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e39f1b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_81e + -0xe);
  ExceptionList = &local_c;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4,uVar1);
    local_c = (void *)0x0;
    (**(code **)(**(int **)(this + 0x44) + 0x10))
              (*(int **)(this + 0x44),auStack_814,auStack_81e + -10);
    Vec8_AssignFromBuffer(auStack_80c,0);
    Serializer_ReadArrayOfFour(param_2,aiStack_81c);
    if (aiStack_81c[0] != 0) {
      Mem_FreeOrRelease(aiStack_81c[0],DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00578270  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_663c;
  int iStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e39f61;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_663c;
  ExceptionList = &local_c;
  piVar1 = *(int **)(*param_2 + 8);
  local_6634 = param_2;
  uVar3 = (**(code **)(*piVar1 + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x664cU);
  Cache_LookupLocked(DAT_0127795c,uVar3);
  iStack_4 = 0;
  if (iStack_662c == *(int *)(iStack_6630 + 4)) {
    ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    iStack_4 = CONCAT31(iStack_4._1_3_,1);
    iVar4 = Serial_CreateObjectFromClass(piVar1,&ppuStack_6628,4,DAT_01279bd8);
    iStack_6638 = iVar4;
    if (0 < iStack_661c) {
      Stub_ReturnVoid();
      iVar5 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",piVar1[10]);
      if (iVar5 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    if (iVar4 == 0) {
      uStack_663c = 0;
    }
    else {
      uStack_663c = *(undefined4 *)(iVar4 + 4);
      InterlockedIncrement((LONG *)(iVar4 + 0xc));
    }
    iStack_4._0_1_ = 2;
    uVar3 = (**(code **)(*piVar1 + 4))();
    iVar4 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    Map_FindOrInsertValue(uVar3);
    Handle_AssignNodeRefChecked(&uStack_663c);
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    iStack_4._0_1_ = 1;
    TableRef_ReleaseEntry();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
    param_2 = local_6634;
  }
  else {
    iStack_6638 = Handle_ResolveObject();
  }
  if ((*(int **)(*param_2 + 0x1c) != (int *)0x0) && (**(int **)(*param_2 + 0x1c) == 0)) {
    Handle_AssignNodeRef(iStack_6638);
  }
  FreeList_ReleaseSlot();
  InterlockedDecrement((LONG *)(iStack_6630 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iStack_6630 + 0xc));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_663c);
  return;
}



// 00578480  Global_ReleaseSlotbdc

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlotbdc(void)

{
  if (DAT_01279bdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01279bdc)(1);
  }
  DAT_01279bdc = (undefined4 *)0x0;
  return;
}



// 005784b0  Util_IsNull

/* AI name (high): returns whether argument is zero */

bool Util_IsNull(int param_1)

{
  return param_1 == 0;
}



// 005784c0  Elemental::Shader::vf0E

void __thiscall Elemental::Shader::vf0E(void)

{
  return;
}



// 005786c0  Dtor_ObjectWithFree

/* AI name (med): Calls base cleanup, frees object if flagged */

void Dtor_ObjectWithFree(byte param_1)

{
  undefined4 in_ECX;
  
  std::bad_alloc::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005786f0  Shader_CheckModelSupport

/* AI name (high): D3DXGetShaderVersion checks shader model levels */

undefined4 Shader_CheckModelSupport(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  undefined4 unaff_EBP;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint uStack_28;
  uint local_18;
  undefined4 local_8;
  
  iVar2 = Connect_EnsureInitAndGet();
  if (iVar2 == 0) {
    return 1;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x24);
  Wrap_ForwardVtable14(param_1,param_2);
  uVar8 = 0;
  if (local_18 == 0) {
    return 1;
  }
  do {
    uVar3 = Wrap_VirtualCall38(param_2,uVar8);
    Obj_VirtualCall18(param_1,uVar3);
    D3DXGetShaderVersion(local_8);
    uVar4 = D3DXGetShaderVersion(local_8);
    cVar6 = (char)unaff_EBP;
    bVar7 = (byte)((uint)unaff_EBP >> 8);
    if (uStack_28 == 0) {
      if (1 < bVar7) {
        return 0;
      }
      if (bVar7 == 1) {
        bVar9 = cVar6 == '\0';
        bVar10 = cVar6 == '\x01';
LAB_005787c4:
        if (!bVar9 && !bVar10) {
          return 0;
        }
      }
    }
    else if (uStack_28 == 1) {
      if (2 < bVar7) {
        return 0;
      }
      if (bVar7 == 2) {
        bVar9 = false;
        bVar10 = cVar6 == '\0';
        goto LAB_005787c4;
      }
    }
    else if (uStack_28 == 2) {
      if (3 < bVar7) {
        return 0;
      }
      if (bVar7 == 3) {
        bVar9 = false;
        bVar10 = cVar6 == '\0';
        goto LAB_005787c4;
      }
    }
    bVar7 = (byte)((uVar4 & 0xffff) >> 8);
    cVar6 = (char)(uVar4 & 0xffff);
    switch(uVar1) {
    case 0:
      bVar9 = bVar7 == 0;
      bVar10 = bVar7 == 1;
      goto LAB_005787f8;
    case 1:
      if (2 < bVar7) {
        return 0;
      }
      if (bVar7 != 2) break;
      bVar9 = false;
      bVar10 = cVar6 == '\0';
      goto LAB_005787ff;
    case 2:
    case 3:
      bVar9 = bVar7 < 2;
      bVar10 = bVar7 == 2;
LAB_005787f8:
      if (!bVar9 && !bVar10) {
        return 0;
      }
      if (bVar10) {
        bVar9 = cVar6 == '\0';
        bVar10 = cVar6 == '\x01';
LAB_005787ff:
        if (!bVar9 && !bVar10) {
          return 0;
        }
      }
      break;
    case 4:
      if (3 < bVar7) {
        return 0;
      }
      if (bVar7 == 3) {
        bVar9 = false;
        bVar10 = cVar6 == '\0';
        goto LAB_005787ff;
      }
    }
    iVar2 = (**(code **)(*DAT_0127967c + 0xf8))(0);
    iVar5 = (**(code **)(*DAT_0127967c + 0xfc))(0);
    if (((iVar2 != 0) && (*(char *)(iVar2 + 3) + -0x30 < (int)(uStack_28 >> 8 & 0xff))) ||
       ((iVar5 != 0 && (*(char *)(iVar5 + 3) + -0x30 < (int)(uint)bVar7)))) {
      return 0;
    }
    uVar8 = uVar8 + 1;
    if (local_18 <= uVar8) {
      return 1;
    }
  } while( true );
}



// 00578980  Dtor_FreeFirstMember

/* AI name (med): Frees first member pointer if nonnull */

void Dtor_FreeFirstMember(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00578e70  Wrap_FreeMember0x08

/* AI name (med): frees member at offset 0x08 if set */

void Wrap_FreeMember0x08(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00578e90  Wrap_FreeMember8

/* AI name (med): frees member pointer at offset 8 */

void Wrap_FreeMember8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00578eb0  Elemental::Shader::vf02

void __thiscall Elemental::Shader::vf02(Shader *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,8);
  }
  return;
}



// 00578ee0  Obj_FreeOnly

/* AI guess (low): Obj_FreeOnly - Frees object via FUN_00466680
   AI name (med): frees object pointer if set */

void Obj_FreeOnly(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00578f00  Wrap_FreeMember0x08B

/* AI name (med): frees member at offset 0x08 if set, duplicate pattern */

void Wrap_FreeMember0x08B(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00578f20  Class_FreeOwnedPtr0x8

/* AI name (med): Frees owned pointer at member offset 8 if set */

void Class_FreeOwnedPtr0x8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00578f60  Table_InsertionSortEntries

/* AI name (med): Nested insertion sort over 12-byte entry arrays */

void Table_InsertionSortEntries(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_20;
  int local_1c;
  int local_14;
  
  local_1c = -1;
  if (-1 < *(int *)(in_ECX + 0x28)) {
    local_20 = -0x10;
    do {
      if (local_1c < 0) {
        piVar7 = (int *)(in_ECX + 0x34);
      }
      else {
        piVar7 = (int *)(*(int *)(in_ECX + 0x44) + local_20);
      }
      iVar5 = 1;
      if (1 < *piVar7) {
        iVar6 = 0xc;
        do {
          uVar2 = *(undefined8 *)(piVar7[2] + iVar6);
          uVar3 = *(undefined4 *)(piVar7[2] + iVar6 + 8);
          iVar4 = iVar5;
          if (0 < iVar5) {
            iVar8 = iVar6;
            do {
              puVar1 = (undefined8 *)(piVar7[2] + iVar8);
              local_14 = (int)uVar2;
              if (*(int *)((int)puVar1 + -0xc) <= local_14) break;
              *puVar1 = *(undefined8 *)((int)puVar1 + -0xc);
              iVar4 = iVar4 + -1;
              iVar8 = iVar8 + -0xc;
              *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((int)puVar1 + -4);
            } while (0 < iVar4);
          }
          puVar1 = (undefined8 *)(piVar7[2] + iVar4 * 0xc);
          *puVar1 = uVar2;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(puVar1 + 1) = uVar3;
          iVar6 = iVar6 + 0xc;
        } while (iVar5 < *piVar7);
      }
      local_20 = local_20 + 0x10;
      local_1c = local_1c + 1;
    } while (local_1c < *(int *)(in_ECX + 0x28));
  }
  return;
}



// 00579040  Sort_InsertionRecords16

/* AI name (med): insertion sort of 16-byte records by key */

void Sort_InsertionRecords16(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10;
  
  iVar7 = 1;
  if (1 < *(int *)(in_ECX + 0x4c)) {
    iVar5 = 0x10;
    do {
      uVar1 = *(undefined8 *)(*(int *)(in_ECX + 0x54) + iVar5);
      uVar2 = *(undefined8 *)(*(int *)(in_ECX + 0x54) + 8 + iVar5);
      iVar4 = iVar7;
      if (0 < iVar7) {
        local_10 = (int)uVar1;
        iVar6 = iVar5;
        do {
          puVar3 = (undefined8 *)(*(int *)(in_ECX + 0x54) + iVar6);
          if (*(int *)(puVar3 + -2) <= local_10) break;
          *puVar3 = puVar3[-2];
          iVar4 = iVar4 + -1;
          iVar6 = iVar6 + -0x10;
          puVar3[1] = puVar3[-1];
        } while (0 < iVar4);
      }
      puVar3 = (undefined8 *)(iVar4 * 0x10 + *(int *)(in_ECX + 0x54));
      iVar7 = iVar7 + 1;
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      iVar5 = iVar5 + 0x10;
    } while (iVar7 < *(int *)(in_ECX + 0x4c));
  }
  return;
}



// 005790d0  Table_BinarySearchKey_005790d0

/* AI name (med): binary search of sorted 12-byte key records */

int Table_BinarySearchKey_005790d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  
  piVar3 = (int *)(param_1 * 0x10 + *(int *)(in_ECX + 0x44));
  iVar6 = 0;
  iVar5 = *piVar3 + -1;
  iVar1 = piVar3[2];
  if (-1 < iVar5) {
    do {
      iVar4 = (iVar5 + iVar6) / 2;
      iVar2 = *(int *)(iVar1 + iVar4 * 0xc);
      if (param_2 == iVar2) {
        return iVar1 + iVar4 * 0xc;
      }
      if (param_2 < iVar2) {
        iVar5 = iVar4 + -1;
      }
      else {
        iVar6 = iVar4 + 1;
      }
    } while (iVar6 <= iVar5);
  }
  return 0;
}



// 00579130  Table_BinarySearchKey

/* AI name (med): binary search over sorted 12-byte entries */

int Table_BinarySearchKey(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *(int *)(in_ECX + 0x34) + -1;
  if (-1 < iVar3) {
    do {
      iVar2 = (iVar3 + iVar4) / 2;
      iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + iVar2 * 0xc);
      if (param_1 == iVar1) {
        return *(int *)(in_ECX + 0x3c) + iVar2 * 0xc;
      }
      if (param_1 < iVar1) {
        iVar3 = iVar2 + -1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  return 0;
}



// 00579180  Table_BinarySearch16Byte

/* AI name (med): binary search of sorted 16-byte entries by key */

int Table_BinarySearch16Byte(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *(int *)(in_ECX + 0x4c) + -1;
  if (-1 < iVar3) {
    do {
      iVar2 = (iVar3 + iVar4) / 2;
      iVar1 = *(int *)(iVar2 * 0x10 + *(int *)(in_ECX + 0x54));
      if (param_1 == iVar1) {
        return iVar2 * 0x10 + *(int *)(in_ECX + 0x54);
      }
      if (param_1 < iVar1) {
        iVar3 = iVar2 + -1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  return 0;
}



// 00579700  Obj_FreeOwnedPtr3

/* AI name (med): Frees owned pointer at offset 0x18 when set */

void Obj_FreeOwnedPtr3(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x18),DAT_011e86d8);
  }
  return;
}



// 00579720  Vec_DestroyArray16

/* AI name (med): Destroys 16-byte element array then frees */

void Vec_DestroyArray16(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),Wrap_FreeMember0x08);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 005799a0  Vector_PushBackRaw16

/* AI name (med): Appends 16-byte element, grows buffer when full */

int Vector_PushBackRaw16(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = *in_ECX;
  iVar8 = iVar1 + 1;
  if (in_ECX[1] < iVar8) {
    in_ECX[1] = iVar8;
  }
  if ((in_ECX[3] < iVar8) && (uVar2 = in_ECX[1], uVar2 != in_ECX[3])) {
    if ((int)uVar2 < 1) {
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
      in_ECX[2] = 0;
    }
    else {
      pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar4,0x10,uVar2,(_func_void_ptr_void_ptr *)&LAB_00578890);
      }
      if (in_ECX[2] != 0) {
        iVar8 = in_ECX[3];
        if (iVar1 < in_ECX[3]) {
          iVar8 = iVar1;
        }
        if (iVar8 != 0) {
          iVar6 = iVar8 << 4;
          do {
            iVar3 = in_ECX[2];
            iVar7 = iVar6 + -0x10;
            iVar8 = iVar8 + -1;
            *(undefined8 *)(iVar7 + (int)pvVar4) = *(undefined8 *)(iVar3 + iVar7);
            *(undefined8 *)(iVar6 + -8 + (int)pvVar4) = *(undefined8 *)(iVar3 + iVar7 + 8);
            iVar6 = iVar7;
          } while (iVar8 != 0);
        }
        Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
      }
      in_ECX[2] = (int)pvVar4;
    }
    in_ECX[3] = uVar2;
  }
  *in_ECX = iVar1 + 1;
  puVar5 = (undefined8 *)(iVar1 * 0x10 + in_ECX[2]);
  *puVar5 = *param_1;
  puVar5[1] = param_1[1];
  return iVar1;
}



// 00579c20  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x30,DAT_01279910);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3300,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  Class_PopulateFromCollections(*(undefined4 *)(in_ECX + 0x18),param_1);
  return puVar1;
}



// 00579cb0  Scene_CollectMatchingEntries

/* AI guess (low): Scene_CollectMatchingEntries_00579cb0 - collects matching entries via lookup
   callbacks, body cut
   AI name (med): collects matching entries via lookup callbacks, body cut */

void Scene_CollectMatchingEntries(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int iStack_14;
  uint uStack_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  local_1c = 0;
  if (0 < *param_1) {
    do {
      iVar5 = local_1c;
      iVar4 = *(int *)(param_1[2] + local_1c * 4);
      local_18 = iVar4;
      cVar3 = Str_IsBlankWide();
      if (((cVar3 == '\0') && (cVar3 = ShaderParam_ResolveKind(iVar4,&local_28), cVar3 != '\0')) &&
         (cVar3 = Stub_ReturnOneB(local_28), cVar3 != '\0')) {
        local_8 = *(undefined4 *)(iVar4 + 8);
        local_4 = *(undefined4 *)(iVar4 + 0x10);
        local_c = local_28;
        local_20 = 0;
        if (0 < *(int *)(in_ECX + 0x28)) {
          local_24 = 0;
          while( true ) {
            if ((*(int *)(*(int *)(in_ECX + 0x24) + local_20 * 4) != 0) &&
               (iVar4 = (**(code **)(**(int **)(in_ECX + 0x18) + 0xf8))
                                  (*(int **)(in_ECX + 0x18),*(undefined4 *)(iVar4 + 8),
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(in_ECX + 0x24) + local_20 * 4) + 4)),
               iVar4 != 0)) {
              piVar11 = (int *)(*(int *)(in_ECX + 0x44) + local_24);
              iVar5 = *piVar11;
              iVar4 = iVar5 + 1;
              if (piVar11[1] < iVar4) {
                piVar11[1] = iVar4;
              }
              iStack_14 = iVar5;
              if ((piVar11[3] < iVar4) &&
                 (uVar10 = piVar11[1], uStack_10 = uVar10, uVar10 != piVar11[3])) {
                if ((int)uVar10 < 1) {
                  Mem_FreeOrRelease(piVar11[2],DAT_011e86d8);
                  piVar11[2] = 0;
                }
                else {
                  iVar4 = std::bad_alloc::ctor_dtor
                                    (-(uint)((int)((ulonglong)uVar10 * 0xc >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar10 * 0xc),&DAT_011e86e0);
                  if (piVar11[2] != 0) {
                    iVar8 = piVar11[3];
                    if (iVar5 < piVar11[3]) {
                      iVar8 = iVar5;
                    }
                    if (iVar8 != 0) {
                      iVar5 = iVar8 * 0xc;
                      do {
                        iVar9 = piVar11[2];
                        iVar6 = iVar5 + -0xc;
                        *(undefined8 *)(iVar6 + iVar4) = *(undefined8 *)(iVar9 + iVar6);
                        iVar8 = iVar8 + -1;
                        *(undefined4 *)(iVar5 + -4 + iVar4) = *(undefined4 *)(iVar9 + iVar6 + 8);
                        iVar5 = iVar6;
                      } while (iVar8 != 0);
                      iVar5 = iStack_14;
                    }
                    Mem_FreeOrRelease(piVar11[2],DAT_011e86d8);
                  }
                  piVar11[2] = iVar4;
                  uVar10 = uStack_10;
                }
                piVar11[3] = uVar10;
              }
              *piVar11 = iVar5 + 1;
              puVar1 = (undefined8 *)(piVar11[2] + iVar5 * 0xc);
              *puVar1 = CONCAT44(local_8,local_c);
              *(undefined4 *)(puVar1 + 1) = local_4;
              iVar5 = *(int *)(in_ECX + 0x34);
              iVar4 = iVar5 + 1;
              if (*(int *)(in_ECX + 0x38) < iVar4) {
                *(int *)(in_ECX + 0x38) = iVar4;
              }
              if ((*(int *)(in_ECX + 0x40) < iVar4) &&
                 (uVar10 = *(uint *)(in_ECX + 0x38), uStack_10 = uVar10,
                 uVar10 != *(uint *)(in_ECX + 0x40))) {
                if ((int)uVar10 < 1) {
                  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x3c),DAT_011e86d8);
                  *(undefined4 *)(in_ECX + 0x3c) = 0;
                }
                else {
                  iVar8 = std::bad_alloc::ctor_dtor
                                    (-(uint)((int)((ulonglong)uVar10 * 0xc >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar10 * 0xc),&DAT_011e86e0);
                  if (*(int *)(in_ECX + 0x3c) != 0) {
                    iVar9 = *(int *)(in_ECX + 0x40);
                    if (iVar5 < *(int *)(in_ECX + 0x40)) {
                      iVar9 = iVar5;
                    }
                    if (iVar9 != 0) {
                      iVar6 = iVar9 * 0xc;
                      do {
                        iVar2 = *(int *)(in_ECX + 0x3c);
                        iVar7 = iVar6 + -0xc;
                        *(undefined8 *)(iVar7 + iVar8) = *(undefined8 *)(iVar2 + iVar7);
                        iVar9 = iVar9 + -1;
                        *(undefined4 *)(iVar6 + -4 + iVar8) = *(undefined4 *)(iVar2 + iVar7 + 8);
                        iVar6 = iVar7;
                      } while (iVar9 != 0);
                    }
                    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x3c),DAT_011e86d8);
                  }
                  *(int *)(in_ECX + 0x3c) = iVar8;
                  uVar10 = uStack_10;
                }
                *(uint *)(in_ECX + 0x40) = uVar10;
              }
              puVar1 = (undefined8 *)(*(int *)(in_ECX + 0x3c) + iVar5 * 0xc);
              *(int *)(in_ECX + 0x34) = iVar4;
              *puVar1 = CONCAT44(local_8,local_c);
              *(undefined4 *)(puVar1 + 1) = local_4;
              if (local_28 == 0x2d) {
                *(undefined1 *)(in_ECX + 0x20) = 1;
              }
              else if (local_28 == 0x3f) {
                *(undefined1 *)(in_ECX + 0x21) = 1;
              }
            }
            local_24 = local_24 + 0x10;
            local_20 = local_20 + 1;
            if (*(int *)(in_ECX + 0x28) <= local_20) break;
            iVar4 = local_18;
          }
          iVar5 = local_1c;
        }
      }
      local_1c = iVar5 + 1;
    } while (local_1c < *param_1);
  }
  Table_InsertionSortEntries();
  return;
}



// 00579fa0  Buffer_AppendFilteredEntries

/* AI name (med): Filters entries via 00719F80, grows and appends 16-byte records */

void Buffer_AppendFilteredEntries(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_18 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x18) + local_18 * 4);
      cVar4 = Material_MapTextureSlotType(iVar5,&local_14);
      if (cVar4 != '\0') {
        uStack_c = *(undefined4 *)(iVar5 + 8);
        iVar1 = *(int *)(in_ECX + 0x4c);
        local_8 = *(undefined4 *)(iVar5 + 0x20);
        local_10 = local_14;
        uStack_4 = *(undefined4 *)(iVar5 + 0x24);
        iVar5 = iVar1 + 1;
        if (*(int *)(in_ECX + 0x50) < iVar5) {
          *(int *)(in_ECX + 0x50) = iVar5;
        }
        if ((*(int *)(in_ECX + 0x58) < iVar5) &&
           (uVar2 = *(uint *)(in_ECX + 0x50), uVar2 != *(uint *)(in_ECX + 0x58))) {
          if ((int)uVar2 < 1) {
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
            *(undefined4 *)(in_ECX + 0x54) = 0;
          }
          else {
            iVar5 = std::bad_alloc::ctor_dtor
                              (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
            if (*(int *)(in_ECX + 0x54) != 0) {
              iVar8 = *(int *)(in_ECX + 0x58);
              if (iVar1 < *(int *)(in_ECX + 0x58)) {
                iVar8 = iVar1;
              }
              if (iVar8 != 0) {
                iVar6 = iVar8 << 4;
                do {
                  iVar3 = *(int *)(in_ECX + 0x54);
                  iVar7 = iVar6 + -0x10;
                  iVar8 = iVar8 + -1;
                  *(undefined8 *)(iVar7 + iVar5) = *(undefined8 *)(iVar3 + iVar7);
                  *(undefined8 *)(iVar6 + -8 + iVar5) = *(undefined8 *)(iVar3 + iVar7 + 8);
                  iVar6 = iVar7;
                } while (iVar8 != 0);
              }
              Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
            }
            *(int *)(in_ECX + 0x54) = iVar5;
          }
          *(uint *)(in_ECX + 0x58) = uVar2;
        }
        puVar9 = (undefined8 *)(iVar1 * 0x10 + *(int *)(in_ECX + 0x54));
        *(int *)(in_ECX + 0x4c) = iVar1 + 1;
        *puVar9 = CONCAT44(uStack_c,local_10);
        puVar9[1] = CONCAT44(uStack_4,local_8);
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(int *)(param_1 + 0x10));
  }
  Sort_InsertionRecords16();
  return;
}



// 0057a100  Class_DestroyArrayAndFree

/* AI name (med): destroys vector array elements then frees block */

void Class_DestroyArrayAndFree(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x20,*(int *)((int)pvVar1 + -4),Obj_FreeOwnedPtr3);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 0057a2c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  void *pvVar1;
  PSINGLE_LIST_ENTRY ListEntry;
  undefined4 *in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e39fcf;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = Elemental::Shader::vftable;
  local_4 = 5;
  if (in_ECX[6] != 0) {
    ListEntry = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_01279910);
    if (ListEntry == (PSINGLE_LIST_ENTRY)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3300,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    ListEntry[1].Next = (_SINGLE_LIST_ENTRY *)in_ECX[6];
    InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279668,ListEntry);
    in_ECX[6] = 0;
  }
  if (in_ECX[0x15] != 0) {
    Mem_FreeOrRelease(in_ECX[0x15],DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0x11];
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),Wrap_FreeMember0x08);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (in_ECX[0xf] != 0) {
    Mem_FreeOrRelease(in_ECX[0xf],DAT_011e86d8);
  }
  pvVar1 = (void *)in_ECX[0xb];
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x20,*(int *)((int)pvVar1 + -4),Obj_FreeOwnedPtr3);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (in_ECX[9] != 0) {
    Mem_FreeOrRelease(in_ECX[9],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0057a410  Vec_AssignElements12

/* AI name (med): Assigns array of 12-byte elements, reallocating buffer */

void Vec_AssignElements12(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  int iVar6;
  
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
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0xc),&DAT_011e86e0);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[3]) {
        iVar6 = 0;
        do {
          iVar4 = *piVar1;
          *(undefined8 *)(iVar4 + iVar6) = *(undefined8 *)(iVar6 + iVar3);
          iVar5 = iVar5 + 1;
          *(undefined4 *)((undefined8 *)(iVar4 + iVar6) + 1) = *(undefined4 *)(iVar6 + 8 + iVar3);
          iVar6 = iVar6 + 0xc;
        } while (iVar5 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// 0057a4d0  Vec16_CopyAssign

/* AI name (med): reallocates and copies 0x10-byte elements */

undefined4 * Vec16_CopyAssign(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  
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
        return in_ECX;
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = uVar2;
        pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,0x10,uVar2,(_func_void_ptr_void_ptr *)&LAB_00578890);
        }
        *piVar1 = (int)pvVar5;
      }
      iVar7 = 0;
      if (0 < (int)in_ECX[3]) {
        iVar6 = 0;
        do {
          iVar4 = *piVar1;
          *(undefined8 *)(iVar4 + iVar6) = *(undefined8 *)(iVar6 + iVar3);
          iVar7 = iVar7 + 1;
          ((undefined8 *)(iVar4 + iVar6))[1] = *(undefined8 *)(iVar6 + 8 + iVar3);
          iVar6 = iVar6 + 0x10;
        } while (iVar7 < (int)in_ECX[3]);
      }
    }
  }
  return in_ECX;
}



// 0057a5c0  Elemental::Shader::vf00

Shader * __thiscall Elemental::Shader::vf00(Shader *this,byte param_2)

{
  std::bad_alloc::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0057a880  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *in_ECX;
  undefined1 auStack_1e [6];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a02f;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  *in_ECX = Elemental::Shader::vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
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
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)((int)in_ECX + 0x61) = 0;
  *(undefined1 *)((int)in_ECX + 0x62) = 0;
  uVar2 = DAT_0110125c;
  local_4 = 5;
  if (DAT_0110125c != in_ECX[10]) {
    if ((int)DAT_0110125c < 1) {
      Mem_FreeOrRelease(in_ECX[9],DAT_011e86d8);
      in_ECX[9] = 0;
    }
    else {
      iVar4 = ctor_dtor(-(uint)((int)((ulonglong)DAT_0110125c * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)DAT_0110125c * 4),&DAT_011e86e0,uVar3);
      if (in_ECX[9] != 0) {
        uVar3 = in_ECX[10];
        if ((int)uVar2 < (int)in_ECX[10]) {
          uVar3 = uVar2;
        }
        while (uVar3 != 0) {
          *(undefined4 *)(iVar4 + (uVar3 - 1) * 4) = *(undefined4 *)(in_ECX[9] + -4 + uVar3 * 4);
          uVar3 = uVar3 - 1;
        }
        Mem_FreeOrRelease(in_ECX[9],DAT_011e86d8);
      }
      in_ECX[9] = iVar4;
    }
    in_ECX[10] = uVar2;
  }
  iVar4 = 0;
  if (0 < (int)DAT_0110125c) {
    do {
      *(undefined4 *)(in_ECX[9] + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)DAT_0110125c);
  }
  uVar2 = DAT_0110125c;
  if (DAT_0110125c != in_ECX[0x12]) {
    if ((int)DAT_0110125c < 1) {
      pvVar1 = (void *)in_ECX[0x11];
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),Wrap_FreeMember0x08);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      in_ECX[0x11] = 0;
    }
    else {
      uVar3 = -(uint)((int)((ulonglong)DAT_0110125c * 0x10 >> 0x20) != 0) |
              (uint)((ulonglong)DAT_0110125c * 0x10);
      puVar5 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar3) | uVar3 + 4,DAT_011e86e0);
      if (puVar5 == (uint *)0x0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3300,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      *puVar5 = uVar2;
      _eh_vector_constructor_iterator_
                (puVar5 + 1,0x10,uVar2,(_func_void_void_ptr *)&LAB_00579210,Wrap_FreeMember0x08);
      if (in_ECX[0x11] != 0) {
        uVar3 = in_ECX[0x12];
        if ((int)uVar2 < (int)in_ECX[0x12]) {
          uVar3 = uVar2;
        }
        if (uVar3 != 0) {
          iVar4 = uVar3 << 4;
          do {
            iVar4 = iVar4 + -0x10;
            uVar3 = uVar3 - 1;
            Vec_AssignElements12(in_ECX[0x11] + iVar4);
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)in_ECX[0x11];
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x10,*(int *)((int)pvVar1 + -4),Wrap_FreeMember0x08);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      in_ECX[0x11] = puVar5 + 1;
    }
    in_ECX[0x12] = uVar2;
  }
  in_ECX[4] = DAT_01277b08;
  in_ECX[5] = DAT_01277b0c;
  in_ECX[6] = 0;
  ExceptionList = local_c;
  return;
}



// 0057ac90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3a074;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3300,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Elemental::Shader");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,7,0x60,0,&DAT_00f29858);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0057ab00;
  DAT_01279bdc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0057ad90  Vec_PushBack32

/* AI name (med): vector push_back with 0x20-byte elements, growth */

void Vec_PushBack32(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  uint *puVar5;
  int *in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *local_8;
  
  uVar2 = in_ECX[1];
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*in_ECX;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x20,*(int *)((int)pvVar3 + -4),Obj_FreeOwnedPtr3);
        Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      uVar6 = -(uint)((int)((ulonglong)uVar1 * 0x20 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x20)
      ;
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (local_8,0x20,uVar1,(_func_void_void_ptr *)&LAB_005796e0,Obj_FreeOwnedPtr3);
      }
      if (*in_ECX != 0) {
        uVar6 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          puVar4 = local_8 + uVar6 * 8 + 2;
          do {
            puVar8 = puVar4 + -8;
            puVar5 = (uint *)((int)puVar8 + *in_ECX + (-8 - (int)local_8));
            uVar6 = uVar6 - 1;
            puVar4[-10] = *puVar5;
            puVar4[-9] = puVar5[1];
            *(char *)puVar8 = (char)puVar5[2];
            puVar4[-7] = puVar5[3];
            Vec16_CopyAssign(puVar5 + 4);
            puVar4 = puVar8;
          } while (uVar6 != 0);
        }
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x20,*(int *)((int)pvVar3 + -4),Obj_FreeOwnedPtr3);
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)local_8;
    }
    in_ECX[1] = uVar2 + 1;
  }
  puVar7 = (undefined4 *)(uVar2 * 0x20 + *in_ECX);
  *puVar7 = *param_1;
  puVar7[1] = param_1[1];
  *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(param_1 + 2);
  puVar7[3] = param_1[3];
  Vec16_CopyAssign();
  return;
}



// 0057af10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint *puVar6;
  uint *puVar7;
  int in_ECX;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined8 *puVar13;
  uint *puVar15;
  uint *puVar14;
  int iVar16;
  undefined4 local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_40;
  undefined **local_3c;
  int iStack_38;
  undefined4 local_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  int local_2c;
  int local_28;
  undefined1 local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  void *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a098;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x60U;
  ExceptionList = &local_c;
  local_48 = 0;
  local_40 = in_ECX;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      iVar16 = *(int *)(*(int *)(param_1 + 0x28) + local_48 * 4);
      cVar3 = Shader_CheckModelSupport
                        (*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(iVar16 + 4),uVar4);
      if (((cVar3 != '\0') && (cVar3 = Render_ParseRenderPassName(iVar16,&local_4c), cVar3 != '\0'))
         && (*(int *)(*(int *)(in_ECX + 0x24) + local_4c * 4) == 0)) {
        pvVar8 = (void *)0x0;
        local_1c = 0;
        local_18 = 0;
        local_14 = (void *)0x0;
        local_10 = 0;
        local_24 = *(undefined1 *)(iVar16 + 8);
        local_2c = local_4c;
        local_28 = *(int *)(iVar16 + 4);
        local_20 = *(int *)(iVar16 + 0xc);
        local_4 = 0;
        local_50 = 0;
        if (0 < *(int *)(iVar16 + 0x10)) {
          do {
            uVar1 = local_1c;
            iVar11 = *(int *)(*(int *)(iVar16 + 0x18) + local_50 * 4);
            local_3c = *(undefined ***)(iVar11 + 8);
            uStack_30 = *(undefined1 *)(iVar11 + 0xc);
            uStack_2e = *(undefined1 *)(iVar11 + 0xd);
            local_44 = local_1c + 1;
            local_34 = 0;
            uStack_2f = 0;
            if ((int)local_18 < (int)local_44) {
              local_18 = local_44;
            }
            iStack_38 = local_50;
            if (((int)local_10 < (int)local_44) && (local_18 != local_10)) {
              if ((int)local_18 < 1) {
                Mem_FreeOrRelease(pvVar8,DAT_011e86d8);
                local_14 = (void *)0x0;
              }
              else {
                pvVar8 = (void *)Mem_AllocWithTlsHeap
                                           ((uint)((ulonglong)local_18 * 0x10) |
                                            -(uint)((int)((ulonglong)local_18 * 0x10 >> 0x20) != 0),
                                            DAT_011e86e0);
                if (pvVar8 == (void *)0x0) {
                  std::exception::exception((exception *)&local_3c,&PTR_s_bad_allocation_010f3300,1)
                  ;
                  local_3c = vftable;
                    /* WARNING: Subroutine does not return */
                  _CxxThrowException(&local_3c,(ThrowInfo *)&DAT_01050758);
                }
                _vector_constructor_iterator_
                          (pvVar8,0x10,local_18,(_func_void_ptr_void_ptr *)&LAB_00578890);
                if (local_14 != (void *)0x0) {
                  uVar9 = local_10;
                  if ((int)uVar1 < (int)local_10) {
                    uVar9 = uVar1;
                  }
                  if (uVar9 != 0) {
                    puVar13 = (undefined8 *)(uVar9 * 0x10 + (int)pvVar8);
                    do {
                      puVar5 = puVar13 + -2;
                      uVar9 = uVar9 - 1;
                      *puVar5 = *(undefined8 *)
                                 ((int)local_14 + (-0x10 - (int)pvVar8) + (int)puVar13);
                      puVar13[-1] = *(undefined8 *)((int)local_14 + (8 - (int)pvVar8) + (int)puVar5)
                      ;
                      puVar13 = puVar5;
                    } while (uVar9 != 0);
                  }
                  Mem_FreeOrRelease(local_14,DAT_011e86d8);
                }
                local_14 = pvVar8;
              }
              local_10 = local_18;
              pvVar8 = local_14;
            }
            puVar13 = (undefined8 *)(uVar1 * 0x10 + (int)pvVar8);
            *puVar13 = CONCAT44(iStack_38,local_3c);
            local_50 = local_50 + 1;
            puVar13[1] = CONCAT17(uStack_2d,
                                  CONCAT16(uStack_2e,
                                           CONCAT15(uStack_2f,CONCAT14(uStack_30,local_34))));
            local_1c = local_44;
          } while (local_50 < *(int *)(iVar16 + 0x10));
          in_ECX = local_40;
        }
        uVar9 = *(uint *)(in_ECX + 0x30);
        uVar1 = uVar9 + 1;
        local_44 = uVar9;
        if (uVar1 != uVar9) {
          if ((int)uVar1 < 1) {
            pvVar8 = *(void **)(in_ECX + 0x2c);
            if (pvVar8 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar8,0x20,*(int *)((int)pvVar8 + -4),Obj_FreeOwnedPtr3);
              Mem_FreeOrRelease((int)pvVar8 + -4,DAT_011e86d8);
            }
            *(undefined4 *)(in_ECX + 0x2c) = 0;
          }
          else {
            uVar10 = -(uint)((int)((ulonglong)uVar1 * 0x20 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x20);
            puVar6 = (uint *)Mem_AllocWithTlsHeap
                                       (-(uint)(0xfffffffb < uVar10) | uVar10 + 4,DAT_011e86e0);
            if (puVar6 == (uint *)0x0) {
              std::exception::exception((exception *)&local_3c,&PTR_s_bad_allocation_010f3300,1);
              local_3c = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&local_3c,(ThrowInfo *)&DAT_01050758);
            }
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            _eh_vector_constructor_iterator_
                      (puVar6,0x20,uVar1,(_func_void_void_ptr *)&LAB_005796e0,Obj_FreeOwnedPtr3);
            if (*(int *)(in_ECX + 0x2c) != 0) {
              uVar10 = *(uint *)(in_ECX + 0x30);
              if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x30)) {
                uVar10 = uVar1;
              }
              if (uVar10 != 0) {
                puVar14 = puVar6 + uVar10 * 8 + 2;
                do {
                  puVar15 = puVar14 + -8;
                  puVar7 = (uint *)((int)puVar15 + *(int *)(in_ECX + 0x2c) + (-8 - (int)puVar6));
                  uVar10 = uVar10 - 1;
                  puVar14[-10] = *puVar7;
                  puVar14[-9] = puVar7[1];
                  *(char *)puVar15 = (char)puVar7[2];
                  puVar14[-7] = puVar7[3];
                  Vec16_CopyAssign(puVar7 + 4);
                  puVar14 = puVar15;
                } while (uVar10 != 0);
                uVar9 = local_44;
              }
              pvVar8 = *(void **)(in_ECX + 0x2c);
              if (pvVar8 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar8,0x20,*(int *)((int)pvVar8 + -4),Obj_FreeOwnedPtr3);
                Mem_FreeOrRelease((int)pvVar8 + -4,DAT_011e86d8);
              }
            }
            *(uint **)(in_ECX + 0x2c) = puVar6;
          }
          *(uint *)(in_ECX + 0x30) = uVar9 + 1;
        }
        piVar12 = (int *)(uVar9 * 0x20 + *(int *)(in_ECX + 0x2c));
        *piVar12 = local_2c;
        *(undefined1 *)(piVar12 + 2) = local_24;
        piVar12[1] = local_28;
        piVar12[3] = local_20;
        Vec16_CopyAssign(&local_1c);
        *(undefined4 *)(*(int *)(in_ECX + 0x24) + local_4c * 4) = 0xffffffff;
        local_4 = 0xffffffff;
        if (local_14 != (void *)0x0) {
          Mem_FreeOrRelease(local_14,DAT_011e86d8);
        }
      }
      local_48 = local_48 + 1;
    } while (local_48 < *(int *)(param_1 + 0x20));
  }
  iVar16 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    iVar11 = 0;
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar11);
      if (*(int *)(*(int *)(in_ECX + 0x24) + iVar2 * 4) == -1) {
        *(int *)(*(int *)(in_ECX + 0x24) + iVar2 * 4) = *(int *)(in_ECX + 0x2c) + iVar11;
      }
      iVar16 = iVar16 + 1;
      iVar11 = iVar11 + 0x20;
    } while (iVar16 < *(int *)(in_ECX + 0x30));
  }
  ExceptionList = local_c;
  return;
}



// 0057b370  Elemental::Shader::vf01

void __thiscall Elemental::Shader::vf01(Shader *this,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  Stream aSStack_44 [2];
  Stream aSStack_42 [2];
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a0c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(aSStack_44 + -0x10);
  ExceptionList = &local_c;
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01279bdc);
  Stub_NoOp_46d8a0(param_2,uVar2,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,8,uVar1);
    IO::Resource::ctor_dtor((Resource *)(aSStack_44 + -8),this + 0x10,1,1);
    uStack_3c = uStack_3c + 4;
    local_c = (void *)0x0;
    if (uStack_38 < uStack_3c) {
      uStack_38 = uStack_3c;
    }
    iVar3 = (**(code **)(*DAT_0127967c + 0x138))
                      (uStack_3c,(iStack_40 - uStack_3c) + iStack_34,2,this + 0x18);
    if (iVar3 < 0) {
      Debug_SetByteFormatted(param_4,L"Failed to create effect %S",uStack_1c);
    }
    else if (iVar3 == 0) {
      iVar3 = std::bad_alloc::ctor_dtor(param_4);
      if (iVar3 != 0) {
        std::bad_alloc::ctor_dtor(iVar3,param_4);
        Buffer_AppendFilteredEntries(iVar3,param_4);
        Scene_CollectMatchingEntries(iVar3,param_4);
        std::bad_alloc::ctor_dtor();
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
    }
    uStack_4 = 0xffffffff;
    IO::Stream::ctor_dtor(aSStack_44);
  }
  ExceptionList = local_c;
  return;
}



// 0057b4c0  Global_ReleaseAndNull_C

/* AI name (med): Deletes global object via vtable, clears pointer */

void Global_ReleaseAndNull_C(void)

{
  if (DAT_01279be0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279be0)(1);
  }
  DAT_01279be0 = (undefined4 *)0x0;
  return;
}



// 0057b650  Tree_FindExtremeNode

/* AI name (med): walks links until sentinel node reached */

void Tree_FindExtremeNode(int *param_1)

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



// 0057b680  Tree_RotateNode

/* AI name (med): Red-black style rotation of node links */

void Tree_RotateNode(int *param_1)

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



// 0057b720  Tree_WalkToSentinelB

/* AI guess (low): Tree_WalkToSentinelB - Walks links until sentinel flag
   AI name (med): walks links until sentinel flag */

void Tree_WalkToSentinelB(int param_1)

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



// 0057b750  Tree_DecrementIterator

/* AI name (med): walks tree links to predecessor node */

void Tree_DecrementIterator(void)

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



// 0057b8a0  Map_FindLowerBoundWide

/* AI name (med): tree lower-bound search by wide-string key */

undefined4 * Map_FindLowerBoundWide(undefined4 *param_1)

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
LAB_0057b8e6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0057b8eb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0057b8e6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0057b8eb:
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



// 0057b920  RbTree_IncrementIterator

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



// 0057b980  List_RelinkNodeSwapB

/* AI name (med): Relinks list node pointers around neighbour node */

void List_RelinkNodeSwapB(int param_1)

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



// 0057b9d0  Wrap_0057b750

/* AI name (med): Forwards to FUN_0057b750 */

void Wrap_0057b750(void)

{
  Tree_DecrementIterator();
  return;
}



// 0057bae0  Release_RefCountedString

/* AI name (med): Decrements string refcount, frees at zero */

void Release_RefCountedString(void)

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



// 0057bb40  Wrap_RbTree_IncrementIterator

/* AI name (med): single call wrapper to tree increment */

void Wrap_RbTree_IncrementIterator(void)

{
  RbTree_IncrementIterator();
  return;
}



// 0057bb80  Thunk_FUN_0057b750

/* AI name (med): single tail call wrapper to FUN_0057b750 */

void Thunk_FUN_0057b750(void)

{
  Tree_DecrementIterator();
  return;
}



// 0057bc20  RefBuf_ReleaseAtC

/* AI name (med): interlocked release of buffer at +0xc */

void RefBuf_ReleaseAtC(void)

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



// 0057bcc0  Vector_DestroyArrayElements

/* AI name (med): runs element destructors then frees array */

void Vector_DestroyArrayElements(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 0057bee0  Map_FindWideKeyNode

/* AI name (med): tree search comparing wide-string keys */

void Map_FindWideKeyNode(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = Map_FindLowerBoundWide(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_0057bf26:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0057bf2b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_0057bf26;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0057bf2b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 0057bf60  Wrap_RbTreeIncrementIter

/* AI guess (low): Wrap_CallB920 - single forwarding call
   AI guess (low): Wrap_RbTreeIncrement_D - single forwarding call to RbTree increment
   AI name (med): Single forward to RbTree iterator increment */

void Wrap_RbTreeIncrementIter(void)

{
  RbTree_IncrementIterator();
  return;
}



// 0057bf90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3324,1);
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



// 0057c070  Class_ReleaseRefAndDelete

/* AI name (med): Releases refcounted member, optional delete of object */

void Class_ReleaseRefAndDelete(byte param_1)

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



// 0057c0c0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Map_FindWideKeyNode(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 0057c100  Wrap_0057b920

/* AI name (med): forwards to FUN_0057b920 */

void Wrap_0057b920(void)

{
  RbTree_IncrementIterator();
  return;
}



// 0057c110  Tree_InitSentinelNode

/* AI name (med): allocates sentinel node with color flag, self-links */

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



// 0057c140  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3324,1);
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



// 0057c200  Elemental::ConstantTable::vf02

void __thiscall Elemental::ConstantTable::vf02(ConstantTable *this,int *param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uStack00000000;
  undefined1 auStackY_ac [128];
  
  iVar6 = param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar6 + 0xc) < 1) {
    param_3 = *(undefined4 *)(*(int *)(this + 0x40) + 8);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    puVar2 = *(undefined4 **)(*(int *)(this + 0x40) + 4);
    puVar3 = (undefined4 *)*puVar2;
    while (puVar3 != puVar2) {
      Archive_WriteWString(param_2,puVar3 + 3);
      (**(code **)(*param_2 + 0x1c))(puVar3 + 4,4);
      if (*(char *)((int)puVar3 + 0x15) == '\0') {
        puVar4 = (undefined4 *)puVar3[2];
        if (*(char *)((int)puVar4 + 0x15) == '\0') {
          cVar1 = *(char *)((int)*puVar4 + 0x15);
          puVar3 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar4 + 0x15);
            puVar3 = puVar4;
            puVar4 = (undefined4 *)*puVar4;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar3[1] + 0x15);
          puVar5 = (undefined4 *)puVar3[1];
          puVar4 = puVar3;
          while ((puVar3 = puVar5, cVar1 == '\0' && (puVar4 == (undefined4 *)puVar3[2]))) {
            cVar1 = *(char *)((int)puVar3[1] + 0x15);
            puVar5 = (undefined4 *)puVar3[1];
            puVar4 = puVar3;
          }
        }
      }
    }
    (**(code **)(*param_2 + 0x1c))(&uStack00000000,4);
    iVar6 = 0;
    if (0 < *(int *)(this + 0x44)) {
      do {
        Archive_WriteWString(param_2,*(int *)(this + 0x4c) + iVar6 * 4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(this + 0x44));
    }
    (**(code **)(*param_2 + 0x1c))(auStackY_ac + 0xa4,4);
    puVar2 = *(undefined4 **)(*(int *)(this + 0x54) + 4);
    puVar3 = (undefined4 *)*puVar2;
    while (puVar3 != puVar2) {
      Archive_WriteWString(param_2,puVar3 + 3);
      (**(code **)(*param_2 + 0x1c))(puVar3 + 4,4);
      if (*(char *)((int)puVar3 + 0x15) == '\0') {
        puVar4 = (undefined4 *)puVar3[2];
        if (*(char *)((int)puVar4 + 0x15) == '\0') {
          cVar1 = *(char *)((int)*puVar4 + 0x15);
          puVar3 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar4 + 0x15);
            puVar3 = puVar4;
            puVar4 = (undefined4 *)*puVar4;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar3[1] + 0x15);
          puVar5 = (undefined4 *)puVar3[1];
          puVar4 = puVar3;
          while ((puVar3 = puVar5, cVar1 == '\0' && (puVar4 == (undefined4 *)puVar3[2]))) {
            cVar1 = *(char *)((int)puVar3[1] + 0x15);
            puVar5 = (undefined4 *)puVar3[1];
            puVar4 = puVar3;
          }
        }
      }
    }
  }
  return;
}



// 0057c380  Map_LookupValueByKey

/* AI name (med): Looks up key in map, returns value */

uint Map_LookupValueByKey(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_EAX;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  undefined1 local_4 [4];
  
  if (*(int *)(in_ECX + 0x40) == 0) {
    return in_EAX & 0xffffff00;
  }
  WString_Assign(*param_1);
  iVar1 = *(int *)(in_ECX + 0x40);
  piVar4 = (int *)Map_FindWideKeyNode(local_4,&param_1);
  iVar2 = *piVar4;
  iVar1 = *(int *)(iVar1 + 4);
  uVar5 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar5 = InterlockedDecrement(param_1 + -1);
    if (uVar5 == 0) {
      uVar5 = Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
    }
  }
  if (iVar2 == iVar1) {
    return uVar5 & 0xffffff00;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x10);
  *param_2 = uVar3;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



// 0057c410  Table_ContainsWStringKey

/* AI name (med): searches sorted table for wide string key */

undefined4 Table_ContainsWStringKey(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  ushort *puVar4;
  int in_ECX;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar7 = param_1;
  cVar3 = Map_LookupValueByKey(param_1,&param_1);
  if (cVar3 != '\0') {
    return 1;
  }
  iVar6 = 0;
  if (*(int *)(in_ECX + 0x44) < 1) {
    return 0;
  }
  puVar2 = (ushort *)*puVar7;
  puVar7 = *(undefined4 **)(in_ECX + 0x4c);
  do {
    puVar4 = (ushort *)*puVar7;
    puVar5 = puVar2;
    if (puVar4 == (ushort *)0x0) {
LAB_0057c479:
      if (puVar5 == (ushort *)0x0) {
        if (iVar6 == -1) {
          return 0;
        }
        return 1;
      }
    }
    else if (puVar2 != (ushort *)0x0) {
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0057c46d:
          puVar5 = (ushort *)((1 - (uint)bVar8) - (uint)(bVar8 != 0));
          goto LAB_0057c479;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0057c46d;
        puVar4 = puVar4 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      puVar5 = (ushort *)0x0;
      goto LAB_0057c479;
    }
    iVar6 = iVar6 + 1;
    puVar7 = puVar7 + 1;
    if (*(int *)(in_ECX + 0x44) <= iVar6) {
      return 0;
    }
  } while( true );
}



// 0057c540  Tree_InitSentinelNodeB

/* AI name (med): Allocates sentinel node, self-links head, zero count */

void Tree_InitSentinelNodeB(void)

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



// 0057c570  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e3a0f9;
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
          List_RelinkNodeSwapB(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RotateNode(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RotateNode(piVar2);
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



// 0057c760  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0057c86b) */
/* WARNING: Removing unreachable block (ram,0x0057c87c) */
/* WARNING: Removing unreachable block (ram,0x0057c885) */
/* WARNING: Removing unreachable block (ram,0x0057c888) */
/* WARNING: Removing unreachable block (ram,0x0057c878) */
/* WARNING: Removing unreachable block (ram,0x0057c896) */
/* WARNING: Removing unreachable block (ram,0x0057c8a3) */
/* WARNING: Removing unreachable block (ram,0x0057c8ae) */
/* WARNING: Removing unreachable block (ram,0x0057c8aa) */
/* WARNING: Removing unreachable block (ram,0x0057c89e) */
/* WARNING: Removing unreachable block (ram,0x0057c8b1) */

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
  puStack_8 = &LAB_00e3a129;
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
      piVar3 = (int *)Tree_FindExtremeNode(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = Tree_WalkToSentinelB(piVar7);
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
            List_RelinkNodeSwapB(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_0057c984;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RotateNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            List_RelinkNodeSwapB(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RotateNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                List_RelinkNodeSwapB(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RotateNode(piVar3);
              break;
            }
LAB_0057c984:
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



// 0057ca40  Tree_DestroySubtree

/* AI name (med): recursive tree destruction with refcount release */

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



// 0057cab0  Tree_FindWideStringKey_0057cab0

/* AI name (med): tree lower-bound search comparing wide strings */

void Tree_FindWideStringKey_0057cab0(undefined4 *param_1,undefined4 *param_2)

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
LAB_0057cb06:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0057cb0b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0057cb06;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0057cb0b:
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
    Tree_DecrementIterator();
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



// 0057cbc0  List_ClearAndRelink2

/* AI name (med): releases head helper, relinks sentinel */

void List_ClearAndRelink2(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0057cbf0  Vec_InsertElements

/* AI name (med): Inserts elements into container with bounds checks */

undefined4 * Vec_InsertElements(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      Tree_DecrementIterator();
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
        if (cVar3 == '\0') goto LAB_0057cd6b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0057cd6b:
  puVar4 = (undefined4 *)Tree_FindWideStringKey_0057cab0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 0057cd90  Tree_EraseRange

/* AI name (med): red-black tree range erase */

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



// 0057ce50  StrMap_FindOrInsertWide

/* AI name (med): wide-string key tree lookup, returns value+0x10 */

int StrMap_FindOrInsertWide(int *param_1)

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
  puStack_8 = &LAB_00e3a158;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Map_FindLowerBoundWide(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_0057ceb6:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0057cebb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_0057ceb6;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0057cebb:
    if (-1 < iVar4) goto LAB_0057cf16;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)Vec_InsertElements(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_0057cf16:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 0057cf70  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_663c;
  int iStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a1a1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_663c;
  ExceptionList = &local_c;
  piVar1 = *(int **)(*param_2 + 8);
  local_6634 = param_2;
  uVar3 = (**(code **)(*piVar1 + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x664cU);
  Cache_LookupLocked(DAT_0127795c,uVar3);
  iStack_4 = 0;
  if (iStack_662c == *(int *)(iStack_6630 + 4)) {
    ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    iStack_4 = CONCAT31(iStack_4._1_3_,1);
    iVar4 = Serial_CreateObjectFromClass(piVar1,&ppuStack_6628,4,DAT_01279be0);
    iStack_6638 = iVar4;
    if (0 < iStack_661c) {
      Stub_ReturnVoid();
      iVar5 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",piVar1[10]);
      if (iVar5 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    if (iVar4 == 0) {
      uStack_663c = 0;
    }
    else {
      uStack_663c = *(undefined4 *)(iVar4 + 4);
      InterlockedIncrement((LONG *)(iVar4 + 0xc));
    }
    iStack_4._0_1_ = 2;
    uVar3 = (**(code **)(*piVar1 + 4))();
    iVar4 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    Map_FindOrInsertValue(uVar3);
    Handle_AssignNodeRefChecked(&uStack_663c);
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    iStack_4._0_1_ = 1;
    TableRef_ReleaseEntry();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
    param_2 = local_6634;
  }
  else {
    iStack_6638 = Handle_ResolveObject();
  }
  if ((*(int **)(*param_2 + 0x1c) != (int *)0x0) && (**(int **)(*param_2 + 0x1c) == 0)) {
    Handle_AssignNodeRef(iStack_6638);
  }
  FreeList_ReleaseSlot();
  InterlockedDecrement((LONG *)(iStack_6630 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iStack_6630 + 0xc));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_663c);
  return;
}



// 0057d1e0  Elemental::ConstantTable::vf01

void __thiscall
Elemental::ConstantTable::vf01(ConstantTable *this,int *param_2,uint *param_3,int param_4)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  LONG LVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 uStack00000000;
  undefined4 uStack_24;
  uint uStack_20;
  int *piStack_1c;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iVar10 = param_4;
  puVar7 = param_3;
  iStack_4 = -1;
  puStack_8 = &LAB_00e3a1f0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x34U;
  ExceptionList = &local_c;
  iVar8 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01279be0);
  piVar2 = param_2;
  Resource_LoadStreamPos(param_2,uVar4,iVar8);
  if (*(int *)(iVar10 + 0xc) < 1) {
    (**(code **)(*piVar2 + 0x18))(&param_4,4,uVar3);
    iVar10 = 0;
    local_c = (void *)0x0;
    if (0 < (int)param_2) {
      do {
        Stream_ReadWString(piVar2,(int)register0x00000010 + -0x28);
        (**(code **)(*piVar2 + 0x18))(&uStack_24,4);
        WString_Assign(0);
        local_c._0_1_ = 1;
        puVar5 = (undefined4 *)StrMap_FindOrInsertWide(&uStack00000000);
        *puVar5 = uStack_24;
        local_c = (void *)((uint)local_c._1_3_ << 8);
        if ((_uStack00000000 != 0) &&
           (LVar6 = InterlockedDecrement((LONG *)(_uStack00000000 + -4)), LVar6 == 0)) {
          Mem_FreeOrRelease(_uStack00000000 + -4,DAT_011e86d8);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)param_2);
    }
    if (0x1fffff < (*puVar7 & 0xfff00000)) {
      (**(code **)(*piVar2 + 0x18))(&param_2,4);
      piStack_1c = param_2;
      if (*(int *)(this + 0x48) < (int)param_2) {
        *(int **)(this + 0x48) = param_2;
      }
      if (*(int *)(this + 0x50) < (int)param_2) {
        uVar3 = *(uint *)(this + 0x48);
        iStack_4 = *(int *)(this + 0x44);
        uStack_20 = uVar3;
        if (uVar3 != *(uint *)(this + 0x50)) {
          if ((int)uVar3 < 1) {
            pvVar1 = *(void **)(this + 0x4c);
            if (pvVar1 != (void *)0x0) {
              _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
              Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
            }
            *(undefined4 *)(this + 0x4c) = 0;
          }
          else {
            uVar9 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4)
            ;
            puVar7 = (uint *)std::bad_alloc::ctor_dtor
                                       (-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
            if (puVar7 == (uint *)0x0) {
              _uStack00000000 = (uint *)0x0;
            }
            else {
              _uStack00000000 = puVar7 + 1;
              *puVar7 = uVar3;
              _eh_vector_constructor_iterator_
                        (_uStack00000000,4,uVar3,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release
                        );
            }
            if (*(int *)(this + 0x4c) != 0) {
              if (*(int *)(this + 0x50) <= iStack_4) {
                iStack_4 = *(int *)(this + 0x50);
              }
              if (iStack_4 != 0) {
                do {
                  iVar10 = *(int *)(this + 0x4c);
                  iVar8 = iStack_4 + -1;
                  iStack_4 = iVar8;
                  if ((_uStack00000000[iVar8] != 0) &&
                     (LVar6 = InterlockedDecrement((LONG *)(_uStack00000000[iVar8] - 4)), LVar6 == 0
                     )) {
                    Mem_FreeOrRelease(_uStack00000000[iVar8] - 4,DAT_011e86d8);
                  }
                  uVar3 = *(uint *)(iVar10 + iVar8 * 4);
                  _uStack00000000[iVar8] = uVar3;
                  if (uVar3 != 0) {
                    InterlockedIncrement((LONG *)(uVar3 - 4));
                  }
                } while (iStack_4 != 0);
                uVar3 = uStack_20;
              }
              pvVar1 = *(void **)(this + 0x4c);
              if (pvVar1 != (void *)0x0) {
                _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
              }
            }
            *(uint **)(this + 0x4c) = _uStack00000000;
          }
          *(uint *)(this + 0x50) = uVar3;
        }
      }
      *(int **)(this + 0x44) = piStack_1c;
      if (0 < (int)param_2) {
        iVar10 = 0;
        do {
          Stream_ReadWString(piVar2,*(int *)(this + 0x4c) + iVar10 * 4);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)param_2);
      }
    }
    (**(code **)(*piVar2 + 0x18))(&param_2,4);
    uStack_24 = 0;
    iVar10 = 0;
    iStack_4._0_1_ = 2;
    if (0 < param_4) {
      do {
        Stream_ReadWString(piVar2,&uStack_24);
        (**(code **)(*piVar2 + 0x18))(&uStack_10,4);
        WString_Assign(uStack_24);
        iStack_4._0_1_ = 3;
        puVar5 = (undefined4 *)StrMap_FindOrInsertWide(&param_3);
        *puVar5 = uStack_10;
        iStack_4._0_1_ = 2;
        if ((param_3 != (uint *)0x0) &&
           (LVar6 = InterlockedDecrement((LONG *)(param_3 + -1)), LVar6 == 0)) {
          Mem_FreeOrRelease(param_3 + -1,DAT_011e86d8);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_4);
      if ((uStack_24 != 0) && (LVar6 = InterlockedDecrement((LONG *)(uStack_24 + -4)), LVar6 == 0))
      {
        Mem_FreeOrRelease(uStack_24 + -4,DAT_011e86d8);
      }
    }
    if ((uStack_20 != 0) && (LVar6 = InterlockedDecrement((LONG *)(uStack_20 - 4)), LVar6 == 0)) {
      Mem_FreeOrRelease(uStack_20 - 4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0057d600  Tree_InitSentinel

/* AI guess (low): Tree_InitSentinelC - allocates sentinel node and links it
   AI name (med): allocates sentinel node and links it */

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



// 0057d630  Map_InitSentinelAndCounts

/* AI name (med): allocs sentinel, zeroes counters */

void Map_InitSentinelAndCounts(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 0057d6a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 auStack_26 [2];
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3a223;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_26 + -0xe);
  ExceptionList = &local_c;
  Class_InitDefaults(param_1);
  *in_ECX = Elemental::ConstantTable::vftable;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  local_4 = 1;
  iVar2 = Mem_AllocWithTlsHeap(0x14,DAT_01279910);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f3324,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  iVar3 = ctor_dtor(uVar1);
  *(int *)(iVar2 + 4) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(iVar2 + 4);
  *(undefined4 *)*(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 4);
  *(int *)(*(int *)(iVar2 + 4) + 8) = *(int *)(iVar2 + 4);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  in_ECX[0x10] = iVar2;
  iVar2 = Mem_AllocWithTlsHeap(0x14,DAT_01279910);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3324,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  iVar3 = ctor_dtor(uVar1);
  *(int *)(iVar2 + 4) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(iVar2 + 4);
  *(undefined4 *)*(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 4);
  *(int *)(*(int *)(iVar2 + 4) + 8) = *(int *)(iVar2 + 4);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  in_ECX[0x15] = iVar2;
  ExceptionList = local_c;
  return;
}



// Ghidra decompile of Shadowrun.exe - chunk 38

// 0085d4c0  RbTree_FindByByteKey

/* AI name (med): Tree search by byte-string key */

undefined4 * RbTree_FindByByteKey(byte *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar1[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if ((*(byte *)(puVar2 + 3) < *param_1) ||
         ((*(byte *)(puVar2 + 3) == *param_1 &&
          (((uint)puVar2[4] < *(uint *)(param_1 + 4) ||
           ((puVar2[4] == *(uint *)(param_1 + 4) &&
            ((*(byte *)(puVar2 + 5) < param_1[8] ||
             ((*(byte *)(puVar2 + 5) == param_1[8] &&
              (((uint)puVar2[6] < *(uint *)(param_1 + 0xc) ||
               ((puVar2[6] == *(uint *)(param_1 + 0xc) &&
                (*(byte *)((int)puVar2 + 0x15) < param_1[9])))))))))))))))) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar1;
}



// 0085d540  Wrap_0085baa0

/* AI name (med): Forwards to FUN_0085baa0 */

void Wrap_0085baa0(void)

{
  Tree_MovePrev();
  return;
}



// 0085d610  Thunk_TreeIterAdvance

/* AI guess (low): Wrap_Forward_85bb90 - Forwards to FUN_0085bb90
   AI name (high): forwards to tree iterator advance */

void Thunk_TreeIterAdvance(void)

{
  Tree_IterAdvanceSentinel();
  return;
}



// 0085d670  Tree_DestroyNodesRecursive

/* AI name (med): Recursively destroys tree nodes, frees each */

void Tree_DestroyNodesRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroyNodesRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 0085d760  Player_UpdateRespawnPose

/* AI guess (low): Player_UpdateRespawnPose - updates pose from player state
   AI name (med): updates pose from player state */

void Player_UpdateRespawnPose(void)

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
    if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 400)) &&
       ((&g_HandleTable)[uVar3 * 2] != 0)) {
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
        Obj_CopyInitFields(iVar4 + 0xb0);
      }
    }
  }
  return;
}



// 0085d860  Obj_SerializeStateRecord

/* AI name (med): writes state bytes and 0x20 blocks to stream */

void Obj_SerializeStateRecord(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_2;
  undefined1 local_1;
  
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(&local_2);
  }
  else {
    Bitset_AppendBit(&local_2);
  }
  iVar4 = param_2;
  bVar1 = *(byte *)(param_2 + 0x60);
  param_2 = CONCAT31(param_2._1_3_,bVar1);
  if (2 < bVar1) {
    local_1 = *(undefined1 *)(iVar4 + 0x78);
    uVar2 = *(undefined1 *)(in_ECX + 0x18);
    uVar3 = *(undefined4 *)(iVar4 + 0x54);
    param_1 = *(undefined4 *)(iVar4 + 0x5c);
    Bits_MaskLowAndStore(&param_1,0x20);
    param_1 = uVar3;
    Bits_MaskLowAndStore(&param_1,0x10);
    param_1._0_1_ = uVar2;
    BitWriter_WriteBits(&param_1,8);
    param_1._0_1_ = (undefined1)param_2;
    BitWriter_WriteBits(&param_1,8);
    param_1 = CONCAT31(param_1._1_3_,local_1);
    BitWriter_WriteBits(&param_1,8);
    return;
  }
  if (1 < bVar1) {
    param_1 = CONCAT31(param_1._1_3_,0xc3);
    BitWriter_WriteBits(&param_1,8);
  }
  return;
}



// 0085d940  Netlib::DyconetConnectionIndex::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIndex::ctor_dtor
          (DyconetConnectionIndex *this,undefined4 param_2,int param_3,byte param_4,byte param_5)

{
  int *piVar1;
  
  (this->base).vftable = (void *)0x0;
  (this->base).name[0] = '\0';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  this->field_54[2] = -0x80000000;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  this->field_68 = 2;
  this->field_69 = 0;
  *(undefined4 *)((this->base).name + 0x10) = param_2;
  if (param_3 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_3 + 0x44);
  }
  this->field_54[2] = *piVar1;
  (this->base).name[0x18] = '\0';
  this->field_68 = param_4;
  this->field_69 = param_5;
  this->field_54[3] = -1;
  this->field_54[4] = 0;
  this->field_94[0x16] = 0;
  this->field_94[0x17] = 0;
  this->field_94[0x18] = 0;
  this->field_6c[0] = 0;
  this->field_6c[1] = 0;
  this->field_6c[2] = 0;
  this->field_6c[3] = 0;
  this->field_6c[4] = 0;
  this->field_6c[5] = 0;
  this->field_6c[6] = 0;
  this->field_88 = 0;
  this->field_8c = 0;
  this->field_90 = 0;
  this->field_94[0] = 0;
  this->field_94[1] = 0;
  this->field_94[2] = 0;
  this->field_94[3] = 0;
  this->field_94[4] = 0;
  this->field_94[5] = 0;
  this->field_94[6] = 0;
  this->field_94[7] = 0;
  this->field_94[8] = 0;
  this->field_94[9] = 0;
  this->field_94[10] = 0;
  this->field_94[0xb] = 0;
  this->field_94[0xc] = 0;
  this->field_94[0xd] = 0;
  this->field_94[0xe] = 0;
  this->field_94[0xf] = 0;
  this->field_94[0x10] = 0;
  this->field_94[0x11] = 0;
  this->field_94[0x12] = 0;
  this->field_94[0x13] = 0;
  this->field_94[0x14] = 0;
  this->field_94[0x15] = 0;
  return;
}



// 0085dab0  Debug_DumpNodeInfo

/* AI name (med): formats node info strings with debug placeholders */

void Debug_DumpNodeInfo(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined4 local_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f9a8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  String_AssignCStr("<NO NODE>");
  uVar8 = 0;
  local_4 = 0;
  WString_Assign(L"<EMPTY>");
  iVar6 = param_1[0x79];
  piVar7 = (int *)(&g_HandleTable)[(param_1[100] & 0xffffU) * 2];
  local_10 = (&g_HandleTable_check)[(param_1[100] & 0xffffU) * 2];
  local_4._0_1_ = 1;
  local_14 = piVar7;
  if (((local_10 == param_1[100]) && (piVar7 != (int *)0x0)) &&
     (cVar2 = Tree_IsAncestorOf(DAT_01279618), cVar2 != '\0')) {
    uVar8 = (undefined2)piVar7[1];
    cVar2 = Tree_IsAncestorOf(DAT_01279618);
    if (cVar2 != '\0') {
      uVar4 = IO_OpenResourceStream(&local_1c,piVar7 + 8,uVar3);
      SmartPtr_Assign(uVar4);
      if ((local_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar5 == 0)) {
        Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
      }
      cVar2 = String_IsBlankWs();
      if (cVar2 != '\0') {
        std::bad_alloc::ctor_dtor("<NO MODEL>");
      }
    }
    cVar2 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*piVar7 + 0x20))();
      cVar2 = Str_IsBlankWide();
      if (cVar2 == '\0') {
        SmartPtr_AssignRefcounted(uVar4);
      }
    }
  }
  cVar2 = (**(code **)(*param_1 + 0x54))();
  if (cVar2 == '\0') {
    uVar8 = 0;
    iVar6 = 0;
  }
  piVar7 = DAT_01959abc;
  if (DAT_01959abc == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01959abc == (int *)0x0) {
      if ((DAT_01959ab8 & 1) == 0) {
        DAT_01959ab8 = DAT_01959ab8 | 1;
        local_4._0_1_ = 2;
        LockFreeList_Push(3,"worldupdatechange");
        local_4._0_1_ = 1;
      }
      DAT_01959abc = &DAT_01959aac;
    }
    piVar7 = DAT_01959abc;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar7;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
    uVar4 = (**(code **)(*param_1 + 0x40))(local_20,local_2c);
    Log_PrintFormatted(piVar7,"%d - %d - %s :  %S : %s : ",uVar8,iVar6,uVar4);
  }
  iVar6 = param_1[0x19];
  if (iVar6 == 5) {
    iVar6 = 0;
    do {
      iStack_28 = 0;
      local_4._0_1_ = 3;
      Skill_NameLookupMagicTech(&iStack_28,iVar6);
      piVar7 = DAT_01959a9c;
      if (DAT_01959a9c == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959a9c == (int *)0x0) {
          if ((DAT_01959ab8 & 2) == 0) {
            DAT_01959ab8 = DAT_01959ab8 | 2;
            local_4._0_1_ = 4;
            LockFreeList_Push(3,"worldupdatechange");
            local_4._0_1_ = 3;
          }
          DAT_01959a9c = &DAT_01959aa0;
        }
        piVar7 = DAT_01959a9c;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        Log_PrintFormatted(piVar7,"\t%d : %S: %d",iVar6,iStack_28,
                           *(undefined1 *)
                            (iVar6 + (*(uint *)(local_18 + 0x14) & 0x1f) * 9 + 0x2c40 + (int)param_1
                            ));
      }
      local_4._0_1_ = 1;
      if ((iStack_28 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_28 + -4)), LVar5 == 0))
      {
        Mem_FreeOrRelease(iStack_28 + -4,DAT_011e86d8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 9);
  }
  else if (iVar6 == 9) {
    iVar6 = 0;
    do {
      iStack_24 = 0;
      local_4._0_1_ = 5;
      Skill_NameLookupMagicTech(&iStack_24,iVar6 + 10);
      piVar7 = DAT_01959a98;
      if (DAT_01959a98 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959a98 == (int *)0x0) {
          if ((DAT_01959ab8 & 4) == 0) {
            DAT_01959ab8 = DAT_01959ab8 | 4;
            local_4._0_1_ = 6;
            LockFreeList_Push(3,"worldupdatechange");
            local_4._0_1_ = 5;
          }
          DAT_01959a98 = &DAT_01959a8c;
        }
        piVar7 = DAT_01959a98;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        Log_PrintFormatted(piVar7,"\t%d : %S: %d",iVar6 + 10,iStack_24,
                           *(undefined1 *)
                            (iVar6 + (*(uint *)(local_18 + 0x14) & 0x1f) * 10 + 0x282 + (int)param_1
                            ));
      }
      local_4._0_1_ = 1;
      if ((iStack_24 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar5 == 0))
      {
        Mem_FreeOrRelease(iStack_24 + -4,DAT_011e86d8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 10);
  }
  else if (iVar6 == 1) {
    piVar7 = DAT_01959a88;
    if (DAT_01959a88 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01959a88 == (int *)0x0) {
        if ((DAT_01959ab8 & 8) == 0) {
          DAT_01959ab8 = DAT_01959ab8 | 8;
          local_4._0_1_ = 7;
          LockFreeList_Push(3,"worldupdatechange");
          local_4._0_1_ = 1;
        }
        DAT_01959a88 = &DAT_01959a7c;
      }
      piVar7 = DAT_01959a88;
      CritSection_ReleaseRef();
    }
    iVar6 = *piVar7;
    if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
        (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar7[1])) {
      Log_PrintFormatted(piVar7,"\thasSmoke %d",(int)param_1 + 0x289);
    }
  }
  if ((local_20 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
  }
  if ((local_2c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_2c + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_2c + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 0085e000  List_PopHeadAndFreeB

/* AI name (med): Unlinks list head and frees node if not sentinel */

void List_PopHeadAndFreeB(void)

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



// 0085e100  Obj_DestroyAndFree2

/* AI name (med): calls 0085e000 then frees owned object */

void Obj_DestroyAndFree2(void)

{
  int in_ECX;
  
  List_PopHeadAndFreeB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0085e140  Thunk_TreeMovePrev

/* AI guess (low): Wrap_Unk_0085baa0 - Calls unnamed routine only
   AI name (high): forwards to tree move-previous */

void Thunk_TreeMovePrev(void)

{
  Tree_MovePrev();
  return;
}



// 0085e160  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f9d9;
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



// 0085e250  Thunk_TreeIterAdvanceB

/* AI guess (low): Thunk_0085bb90 - tail-calls FUN_0085bb90 only
   AI name (high): forwards to tree iterator advance */

void Thunk_TreeIterAdvanceB(void)

{
  Tree_IterAdvanceSentinel();
  return;
}



// 0085e270  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0085e2c0  Tree_ClearNodes

/* AI name (med): clears owned node tree and resets head links */

void Tree_ClearNodes(void)

{
  int in_ECX;
  
  Tree_DestroyNodesRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0085e3c0  List_PopFront

/* AI name (med): unlinks first node and frees it */

void List_PopFront(void)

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



// 0085e3f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0085e4fe) */
/* WARNING: Removing unreachable block (ram,0x0085e50e) */
/* WARNING: Removing unreachable block (ram,0x0085e517) */
/* WARNING: Removing unreachable block (ram,0x0085e51a) */
/* WARNING: Removing unreachable block (ram,0x0085e50a) */
/* WARNING: Removing unreachable block (ram,0x0085e528) */
/* WARNING: Removing unreachable block (ram,0x0085e535) */
/* WARNING: Removing unreachable block (ram,0x0085e540) */
/* WARNING: Removing unreachable block (ram,0x0085e53c) */
/* WARNING: Removing unreachable block (ram,0x0085e530) */
/* WARNING: Removing unreachable block (ram,0x0085e543) */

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
  puStack_8 = &LAB_00e5fa09;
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
  Tree_MovePrev(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_WalkToSentinelB(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = Tree_NextNodeC(piVar6);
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
            List_RelinkNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_0085e60e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Map_RelinkNodeToHead(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            List_RelinkNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Map_RelinkNodeToHead(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                List_RelinkNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Map_RelinkNodeToHead(piVar3);
              break;
            }
LAB_0085e60e:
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



// 0085e6a0  Tree_FindNodeOrEnd

/* AI guess (low): Tree_FindNodeOrEnd - Tree lookup returning node or sentinel
   AI name (med): tree lookup returning node or sentinel */

void Tree_FindNodeOrEnd(int *param_1,undefined4 param_2)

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



// 0085e750  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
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



// 0085e870  Class_FreeMemberAndZero6

/* AI guess (low): Obj_ReleaseOnFail - Releases and fails on error
   AI name (med): releases member and zeroes fields on fail */

void Class_FreeMemberAndZero6(void)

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



// 0085e8a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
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



// 0085e910  Tree_EraseRange

/* AI name (med): Erases range of tree nodes between iterators */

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
    Tree_DestroyNodesRecursive(piVar6[1]);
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



// 0085e9e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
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



// 0085ea50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined8 *)(puVar1 + 3) = *param_4;
  *(undefined8 *)(puVar1 + 5) = param_4[1];
  puVar1[7] = *(undefined4 *)(param_4 + 2);
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 0085ead0  sr::NetUpdate::ctor_dtor

void __thiscall sr::NetUpdate::ctor_dtor(NetUpdate *this)

{
  uint uVar1;
  undefined4 local_24;
  NetUpdate *local_20;
  byte local_1c [4];
  int local_18;
  byte local_14;
  byte local_13;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5fa49;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_1c + -0x14);
  ExceptionList = &local_c;
  this->vftable = vftable;
  local_4 = 1;
  local_20 = this;
  if (this->flag_271 != 0) {
    local_10 = this->field_1e0;
    local_13 = this->field_0a;
    local_18 = this->field_194;
    local_14 = this->field_09;
    local_1c[0] = this->field_270;
    Tree_FindNodeOrEnd(&local_24,local_1c);
    std::out_of_range::ctor_dtor(&local_24,local_24);
  }
  if ((this->bitstream_198).field_04 == 2) {
    SetFlagOne4(uVar1);
  }
  local_4 = local_4 & 0xffffff00;
  Netlib::Bitstream::ctor_dtor(&this->bitstream_198);
  if (this->ptr_68 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_68,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 0085ebc0  sr::NetUpdate::vf01

void __thiscall sr::NetUpdate::vf01(void)

{
  return;
}



// 0085ebd0  sr::NetUpdate::vf02

void __thiscall sr::NetUpdate::vf02(void)

{
  return;
}



// 0085ebe0  sr::NetUpdate::vf03

void __thiscall sr::NetUpdate::vf03(void)

{
  return;
}



// 0085ebf0  sr::NetUpdate::vf08

void __thiscall sr::NetUpdate::vf08(void)

{
  return;
}



// 0085ec00  sr::NetUpdate::vf09

void __thiscall sr::NetUpdate::vf09(void)

{
  return;
}



// 0085ec10  sr::NetUpdate::vf0C

void __thiscall sr::NetUpdate::vf0C(void)

{
  return;
}



// 0085ec20  sr::NetUpdate::vf15

undefined1 __thiscall sr::NetUpdate::vf15(void)

{
  return 1;
}



// 0085ec30  sr::NetUpdate::vf18

undefined1 __thiscall sr::NetUpdate::vf18(void)

{
  return 0;
}



// 0085ec40  sr::NetUpdate::vf17

undefined1 __thiscall sr::NetUpdate::vf17(void)

{
  return 0;
}



// 0085ec50  sr::NetUpdate::vf1A

undefined1 __thiscall sr::NetUpdate::vf1A(void)

{
  return 0;
}



// 0085ec60  sr::NetUpdate::vf19

undefined1 __thiscall sr::NetUpdate::vf19(void)

{
  return 0;
}



// 0085ec70  Factory_CreateByTypeId

/* AI name (med): finds entry by id, else dispatches creator table by type */

int * Factory_CreateByTypeId
                (uint param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_4;
  
  iVar3 = param_2;
  uVar2 = param_1;
  iVar5 = DAT_0195975c;
  local_8 = (undefined1)param_3;
  local_7 = (undefined1)param_4;
  local_10[0] = (undefined1)param_1;
  local_c = param_2;
  local_4 = param_5;
  param_1 = RbTree_FindByByteKey(local_10);
  iVar5 = *(int *)(iVar5 + 4);
  if (param_1 != iVar5) {
    cVar4 = Key_LessThan3Part(local_10,param_1 + 0xc);
    if (cVar4 == '\0') {
      piVar6 = (int *)&param_1;
      goto LAB_0085ecde;
    }
  }
  param_2 = iVar5;
  piVar6 = &param_2;
LAB_0085ecde:
  iVar1 = *piVar6;
  if (iVar1 != iVar5) {
    piVar6 = *(int **)(iVar1 + 0x1c);
    iVar5 = Handle_ResolveSelfPtr();
    if (iVar3 == iVar5) {
      piVar6[0x77] = piVar6[0x77] + 1;
      return piVar6;
    }
    std::out_of_range::ctor_dtor(&param_1,iVar1);
    *(undefined1 *)((int)piVar6 + 0x271) = 0;
  }
  piVar6 = (int *)(*(code *)(&PTR_ctor_dtor_01104490)[(uVar2 & 0xff) * 3])
                            (iVar3,param_3,param_4,param_5);
  (**(code **)(*piVar6 + 0x48))();
  return piVar6;
}



// 0085ed60  Container_CountNodes

/* AI guess (low): Container_CountNodes - Counts entries via linked-node index
   AI name (med): counts entries via linked-node index */

uint Container_CountNodes(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = *(int *)(*(int *)(*(int *)(*(int *)(in_ECX + 8) + 4) + 8) + 0x14) + 1U & 0xffff;
  }
  return uVar1;
}



// 0085ed80  Iter_CopyRangeFromContainer

/* AI guess (low): Obj_CopyPairFields - Copies two fields from source object into output
   AI guess (low): Iter_CopyRangeFromContainer - copies two fields from source container
   AI name (med): Copies two fields from source container into output */

void Iter_CopyRangeFromContainer(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 0085eda0  Ctor_InitHandleField

/* AI guess (low): Ctor_InitHandleField - creates object and clears secondary field
   AI name (med): creates object, clears secondary field */

void Ctor_InitHandleField(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0085edc0  Obj_DestroyAndFree

/* AI name (med): Calls helper then frees member at +4 */

void Obj_DestroyAndFree(void)

{
  int in_ECX;
  
  List_PopHeadAndFreeB();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0085edf0  Class_ResetBuffer3

/* AI name (med): frees buffer pointer and zeroes three fields */

void Class_ResetBuffer3(void)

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



// 0085ee20  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0085ee44) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0085eee0  Tree_AllocSentinelList

/* AI guess (low): Vector_AllocInit - Allocates vector, bad_alloc on failure
   AI name (med): allocates sentinel node for list */

void Tree_AllocSentinelList(void)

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



// 0085ef10  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e5fa79;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xcccccca < *(uint *)(in_ECX + 8)) {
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
          List_RelinkNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        Map_RelinkNodeToHead(*(undefined4 *)(piVar7[1] + 4));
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
          Map_RelinkNodeToHead(piVar2);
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



// 0085f100  sr::NetUpdate::vf00

NetUpdate * __thiscall sr::NetUpdate::vf00(NetUpdate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0085f130  Class_NotifyEachChild

/* AI guess (low): Class_NotifyEachChild - Iterates child list calling virtual 0x0c with parameter
   AI name (med): iterates child list calling vfunc 0x0c */

void Class_NotifyEachChild(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  Iter_CopyRangeFromContainer(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    piVar1 = (int *)*local_8;
    Player_UpdateRespawnPose(param_1);
    (**(code **)(*piVar1 + 0xc))(param_1);
  }
  return;
}



// 0085f180  Array_CallVirtualIfNotFlag

/* AI guess (low): Array_CallVirtualIfNotFlag - iterates array calling vtable slots conditionally
   AI name (med): calls vtable slots conditionally per element */

void Array_CallVirtualIfNotFlag(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  Iter_CopyRangeFromContainer(local_c);
  puVar3 = local_8;
  while (puVar3 != local_4) {
    piVar1 = (int *)*puVar3;
    puVar3 = puVar3 + 1;
    cVar2 = (**(code **)(*piVar1 + 0x78))();
    if (cVar2 == '\0') {
      Player_UpdateRespawnPose(param_1);
      (**(code **)(*piVar1 + 0xc))(param_1);
    }
  }
  return;
}



// 0085f1e0  Packet_ReadWithBitset

/* AI guess (low): Packet_ReadWithBitset - reads flagged packet fields via bitset and dispatch
   AI name (med): reads flagged packet fields via bitset */

void Packet_ReadWithBitset(int param_1,uint param_2)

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
    Iter_CopyRangeFromContainer(local_18);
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
          DAT_01959b7c = DAT_01959b7c | 0x20;
          local_4 = 5;
          LockFreeList_Push(3,"outofsyncerror");
          local_4 = 0xffffffff;
        }
        DAT_01959b2c = (int *)&DAT_01959b20;
      }
      piVar11 = DAT_01959b2c;
      CritSection_ReleaseRef();
    }
    cVar6 = Obj_HasPendingWork();
    if (cVar6 != '\0') {
      uVar9 = *(undefined4 *)(uVar5 + 0x60);
      pcVar15 = "%d - slot magic 1 mismatch failure";
      goto LAB_0085f655;
    }
  }
  else {
    local_4d = '\0';
    local_34 = 0;
    Bits_SignExtendFromWidth(&local_34,0x20);
    Bits_SignExtendFromWidth(&local_30,0x10);
    BitReader_ReadBits(&local_4d,8);
    BitReader_ReadBits((int)&uStack_48 + 2,8);
    BitReader_ReadBits((int)&uStack_48 + 3,8);
    if (local_34 != *(int *)(uVar5 + 0x68)) {
      piVar11 = DAT_01959b80;
      if (DAT_01959b80 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959b80 == (int *)0x0) {
          if ((DAT_01959b7c & 1) == 0) {
            DAT_01959b7c = DAT_01959b7c | 1;
            local_4 = 0;
            LockFreeList_Push(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959b80 = &DAT_01959b70;
        }
        piVar11 = DAT_01959b80;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        Log_PrintFormatted(piVar11,"%d - slot magic 1 mismatch failure",
                           *(undefined4 *)(uVar5 + 0x60));
      }
      OutOfSync_CheckDisconnect(uVar5);
    }
    if (local_30 != *(int *)(uVar5 + 0x60)) {
      piVar11 = DAT_01959b6c;
      if (DAT_01959b6c == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959b6c == (int *)0x0) {
          if ((DAT_01959b7c & 2) == 0) {
            DAT_01959b7c = DAT_01959b7c | 2;
            local_4 = 1;
            LockFreeList_Push(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959b6c = &DAT_01959b60;
        }
        piVar11 = DAT_01959b6c;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        Log_PrintFormatted(piVar11,"%d - slot version mismatch failure",
                           *(undefined4 *)(uVar5 + 0x60));
      }
      OutOfSync_CheckDisconnect(uVar5);
    }
    if (local_4d != *(char *)(local_44 + 0x18)) {
      piVar11 = DAT_01959b5c;
      if (DAT_01959b5c == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959b5c == (int *)0x0) {
          if ((DAT_01959b7c & 4) == 0) {
            DAT_01959b7c = DAT_01959b7c | 4;
            local_4 = 2;
            LockFreeList_Push(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959b5c = &DAT_01959b50;
        }
        piVar11 = DAT_01959b5c;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        Log_PrintFormatted(piVar11,"%d - slot slot index mismatch failure",
                           *(undefined4 *)(uVar5 + 0x60));
      }
      OutOfSync_CheckDisconnect(uVar5);
    }
    if (uStack_48._2_1_ != *(char *)(uVar5 + 0x6c)) {
      piVar11 = DAT_01959b4c;
      if (DAT_01959b4c == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959b4c == (int *)0x0) {
          if ((DAT_01959b7c & 8) == 0) {
            DAT_01959b7c = DAT_01959b7c | 8;
            local_4 = 3;
            LockFreeList_Push(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959b4c = &DAT_01959b40;
        }
        piVar11 = DAT_01959b4c;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        Log_PrintFormatted(piVar11,"%d - slot debug mismatch failure",*(undefined4 *)(uVar5 + 0x60))
        ;
      }
      OutOfSync_CheckDisconnect(uVar5);
    }
    if (uStack_48._3_1_ == *(char *)(uVar5 + 0x6d)) goto LAB_0085f667;
    piVar11 = DAT_01959b3c;
    if (DAT_01959b3c == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01959b3c == (int *)0x0) {
        if ((DAT_01959b7c & 0x10) == 0) {
          DAT_01959b7c = DAT_01959b7c | 0x10;
          local_4 = 4;
          LockFreeList_Push(3,"outofsyncerror");
          local_4 = 0xffffffff;
        }
        DAT_01959b3c = &DAT_01959b30;
      }
      piVar11 = DAT_01959b3c;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar11;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
      uVar9 = *(undefined4 *)(uVar5 + 0x60);
      pcVar15 = "%d - slot bandwidth mismatch failure";
LAB_0085f655:
      Log_PrintFormatted(piVar11,pcVar15,uVar9);
    }
  }
  OutOfSync_CheckDisconnect(uVar5);
LAB_0085f667:
  dVar4 = (double)*(int *)(DAT_01279074 + 0x134);
  if (*(int *)(DAT_01279074 + 0x134) < 0) {
    dVar4 = dVar4 + 4294967296.0;
  }
  local_3c = 0xffffffff;
  local_40 = 0xffffffff;
  bVar10 = 0;
  local_4f = 0;
  *(double *)(uVar5 + 8) = dVar4 / 1000.0;
  Iter_CopyRangeFromContainer(local_24);
  if (local_20 != local_1c) {
    do {
      piVar11 = (int *)*local_20;
      local_20 = local_20 + 1;
      param_2 = param_2 & 0xffffff00;
      cVar6 = (**(code **)(*piVar11 + 100))(uVar5);
      if (cVar6 == '\0') {
        cVar6 = (**(code **)(*piVar11 + 0x5c))(uVar5);
        if (cVar6 == '\0') {
          if (*(int *)(unaff_retaddr + 4) == 2) {
            BitStream_ReadBool(&param_1);
          }
          else {
            Bitset_AppendBit(&param_1);
          }
        }
        if ((char)param_1 != '\0') goto LAB_0085f716;
        (**(code **)(*piVar11 + 0x1c))(uVar5);
      }
      else {
        param_1 = CONCAT31(param_1._1_3_,1);
LAB_0085f716:
        local_3c = 0;
        if (1 < *(byte *)(uVar5 + 0x6c)) {
          local_4f = 0;
          bVar7 = (**(code **)(*piVar11 + 0x44))();
          BitReader_ReadBits(&local_4f,5);
          if (2 < *(byte *)(uVar5 + 0x6c)) {
            BitStream_ReadBitsU16(&local_3c,0x10);
          }
          bVar10 = (byte)((uint)unaff_EBX >> 8);
          if (bVar7 != local_4f) {
            piVar12 = DAT_01959b1c;
            if (DAT_01959b1c == (int *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01959b1c == (int *)0x0) {
                if ((DAT_01959b7c & 0x40) == 0) {
                  DAT_01959b7c = DAT_01959b7c | 0x40;
                  puStack_8 = (undefined1 *)0x6;
                  LockFreeList_Push(3,"outofsyncerror");
                  puStack_8 = (undefined1 *)0xffffffff;
                }
                DAT_01959b1c = &DAT_01959b10;
              }
              piVar12 = DAT_01959b1c;
              CritSection_ReleaseRef();
            }
            iVar2 = *piVar12;
            if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
                (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar12[1])) {
              uVar9 = (**(code **)(*piVar11 + 0x40))(piVar11[0x79],local_40,local_44);
              Log_PrintFormatted(piVar12,
                                 "Update Type doesn\'t match! version:%d -  slot:%d - updateindex:%d - update:`%s` - nodeid:%d  LAST slot:%d - updateindex:%d"
                                 ,*(undefined4 *)(uVar5 + 0x60),*(undefined4 *)(uStack_48 + 0x18),
                                 bVar10,uVar9);
            }
            OutOfSync_CheckDisconnect(uVar5);
          }
        }
        cVar6 = (**(code **)(*piVar11 + 0x78))();
        if ((cVar6 != '\0') || (*(double *)(uVar5 + 0x10) <= *(double *)(piVar11 + 0x9a))) {
          (**(code **)(*piVar11 + 0x34))(unaff_retaddr,uVar5);
        }
        else {
          pcVar3 = *(code **)(*piVar11 + 0x18);
          *(double *)(piVar11 + 0x9a) = *(double *)(uVar5 + 0x10);
          (*pcVar3)(unaff_retaddr,uVar5);
          if (2 < *(byte *)(uVar5 + 0x6c)) {
            iStack_2c = (&g_HandleTable)[(piVar11[100] & 0xffffU) * 2];
            iStack_28 = (&g_HandleTable_check)[(piVar11[100] & 0xffffU) * 2];
            if ((iStack_28 == piVar11[100]) && (iStack_2c != 0)) {
              sVar1 = *(short *)(iStack_2c + 4);
              cVar6 = (**(code **)(*piVar11 + 0x54))();
              if ((cVar6 != '\0') && (sVar1 != sStack_38)) {
                puVar13 = DAT_01959b0c;
                if (DAT_01959b0c == (undefined *)0x0) {
                  CritSect_EnterAddRef();
                  if (DAT_01959b0c == (undefined *)0x0) {
                    if ((DAT_01959b7c & 0x80) == 0) {
                      DAT_01959b7c = DAT_01959b7c | 0x80;
                      local_4 = 7;
                      LockFreeList_Push(3,"outofsyncerror");
                      local_4 = 0xffffffff;
                    }
                    DAT_01959b0c = &DAT_01959b00;
                  }
                  puVar13 = DAT_01959b0c;
                  CritSection_ReleaseRef();
                }
                cVar6 = Obj_HasPendingWork();
                if (cVar6 != '\0') {
                  uVar9 = (**(code **)(*piVar11 + 0x40))(piVar11[0x79],sStack_38,local_3c,local_40);
                  Log_PrintFormatted(puVar13,
                                     "node id doesn\'t match!  version:%d - slot:%d - updateindex:%d - update:`%s` - nodeid:%d - update node id %d LAST slot:%d - updateindex:%d"
                                     ,*(undefined4 *)(uVar5 + 0x60),*(undefined4 *)(local_44 + 0x18)
                                     ,bVar10,uVar9);
                }
                OutOfSync_CheckDisconnect(uVar5);
              }
            }
          }
        }
        if (*(byte *)(uVar5 + 0x6c) < 3) {
          if (1 < *(byte *)(uVar5 + 0x6c)) {
            uStack_48 = uStack_48 & 0xffffff00;
            BitReader_ReadBits(&uStack_48,4);
            if ((byte)uStack_48 != '\t') {
              piVar11 = DAT_01959adc;
              if (DAT_01959adc == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_01959adc == (int *)0x0) {
                  if ((DAT_01959b7c & 0x400) == 0) {
                    DAT_01959b7c = DAT_01959b7c | 0x400;
                    local_4 = 10;
                    LockFreeList_Push(3,"outofsyncerror");
                    local_4 = 0xffffffff;
                  }
                  DAT_01959adc = &DAT_01959ad0;
                }
                piVar11 = DAT_01959adc;
                CritSection_ReleaseRef();
              }
              iVar2 = *piVar11;
              if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
                  (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
                uVar9 = *(undefined4 *)(local_44 + 0x18);
                uVar14 = *(undefined4 *)(uVar5 + 0x60);
                goto LAB_0085fbf5;
              }
              goto LAB_0085fc03;
            }
          }
        }
        else {
          bStack_4a = 0;
          BitReader_ReadBits(&bStack_4a,8);
          if (bStack_4a != bVar10) {
            piVar11 = DAT_01959afc;
            if (DAT_01959afc == (int *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01959afc == (int *)0x0) {
                if ((DAT_01959b7c & 0x100) == 0) {
                  DAT_01959b7c = DAT_01959b7c | 0x100;
                  local_4 = 8;
                  LockFreeList_Push(3,"outofsyncerror");
                  local_4 = 0xffffffff;
                }
                DAT_01959afc = &DAT_01959af0;
              }
              piVar11 = DAT_01959afc;
              CritSection_ReleaseRef();
            }
            iVar2 = *piVar11;
            if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
                (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
              Log_PrintFormatted(piVar11,
                                 "%d - Paragraph %d Failed on Update Set %d LAST slot:%d - updateindex:%d"
                                 ,*(undefined4 *)(uVar5 + 0x60),*(undefined4 *)(local_44 + 0x18),
                                 bVar10,local_3c,local_40);
            }
            OutOfSync_CheckDisconnect(uVar5);
          }
          cStack_49 = '\0';
          BitReader_ReadBits(&cStack_49,8);
          if (cStack_49 != -0x3d) {
            piVar11 = DAT_01959aec;
            if (DAT_01959aec == (int *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01959aec == (int *)0x0) {
                if ((DAT_01959b7c & 0x200) == 0) {
                  DAT_01959b7c = DAT_01959b7c | 0x200;
                  local_4 = 9;
                  LockFreeList_Push(3,"outofsyncerror");
                  local_4 = 0xffffffff;
                }
                DAT_01959aec = &DAT_01959ae0;
              }
              piVar11 = DAT_01959aec;
              CritSection_ReleaseRef();
            }
            iVar2 = *piVar11;
            if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
                (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
              uVar9 = *(undefined4 *)(local_44 + 0x18);
              uVar14 = *(undefined4 *)(uVar5 + 0x60);
LAB_0085fbf5:
              Log_PrintFormatted(piVar11,
                                 "%d - Paragraph %d Failed on Update Set %d LAST slot:%d - updateindex:%d"
                                 ,uVar14,uVar9,bVar10,local_3c,local_40);
            }
LAB_0085fc03:
            OutOfSync_CheckDisconnect(uVar5);
          }
        }
        local_3c = *(undefined4 *)(local_44 + 0x18);
        local_40 = (uint)bVar10;
      }
      bVar10 = bVar10 + 1;
      local_4f = bVar10;
    } while (local_20 != local_1c);
  }
  if (1 < *(byte *)(uVar5 + 0x6c)) {
    uStack_48._0_2_ = (ushort)(byte)uStack_48;
    BitReader_ReadBits((int)&uStack_48 + 1,8);
    if (uStack_48._1_1_ != -0x27) {
      piVar11 = DAT_01959acc;
      if (DAT_01959acc == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959acc == (int *)0x0) {
          if ((DAT_01959b7c & 0x800) == 0) {
            DAT_01959b7c = DAT_01959b7c | 0x800;
            local_4 = 0xb;
            LockFreeList_Push(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959acc = &DAT_01959ac0;
        }
        piVar11 = DAT_01959acc;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar11;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar11[1])) {
        Log_PrintFormatted(piVar11,
                           "%d - Magic Number 2 Failed on Packet LAST slot:%d - updateindex:%d",
                           *(undefined4 *)(uVar5 + 0x60),local_3c,local_40);
      }
      OutOfSync_CheckDisconnect(uVar5);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0085fd20  Vec_ForEachCallVtable28

/* AI name (med): iterates vector calling vtable slot 0x28 */

void Vec_ForEachCallVtable28(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  Iter_CopyRangeFromContainer(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x28))(param_1);
  }
  return;
}



// 0085fd60  Obj_ForEachCallVfunc2c

/* AI guess (low): Obj_ForEachDispatch - calls vfunc 0x2c on each member
   AI name (med): calls vfunc 0x2c on each member */

void Obj_ForEachCallVfunc2c(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  Iter_CopyRangeFromContainer(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x2c))(param_1);
  }
  return;
}



// 0085fda0  Dispatch_ForEachCall0x30

/* AI guess (low): Dispatch_ForEachCall0x30 - iterates handler list calling vtable slot 0x30
   AI name (med): iterates handler list calling vfunc 0x30 */

void Dispatch_ForEachCall0x30(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  Iter_CopyRangeFromContainer(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x30))(param_1);
  }
  return;
}



// 0085fde0  Client_UpdateActiveCount

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): counts active clients by type 0x12/0xb1 */

void Client_UpdateActiveCount(char param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 auStack_3e [18];
  double local_2c;
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar5 = DAT_01279074;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fb78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_3e + -0x12);
  ExceptionList = &local_c;
  local_24 = *(int *)(DAT_01279074 + 0x134);
  local_2c = (double)local_24;
  if (local_24 < 0) {
    local_2c = local_2c + 4294967296.0;
  }
  local_2c = local_2c / 1000.0;
  local_18 = *(uint *)(in_ECX + 0x14);
  local_14 = local_18 & 0x1f;
  local_1c = DAT_01278c34;
  local_20 = &DAT_0193e520;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  if (*(char *)(iVar5 + 0x10d) == '\0') {
    *(undefined4 *)(in_ECX + 0xec) = 1;
    *(undefined4 *)(in_ECX + 0xf0) = 1;
    *(undefined4 *)(in_ECX + 0xf4) = 1;
  }
  else {
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 0;
    if (DAT_0193e588 != 0) {
      iVar3 = Obj_GetNestedPtrPlusD0();
      iVar5 = *(int *)(iVar3 + 0xbc);
      while (iVar5 != iVar3 + 0xc4) {
        iVar4 = __RTDynamicCast(*(undefined4 *)(iVar5 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar5 = *(int *)(iVar5 + 0xbc);
        if ((*(uint *)(iVar4 + 0xb28) >> 3 & 1) != 0) {
          *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + 1;
        }
      }
    }
    *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    Cache_ReclaimStaleNodes();
    iVar5 = Cache_FindNextEntry();
    if (iVar5 != 0) {
      do {
        Pool_ReleaseNodes();
        uVar2 = *(uint *)(*(int *)(iVar5 + 8) + 8) & 0xfff;
        if ((uVar2 == 0x12) || (uVar2 == 0xb1)) {
          uVar2 = *(uint *)(iVar5 + 0x1c) & 0xffff;
          uVar6 = (&g_HandleTable)[uVar2 * 2];
          if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(iVar5 + 0x1c)) {
            uVar6 = 0;
          }
          cVar1 = Obj_IsValueBelowThreshold(uVar6);
          if (cVar1 == '\0') {
            *(int *)(in_ECX + 0xf0) = *(int *)(in_ECX + 0xf0) + 1;
          }
          else {
            *(int *)(in_ECX + 0xf4) = *(int *)(in_ECX + 0xf4) + 1;
          }
        }
        iVar5 = Cache_FindNextEntry();
      } while (iVar5 != 0);
    }
  }
  _DAT_01943034 = _DAT_01943034 + *(int *)(in_ECX + 0xec);
  _DAT_01943038 = _DAT_01943038 + *(int *)(in_ECX + 0xf0);
  _DAT_0194303c = _DAT_0194303c + *(int *)(in_ECX + 0xf4);
  iVar5 = *(int *)(in_ECX + 4);
  iVar3 = 0;
  if (param_1 == '\0') {
    if (0 < iVar5) {
      do {
        Class_NotifyEachChild(&local_2c);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar5);
    }
  }
  else if (0 < iVar5) {
    do {
      Array_CallVirtualIfNotFlag(&local_2c);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  ExceptionList = local_c;
  return;
}



// 00860050  Netlib::DyconetConnectionIndex::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Netlib::DyconetConnectionIndex::ctor_dtor
          (DyconetConnectionIndex *this,int param_2,char param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 auStack_f8 [2];
  undefined1 uStack_f6;
  char cStack_f5;
  undefined4 local_f4;
  char acStack_ef [2];
  undefined1 local_ed;
  int local_ec;
  undefined1 auStack_e8 [4];
  DyconetConnectionIndex *local_e4;
  int local_e0;
  uint local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  undefined1 local_cc [4];
  int *local_c8;
  int *local_c4;
  undefined1 local_c0 [4];
  int *local_bc;
  int *local_b8;
  undefined1 auStack_b4 [4];
  int *piStack_b0;
  int *piStack_ac;
  undefined1 auStack_a8 [4];
  int *piStack_a4;
  int *piStack_a0;
  undefined1 auStack_9c [4];
  int *piStack_98;
  int *piStack_94;
  double local_90;
  int local_88;
  undefined **local_84;
  undefined1 local_80;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  byte local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 *local_20;
  int local_1c;
  byte local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar8 = DAT_01279074;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fbae;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_f8;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_f8 + -0x10);
  ExceptionList = &local_c;
  local_d8 = *(int *)(DAT_01279074 + 0x134);
  local_90 = (double)local_d8;
  local_d0 = param_2;
  local_d4 = param_5;
  local_ed = 0;
  local_84 = vftable;
  if (local_d8 < 0) {
    local_90 = local_90 + 4294967296.0;
  }
  local_90 = local_90 / 1000.0;
  local_30 = this->field_68;
  local_18 = this->field_69;
  local_3c = *(uint *)((this->base).name + 0x10);
  local_38 = local_3c & 0x1f;
  local_34 = this->field_54[3];
  local_24 = DAT_01278c34;
  local_20 = &DAT_0193e520;
  if (this == (DyconetConnectionIndex *)0xffffffe8) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = this->field_54 + 2;
  }
  local_40 = *piVar6;
  local_80 = 0;
  local_2c = param_4;
  local_e4 = this;
  local_88 = local_d8;
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    local_1c = DAT_0193f65c;
    if (DAT_0193f65c == -0x98) {
LAB_008601c3:
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(DAT_0193f65c + 0xdc);
    }
  }
  else {
    if (param_5 == 0) {
      local_1c = Net_CastToGameClient(&local_84);
      goto LAB_008601d6;
    }
    local_1c = param_5;
    if (param_5 == -0x98) goto LAB_008601c3;
    piVar6 = (int *)(param_5 + 0xdc);
  }
  local_40 = *piVar6;
  local_80 = 0;
LAB_008601d6:
  local_e0 = *(int *)(this->base).name;
  local_dc = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14);
  local_f4 = 0;
  local_d8 = 0;
  if (local_30 < 3) {
    if (1 < local_30) {
      local_f4 = 0x10;
      local_d8 = 9;
    }
  }
  else {
    local_f4 = 0x50;
    local_d8 = 0x25;
  }
  uVar10 = this->field_94[0x17];
  puVar9 = &LAB_00989680;
  local_ec = 3;
  puVar7 = &LAB_00989680;
  if ((((uVar10 != 0) && (puVar7 = (undefined1 *)(10000000 / (ulonglong)uVar10), local_d4 != 0)) &&
      (*(char *)(iVar8 + 0x10d) != '\0')) && (*(int *)(*(int *)(local_d4 + 0xb04) + 0x1e0) != 0)) {
    puVar9 = *(undefined1 **)(*(int *)(local_d4 + 0xb04) + 0x518);
    puVar7 = (undefined1 *)((uint)puVar9 / uVar10);
    if (puVar7 < (undefined1 *)0x5dc) {
      local_ec = 0;
    }
    else if (puVar7 < (undefined1 *)0x9c4) {
      local_ec = 1;
    }
    else {
      local_ec = 3 - (uint)(puVar7 < (undefined1 *)0x1388);
    }
  }
  _DAT_01943040 = puVar9 + (int)_DAT_01943040;
  _DAT_01943044 = puVar7 + (int)_DAT_01943044;
  _DAT_0194305c = _DAT_0194305c + 1;
  if (DAT_01959758 != '\0') {
    local_ec = DAT_01104470;
  }
  switch(local_ec) {
  case 0:
    _DAT_01943048 = _DAT_01943048 + 1;
    break;
  case 1:
    _DAT_0194304c = _DAT_0194304c + 1;
    break;
  case 2:
    _DAT_01943050 = _DAT_01943050 + 1;
    break;
  case 3:
    _DAT_01943054 = _DAT_01943054 + 1;
  }
  iVar8 = *(int *)((this->base).name + 0xc) + local_d8 + (local_f4 + 1) * local_e0;
  local_28 = local_ec;
  if (local_dc < iVar8 + 0x22U) {
    piVar6 = DAT_01959b94;
    if (DAT_01959b94 == (int *)0x0) {
      CritSect_EnterAddRef(uVar5);
      if (DAT_01959b94 == (int *)0x0) {
        if ((DAT_01959b90 & 1) == 0) {
          DAT_01959b90 = DAT_01959b90 | 1;
          local_4 = 0;
          LockFreeList_Push(2,"updateEncoding");
          local_4 = 0xffffffff;
        }
        DAT_01959b94 = &DAT_01959b84;
      }
      piVar6 = DAT_01959b94;
      CritSection_ReleaseRef();
    }
    iVar8 = *piVar6;
    if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
        (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,
                         "Insufficient space in bitstream for timestamp or packet overhead; skipping encoding"
                        );
    }
  }
  else {
    local_d4 = local_88;
    Bitstream_WriteBits(&local_d4,0x20);
    local_f4 = local_28;
    Bitstream_WriteBits(&local_f4,2);
    local_dc = local_dc + (-0x22 - iVar8);
    uVar5 = 0;
    local_f4 = 0;
    if (param_3 == '\0') {
      if (0 < local_e0) {
        do {
          Iter_CopyRangeFromContainer(local_c0);
          if (local_bc != local_b8) {
            iVar8 = local_ec * 3;
            piVar6 = local_bc;
            do {
              piVar1 = (int *)*piVar6;
              pcVar2 = *(code **)(*piVar1 + 0x3c);
              piVar6 = piVar6 + 1;
              *(undefined1 *)(piVar1 + 2) = 0;
              cVar4 = (*pcVar2)(&local_90,iVar8);
              if (cVar4 == '\0') {
                piVar1[0x18] = 0;
                *(undefined4 *)(piVar1[0x1a] + local_40 * 4) = 0;
                *(short *)(&DAT_01942fd8 + piVar1[0x19] * 2) =
                     *(short *)(&DAT_01942fd8 + piVar1[0x19] * 2) + 1;
              }
              else {
                piVar1[0x18] = *(int *)(piVar1[0x1a] + local_40 * 4) + 1;
                (**(code **)(*piVar1 + 0x58))(&local_90);
                *(int **)(*(int *)((local_e4->base).name + 4) + uVar5 * 4) = piVar1;
                uVar5 = uVar5 + 1;
              }
            } while (piVar6 != local_b8);
            local_bc = piVar6;
          }
          local_f4 = local_f4 + 1;
        } while (local_f4 < local_e0);
        param_2 = local_d0;
      }
    }
    else if (0 < local_e0) {
      do {
        Iter_CopyRangeFromContainer(local_cc);
        piVar6 = local_c8;
        if (local_c8 != local_c4) {
          do {
            piVar1 = (int *)*piVar6;
            pcVar2 = *(code **)(*piVar1 + 0x78);
            piVar6 = piVar6 + 1;
            *(undefined1 *)(piVar1 + 2) = 0;
            cVar4 = (*pcVar2)();
            if ((cVar4 == '\0') &&
               (cVar4 = (**(code **)(*piVar1 + 0x3c))(&local_90,local_ec * 3), cVar4 != '\0')) {
              piVar1[0x18] = *(int *)(piVar1[0x1a] + local_40 * 4) + 1;
              (**(code **)(*piVar1 + 0x58))(&local_90);
              *(int **)(*(int *)((local_e4->base).name + 4) + uVar5 * 4) = piVar1;
              uVar5 = uVar5 + 1;
            }
            else {
              piVar1[0x18] = 0;
              *(undefined4 *)(piVar1[0x1a] + local_40 * 4) = 0;
              *(short *)(&DAT_01942fd8 + piVar1[0x19] * 2) =
                   *(short *)(&DAT_01942fd8 + piVar1[0x19] * 2) + 1;
            }
          } while (piVar6 != local_c4);
          local_c8 = piVar6;
        }
        local_f4 = local_f4 + 1;
      } while (local_f4 < local_e0);
    }
    qsort(*(void **)((local_e4->base).name + 4),uVar5,4,(_PtFuncCompare *)&LAB_0085b570);
    uVar10 = 0;
    if (uVar5 != 0) {
      do {
        piVar6 = *(int **)(*(int *)((local_e4->base).name + 4) + uVar10 * 4);
        iVar8 = (**(code **)(*piVar6 + 0x38))(&local_90);
        if ((uint)(iVar8 + local_d8) < local_dc) {
          *(undefined4 *)(piVar6[0x1a] + local_40 * 4) = 0;
          piVar6[0x76] = iVar8;
          *(undefined1 *)(piVar6 + 2) = 1;
          local_dc = local_dc - (iVar8 + local_d8);
          *(short *)(&DAT_01942ff0 + piVar6[0x19] * 2) =
               *(short *)(&DAT_01942ff0 + piVar6[0x19] * 2) + 1;
        }
        else {
          piVar1 = (int *)(piVar6[0x1a] + local_40 * 4);
          *piVar1 = *piVar1 + 1;
          *(short *)(&DAT_01942fa8 + piVar6[0x19] * 2) =
               *(short *)(&DAT_01942fa8 + piVar6[0x19] * 2) + 1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar5);
    }
    local_f4 = 0;
    if (0 < local_e0) {
      do {
        cStack_f5 = '\0';
        iVar8 = 0;
        Iter_CopyRangeFromContainer(auStack_a8);
        if (piStack_a4 != piStack_a0) {
          do {
            iVar3 = *piStack_a4;
            piStack_a4 = piStack_a4 + 1;
            if (*(char *)(iVar3 + 8) != '\0') {
              cStack_f5 = '\x01';
            }
          } while (piStack_a4 != piStack_a0);
        }
        if (cStack_f5 == '\0') {
          if (*(int *)(param_2 + 4) == 2) {
            BitStream_ReadBool(&cStack_f5);
          }
          else {
            Bitset_AppendBit(&cStack_f5);
          }
          _DAT_01943020 = _DAT_01943020 + 1;
          Iter_CopyRangeFromContainer(auStack_9c);
          if (piStack_98 != piStack_94) {
            do {
              *(short *)(&DAT_01942fc0 + *(int *)(*piStack_98 + 100) * 2) =
                   *(short *)(&DAT_01942fc0 + *(int *)(*piStack_98 + 100) * 2) + 1;
              piStack_98 = piStack_98 + 1;
            } while (piStack_98 != piStack_94);
          }
        }
        else {
          Obj_SerializeStateRecord(param_2,&local_90);
          _DAT_0194301c = _DAT_0194301c + 1;
          Iter_CopyRangeFromContainer(auStack_b4);
          piVar6 = piStack_b0;
          if (piStack_b0 != piStack_ac) {
            do {
              piVar1 = (int *)*piVar6;
              piVar6 = piVar6 + 1;
              if ((char)piVar1[2] == '\0') {
                cVar4 = (**(code **)(*piVar1 + 0x60))(&local_90);
                if (cVar4 == '\0') {
                  acStack_ef[0] = cVar4;
                  if (*(int *)(param_2 + 4) == 2) {
                    BitStream_ReadBool(acStack_ef);
                  }
                  else {
                    Bitset_AppendBit(acStack_ef);
                  }
                }
              }
              else {
                local_ed = 1;
                cVar4 = (**(code **)(*piVar1 + 0x68))(&local_90);
                if (cVar4 == '\0') {
                  local_f4._0_3_ = CONCAT12(1,(undefined2)local_f4);
                  if (*(int *)(param_2 + 4) == 2) {
                    BitStream_ReadBool((int)&local_f4 + 2);
                  }
                  else {
                    Bitset_AppendBit((int)&local_f4 + 2);
                  }
                }
                (**(code **)(*piVar1 + 0x70))(param_2,&piStack_94);
                (**(code **)(*piVar1 + 0x6c))(param_2,auStack_9c);
                (**(code **)(*piVar1 + 0x74))(param_2,&piStack_a4,iVar8);
                (**(code **)(*piVar1 + 0x14))(1,param_2,&piStack_b0);
              }
              iVar8 = iVar8 + 1;
            } while (piVar6 != piStack_ac);
            piStack_b0 = piVar6;
          }
          if (1 < local_30) {
            auStack_e8[0] = 0xd9;
            BitWriter_WriteBits(auStack_e8,8);
          }
        }
        local_f4 = local_f4 + 1;
      } while (local_f4 < local_e0);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_f8);
  return;
}



// 00860880  Netlib::DyconetConnectionIndex::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIndex::ctor_dtor
          (DyconetConnectionIndex *this,undefined4 param_2,undefined2 param_3,undefined4 param_4,
          int param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0 [2];
  undefined4 local_98 [4];
  double local_88;
  undefined **local_80;
  undefined1 local_7c;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  byte local_2c;
  byte local_2b;
  undefined2 local_2a;
  DyconetConnectionIndex *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fbfc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a8;
  uVar2 = DAT_01106d90 ^ (uint)(local_a0 + -6);
  ExceptionList = &local_c;
  local_a4 = param_2;
  local_80 = vftable;
  if (this == (DyconetConnectionIndex *)0xffffffe8) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = this->field_54 + 2;
  }
  local_3c = *piVar3;
  local_2b = this->field_69;
  local_30 = this->field_54[3];
  local_38 = *(uint *)((this->base).name + 0x10);
  local_34 = local_38 & 0x1f;
  local_2c = this->field_68;
  local_98[0] = 0;
  local_1c = DAT_01278c34;
  local_18 = &DAT_0193e520;
  local_2a = param_3;
  local_24 = param_4;
  if (param_5 != 0) {
    if (param_5 == -0x98) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_5 + 0xdc);
    }
    local_3c = *piVar3;
  }
  local_7c = 0;
  local_a8 = 0;
  local_28 = this;
  BitStream_ReadBitsChecked(&local_a8,0x20);
  local_88 = (double)local_a8;
  if (local_a8 < 0) {
    local_88 = local_88 + 4294967296.0;
  }
  local_88 = local_88 / 1000.0;
  BitStream_ReadBitsChecked(local_a0,2);
  local_20 = local_a0[0];
  if (param_5 == 0) {
    piVar3 = DAT_01959ba4;
    if (DAT_01959ba4 == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_01959ba4 == (int *)0x0) {
        if ((DAT_01959bb4 & 2) == 0) {
          DAT_01959bb4 = DAT_01959bb4 | 2;
          local_4 = 1;
          LockFreeList_Push(0,"updateDecoding");
          local_4 = 0xffffffff;
        }
        DAT_01959ba4 = &DAT_01959b98;
      }
      piVar3 = DAT_01959ba4;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted(piVar3,"Decoding NetWorldUpdate from connectionID=??? (encoded at %u ms)",
                         local_a8);
    }
  }
  else {
    piVar3 = DAT_01959bb8;
    if (DAT_01959bb8 == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_01959bb8 == (int *)0x0) {
        if ((DAT_01959bb4 & 1) == 0) {
          DAT_01959bb4 = DAT_01959bb4 | 1;
          local_4 = 0;
          LockFreeList_Push(0,"updateDecoding");
          local_4 = 0xffffffff;
        }
        DAT_01959bb8 = &DAT_01959ba8;
      }
      piVar3 = DAT_01959bb8;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted(piVar3,"Decoding NetWorldUpdate from connectionID=%u (encoded at %u ms)",
                         local_3c,local_a8);
    }
  }
  iVar1 = *(int *)(this->base).name;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      Packet_ReadWithBitset(local_a4,local_98);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_a8);
  return;
}



// 00860b60  Obj_NotifyAllChildren

/* AI name (med): loops children, virtual call slot 0x28 */

void Obj_NotifyAllChildren(undefined4 param_1)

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
      Iter_CopyRangeFromContainer(local_c);
      puVar3 = local_4;
      puVar5 = local_8;
      if (local_8 != local_4) {
        do {
          piVar2 = (int *)*puVar5;
          puVar5 = puVar5 + 1;
          (**(code **)(*piVar2 + 0x28))(param_1);
        } while (puVar5 != puVar3);
        local_8 = puVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00860bd0  Class_ForEachVcall2c

/* AI guess (low): Wrap_VcallAt2cB - Forwards to vtable slot 0x2c
   AI name (med): iterates child list calling vfunc 0x2c */

void Class_ForEachVcall2c(undefined4 param_1)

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
      Iter_CopyRangeFromContainer(local_c);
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



// 00860c40  Obj_BroadcastToListeners

/* AI name (med): iterates list, calls vtable 0x30 per entry */

void Obj_BroadcastToListeners(undefined4 param_1)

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
      Iter_CopyRangeFromContainer(local_c);
      puVar3 = local_4;
      puVar5 = local_8;
      if (local_8 != local_4) {
        do {
          piVar2 = (int *)*puVar5;
          puVar5 = puVar5 + 1;
          (**(code **)(*piVar2 + 0x30))(param_1);
        } while (puVar5 != puVar3);
        local_8 = puVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00860cb0  Obj_HashSignature

/* AI name (med): formats ints to string, hashes entries */

undefined4 Obj_HashSignature(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 local_20;
  char *local_1c;
  undefined1 local_18 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fc38;
  local_c = ExceptionList;
  if (*(char *)(in_ECX + 0x68) == '\0') {
    return 0;
  }
  local_1c = (char *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  String_FormatVarArgs
            (&local_1c,"%d %d %d",*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x5c),
             *(undefined4 *)(in_ECX + 0x60),DAT_01106d90 ^ (uint)(local_18 + -0x18));
  pcVar7 = local_1c;
  sVar3 = strnlen(local_1c,0x7fffffff);
  uVar4 = Delay_SpinLoop(pcVar7,sVar3);
  local_20 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      Iter_CopyRangeFromContainer(local_18);
      puVar2 = local_10;
      puVar6 = local_14;
      if (local_14 != local_10) {
        do {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          uVar4 = Stream_WriteRecordFields(uVar1,uVar4);
        } while (puVar6 != puVar2);
        local_14 = puVar6;
      }
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(in_ECX + 4));
    pcVar7 = local_1c;
  }
  if (pcVar7 != (char *)0x0) {
    LVar5 = InterlockedDecrement((LONG *)(pcVar7 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease(pcVar7 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar4;
}



// 00860dd0  World_LogUpdateBanner

/* AI name (high): Logs worldupdatechange banner lines */

void World_LogUpdateBanner(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined2 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auStack_4e [2];
  undefined1 auStack_24 [4];
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5fd02;
  local_14 = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_4e + -10);
  ExceptionList = &local_14;
  piVar7 = DAT_01959c6c;
  if (DAT_01959c6c == (int *)0x0) {
    CritSect_EnterAddRef(uVar4);
    if (DAT_01959c6c == (int *)0x0) {
      if ((DAT_01959c68 & 1) == 0) {
        DAT_01959c68 = DAT_01959c68 | 1;
        local_c = 0;
        LockFreeList_Push(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c6c = &DAT_01959c5c;
    }
    piVar7 = DAT_01959c6c;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c58;
  if (DAT_01959c58 == (int *)0x0) {
    CritSect_EnterAddRef(uVar4);
    if (DAT_01959c58 == (int *)0x0) {
      if ((DAT_01959c68 & 2) == 0) {
        DAT_01959c68 = DAT_01959c68 | 2;
        local_c = 1;
        LockFreeList_Push(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c58 = &DAT_01959c4c;
    }
    piVar7 = DAT_01959c58;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c48;
  if (DAT_01959c48 == (int *)0x0) {
    CritSect_EnterAddRef(uVar4);
    if (DAT_01959c48 == (int *)0x0) {
      if ((DAT_01959c68 & 4) == 0) {
        DAT_01959c68 = DAT_01959c68 | 4;
        local_c = 2;
        LockFreeList_Push(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c48 = &DAT_01959c3c;
    }
    piVar7 = DAT_01959c48;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c38;
  if (DAT_01959c38 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01959c38 == (int *)0x0) {
      if ((DAT_01959c68 & 8) == 0) {
        DAT_01959c68 = DAT_01959c68 | 8;
        local_c = 3;
        LockFreeList_Push(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c38 = &DAT_01959c2c;
    }
    piVar7 = DAT_01959c38;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,"-----------------------------");
  }
  piVar7 = DAT_01959c28;
  if (DAT_01959c28 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01959c28 == (int *)0x0) {
      if ((DAT_01959c68 & 0x10) == 0) {
        DAT_01959c68 = DAT_01959c68 | 0x10;
        local_c = 4;
        LockFreeList_Push(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c28 = &DAT_01959c1c;
    }
    piVar7 = DAT_01959c28;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,
                       "STARTING DUMP VERSION NewWorldUpdate@0x%x, version=%d, debug=%d connectionID=%d, magic number=%d-----------------------------"
                      );
  }
  piVar7 = DAT_01959c18;
  if (DAT_01959c18 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01959c18 == (int *)0x0) {
      if ((DAT_01959c68 & 0x20) == 0) {
        DAT_01959c68 = DAT_01959c68 | 0x20;
        local_c = 5;
        LockFreeList_Push(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959c18 = &DAT_01959c0c;
    }
    piVar7 = DAT_01959c18;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,"PLAYERS IN GAME -----------------------------");
  }
  Cache_ReclaimStaleNodes();
  iVar5 = Cache_FindNextEntry();
  piVar7 = DAT_01959bf8;
  while (DAT_01959bf8 = piVar7, iVar5 != 0) {
    Pool_ReleaseNodes();
    uVar4 = *(uint *)(iVar5 + 0x11c) & 0xffff;
    uVar6 = 0;
    if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar5 + 0x11c)) &&
       ((&g_HandleTable)[uVar4 * 2] != 0)) {
      uVar6 = *(undefined2 *)((&g_HandleTable)[uVar4 * 2] + 4);
    }
    piVar7 = DAT_01959c08;
    if (DAT_01959c08 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01959c08 == (int *)0x0) {
        if ((DAT_01959c68 & 0x40) == 0) {
          DAT_01959c68 = DAT_01959c68 | 0x40;
          local_c = 6;
          LockFreeList_Push(3,"worldupdatechange");
          local_c = 0xffffffff;
        }
        DAT_01959c08 = &DAT_01959bfc;
      }
      piVar7 = DAT_01959c08;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar7;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
      if (*(char *)(iVar5 + 0x14) == '\0') {
        (*(code *)**(undefined4 **)(iVar5 + 0x10))();
      }
      Log_PrintFormatted(piVar7,"%S \t %s \t biped_id %d",*(undefined4 *)(iVar5 + 0x224),
                         iVar5 + 0x14,uVar6);
    }
    iVar5 = Cache_FindNextEntry();
    piVar7 = DAT_01959bf8;
  }
  if (piVar7 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01959bf8 == (int *)0x0) {
      if ((DAT_01959c68 & 0x80) == 0) {
        DAT_01959c68 = DAT_01959c68 | 0x80;
        local_c = 7;
        LockFreeList_Push(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959bf8 = &DAT_01959bec;
    }
    piVar7 = DAT_01959bf8;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,"Abandonded PLAYERS IN GAME -----------------------------");
  }
  Cache_ReclaimStaleNodes();
  iVar5 = Cache_FindNextEntry();
  if (iVar5 != 0) {
    do {
      Pool_ReleaseNodes();
      uVar4 = *(uint *)(iVar5 + 0x11c) & 0xffff;
      uVar6 = 0;
      if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar5 + 0x11c)) &&
         ((&g_HandleTable)[uVar4 * 2] != 0)) {
        uVar6 = *(undefined2 *)((&g_HandleTable)[uVar4 * 2] + 4);
      }
      piVar7 = DAT_01959be8;
      if (DAT_01959be8 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959be8 == (int *)0x0) {
          if ((DAT_01959c68 & 0x100) == 0) {
            DAT_01959c68 = DAT_01959c68 | 0x100;
            local_c = 8;
            LockFreeList_Push(3,"worldupdatechange");
            local_c = 0xffffffff;
          }
          DAT_01959be8 = &DAT_01959bdc;
        }
        piVar7 = DAT_01959be8;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        if (*(char *)(iVar5 + 0x14) == '\0') {
          (*(code *)**(undefined4 **)(iVar5 + 0x10))();
        }
        Log_PrintFormatted(piVar7,"%S \t %s \t biped_id %d",*(undefined4 *)(iVar5 + 0x224),
                           iVar5 + 0x14,uVar6);
      }
      iVar5 = Cache_FindNextEntry();
    } while (iVar5 != 0);
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      piVar7 = DAT_01959bd8;
      if (DAT_01959bd8 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959bd8 == (int *)0x0) {
          if ((DAT_01959c68 & 0x200) == 0) {
            DAT_01959c68 = DAT_01959c68 | 0x200;
            local_c = 9;
            LockFreeList_Push(3,"worldupdatechange");
            local_c = 0xffffffff;
          }
          DAT_01959bd8 = &DAT_01959bcc;
        }
        piVar7 = DAT_01959bd8;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        Log_PrintFormatted(piVar7,"SLOT %d -----------------------------",iVar5);
      }
      Iter_CopyRangeFromContainer(auStack_24);
      puVar3 = puStack_1c;
      puVar8 = puStack_20;
      if (puStack_20 != puStack_1c) {
        do {
          uVar2 = *puVar8;
          puVar8 = puVar8 + 1;
          Debug_DumpNodeInfo(uVar2);
        } while (puVar8 != puVar3);
        puStack_20 = puVar8;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 4));
  }
  piVar7 = DAT_01959bc8;
  if (DAT_01959bc8 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01959bc8 == (int *)0x0) {
      if ((DAT_01959c68 & 0x400) == 0) {
        DAT_01959c68 = DAT_01959c68 | 0x400;
        local_c = 10;
        LockFreeList_Push(3,"worldupdatechange");
        local_c = 0xffffffff;
      }
      DAT_01959bc8 = &DAT_01959bbc;
    }
    piVar7 = DAT_01959bc8;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar7;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,"FINISHED -------------------------");
  }
  ExceptionList = local_14;
  return;
}



// 00861580  Netlib::DyconetConnectionIndex::ctor_dtor

DyconetConnectionIndex * __thiscall
Netlib::DyconetConnectionIndex::ctor_dtor(DyconetConnectionIndex *this,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  float10 fVar3;
  undefined1 auStackY_ac [128];
  undefined8 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fd2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_ac + 0x88));
  *(undefined4 *)((this->base).name + 4) = uVar1;
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  this->field_54[0] = -0x80000000;
  local_4 = 0;
  (this->base).name[0x10] = '\0';
  *(undefined ***)((this->base).name + 0xc) = vftable;
  if (param_2 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(param_2 + 0x44);
  }
  this->field_54[0] = *piVar2;
  (this->base).name[0x10] = '\0';
  (this->base).vftable = (void *)0x0;
  this->field_54[1] = 0x3dcccccd;
  local_14 = w_QueryPerformanceCounter();
  fVar3 = (float10)Math_ScaleInt64ToFloat(&local_14);
  *(double *)(this->field_54 + 3) = (double)fVar3;
  this->field_68 = 0;
  this->field_69 = 0;
  *(undefined2 *)&this->field_0x6a = 0;
  ExceptionList = local_c;
  return this;
}



// 00861630  World_DumpContentsForVersion

/* AI name (high): Finds world at version, logs worldupdatechange or DumpContents error */

void World_DumpContentsForVersion(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int in_ECX;
  undefined1 auStack_18 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fd5e;
  local_c = ExceptionList;
  pvVar3 = (void *)(DAT_01106d90 ^ (uint)(auStack_18 + 4));
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 8);
  do {
    if (puVar1 == *(undefined4 **)(in_ECX + 8)) {
LAB_00861672:
      piVar4 = DAT_01959c80;
      if (DAT_01959c80 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01959c80 == (int *)0x0) {
          if ((DAT_01959c7c & 1) == 0) {
            DAT_01959c7c = DAT_01959c7c | 1;
            local_4 = 0;
            LockFreeList_Push(3,"outofsyncerror");
            local_4 = 0xffffffff;
          }
          DAT_01959c80 = &DAT_01959c70;
        }
        piVar4 = DAT_01959c80;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar4;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
        Log_PrintFormatted(piVar4,"Can\'t DumpContents on version %d",param_1);
      }
      ExceptionList = local_c;
      return;
    }
    if (*(int *)(puVar1[2] + 0x14) == param_1) {
      if (puVar1[2] != 0) {
        piVar4 = (int *)FUN_00633280();
        (**(code **)(*piVar4 + 8))("worldupdatechange",0,2);
        World_LogUpdateBanner();
        ExceptionList = pvVar3;
        return;
      }
      goto LAB_00861672;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 00861750  Thunk_ClientUpdateActiveCount

/* AI guess (low): Thunk_ForwardI - single tail call to FUN_0085fde0
   AI name (high): single forwarding call */

void Thunk_ClientUpdateActiveCount(void)

{
  Client_UpdateActiveCount();
  return;
}



// 00861760  Class_UpdateFrameRateAverage

/* AI name (med): counts frames and computes average interval */

void Class_UpdateFrameRateAverage(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  float10 fVar1;
  float10 fVar2;
  undefined8 local_8;
  
  local_8._0_4_ = *(undefined4 *)(*in_ECX + 0x14);
  Bits_MaskLowAndStore(&local_8,0x10);
  in_ECX[0x1a] = in_ECX[0x1a] + 1;
  if (0x1e < (uint)in_ECX[0x1a]) {
    local_8 = w_QueryPerformanceCounter();
    fVar1 = (float10)Math_ScaleInt64ToFloat(&local_8);
    fVar2 = (float10)in_ECX[0x1a];
    if (in_ECX[0x1a] < 0) {
      fVar2 = fVar2 + (float10)4294967296.0;
    }
    in_ECX[0x1a] = 0;
    in_ECX[0x16] = (int)(float)((fVar1 - (float10)*(double *)(in_ECX + 0x18)) / fVar2);
    *(double *)(in_ECX + 0x18) = (double)fVar1;
  }
  Netlib::DyconetConnectionIndex::ctor_dtor
            ((DyconetConnectionIndex *)*in_ECX,param_1,param_2,in_ECX[0x16],param_3);
  return;
}



// 008617f0  WorldUpdate_ProcessVersion

/* AI name (med): decodes update message by version, outofsync log */

undefined4
WorldUpdate_ProcessVersion
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DyconetConnectionIndex *pDVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  undefined4 local_18;
  undefined8 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fd9c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  if (DAT_01959759 == '\0') {
    *(int *)(in_ECX + 0x68) = *(int *)(in_ECX + 0x68) + 1;
    if (0x1e < *(uint *)(in_ECX + 0x68)) {
      local_14 = w_QueryPerformanceCounter(uVar3);
      fVar5 = (float10)Math_ScaleInt64ToFloat(&local_14);
      fVar6 = (float10)*(int *)(in_ECX + 0x68);
      if (*(int *)(in_ECX + 0x68) < 0) {
        fVar6 = fVar6 + (float10)4294967296.0;
      }
      *(undefined4 *)(in_ECX + 0x68) = 0;
      *(float *)(in_ECX + 0x58) = (float)((fVar5 - (float10)*(double *)(in_ECX + 0x60)) / fVar6);
      *(double *)(in_ECX + 0x60) = (double)fVar5;
    }
    local_18 = 0;
    Bits_SignExtendFromWidth(&local_18,0x10);
    piVar4 = (int *)**(int **)(in_ECX + 8);
    if (piVar4 != *(int **)(in_ECX + 8)) {
      do {
        pDVar1 = (DyconetConnectionIndex *)piVar4[2];
        if (*(int *)((pDVar1->base).name + 0x10) == local_18) {
          if (pDVar1 != (DyconetConnectionIndex *)0x0) {
            Netlib::DyconetConnectionIndex::ctor_dtor
                      (pDVar1,param_2,param_3,*(undefined4 *)(in_ECX + 0x58),param_4);
            ExceptionList = local_c;
            return 1;
          }
          break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)*(int *)(in_ECX + 8));
    }
    piVar4 = DAT_01959ca4;
    if (DAT_01959ca4 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01959ca4 == (int *)0x0) {
        if ((DAT_01959ca0 & 1) == 0) {
          DAT_01959ca0 = DAT_01959ca0 | 1;
          local_4 = 0;
          LockFreeList_Push(3,"outofsyncerror");
          local_4 = 0xffffffff;
        }
        DAT_01959ca4 = &DAT_01959c94;
      }
      piVar4 = DAT_01959ca4;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar4;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,
                         "WorldUpdateVersionManager::Decode - no update available for this message (version=%d)"
                         ,local_18);
    }
    piVar4 = DAT_01959c90;
    if (DAT_01959c90 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01959c90 == (int *)0x0) {
        if ((DAT_01959ca0 & 2) == 0) {
          DAT_01959ca0 = DAT_01959ca0 | 2;
          local_4 = 1;
          LockFreeList_Push(3,"srGameDataPipe");
          local_4 = 0xffffffff;
        }
        DAT_01959c90 = &DAT_01959c84;
      }
      piVar4 = DAT_01959c90;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar4;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,
                         "WorldUpdateVersionManager::Decode - no update available for this message (version=%d)"
                         ,local_18);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00861a00  Obj_FlushIfPending

/* AI guess (low): Obj_FlushIfPending - Calls flush helper only when pending pointer is set
   AI name (med): flush helper only when pending pointer set */

void Obj_FlushIfPending(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return;
  }
  Obj_NotifyAllChildren();
  return;
}



// 00861a10  Class_ForEachListNode

/* AI guess (low): Class_ForEachListNode - walks list calling helper per node
   AI name (med): walks list calling helper per node */

void Class_ForEachListNode(undefined4 param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 8);
  if (piVar1 != *(int **)(in_ECX + 8)) {
    do {
      Class_ForEachVcall2c(param_1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 8));
  }
  return;
}



// 00861a70  Vector_ResetC

/* AI name (med): frees buffer and zeroes size fields */

void Vector_ResetC(void)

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



// 00861aa0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00861ac4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00861b60  List_InitSentinel

/* AI name (med): allocates sentinel node and sets empty list */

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



// 00861b90  Map_FindInsertCompositeKey

/* AI name (med): tree insert by composite byte and dword key */

void Map_FindInsertCompositeKey(undefined4 *param_1,byte *param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int in_ECX;
  
  pbVar2 = param_2;
  puVar5 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar3 = *(char *)((int)puVar5 + 0x21);
  bVar6 = true;
  puVar1 = *(undefined4 **)(in_ECX + 4);
  do {
    if (cVar3 != '\0') {
      param_2 = (byte *)puVar1;
      if (bVar6) {
        if (puVar1 == (undefined4 *)**(int **)(in_ECX + 4)) {
          puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar1,pbVar2);
          *param_1 = *puVar5;
          *(undefined1 *)(param_1 + 1) = 1;
          return;
        }
        Tree_IterAdvanceSentinel();
      }
      puVar5 = (undefined4 *)param_2;
      cVar3 = Key_LessThan3Part((undefined4 *)((int)param_2 + 0xc),pbVar2);
      if (cVar3 == '\0') {
        *param_1 = puVar5;
        *(undefined1 *)(param_1 + 1) = 0;
        return;
      }
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar6,puVar1,pbVar2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    if (*param_2 < *(byte *)(puVar5 + 3)) {
      bVar6 = true;
    }
    else if (*param_2 == *(byte *)(puVar5 + 3)) {
      if (*(uint *)(param_2 + 4) < (uint)puVar5[4]) {
        bVar6 = true;
      }
      else {
        if (*(uint *)(param_2 + 4) != puVar5[4]) goto LAB_00861bfd;
        if (param_2[8] < *(byte *)(puVar5 + 5)) {
          bVar6 = true;
        }
        else {
          if (param_2[8] != *(byte *)(puVar5 + 5)) goto LAB_00861bfd;
          if (*(uint *)(param_2 + 0xc) < (uint)puVar5[6]) {
            bVar6 = true;
          }
          else {
            if ((*(uint *)(param_2 + 0xc) != puVar5[6]) ||
               (*(byte *)((int)puVar5 + 0x15) <= param_2[9])) goto LAB_00861bfd;
            bVar6 = true;
          }
        }
      }
    }
    else {
LAB_00861bfd:
      bVar6 = false;
    }
    if (bVar6) {
      puVar4 = (undefined4 *)*puVar5;
    }
    else {
      puVar4 = (undefined4 *)puVar5[2];
    }
    cVar3 = *(char *)((int)puVar4 + 0x21);
    puVar1 = puVar5;
    puVar5 = puVar4;
  } while( true );
}



// 00861ce0  Obj_ZeroFieldsSetLast

/* AI guess (low): Obj_SetFourFields - Writes four fields
   AI name (med): zeroes fields 4-0x14, sets 0x18 from param */

void Obj_ZeroFieldsSetLast(undefined4 param_1)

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



// 00861d00  Class_ReleaseObjectVector

/* WARNING: Removing unreachable block (ram,0x00861d8a) */
/* AI name (med): decrements refcounts in vector then clears it */

void Class_ReleaseObjectVector(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_ECX;
  undefined1 auStackY_b8 [128];
  undefined1 local_18 [4];
  int *local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fdc8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  local_4 = 0;
  Iter_CopyRangeFromContainer(local_18);
  for (; local_14 != local_10; local_14 = local_14 + 1) {
    puVar2 = (undefined4 *)*local_14;
    piVar1 = puVar2 + 0x77;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1,uVar3);
    }
  }
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  ExceptionList = local_c;
  return;
}



// 00861dd0  Dtor_DeletingWrapper_861dd0

/* AI name (med): base teardown then delete if flag set */

void Dtor_DeletingWrapper_861dd0(byte param_1)

{
  undefined4 in_ECX;
  
  Class_ReleaseObjectVector();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00861e00  List_InitSentinel3

/* AI name (med): initializes list sentinel node with flag */

void List_InitSentinel3(void)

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



// 00861e30  Tree_FindInsertPosition

/* AI name (med): walks tree comparing keys to find insert position */

undefined4 * Tree_FindInsertPosition(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Key_LessThan3Part(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Key_LessThan3Part(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Key_LessThan3Part(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      Tree_IterAdvanceSentinel();
      cVar3 = Key_LessThan3Part(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Key_LessThan3Part(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      Tree_MovePrev();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Key_LessThan3Part(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_00861fab;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00861fab:
  puVar4 = (undefined4 *)Map_FindInsertCompositeKey(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00861fd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int iVar2;
  undefined **ppuVar3;
  int iVar4;
  int *piVar5;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5fdf8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Table_InitFloatConsts(DAT_01106d90 ^ (uint)(local_18 + -3));
  iVar4 = 0;
  ppuVar3 = &PTR_s_BipedPositionUpdate_01104498;
  do {
    String_AssignCStr(*ppuVar3);
    piVar5 = &local_1c;
    iVar2 = iVar4 + 0x400;
    local_4 = 0;
    Getter_GlobalValue_004f3da0(iVar2,piVar5);
    SharedPtr_AssignField18(iVar2,piVar5);
    local_4 = 0xffffffff;
    if (local_1c != 0) {
      LVar1 = InterlockedDecrement((LONG *)(local_1c + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
      }
    }
    ppuVar3 = ppuVar3 + 3;
    iVar4 = iVar4 + 1;
  } while ((int)ppuVar3 < 0x1104528);
  iVar4 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar4 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = ctor_dtor();
  *(int *)(iVar4 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(*(int *)(iVar4 + 4) + 4) = *(int *)(iVar4 + 4);
  *(undefined4 *)*(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar4 + 4);
  *(int *)(*(int *)(iVar4 + 4) + 8) = *(int *)(iVar4 + 4);
  *(undefined4 *)(iVar4 + 8) = 0;
  DAT_0195975c = iVar4;
  ExceptionList = local_c;
  return;
}



// 00862140  Obj_DtorReleaseArrays

/* AI name (med): Frees pointer arrays and refcounted members */

void Obj_DtorReleaseArrays(void)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  int *in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fe33;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  iVar5 = in_ECX[1];
  iVar6 = 0;
  local_4 = 1;
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)(*in_ECX + iVar6 * 4);
      if (iVar1 != 0) {
        Class_ReleaseObjectVector(uVar2);
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  in_ECX[5] = 0;
  in_ECX[0x18] = -1;
  piVar4 = in_ECX + 0x1b;
  iVar5 = 0x20;
  do {
    iVar6 = *piVar4;
    if (iVar6 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(iVar6 + 4));
      if (LVar3 == 0) {
        Mem_FreeOrRelease(iVar6,DAT_011e86d8);
      }
    }
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (in_ECX[2] != 0) {
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00862220  Dtor_CallBaseAndFree

/* AI name (med): Calls base cleanup, frees object if flagged */

void Dtor_CallBaseAndFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DtorReleaseArrays();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00862250  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  DyconetConnectionIndex *pDVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  undefined **local_c [3];
  
  uVar6 = 0;
  if (in_ECX[3] == 0x20) {
    piVar1 = (int *)in_ECX[2];
    iVar2 = *(int *)(*piVar1 + 8);
    piVar3 = (int *)*piVar1;
    if (piVar3 != piVar1) {
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
      in_ECX[3] = in_ECX[3] + -1;
    }
    if (iVar2 != 0) {
      Obj_DtorReleaseArrays();
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
    }
  }
  if (in_ECX[3] != 0) {
    uVar6 = *(int *)(*(int *)(*(int *)(in_ECX[2] + 4) + 8) + 0x14) + 1U & 0xffff;
  }
  pDVar4 = (DyconetConnectionIndex *)Mem_AllocWithTlsHeap(0xf8,DAT_011e86d8);
  if (pDVar4 == (DyconetConnectionIndex *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104484,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar5 = Netlib::DyconetConnectionIndex::ctor_dtor(pDVar4,uVar6,in_ECX + 4,param_1,param_2);
  iVar2 = in_ECX[2];
  param_2 = uVar5;
  param_2 = ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&param_2);
  length_error::ctor_dtor(1);
  *(int *)(iVar2 + 4) = param_2;
  **(int **)(param_2 + 4) = param_2;
  *in_ECX = uVar5;
  return uVar5;
}



// 00862360  Tree_FindNodeValue

/* AI guess (low): Tree_FindNodeValue - looks up tree node position
   AI name (med): tree lookup returns node position */

int Tree_FindNodeValue(undefined8 *param_1)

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



// 008623e0  Netlib::DyconetConnectionIdentifier::ctor_dtor

DyconetConnectionIdentifier * __thiscall
Netlib::DyconetConnectionIdentifier::ctor_dtor
          (DyconetConnectionIdentifier *this,char param_2,int param_3,char param_4,char param_5,
          void *param_6)

{
  int iVar1;
  double dVar2;
  DyconetConnectionIdentifier *pDVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_2a [14];
  char local_1c [4];
  int local_18;
  char local_14;
  char local_13;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fe69;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  (this->base).vftable = sr::NetUpdate::vftable;
  pDVar3 = this + 1;
  (pDVar3->base).name[4] = '\0';
  (pDVar3->base).name[5] = '\0';
  (pDVar3->base).name[6] = '\0';
  (pDVar3->base).name[7] = '\0';
  pDVar3 = this + 1;
  (pDVar3->base).name[8] = '\0';
  (pDVar3->base).name[9] = '\0';
  (pDVar3->base).name[10] = '\0';
  (pDVar3->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  *(undefined ***)((this->base).name + 0xc) = vftable;
  pDVar3 = this + 1;
  (pDVar3->base).name[0x14] = '\0';
  (pDVar3->base).name[0x15] = '\0';
  (pDVar3->base).name[0x16] = '\0';
  (pDVar3->base).name[0x17] = '\0';
  pDVar3 = this + 1;
  (pDVar3->base).name[0x18] = '\0';
  (pDVar3->base).name[0x19] = '\0';
  (pDVar3->base).name[0x1a] = '\0';
  (pDVar3->base).name[0x1b] = '\0';
  local_4 = 0;
  this[5].base.vftable = (void *)0x0;
  Bitstream::ctor_dtor((Bitstream *)(this[5].base.name + 4),0,0,0);
  local_4 = CONCAT31(local_4._1_3_,1);
  pDVar3 = this + 7;
  (pDVar3->base).name[0x34] = '\0';
  (pDVar3->base).name[0x35] = '\0';
  (pDVar3->base).name[0x36] = '\0';
  (pDVar3->base).name[0x37] = '\0';
  (pDVar3->base).name[0x38] = '\0';
  (pDVar3->base).name[0x39] = '\0';
  (pDVar3->base).name[0x3a] = '\0';
  (pDVar3->base).name[0x3b] = '\0';
  this[6].base.name[0] = '\0';
  this[6].base.name[1] = '\0';
  this[6].base.name[2] = '\0';
  this[6].base.name[3] = '\0';
  *(undefined4 *)&this[5].field_0x44 = 0;
  this[7].base.name[0x3e] = '\0';
  if (param_3 != 0) {
    this[5].base.vftable = *(void **)(param_3 + 4);
    *(uint *)this[6].base.name = (uint)*(ushort *)(param_3 + 4);
  }
  this[7].base.name[0x3c] = param_2;
  (this->base).name[5] = param_4;
  *(int *)this[5].base.name = param_3;
  (this->base).name[6] = param_5;
  this[6].base.vftable = param_6;
  pDVar3 = this + 1;
  (pDVar3->base).name[0xc] = '\0';
  (pDVar3->base).name[0xd] = '\0';
  (pDVar3->base).name[0xe] = '\0';
  (pDVar3->base).name[0xf] = '\0';
  (this->base).name[4] = '\0';
  this[5].nonce_lo = 0;
  if (*(int *)(this[1].base.name + 0x18) != 0x20) {
    iVar6 = std::bad_alloc::ctor_dtor(0x80,&DAT_011e86e0,uVar5);
    if (*(int *)(this[1].base.name + 0x14) != 0) {
      iVar7 = *(int *)(this[1].base.name + 0x18);
      if (iVar7 < 0x21) goto joined_r0x008624f8;
      iVar7 = 0x20;
      do {
        iVar1 = iVar7 * 4;
        iVar7 = iVar7 + -1;
        *(undefined4 *)(iVar6 + iVar7 * 4) =
             *(undefined4 *)(*(int *)(this[1].base.name + 0x14) + -4 + iVar1);
joined_r0x008624f8:
      } while (iVar7 != 0);
      Mem_FreeOrRelease(*(undefined4 *)(this[1].base.name + 0x14),DAT_011e86d8);
    }
    *(int *)(this[1].base.name + 0x14) = iVar6;
    pDVar3 = this + 1;
    (pDVar3->base).name[0x18] = ' ';
    (pDVar3->base).name[0x19] = '\0';
    (pDVar3->base).name[0x1a] = '\0';
    (pDVar3->base).name[0x1b] = '\0';
  }
  memset(*(void **)(this[1].base.name + 0x14),0,0x80);
  local_14 = param_4;
  this[5].nonce_hi = 1;
  iVar6 = DAT_0195975c;
  local_1c[0] = param_2;
  local_18 = param_3;
  local_13 = param_5;
  local_10 = param_6;
  iVar7 = RbTree_FindByByteKey(local_1c);
  if (iVar7 != *(int *)(iVar6 + 4)) {
    Key_LessThan3Part(local_1c,iVar7 + 0xc);
  }
  puVar8 = (undefined4 *)Tree_FindNodeValue(local_1c);
  *puVar8 = this;
  this[7].base.name[0x3d] = '\x01';
  dVar2 = (double)*(int *)(DAT_01279074 + 0x134);
  if (*(int *)(DAT_01279074 + 0x134) < 0) {
    dVar2 = dVar2 + 4294967296.0;
  }
  uVar5 = 0;
  pcVar10 = this[6].base.name;
  pcVar9 = this[1].base.name + 0x3c;
  do {
    pcVar10 = pcVar10 + 4;
    this[1].base.name[uVar5 + 0x1c] = '\0';
    *(double *)pcVar9 = dVar2 / 1000.0;
    pcVar10[0] = '\0';
    pcVar10[1] = '\0';
    pcVar10[2] = '\0';
    pcVar10[3] = '\0';
    uVar5 = uVar5 + 1;
    pcVar9 = pcVar9 + 8;
  } while (uVar5 < 0x20);
  pDVar3 = this + 5;
  (pDVar3->base).name[0x3c] = '\b';
  (pDVar3->base).name[0x3d] = '\0';
  (pDVar3->base).name[0x3e] = '\0';
  (pDVar3->base).name[0x3f] = '\0';
  pDVar3 = this + 1;
  (pDVar3->base).name[0x10] = -1;
  (pDVar3->base).name[0x11] = -1;
  (pDVar3->base).name[0x12] = -1;
  (pDVar3->base).name[0x13] = -1;
  pDVar3 = this + 1;
  (pDVar3->base).name[4] = '\0';
  (pDVar3->base).name[5] = '\0';
  (pDVar3->base).name[6] = '\0';
  (pDVar3->base).name[7] = '\0';
  pDVar3 = this + 1;
  (pDVar3->base).name[8] = '\0';
  (pDVar3->base).name[9] = '\0';
  (pDVar3->base).name[10] = '\0';
  (pDVar3->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  if (((((this->base).name[5] != '\0') || ((this->base).name[6] != '\0')) && (param_3 != 0)) &&
     (cVar4 = Tree_IsAncestorOf(DAT_019579e8), cVar4 != '\0')) {
    uVar5 = (uint)this[5].base.vftable & 0xffff;
    iVar6 = (&g_HandleTable)[uVar5 * 2];
    if ((void *)(&g_HandleTable_check)[uVar5 * 2] != this[5].base.vftable) {
      iVar6 = 0;
    }
    uVar5 = *(uint *)(iVar6 + 0xf90) & 0xffff;
    iVar7 = (&g_HandleTable)[uVar5 * 2];
    if (((&g_HandleTable_check)[uVar5 * 2] == *(int *)(iVar6 + 0xf90)) && (iVar7 != 0)) {
      if (iVar7 == -0xb0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)(iVar7 + 0xf8);
      }
      *(undefined4 *)(this[1].base.name + 4) = *puVar8;
      *(undefined4 *)(this[1].base.name + 8) = puVar8[1];
      (this->base).name[0x10] = '\0';
    }
  }
  ExceptionList = local_c;
  return this;
}



// 00862720  Global_ReleaseListHead

/* AI guess (low): Global_ReleaseListHead - Erases list head entries and frees global block
   AI name (med): erases list head entries, frees global block */

void Global_ReleaseListHead(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = DAT_0195975c;
  if (DAT_0195975c != 0) {
    puVar1 = (undefined4 *)(DAT_0195975c + 4);
    Tree_EraseRange(local_4,**(undefined4 **)(DAT_0195975c + 4),*(undefined4 **)(DAT_0195975c + 4));
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
    *puVar1 = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  return;
}



// 00862770  List_ClearNodes

/* AI name (med): frees list nodes, resets head */

void List_ClearNodes(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)in_ECX[2];
  if (piVar3 != (int *)in_ECX[2]) {
    do {
      iVar1 = piVar3[2];
      if (iVar1 != 0) {
        Obj_DtorReleaseArrays();
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)in_ECX[2]);
  }
  piVar3 = (int *)in_ECX[2];
  piVar2 = (int *)*piVar3;
  *piVar3 = (int)piVar3;
  *(undefined4 *)(in_ECX[2] + 4) = in_ECX[2];
  in_ECX[3] = 0;
  if (piVar2 != (int *)in_ECX[2]) {
    do {
      piVar3 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar3;
    } while (piVar3 != (int *)in_ECX[2]);
  }
  *in_ECX = 0;
  return;
}



// 008627e0  Obj_DestroyAndFreeMember8

/* AI guess (low): Obj_DestroyAndFreeMember8 - cleanup helpers then frees member at offset 8
   AI name (med): cleanup helpers then frees member at +8 */

void Obj_DestroyAndFreeMember8(void)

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
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// 00862850  Global_ReleaseObjectF

/* AI name (med): calls vtable deleting slot on global then clears */

void Global_ReleaseObjectF(void)

{
  if (DAT_01959ca8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ca8)(1);
  }
  DAT_01959ca8 = (undefined4 *)0x0;
  return;
}



// 008628d0  Generic::Obfuscated::ctor_dtor

void __thiscall Generic::Obfuscated::ctor_dtor(Obfuscated *this)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5fec8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this->vftable = ObfuscatedTypeOf<unsigned_int>::vftable;
  local_4 = 0;
  Bitset_ClearForKey(&this->field_08,&this->field_04);
  this->vftable = vftable;
  ExceptionList = local_c;
  return;
}



// 00862930  Generic::ObfuscatedTypeOf<unsigned_int>::vf00

ObfuscatedTypeOf<unsigned_int> * __thiscall
Generic::ObfuscatedTypeOf<unsigned_int>::vf00(ObfuscatedTypeOf<unsigned_int> *this,byte param_2)

{
  Obfuscated::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00862970  Wrap_ObfuscatedCtor

/* AI guess (low): Wrap_ObfuscatedCtor - Thin wrapper calling Obfuscated constructor
   AI name (high): thin wrapper calling constructor */

void Wrap_ObfuscatedCtor(void)

{
  int in_ECX;
  
  Generic::Obfuscated::ctor_dtor((Obfuscated *)(in_ECX + 8));
  return;
}



// 00862980  sr::Ammo::ctor_dtor

void __thiscall sr::Ammo::ctor_dtor(Ammo *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5ff03;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).base.base.base.vftable = vftable;
  local_4 = 1;
  Generic::Obfuscated::ctor_dtor((Obfuscated *)&this->field_4c,uVar1);
  local_4 = local_4 & 0xffffff00;
  Generic::Obfuscated::ctor_dtor((Obfuscated *)&this->field_34);
  local_4 = 0xffffffff;
  Component::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00862a60  Table_LookupByKey16

/* AI name (med): same body as 004cae70 */

undefined4 Table_LookupByKey16(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00862ab0  Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor

ObfuscatedTypeOf<unsigned_int> * __thiscall
Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor(ObfuscatedTypeOf<unsigned_int> *this)

{
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5ff28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = &(this->base).field_08;
  piVar2 = &(this->base).field_04;
  *piVar1 = 0;
  *piVar2 = 0;
  (this->base).vftable = vftable;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(piVar1,piVar2);
  ExceptionList = local_c;
  return this;
}



// 00862b30  sr::Ammo::vf00

Ammo * __thiscall sr::Ammo::vf00(Ammo *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00862b60  sr::Ammo::vf01

void __thiscall sr::Ammo::vf01(Ammo *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_EBX;
  uint unaff_ESI;
  undefined1 uStack00000000;
  undefined1 auStackY_a8 [128];
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = param_4;
  iVar4 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959ca8);
  Component::vf01(&this->base,param_2,uVar2,iVar4);
  if ((*(int *)(iVar1 + 0xc) < 1) && (*(char *)(DAT_0126de9c + 0x20) != '\0')) {
    puVar3 = &param_4;
    (**(code **)(*param_2 + 0x18))(puVar3,4);
    (**(code **)(*param_2 + 0x18))(&uStack00000000,4);
    if (this->field_30 == 0) {
      this->field_40 = ~unaff_EBX & this->field_2c | ~this->field_2c & unaff_EBX;
    }
    else {
      Ordinal_5021(this->field_38,this->field_3c,unaff_EBX);
    }
    if (this->field_48 == 0) {
      this->field_58 = ~unaff_ESI & this->field_44 | ~this->field_44 & unaff_ESI;
    }
    else {
      Ordinal_5021(this->field_50,this->field_54,unaff_ESI);
    }
    (**(code **)(*param_2 + 0x18))(auStackY_a8 + 0x9c,4);
    this->field_60 = (uint)puVar3;
  }
  return;
}



// 00862c50  sr::Ammo::vf02

void __thiscall sr::Ammo::vf02(Ammo *this,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_2 [2];
  
  uVar2 = param_3;
  piVar1 = param_2;
  Adept::Component::vf02((Component *)this,param_2,param_3);
  if ((*(int *)(uVar2 + 0xc) < 1) && (*(char *)(DAT_0126de9c + 0x20) != '\0')) {
    if (this->field_30 == 0) {
      param_2 = (int *)(~this->field_2c & this->field_40 | ~this->field_40 & this->field_2c);
    }
    else {
      Ordinal_5020(this->field_38,this->field_3c,&param_3);
      param_2 = (int *)param_3;
    }
    if (this->field_48 != 0) {
      Ordinal_5020(this->field_50,this->field_54,&param_3);
    }
    (**(code **)(*piVar1 + 0x1c))(&param_2,4);
    (**(code **)(*piVar1 + 0x1c))(auStack_2 + -10,4);
    (**(code **)(*piVar1 + 0x1c))(auStack_2 + -6,4);
  }
  return;
}



// 00862d30  Flags_HasPendingDiff

/* AI name (med): Computes masked flag difference, returns nonzero */

bool Flags_HasPendingDiff(void)

{
  int iVar1;
  uint in_ECX;
  uint uVar2;
  uint local_4;
  
  local_4 = in_ECX;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    uVar2 = ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
            ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),&local_4);
    uVar2 = local_4;
  }
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
              ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54),&local_4);
  }
  if (uVar2 == 0) {
    return false;
  }
  iVar1 = Table_LookupByKey16();
  local_4 = (~*(uint *)(iVar1 + 0x10) & *(uint *)(iVar1 + 0x60) |
            ~*(uint *)(iVar1 + 0x60) & *(uint *)(iVar1 + 0x10)) - local_4;
  if (uVar2 < local_4) {
    local_4 = uVar2;
  }
  return local_4 != 0;
}



// 00862dd0  Handle_CompareBoundGreater

/* AI guess (low): Handle_CompareBoundGreater - handle lookup compares bound values
   AI name (med): handle lookup compares bound values */

undefined4 Handle_CompareBoundGreater(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&g_HandleTable)[uVar1 * 2];
  local_4 = (&g_HandleTable_check)[uVar1 * 2];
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



// 00862e60  w_Ordinal_5020

uint w_Ordinal_5020(void)

{
  int in_ECX;
  uint uVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x48) == '\0') {
    return ~*(uint *)(in_ECX + 0x44) & *(uint *)(in_ECX + 0x58) |
           ~*(uint *)(in_ECX + 0x58) & *(uint *)(in_ECX + 0x44);
  }
  uVar1 = *(uint *)(in_ECX + 0x50);
  Ordinal_5020(uVar1,*(undefined4 *)(in_ECX + 0x54),local_4);
  return uVar1;
}



// 00862ea0  Lookup_GetHandleValue

/* AI guess (low): Lookup_GetHandle - Global table lookup returns uint
   AI name (med): global table lookup returns value */

uint Lookup_GetHandleValue(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x5c) |
         ~*(uint *)(iVar2 + 0x5c) & *(uint *)(iVar2 + 0x10);
}



// 00862f00  Flags_XorHandleField60

/* AI guess (low): Flags_XorHandleValue - xor-merges two handle record fields
   AI name (med): xor-merges two handle record fields */

uint Flags_XorHandleField60(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x60) |
         ~*(uint *)(iVar2 + 0x60) & *(uint *)(iVar2 + 0x10);
}



// 00862f60  Flags_XorHandleField64

/* AI guess (low): Unk_Leaf_00862f60 - Small leaf, no callees or strings
   AI name (med): xor-merges handle record fields at +0x64 */

uint Flags_XorHandleField64(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 100) |
         ~*(uint *)(iVar2 + 100) & *(uint *)(iVar2 + 0x10);
}



// 00862fc0  w_Ordinal_5020

uint w_Ordinal_5020(void)

{
  int in_ECX;
  uint uVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
    return ~*(uint *)(in_ECX + 0x2c) & *(uint *)(in_ECX + 0x40) |
           ~*(uint *)(in_ECX + 0x40) & *(uint *)(in_ECX + 0x2c);
  }
  uVar1 = *(uint *)(in_ECX + 0x38);
  Ordinal_5020(uVar1,*(undefined4 *)(in_ECX + 0x3c),local_4);
  return uVar1;
}



// 00863000  Stats_ComputeMaskSum

/* AI guess (low): Stats_ComputeMaskSum - Combines bitmasks and sums with ordinal helper
   AI name (med): combines bitmasks and sums with ordinal helper */

int Stats_ComputeMaskSum(void)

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



// 00863070  Obj_SetMaskedFlags

/* AI guess (low): Obj_SetMaskedFlags - merges bit masks via Ordinal_5021
   AI name (med): merges bit masks via ordinal 5021 */

void Obj_SetMaskedFlags(uint param_1,uint param_2)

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



// 008630f0  Mask_CheckBudgetAvailable

/* AI guess (low): Mask_CheckBudgetAvailable - compares masked counters against threshold
   AI name (med): compares masked counters against threshold */

bool Mask_CheckBudgetAvailable(void)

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
  local_8 = (&g_HandleTable)[uVar1 * 2];
  local_4 = (&g_HandleTable_check)[uVar1 * 2];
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



// 008631c0  Flags_SelectMaskedMin

/* AI guess (low): Flags_SelectMaskedMin - Compares masked flag words, returns smaller nonzero value
   AI name (med): returns smaller nonzero masked value */

uint Flags_SelectMaskedMin(uint param_1,char param_2)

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



// 00863210  Mask_ClampAndConsume

/* AI guess (low): Mask_ClampAndConsume - clamps masked count to request and consumes it
   AI name (med): clamps masked count to request, consumes */

uint Mask_ClampAndConsume(uint param_1,char param_2)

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
  Obj_SetMaskedFlags(local_4 - param_1,uVar1);
  return param_1;
}



// 008632b0  Obj_SetField100FromNode

/* AI guess (low): Obj_SetField100FromNode - sets field at +100 from node pointer
   AI name (med): sets field at +0x100 from node */

void Obj_SetField100FromNode(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  return;
}



// 008632d0  Bits_ComputeRangeSet

/* AI guess (low): Bits_ComputeRangeSet - computes bitmask range from handle entry
   AI name (med): computes bitmask range from handle entry */

void Bits_ComputeRangeSet(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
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
  Obj_SetMaskedFlags(uVar2,(~*(uint *)(iVar4 + 0x58) & uVar1 | *(uint *)(iVar4 + 0x58) & uVar3) -
                           uVar2);
  return;
}



// 00863390  sr::OrderFormAmmo::ctor_dtor

OrderFormAmmo * __thiscall sr::OrderFormAmmo::ctor_dtor(OrderFormAmmo *this)

{
  Adept::OrderForm::ctor_dtor();
  (this->base).base.vftable = vftable;
  this->field_60 = 0;
  return this;
}



// 008633c0  sr::OrderFormAmmo::vf00

OrderFormAmmo * __thiscall sr::OrderFormAmmo::vf00(OrderFormAmmo *this,byte param_2)

{
  Adept::OrderForm::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008633f0  sr::OrderFormAmmo::ctor_dtor

OrderFormAmmo * __thiscall
sr::OrderFormAmmo::ctor_dtor
          (OrderFormAmmo *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  Adept::OrderForm::ctor_dtor
            ((OrderForm *)this,param_2,param_4,param_5,param_6,param_3,param_7,param_8);
  (this->base).base.vftable = vftable;
  this->field_60 = 0;
  return this;
}



// 00863430  Obj_SetLinkedPtr60

/* AI guess (low): Obj_SetLinkedPtr60 - Stores pointer or null into field 0x60
   AI name (med): stores pointer or null into field 0x60 */

void Obj_SetLinkedPtr60(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 4);
  return;
}



// 00863490  ObfuscatedU32_Init

/* AI name (high): Constructs ObfuscatedTypeOf unsigned int, sets flag */

void ObfuscatedU32_Init(void)

{
  int in_ECX;
  
  Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor((ObfuscatedTypeOf<unsigned_int> *)(in_ECX + 8))
  ;
  *(undefined1 *)(in_ECX + 4) = 1;
  return;
}



// 008634b0  Bits_SetMasked

/* AI name (med): updates masked bit fields via Ordinal call */

void Bits_SetMasked(uint param_1)

{
  uint *in_ECX;
  uint *local_4;
  
  if ((char)in_ECX[1] == '\0') {
    local_4 = (uint *)(~*in_ECX & in_ECX[5] | ~in_ECX[5] & *in_ECX);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(in_ECX[3],in_ECX[4],&local_4);
  }
  *in_ECX = param_1;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = ~param_1 & (uint)local_4 | ~(uint)local_4 & param_1;
  return;
}



// 00863510  sr::Ammo::ctor_dtor

Ammo * __thiscall sr::Ammo::ctor_dtor(Ammo *this,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ff63;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Component::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.base.base.vftable = vftable;
  Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor
            ((ObfuscatedTypeOf<unsigned_int> *)&this->field_34,uVar2);
  this->field_30 = 1;
  local_4 = CONCAT31(local_4._1_3_,1);
  Generic::ObfuscatedTypeOf<unsigned_int>::ctor_dtor
            ((ObfuscatedTypeOf<unsigned_int> *)&this->field_4c);
  this->field_48 = 1;
  this->field_64 = 0;
  this->field_5c = 0;
  this->field_60 = 3;
  this->field_0x28 = 0;
  if (DAT_01942c7b != '\0') {
    uVar1 = *(undefined2 *)&(this->base).base.base.base.field_0x4;
    uVar3 = CONCAT22(uVar1,uVar1);
    Bits_SetMasked(uVar3);
    Bits_SetMasked(uVar3);
  }
  if (this->field_30 == 0) {
    this->field_40 = this->field_2c;
  }
  else {
    Ordinal_5021(this->field_38,this->field_3c,0);
  }
  if (this->field_48 == 0) {
    this->field_58 = this->field_44;
  }
  else {
    Ordinal_5021(this->field_50,this->field_54,0);
  }
  ExceptionList = local_c;
  return this;
}



// 00863640  Stream_TransferBytes

/* AI guess (low): Stream_TransferBytes - computes transfer size from bit masks, calls copy
   AI name (med): computes transfer size from masks, copies */

uint Stream_TransferBytes(void)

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
  Obj_SetMaskedFlags(uVar3 + local_4,uVar1);
  return (uint)(uVar3 != 0);
}



// 00863720  Budget_ConsumeAvailable

/* AI guess (low): Budget_ConsumeAvailable - computes capped amount from bit fields
   AI name (med): computes capped amount from bit fields */

uint Budget_ConsumeAvailable(uint param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  int local_10;
  uint local_8;
  uint local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_10 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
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
  Obj_SetMaskedFlags(local_8,uVar3 + param_1);
  return param_1;
}



// 00863850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ffa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110453c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Ammo");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ca8 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d20,0x11,0x2e,0,&DAT_00f572f4,0,0,&LAB_00863610
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00863950  Budget_TryConsumeOne

/* AI guess (low): Wrap_Call_00863720 - Thin wrapper around one helper
   AI name (high): thin wrapper, returns nonzero result */

bool Budget_TryConsumeOne(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  iVar2 = Budget_ConsumeAvailable
                    (~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x60) |
                     ~*(uint *)(iVar2 + 0x60) & *(uint *)(iVar2 + 0x10));
  return iVar2 != 0;
}



// 008639c0  Global_ReleaseSingleton

/* AI name (med): releases global holder then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_01959cac != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cac)(1);
  }
  DAT_01959cac = (undefined4 *)0x0;
  return;
}



// 00863a80  sr::Reflexes::vf1A

void __thiscall sr::Reflexes::vf1A(void)

{
  return;
}



// 00863a90  sr::Reflexes::vf1D

void __thiscall sr::Reflexes::vf1D(void)

{
  return;
}



// 00863aa0  sr::Reflexes::vf1E

void __thiscall sr::Reflexes::vf1E(void)

{
  return;
}



// 00863ab0  sr::Reflexes::vf1F

undefined4 __thiscall sr::Reflexes::vf1F(void)

{
  return 0;
}



// 00863ac0  sr::Reflexes::vf21

void __thiscall sr::Reflexes::vf21(void)

{
  return;
}



// 00863ad0  sr::Reflexes::vf22

void __thiscall sr::Reflexes::vf22(void)

{
  return;
}



// 00863ae0  sr::Reflexes::vf23

void __thiscall sr::Reflexes::vf23(void)

{
  return;
}



// 00863af0  sr::Reflexes::vf30

void __thiscall sr::Reflexes::vf30(void)

{
  return;
}



// 00863b00  sr::Reflexes::vf31

undefined1 __thiscall sr::Reflexes::vf31(void)

{
  return 0;
}



// 00863b20  sr::Reflexes::vf00

/* WARNING: Type propagation algorithm not settling */

Reflexes * __thiscall sr::Reflexes::vf00(Reflexes *this,byte param_2)

{
  (this->base).base.base.base.base.base.vftable = vftable;
  Tech::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00863b50  sr::Reflexes::vf01

void __thiscall
sr::Reflexes::vf01(Reflexes *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cac);
  Tech::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00863b80  Adept::Component::vf02
// (thunk/external - skipped)

// 00863b90  Handle_GetValueIfValid

/* AI guess (low): Unk_ReturnZero_00863b90 - Returns value, no callees visible
   AI name (med): returns table value when handle valid */

undefined4 Handle_GetValueIfValid(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00863be0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ffe4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011045c0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Reflexes");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cac = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0x291,0,&DAT_00f57384,0,0,
                            &LAB_00863a10);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00863ce0  sr::Reflexes::vf16

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Reflexes::vf16(Reflexes *this,float param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  AntiMagicTech::vf16((AntiMagicTech *)this,param_2);
  uVar2 = (this->base).field_28 & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).field_28) {
    iVar3 = 0;
  }
  if ((this->base).field_2c != false) {
    *(undefined1 *)(iVar3 + 3000) = 0;
  }
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if ((((cVar1 != '\0') && ((this->base).field_2c != false)) && (0.0 < this->field_48)) &&
     (param_2 = this->field_48 - param_2, this->field_48 = param_2, param_2 <= 0.0)) {
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa4))(0);
  }
  return;
}



// 00863d90  sr::Reflexes::vf28

void __thiscall sr::Reflexes::vf28(Reflexes *this,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  AntiMagicTech::vf28((AntiMagicTech *)this,param_2);
  uVar2 = (this->base).base.base.base.hRef & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).base.base.base.hRef) {
    iVar3 = 0;
  }
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if (cVar1 != '\0') {
    this->field_48 = *(float *)(iVar3 + 0xbc);
  }
  return;
}



// 00863e40  sr::Reflexes::vf2A

void __thiscall sr::Reflexes::vf2A(Reflexes *this,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((this->base).field_2c != false) {
    piVar2 = (int *)HandleTable_ResolvePtr();
    cVar1 = Obj_IsActiveOrGlobalFlag();
    if (cVar1 != '\0') {
      this->field_48 = 0.0;
      local_c = 0x3f333333;
      local_8 = 0x3f333333;
      local_4 = 0x3f333333;
      (**(code **)(*piVar2 + 0x144))(&local_c);
    }
    AntiMagicTech::vf2A((AntiMagicTech *)this,param_2);
  }
  return;
}



// 00863eb0  sr::Reflexes::vf24

uint __thiscall sr::Reflexes::vf24(Reflexes *this)

{
  uint uVar1;
  
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == (this->base).base.base.base.hRef) {
    return CONCAT31((int3)((uint)(&g_HandleTable)[uVar1 * 2] >> 8),
                    *(undefined1 *)((&g_HandleTable)[uVar1 * 2] + 0xb8));
  }
  return (uint)bRam000000b8;
}



// 00863f10  Global_ReleaseObject_00863f10

/* AI name (med): releases global object and clears pointer */

void Global_ReleaseObject_00863f10(void)

{
  if (DAT_01959cb0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cb0)(1);
  }
  DAT_01959cb0 = (undefined4 *)0x0;
  return;
}



// 00863f70  Adept::Component::vf02
// (thunk/external - skipped)

// 00863fa0  Table_GetValueByWordKey5

/* AI name (med): Keyed table lookup on word key at this */

undefined4 Table_GetValueByWordKey5(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00863ff0  Handle_LookupObject

/* AI name (med): indexed handle table lookup, validates generation value */

undefined4 Handle_LookupObject(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008640d0  sr::AntiMagicTech::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::AntiMagicTech::ctor_dtor(AntiMagicTech *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e60008;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).base.base.base.base.base.vftable = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Tech::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00864150  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60054;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104614,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::AntiMagicTech");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cb0 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0x28e,0,&DAT_00f57470,0,0,
                            &LAB_00864080);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00864250  sr::AntiMagicTech::vf00

AntiMagicTech * __thiscall sr::AntiMagicTech::vf00(AntiMagicTech *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00864280  sr::AntiMagicTech::vf01

void __thiscall
sr::AntiMagicTech::vf01(AntiMagicTech *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cb0);
  Tech::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    iVar2 = Handle_LookupObject();
    uVar1 = Resource_LoadAndPublish(iVar2 + 0xb8,param_4);
    Handle_AssignNodeRef(uVar1);
    Table_GetValueByWordKey5();
  }
  return;
}



// 008642e0  sr::AntiMagicTech::vf17

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::AntiMagicTech::vf17(AntiMagicTech *this)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined1 auStack_6a [2];
  BipedProjectileChange *local_68;
  int local_64;
  undefined4 uStack_60;
  undefined1 local_5c [4];
  int local_58;
  float local_54;
  BipedProjectileChange *local_50;
  undefined1 auStack_4c [4];
  int local_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 local_24 [12];
  undefined1 auStack_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e600a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar5 = (this->base).base.base.base.hRef & 0xffff;
  local_44 = (&g_HandleTable)[uVar5 * 2];
  local_40 = (&g_HandleTable_check)[uVar5 * 2];
  if (local_40 == (this->base).base.base.base.hRef) {
    local_64 = local_44;
  }
  else {
    local_64 = 0;
  }
  iVar9 = local_64;
  Reflexes::vf17((Reflexes *)this,DAT_01106d90 ^ (uint)(auStack_6a + -0x12));
  local_54 = (float)*(double *)(DAT_0126deec + 0x40);
  local_48 = DAT_01279074;
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     ((local_50 = (BipedProjectileChange *)(iVar9 + 0xb8), *(int *)(iVar9 + 0xb8) != DAT_01277b08 ||
      (*(int *)(iVar9 + 0xbc) != DAT_01277b0c)))) {
    iVar6 = HandleTable_ResolvePtr();
    iVar7 = Table_GetValueByWordKey5();
    if ((this->field_50 == 0) || (this->field_4c <= 0.25)) {
      this->field_4c = this->field_4c + local_54;
    }
    else {
      this->field_50 = 0;
      bVar2 = true;
      if ((*(char *)(iVar6 + 0x988) != '\0') || (*(char *)(iVar6 + 0x989) != '\0')) {
        bVar2 = false;
      }
      iVar8 = Table_GetEntryIfValidB();
      if ((((iVar8 == 0) || (*(int *)(iVar8 + 0x234) == 0)) && (bVar2)) &&
         (local_58 = 0, 0 < *(int *)(iVar9 + 0xc0))) {
        do {
          cVar3 = Wrap_ResultNotEquals7(*(undefined4 *)(iVar7 + 0x36c));
          if (cVar3 != '\0') {
            iVar9 = Handle_ResolveObject();
            local_3c = *(undefined4 *)(iVar9 + 0xb4);
            local_38 = *(undefined4 *)(iVar9 + 0xb8);
            local_34 = *(undefined4 *)(iVar9 + 0xbc);
            iVar9 = Handle_ResolveObject();
            Mat3_ToEulerAngles(iVar9 + 0x90);
            piVar10 = (int *)Connect_RaiseParamError(local_50,&local_3c,local_24,1);
            cVar3 = Obj_IsActiveOrGlobalFlag();
            if ((cVar3 != '\0') && (cVar3 = Tree_IsAncestorOf(DAT_01959e1c), cVar3 != '\0')) {
              local_68 = (BipedProjectileChange *)0x0;
              local_4 = 0;
              WString_Assign(L"amgrenade");
              local_4._0_1_ = 1;
              uVar11 = Table_GetValueByWordKey2();
              Format_PlayerNameUnique_005c7e50(&local_68,local_5c,uVar11);
              local_4 = (uint)local_4._1_3_ << 8;
              StrBuf_Release();
              (**(code **)(*piVar10 + 0x28))(&local_68);
              local_4 = 0xffffffff;
              StrBuf_Release();
            }
            uVar4 = Lookup_NextValidEntry(*(undefined4 *)(iVar7 + 0x36c),1);
            local_44 = CONCAT31(local_44._1_3_,uVar4);
            local_68 = (BipedProjectileChange *)std::bad_alloc::ctor_dtor(0x34);
            local_4 = 2;
            if (local_68 == (BipedProjectileChange *)0x0) {
              uVar11 = 0;
            }
            else {
              uVar11 = BipedProjectileChange::ctor_dtor
                                 (local_68,iVar6,piVar10,*(undefined4 *)(iVar7 + 0x36c),local_44,1);
            }
            local_4 = 0xffffffff;
            StateOfWorld_QueueApply(uVar11);
            iVar9 = local_64;
          }
          local_58 = local_58 + 1;
        } while (local_58 < *(int *)(iVar9 + 0xc0));
      }
    }
    if (0.0 < *(float *)(iVar9 + 0xc4)) {
      uVar11 = HandleTable_ResolveE();
      cVar3 = Obj_IsValueBelowThreshold(uVar11);
      if ((cVar3 == '\0') &&
         (cVar3 = Wrap_ResultNotEquals7(*(undefined4 *)(iVar7 + 0x36c)), cVar3 != '\0')) {
        fVar1 = local_54 + this->field_48;
        this->field_48 = fVar1;
        if (fVar1 < *(float *)(iVar9 + 0xc4)) {
          ExceptionList = local_c;
          return;
        }
        iVar9 = Handle_ResolveObject();
        uStack_30 = *(undefined4 *)(iVar9 + 0xb4);
        uStack_2c = *(undefined4 *)(iVar9 + 0xb8);
        uStack_28 = *(undefined4 *)(iVar9 + 0xbc);
        iVar9 = Handle_ResolveObject();
        Mat3_ToEulerAngles(iVar9 + 0x90);
        piVar10 = (int *)Connect_RaiseParamError(local_50,&uStack_30,auStack_18,1);
        cVar3 = Obj_IsActiveOrGlobalFlag();
        if ((cVar3 != '\0') && (cVar3 = Tree_IsAncestorOf(DAT_01959e1c), cVar3 != '\0')) {
          uStack_60 = 0;
          local_4 = 3;
          WString_Assign(L"amgrenade");
          local_4._0_1_ = 4;
          uVar11 = Table_GetValueByWordKey2();
          Format_PlayerNameUnique_005c7e50(&uStack_60,auStack_4c,uVar11);
          local_4 = CONCAT31(local_4._1_3_,3);
          StrBuf_Release();
          (**(code **)(*piVar10 + 0x28))(&uStack_60);
          local_4 = 0xffffffff;
          StrBuf_Release();
        }
        uVar4 = Lookup_NextValidEntry(*(undefined4 *)(iVar7 + 0x36c),1);
        local_44 = CONCAT31(local_44._1_3_,uVar4);
        local_50 = (BipedProjectileChange *)std::bad_alloc::ctor_dtor(0x34);
        local_4 = 5;
        if (local_50 == (BipedProjectileChange *)0x0) {
          uVar11 = 0;
        }
        else {
          uVar11 = BipedProjectileChange::ctor_dtor
                             (local_50,iVar6,piVar10,*(undefined4 *)(iVar7 + 0x36c),local_44,1);
        }
        local_4 = 0xffffffff;
        StateOfWorld_QueueApply(uVar11);
      }
      this->field_48 = 0.0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 008647d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  BipedProjectileChange *pBVar6;
  int in_ECX;
  int iVar7;
  int local_54;
  int local_50;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined **local_24 [3];
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e600db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_54 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_54 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x54) & 0xffff;
  iVar7 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x54)) {
    iVar7 = 0;
  }
  local_50 = 0;
  if (0 < param_1) {
    do {
      cVar1 = Wrap_ResultNotEquals7(*(undefined4 *)(iVar7 + 0x36c));
      if (cVar1 != '\0') {
        uVar3 = *(uint *)(param_2 + 0x60) & 0xffff;
        iVar4 = (&g_HandleTable)[uVar3 * 2];
        if ((&g_HandleTable_check)[uVar3 * 2] != *(uint *)(param_2 + 0x60)) {
          iVar4 = 0;
        }
        local_30 = *(undefined4 *)(iVar4 + 0xb4);
        local_2c = *(undefined4 *)(iVar4 + 0xb8);
        local_28 = *(undefined4 *)(iVar4 + 0xbc);
        uVar3 = *(uint *)(param_2 + 0x60) & 0xffff;
        iVar4 = (&g_HandleTable)[uVar3 * 2];
        if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(param_2 + 0x60)) {
          iVar4 = 0;
        }
        Mat3_ToEulerAngles(iVar4 + 0x90);
        uVar5 = Connect_RaiseParamError(local_54 + 0xb8,&local_30,local_18,1);
        uVar2 = Lookup_NextValidEntry(*(undefined4 *)(iVar7 + 0x36c),1);
        pBVar6 = (BipedProjectileChange *)Mem_AllocWithTlsHeap(0x34,DAT_01942e4c);
        if (pBVar6 == (BipedProjectileChange *)0x0) {
          std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01104614,1);
          local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
        }
        local_4 = 0;
        uVar5 = sr::BipedProjectileChange::ctor_dtor
                          (pBVar6,param_2,uVar5,*(undefined4 *)(iVar7 + 0x36c),uVar2,1);
        local_4 = 0xffffffff;
        StateOfWorld_QueueApply(uVar5);
      }
      local_50 = local_50 + 1;
    } while (local_50 < param_1);
  }
  ExceptionList = local_c;
  return;
}



// 00864a30  Flag_IsFieldPositive

/* AI guess (low): Flag_IsFieldPositive - returns true when float field is above zero
   AI name (med): true when float field above zero */

undefined4 Flag_IsFieldPositive(void)

{
  int in_ECX;
  
  if (0.0 < *(float *)(in_ECX + 0x80)) {
    return 1;
  }
  return 0;
}



// 00864a50  Global_ReleaseSingleton_1959cb4

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_1959cb4(void)

{
  if (DAT_01959cb4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cb4)(1);
  }
  DAT_01959cb4 = (undefined4 *)0x0;
  return;
}



// 00864a70  Serialize_WriteHeader
// (thunk/external - skipped)

// 00864a90  sr::Hologram::vf19

void __thiscall sr::Hologram::vf19(Hologram *this)

{
  Reflexes::vf19();
  this->field_84 = 0;
  return;
}



// 00864ad0  Adept::Component::vf02
// (thunk/external - skipped)

// 00864b10  Registry_GetValueByKeyD

/* AI name (med): Looks up key in table, returns stored value or zero */

undefined4 Registry_GetValueByKeyD(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00864b60  sr::Hologram::vf01

void __thiscall sr::Hologram::vf01(Hologram *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cb4);
  Tech::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Registry_GetValueByKeyD();
  }
  return;
}



// 00864ba0  Class_ReleaseHandleSlots

/* AI name (med): calls release virtual on two handle slots */

void Class_ReleaseHandleSlots(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x48) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x48)) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x54))();
  }
  uVar1 = *(uint *)(in_ECX + 0x4c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x4c)) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00864c2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// 00864c40  sr::Hologram::vf16

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Hologram::vf16(Hologram *this,float param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  AntiMagicTech::vf16((AntiMagicTech *)this,param_2);
  if (((*(char *)(iVar2 + 200) != '\0') && (0.0 < this->field_80)) &&
     (param_2 = this->field_80 - param_2, this->field_80 = param_2, param_2 <= 0.0)) {
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa4))(0);
  }
  return;
}



// 00864d10  Obj_GetPosition

/* AI name (med): Returns object position or default zero vector */

undefined4 * Obj_GetPosition(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x4c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x4c)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    iVar2 = Handle_ResolveObject();
    *param_1 = *(undefined4 *)(iVar2 + 0xb4);
    param_1[1] = *(undefined4 *)(iVar2 + 0xb8);
    param_1[2] = *(undefined4 *)(iVar2 + 0xbc);
    return param_1;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  return param_1;
}



// 00864df0  Obj_SetFlagIfTableEntry

/* AI guess (low): Obj_SetFlagIfTableEntry - sets flag on target when table entry flag is set
   AI name (med): sets flag on target when table flag set */

void Obj_SetFlagIfTableEntry(int param_1)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = HandleTable_ResolvePtr();
  }
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (*(char *)(iVar2 + 0xd8) != '\0') {
    *(undefined4 *)(param_1 + 0xf9c) = 1;
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  return;
}



// 00864e70  sr::Hologram::vf29

void __thiscall sr::Hologram::vf29(Hologram *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (this->base).field_28 & 0xffff;
  uVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).field_28) {
    uVar2 = 0;
  }
  Obj_SetFlagIfTableEntry(uVar2);
  Reflexes::vf29((Reflexes *)this,param_2);
  return;
}



// 00864ed0  sr::Hologram::vf2A

void __thiscall sr::Hologram::vf2A(Hologram *this,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((this->base).field_2c != false) {
    uVar1 = HandleTable_ResolvePtr();
    Obj_SetFlagIfTableEntry(uVar1);
    AntiMagicTech::vf2A((AntiMagicTech *)this,param_2);
  }
  return;
}



// 00864f50  Class_ReleaseHandleSlots
// (thunk/external - skipped)

// 00864fd0  FID_conflict:~CProgressCtrl

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall CButton::~CButton(void)
    public: virtual __thiscall CComboBox::~CComboBox(void)
    public: virtual __thiscall CDateTimeCtrl::~CDateTimeCtrl(void)
    public: virtual __thiscall CDialogBar::~CDialogBar(void)
     19 names - too many to list
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall FID_conflict__CProgressCtrl(void *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e60108;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = sr::Hologram::vftable;
  local_4 = 0;
  Class_ReleaseHandleSlots(uVar1);
  local_4 = 0xffffffff;
  sr::Tech::ctor_dtor(this);
  ExceptionList = local_c;
  return;
}



// 00865030  Connect_RefreshParamError

/* AI name (med): refreshes ParamErrorBase when values change */

undefined4 Connect_RefreshParamError(void)

{
  ParamErrorBase *pPVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [28];
  
  pPVar1 = DAT_012790c4;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  if ((*(int *)(iVar3 + 0xd0) == DAT_01277b08) && (*(int *)(iVar3 + 0xd4) == DAT_01277b0c)) {
    return 0;
  }
  iVar4 = Handle_ResolveObject();
  local_2c = *(undefined4 *)(iVar4 + 0xb4);
  local_28 = *(undefined4 *)(iVar4 + 0xb8);
  local_24 = *(undefined4 *)(iVar4 + 0xbc);
  Matrix3x3_ToQuaternion(iVar4 + 0x90);
  uVar5 = Connect::ParamErrorBase::ctor_dtor(pPVar1,(int *)(iVar3 + 0xd0),&local_2c,local_20,3);
  return uVar5;
}



// 00865100  sr::Hologram::vf17

void __thiscall sr::Hologram::vf17(Hologram *this)

{
  undefined1 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  int local_94;
  int local_90;
  int local_8c;
  int local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  undefined1 local_50 [16];
  undefined1 auStack_40 [36];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar6 = (this->base).base.base.base.hRef & 0xffff;
  local_78 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != (this->base).base.base.base.hRef) {
    local_78 = 0;
  }
  uVar6 = (this->base).field_28 & 0xffff;
  local_8c = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != (this->base).field_28) {
    local_8c = 0;
  }
  cVar5 = Obj_IsStateNotThree(0xd);
  puVar1 = &this->field_0x48;
  uVar6 = *(uint *)&this->field_0x48 & 0xffff;
  local_90 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)puVar1) {
    local_90 = 0;
  }
  uVar6 = *(uint *)&this->field_0x4c & 0xffff;
  local_94 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)&this->field_0x4c) {
    local_94 = 0;
  }
  if (cVar5 == '\0') {
    Class_ReleaseHandleSlots();
  }
  else {
    if (local_90 != 0) goto LAB_0086528e;
    local_90 = Connect_RefreshParamError(local_8c);
    if (local_90 == 0) {
      *(undefined4 *)puVar1 = 0;
    }
    else {
      *(undefined4 *)puVar1 = *(undefined4 *)(local_90 + 4);
    }
    local_94 = Connect_RefreshParamError(local_8c);
    if (local_94 == 0) {
      *(undefined4 *)&this->field_0x4c = 0;
    }
    else {
      *(undefined4 *)&this->field_0x4c = *(undefined4 *)(local_94 + 4);
    }
  }
  if (local_90 == 0) {
    return;
  }
LAB_0086528e:
  if ((local_94 != 0) && (local_8c != 0)) {
    iVar7 = Handle_ResolveObject();
    local_90 = 0;
    if (iVar7 != 0) {
      cVar5 = Tree_IsAncestorOf(DAT_01279330);
      if (cVar5 != '\0') {
        local_90 = iVar7;
      }
    }
    iVar8 = Handle_ResolveObject();
    iVar7 = 0;
    if ((iVar8 != 0) && (cVar5 = Tree_IsAncestorOf(DAT_01279330), cVar5 != '\0')) {
      iVar7 = iVar8;
    }
    if ((local_90 != 0) && (iVar7 != 0)) {
      if ((*(float *)(local_8c + 0x984) == 1.0) || (cVar5 = Flag_IsFieldPositive(), cVar5 == '\0'))
      {
        Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
        Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      }
      else {
        iVar7 = Handle_ResolveObject();
        fVar2 = *(float *)(iVar7 + 0xb4);
        fVar3 = *(float *)(iVar7 + 0xb8);
        fVar4 = *(float *)(iVar7 + 0xbc);
        Matrix3x3_ToQuaternion(iVar7 + 0x90);
        if (*(char *)(local_78 + 0xd8) != '\0') {
          Obj_SetSlotFlagOrValue(0,0xffffffff);
          piVar9 = (int *)Table_LookupByHandle_D();
          (**(code **)(*piVar9 + 0x94))(iVar7 + 0x90,0);
        }
        Obj_SetSlotFlagOrValue(0,0xffffffff);
        piVar9 = (int *)Table_LookupByHandle_D();
        if (piVar9 != (int *)0x0) {
          fStack_68 = fVar2 - this->field_68[3];
          fStack_64 = fVar3 - this->field_68[4];
          fStack_60 = fVar4 - this->field_68[5];
          fStack_5c = this->field_68[3];
          fStack_54 = this->field_68[5];
          fStack_74 = this->field_68[0];
          fStack_70 = this->field_68[1];
          fStack_6c = this->field_68[2];
          fVar10 = (float10)Vec3_Dot(&fStack_74);
          fStack_1c = fStack_5c + fStack_74 * (float)fVar10;
          fStack_14 = fStack_6c * (float)fVar10 + fStack_54;
          fStack_1c = (fStack_1c - fVar2) + fStack_1c;
          fStack_14 = (fStack_14 - fVar4) + fStack_14;
          fStack_18 = fVar3;
          Quat_ToMatrix3x3(local_50);
          (**(code **)(*piVar9 + 0x94))(auStack_40,0);
          return;
        }
      }
    }
  }
  return;
}



// 00865580  Entity_SyncStateFromHandle

/* AI guess (low): Entity_SyncStateFromHandle - Resolves handle, copies state fields and calls
   helper
   AI name (med): resolves handle, copies state, calls helper */

void Entity_SyncStateFromHandle(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if (param_1 == 0) {
    param_1 = HandleTable_ResolvePtr();
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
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
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(param_1 + 0x60)) {
    iVar1 = 0;
  }
  Mat3x4_CopyFromBlock(iVar1 + 0x90);
  return;
}



// 00865670  sr::Hologram::vf2D

void __thiscall sr::Hologram::vf2D(Hologram *this,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 == '\0') {
    if ((this->base).field_2c != false) {
      Obj_SetFlagIfTableEntry(0);
    }
  }
  else if ((this->base).field_2c == false) {
    Entity_SyncStateFromHandle(0);
    Reflexes::vf2D((Reflexes *)this,param_2,param_3);
    return;
  }
  Reflexes::vf2D((Reflexes *)this,param_2,param_3);
  return;
}



// 008656c0  sr::Hologram::vf28

void __thiscall sr::Hologram::vf28(Hologram *this,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = (this->base).field_28 & 0xffff;
  uVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).field_28) {
    uVar3 = 0;
  }
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if (cVar1 != '\0') {
    Entity_SyncStateFromHandle(uVar3);
    AntiMagicTech::vf28((AntiMagicTech *)this,param_2);
  }
  return;
}



// 00865730  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60154;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104638,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Hologram");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cb4 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0x6c,0,&DAT_00f57568,0,0,&LAB_00864f60
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00865830  sr::Hologram::vf00

Hologram * __thiscall sr::Hologram::vf00(Hologram *this,byte param_2)

{
  FID_conflict__CProgressCtrl(this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00865860  Global_ReleaseObject_1959cb8

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_1959cb8(void)

{
  if (DAT_01959cb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cb8)(1);
  }
  DAT_01959cb8 = (undefined4 *)0x0;
  return;
}



// 00865880  Serialize_WriteHeader
// (thunk/external - skipped)

// 008658a0  sr::Gust::vf1C
// (thunk/external - skipped)

// 008658b0  sr::Resurrection::vf37

void __thiscall sr::Resurrection::vf37(void)

{
  return;
}



// 00865b00  Pair3_InitFromNode

/* AI guess (low): Pair3_InitFromNode - initializes three-field struct from optional node
   AI name (med): initializes three-field struct from node */

void Pair3_InitFromNode(int param_1,undefined4 param_2,undefined4 param_3)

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



// 00865b40  sr::Resurrection::vf01

void __thiscall
sr::Resurrection::vf01(Resurrection *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cb8);
  Magic::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00865b70  Adept::Component::vf02
// (thunk/external - skipped)

// 00865b90  Obj_FreeOwnedPtr2

/* AI name (med): frees owned pointer when nonnull */

void Obj_FreeOwnedPtr2(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00865bf0  Table_GetValueByWordKey6

/* AI name (med): Keyed table lookup on word key at this */

undefined4 Table_GetValueByWordKey6(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00865da0  Obj_CopyPairFromParam

/* AI guess (low): Obj_CopyPairFromParam - copies two dwords from param and clears flag
   AI name (med): copies two dwords from param, clears flag */

void Obj_CopyPairFromParam(int param_1)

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



// 00865dd0  sr::Resurrection::vf1F

void __thiscall sr::Resurrection::vf1F(Resurrection *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  Ghost::vf1F((Ghost *)this,param_2);
  uVar1 = (this->base).field_38 & 0xffff;
  uVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).field_38) {
    uVar2 = 0;
  }
  Net_SendShortMessage36(uVar2);
  this->field_e8 = -1;
  return;
}



// 00865e60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  OrderFormsrEvent *pOVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_1e [6];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6017b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1e + -10);
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar5 = 0;
  }
  if ((*(int *)(iVar5 + 0x100) != DAT_01277b08) || (*(int *)(iVar5 + 0x104) != DAT_01277b0c)) {
    pOVar3 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar3 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104658,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (pOVar3,(int *)(iVar5 + 0x100),param_2,3,0,param_1,0,0,
                               Entity_CloneFromTemplate);
    local_4 = 0xffffffff;
    iVar5 = HandleTable_ResolvePtr(uVar1);
    piVar4[0x21] = *(int *)(iVar5 + 0x80);
    (**(code **)(*piVar4 + 8))();
  }
  ExceptionList = local_c;
  return;
}



// 00865f90  sr::Resurrection::vf17

void __thiscall sr::Resurrection::vf17(Resurrection *this,undefined4 param_2)

{
  Gust::vf17((Gust *)this,param_2);
  return;
}



// 00865ff0  sr::Resurrection::vf2B

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf2B(Resurrection *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  Gust::vf2B((Gust *)this,param_2);
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    uVar1 = HandleTable_ResolvePtr();
    uVar3 = 0;
    uVar2 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))(param_2,0);
    std::bad_alloc::ctor_dtor(uVar1,uVar2,param_2,uVar3);
  }
  return;
}



// 00866090  sr::Resurrection::vf38

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf38(Resurrection *this,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = *(uint *)(param_2 + 0x1c) & 0xffff;
  uVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(param_2 + 0x1c)) {
    uVar3 = 0;
  }
  if ((param_2 != 0) && (cVar1 = Class_CheckThresholdActive(uVar3), cVar1 != '\0')) {
    uVar3 = HandleTable_ResolvePtr();
    uVar5 = 0;
    uVar4 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))(param_2,0);
    std::bad_alloc::ctor_dtor(uVar3,uVar4,param_2,uVar5);
  }
  return;
}



// 00866120  Test_WithinDistanceAndAngle

/* AI name (med): checks distance and arc-cosine angle against thresholds */

undefined4 Test_WithinDistanceAndAngle(float *param_1,undefined4 param_2,float *param_3,int param_4)

{
  float10 extraout_ST0;
  
  if ((SQRT((param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) +
            (*param_1 - *param_3) * (*param_1 - *param_3) +
            (param_1[2] - param_3[2]) * (param_1[2] - param_3[2])) < *(float *)(param_4 + 0x138)) &&
     (_CIacos(), ABS((float)extraout_ST0) <= *(float *)(param_4 + 0x140))) {
    return 1;
  }
  return 0;
}



// 008662b0  sr::Resurrection::vf39

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf39(Resurrection *this)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  Obj_ApplyXorFlagsVirt2C0(0,0);
  uVar1 = (this->base).field_38 & 0xffff;
  uVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).field_38) {
    uVar3 = 0;
  }
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x80))
            (uVar3,*(undefined4 *)(iVar2 + 0xa0),*(undefined4 *)(iVar2 + 0xa4),
             *(undefined4 *)(iVar2 + 0x88));
  return;
}



// 00866370  Net_ApplyOrdinalSetting

/* AI guess (low): Net_ApplyOrdinalSetting - calls ordinal 5021 when flag is set
   AI name (med): calls ordinal 5021 when flag set */

void Net_ApplyOrdinalSetting(void)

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



// 008663f0  List_EraseNode

/* AI name (med): Unlinks node from list and frees it */

void List_EraseNode(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *param_2;
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = iVar1;
    *(int *)(*param_2 + 4) = param_2[1];
    Mem_FreeOrRelease(param_2,DAT_011e86d8);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = iVar1;
  return;
}



// 00866430  List_DestroySentinel

/* AI name (med): Unlinks nodes, frees sentinel head */

void List_DestroySentinel(void)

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



// 00866490  Class_DestroySentinelAndFree

/* AI guess (low): Wrap_DtorFreeMember_2 - calls 00866430 then frees member
   AI name (med): destroys sentinel then frees member */

void Class_DestroySentinelAndFree(void)

{
  int in_ECX;
  
  List_DestroySentinel();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 008664b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e601a9;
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



// 008665a0  Vec_EnsureSizeUshort

/* AI name (med): grows ushort array by allocation and copy */

void Vec_EnsureSizeUshort(int param_1)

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



// 00866640  Obj_DispatchOnNodeList

/* AI guess (low): Obj_DispatchOnNodeList - iterates node list calling virtual handler per entry
   AI name (med): iterates node list calling handler per entry */

void Obj_DispatchOnNodeList(void)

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
      iVar6 = (&g_HandleTable)[uVar4 * 2];
      if (((&g_HandleTable_check)[uVar4 * 2] == *(uint *)*piVar1) && (iVar6 != 0)) {
        uVar4 = *(uint *)(iVar6 + 0x1c) & 0xffff;
        uVar3 = (&g_HandleTable)[uVar4 * 2];
        if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(iVar6 + 0x1c)) {
          uVar3 = 0;
        }
        cVar2 = Class_CheckThresholdActive(uVar3);
        if (cVar2 != '\0') {
          local_1c = (&g_HandleTable)[(in_ECX[0xe] & 0xffffU) * 2];
          if ((&g_HandleTable_check)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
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



// 00866780  Obj_SetFieldOnAllNodes

/* AI guess (low): Obj_SetFieldOnAllNodes - iterates node list writing two fields per entry
   AI name (med): writes two fields per node entry */

void Obj_SetFieldOnAllNodes(void)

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
      iVar2 = (&g_HandleTable)[uVar4 * 2];
      if (((&g_HandleTable_check)[uVar4 * 2] == *(uint *)*piVar1) && (iVar2 != 0)) {
        *(undefined4 *)(iVar2 + 0xf88) = in_stack_0000004c;
        *(undefined4 *)(iVar2 + 0xf8c) = in_stack_00000050;
        *(undefined1 *)(iVar2 + 0xf44) = 0;
      }
    } while (piVar3 != (int *)*(int *)(in_ECX + 0xdc));
  }
  return;
}



// 00866810  Target_FindFarthestEntity

/* AI name (med): scans candidate list, keeps largest squared distance */

int * Target_FindFarthestEntity(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *in_ECX;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *local_c4;
  int *local_c0;
  int *local_b8;
  float local_b4;
  undefined1 local_70 [48];
  undefined1 auStack_40 [60];
  
  local_b8 = (int *)(&g_HandleTable)[(in_ECX[0xe] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    local_b8 = (int *)0x0;
  }
  if (0 < (int)param_1) {
    local_c0 = param_1;
    do {
      local_b4 = 0.0;
      local_c4 = (int *)0x0;
      iVar7 = (**(code **)(*local_b8 + 0x8c))(local_70);
      fVar1 = *(float *)(iVar7 + 0x24);
      fVar2 = *(float *)(iVar7 + 0x28);
      fVar3 = *(float *)(iVar7 + 0x2c);
      param_1 = (int *)in_ECX[0x37];
      piVar11 = (int *)*param_1;
      if (piVar11 != param_1) {
        do {
          uVar10 = *(uint *)piVar11[2] & 0xffff;
          piVar8 = (int *)(&g_HandleTable)[uVar10 * 2];
          param_1 = *(int **)piVar11[2];
          if (((int *)(&g_HandleTable_check)[uVar10 * 2] != param_1) || (piVar8 == (int *)0x0)) {
            if (piVar11 != (int *)in_ECX[0x37]) {
              *(int *)piVar11[1] = *piVar11;
              *(int *)(*piVar11 + 4) = piVar11[1];
              param_1 = (int *)Mem_FreeOrRelease(piVar11,DAT_011e86d8);
              in_ECX[0x38] = in_ECX[0x38] + -1;
            }
            goto LAB_00866b5a;
          }
          iVar7 = (**(code **)(*piVar8 + 0x8c))(auStack_40);
          param_1 = (int *)(iVar7 + 0x24);
          fVar4 = fVar1 - *(float *)(iVar7 + 0x24);
          fVar5 = fVar2 - *(float *)(iVar7 + 0x28);
          fVar6 = fVar3 - *(float *)(iVar7 + 0x2c);
          fVar4 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
          if (local_b4 < fVar4) {
            local_c4 = piVar8;
            local_b4 = fVar4;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)in_ECX[0x37]);
        if (local_c4 != (int *)0x0) {
          piVar11 = *(int **)in_ECX[0x37];
          if (piVar11 != (int *)in_ECX[0x37]) {
            do {
              uVar10 = *(uint *)piVar11[2] & 0xffff;
              piVar8 = (int *)(&g_HandleTable)[uVar10 * 2];
              if ((&g_HandleTable_check)[uVar10 * 2] != *(uint *)piVar11[2]) {
                piVar8 = (int *)0x0;
              }
              if (piVar8 == local_c4) {
                if (piVar11 != (int *)in_ECX[0x37]) {
                  *(int *)piVar11[1] = *piVar11;
                  *(int *)(*piVar11 + 4) = piVar11[1];
                  Mem_FreeOrRelease(piVar11,DAT_011e86d8);
                  in_ECX[0x38] = in_ECX[0x38] + -1;
                }
                break;
              }
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)in_ECX[0x37]);
          }
          uVar12 = (&g_HandleTable)[(local_c4[7] & 0xffffU) * 2];
          if ((&g_HandleTable_check)[(local_c4[7] & 0xffffU) * 2] != local_c4[7]) {
            uVar12 = 0;
          }
          param_1 = (int *)Class_CheckThresholdActive(uVar12);
          if ((char)param_1 != '\0') {
            uVar12 = (&g_HandleTable)[(in_ECX[0xe] & 0xffffU) * 2];
            if ((&g_HandleTable_check)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
              uVar12 = 0;
            }
            uVar13 = 0;
            uVar9 = (**(code **)(*in_ECX + 0x50))(local_c4,0);
            param_1 = (int *)std::bad_alloc::ctor_dtor(uVar12,uVar9,local_c4,uVar13);
          }
        }
      }
LAB_00866b5a:
      local_c0 = (int *)((int)local_c0 + -1);
    } while (local_c0 != (int *)0x0);
  }
  return param_1;
}



// 00866b70  Map_EraseByKeyValue

/* AI name (med): Finds tree node by key and frees it */

void Map_EraseByKeyValue(int *param_1)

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



// 00866bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104658,1);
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



// 00866c30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104658,1);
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



// 00866d40  sr::Resurrection::vf19

void __thiscall sr::Resurrection::vf19(void)

{
  Gust::vf19();
  Obj_DispatchOnNodeList();
  return;
}



// 00866d50  Map_EraseByKey

/* AI name (med): Finds node by key, erases and frees it */

void Map_EraseByKey(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  uint *local_14;
  int *local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_10 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_c = (&g_HandleTable_check)[uVar2 * 2];
  if (local_c != *(int *)(in_ECX + 0x38)) {
    local_10 = (int *)0x0;
  }
  piVar4 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar4 != *(int **)(in_ECX + 0xdc)) {
    while( true ) {
      puVar1 = (uint *)piVar4[2];
      local_8 = (&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      local_4 = (&g_HandleTable_check)[(*puVar1 & 0xffff) * 2];
      if (local_4 == *puVar1) {
        iVar3 = local_8;
      }
      else {
        iVar3 = 0;
      }
      if (iVar3 == param_1) break;
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)*(int *)(in_ECX + 0xdc)) {
        return;
      }
    }
    uVar2 = puVar1[1];
    local_14 = puVar1;
    Map_EraseByKeyValue(&local_14);
    Mem_FreeOrRelease(puVar1,DAT_011e86d8);
    if (uVar2 != 0xffffffff) {
      piVar4 = (int *)**(int **)(in_ECX + 0xdc);
      if (piVar4 != *(int **)(in_ECX + 0xdc)) {
        do {
          if (*(uint *)(piVar4[2] + 4) == uVar2) {
            return;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)*(int *)(in_ECX + 0xdc));
      }
      if (uVar2 == *(uint *)(in_ECX + 0xe8)) {
        *(undefined4 *)(in_ECX + 0xe8) = 0xffffffff;
      }
      (**(code **)(*local_10 + 0x2d4))(uVar2);
    }
  }
  return;
}



// 00866e80  Obj_InitAllocPair

/* AI guess (low): Obj_InitAllocPair - allocates via bad_alloc helper, stores pointer
   AI name (med): allocates via helper, stores pointer */

void Obj_InitAllocPair(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00866ea0  Dtor_ReleaseMemory_866ea0

/* AI name (med): Calls cleanup helper then frees owned memory */

void Dtor_ReleaseMemory_866ea0(void)

{
  int in_ECX;
  
  List_DestroySentinel();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00866f00  List_InsertRangeCopy

/* AI name (med): copies list nodes from source range into list */

void List_InsertRangeCopy(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e601d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_2 + 2);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// 00866f71  Catch_All@00866f71

void Catch_All_00866f71(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + 0xc);
  for (puVar1 = *(undefined4 **)(unaff_EBP + -0x18); puVar1 != puVar2;
      puVar1 = (undefined4 *)*puVar1) {
    List_EraseNode(unaff_EBP + 0xc,*(undefined4 *)(*(int *)(unaff_EBP + 8) + 4));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00866fc0  sr::Resurrection::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

Resurrection * __thiscall sr::Resurrection::ctor_dtor(Resurrection *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e601f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Magic::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.base.base.base.base.vftable = vftable;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->list_head_dc = pvVar2;
  this->field_e0 = 0;
  this->field_e8 = -1;
  this->field_e4 = false;
  ExceptionList = local_c;
  return this;
}



// 00867040  sr::Resurrection::vf15

void __thiscall sr::Resurrection::vf15(void)

{
  return;
}



// 00867050  sr::Resurrection::vf16

undefined1 __thiscall sr::Resurrection::vf16(void)

{
  return 0;
}



// 00867060  sr::Resurrection::vf29

void __thiscall sr::Resurrection::vf29(Resurrection *this)

{
  if ((this->base).field_ba == false) {
    (this->base).field_ba = true;
    (this->base).field_60 = 0;
    (this->base).field_64 = 0;
  }
  return;
}



// 00867080  sr::Resurrection::vf2A

void __thiscall sr::Resurrection::vf2A(Resurrection *this)

{
  if ((this->base).field_ba != false) {
    (this->base).field_ba = false;
    (this->base).field_60 = 0;
    (this->base).field_64 = 0;
  }
  return;
}



// 008670a0  sr::Resurrection::vf33

void __thiscall sr::Resurrection::vf33(void)

{
  return;
}



// 008670b0  sr::Resurrection::vf35

undefined4 __thiscall sr::Resurrection::vf35(void)

{
  return 0;
}



// 008670c0  sr::Resurrection::vf3C

undefined1 __thiscall sr::Resurrection::vf3C(void)

{
  return 0;
}



// 00867100  sr::Resurrection::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::ctor_dtor(Resurrection *this)

{
  bool *pbVar1;
  bool *pbVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_28 [8];
  void *pvStack_c;
  
  piVar9 = this->list_head_dc;
  (this->base).base.base.base.base.base.vftable = vftable;
  piVar8 = (int *)*piVar9;
  if (piVar8 != piVar9) {
    do {
      piVar8 = (int *)*piVar8;
      pvStack_c = DAT_011e86d8;
      Mem_FreeOrRelease();
    } while (piVar8 != this->list_head_dc);
  }
  pvStack_c = (void *)0x867147;
  List_DestroySentinel();
  pvStack_c = (void *)0x86714e;
  List_DestroySentinel();
  pvStack_c = DAT_011e86d8;
  Mem_FreeOrRelease();
  this->list_head_dc = (void *)0x0;
  pvStack_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)auStack_28;
  ExceptionList = &pvStack_c;
  (this->base).base.base.base.base.base.vftable = Magic::vftable;
  pbVar1 = &(this->base).flag_48;
  Class_ResetStateFlags(1);
  pbVar2 = &(this->base).flag_54;
  Class_ResetStateFlags(1);
  uVar6 = (this->base).hdl_b0 & 0xffff;
  piVar9 = (int *)(&g_HandleTable)[uVar6 * 2];
  if (((&g_HandleTable_check)[uVar6 * 2] == (this->base).hdl_b0) && (piVar9 != (int *)0x0)) {
    iVar7 = HandleTable_ResolvePtr(uVar5);
    if ((iVar7 != 0) &&
       ((piVar8 = (int *)Table_GetEntryIfValidB(), piVar8 != (int *)0x0 &&
        (cVar4 = (**(code **)(*piVar8 + 0x80))(), cVar4 != '\0')))) {
      Wrap_PoolReleaseNodeByKey(piVar9);
    }
    (**(code **)(*piVar9 + 0x1c))();
  }
  pvVar3 = (this->base).field_c4;
  if (pvVar3 != (void *)0x0) {
    Mem_FreeOrRelease(pvVar3,DAT_011e86d8);
  }
  (this->base).field_c4 = (void *)0x0;
  (this->base).field_c8 = 0;
  (this->base).field_cc = 0;
  IO::DynamicStream::ctor_dtor((DynamicStream *)(this->base).field_68);
  if (*pbVar2 == false) {
    piVar9 = (int *)Handle_GetValueIfValid();
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x1c))();
      (this->base).hdl_5c = 0;
    }
  }
  else {
    piVar9 = (this->base).ptr_58;
    *pbVar2 = false;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
      (this->base).ptr_58 = (void *)0x0;
    }
  }
  if (*pbVar1 == false) {
    piVar9 = (int *)Handle_GetValueIfValid();
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x1c))();
      (this->base).hdl_50 = 0;
    }
  }
  else {
    piVar9 = (this->base).ptr_4c;
    *pbVar1 = false;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
      (this->base).ptr_4c = (void *)0x0;
    }
  }
  if ((this->base).flag_3c == false) {
    piVar9 = (int *)Handle_GetValueIfValid();
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x1c))();
      (this->base).hdl_44 = 0;
    }
  }
  else {
    piVar9 = (this->base).ptr_40;
    (this->base).flag_3c = false;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
      (this->base).ptr_40 = (void *)0x0;
    }
  }
  Generic::Obfuscated::ctor_dtor((Obfuscated *)(this->base).field_2c);
  Equipment::ctor_dtor((Equipment *)this);
  ExceptionList = pvStack_c;
  return;
}



// 00867170  sr::Resurrection::vf2C

void __thiscall sr::Resurrection::vf2C(Resurrection *this,undefined4 param_2)

{
  Gust::vf2C((Gust *)this,param_2);
  Gust::vf2C((Gust *)this,param_2);
  Map_EraseByKey(param_2);
  return;
}



// 008671a0  Biped_BleedOutTrigger

/* AI name (med): creates BipedBleedOutChange when bleed-out conditions hold */

void Biped_BleedOutTrigger(int param_1)

{
  char cVar1;
  BipedBleedOutChange *pBVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6022b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_ClearFourFields();
  Map_EraseByKey();
  cVar1 = Class_CheckThresholdActive();
  if (cVar1 != '\0') {
    Table_GetValueByWordKey6();
    if ((*(char *)(DAT_01279074 + 0x10d) != '\0') && ((*(uint *)(param_1 + 0x28) >> 3 & 1) == 0)) {
      HandleTable_ResolvePtr();
      pBVar2 = (BipedBleedOutChange *)std::bad_alloc::ctor_dtor();
      local_4 = 0;
      if (pBVar2 != (BipedBleedOutChange *)0x0) {
        uVar3 = HandleTable_ResolveE();
        cVar1 = Obj_IsValueBelowThreshold(uVar3);
        sr::BipedBleedOutChange::ctor_dtor(pBVar2,param_1,1,cVar1 != '\0');
      }
      local_4 = 0xffffffff;
      StateOfWorld_QueueApply();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00867320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60274;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104658,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Resurrection");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cb8 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959cfc,0x11,0x7b,0,&DAT_00f57658,0,0,&LAB_008670d0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00867420  sr::Resurrection::vf00

Resurrection * __thiscall sr::Resurrection::vf00(Resurrection *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00867450  sr::Resurrection::vf34

void __thiscall sr::Resurrection::vf34(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(param_2 + 0x1c)) {
    Biped_BleedOutTrigger(param_2,(&g_HandleTable)[uVar1 * 2]);
    return;
  }
  Biped_BleedOutTrigger(param_2,0);
  return;
}



// 008674b0  Obj_InitListForward

/* AI guess (low): Obj_ForwardAfterInit - calls init helper then forwards two values
   AI name (med): init helper then forwards two values */

void Obj_InitListForward(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  List_DestroySentinel();
  List_InsertRangeCopy(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// 008674e0  Wrap_InitListForward2

/* AI guess (low): Wrap_ForwardToSubsystem - forwards two args to FUN_00866f00
   AI name (med): init helper then forwards two values */

void Wrap_InitListForward2(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  List_DestroySentinel();
  List_InsertRangeCopy(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// 00867510  Node_ProcessWithParent

/* AI guess (low): Node_ProcessWithParent - processes node via two helpers
   AI name (med): processes node via two helpers */

void Node_ProcessWithParent(int param_1)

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



// 00867540  Ai_SearchReachableRecursive

/* AI guess (low): Unk_BuildFromParams - Builds object from params via helpers
   AI name (med): recursive graph search with depth limit 20 */

undefined4 Ai_SearchReachableRecursive(int param_1,int param_2,int param_3)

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
      Map_CompareRangeThenCall(6);
      local_14 = (int *)std::bad_alloc::ctor_dtor(uVar3);
      local_10 = 0;
      local_4 = 0;
      Node_ProcessWithParent(local_18);
      piVar5 = (int *)*local_14;
      if (piVar5 != local_14) {
        do {
          piVar1 = piVar5 + 2;
          piVar5 = (int *)*piVar5;
          uVar3 = *(uint *)*piVar1 & 0xffff;
          uVar4 = (&g_HandleTable)[uVar3 * 2];
          if ((&g_HandleTable_check)[uVar3 * 2] != *(uint *)*piVar1) {
            uVar4 = 0;
          }
          cVar2 = Ai_SearchReachableRecursive(uVar4,param_2,param_3 + 1);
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



// 00867660  Scene_ProcessProximityEvents

/* AI guess (low): Scene_ProcessFrame - Many subsystem calls, frame processing
   AI name (med): frame processing, distance and angle checks */

void Scene_ProcessProximityEvents(void)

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
    cVar2 = Obj_IsActiveOrGlobalFlag();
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
               (cVar2 = Cache_IsEntryTypeTwo(iVar7 + 0x80), cVar2 != '\0')))) &&
             (HandleTable_ResolveE(), *(char *)(iVar7 + 0x2d8) != '\0')) {
            iVar8 = Handle_ResolveObject();
            uStack_20 = *(undefined4 *)(iVar8 + 0xb4);
            uStack_1c = *(undefined4 *)(iVar8 + 0xb8);
            uStack_18 = *(undefined4 *)(iVar8 + 0xbc);
            Obj_CopyVec3Field0xBD0(auStack_14);
            iVar8 = Handle_ResolveObject();
            uStack_2c = *(undefined4 *)(iVar8 + 0xb4);
            uStack_28 = *(undefined4 *)(iVar8 + 0xb8);
            uStack_24 = *(undefined4 *)(iVar8 + 0xbc);
            cVar2 = Test_WithinDistanceAndAngle(&uStack_20,auStack_14,&uStack_2c,uVar3);
            if ((cVar2 != '\0') &&
               (cVar2 = Ai_SearchReachableRecursive(iVar7,iVar4,0), cVar2 != '\0')) {
              Ctl_RefreshIfEnabled(iVar4);
            }
          }
          iVar7 = Cache_FindNextEntry();
        }
      }
    }
  }
  return;
}



// 00867850  Actor_UpdateBleedOut

/* AI name (med): bleed-out change, state update */

void Actor_UpdateBleedOut(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  PlayerIdentifier *pPVar5;
  PlayerIdentifier *pPVar6;
  PlayerIdentifier *pPVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  BipedBleedOutChange *pBVar14;
  undefined4 uVar15;
  BipedResurrectionChange *pBVar16;
  int in_ECX;
  undefined2 uVar17;
  int *local_98;
  int local_90;
  int local_70;
  int local_6c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  pPVar5 = DAT_0127905c;
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e602de;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  uVar10 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_90 = (&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_90 = 0;
  }
  uVar10 = *(uint *)(in_ECX + 0x38) & 0xffff;
  local_98 = (int *)(&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != *(int *)(in_ECX + 0x38)) {
    local_98 = (int *)0x0;
  }
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') && (local_98 != (int *)0x0)) {
    cVar8 = Class_CheckThresholdActive();
    pPVar6 = DAT_0127905c;
    if ((cVar8 != '\0') && ((char)local_98[0x241] == '\0')) {
      local_70 = 0;
      local_6c = 0;
      local_c = 0;
      HandleTable_ResolvePtr();
      iVar11 = Table_GetEntryIfValidB();
      Cache_ReclaimStaleNodes();
      iVar12 = Cache_FindNextEntry();
      iVar3 = local_70;
      iVar4 = local_6c;
      while (iVar12 != 0) {
        Pool_ReleaseNodes();
        cVar8 = (**(code **)((int)(pPVar6->base).vftable + 0x6c))();
        local_70 = iVar3;
        local_6c = iVar4;
        if ((((cVar8 == '\0') && (piVar13 = (int *)HandleTable_ResolvePtr(), piVar13 != (int *)0x0))
            && (((uint)piVar13[10] >> 3 & 1) == 0)) &&
           (cVar8 = Cache_IsEntryTypeTwo(), cVar8 != '\0')) {
          HandleTable_ResolveE();
          cVar8 = Anim_IsGroundedState();
          if (((cVar8 != '\0') || ((char)piVar13[0xb6] != '\0')) &&
             (((char)piVar13[0x241] == '\0' &&
              (cVar9 = Ai_SearchReachableRecursive(), cVar9 == '\0')))) {
            Handle_ResolveObject();
            Obj_CopyVec3Field0xBD0();
            Handle_ResolveObject();
            cVar9 = Test_WithinDistanceAndAngle();
            if (cVar9 != '\0') {
              *(undefined1 *)(piVar13 + 0x241) = 1;
              if (cVar8 == '\0') {
                if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
                  pBVar14 = (BipedBleedOutChange *)std::bad_alloc::ctor_dtor();
                  local_c._0_1_ = 1;
                  if (pBVar14 != (BipedBleedOutChange *)0x0) {
                    sr::BipedBleedOutChange::ctor_dtor(pBVar14,piVar13,0,0);
                  }
                  local_c = (uint)local_c._1_3_ << 8;
                  StateOfWorld_QueueApply();
                }
                (**(code **)(*piVar13 + 0x21c))();
                uVar17 = (undefined2)piVar13[1];
                iVar12 = iVar4 + 1;
                if (iVar12 != iVar4) {
                  if (iVar12 < 1) {
                    Mem_FreeOrRelease();
                    local_70 = 0;
                  }
                  else {
                    local_70 = std::bad_alloc::ctor_dtor();
                    if (iVar3 != 0) {
                      iVar2 = iVar4;
                      if (iVar12 < iVar4) {
                        iVar2 = iVar12;
                      }
                      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                        *(undefined2 *)(local_70 + (iVar2 + -1) * 2) =
                             *(undefined2 *)(iVar3 + -2 + iVar2 * 2);
                      }
                      Mem_FreeOrRelease();
                    }
                  }
                  local_6c = iVar12;
                }
              }
              else {
                Math_Atan2Pair();
                piVar13 = (int *)Session_HandlePlayerIdentifier();
                if (piVar13 == (int *)0x0) goto LAB_00867e50;
                pcVar1 = *(code **)(*piVar13 + 0x21c);
                piVar13[0x266] = *(int *)(local_90 + 0x13c);
                (*pcVar1)();
                Class_SetTimestampNow();
                Ai_NotifyActionSlot();
                pPVar7 = DAT_0127905c;
                cVar8 = (**(code **)((int)(DAT_0127905c->base).vftable + 0xd4))();
                if (cVar8 == '\0') {
                  (**(code **)((int)(pPVar7->base).vftable + 0xd8))();
                }
                else {
                  Weapon_RefreshOrderForm();
                }
                uVar17 = (undefined2)piVar13[1];
                local_6c = iVar4 + 1;
                iVar12 = iVar4;
                if (local_6c != iVar4) {
                  if (0 < local_6c) {
                    local_70 = std::bad_alloc::ctor_dtor();
                    if (iVar3 != 0) {
                      if (local_6c < iVar4) {
                        iVar12 = local_6c;
                      }
                      for (; iVar12 != 0; iVar12 = iVar12 + -1) {
                        *(undefined2 *)(local_70 + (iVar12 + -1) * 2) =
                             *(undefined2 *)(iVar3 + -2 + iVar12 * 2);
                      }
                      Mem_FreeOrRelease();
                    }
                    goto LAB_00867e3a;
                  }
                  Mem_FreeOrRelease();
                  local_70 = 0;
                  iVar12 = local_6c;
                }
                local_6c = iVar12;
              }
LAB_00867e3a:
              *(undefined2 *)(local_70 + iVar4 * 2) = uVar17;
              Adept::PlayerIdentifier::ctor_dtor(pPVar5);
            }
          }
        }
LAB_00867e50:
        iVar12 = Cache_FindNextEntry();
        iVar3 = local_70;
        iVar4 = local_6c;
      }
      if (0 < iVar4) {
        if (iVar11 != 0) {
          Calc_SafeDivideByField330();
        }
        if (*(int *)(in_ECX + 0xe8) == -1) {
          uVar15 = (**(code **)(*local_98 + 0x2d0))();
          *(undefined4 *)(in_ECX + 0xe8) = uVar15;
        }
        pBVar16 = (BipedResurrectionChange *)std::bad_alloc::ctor_dtor();
        local_c._0_1_ = 2;
        if (pBVar16 != (BipedResurrectionChange *)0x0) {
          sr::BipedResurrectionChange::ctor_dtor(pBVar16);
        }
        local_c = (uint)local_c._1_3_ << 8;
        StateOfWorld_QueueApply();
      }
      if (iVar3 != 0) {
        Mem_FreeOrRelease();
      }
    }
  }
  ExceptionList = local_14;
  return;
}



// 00867f40  FUN_00867f40

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* AI guess (low): Unk_LargeStackRoutine - large stack buffer routine with handle lookups
   AI guess (low): Scene_BuildLargeTargetList - large stack buffer routine with handle lookups
   AI guess (low): Unk_LargeStackRoutine - large stack buffer with handle lookups, structure only */

void FUN_00867f40(uint param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int **ppiVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  LONG LVar8;
  OrderFormsrEvent *pOVar9;
  int *piVar10;
  void *pvVar11;
  int *in_ECX;
  OrderFormsrEvent *pOVar12;
  void *pvVar13;
  undefined4 uVar14;
  int **ppiVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int *piStack_66b0;
  void *pvStack_66ac;
  int **ppiStack_66a8;
  int **ppiStack_66a4;
  OrderFormsrEvent *local_6688;
  float local_6684;
  int *local_6680;
  int *local_667c;
  OrderFormsrEvent *pOStack_6678;
  OrderFormsrEvent *local_6674;
  int *local_6670;
  float local_666c;
  float fStack_6668;
  int *piStack_6664;
  void *pvStack_6660;
  int *local_665c;
  int local_6658;
  int *piStack_6654;
  uint local_6650;
  uint local_664c;
  uint uStack_6648;
  uint uStack_6644;
  uint local_6640;
  int *piStack_663c;
  void *pvStack_6638;
  int *local_6634;
  int *local_6630;
  undefined1 auStack_662c [4];
  ParamErrorBase aPStack_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6034e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6688;
  ExceptionList = &local_c;
  local_664c = *(uint *)(param_1 + 4);
  local_6680 = (int *)(&g_HandleTable)[(in_ECX[0xe] & 0xffffU) * 2];
  local_6640 = param_1;
  if ((&g_HandleTable_check)[(in_ECX[0xe] & 0xffffU) * 2] != in_ECX[0xe]) {
    local_6680 = (int *)0x0;
  }
  local_666c = (float)(&g_HandleTable)[(local_6680[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(local_6680[7] & 0xffffU) * 2] != local_6680[7]) {
    local_666c = 0.0;
  }
  local_665c = (int *)(&g_HandleTable)[(local_6680[0x3e4] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(local_6680[0x3e4] & 0xffffU) * 2] != local_6680[0x3e4]) {
    local_665c = (int *)0x0;
  }
  local_6688 = (OrderFormsrEvent *)(&g_HandleTable)[(in_ECX[7] & 0xffffU) * 2];
  local_6684 = (float)(&g_HandleTable_check)[(in_ECX[7] & 0xffffU) * 2];
  if (local_6684 == (float)in_ECX[7]) {
    local_6674 = local_6688;
  }
  else {
    local_6674 = (OrderFormsrEvent *)0x0;
  }
  if (0 < (int)local_664c) {
    local_6658 = 0;
    local_667c = in_ECX;
    if (0 < (int)local_664c) {
      do {
        piVar7 = local_665c;
        local_6650 = 0;
        ppiStack_66a4 = (int **)0x8680e2;
        ppiVar3 = (int **)Table_GetEntryField4();
        piVar10 = (int *)(&g_HandleTable)[((uint)ppiVar3[0x3e4] & 0xffff) * 2];
        local_6630 = (int *)(&g_HandleTable_check)[((uint)ppiVar3[0x3e4] & 0xffff) * 2];
        local_6634 = piVar10;
        if (((local_6630 == ppiVar3[0x3e4]) && (piVar10 != (int *)0x0)) && (ppiVar3 != (int **)0x0))
        {
          ppiStack_66a8 = (int **)local_6680;
          pvStack_66ac = (void *)0x86814a;
          ppiStack_66a4 = ppiVar3;
          cVar2 = Ai_SearchReachableRecursive();
          if (cVar2 == '\0') {
            if (piVar7 != (int *)0x0) {
              if (piVar7 == (int *)0xfffffff0) {
                piVar4 = (int *)0x0;
              }
              else {
                piVar4 = piVar7 + 0x16;
              }
              if ((piVar10[0x72] != *piVar4) || (piVar10[0x73] != piVar4[1])) {
                cVar2 = (**(code **)(*piVar7 + 0x4c))();
                if (cVar2 != '\0') {
                  ppiStack_66a4 = (int **)0x86819e;
                  (**(code **)(*piVar7 + 0xd0))();
                }
                cVar2 = (**(code **)(*piVar10 + 0x80))();
                if (((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar7 + 0x4c))(), cVar2 != '\0')) &&
                   (cVar2 = (**(code **)(*piVar7 + 0x80))(), cVar2 != '\0')) {
                  iVar5 = Obj_GetStateOrDefaultTwo();
                  iVar6 = Obj_GetStateOrDefaultTwo();
                  if (((iVar5 == 1) && (iVar6 == 0)) || ((iVar6 == 1 && (iVar5 == 0)))) {
                    ppiStack_66a4 = (int **)0x8681fe;
                    (**(code **)(*piVar7 + 0xd0))();
                  }
                }
              }
            }
            local_6670 = DAT_01279074;
            if (((*(char *)((int)DAT_01279074 + 0x10d) != '\0') &&
                (*(char *)(ppiVar3 + 0xb6) != '\0')) && (((uint)ppiVar3[10] >> 3 & 1) == 0)) {
              ppiStack_66a4 = (int **)0x868233;
              local_6688 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
              uStack_4 = 0;
              if (local_6688 != (OrderFormsrEvent *)0x0) {
                ppiStack_66a8 = (int **)DAT_01277b08;
                ppiStack_66a4 = DAT_01277b0c;
                pOStack_6678 = (OrderFormsrEvent *)&piStack_66b0;
                piStack_66b0 = DAT_01277b08;
                pvStack_66ac = DAT_01277b0c;
                sr::BipedBleedOutChange::ctor_dtor((BipedBleedOutChange *)local_6688,ppiVar3,0,0);
              }
              uStack_4 = 0xffffffff;
              ppiStack_66a4 = (int **)0x8682a2;
              StateOfWorld_QueueApply();
            }
            *(undefined1 *)(ppiVar3 + 0x241) = 0;
            ppiVar3[0x266] = (int *)local_6674[1].base.base.field_44;
            piVar7 = (int *)HandleTable_ResolvePtr();
            piVar10 = local_6680;
            if (piVar7 != local_6680) {
              ppiStack_66a4 = (int **)local_6680;
              ppiStack_66a8 = (int **)0x8682e2;
              (*(code *)(*ppiVar3)[0x87])();
            }
            ppiStack_66a4 = (int **)0x8682f0;
            WString_Assign();
            ppiStack_66a4 = (int **)&fStack_6668;
            ppiStack_66a8 = (int **)0x0;
            pvStack_66ac = (void *)0x0;
            piStack_66b0 = (int *)0x0;
            uVar18 = 0xffffffff;
            uVar17 = 0;
            uVar16 = 0xffffffff;
            uVar14 = 0x6e;
            uStack_4 = 1;
            ppiVar15 = ppiVar3;
            Global_GetDat01959DE8(0x6e,ppiVar3,piVar10,0xffffffff,0,0xffffffff);
            Order_ResolveAndForward(uVar14,ppiVar15,piVar10,uVar16,uVar17,uVar18);
            uStack_4 = 0xffffffff;
            if (fStack_6668 != 0.0) {
              ppiStack_66a4 = (int **)0x86833b;
              LVar8 = InterlockedDecrement((LONG *)((int)fStack_6668 + -4));
              if (LVar8 == 0) {
                ppiStack_66a4 = (int **)((int)fStack_6668 - 4);
                ppiStack_66a8 = (int **)0x868353;
                Mem_FreeOrRelease();
              }
            }
            ppiStack_66a4 = (int **)0x86835a;
            iVar5 = std::bad_alloc::ctor_dtor();
            if (iVar5 == 0) {
              uStack_6644 = 0;
            }
            else {
              ppiStack_66a4 = (int **)param_2;
              pvStack_66ac = (void *)0x868379;
              ppiStack_66a8 = ppiVar3;
              uStack_6644 = Pair3_InitFromNode();
            }
            uVar1 = local_667c[0x37];
            ppiStack_66a4 = *(int ***)(uVar1 + 4);
            pvStack_66ac = (void *)0x8683a2;
            ppiStack_66a8 = (int **)uVar1;
            iVar5 = std::bad_alloc::ctor_dtor();
            ppiStack_66a4 = (int **)0x8683ad;
            std::length_error::ctor_dtor();
            *(int *)(uVar1 + 4) = iVar5;
            **(int **)(iVar5 + 4) = iVar5;
            ppiStack_66a4 = (int **)param_2;
            ppiStack_66a8 = (int **)0x8683d5;
            (**(code **)(*local_6680 + 0x2cc))();
            ppiStack_66a4 = (int **)0x8683e1;
            cVar2 = Obj_IsValueBelowThreshold();
            if (((cVar2 == '\0') || (*(char *)((int)DAT_01279074 + 0x10d) == '\0')) ||
               (((uint)ppiVar3[10] >> 3 & 1) != 0)) {
              pOVar12 = local_6674;
            }
            else {
              ppiStack_66a4 = (int **)0x86841d;
              Obj_CopyPairFromParam();
              ppiStack_66a4 = (int **)0x868424;
              local_6688 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
              pOVar12 = local_6674;
              uStack_4 = 2;
              if (local_6688 != (OrderFormsrEvent *)0x0) {
                ppiStack_66a8 = (int **)local_6674[1].base.base.base.field_18;
                ppiStack_66a4 = (int **)local_6674[1].base.base.base.field_1c;
                piStack_66b0 = (int *)local_6674[1].base.base.field_20;
                pOStack_6678 = (OrderFormsrEvent *)&piStack_66b0;
                pvStack_66ac = (void *)local_6674[1].base.base.field_24;
                sr::BipedBleedOutChange::ctor_dtor((BipedBleedOutChange *)local_6688,ppiVar3,1,1);
              }
              uStack_4 = 0xffffffff;
              ppiStack_66a4 = (int **)0x868497;
              StateOfWorld_QueueApply();
            }
            if (*(char *)((int)local_6670 + 0x10d) != '\0') {
              ppiStack_66a4 = (int **)0x8684b6;
              cVar2 = Obj_IsValueBelowThreshold();
              if (cVar2 != '\0') {
                ppiStack_66a4 = (int **)0x8684c9;
                (**(code **)(*local_667c + 0xac))();
              }
            }
            HandleTable_ResolveE();
            piStack_6664 = (int *)pOVar12[1].base.base.field_28;
            pvStack_6660 = (void *)pOVar12[1].base.base.field_2c;
            ppiStack_66a4 = &piStack_663c;
            *(undefined1 *)(ppiVar3 + 0x249) = 0;
            ppiStack_66a8 = (int **)0x8684fa;
            Tree_LookupPairValueAlt();
            if ((piStack_663c != DAT_01277b08) || (pvStack_6638 != DAT_01277b0c)) {
              Connect::ParamErrorBase::ctor_dtor(aPStack_6628);
              ppiStack_66a4 = &piStack_663c;
              uStack_4 = 3;
              ppiStack_66a8 = (int **)0x868535;
              iVar5 = Resource_LoadAndPublish();
              if (*(int **)(iVar5 + 0x120) == DAT_01277b08) {
                if (*(void **)(iVar5 + 0x124) != DAT_01277b0c) goto LAB_00868554;
              }
              else {
LAB_00868554:
                piStack_6664 = *(int **)(iVar5 + 0x120);
                pvStack_6660 = *(void **)(iVar5 + 0x124);
              }
              uStack_4 = 0xffffffff;
              Connect::ParamErrorBase::ctor_dtor(aPStack_6628);
            }
            if ((piStack_6664 != DAT_01277b08) || (pvStack_6660 != DAT_01277b0c)) {
              iVar5 = Handle_ResolveObject();
              ppiStack_66a4 = (int **)0x8685a8;
              pOVar9 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
              uStack_4 = 4;
              local_6688 = pOVar9;
              if (pOVar9 == (OrderFormsrEvent *)0x0) {
                piVar10 = (int *)0x0;
              }
              else {
                ppiStack_66a4 = (int **)0x0;
                ppiStack_66a8 = (int **)0x0;
                piStack_66b0 = (void *)0x0;
                uVar16 = 3;
                pvStack_66ac = (void *)(iVar5 + 0x90);
                uVar14 = Havok_RayCastClosestHit(auStack_662c);
                piVar10 = (int *)sr::OrderFormsrEvent::ctor_dtor(pOVar9,&piStack_6664,uVar14,uVar16)
                ;
              }
              iVar5 = *piVar10;
              ppiStack_66a4 = (int **)0x1;
              ppiStack_66a8 = (int **)0x0;
              pvStack_66ac = (void *)0x0;
              piStack_66b0 = (int *)0x0;
              uStack_4 = 0xffffffff;
              uVar14 = (*(code *)(*ppiVar3)[0x26])(ppiVar3,ppiVar3,0);
              (**(code **)(iVar5 + 0x18))(uVar14);
              piVar10[0x21] = (int)ppiVar3[0x20];
              (**(code **)(*piVar10 + 8))();
            }
            piVar10 = local_6680;
            local_6688 = (OrderFormsrEvent *)&pOVar12[1].base.base.field_30;
            if (((int *)pOVar12[1].base.base.field_30 != DAT_01277b08) ||
               ((void *)pOVar12[1].base.base.field_34 != DAT_01277b0c)) {
              pvVar13 = (void *)0x0;
              local_6670 = (int *)0x0;
              piStack_6654 = (int *)0x0;
              pOStack_6678 = (OrderFormsrEvent *)Table_GetValueByWordKey6();
              cVar2 = String_IsBlankWs();
              if (cVar2 == '\0') {
                ppiStack_66a4 = (int **)0x86869c;
                cVar2 = Tree_IsAncestorOf();
                if (cVar2 != '\0') {
                  ppiStack_66a4 = (int **)0x8686a6;
                  cVar2 = Check_StartsWithS();
                  if (cVar2 == '\0') {
                    ppiStack_66a4 = (int **)0x8686cc;
                    pvVar11 = (void *)(**(code **)(*piVar10 + 0x1ac))();
                    if (pvVar11 != (void *)0x0) {
                      pvVar13 = pvVar11;
                    }
                  }
                  else {
                    ppiStack_66a4 = (int **)0x8686ba;
                    piVar7 = (int *)(**(code **)(*piVar10 + 0x1a8))();
                    if (piVar7 != (int *)0x0) {
                      local_6670 = piVar7;
                    }
                  }
                }
              }
              cVar2 = String_IsBlankWs();
              if (cVar2 == '\0') {
                ppiStack_66a4 = (int **)0x8686f6;
                cVar2 = Tree_IsAncestorOf();
                if (cVar2 != '\0') {
                  ppiStack_66a4 = (int **)0x868700;
                  cVar2 = Check_StartsWithS();
                  if (cVar2 != '\0') {
                    ppiStack_66a4 = (int **)0x868714;
                    piVar7 = (int *)(*(code *)(*ppiVar3)[0x6a])();
                    if (piVar7 != (int *)0x0) {
                      piStack_6654 = piVar7;
                    }
                  }
                }
              }
              ppiStack_66a4 = (int **)0x868726;
              pOStack_6678 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
              uStack_4 = 5;
              if (pOStack_6678 == (OrderFormsrEvent *)0x0) {
                piVar7 = (int *)0x0;
              }
              else {
                ppiStack_66a4 = (int **)0x0;
                ppiStack_66a8 = (int **)0x0;
                pvStack_66ac = (void *)0x0;
                piStack_66b0 = (void *)0x0;
                uStack_6648 = 0x3b;
                piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                          (pOStack_6678,local_6688,&uStack_6648,3);
              }
              ppiStack_66a4 = (int **)0x1;
              ppiStack_66a8 = (int **)piStack_6654;
              piStack_66b0 = local_6670;
              uStack_4 = 0xffffffff;
              pvStack_66ac = pvVar13;
              (**(code **)(*piVar7 + 0x1c))(0,ppiVar3,piVar10,local_6670,pvVar13);
              piVar7[0x21] = piVar10[0x20];
              (**(code **)(*piVar7 + 8))();
            }
          }
        }
        local_6658 = local_6658 + 1;
      } while (local_6658 < (int)local_664c);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6688);
  return;
}



// 008687f0  sr::Resurrection::vf18

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Resurrection::vf18(Resurrection *this)

{
  code *UNRECOVERED_JUMPTABLE;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((this->base).field_b9 == false) {
    this->field_e4 = false;
  }
  else {
    iVar2 = HandleTable_ResolvePtr();
    uVar3 = HandleTable_ResolveE();
    cVar1 = Class_CheckThresholdActive(uVar3);
    if (((cVar1 == '\0') || (*(char *)(iVar2 + 0x904) != '\0')) ||
       (0.05 < *(float *)(iVar2 + 0x984))) {
      UNRECOVERED_JUMPTABLE = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74);
      this->field_e4 = false;
                    /* WARNING: Could not recover jumptable at 0x00868862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    Scene_ProcessProximityEvents();
    if (this->field_e4 != false) {
      Actor_UpdateBleedOut();
      return;
    }
  }
  return;
}



// 00868870  Global_ReleaseObj1959cbc

/* AI guess (low): Unk_ClearGlobal_01959cbc - Writes global DAT_01959cbc
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959cbc(void)

{
  if (DAT_01959cbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cbc)(1);
  }
  DAT_01959cbc = (undefined4 *)0x0;
  return;
}



// 00868900  Serialize_WriteHeader
// (thunk/external - skipped)

// 00868920  sr::Gust::vf34

void __thiscall sr::Gust::vf34(void)

{
  return;
}



// 00868930  sr::Gust::vf37

void __thiscall sr::Gust::vf37(void)

{
  return;
}



// 00868940  sr::Gust::vf38

void __thiscall sr::Gust::vf38(void)

{
  return;
}



// 00868950  sr::Gust::vf00

/* WARNING: Type propagation algorithm not settling */

Gust * __thiscall sr::Gust::vf00(Gust *this,byte param_2)

{
  (this->base).base.base.base.base.base.vftable = vftable;
  Magic::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00868980  sr::Gust::vf01

void __thiscall sr::Gust::vf01(Gust *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cbc);
  Magic::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 008689b0  Adept::Component::vf02
// (thunk/external - skipped)

// 008689c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e603a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104694,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Gust");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cbc = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959cfc,0x11,0x78,0,&DAT_00f5777c,0,0,&LAB_008688b0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00868ac0  sr::Gust::vf1F

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Gust::vf1F(Gust *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  Ghost::vf1F((Ghost *)this,param_2);
  uVar2 = (this->base).field_38 & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] == (this->base).field_38) {
    iVar3 = iVar1;
  }
  else {
    iVar3 = 0;
  }
  Obj_NotifyVirtualA8();
  uStack_4 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))();
  local_20 = CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(iVar3 + 4));
  uStack_14 = 0x17;
  uStack_10 = 0;
  uStack_c = 0;
  ppuStack_18 = Adept::ReceiverDataMessageOf<std::pair<unsigned_short,int>_>::vftable;
  uStack_8 = local_20;
  EventDispatcher_Broadcast(&ppuStack_18,DAT_01279268);
  return;
}



// 00868b70  sr::Gust::vf30

void __thiscall sr::Gust::vf30(Gust *this)

{
  uint uVar1;
  
  uVar1 = (this->base).field_38 & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == (this->base).field_38) {
    *(undefined1 *)((&g_HandleTable)[uVar1 * 2] + 3000) = 0;
    Resurrection::vf30();
    return;
  }
  uRam00000bb8 = 0;
  Resurrection::vf30();
  return;
}



// 00868bd0  sr::Gust::vf2E

void __thiscall
sr::Gust::vf2E(Gust *this,float *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 auStack_5c [8];
  float fStack_54;
  undefined1 auStack_50 [32];
  ReceiverDataMessageOf<Adept::DangerZoneMessageData> aRStack_30 [48];
  
  if (((char)param_4 != '\0') && (*(char *)(DAT_01279074 + 0x10d) != '\0')) {
    piVar3 = (int *)HandleTable_ResolvePtr();
    iVar4 = (**(code **)(*piVar3 + 0x128))();
    fStack_68 = *param_2 - *(float *)(iVar4 + 0x24);
    fStack_64 = param_2[1] - *(float *)(iVar4 + 0x28);
    fStack_60 = param_2[2] - *(float *)(iVar4 + 0x2c);
    Vec3_ToYawPitch(&fStack_68);
    fStack_54 = SQRT(fStack_64 * fStack_64 + fStack_68 * fStack_68 + fStack_60 * fStack_60);
    cVar2 = Angle_LookupOctantOrSentinel(param_2,0,auStack_5c);
    if (cVar2 == '\0') {
      uVar1 = 0x40000000;
      uVar5 = 2;
    }
    else {
      uVar1 = 0x40400000;
      uVar5 = 3;
    }
    Class_InitFromParams(0x41700000,param_2,uVar1,uVar5,0,piVar3 + 0x20);
    Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>::ctor_dtor
              (aRStack_30,0x14,0,0,auStack_50);
    EventDispatcher_Broadcast(aRStack_30,DAT_01279268);
  }
  Resurrection::vf2E((Resurrection *)this,param_2,param_3,param_4,param_5);
  return;
}



// 00868d70  Global_ReleaseHandleH

/* AI name (med): calls release vfunc on global, clears it */

void Global_ReleaseHandleH(void)

{
  if (DAT_01959cc0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cc0)(1);
  }
  DAT_01959cc0 = (undefined4 *)0x0;
  return;
}



// 00868dd0  sr::Ghost::vf16

undefined1 __thiscall sr::Ghost::vf16(void)

{
  return 1;
}



// 00868e30  Serialize_WriteHeader
// (thunk/external - skipped)

// 00868e50  sr::Ghost::vf39

void __thiscall sr::Ghost::vf39(Ghost *this)

{
  Gust::vf39();
  (this->base).field_28 = 0;
  return;
}



// 00868f10  sr::Ghost::vf01

void __thiscall
sr::Ghost::vf01(Ghost *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cc0);
  Magic::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00868f40  Adept::Component::vf02
// (thunk/external - skipped)

// 00868f50  Handle_ResolvePointerB

/* AI name (med): handle table lookup by id */

undefined4 Handle_ResolvePointerB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00868fa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e603e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011046b0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Ghost");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cc0 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959cfc,0x11,0x75,0,&DAT_00f5788c,0,0,&LAB_00868de0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008690a0  sr::Ghost::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Ghost::ctor_dtor(Ghost *this)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e60408;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -10);
  ExceptionList = &local_c;
  (this->base).base.base.base.base.base.vftable = vftable;
  uVar2 = (this->base).field_38 & 0xffff;
  local_4 = 0;
  if (((&g_HandleTable_check)[uVar2 * 2] == (this->base).field_38) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    Obj_SetFieldIfCondition(0);
  }
  local_4 = 0xffffffff;
  Magic::ctor_dtor(&this->base,uVar1);
  ExceptionList = local_c;
  return;
}



// 00869140  State_IsReadyStates

/* AI name (med): switch returns true for states 0, 1 and 4 */

undefined4 State_IsReadyStates(void)

{
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x28)) {
  case 0:
  case 1:
  case 4:
    return 1;
  default:
    return 0;
  }
}



// 008691a0  sr::Ghost::vf1C

void __thiscall sr::Ghost::vf1C(Ghost *this,undefined4 param_2)

{
  Gust::vf1C((Gust *)this,param_2);
  FUN_0093f770();
  Obj_ResetPlayFlags();
  return;
}



// 00869210  sr::Ghost::vf1D

void __thiscall sr::Ghost::vf1D(Ghost *this)

{
  int *piVar1;
  int iVar2;
  
  if ((0.0 < (float)(this->base).field_b4) || (iVar2 = (this->base).field_28, iVar2 == 0)) {
    return;
  }
  if ((iVar2 != 6) && (iVar2 != 5)) {
    piVar1 = (int *)HandleTable_ResolvePtr();
    iVar2 = Slots_GetCurrentPtr();
    if ((iVar2 == 0) || (iVar2 = HandleTable_Lookup(), iVar2 == 0)) {
      (**(code **)(*piVar1 + 0x270))(1);
      Resurrection::vf1D((Resurrection *)this);
      return;
    }
    Handle_LookupEntry();
    iVar2 = Handle_LookupEntry();
    Order_DispatchFormEvent(0xd);
    if (iVar2 != 0) {
      Order_DispatchFormEvent(0xd);
    }
  }
  Resurrection::vf1D((Resurrection *)this);
  return;
}



// 008692d0  sr::Ghost::vf19

void __thiscall sr::Ghost::vf19(Ghost *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (this->base).field_38 & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).field_38) {
    iVar2 = 0;
  }
  Obj_SetFieldIfCondition(0);
  uVar1 = *(uint *)(iVar2 + 0x60) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(iVar2 + 0x60)) {
    *(undefined1 *)((&g_HandleTable)[uVar1 * 2] + 0x270) = 0;
    Gust::vf19((Gust *)this);
    return;
  }
  uRam00000270 = 0;
  Gust::vf19((Gust *)this);
  return;
}



// 00869380  sr::Ghost::vf3B

void __thiscall sr::Ghost::vf3B(Ghost *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = (this->base).field_38 & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).field_38) {
    piVar3 = (int *)0x0;
  }
  iVar2 = Slots_GetCurrentPtr();
  if ((iVar2 == 0) || (iVar2 = HandleTable_Lookup(), iVar2 == 0)) {
    (**(code **)(*piVar3 + 0x270))(1);
  }
  else {
    iVar2 = (this->base).field_28;
    if ((iVar2 != 6) && (iVar2 != 5)) {
      Handle_LookupEntry();
      Order_DispatchFormEvent(0xd);
    }
  }
  Resurrection::vf3B((Resurrection *)this,param_2);
  (this->base).field_28 = 5;
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),*(undefined4 *)((this->base).field_2c + 8)
               ,*(undefined4 *)(iVar2 + 0x8c));
  return;
}



// 00869490  sr::Ghost::vf18

void __thiscall sr::Ghost::vf18(void)

{
  Gust::vf18();
  return;
}



// 008694d0  Stat_ComputeDeltaFromFields

/* AI guess (low): Unk_ComputeStatDelta - computes float delta from stat fields
   AI guess (low): Stat_ComputeDeltaFromFields - float delta from stat fields
   AI name (med): float delta from two stat fields minus helper value */

float10 Stat_ComputeDeltaFromFields(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&g_HandleTable)[uVar1 * 2];
  local_4 = (&g_HandleTable_check)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
  return (float10)((float)local_c - (*(float *)(iVar2 + 0x8c) - *(float *)(iVar2 + 0xf8)));
}



// 00869550  sr::Ghost::vf00

Ghost * __thiscall sr::Ghost::vf00(Ghost *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00869580  sr::Ghost::vf17

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Ghost::vf17(Ghost *this,float param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  double dStack_8;
  
  uVar2 = (this->base).base.base.base.hRef & 0xffff;
  iVar5 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).base.base.base.hRef) {
    iVar5 = 0;
  }
  uVar2 = (this->base).field_38 & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).field_38) {
    piVar6 = (int *)0x0;
  }
  switch((this->base).field_28) {
  case 0:
    Ordinal_5020(*(undefined4 *)((this->base).field_2c + 4),
                 *(undefined4 *)((this->base).field_2c + 8),&dStack_8);
    this->field_dc = 1.0 - dStack_8._0_4_ / *(float *)(iVar5 + 0x88);
    break;
  case 1:
  case 4:
    fVar8 = this->field_d8 + param_2;
    this->field_dc = 1.0;
    this->field_d8 = fVar8;
    if (1.0 <= fVar8) {
      this->field_d8 = fVar8 - 1.0;
      piVar3 = (int *)Table_GetEntryIfValidB();
      if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x4c))(), cVar1 != '\0')) {
        (**(code **)(*piVar3 + 0xd0))(0xc);
      }
    }
    break;
  case 5:
    fVar7 = (float10)Stat_ComputeDeltaFromFields();
    if ((float)fVar7 <= 0.0) {
      fVar8 = 0.0;
      this->field_e0 = 1;
    }
    else {
      fVar8 = (float)fVar7 / *(float *)(iVar5 + 0xf8);
      this->field_e0 = 1;
    }
    goto LAB_00869736;
  case 6:
    fVar8 = 0.0;
    this->field_e0 = 0;
LAB_00869736:
    this->field_dc = fVar8;
    cVar1 = Obj_IsActiveOrGlobalFlag();
    if (cVar1 != '\0') {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa8))();
    }
  }
  Obj_SetFieldIfCondition(this->field_dc);
  uVar2 = (this->base).hdl_50 & 0xffff;
  iVar5 = (&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == (this->base).hdl_50) && (iVar5 != 0)) {
    puVar4 = (undefined4 *)Class_GetSharedVec4();
    fVar7 = (float10)(**(code **)(*piVar6 + 0x120))();
    dStack_8 = (double)fVar7;
    fVar7 = (float10)(**(code **)(*piVar6 + 0xfc))();
    fVar8 = (float)((float10)dStack_8 / fVar7);
    if (0.0 <= fVar8) {
      if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
    }
    else {
      fVar8 = 0.0;
    }
    *(float *)(iVar5 + 0x198) = fVar8;
    *(undefined4 *)(iVar5 + 0x1a4) = *puVar4;
    *(undefined4 *)(iVar5 + 0x1a8) = puVar4[1];
    *(undefined4 *)(iVar5 + 0x1ac) = puVar4[2];
  }
  if (0.05 < (float)piVar6[0x261]) {
    Tree_ForEachCallVirtual(0);
  }
  Gust::vf17((Gust *)this,param_2);
  return;
}



// 00869890  Global_ReleasePtr_01959cc4

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_01959cc4(void)

{
  if (DAT_01959cc4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cc4)(1);
  }
  DAT_01959cc4 = (undefined4 *)0x0;
  return;
}



// 008698b0  Serialize_WriteHeader
// (thunk/external - skipped)

// 00869a90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60439;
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



// 00869be0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60469;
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



// 0086a060  sr::Strangle::vf01

void __thiscall
sr::Strangle::vf01(Strangle *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cc4);
  Magic::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 0086a090  Adept::Component::vf02
// (thunk/external - skipped)

// 0086a0a0  Obj_RegisterWithHelpers

/* AI guess (low): Obj_RegisterWithHelpers - Registers object with helper calls
   AI name (med): registers object with helper calls */

void Obj_RegisterWithHelpers(int *param_1,undefined4 param_2)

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



// 0086a1a0  Handle_ResolvePointerC

/* AI name (med): handle table lookup by id */

undefined4 Handle_ResolvePointerC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086a280  Obj_ReleaseWithCheck

/* AI guess (low): Obj_ReleaseWithCheck - Releases object, fails on error
   AI name (med): releases list, fails on error */

void Obj_ReleaseWithCheck(void)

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



// 0086a4a0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046cc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0086a570  Array_FillValue

/* AI name (high): Fills range with a repeated value */

void Array_FillValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0086a5a0  Ptr_FillRangeFromSource2

/* AI guess (low): Struct_CopyTriplePtr6 - Copies three pointer values
   AI name (med): copies three pointer values */

void Ptr_FillRangeFromSource2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0086a790  sr::Strangle::vf30

void __thiscall sr::Strangle::vf30(Strangle *this)

{
  uint uVar1;
  
  uVar1 = (this->base).field_38 & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == (this->base).field_38) {
    *(undefined1 *)((&g_HandleTable)[uVar1 * 2] + 3000) = 0;
    Resurrection::vf30();
    return;
  }
  uRam00000bb8 = 0;
  Resurrection::vf30();
  return;
}



// 0086a7f0  sr::Strangle::vf37

/* WARNING: Type propagation algorithm not settling */

void __thiscall
sr::Strangle::vf37(Strangle *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  LONG LVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e604a0;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  uVar5 = (this->base).base.base.base.hRef & 0xffff;
  local_28 = (&g_HandleTable)[uVar5 * 2];
  local_10 = (&g_HandleTable_check)[uVar5 * 2];
  if (local_10 != (this->base).base.base.base.hRef) {
    local_28 = 0;
  }
  uVar5 = (this->base).field_38 & 0xffff;
  local_14 = DAT_012790c4;
  iVar10 = (&g_HandleTable)[uVar5 * 2];
  local_20 = DAT_01279074;
  if ((&g_HandleTable_check)[uVar5 * 2] != (this->base).field_38) {
    iVar10 = 0;
  }
  uVar5 = *(uint *)(iVar10 + 0x1c) & 0xffff;
  local_1c = (&g_HandleTable)[uVar5 * 2];
  local_18 = (&g_HandleTable_check)[uVar5 * 2];
  if (local_18 == *(int *)(iVar10 + 0x1c)) {
    uVar8 = local_1c;
  }
  else {
    uVar8 = 0;
  }
  cVar3 = Class_CheckThresholdActive(uVar8);
  iVar11 = local_28;
  if (cVar3 != '\0') {
    iVar1 = *(int *)(local_28 + 0xfc);
    local_1c = Rand_NextWord(uVar4);
    local_1c = local_1c % iVar1;
    iVar11 = *(int *)(iVar11 + 0xf8);
    iVar6 = local_1c;
    do {
      if ((*(int *)(iVar11 + iVar6 * 8) != DAT_01277b08) ||
         (*(int *)(iVar11 + 4 + iVar6 * 8) != DAT_01277b0c)) {
        piVar7 = (int *)Connect_RaiseParamError(iVar11 + iVar6 * 8,param_2,param_3,1);
        iVar11 = iVar10 + 0x80;
        (**(code **)(*piVar7 + 0xf0))(iVar11);
        Obj_NotifyOnField0x324Change(param_5);
        std::bad_alloc::ctor_dtor(piVar7,iVar10,*(undefined4 *)(local_28 + 0x104));
        if (*(char *)(local_20 + 0x10d) == '\0') {
          ExceptionList = local_c;
          return;
        }
        uStack_2c = 0;
        iStack_4 = 0;
        WString_Assign(L"strangle");
        iStack_4._0_1_ = 1;
        uVar8 = Table_GetValueByWordKey2();
        Format_PlayerNameUnique_005c7e50(&uStack_2c,&iStack_24,uVar8);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        if ((iStack_24 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar9 == 0)
           ) {
          Mem_FreeOrRelease(iStack_24 + -4,DAT_011e86d8);
        }
        puVar12 = &uStack_2c;
        (**(code **)(*piVar7 + 0x28))(puVar12);
        (**(code **)(*piVar7 + 0xec))(iVar11);
        uVar8 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))(piVar7,1);
        std::bad_alloc::ctor_dtor(iVar10,uVar8,iVar11,puVar12);
        piVar2 = DAT_01279d80;
        iVar10 = DAT_01279278;
        if (DAT_01279d80 != (int *)0x0) {
          iVar11 = piVar7[1];
          *(undefined4 *)(DAT_01279278 + 4) = 0x1d;
          *(undefined4 *)(iVar10 + 8) = 0;
          *(undefined4 *)(iVar10 + 0xc) = 0;
          *(short *)(iVar10 + 0x10) = (short)iVar11;
          (**(code **)(*piVar2 + 0x38))(iVar10);
        }
        if (uStack_2c == 0) {
          ExceptionList = local_c;
          return;
        }
        LVar9 = InterlockedDecrement((LONG *)(uStack_2c + -4));
        if (LVar9 == 0) {
          Mem_FreeOrRelease(uStack_2c + -4,DAT_011e86d8);
          ExceptionList = local_c;
          return;
        }
        ExceptionList = local_c;
        return;
      }
      iVar6 = iVar6 + 1;
      if (iVar6 == iVar1) {
        iVar6 = 0;
      }
    } while (iVar6 != local_1c);
  }
  ExceptionList = local_c;
  return;
}



// 0086aab0  sr::Strangle::vf38

void __thiscall sr::Strangle::vf38(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(param_2 + 0x1c)) {
    Obj_RegisterWithHelpers(param_2,(&g_HandleTable)[uVar1 * 2]);
    return;
  }
  Obj_RegisterWithHelpers(param_2,0);
  return;
}



// 0086ab70  Obj_DestroyAndFreeStorage

/* AI name (med): calls helper then frees pointer at +4 */

void Obj_DestroyAndFreeStorage(void)

{
  int in_ECX;
  
  Obj_ReleaseWithCheck();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0086abf0  Vec_FreeAndClearThree

/* AI guess (low): Vec_FreeAndClearThree - frees buffer then zeroes three fields
   AI name (med): frees buffer then zeroes three fields */

void Vec_FreeAndClearThree(void)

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



// 0086ac40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e604c9;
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



// 0086ad60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046cc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0086add0  w_memmove_s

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



// 0086ae00  w_memmove_s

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



// 0086aef0  Array_CopyDwordRangeOptional

/* AI name (med): Copies dword range to destination when pointer nonnull */

void Array_CopyDwordRangeOptional(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 0086af90  Vector_FreeAndClearD

/* AI name (med): frees buffer, zeroes three fields */

void Vector_FreeAndClearD(void)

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



// 0086afd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046cc,1);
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



// 0086b0d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046cc,1);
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



// 0086b1d0  Vec_FreeAndZero0x04

/* AI name (med): Frees storage at +4 and zeroes size fields */

void Vec_FreeAndZero0x04(void)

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



// 0086b200  Buf_CopyBytes

/* AI name (med): memmove_s byte copy between buffers */

void Buf_CopyBytes(undefined4 *param_1,void *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8) - (int)param_3 >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      memmove_s(param_2,_DstSize,param_3,_DstSize);
    }
    *(void **)(in_ECX + 8) = (void *)(_DstSize + (int)param_2);
  }
  *param_1 = param_2;
  return;
}



// 0086b340  Entities_RemoveByOwner

/* AI name (med): Finds list entry by owner and frees it */

void Entities_RemoveByOwner(int *param_1,char param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  
  if (param_2 != '\0') {
    Obj_ClearFourFields();
  }
  piVar7 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar7 != *(int **)(in_ECX + 0xdc)) {
    while( true ) {
      puVar1 = (uint *)piVar7[2];
      piVar6 = (int *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] != *puVar1) {
        piVar6 = (int *)0x0;
      }
      if (piVar6 == param_1) break;
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)*(int *)(in_ECX + 0xdc)) {
        return;
      }
    }
    uVar3 = *(uint *)(in_ECX + 0x38) & 0xffff;
    piVar6 = (int *)(&g_HandleTable)[uVar3 * 2];
    if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x38)) {
      piVar6 = (int *)0x0;
    }
    piVar2 = *(int **)(*(int *)(in_ECX + 0xe8) + puVar1[1] * 4);
    if ((piVar2 != (int *)0x0) && (*piVar2 = *piVar2 + -1, *piVar2 == 0)) {
      (**(code **)(*piVar6 + 0x2d4))(piVar2[1]);
      piVar2[1] = -1;
      *piVar2 = -1;
    }
    uVar4 = (&g_HandleTable)[(param_1[0x18] & 0xffffU) * 2];
    if ((&g_HandleTable_check)[(param_1[0x18] & 0xffffU) * 2] != param_1[0x18]) {
      uVar4 = 0;
    }
    iVar5 = (**(code **)(*param_1 + 0x124))(uVar4);
    Vec3Array_ClearNearPoint(iVar5 + 0x24);
    if (piVar7 != *(int **)(in_ECX + 0xdc)) {
      *(int *)piVar7[1] = *piVar7;
      *(int *)(*piVar7 + 4) = piVar7[1];
      Mem_FreeOrRelease(piVar7,DAT_011e86d8);
      *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + -1;
    }
    Mem_FreeOrRelease(puVar1,DAT_011e86d8);
  }
  return;
}



// 0086b4e0  Init_ResetPairFields

/* AI guess (low): Init_ResetPairFields - Constructs helper object, zeroes two fields
   AI name (med): constructs helper, zeroes two fields */

void Init_ResetPairFields(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0086b500  Obj_DestroyAndFreeB

/* AI guess (low): Obj_DestroyAndFreeB - Calls destroy helper then frees
   AI name (med): destroy helper then frees */

void Obj_DestroyAndFreeB(void)

{
  int in_ECX;
  
  Obj_ReleaseWithCheck();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0086b530  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0086b554) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0086b5c0  Class_ResetBuffer3

/* AI name (med): Frees buffer at +4 and zeroes fields */

void Class_ResetBuffer3(void)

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



// 0086b690  w_memmove_s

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



// 0086b6d0  w_memmove_s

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



// 0086b730  sr::Strangle::vf34

void __thiscall sr::Strangle::vf34(undefined4 param_1,undefined4 param_2)

{
  Entities_RemoveByOwner(param_2,1);
  return;
}



// 0086b740  sr::Strangle::vf2B

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Strangle::vf2B(Strangle *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  Gust::vf2B((Gust *)this,param_2);
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    Entities_RemoveByOwner(param_2,1);
    return;
  }
  uVar1 = HandleTable_ResolvePtr();
  uVar4 = 0;
  uVar3 = param_2;
  uVar2 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))(param_2,0);
  std::bad_alloc::ctor_dtor(uVar1,uVar2,uVar3,uVar4);
  Class_ReleaseMatchingEntry(param_2,uVar1);
  return;
}



// 0086b7a0  sr::Strangle::vf2C

void __thiscall sr::Strangle::vf2C(Strangle *this,undefined4 param_2)

{
  undefined4 uVar1;
  
  Gust::vf2C((Gust *)this,param_2);
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    uVar1 = HandleTable_ResolvePtr();
    Class_ReleaseMatchingEntry(param_2,uVar1);
  }
  Entities_RemoveByOwner(param_2,1);
  return;
}



// 0086b840  Obj_FreeAndClearThree10

/* AI name (med): frees pointer at +4, zeroes three fields */

void Obj_FreeAndClearThree10(void)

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



// 0086b8b0  Fill_DwordRepeatEnd

/* AI name (med): fills count dwords from value, returns end */

undefined4 * Fill_DwordRepeatEnd(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0086b8e0  Copy_DwordsReturnEnd2

/* AI name (med): copies count dwords from source, returns end pointer */

undefined4 * Copy_DwordsReturnEnd2(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0086b910  Vec_InsertDwords

/* AI name (med): inserts dword elements with growth */

void Vec_InsertDwords(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Fill_DwordRepeatEnd(uVar2,param_2,&param_3);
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
      Fill_DwordRepeatEnd(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                          &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Array_FillValue(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Array_FillValue(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0086bad0  Vec_InsertRangeDwords

/* AI name (med): vector insert of 4-byte elements with growth */

void Vec_InsertRangeDwords(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Copy_DwordsReturnEnd2(uVar3,param_2,&param_3);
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
      Copy_DwordsReturnEnd2
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Ptr_FillRangeFromSource2(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Ptr_FillRangeFromSource2(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 0086bcc0  sr::Strangle::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

Strangle * __thiscall sr::Strangle::ctor_dtor(Strangle *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60506;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Magic::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.base.base.base.base.vftable = vftable;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->list_head_dc = pvVar2;
  this->field_e0 = 0;
  this->vec_begin = (void *)0x0;
  this->vec_end = (void *)0x0;
  this->field_f0 = 0;
  this->field_f4 = 0;
  this->field_f8 = 0;
  ExceptionList = local_c;
  return this;
}



// 0086bd80  sr::Strangle::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Strangle::ctor_dtor(Strangle *this)

{
  bool *pbVar1;
  bool *pbVar2;
  void *pvVar3;
  void *pvVar4;
  rsize_t _DstSize;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  piVar10 = this->list_head_dc;
  (this->base).base.base.base.base.base.vftable = vftable;
  piVar9 = (int *)*piVar10;
  if (piVar9 != piVar10) {
    do {
      Mem_FreeOrRelease();
      piVar10 = (int *)*piVar9;
      if (piVar9 != this->list_head_dc) {
        *(int **)piVar9[1] = piVar10;
        *(int *)(*piVar9 + 4) = piVar9[1];
        Mem_FreeOrRelease();
        this->field_e0 = this->field_e0 + -1;
      }
      piVar9 = piVar10;
    } while (piVar10 != this->list_head_dc);
  }
  pvVar3 = this->vec_begin;
  if (pvVar3 != this->vec_end) {
    do {
      Mem_FreeOrRelease();
      iVar6 = (int)this->vec_end - ((int)pvVar3 + 4) >> 2;
      if (0 < iVar6) {
        _DstSize = iVar6 * 4;
        uStack_24 = 0x86be27;
        memmove_s(pvVar3,_DstSize,(void *)((int)pvVar3 + 4),_DstSize);
      }
      this->vec_end = (void *)((int)this->vec_end + -4);
    } while (pvVar3 != this->vec_end);
  }
  if (this->vec_begin != (void *)0x0) {
    Mem_FreeOrRelease();
  }
  this->vec_begin = (void *)0x0;
  this->vec_end = (void *)0x0;
  this->field_f0 = 0;
  Obj_ReleaseWithCheck();
  Mem_FreeOrRelease();
  this->list_head_dc = (void *)0x0;
  pvVar3 = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)auStack_28;
  ExceptionList = auStack_28 + 0x1c;
  (this->base).base.base.base.base.base.vftable = Magic::vftable;
  pbVar1 = &(this->base).flag_48;
  Class_ResetStateFlags(1);
  pbVar2 = &(this->base).flag_54;
  Class_ResetStateFlags(1);
  uVar8 = (this->base).hdl_b0 & 0xffff;
  piVar10 = (int *)(&g_HandleTable)[uVar8 * 2];
  if (((&g_HandleTable_check)[uVar8 * 2] == (this->base).hdl_b0) && (piVar10 != (int *)0x0)) {
    iVar6 = HandleTable_ResolvePtr(uVar7);
    if ((iVar6 != 0) &&
       ((piVar9 = (int *)Table_GetEntryIfValidB(), piVar9 != (int *)0x0 &&
        (cVar5 = (**(code **)(*piVar9 + 0x80))(), cVar5 != '\0')))) {
      Wrap_PoolReleaseNodeByKey(piVar10);
    }
    (**(code **)(*piVar10 + 0x1c))();
  }
  pvVar4 = (this->base).field_c4;
  if (pvVar4 != (void *)0x0) {
    Mem_FreeOrRelease(pvVar4,DAT_011e86d8);
  }
  (this->base).field_c4 = (void *)0x0;
  (this->base).field_c8 = 0;
  (this->base).field_cc = 0;
  IO::DynamicStream::ctor_dtor((DynamicStream *)(this->base).field_68);
  if (*pbVar2 == false) {
    piVar10 = (int *)Handle_GetValueIfValid();
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x1c))();
      (this->base).hdl_5c = 0;
    }
  }
  else {
    piVar10 = (this->base).ptr_58;
    *pbVar2 = false;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))();
      (this->base).ptr_58 = (void *)0x0;
    }
  }
  if (*pbVar1 == false) {
    piVar10 = (int *)Handle_GetValueIfValid();
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x1c))();
      (this->base).hdl_50 = 0;
    }
  }
  else {
    piVar10 = (this->base).ptr_4c;
    *pbVar1 = false;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))();
      (this->base).ptr_4c = (void *)0x0;
    }
  }
  if ((this->base).flag_3c == false) {
    piVar10 = (int *)Handle_GetValueIfValid();
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x1c))();
      (this->base).hdl_44 = 0;
    }
  }
  else {
    piVar10 = (this->base).ptr_40;
    (this->base).flag_3c = false;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))();
      (this->base).ptr_40 = (void *)0x0;
    }
  }
  Generic::Obfuscated::ctor_dtor((Obfuscated *)(this->base).field_2c);
  Equipment::ctor_dtor((Equipment *)this);
  ExceptionList = pvVar3;
  return;
}



// 0086bea0  sr::Strangle::vf35

int __thiscall sr::Strangle::vf35(Strangle *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_10;
  
  iVar2 = param_2;
  piVar5 = *(int **)this->list_head_dc;
  local_10 = 0;
  if (piVar5 == this->list_head_dc) {
    return 0;
  }
  do {
    uVar4 = *(uint *)piVar5[2] & 0xffff;
    if (((&g_HandleTable_check)[uVar4 * 2] == *(uint *)piVar5[2]) &&
       ((&g_HandleTable)[uVar4 * 2] != 0)) {
      iVar1 = *(int *)(iVar2 + 4);
      param_2 = *(undefined4 *)((&g_HandleTable)[uVar4 * 2] + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_2);
      std::length_error::ctor_dtor(1);
      local_10 = local_10 + 1;
      *(int *)(iVar1 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != this->list_head_dc);
  return local_10;
}



// 0086bf70  Vector_IteratorToIndex2

/* AI name (med): converts iterator to element index */

void Vector_IteratorToIndex2(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertDwords(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0086bfc0  Vec_ResizeFillDword_0086bfc0

/* AI name (med): grows or shrinks dword vector to count */

void Vec_ResizeFillDword_0086bfc0(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    Vec_InsertRangeDwords(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    Buf_CopyBytes(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 0086c030  Wrap_InsertRangeDwordsIndex

/* AI guess (low): Wrap_Forward_86bad0 - Forwards to FUN_0086bad0
   AI name (med): forwards to range insert, returns index */

void Wrap_InsertRangeDwordsIndex(int *param_1,int param_2,undefined4 param_3)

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



// 0086c0b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60554;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011046cc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Strangle");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cc4 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959cfc,0x11,0x72,0,&DAT_00f5799c,0,0,&LAB_0086bd50
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0086c1b0  sr::Strangle::vf00

Strangle * __thiscall sr::Strangle::vf00(Strangle *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0086c1e0  Vector_ReserveDwords

/* AI name (med): reserves capacity, reallocates, copies */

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
  puStack_c = &LAB_00e60570;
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
    Array_CopyDwordRangeOptional(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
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



// 0086c2a9  Catch_All@0086c2a9

void Catch_All_0086c2a9(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0086c380  sr::Strangle::vf19

void __thiscall sr::Strangle::vf19(Strangle *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_36 [2];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e60598;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Gust::vf19((Gust *)this,DAT_01106d90 ^ (uint)(auStack_36 + -0x12));
  iStack_18 = 0;
  piStack_14 = (int *)0x0;
  iStack_10 = 0;
  piVar5 = *(int **)this->list_head_dc;
  uStack_4 = 0;
  if (this->field_e0 != 0) {
    Vector_ReserveDwords(this->field_e0);
    iStack_34 = 0;
    if (piVar5 != this->list_head_dc) {
      do {
        uVar3 = *(uint *)piVar5[2] & 0xffff;
        iStack_2c = (&g_HandleTable)[uVar3 * 2];
        uStack_28 = (&g_HandleTable_check)[uVar3 * 2];
        if (uStack_28 == *(uint *)piVar5[2]) {
          iStack_30 = iStack_2c;
          if (iStack_2c == 0) goto LAB_0086c480;
          if ((iStack_18 == 0) ||
             ((uint)(iStack_10 - iStack_18 >> 2) <= (uint)((int)piStack_14 - iStack_18 >> 2))) {
            Vec_InsertDwords(piStack_14,1,&iStack_30);
            iStack_34 = iStack_34 + 1;
            piVar6 = (int *)*piVar5;
          }
          else {
            *piStack_14 = iStack_2c;
            piVar6 = (int *)*piVar5;
            piStack_14 = piStack_14 + 1;
            iStack_34 = iStack_34 + 1;
          }
        }
        else {
          iStack_30 = 0;
LAB_0086c480:
          piVar6 = (int *)*piVar5;
          if (piVar5 != this->list_head_dc) {
            *(int **)piVar5[1] = piVar6;
            *(int *)(*piVar5 + 4) = piVar5[1];
            Mem_FreeOrRelease(piVar5,DAT_011e86d8);
            this->field_e0 = this->field_e0 + -1;
          }
        }
        piVar5 = piVar6;
      } while (piVar6 != this->list_head_dc);
    }
    iVar4 = 0;
    if (0 < iStack_34) {
      do {
        piVar5 = *(int **)(iStack_18 + iVar4 * 4);
        iStack_2c = (&g_HandleTable)[(piVar5[7] & 0xffffU) * 2];
        uStack_28 = (&g_HandleTable_check)[(piVar5[7] & 0xffffU) * 2];
        if (uStack_28 == piVar5[7]) {
          iVar2 = iStack_2c;
        }
        else {
          iVar2 = 0;
        }
        if ((piVar5 != (int *)0x0) && (cVar1 = Class_CheckThresholdActive(iVar2), cVar1 != '\0')) {
          (**(code **)(*piVar5 + 0x1d4))(0);
          uStack_28 = (&g_HandleTable)[(piVar5[0x18] & 0xffffU) * 2];
          iStack_24 = (&g_HandleTable_check)[(piVar5[0x18] & 0xffffU) * 2];
          if (iStack_24 == piVar5[0x18]) {
            uVar3 = uStack_28;
          }
          else {
            uVar3 = 0;
          }
          iVar2 = (**(code **)(*piVar5 + 0x124))(uVar3);
          Vec3Array_ClearNearPoint(iVar2 + 0x24);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iStack_34);
    }
    if (iStack_18 != 0) {
      Mem_FreeOrRelease(iStack_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0086c630  sr::Strangle::vf2F

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::Strangle::vf2F(Strangle *this,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  bool bVar4;
  char cVar5;
  uint3 uVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined1 auStack_424 [12];
  float *local_418;
  float *local_414;
  char local_40d;
  int local_40c;
  int local_408;
  undefined4 *local_404;
  float local_400;
  uint local_3fc;
  float local_3f8;
  float local_3f4;
  undefined1 local_3ed;
  float local_3ec;
  float local_3e8;
  undefined1 local_3e2;
  undefined1 local_3e1;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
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
  float *local_338;
  float local_334;
  Strangle *local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  int local_318;
  float local_314;
  float local_310;
  undefined4 local_30c;
  float local_308;
  float local_304;
  float local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  float local_2c0 [13];
  float local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  float local_260;
  float local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  float local_248;
  float local_244;
  undefined4 local_240;
  float local_238 [7];
  float local_21c;
  undefined4 local_218;
  float local_214;
  float local_210;
  undefined4 local_20c;
  float local_208;
  float local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  float local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  float local_1ec;
  undefined4 local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 local_1dc;
  float local_1d8;
  float local_1d4;
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  float local_1bc;
  undefined4 local_1b8;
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
  undefined4 local_178;
  undefined4 local_174;
  undefined **local_16c [3];
  undefined **local_160 [3];
  undefined1 local_154 [12];
  undefined4 *local_148 [36];
  float local_b8;
  float *local_b4;
  float local_b0 [34];
  double local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  uint local_14;
  
  local_14 = DAT_01106d90 ^ (uint)auStack_424;
  local_404 = param_3;
  local_414 = param_2;
  local_32c = this;
  Resurrection::vf2F((Resurrection *)this,param_2,param_3);
  uVar7 = (this->base).field_38 & 0xffff;
  local_400 = (float)(&g_HandleTable)[uVar7 * 2];
  local_3fc = (&g_HandleTable_check)[uVar7 * 2];
  iVar13 = 0;
  if (local_3fc == (this->base).field_38) {
    local_3f8 = local_400;
  }
  else {
    local_3f8 = 0.0;
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    local_408 = Handle_ResolvePointerC();
    local_328 = *(float *)(local_408 + 0x110);
    local_318 = *(int *)(local_408 + 0x100);
    local_3f4 = *(float *)(local_408 + 0x11c);
    if (this->vec_begin == (void *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = (int)this->vec_end - (int)this->vec_begin >> 2;
    }
    if (0 < iVar8) {
      puVar12 = this->vec_begin;
      do {
        pfVar9 = (float *)*puVar12;
        local_40c = iVar13;
        if (pfVar9 == (float *)0x0) {
          pfVar9 = (float *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
          if (pfVar9 == (float *)0x0) {
            std::exception::exception((exception *)local_160,&PTR_s_bad_allocation_011046cc,1);
            local_160[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_160,(ThrowInfo *)&DAT_01050758);
          }
          *pfVar9 = -NAN;
          pfVar9[1] = -NAN;
          *(float **)((int)this->vec_begin + local_40c * 4) = pfVar9;
LAB_0086c7a6:
          local_418 = pfVar9;
          if (pfVar9 != (float *)0x0) goto LAB_0086c872;
          break;
        }
        if (*pfVar9 == -NAN) goto LAB_0086c7a6;
        iVar13 = iVar13 + 1;
        puVar12 = puVar12 + 1;
      } while (iVar13 < iVar8);
    }
    if (this->vec_begin == (void *)0x0) {
      local_40c = 0;
    }
    else {
      local_40c = (int)this->vec_end - (int)this->vec_begin >> 2;
    }
    pfVar9 = (float *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
    if (pfVar9 == (float *)0x0) {
      std::exception::exception((exception *)local_16c,&PTR_s_bad_allocation_011046cc,1);
      local_16c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_16c,(ThrowInfo *)&DAT_01050758);
    }
    *pfVar9 = -NAN;
    pfVar9[1] = -NAN;
    pvVar3 = this->vec_begin;
    local_418 = pfVar9;
    if ((pvVar3 == (void *)0x0) ||
       ((uint)((int)(this->field_f0 - (int)pvVar3) >> 2) <=
        (uint)((int)this->vec_end - (int)pvVar3 >> 2))) {
      Vec_InsertRangeDwords(this->vec_end,1,&local_418);
    }
    else {
      puVar12 = this->vec_end;
      *puVar12 = pfVar9;
      local_3e2 = 0;
      local_3ed = 0;
      local_3e1 = 0;
      this->vec_end = puVar12 + 1;
    }
LAB_0086c872:
    *pfVar9 = 0.0;
    uVar7 = *(uint *)((int)local_3f8 + 0xa0) & 0xffff;
    local_400 = (float)(&g_HandleTable)[uVar7 * 2];
    local_3fc = (&g_HandleTable_check)[uVar7 * 2];
    if (local_3fc == *(uint *)((int)local_3f8 + 0xa0)) {
      fVar10 = local_400;
    }
    else {
      fVar10 = 0.0;
    }
    local_2e4 = *(undefined4 *)((int)local_3f8 + 0xbd0);
    local_3ec = (float)(uint)*(ushort *)((int)fVar10 + 0x10);
    local_2e0 = *(undefined4 *)((int)local_3f8 + 0xbd4);
    local_2dc = *(undefined4 *)((int)local_3f8 + 0xbd8);
    Vec3_ToYawPitch(&local_2e4);
    puVar12 = local_404;
    local_35c = 0.0;
    local_358 = 0.0;
    local_354 = 0.0;
    local_34c = 0.0;
    local_348 = 0.0;
    local_344 = 0.0;
    local_33c = *local_414;
    local_418 = (float *)local_414[1];
    local_3e8 = local_414[2];
    local_360 = 1.0;
    local_350 = 1.0;
    local_340 = 1.0;
    local_404 = (undefined4 *)local_404[1];
    local_2c4 = 0;
    if ((float)local_404 < 0.7) {
      local_2c4 = 0x40490fdb;
    }
    local_2cc = local_178;
    local_2c8 = local_174;
    local_414 = (float *)local_33c;
    local_338 = local_418;
    local_334 = local_3e8;
    Mat3_SetFromEulerAngles(&local_2cc);
    local_238[4] = local_3f4 * 0.7;
    local_2c0[7] = local_238[4];
    local_b8 = (float)local_414;
    local_b4 = local_418;
    local_2c0[2] = -0.4;
    local_2c0[5] = -0.4;
    local_2c0[0xb] = -0.4;
    local_21c = local_238[4] - local_3f4;
    local_b0[0] = local_3e8;
    local_1ec = -0.0 - local_3f4;
    local_214 = local_1ec * 0.7;
    local_148[0] = (undefined4 *)*puVar12;
    local_238[3] = local_238[4];
    local_2c0[6] = local_238[4];
    local_238[6] = local_238[4];
    local_28c = local_238[4];
    local_148[1] = local_404;
    local_238[2] = -0.099999994;
    local_238[5] = -0.099999994;
    local_2c0[8] = -0.099999994;
    local_20c = 0xbdcccccc;
    local_288 = 0xbdcccccc;
    local_148[2] = (undefined4 *)puVar12[2];
    local_418 = (float *)0x1;
    local_2c0[0] = 0.0;
    local_2c0[1] = 0.0;
    local_238[0] = 0.0;
    local_238[1] = local_3f4;
    local_2c0[3] = 0.0;
    local_2c0[4] = 0.0;
    local_218 = 0x3e4cccce;
    local_2c0[9] = 0.0;
    local_2c0[10] = 0.0;
    local_210 = local_238[4];
    local_2c0[0xc] = local_214;
    local_208 = local_214;
    local_204 = local_238[4] - local_3f4;
    local_200 = 0x3e4cccce;
    local_1e4 = local_3f4 * 0.8;
    local_284 = 0;
    local_280 = 0;
    local_1fc = 0;
    local_278 = 0;
    local_274 = 0;
    local_1f0 = 0;
    local_26c = 0;
    local_268 = 0;
    local_254 = 0;
    local_250 = 0;
    local_1e0 = local_3f4 * 0.5;
    local_260 = local_1e4;
    local_1d8 = local_1e4;
    local_1cc = local_1ec * 0.8;
    local_248 = local_1cc;
    local_1c0 = local_1cc;
    local_1f8 = local_3f4;
    local_414 = (float *)0x0;
    local_1d4 = local_1e0 - local_3f4;
    local_27c = 0xc0400000;
    local_1f4 = 0xc02ccccd;
    local_270 = 0xc0400000;
    local_1e8 = 0xc02ccccd;
    local_264 = 0xc0400000;
    local_1dc = 0xc02ccccd;
    local_28 = 7.291122046718358e-304;
    local_25c = local_1e0;
    local_258 = 0xc02ccccd;
    local_1d0 = 0xc019999a;
    local_20 = 0;
    local_24c = 0xc0400000;
    local_1c8 = local_1e0;
    local_1c4 = 0xc02ccccd;
    local_1f = 1;
    local_244 = local_1e0;
    local_240 = 0xc02ccccd;
    local_1bc = local_1e0 - local_3f4;
    local_1b8 = 0xc019999a;
    local_1e = 0;
    bVar4 = true;
    if (1 < *(int *)(local_408 + 0x100)) {
      iVar13 = 0;
      iVar8 = 0;
      do {
        if ((0x83 < iVar13) || (0x83 < iVar8)) break;
        if (bVar4) {
          fVar10 = *(float *)((int)local_2c0 + iVar13 + 4);
          fVar1 = *(float *)((int)local_2c0 + iVar13);
          fVar2 = *(float *)((int)local_2c0 + iVar13 + 8);
          local_39c = fVar10 * local_354 + fVar1 * local_360 + fVar2 * local_348 + local_33c;
          local_398 = fVar10 * local_350 + fVar1 * local_35c + fVar2 * local_344 + (float)local_338;
          local_394 = fVar10 * local_34c + fVar1 * local_358 + fVar2 * local_340 + local_334;
        }
        else {
          local_39c = *(float *)((int)local_2c0 + iVar13);
          local_398 = *(float *)((int)local_2c0 + iVar13 + 4);
          local_394 = *(float *)((int)local_2c0 + iVar13 + 8);
        }
        fVar10 = *(float *)((int)local_238 + iVar13);
        fVar1 = *(float *)((int)local_238 + iVar13 + 8);
        fVar2 = *(float *)((int)local_238 + iVar13 + 4);
        local_2f0 = fVar10 * local_360 + fVar2 * local_354 + fVar1 * local_348 + local_33c;
        local_2ec = fVar10 * local_35c + fVar2 * local_350 + fVar1 * local_344 + (float)local_338;
        local_2e8 = fVar10 * local_358 + fVar2 * local_34c + fVar1 * local_340 + local_334;
        bVar4 = true;
        cVar5 = Physics_RaycastClosestHit
                          (&local_39c,&local_2f0,2,local_3ec,&local_308,&local_2fc,&local_40d);
        if ((cVar5 != '\0') && (local_40d == '\0')) {
          if (0.0625 < (local_398 - local_304) * (local_398 - local_304) +
                       (local_39c - local_308) * (local_39c - local_308) +
                       (local_394 - local_300) * (local_394 - local_300)) {
            local_418 = (float *)((int)local_418 + 1);
            *(undefined4 *)((int)local_148 + iVar8 + 0xc) = local_2fc;
            *(undefined4 *)((int)local_148 + iVar8 + 0x10) = local_2f8;
            *(float *)((int)local_b0 + iVar8 + 4) = local_308;
            *(float *)((int)local_b0 + iVar8 + 8) = local_304;
            *(float *)((int)local_b0 + iVar8 + 0xc) = local_300;
            *(undefined4 *)((int)local_148 + iVar8 + 0x14) = local_2f4;
            iVar8 = iVar8 + 0xc;
          }
          if (*(char *)((int)&local_28 + (int)local_414) != '\0') {
            *(float *)((int)local_2c0 + iVar13 + 0xc) = local_308;
            *(float *)((int)local_2c0 + iVar13 + 0x10) = local_304;
            *(float *)((int)local_2c0 + iVar13 + 0x14) = local_300;
            bVar4 = false;
          }
        }
        local_414 = (float *)((int)local_414 + 1);
        iVar13 = iVar13 + 0xc;
      } while ((int)local_418 < *(int *)(local_408 + 0x100));
    }
    iVar13 = 0;
    if (0 < (int)local_418) {
      local_3ec = -0.0 - local_328;
      local_28 = (double)local_328 - (double)local_3ec;
      iVar14 = 0;
      local_414 = local_418;
      iVar8 = local_408;
      local_3e8 = local_3ec;
      do {
        local_3f4 = local_3ec;
        uVar6 = Rand_NextWord();
        local_324 = (float)uVar6 * DAT_0126e4b8 * (local_328 - local_3f4) + local_3f4;
        uVar6 = Rand_NextWord();
        local_31c = (float)((double)((float)uVar6 * DAT_0126e4b8) * local_28 + (double)local_3e8);
        local_418 = *(float **)(iVar8 + 0x114);
        local_404 = *(undefined4 **)(iVar8 + 0x118);
        uVar6 = Rand_NextWord();
        local_320 = (float)uVar6 * DAT_0126e4b8 * ((float)local_404 - (float)local_418) +
                    (float)local_418;
        if (iVar13 < local_318) {
          local_2d8 = *(undefined4 *)((int)local_148 + iVar14);
          local_2d4 = *(undefined4 *)((int)local_148 + iVar14 + 4);
          local_2d0 = *(undefined4 *)((int)local_148 + iVar14 + 8);
          local_3a8 = *(float *)((int)&local_b8 + iVar14);
          local_3a4 = *(float *)((int)local_b0 + iVar14 + -4);
          local_3a0 = *(float *)((int)local_b0 + iVar14);
          local_390 = 1.0;
          local_38c = 0.0;
          local_388 = 0.0;
          local_384 = 0.0;
          local_380 = 1.0;
          local_37c = 0.0;
          local_378 = 0.0;
          local_374 = 0.0;
          local_370 = 1.0;
          local_36c = 0.0;
          local_368 = 0.0;
          local_364 = 0.0;
          Matrix_BuildOrthonormalFrame(&local_2d8,1,0,2);
          local_3a8 = local_320 * local_384 + local_324 * local_390 + local_31c * local_378 +
                      local_36c + local_3a8;
          local_3a4 = local_320 * local_380 + local_324 * local_38c + local_31c * local_374 +
                      local_368 + local_3a4;
          local_3a0 = local_320 * local_37c + local_324 * local_388 + local_31c * local_370 +
                      local_364 + local_3a0;
          if ((_DAT_012779a0 & 1) == 0) {
            _DAT_012779a0 = _DAT_012779a0 | 1;
            DAT_01277994 = 0;
            DAT_01277998 = 0;
            DAT_0127799c = 0;
          }
          local_30c = DAT_0127799c;
          uVar6 = Rand_NextWord();
          local_310 = (float)uVar6 * DAT_0126e4b8 * 6.2831855 - 3.1415927;
          local_400 = *(float *)(iVar8 + 0x120);
          uVar6 = Rand_NextWord();
          local_314 = (float)uVar6 * DAT_0126e4b8 * (local_400 - 0.0) + 0.0;
          local_3e0 = 1.0;
          local_3dc = 0.0;
          local_3d8 = 0.0;
          local_3d4 = 0.0;
          local_3d0 = 1.0;
          local_3cc = 0.0;
          local_3c8 = 0.0;
          local_3c4 = 0.0;
          local_3c0 = 1.0;
          local_3bc = 0.0;
          local_3b8 = 0.0;
          local_3b4 = 0.0;
          Mat3_SetFromEulerAngles(&local_314);
          local_1b0 = local_3dc * local_384 + local_3e0 * local_390 + local_3d8 * local_378;
          local_1a4 = local_3d0 * local_384 + local_3d4 * local_390 + local_3cc * local_378;
          local_198 = local_3c4 * local_384 + local_3c8 * local_390 + local_3c0 * local_378;
          local_18c = local_3b8 * local_384 + local_3bc * local_390 + local_3b4 * local_378 +
                      local_36c;
          local_1ac = local_3dc * local_380 + local_3e0 * local_38c + local_3d8 * local_374;
          local_1a0 = local_3d0 * local_380 + local_3d4 * local_38c + local_3cc * local_374;
          local_194 = local_3c4 * local_380 + local_3c8 * local_38c + local_3c0 * local_374;
          local_188 = local_3b8 * local_380 + local_3bc * local_38c + local_3b4 * local_374 +
                      local_368;
          local_1a8 = local_3dc * local_37c + local_3e0 * local_388 + local_3d8 * local_370;
          local_19c = local_3d0 * local_37c + local_3d4 * local_388 + local_3cc * local_370;
          local_190 = local_3c4 * local_37c + local_3c8 * local_388 + local_3c0 * local_370;
          local_184 = local_3b8 * local_37c + local_3bc * local_388 + local_3b4 * local_370 +
                      local_364;
          Mat3_ToEulerAngles(&local_1b0);
          uVar16 = 0;
          puVar15 = local_154;
          pfVar9 = &local_3a8;
          iVar8 = local_40c;
          uVar11 = (**(code **)((int)(local_32c->base).base.base.base.base.base.vftable + 0x50))
                             (pfVar9,puVar15,0,local_40c);
          Net_SerializeMagicMessage(local_3f8,uVar11,pfVar9,puVar15,uVar16,iVar8);
          iVar13 = iVar13 + 1;
          iVar8 = local_408;
        }
        iVar14 = iVar14 + 0xc;
        local_414 = (float *)((int)local_414 + -1);
      } while (local_414 != (float *)0x0);
    }
  }
  __security_check_cookie(local_14 ^ (uint)auStack_424);
  return;
}



// 0086dae0  sr::Strangle::vf33

void __thiscall sr::Strangle::vf33(Strangle *this,int *param_2)

{
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_EBP;
  int *local_2c;
  uint local_28;
  undefined **local_24;
  undefined **local_20;
  uint local_1c;
  undefined **appuStack_14 [3];
  int iStack_8;
  
  uVar2 = (this->base).field_38 & 0xffff;
  local_2c = (int *)(&g_HandleTable)[uVar2 * 2];
  local_28 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_28 != (this->base).field_38) {
    local_2c = (int *)0x0;
  }
  uVar2 = (this->base).base.base.base.hRef & 0xffff;
  local_20 = (undefined **)(&g_HandleTable)[uVar2 * 2];
  local_1c = (&g_HandleTable_check)[uVar2 * 2];
  if (local_1c == (this->base).base.base.base.hRef) {
    local_24 = local_20;
  }
  else {
    local_24 = (undefined **)0x0;
  }
  (**(code **)(*param_2 + 0x21c))(local_2c,this);
  iVar4 = param_2[0xc9];
  if (this->vec_begin == (void *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)this->vec_end - (int)this->vec_begin >> 2;
  }
  if (iVar6 <= iVar4) {
    Vec_ResizeFillDword_0086bfc0(iVar4 + 1,0);
  }
  piVar3 = *(int **)((int)this->vec_begin + iVar4 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
    if (piVar3 == (int *)0x0) {
      std::exception::exception((exception *)&local_20,&PTR_s_bad_allocation_011046cc,1);
      local_20 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_20,(ThrowInfo *)&DAT_01050758);
    }
    *piVar3 = -1;
    piVar3[1] = -1;
    *piVar3 = 0;
    *(int **)((int)this->vec_begin + iVar4 * 4) = piVar3;
  }
  *piVar3 = *piVar3 + 1;
  if (piVar3[1] == -1) {
    iVar6 = (**(code **)(*unaff_EBP + 0x2d0))
                      (~local_2c[4] & local_2c[0x21] | ~local_2c[0x21] & local_2c[4]);
    piVar3[1] = iVar6;
  }
  piVar3 = (int *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (piVar3 == (int *)0x0) {
    std::exception::exception((exception *)appuStack_14,&PTR_s_bad_allocation_011046cc,1);
    appuStack_14[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_14,(ThrowInfo *)&DAT_01050758);
  }
  *piVar3 = 0;
  *piVar3 = param_2[1];
  piVar3[1] = iVar4;
  pvVar1 = this->list_head_dc;
  local_2c = piVar3;
  iVar4 = std::bad_alloc::ctor_dtor(pvVar1,*(undefined4 *)((int)pvVar1 + 4),&local_2c);
  std::length_error::ctor_dtor(1);
  *(int *)((int)pvVar1 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  local_28 = (&g_HandleTable)[(param_2[0x18] & 0xffffU) * 2];
  local_24 = (undefined **)(&g_HandleTable_check)[(param_2[0x18] & 0xffffU) * 2];
  if (local_24 == (undefined **)param_2[0x18]) {
    uVar5 = local_28;
  }
  else {
    uVar5 = 0;
  }
  iStack_8 = (**(code **)(*param_2 + 0x124))(uVar5);
  iStack_8 = iStack_8 + 0x24;
  std::bad_alloc::ctor_dtor();
  return;
}



// 0086dd30  Global_ReleaseSingletonI

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonI(void)

{
  if (DAT_01959cc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cc8)(1);
  }
  DAT_01959cc8 = (undefined4 *)0x0;
  return;
}



// 0086dd50  Serialize_WriteHeader
// (thunk/external - skipped)

// 0086dd70  sr::Gust::vf19
// (thunk/external - skipped)

// 0086dd80  sr::TreeOfLife::vf17

void __thiscall sr::TreeOfLife::vf17(TreeOfLife *this,undefined4 param_2)

{
  Gust::vf17((Gust *)this,param_2);
  return;
}



// 0086dd90  sr::Resurrection::vf1D
// (thunk/external - skipped)

// 0086df70  sr::TreeOfLife::vf01

void __thiscall
sr::TreeOfLife::vf01(TreeOfLife *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cc8);
  Magic::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 0086dfa0  Adept::Component::vf02
// (thunk/external - skipped)

// 0086dfb0  sr::TreeOfLife::vf32

void __thiscall sr::TreeOfLife::vf32(TreeOfLife *this,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  OrderFormProjectile *pOVar2;
  int *piVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e605cb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    pOVar2 = (OrderFormProjectile *)Mem_AllocWithTlsHeap(0xc0,DAT_011e86d8);
    if (pOVar2 == (OrderFormProjectile *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011046ec,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    piVar3 = (int *)OrderFormProjectile::ctor_dtor
                              (pOVar2,param_2,1,(this->base).field_68,param_3,0,0,0,
                               Snapshot_CopyObjectState);
    local_4 = 0xffffffff;
    Class_SetFromRecord(this,1,1);
    (**(code **)(*piVar3 + 8))(uVar1);
  }
  ExceptionList = local_c;
  return;
}



// 0086e130  Table_GetEntryField_0086e130

/* AI name (med): table lookup returning entry value */

undefined4 Table_GetEntryField_0086e130(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086e1b0  List_ClearSentinelNodes

/* AI name (med): unlinks sentinel nodes and frees head */

void List_ClearSentinelNodes(void)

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



// 0086e2c0  sr::TreeOfLife::vf1C

void __thiscall sr::TreeOfLife::vf1C(TreeOfLife *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  if ((*(int *)(iVar2 + 0xf8) == DAT_01277b08) && (*(int *)(iVar2 + 0xfc) == DAT_01277b0c)) {
    return;
  }
  Gust::vf1C();
  return;
}



// 0086e330  sr::TreeOfLife::vf2F

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::TreeOfLife::vf2F(TreeOfLife *this,undefined4 *param_2,undefined4 param_3)

{
  uint3 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Resurrection::vf2F((Resurrection *)this,param_2,param_3);
  uVar2 = (this->base).field_38 & 0xffff;
  uVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).field_38) {
    uVar4 = 0;
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    if ((_DAT_012779a0 & 1) == 0) {
      _DAT_012779a0 = _DAT_012779a0 | 1;
      DAT_01277994 = 0;
      DAT_01277998 = 0;
      DAT_0127799c = 0;
    }
    local_18 = DAT_01277994;
    local_14 = (float)DAT_01277998;
    local_10 = DAT_0127799c;
    uVar1 = Rand_NextWord();
    local_14 = (float)uVar1 * DAT_0126e4b8 * 6.2831855 - 3.1415927;
    uVar8 = 0xffffffff;
    local_c = *param_2;
    uVar7 = 0;
    puVar6 = &local_18;
    local_8 = param_2[1];
    puVar5 = &local_c;
    local_4 = param_2[2];
    uVar3 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))
                      (puVar5,puVar6,0,0xffffffff);
    Net_SerializeMagicMessage(uVar4,uVar3,puVar5,puVar6,uVar7,uVar8);
  }
  return;
}



// 0086e480  sr::TreeOfLife::vf37

/* WARNING: Removing unreachable block (ram,0x0086e64d) */
/* WARNING: Removing unreachable block (ram,0x0086e65b) */
/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::TreeOfLife::vf37(TreeOfLife *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  LONG LVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_20;
  undefined4 local_18;
  int local_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e60600;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  uVar4 = (this->base).base.base.base.hRef & 0xffff;
  local_14 = (&g_HandleTable)[uVar4 * 2];
  local_10 = (void *)(&g_HandleTable_check)[uVar4 * 2];
  if (local_10 == (void *)(this->base).base.base.base.hRef) {
    iVar5 = local_14;
  }
  else {
    iVar5 = 0;
  }
  piVar6 = (int *)Connect_RaiseParamError(iVar5 + 0xf8,param_2,param_3,1);
  Class_SetHandle(0xfd);
  (**(code **)(*piVar6 + 0xf0))(&local_18,uVar3);
  piVar2 = DAT_01279d80;
  iVar5 = DAT_01279278;
  uVar3 = (this->base).field_38 & 0xffff;
  local_18 = (&g_HandleTable)[uVar3 * 2];
  local_14 = (&g_HandleTable_check)[uVar3 * 2];
  if (DAT_01279d80 != (int *)0x0) {
    iVar1 = piVar6[1];
    *(undefined4 *)(DAT_01279278 + 4) = 0x1b;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(short *)(iVar5 + 0x10) = (short)iVar1;
    (**(code **)(*piVar2 + 0x38))(iVar5);
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    puStack_8 = (undefined1 *)0x0;
    WString_Assign(L"tree");
    puStack_8._0_1_ = 1;
    uVar7 = Table_GetValueByWordKey2();
    Format_PlayerNameUnique_005c7e50((int)register0x00000010 + -0x24,&uStack_20,uVar7);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if ((uStack_20 != 0) && (LVar8 = InterlockedDecrement((LONG *)(uStack_20 + -4)), LVar8 == 0)) {
      Mem_FreeOrRelease(uStack_20 + -4,DAT_011e86d8);
    }
    iVar5 = (int)register0x00000010 + -0x24;
    (**(code **)(*piVar6 + 0x28))(iVar5);
    uVar7 = HandleTable_ResolvePtr();
    uVar10 = 1;
    uVar9 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))(piVar6,1);
    std::bad_alloc::ctor_dtor(uVar7,uVar9,uVar10,iVar5);
  }
  ExceptionList = local_10;
  return;
}



// 0086e690  sr::TreeOfLife::vf38

void __thiscall sr::TreeOfLife::vf38(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = (&g_HandleTable)[(param_2[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(param_2[7] & 0xffffU) * 2] != param_2[7]) {
    uVar2 = 0;
  }
  if ((param_2 != (int *)0x0) && (cVar1 = Class_CheckThresholdActive(uVar2), cVar1 != '\0')) {
    (**(code **)(*param_2 + 0x1d4))(0);
  }
  return;
}



// 0086e750  Class_DestroyAndFreeMember

/* AI name (med): calls cleanup then frees member pointer */

void Class_DestroyAndFreeMember(void)

{
  int in_ECX;
  
  List_ClearSentinelNodes();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0086e770  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60629;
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



// 0086e860  List_EraseNodeByOwner

/* AI name (med): finds list node matching owner and frees it */

void List_EraseNodeByOwner(int param_1,char param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != '\0') {
    Obj_ClearFourFields();
  }
  piVar5 = (int *)**(int **)(in_ECX + 0xdc);
  if (piVar5 != *(int **)(in_ECX + 0xdc)) {
    while( true ) {
      puVar1 = (uint *)piVar5[2];
      iVar2 = (&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] != *puVar1) {
        iVar2 = 0;
      }
      if (iVar2 == param_1) break;
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)*(int *)(in_ECX + 0xdc)) {
        return;
      }
    }
    uVar3 = *(uint *)(in_ECX + 0x38) & 0xffff;
    piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
    if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x38)) {
      piVar4 = (int *)0x0;
    }
    (**(code **)(*piVar4 + 0x2d4))(puVar1[1]);
    if (piVar5 != *(int **)(in_ECX + 0xdc)) {
      *(int *)piVar5[1] = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      Mem_FreeOrRelease(piVar5,DAT_011e86d8);
      *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + -1;
    }
    Mem_FreeOrRelease(puVar1,DAT_011e86d8);
  }
  return;
}



// 0086e990  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046ec,1);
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



// 0086e9f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011046ec,1);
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



// 0086ea60  sr::TreeOfLife::vf34

void __thiscall sr::TreeOfLife::vf34(undefined4 param_1,undefined4 param_2)

{
  List_EraseNodeByOwner(param_2,1);
  return;
}



// 0086ea70  sr::TreeOfLife::vf2B

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::TreeOfLife::vf2B(TreeOfLife *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  Gust::vf2B((Gust *)this,param_2);
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    List_EraseNodeByOwner(param_2,1);
    return;
  }
  uVar1 = HandleTable_ResolvePtr();
  uVar3 = 0;
  uVar2 = (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x50))(param_2,0);
  std::bad_alloc::ctor_dtor(uVar1,uVar2,param_2,uVar3);
  return;
}



// 0086ead0  sr::TreeOfLife::vf2C

void __thiscall sr::TreeOfLife::vf2C(TreeOfLife *this,undefined4 param_2)

{
  Gust::vf2C((Gust *)this,param_2);
  List_EraseNodeByOwner(param_2,0);
  return;
}



// 0086eaf0  Obj_InitAllocMember

/* AI guess (low): Obj_InitAllocMember - allocates member, zeroes fields
   AI name (med): allocates member, zeroes fields */

void Obj_InitAllocMember(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0086eb10  Class_DestroyAndFreeB

/* AI name (med): Calls 0086E1B0 then frees member pointer */

void Class_DestroyAndFreeB(void)

{
  int in_ECX;
  
  List_ClearSentinelNodes();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0086eb70  sr::TreeOfLife::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

TreeOfLife * __thiscall sr::TreeOfLife::ctor_dtor(TreeOfLife *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60658;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Magic::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.base.base.base.base.vftable = vftable;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->list_head_dc = pvVar2;
  this->field_e0 = 0;
  ExceptionList = local_c;
  return this;
}



// 0086ec10  sr::TreeOfLife::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::TreeOfLife::ctor_dtor(TreeOfLife *this)

{
  bool *pbVar1;
  bool *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *pvVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined1 auStack_28 [8];
  
  puVar3 = this->list_head_dc;
  (this->base).base.base.base.base.base.vftable = vftable;
  for (puVar4 = (undefined4 *)*puVar3; puVar4 != puVar3; puVar4 = (undefined4 *)*puVar4) {
    Mem_FreeOrRelease();
  }
  piVar12 = this->list_head_dc;
  piVar11 = (int *)*piVar12;
  *piVar12 = (int)piVar12;
  *(void **)((int)this->list_head_dc + 4) = this->list_head_dc;
  this->field_e0 = 0;
  if (piVar11 != this->list_head_dc) {
    do {
      piVar11 = (int *)*piVar11;
      Mem_FreeOrRelease();
    } while (piVar11 != this->list_head_dc);
  }
  Mem_FreeOrRelease();
  this->list_head_dc = (void *)0x0;
  pvVar6 = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)auStack_28;
  ExceptionList = auStack_28 + 0x1c;
  (this->base).base.base.base.base.base.vftable = Magic::vftable;
  pbVar1 = &(this->base).flag_48;
  Class_ResetStateFlags(1);
  pbVar2 = &(this->base).flag_54;
  Class_ResetStateFlags(1);
  uVar9 = (this->base).hdl_b0 & 0xffff;
  piVar12 = (int *)(&g_HandleTable)[uVar9 * 2];
  if (((&g_HandleTable_check)[uVar9 * 2] == (this->base).hdl_b0) && (piVar12 != (int *)0x0)) {
    iVar10 = HandleTable_ResolvePtr(uVar8);
    if ((iVar10 != 0) &&
       ((piVar11 = (int *)Table_GetEntryIfValidB(), piVar11 != (int *)0x0 &&
        (cVar7 = (**(code **)(*piVar11 + 0x80))(), cVar7 != '\0')))) {
      Wrap_PoolReleaseNodeByKey(piVar12);
    }
    (**(code **)(*piVar12 + 0x1c))();
  }
  pvVar5 = (this->base).field_c4;
  if (pvVar5 != (void *)0x0) {
    Mem_FreeOrRelease(pvVar5,DAT_011e86d8);
  }
  (this->base).field_c4 = (void *)0x0;
  (this->base).field_c8 = 0;
  (this->base).field_cc = 0;
  IO::DynamicStream::ctor_dtor((DynamicStream *)(this->base).field_68);
  if (*pbVar2 == false) {
    piVar12 = (int *)Handle_GetValueIfValid();
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0x1c))();
      (this->base).hdl_5c = 0;
    }
  }
  else {
    piVar12 = (this->base).ptr_58;
    *pbVar2 = false;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))();
      (this->base).ptr_58 = (void *)0x0;
    }
  }
  if (*pbVar1 == false) {
    piVar12 = (int *)Handle_GetValueIfValid();
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0x1c))();
      (this->base).hdl_50 = 0;
    }
  }
  else {
    piVar12 = (this->base).ptr_4c;
    *pbVar1 = false;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))();
      (this->base).ptr_4c = (void *)0x0;
    }
  }
  if ((this->base).flag_3c == false) {
    piVar12 = (int *)Handle_GetValueIfValid();
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0x1c))();
      (this->base).hdl_44 = 0;
    }
  }
  else {
    piVar12 = (this->base).ptr_40;
    (this->base).flag_3c = false;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))();
      (this->base).ptr_40 = (void *)0x0;
    }
  }
  Generic::Obfuscated::ctor_dtor((Obfuscated *)(this->base).field_2c);
  Equipment::ctor_dtor((Equipment *)this);
  ExceptionList = pvVar6;
  return;
}



// 0086ece0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e606a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011046ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::TreeOfLife");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cc8 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959cfc,0x11,0x6f,0,&DAT_00f57ad4,0,0,&LAB_0086ebe0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0086ede0  sr::TreeOfLife::vf00

TreeOfLife * __thiscall sr::TreeOfLife::vf00(TreeOfLife *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0086ee10  sr::TreeOfLife::vf35

int __thiscall sr::TreeOfLife::vf35(TreeOfLife *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_10;
  
  iVar2 = param_2;
  piVar5 = *(int **)this->list_head_dc;
  local_10 = 0;
  if (piVar5 == this->list_head_dc) {
    return 0;
  }
  do {
    uVar4 = *(uint *)piVar5[2] & 0xffff;
    if (((&g_HandleTable_check)[uVar4 * 2] == *(uint *)piVar5[2]) &&
       ((&g_HandleTable)[uVar4 * 2] != 0)) {
      iVar1 = *(int *)(iVar2 + 4);
      param_2 = *(undefined4 *)((&g_HandleTable)[uVar4 * 2] + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_2);
      std::length_error::ctor_dtor(1);
      local_10 = local_10 + 1;
      *(int *)(iVar1 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != this->list_head_dc);
  return local_10;
}



// 0086eee0  sr::TreeOfLife::vf33

void __thiscall sr::TreeOfLife::vf33(TreeOfLife *this,int *param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  int unaff_EBX;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined1 auStack_82 [2];
  int *local_80;
  uint local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined **appuStack_68 [3];
  undefined1 auStack_5c [48];
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e606c8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar2 = (this->base).field_38 & 0xffff;
  local_80 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_7c = (&g_HandleTable_check)[uVar2 * 2];
  if (local_7c != (this->base).field_38) {
    local_80 = (int *)0x0;
  }
  piVar4 = local_80;
  uVar2 = (this->base).base.base.base.hRef & 0xffff;
  local_70 = (&g_HandleTable)[uVar2 * 2];
  local_6c = (&g_HandleTable_check)[uVar2 * 2];
  if (local_6c == (this->base).base.base.base.hRef) {
    local_74 = local_70;
  }
  else {
    local_74 = 0;
  }
  (**(code **)(*param_2 + 0x21c))(local_80,this,DAT_01106d90 ^ (uint)(auStack_82 + -0xe));
  iVar3 = (**(code **)(*piVar4 + 0x2d0))
                    (~*(uint *)(local_7c + 0x10) & *(uint *)(local_7c + 0x84) |
                     ~*(uint *)(local_7c + 0x84) & *(uint *)(local_7c + 0x10));
  piVar4 = (int *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (piVar4 == (int *)0x0) {
    std::exception::exception((exception *)appuStack_68,&PTR_s_bad_allocation_011046ec,1);
    appuStack_68[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_68,(ThrowInfo *)&DAT_01050758);
  }
  *piVar4 = 0;
  *piVar4 = param_2[1];
  piVar4[1] = iVar3;
  pvVar1 = this->list_head_dc;
  local_80 = piVar4;
  local_80 = (int *)std::bad_alloc::ctor_dtor(pvVar1,*(undefined4 *)((int)pvVar1 + 4),&local_80);
  std::length_error::ctor_dtor(1);
  *(int **)((int)pvVar1 + 4) = local_80;
  *(int **)local_80[1] = local_80;
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar3 = (**(code **)(*param_2 + 0x8c))(auStack_5c);
  uStack_78 = *(undefined4 *)(iVar3 + 0x24);
  local_74 = *(undefined4 *)(iVar3 + 0x28);
  local_70 = *(undefined4 *)(iVar3 + 0x2c);
  iVar3 = Handle_FindMatchingEntry(&uStack_78,0,0);
  if (iVar3 == 0) {
    iVar3 = Handle_FindMatchingEntry(&uStack_78,0x3f800000,0);
  }
  WString_Assign(&DAT_00f0d35c);
  uVar14 = 0;
  puVar13 = auStack_82 + -6;
  uVar12 = 0;
  uVar11 = 0;
  uVar10 = 0xffffffff;
  uVar9 = 0;
  uVar8 = 0xffffffff;
  uVar7 = 0;
  uVar6 = 0x20;
  uStack_24 = 0;
  Global_GetDat01959DE8(0x20,unaff_EDI,0,0xffffffff,0,0xffffffff,0,0,iVar3,puVar13,0);
  Order_ResolveAndForward
            (uVar6,unaff_EDI,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,iVar3,puVar13,uVar14);
  if ((unaff_EBX != 0) && (LVar5 = InterlockedDecrement((LONG *)(unaff_EBX + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(unaff_EBX + -4,DAT_011e86d8);
  }
  ExceptionList = pvStack_2c;
  return;
}



// 0086f140  Global_ReleaseObj1959ccc

/* AI guess (low): Singleton_Release01959ccc - Releases global object if set, clears pointer
   AI name (med): releases global if set, clears pointer */

void Global_ReleaseObj1959ccc(void)

{
  if (DAT_01959ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ccc)(1);
  }
  DAT_01959ccc = (undefined4 *)0x0;
  return;
}



// 0086f210  sr::Hearing::vf00

/* WARNING: Type propagation algorithm not settling */

Hearing * __thiscall sr::Hearing::vf00(Hearing *this,byte param_2)

{
  (this->base).base.base.base.base.base.vftable = vftable;
  Tech::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0086f240  sr::Hearing::vf01

void __thiscall
sr::Hearing::vf01(Hearing *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959ccc);
  Tech::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 0086f270  Adept::Component::vf02
// (thunk/external - skipped)

// 0086f280  HandleTable_LookupC

/* AI name (med): Returns table entry for handle if valid */

undefined4 HandleTable_LookupC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086f2d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60714;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110470c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Hearing");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ccc = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0x93,0,&DAT_00f57bf8,0,0,&LAB_0086f180
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0086f3d0  sr::Hearing::vf16

void __thiscall sr::Hearing::vf16(Hearing *this,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  float10 fVar16;
  undefined4 local_64;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e60738;
  local_14 = ExceptionList;
  uVar9 = DAT_01106d90 ^ (int)register0x00000010 - 0x70U;
  ExceptionList = &local_14;
  AntiMagicTech::vf16((AntiMagicTech *)this,param_2);
  uVar10 = (this->base).base.base.base.hRef & 0xffff;
  local_64 = (&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != (this->base).base.base.base.hRef) {
    local_64 = 0;
  }
  uVar10 = (this->base).field_28 & 0xffff;
  piVar15 = (int *)(&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != (this->base).field_28) {
    piVar15 = (int *)0x0;
  }
  cVar8 = Obj_IsActiveOrGlobalFlag(uVar9);
  if (cVar8 != '\0') {
    uVar11 = HandleTable_ResolveE();
    cVar8 = Obj_IsValueBelowThreshold(uVar11);
    iVar7 = DAT_01277b18;
    if (cVar8 == '\0') {
      local_c = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)(DAT_01277b18 + 0xc));
      iVar2 = **(int **)(iVar7 + 4);
      iVar13 = *(int *)(iVar7 + 4);
      while (iVar2 != iVar13) {
        uVar9 = *(uint *)(iVar2 + 0x10) & 0xffff;
        piVar3 = (int *)(&g_HandleTable)[uVar9 * 2];
        if (((((&g_HandleTable_check)[uVar9 * 2] == *(int *)(iVar2 + 0x10)) &&
             (piVar3 != (int *)0x0)) && (cVar8 = Tree_IsAncestorOf(DAT_019579e8), cVar8 != '\0')) &&
           (piVar3 != piVar15)) {
          uVar11 = HandleTable_ResolveE();
          (**(code **)(*piVar3 + 0x118))();
          cVar8 = GetFlag0x9C9(uVar11);
          if ((cVar8 == '\0') && (cVar8 = Obj_IsValueBelowThreshold(uVar11), cVar8 == '\0')) {
            uVar11 = GetEpsilonVec3_Init();
            uVar12 = Singleton_GetList(uVar11);
            cVar8 = Vec3_NearEqual(uVar12,uVar11);
            if (cVar8 == '\0') {
              iVar13 = Handle_ResolveObject();
              iVar14 = Handle_ResolveObject();
              fVar1 = *(float *)(local_64 + 0xb8);
              fVar4 = *(float *)(iVar14 + 0xb4) - *(float *)(iVar13 + 0xb4);
              fVar5 = *(float *)(iVar14 + 0xb8) - *(float *)(iVar13 + 0xb8);
              fVar6 = *(float *)(iVar14 + 0xbc) - *(float *)(iVar13 + 0xbc);
              fVar16 = (float10)Vec3_LengthSquared();
              if (fVar16 < (float10)(fVar1 * fVar1)) {
                fStack_30 = *(float *)(iVar13 + 0x94) * fVar5 + fVar4 * *(float *)(iVar13 + 0x90) +
                            *(float *)(iVar13 + 0x98) * fVar6;
                fStack_2c = *(float *)(iVar13 + 0xa0) * fVar5 + *(float *)(iVar13 + 0x9c) * fVar4 +
                            *(float *)(iVar13 + 0xa4) * fVar6;
                fStack_28 = *(float *)(iVar13 + 0xac) * fVar5 + *(float *)(iVar13 + 0xa8) * fVar4 +
                            *(float *)(iVar13 + 0xb0) * fVar6;
                Vec3_ToYawPitch(&fStack_30);
                cVar8 = Table_CheckEntryFlag(piVar3 + 0x20);
                if (cVar8 == '\0') {
                  Cache_IsEntryTypeTwo(piVar3 + 0x20);
                }
              }
            }
          }
        }
        Tree_IterNext();
        iVar13 = *(int *)(iVar7 + 4);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar7 + 0xc));
    }
  }
  ExceptionList = local_14;
  return;
}



// 0086f7e0  Global_ReleaseHandle

/* AI name (med): calls global object destructor and clears pointer */

void Global_ReleaseHandle(void)

{
  if (DAT_01959cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd0)(1);
  }
  DAT_01959cd0 = (undefined4 *)0x0;
  return;
}



// 0086f810  sr::Vision::vf17

void __thiscall sr::Vision::vf17(Vision *this)

{
  void *pvVar1;
  
  pvVar1 = this->ptr_5c;
  this->ptr_5c = this->ptr_60;
  this->ptr_60 = pvVar1;
  return;
}



// 0086f820  Math_PiecewiseLinearFactor

/* AI name (med): piecewise linear interpolation factor between thresholds */

float10 Math_PiecewiseLinearFactor(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 200);
  if (fVar1 <= param_2) {
    fVar1 = *(float *)(param_1 + 0xcc);
    if (fVar1 <= param_2) {
      if (*(float *)(param_1 + 0xd0) <= param_2) {
        return (float10)0;
      }
      fVar2 = *(float *)(param_1 + 0xd0) - fVar1;
      if (0.0 < fVar2) {
        return (float10)(1.0 - (param_2 - fVar1) / fVar2);
      }
    }
  }
  else if (0.0 < fVar1) {
    return (float10)(param_2 / fVar1);
  }
  return (float10)1;
}



// 0086fb40  sr::Vision::vf01

void __thiscall
sr::Vision::vf01(Vision *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cd0);
  Tech::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 0086fb70  Adept::Component::vf02
// (thunk/external - skipped)

// 0086fbc0  Ptr_AssignFromNode

/* AI guess (low): Ptr_AssignFromNode - Assigns pointer from node field, or null when argument is
   zero
   AI name (med): assigns pointer from node field or null */

void Ptr_AssignFromNode(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 0086fbe0  HandleTable_Resolve

/* AI name (med): resolves handle id against table */

undefined4 HandleTable_Resolve(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086fc30  IdTable_GetValue_H

/* AI name (med): Handle table lookup with generation check */

undefined4 IdTable_GetValue_H(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0086fd10  List_ClearNodes

/* AI name (med): Clears list nodes and resets sentinel links */

void List_ClearNodes(void)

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



// 0086fdd0  Obj_FreeBuffer8

/* AI guess (low): Obj_FreeBuffer8 - Frees buffer pointer at +0x8 when non-null
   AI name (med): frees buffer at +8 when non-null */

void Obj_FreeBuffer8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 0086fdf0  sr::Vision::vf15

void __thiscall sr::Vision::vf15(Vision *this,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = param_2;
  uVar3 = this->hdl_84 & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != this->hdl_84) {
    iVar5 = 0;
  }
  uVar3 = (this->base).field_28 & 0xffff;
  if (((((&g_HandleTable_check)[uVar3 * 2] == (this->base).field_28) &&
       ((&g_HandleTable)[uVar3 * 2] != 0)) && (iVar5 != 0)) &&
     ((piVar4 = (int *)Table_GetEntryIfValidB(), piVar4 != (int *)0x0 &&
      (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')))) {
    Wrap_PoolReleaseNodeByKey(iVar5);
  }
  Reflexes::vf15((Reflexes *)this,param_2);
  uVar3 = (this->base).base.base.base.hRef & 0xffff;
  param_2 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != (this->base).base.base.base.hRef) {
    param_2 = 0;
  }
  uVar3 = *(uint *)(iVar1 + 0xf90) & 0xffff;
  piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(iVar1 + 0xf90)) && (piVar4 != (int *)0x0)) &&
      ((cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0' &&
       (cVar2 = (**(code **)(*piVar4 + 0x4c))(), cVar2 != '\0')))) &&
     ((*(int *)(param_2 + 0xa0) != DAT_01277b08 || (*(int *)(param_2 + 0xa4) != DAT_01277b0c)))) {
    if (iVar5 == 0) {
      iVar5 = Connect::ParamErrorBase::ctor_dtor(DAT_01942c18,param_2 + 0xa0,piVar4);
      Ptr_AssignFromNode(iVar5);
      if (iVar5 == 0) {
        return;
      }
    }
    piVar4 = (int *)Table_GetEntryIfValidB();
    if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x80))(), cVar2 != '\0')) {
      Vec_ReserveWithLengthCheck(iVar5);
    }
  }
  return;
}



// 0086ffe0  sr::Vision::vf2E

void __thiscall sr::Vision::vf2E(Vision *this)

{
  uint uVar1;
  
  uVar1 = this->hdl_84 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->hdl_84) && ((&g_HandleTable)[uVar1 * 2] != 0)) {
    Obj_ResetPairFields0x180();
    return;
  }
  return;
}



// 00870040  sr::Vision::vf2F

void __thiscall sr::Vision::vf2F(Vision *this)

{
  uint uVar1;
  
  uVar1 = this->hdl_84 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->hdl_84) && ((&g_HandleTable)[uVar1 * 2] != 0)) {
    Obj_InitStateFourZero();
    return;
  }
  return;
}



// 008700a0  Atlas_ComputeUvRectFrame

/* AI name (med): computes UV rect from atlas dimensions */

void Atlas_ComputeUvRectFrame(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float10 fVar10;
  float fVar11;
  undefined4 uVar12;
  int local_54;
  float local_44;
  int iStack_40;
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
  undefined4 local_14;
  
  if ((*(int *)(param_2 + 0x1c) == 0) || (*(int *)(param_2 + 0x1c) == 0xe)) {
    local_44 = 0.0;
    iVar4 = Query_ValidatedHandle(&local_44);
    if ((iVar4 != 0) &&
       ((iVar4 = Map_CheckRangeNonEmpty(0xe), iVar4 != 0 &&
        (cVar3 = Tree_IsAncestorOf(DAT_01959cd0), cVar3 != '\0')))) {
      iVar5 = IdTable_GetValue_H();
      fVar11 = **(float **)(iVar4 + 0x5c);
      if (fVar11 != 0.0) {
        iVar6 = Handle_ResolveObject();
        local_3c = *(float *)(iVar6 + 0xb4);
        local_38 = *(float *)(iVar6 + 0xb8);
        local_34 = *(float *)(iVar6 + 0xbc);
        iVar6 = Wrap_CallWithFields();
        Table_SetEntryIfValid(iVar6,0x18);
        local_44 = (float)*(double *)(DAT_0126deec + 0x30);
        local_30 = 1.0;
        local_2c = 1.0;
        local_28 = 1.0;
        local_24 = 1.0;
        local_18 = *(float *)(iVar5 + 0x160) * local_44;
        local_20 = 0.0;
        local_1c = 1.0;
        local_14 = 0;
        if (iVar6 != 0) {
          fVar1 = (float)*(ushort *)(iVar6 + 0x5c) / (float)*(ushort *)(iVar6 + 0x5e);
          local_30 = 0.5 / (float)*(ushort *)(iVar6 + 0x5c);
          local_2c = 0.5 / (float)*(ushort *)(iVar6 + 0x5e);
          local_28 = 800.0 / ((float)*(ushort *)(iVar6 + 0x5e) * fVar1);
          local_24 = 450.0 / (float)*(ushort *)(iVar6 + 0x5e);
          local_44 = local_44 / *(float *)(iVar5 + 0x164);
          fVar10 = (float10)_CIfmod();
          local_44 = (float)fVar10;
          fVar10 = (float10)w_floor(local_44);
          local_1c = 1.0 / fVar1;
          local_20 = (float)(fVar10 / (float10)fVar1);
        }
        iVar6 = Pool_AllocNextSlot0x38(param_2);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0x1c) = 10;
          Table_AllocEntry16(param_1,0x117,&local_30);
          Table_AllocEntry16(param_1,0x118,&local_20);
          Obj_InitOnce(param_1);
          if (0 < (int)fVar11) {
            local_54 = 0;
            local_44 = fVar11;
            do {
              iVar9 = *(int *)(*(int *)(iVar4 + 0x5c) + 8) + local_54;
              iStack_40 = HandleTable_ResolvePtr();
              if (iStack_40 != 0) {
                iVar7 = Handle_ResolveObject();
                fVar11 = local_3c - *(float *)(iVar7 + 0xb4);
                fVar1 = local_38 - *(float *)(iVar7 + 0xb8);
                fVar2 = local_34 - *(float *)(iVar7 + 0xbc);
                fVar11 = fVar11 * fVar11 + fVar1 * fVar1 + fVar2 * fVar2;
                if (fVar11 <= *(float *)(iVar5 + 0xb8) * *(float *)(iVar5 + 0xb8)) {
                  fVar11 = 1.0 - (fVar11 - *(float *)(iVar5 + 0xc0)) * *(float *)(iVar5 + 0xc4);
                  if (0.0 <= fVar11) {
                    if (1.0 < fVar11) {
                      fVar11 = 1.0;
                    }
                  }
                  else {
                    fVar11 = 0.0;
                  }
                  fVar11 = *(float *)(iVar9 + 8) * fVar11;
                  if (0.0 < fVar11) {
                    uVar12 = 0x15;
                    uVar8 = Dispatch_ByIndexThreeSlots(*(undefined4 *)(iVar9 + 4));
                    Table_SetEntryIfValidB(uVar8,uVar12);
                    uVar12 = 0x16;
                    uVar8 = Dispatch_ByIndexSelect(*(undefined4 *)(iVar9 + 4));
                    Table_SetEntryIfValidB(uVar8,uVar12);
                    uVar12 = 0x17;
                    uVar8 = Slots_GetByIndex(*(undefined4 *)(iVar9 + 4));
                    Table_SetEntryIfValidB(uVar8,uVar12);
                    cVar3 = Tree_IsAncestorOf(DAT_01279334);
                    if (cVar3 != '\0') {
                      *(float *)(iVar7 + 0x1dc) = fVar11;
                    }
                    Obj_ReleaseVf74(iVar7,iVar6);
                    iVar9 = Slots_GetCurrentPtr();
                    if ((iVar9 != 0) && (iVar9 = HandleTable_Lookup(), iVar9 != 0)) {
                      iVar9 = Handle_ResolveObject();
                      cVar3 = Tree_IsAncestorOf(DAT_01279334);
                      if (cVar3 != '\0') {
                        *(float *)(iVar9 + 0x1dc) = fVar11;
                      }
                      Obj_ReleaseVf74(iVar9,iVar6);
                    }
                  }
                }
              }
              local_54 = local_54 + 0xc;
              local_44 = (float)((int)local_44 + -1);
            } while (local_44 != 0.0);
          }
        }
      }
    }
  }
  return;
}



// 008705e0  Class_DestructorFree

/* AI name (med): Runs cleanup helper then frees owned member */

void Class_DestructorFree(void)

{
  int in_ECX;
  
  List_ClearNodes();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00870600  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60769;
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



// 00870720  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110472c,1);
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



// 00870780  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110472c,1);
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



// 008708d0  Obj_AllocateInitFields

/* AI guess (low): Obj_AllocateInitFields - allocates object and zeroes fields
   AI name (med): allocates object and zeroes fields */

void Obj_AllocateInitFields(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 008708f0  Obj_DestroyAndFree3

/* AI name (med): calls 0086fd10 then frees owned object */

void Obj_DestroyAndFree3(void)

{
  int in_ECX;
  
  List_ClearNodes();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00870a80  Vec12_PushBack

/* AI name (med): push_back for 12-byte elements with growth */

int Vec12_PushBack(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int *in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar1 = *in_ECX;
  iVar7 = iVar1 + 1;
  if (in_ECX[1] < iVar7) {
    in_ECX[1] = iVar7;
  }
  if ((in_ECX[3] < iVar7) && (uVar2 = in_ECX[1], uVar2 != in_ECX[3])) {
    if ((int)uVar2 < 1) {
      Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
      in_ECX[2] = 0;
    }
    else {
      pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar2 * 0xc >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar2 * 0xc),&DAT_011e86e0);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar3,0xc,uVar2,(_func_void_ptr_void_ptr *)&LAB_0086fad0);
      }
      if (in_ECX[2] != 0) {
        iVar7 = in_ECX[3];
        if (iVar1 < in_ECX[3]) {
          iVar7 = iVar1;
        }
        if (iVar7 != 0) {
          puVar5 = (undefined4 *)((int)pvVar3 + iVar7 * 0xc + 8);
          do {
            puVar6 = puVar5 + -3;
            iVar4 = in_ECX[2] + (-8 - (int)pvVar3);
            puVar5[-5] = *(undefined4 *)(iVar4 + (int)puVar6);
            iVar7 = iVar7 + -1;
            puVar5[-4] = *(undefined4 *)((int)puVar6 + iVar4 + 4);
            *puVar6 = *(undefined4 *)((int)puVar6 + iVar4 + 8);
            puVar5 = puVar6;
          } while (iVar7 != 0);
        }
        Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
      }
      in_ECX[2] = (int)pvVar3;
    }
    in_ECX[3] = uVar2;
  }
  *in_ECX = iVar1 + 1;
  puVar5 = (undefined4 *)(in_ECX[2] + iVar1 * 0xc);
  *puVar5 = *param_1;
  puVar5[1] = param_1[1];
  puVar5[2] = param_1[2];
  return iVar1;
}



// 00870ba0  sr::Vision::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

Vision * __thiscall sr::Vision::ctor_dtor(Vision *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60798;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Tech::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.base.base.base.base.vftable = vftable;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->ptr_50 = pvVar2;
  this->field_54 = 0;
  this->field_64 = (void *)0x0;
  this->field_68 = 0;
  this->ptr_6c = (void *)0x0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  this->ptr_7c = (void *)0x0;
  this->field_80 = 0;
  this->hdl_84 = 0;
  this->ptr_5c = &this->field_64;
  this->ptr_58 = (void *)0x0;
  this->field_48 = 0;
  this->ptr_60 = &this->field_74;
  ExceptionList = local_c;
  return this;
}



// 00870c70  sr::Vision::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Vision::ctor_dtor(Vision *this)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e607e9;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  (this->base).base.base.base.base.base.vftable = vftable;
  uVar4 = this->hdl_84 & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar4 * 2];
  local_4 = 3;
  if (((&g_HandleTable_check)[uVar4 * 2] == this->hdl_84) && (piVar1 != (int *)0x0)) {
    HandleTable_ResolvePtr(uVar3);
    piVar5 = (int *)Table_GetEntryIfValidB();
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x80))(), cVar2 != '\0')) {
      Wrap_PoolReleaseNodeByKey(piVar1);
    }
    (**(code **)(*piVar1 + 0x1c))();
  }
  if (this->ptr_7c != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_7c,DAT_011e86d8);
  }
  if (this->ptr_6c != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_6c,DAT_011e86d8);
  }
  List_ClearNodes();
  Mem_FreeOrRelease(this->ptr_50,DAT_011e86d8);
  this->ptr_50 = (void *)0x0;
  local_4 = 0xffffffff;
  Tech::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00870da0  Vector_GrowAndCopy12

/* AI name (med): grows 0xC-byte element vector and copies entries */

void Vector_GrowAndCopy12(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined4 *puVar8;
  undefined4 *puVar7;
  int iVar9;
  undefined4 local_c;
  
  iVar9 = param_2;
  param_2 = param_2 + 0x80;
  cVar4 = Table_CheckEntryFlag(param_2);
  if (cVar4 == '\0') {
    cVar4 = Cache_IsEntryTypeTwo(param_2);
    if (cVar4 == '\0') {
      Lookup_IsKeyEmptySentinel(param_2);
      param_2 = 2;
    }
    else {
      param_2 = 0;
    }
  }
  else {
    param_2 = 1;
  }
  if (iVar9 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(iVar9 + 4);
  }
  piVar1 = *(int **)(in_ECX + 0x60);
  iVar2 = *piVar1;
  iVar9 = iVar2 + 1;
  if (piVar1[1] < iVar9) {
    piVar1[1] = iVar9;
  }
  if ((piVar1[3] < iVar9) && (uVar3 = piVar1[1], uVar3 != piVar1[3])) {
    if ((int)uVar3 < 1) {
      Mem_FreeOrRelease(piVar1[2],DAT_011e86d8);
      piVar1[2] = 0;
    }
    else {
      pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar3 * 0xc >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar3 * 0xc),&DAT_011e86e0);
      if (pvVar5 == (void *)0x0) {
        pvVar5 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar5,0xc,uVar3,(_func_void_ptr_void_ptr *)&LAB_0086fad0);
      }
      if (piVar1[2] != 0) {
        iVar9 = piVar1[3];
        if (iVar2 < piVar1[3]) {
          iVar9 = iVar2;
        }
        if (iVar9 != 0) {
          puVar7 = (undefined4 *)((int)pvVar5 + iVar9 * 0xc + 8);
          do {
            puVar8 = puVar7 + -3;
            puVar6 = (undefined4 *)((int)puVar8 + piVar1[2] + (-8 - (int)pvVar5));
            iVar9 = iVar9 + -1;
            puVar7[-5] = *puVar6;
            puVar7[-4] = puVar6[1];
            *puVar8 = puVar6[2];
            puVar7 = puVar8;
          } while (iVar9 != 0);
        }
        Mem_FreeOrRelease(piVar1[2],DAT_011e86d8);
      }
      piVar1[2] = (int)pvVar5;
    }
    piVar1[3] = uVar3;
  }
  *piVar1 = iVar2 + 1;
  puVar7 = (undefined4 *)(piVar1[2] + iVar2 * 0xc);
  *puVar7 = local_c;
  puVar7[1] = param_2;
  puVar7[2] = param_4;
  return;
}



// 00870f70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60834;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110472c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Vision");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cd0 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0x90,0,&DAT_00f57ce4,0,0,&LAB_00870c40
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00871070  sr::Vision::vf00

Vision * __thiscall sr::Vision::vf00(Vision *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008710a0  sr::Vision::vf26

void __thiscall sr::Vision::vf26(Vision *this,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  Reflexes::vf26((Reflexes *)this,param_2);
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110472c,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  pvVar1 = this->ptr_50;
  param_2 = puVar2;
  param_2 = (undefined4 *)
            std::bad_alloc::ctor_dtor(pvVar1,*(undefined4 *)((int)pvVar1 + 4),&param_2);
  std::length_error::ctor_dtor(1);
  *(undefined4 **)((int)pvVar1 + 4) = param_2;
  **(int **)((int)param_2 + 4) = (int)param_2;
  puVar2[2] = this->ptr_58;
  this->ptr_58 = (void *)((int)this->ptr_58 + 1);
  this->field_48 = this->field_48 + 1;
  return;
}



// 00871160  sr::Vision::vf16

void __thiscall sr::Vision::vf16(Vision *this,float param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  OrderFormsrEvent *pOVar14;
  int *piVar15;
  undefined4 *puVar17;
  undefined4 *puVar16;
  int iVar18;
  int extraout_EDX;
  int *piVar19;
  float10 fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  code *pcVar24;
  undefined1 auStack_8a [2];
  int local_88;
  void *local_78;
  float fStack_74;
  float local_70;
  undefined1 auStack_60 [4];
  int local_5c;
  int local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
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
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60863;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_8a + -0x12);
  ExceptionList = &local_c;
  AntiMagicTech::vf16((AntiMagicTech *)this,param_2);
  uVar8 = (this->base).base.base.base.hRef & 0xffff;
  local_88 = (&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != (this->base).base.base.base.hRef) {
    local_88 = 0;
  }
  uVar8 = (this->base).field_28 & 0xffff;
  piVar19 = (int *)(&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != (this->base).field_28) {
    piVar19 = (int *)0x0;
  }
  iVar18 = (&g_HandleTable)[(piVar19[0x18] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar19[0x18] & 0xffffU) * 2] != piVar19[0x18]) {
    iVar18 = 0;
  }
  local_48 = *(float *)(iVar18 + 0xb4);
  piVar10 = this->ptr_60;
  local_44 = *(float *)(iVar18 + 0xb8);
  local_40 = *(float *)(iVar18 + 0xbc);
  if (piVar10[1] < 0) {
    piVar10[1] = 0;
  }
  if (piVar10[3] < 0) {
    uVar8 = piVar10[1];
    iVar18 = *piVar10;
    if (uVar8 != piVar10[3]) {
      if ((int)uVar8 < 1) {
        Mem_FreeOrRelease(piVar10[2],DAT_011e86d8);
        piVar10[2] = 0;
      }
      else {
        local_78 = (void *)std::bad_alloc::ctor_dtor
                                     (-(uint)((int)((ulonglong)uVar8 * 0xc >> 0x20) != 0) |
                                      (uint)((ulonglong)uVar8 * 0xc),&DAT_011e86e0,uVar7);
        if (local_78 == (void *)0x0) {
          local_78 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(local_78,0xc,uVar8,(_func_void_ptr_void_ptr *)&LAB_0086fad0)
          ;
        }
        if (piVar10[2] != 0) {
          if (piVar10[3] <= iVar18) {
            iVar18 = piVar10[3];
          }
          if (iVar18 != 0) {
            puVar16 = (undefined4 *)((int)local_78 + iVar18 * 0xc + 8);
            do {
              puVar17 = puVar16 + -3;
              puVar9 = (undefined4 *)((int)puVar17 + piVar10[2] + (-8 - (int)local_78));
              iVar18 = iVar18 + -1;
              puVar16[-5] = *puVar9;
              puVar16[-4] = puVar9[1];
              *puVar17 = puVar9[2];
              puVar16 = puVar17;
            } while (iVar18 != 0);
          }
          Mem_FreeOrRelease(piVar10[2],DAT_011e86d8);
        }
        piVar10[2] = (int)local_78;
      }
      piVar10[3] = uVar8;
    }
  }
  *piVar10 = 0;
  piVar10 = *(int **)this->ptr_50;
  if (piVar10 != this->ptr_50) {
    do {
      puVar16 = (undefined4 *)piVar10[2];
      *puVar16 = puVar16[1];
      fVar2 = *(float *)(local_88 + 0xbc) * param_2 + (float)puVar16[1];
      puVar16[1] = fVar2;
      piVar15 = (int *)*piVar10;
      if (*(float *)(local_88 + 0xb8) < fVar2 - *(float *)(local_88 + 0xd0)) {
        this->field_48 = this->field_48 + -1;
        if (piVar10 != this->ptr_50) {
          *(int *)piVar10[1] = *piVar10;
          *(int *)(*piVar10 + 4) = piVar10[1];
          Mem_FreeOrRelease(piVar10,DAT_011e86d8);
          this->field_54 = this->field_54 + -1;
        }
        Mem_FreeOrRelease(puVar16,DAT_011e86d8);
        cVar4 = Obj_IsActiveOrGlobalFlag();
        if ((cVar4 != '\0') && (this->field_48 < 1)) {
          Reflexes::vf29((Reflexes *)this,0);
        }
      }
      piVar10 = piVar15;
    } while (piVar15 != this->ptr_50);
  }
  uVar11 = (&g_HandleTable)[(piVar19[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar19[7] & 0xffffU) * 2] != piVar19[7]) {
    uVar11 = 0;
  }
  cVar4 = Obj_IsValueBelowThreshold(uVar11);
  if ((((cVar4 == '\0') && (cVar4 = Obj_IsStateNotThree(0xe), cVar4 != '\0')) &&
      ((float)piVar19[0x261] <= 0.05)) && (cVar4 = Check_SubobjectReady(), cVar4 == '\0')) {
    local_58 = 0;
    local_5c = 0;
    local_4 = 0;
    w_EnterCriticalSection(&local_5c);
    if (local_58 != *(int *)(local_5c + 4)) {
      do {
        piVar10 = (int *)Handle_ResolveSelfPtr();
        if (((piVar10 != (int *)0x0) && (cVar4 = Tree_IsAncestorOf(DAT_019579e8), cVar4 != '\0')) &&
           (piVar10 != piVar19)) {
          uVar11 = HandleTable_ResolveE();
          cVar4 = GetFlag0x9C9(uVar11);
          if (((cVar4 == '\0') && (cVar4 = Anim_IsGroundedState(uVar11), cVar4 == '\0')) &&
             (cVar4 = (**(code **)(*piVar10 + 0x9c))(), cVar4 == '\0')) {
            iVar18 = Handle_ResolveObject();
            iVar12 = iVar18 + 0x90;
            fStack_3c = *(float *)(iVar18 + 0xb4) - local_48;
            fStack_38 = *(float *)(iVar18 + 0xb8) - local_44;
            fStack_34 = *(float *)(iVar18 + 0xbc) - local_40;
            fVar20 = (float10)w__CIsqrt();
            fVar2 = (float)fVar20;
            (**(code **)(*piVar10 + 0x124))(0);
            fStack_74 = 0.0;
            cVar4 = Map_IsRangeNonEmptyB(0xe);
            if ((((cVar4 != '\0') && (cVar4 = Table_CheckEntryFlag(piVar10 + 0x20), cVar4 != '\0'))
                && (iVar18 = Map_CheckRangeNonEmpty(0xe), *(char *)(iVar18 + 0x2c) != '\0')) &&
               ((piVar15 = (int *)**(int **)(iVar18 + 0x50), piVar15 != *(int **)(iVar18 + 0x50) &&
                (fVar1 = *(float *)(piVar15[2] + 4), fVar2 < fVar1)))) {
              fVar20 = (float10)Math_PiecewiseLinearFactor(local_88,fVar1 - fVar2);
              fStack_74 = (float)fVar20;
            }
            local_78 = (void *)0x0;
            local_70 = 0.0;
            if (((this->base).field_2c != false) &&
               (piVar15 = *(int **)this->ptr_50, piVar15 != this->ptr_50)) {
              do {
                pfVar3 = (float *)piVar15[2];
                piVar15 = (int *)*piVar15;
                cVar4 = Obj_IsRoleFourActive();
                cVar5 = Obj_IsRoleFourActive();
                fVar1 = *(float *)(local_88 + 0xd8);
                cVar6 = Obj_IsFloat984AtLeastOne();
                if ((fVar2 < pfVar3[1]) && (cVar6 == '\0' && (fVar2 < fVar1 || cVar5 == '\0'))) {
                  if (*pfVar3 <= fVar2) {
                    cVar5 = Pair_CompareNotEqual(&DAT_01277b08);
                    if (cVar5 != '\0') {
                      cVar5 = Table_CheckEntryFlag(piVar10 + 0x20);
                      if (cVar5 != '\0') {
                        pOVar14 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
                        local_4._0_1_ = 1;
                        if (pOVar14 == (OrderFormsrEvent *)0x0) {
                          piVar15 = (int *)0x0;
                        }
                        else {
                          pcVar24 = Entity_CloneFromTemplate;
                          uVar23 = 0;
                          uVar22 = 0;
                          uVar21 = 0;
                          uVar13 = 3;
                          uVar11 = Handle_ResolveAndQuery(auStack_60);
                          piVar15 = (int *)OrderFormsrEvent::ctor_dtor
                                                     (pOVar14,local_88 + 0xe0,uVar11,uVar13,uVar21,
                                                      iVar12,uVar22,uVar23,pcVar24);
                        }
                        iVar18 = *piVar15;
                        local_4 = (uint)local_4._1_3_ << 8;
                        uVar11 = (**(code **)(*piVar10 + 0x98))(piVar10,piVar10,0,0,0,0,1,0);
                        (**(code **)(iVar18 + 0x18))(uVar11);
                        pcVar24 = *(code **)(*piVar15 + 8);
                        piVar15[0x21] = piVar19[0x20];
                        (*pcVar24)();
                      }
                    }
                  }
                  fVar20 = (float10)Math_PiecewiseLinearFactor(local_88,pfVar3[1] - fVar2);
                  local_78 = (void *)(float)fVar20;
                  if (cVar4 != '\0') {
                    local_70 = *(float *)(extraout_EDX + 0xdc) * (float)local_78;
                    goto LAB_0087171d;
                  }
                  break;
                }
              } while (piVar15 != this->ptr_50);
              local_70 = (float)local_78;
            }
LAB_0087171d:
            if (local_70 < fStack_74) {
              local_70 = fStack_74;
            }
            if (0.0 < local_70) {
              iVar18 = Table_GetEntryIfValidB();
              if (iVar18 != 0) {
                Entity_GetPositionWithOffset(&fStack_24);
                Obj_CopyVec3Field0xBD0(auStack_18);
                Entity_GetPositionWithOffset(&fStack_30);
                fStack_54 = fStack_30 - fStack_24;
                fStack_50 = fStack_2c - fStack_20;
                fStack_4c = fStack_28 - fStack_1c;
                uVar11 = GetEpsilonVec3_Init();
                uVar13 = Singleton_GetList(uVar11);
                cVar4 = Vec3_NearEqual(uVar13,uVar11);
                if (cVar4 == '\0') {
                  fVar1 = 1.0 / SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 +
                                     fStack_4c * fStack_4c);
                  fStack_54 = fStack_54 * fVar1;
                  fStack_50 = fStack_50 * fVar1;
                  fStack_4c = fStack_4c * fVar1;
                }
                else {
                  fStack_54 = 0.0;
                  fStack_50 = 0.0;
                  fStack_4c = 1.0;
                }
                fVar20 = (float10)Vec3_Dot(auStack_18);
                if (((float10)0.707106781 < fVar20) && (fVar2 < *(float *)(local_88 + 0xb8))) {
                  List_SetStateByClass(piVar10,fVar2,*(undefined4 *)(local_88 + 0xd4));
                }
              }
              Vector_GrowAndCopy12(piVar19,piVar10,fVar2,local_70);
            }
          }
        }
        Tree_IterNext();
      } while (local_58 != *(int *)(local_5c + 4));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(local_5c + 0xc));
  }
  ExceptionList = local_c;
  return;
}



// 00871ac0  Singleton_Destroy12

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy12(void)

{
  if (DAT_01959cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd4)(1);
  }
  DAT_01959cd4 = (undefined4 *)0x0;
  return;
}



// 00871b60  sr::Zoom::vf00

/* WARNING: Type propagation algorithm not settling */

Zoom * __thiscall sr::Zoom::vf00(Zoom *this,byte param_2)

{
  (this->base).base.base.base.base.base.vftable = vftable;
  Tech::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00871b90  sr::Zoom::vf01

void __thiscall sr::Zoom::vf01(Zoom *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cd4);
  Tech::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00871bc0  Adept::Component::vf02
// (thunk/external - skipped)

// 00871bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e608b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104748,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Zoom");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cd4 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0x6b,0,&DAT_00f57dd8,0,0,&LAB_00871b00
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00871d00  Global_ReleaseObj1959cd8

/* AI guess (low): Global_ReleaseObj959CD8 - releases global object via vtable slot 0
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959cd8(void)

{
  if (DAT_01959cd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd8)(1);
  }
  DAT_01959cd8 = (undefined4 *)0x0;
  return;
}



// 00871d60  sr::SmartlinkPrimitive::vf0E

float10 __thiscall sr::SmartlinkPrimitive::vf0E(SmartlinkPrimitive *this)

{
  return (float10)(this->base).field_c8;
}



// 00871d90  sr::SmartlinkPrimitive::ctor_dtor

undefined4 * __thiscall sr::SmartlinkPrimitive::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0xe0,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Reset_RenderState(DAT_01959cd8);
  *puVar1 = vftable;
  *(undefined1 *)((int)puVar1 + 0xcd) = 0;
  *(undefined1 *)(puVar1 + 0x33) = 0;
  return puVar1;
}



// 00871de0  sr::SmartlinkPrimitive::vf0F

undefined4 __thiscall sr::SmartlinkPrimitive::vf0F(void)

{
  return 0;
}



// 00871df0  sr::SmartlinkPrimitive::vf17

undefined1 __thiscall sr::SmartlinkPrimitive::vf17(void)

{
  return 1;
}



// 00871e20  sr::SmartlinkPrimitive::vf00

SmartlinkPrimitive * __thiscall sr::SmartlinkPrimitive::vf00(SmartlinkPrimitive *this,byte param_2)

{
  *(undefined ***)&this->base = vftable;
  Class_ShutdownAndCleanup();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00871e50  sr::SmartlinkPrimitive::vf01

void __thiscall
sr::SmartlinkPrimitive::vf01
          (SmartlinkPrimitive *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cd8);
  Serialize_ConfigBlock(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Cache_FindOrCreatePush
              (&(this->base).field_0xd8,0,this,&(this->base).field_0xd4,
               Connect::ParamErrorBase::ctor_dtor,&(this->base).field_0x2c);
  }
  return;
}



// 00871eb0  Obj_SerializeFields
// (thunk/external - skipped)

// 00871ec0  Node_SetPairAndLink

/* AI guess (low): Node_SetPairAndLink - Stores two fields and links node into list
   AI name (med): stores two fields and links node */

void Node_SetPairAndLink(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xd8) = param_1;
  *(undefined4 *)(in_ECX + 0xdc) = param_2;
  Cache_FindOrCreatePush((undefined4 *)(in_ECX + 0xd8),0);
  return;
}



// 00871f00  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e608f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104764,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::SmartlinkPrimitive");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b18,0x11,0x185,0xb,&DAT_00f57ec0);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = sr::SmartlinkPrimitive::ctor_dtor;
  DAT_01959cd8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00872000  sr::SmartlinkPrimitive::vf12

void __thiscall
sr::SmartlinkPrimitive::vf12(SmartlinkPrimitive *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = *(uint *)&(this->base).field_0xd4 & 0xffff;
  iVar1 = (&g_HandleTable)[uVar3 * 2];
  if (((((&g_HandleTable_check)[uVar3 * 2] == *(int *)&(this->base).field_0xd4) && (iVar1 != 0)) &&
      (iVar4 = Obj_RefreshFromSource(param_2,param_3), iVar4 != 0)) &&
     (cVar2 = Thunk_RegistryForEach(param_2,param_3), cVar2 != '\0')) {
    uVar5 = Curve_ComputeSegmentParam(param_2,param_3);
    (**(code **)(*(int *)&this->base + 0x54))(param_2,param_3,iVar1,uVar5);
  }
  return;
}



// 008720a0  sr::SmartlinkPrimitive::vf13

void __thiscall
sr::SmartlinkPrimitive::vf13(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  int *piStack_b8;
  short *local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float *pfStack_a4;
  float *local_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  undefined4 *local_94;
  float *local_90;
  undefined4 local_8c;
  float local_88;
  int iStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  short *psStack_78;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  float fStack_40;
  float fStack_30;
  float fStack_20;
  float fStack_10;
  
  local_b4 = (short *)0x0;
  iVar5 = Table_FindEntryByKey(param_2,0x123);
  if (iVar5 != 0) {
    Table_ComputeEntryPtr(param_2,&local_b4);
  }
  local_9c = (undefined4 *)0x0;
  iVar5 = Table_FindEntryByKey(param_2,0x120);
  if (iVar5 != 0) {
    Index_ToOffset16B(param_2,&local_9c);
  }
  local_a0 = (float *)0x0;
  iVar5 = Table_FindEntryByKey(param_2,0x121);
  if (iVar5 != 0) {
    Index_ToOffset16B(param_2,&local_a0);
  }
  local_98 = 0;
  iVar5 = Table_FindEntryByKey(param_2,0x122);
  if (iVar5 != 0) {
    Index_ToOffset16B(param_2,&local_98);
  }
  local_94 = (undefined4 *)0x0;
  iVar5 = Table_FindEntryByKey(param_2,0x12d);
  if (iVar5 != 0) {
    Index_ToOffset16B(param_2,&local_94);
  }
  local_8c = 0;
  iVar5 = Table_FindEntryByKey(param_2,0x12e);
  if (iVar5 != 0) {
    Index_ToOffset16B(param_2,&local_8c);
  }
  local_90 = (float *)0x0;
  iVar5 = Table_FindEntryByKey(param_2,0x12f);
  if (iVar5 != 0) {
    Index_ToOffset16B(param_2,&local_90);
  }
  sVar4 = *local_b4;
  uVar6 = *(uint *)(*(int *)(param_3 + 0x3c) + 0x70) & 0xffff;
  iVar5 = 0;
  if ((&g_HandleTable_check)[uVar6 * 2] == *(int *)(*(int *)(param_3 + 0x3c) + 0x70)) {
    iVar5 = (&g_HandleTable)[uVar6 * 2];
  }
  Table_GetIdAndFlag(param_3,param_4,&local_88);
  uVar6 = *(uint *)(iVar5 + 0x40) & 0xffff;
  iVar7 = (&g_HandleTable)[uVar6 * 2];
  uVar6 = (&g_HandleTable_check)[uVar6 * 2];
  if (uVar6 != *(uint *)(iVar5 + 0x40)) {
    iVar7 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar7 + 0x44));
  Draw_DispatchPass(param_2,local_8c,param_3,sVar4 * 6,param_4,4,uVar6 & 0xffff,&iStack_84,0x1c);
  if (iStack_84 != 0) {
    iVar5 = *piStack_b8;
    local_b4 = (short *)(*local_90 / 6.2831855);
    fStack_80 = (float)iVar5;
    local_88 = 6.2831855 / fStack_80;
    fStack_80 = 1.0 / fStack_80;
    uStack_7c = *local_94;
    fVar1 = *local_a0;
    fVar2 = *pfStack_a4;
    fVar9 = (float10)_CIcos();
    fStack_ac = (float)fVar9;
    fVar9 = (float10)_CIsin();
    iVar7 = 0;
    fStack_b0 = (float)fVar9;
    if (0 < iVar5) {
      puVar8 = (undefined4 *)(iStack_84 + 0x14);
      do {
        psStack_78 = (short *)(fStack_80 + (float)local_b4);
        fVar9 = (float10)_CIcos();
        fVar3 = (float)fVar9;
        fStack_a8 = fVar3;
        fVar9 = (float10)_CIsin();
        fStack_a8 = (float)fVar9;
        fStack_68 = fVar1 * fVar3;
        fStack_64 = fStack_a8 * fVar1;
        fStack_40 = (float)local_b4 * fVar1;
        fStack_30 = (float)psStack_78 * fVar1;
        fStack_5c = fVar2 * fVar3;
        uStack_54 = *local_9c;
        fStack_58 = fStack_a8 * fVar2;
        fStack_20 = (float)psStack_78 * fVar2;
        fStack_50 = fStack_ac * fVar2;
        fStack_4c = fStack_b0 * fVar2;
        fStack_10 = (float)local_b4 * fVar2;
        puVar8[-5] = fStack_ac * fVar1;
        puVar8[-4] = fStack_b0 * fVar1;
        puVar8[-3] = 0;
        puVar8[-1] = fStack_40;
        puVar8[1] = fVar1;
        puVar8[-2] = uStack_7c;
        *puVar8 = 0x3f800000;
        puVar8[2] = fStack_68;
        puVar8[3] = fStack_64;
        puVar8[4] = 0;
        puVar8[8] = fVar1;
        puVar8[6] = fStack_30;
        puVar8[7] = 0x3f800000;
        puVar8[5] = uStack_7c;
        puVar8[9] = fStack_5c;
        puVar8[10] = fStack_58;
        puVar8[0xb] = uStack_54;
        puVar8[0xc] = uStack_7c;
        puVar8[0xd] = fStack_20;
        puVar8[0xe] = 0;
        puVar8[0xf] = fVar2;
        puVar8[0x10] = fStack_ac * fVar1;
        puVar8[0x11] = fStack_b0 * fVar1;
        puVar8[0x12] = 0;
        puVar8[0x16] = fVar1;
        puVar8[0x14] = fStack_40;
        puVar8[0x13] = uStack_7c;
        puVar8[0x15] = 0x3f800000;
        puVar8[0x17] = fStack_5c;
        puVar8[0x18] = fStack_58;
        puVar8[0x19] = uStack_54;
        puVar8[0x1a] = uStack_7c;
        puVar8[0x1b] = fStack_20;
        puVar8[0x1c] = 0;
        puVar8[0x1d] = fVar2;
        puVar8[0x1e] = fStack_50;
        puVar8[0x1f] = fStack_4c;
        puVar8[0x20] = uStack_54;
        puVar8[0x22] = fStack_10;
        puVar8[0x21] = uStack_7c;
        puVar8[0x23] = 0;
        puVar8[0x24] = fVar2;
        iVar7 = iVar7 + 1;
        puVar8 = puVar8 + 0x2a;
        local_b4 = psStack_78;
        fStack_b0 = fStack_a8;
        fStack_ac = fVar3;
        uStack_48 = uStack_54;
      } while (iVar7 < *piStack_b8);
    }
    Thunk_VCallAc_Global(param_3);
  }
  return;
}



// 008726b0  sr::SmartlinkPrimitive::vf18

void __thiscall sr::SmartlinkPrimitive::vf18(SmartlinkPrimitive *this)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = *(uint *)&(this->base).field_0xd4 & 0xffff;
  if ((((&g_HandleTable_check)[uVar1 * 2] == *(int *)&(this->base).field_0xd4) &&
      ((&g_HandleTable)[uVar1 * 2] != 0)) &&
     (piVar2 = (int *)HandleTable_Lookup(), piVar2 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0087270c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x38))();
    return;
  }
  return;
}



// 00872720  Global_ReleaseSingleton

/* AI name (med): releases global holder then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_01959cdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cdc)(1);
  }
  DAT_01959cdc = (undefined4 *)0x0;
  return;
}



// 00872750  sr::SmartlinkElement::vf0E

void __thiscall sr::SmartlinkElement::vf0E(void)

{
  return;
}



// 00872760  sr::SmartlinkElement::vf0F

void __thiscall sr::SmartlinkElement::vf0F(void)

{
  return;
}



// 00872770  sr::SmartlinkElement::vf01

void __thiscall
sr::SmartlinkElement::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cdc);
  Obj_CopyStateBlock(param_2,uVar1,param_4);
  return;
}



// 008727a0  Obj_SerializeState
// (thunk/external - skipped)

// 008727c0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 008727d0  HandleTable_Lookup3

/* AI name (med): handle table lookup by 16-bit index */

undefined4 HandleTable_Lookup3(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00872830  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 00872840  Table_LookupIdValue_6

/* AI name (med): Table lookup by low 16 bits of key */

undefined4 Table_LookupIdValue_6(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00872890  sr::SmartlinkElement::ctor_dtor

void __thiscall sr::SmartlinkElement::ctor_dtor(SmartlinkElement *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e60926;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 1;
  TableRef_ReleaseEntry(uVar1);
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  Class_ReleaseTableEntry();
  ExceptionList = local_c;
  return;
}



// 00872910  sr::SmartlinkElement::vf1D

void __thiscall sr::SmartlinkElement::vf1D(SmartlinkElement *this,int param_2,undefined4 param_3)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  
  uVar5 = this->field_15c & 0xffff;
  iVar8 = (&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != this->field_15c) {
    iVar8 = 0;
  }
  if ((*(uint *)&(this->base).field_0x84 & 0x400) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = 1 < *(int *)(param_2 + 0x224);
  }
  fVar3 = (1.0 - this->field_150) * *(float *)(iVar8 + 0xe8) +
          *(float *)(iVar8 + 0xf0) * this->field_150;
  fVar10 = (float10)_CIsin();
  fVar1 = this->field_160;
  fVar11 = (float10)_CIfmod();
  fVar12 = (float10)_CIfmod();
  iVar6 = Pool_AllocNextSlot0x38(param_3);
  if ((((((iVar6 != 0) &&
         (cVar4 = Track_ComputeKeyframePose(param_2,&(this->base).field_0x90,bVar2), cVar4 != '\0'))
        && (iVar7 = Table_AppendEntry(param_2,0x12d,(float)fVar11), iVar7 != 0)) &&
       ((iVar7 = Table_AppendEntry(param_2,0x12e,(float)fVar12), iVar7 != 0 &&
        (iVar8 = Slots_AddDwordEntry(param_2,0x123,*(undefined4 *)(iVar8 + 0xe4)), iVar8 != 0)))) &&
      ((iVar8 = Table_AppendEntry(param_2,0x120,fVar3), iVar8 != 0 &&
       ((iVar8 = Table_AppendEntry(param_2,0x121,(float)fVar10 * fVar1 + fVar3), iVar8 != 0 &&
        (iVar8 = Table_AppendEntry(param_2,0x122,this->field_160), iVar8 != 0)))))) &&
     (iVar8 = Table_AppendEntry(param_2,0x12f,this->field_154), iVar8 != 0)) {
    piVar9 = (int *)HandleTable_Lookup3();
    Obj_InitOnce(param_2);
    (**(code **)(*piVar9 + 0x48))(param_2,iVar6);
  }
  return;
}



// 00872bd0  sr::SmartlinkElement::ctor_dtor

SmartlinkElement * __thiscall
sr::SmartlinkElement::ctor_dtor(SmartlinkElement *this,undefined4 param_2)

{
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60974;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Transform_ResetDefaults(param_2);
  *(undefined ***)&this->base = vftable;
  this->field_158 = 0;
  this->field_15c = 0;
  local_4 = 2;
  uVar1 = SmartlinkPrimitive::ctor_dtor();
  Handle_AssignNodeRef(uVar1);
  this->field_160 = 0.0;
  this->field_150 = 0.0;
  this->field_154 = 0;
  ExceptionList = local_c;
  return this;
}



// 00872c70  sr::SmartlinkElement::vf00

SmartlinkElement * __thiscall sr::SmartlinkElement::vf00(SmartlinkElement *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00872ca0  Ctor_AllocSmartlinkElement

/* AI name (high): allocates 0x170 bytes, constructs SmartlinkElement */

undefined4 Ctor_AllocSmartlinkElement(undefined4 param_1)

{
  SmartlinkElement *pSVar1;
  undefined4 uVar2;
  
  pSVar1 = (SmartlinkElement *)std::bad_alloc::ctor_dtor(0x170,param_1);
  if (pSVar1 == (SmartlinkElement *)0x0) {
    return 0;
  }
  uVar2 = sr::SmartlinkElement::ctor_dtor(pSVar1,DAT_01959cdc);
  return uVar2;
}



// 00872cd0  Obj_ResetWithCallbacks

/* AI guess (low): Obj_ResetWithCallbacks - Calls reset helper then second helper with fields
   AI name (med): reset helper then second helper with fields */

void Obj_ResetWithCallbacks(int param_1)

{
  Handle_AssignNodeRef(param_1);
  Node_SetPairAndLink(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
  return;
}



// 00872d50  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e609b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110478c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::SmartlinkElement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279b34,0x11,0x183,0,&DAT_00f57f60);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = Ctor_AllocSmartlinkElement;
  DAT_01959cdc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00872e70  Global_ReleasePtr_01959ce0

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_01959ce0(void)

{
  if (DAT_01959ce0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ce0)(1);
  }
  DAT_01959ce0 = (undefined4 *)0x0;
  return;
}



// 00872e90  Serialize_WriteHeader
// (thunk/external - skipped)

// 00872ec0  Matrix_SetFromFourVec3

/* AI name (med): Copies four vec3 values into 12-float object */

void Matrix_SetFromFourVec3
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  in_ECX[6] = *param_3;
  in_ECX[7] = param_3[1];
  in_ECX[8] = param_3[2];
  in_ECX[9] = *param_4;
  in_ECX[10] = param_4[1];
  in_ECX[0xb] = param_4[2];
  return;
}



// 00872f50  sr::Smartlink::vf01

void __thiscall
sr::Smartlink::vf01(Smartlink *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959ce0);
  Tech::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00872f80  Adept::Component::vf02
// (thunk/external - skipped)

// 00872f90  Obj_ResetSubstateField

/* AI guess (low): Obj_ResetSubstateField - calls helper with 1 then zeroes field 0x4c
   AI name (med): calls helper with 1, zeroes field 0x4c */

void Obj_ResetSubstateField(void)

{
  int in_ECX;
  
  Class_ResetStateFlags(1);
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// 00873000  Handle_ResolveC

/* AI name (med): handle table lookup returns entry */

undefined4 Handle_ResolveC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00873050  Handle_ResolveSelfG

/* AI name (med): handle table lookup returning object */

undefined4 Handle_ResolveSelfG(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008730d0  sr::Smartlink::vf15

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Smartlink::vf15(Smartlink *this,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  LONG LVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e609d8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  Reflexes::vf15((Reflexes *)this,param_2);
  if (piVar1 != (int *)0x0) {
    iVar4 = Handle_ResolveSelfG(uVar3);
    param_2 = *(int **)(iVar4 + 0xe0);
    if (param_2 != (int *)0x0) {
      InterlockedIncrement((LONG *)((int)param_2 + -4));
    }
    local_4 = 0;
    cVar2 = String_IsBlankWs();
    if (cVar2 == '\0') {
      iVar4 = (**(code **)(*piVar1 + 0x1ac))(&param_2);
      if (iVar4 == 0) {
        this->field_74 = 0;
      }
      else {
        this->field_74 = *(int *)(iVar4 + 4);
      }
    }
    cVar2 = Obj_IsStateNotThree(0x10);
    if (cVar2 != '\0') {
      (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa0))(0);
    }
    if (param_2 != (int *)0x0) {
      LVar5 = InterlockedDecrement((LONG *)((int)param_2 + -4));
      if (LVar5 == 0) {
        Mem_FreeOrRelease((int)param_2 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 008731c0  sr::Smartlink::vf16

void __thiscall sr::Smartlink::vf16(Smartlink *this,float param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  AntiMagicTech::vf16((AntiMagicTech *)this,param_2);
  uVar2 = this->hdl_4c & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == this->hdl_4c) && ((&g_HandleTable)[uVar2 * 2] != 0)) {
    fVar4 = param_2 * 5.0 + this->field_78;
  }
  else {
    fVar4 = this->field_78 - param_2;
  }
  this->field_78 = fVar4;
  fVar1 = 0.0;
  if ((fVar4 < 0.0) || (fVar1 = 1.0, 1.0 < fVar4)) {
    fVar4 = fVar1;
  }
  this->field_78 = fVar4;
  uVar2 = (this->base).base.base.base.hRef & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).base.base.base.hRef) {
    iVar3 = 0;
  }
  this->field_7c =
       ((1.0 - this->field_78) * *(float *)(iVar3 + 0xf8) +
       *(float *)(iVar3 + 0xfc) * this->field_78) * param_2 + this->field_7c;
  uVar2 = this->hdl_70 & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == this->hdl_70) && (iVar3 != 0)) {
    *(float *)(iVar3 + 0x150) = this->field_78;
    *(float *)(iVar3 + 0x154) = this->field_7c;
  }
  return;
}



// 00873360  sr::Smartlink::vf2A

void __thiscall sr::Smartlink::vf2A(Smartlink *this,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if (cVar1 != '\0') {
    FUN_0093f770();
    AntiMagicTech::vf2A((AntiMagicTech *)this,param_2);
  }
  return;
}



// 008733d0  Update_SyncWorldState

/* AI guess (low): Update_SyncWorldState - compares world state ids, syncs and updates entries
   AI name (med): compares world state ids, syncs entries */

void Update_SyncWorldState(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  OrderFormsrEvent *pOVar8;
  int in_ECX;
  int unaff_EDI;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  code *pcVar14;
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
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_d4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_d4 = 0;
  }
  if ((*(int *)(local_d4 + 0x110) != DAT_01277b08) || (*(int *)(local_d4 + 0x114) != DAT_01277b0c))
  {
    pcVar12 = (char *)(in_ECX + 0x60);
    iVar4 = HandleTable_Lookup2(DAT_01106d90 ^ (uint)(auStack_e2 + -0xe));
    if ((iVar4 == 0) && (*pcVar12 == '\0')) {
      piVar5 = (int *)HandleTable_ResolvePtr();
      piVar6 = (int *)Table_GetEntryIfValidB();
      if (piVar6 == (int *)0x0) {
        local_d5 = '\0';
      }
      else {
        local_d5 = (**(code **)(*piVar6 + 0xec))();
      }
      iVar4 = Table_LookupByKey16();
      if (((local_d5 == '\0') && (iVar4 != 0)) &&
         (cVar2 = Tree_IsAncestorOf(DAT_01279334), cVar2 != '\0')) {
        Obj_CopyVec3Field0xBD0(auStack_90);
        uVar7 = Class_GetCurrentRowPtr();
        Obj_CopyState12(uVar7);
        Matrix_BuildOrthonormalFrame(auStack_90,1,2,0);
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_9c = *(undefined4 *)(local_d4 + 0x118);
        uStack_98 = *(undefined4 *)(local_d4 + 0x11c);
        uStack_94 = *(undefined4 *)(local_d4 + 0x120);
        uStack_c0 = 0x3f800000;
        uStack_b0 = 0x3f800000;
        uStack_a0 = 0x3f800000;
        CopyStruct48_Assign(&uStack_c0);
        pOVar8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
        uStack_14 = 0;
        if (pOVar8 == (OrderFormsrEvent *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          pcVar14 = Entity_CloneFromTemplate;
          uVar13 = 0;
          puVar11 = auStack_80;
          uVar10 = 0;
          uVar9 = 3;
          uVar7 = Handle_ResolveAndQuery(auStack_84);
          piVar6 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                    (pOVar8,local_d4 + 0x110,uVar7,uVar9,uVar10,puVar11,pcVar12,
                                     uVar13,pcVar14);
        }
        iVar1 = *piVar6;
        uStack_14 = 0xffffffff;
        uVar7 = (**(code **)(*piVar5 + 0x98))(piVar5,piVar5,0,iVar4,0,0,1,auStack_50);
        (**(code **)(iVar1 + 0x18))(uVar7);
        pcVar14 = *(code **)(*piVar6 + 0x24);
        piVar6[0x21] = piVar5[0x20];
        (*pcVar14)(&uStack_b4);
        (**(code **)(*piVar6 + 8))();
        *(undefined1 *)(unaff_EDI + 0x6c) = 1;
        ExceptionList = pvStack_44;
        return;
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x6c) = 1;
  ExceptionList = local_1c;
  return;
}



// 008736b0  Order_FormSrEvent

/* AI name (med): OrderFormsrEvent object creation and dispatch */

void Order_FormSrEvent(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  OrderFormsrEvent *pOVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_16 [6];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e60a3b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  if (param_1 == 0) {
    Class_ResetStateFlags(1);
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  else {
    iVar3 = HandleTable_ResolvePtr(uVar2);
    if (param_1 != iVar3) {
      iVar3 = in_ECX + 0x54;
      Class_ResetStateFlags(1);
      *(undefined4 *)(in_ECX + 0x4c) = 0;
      *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 4);
      HandleTable_ResolvePtr(uVar2);
      cVar1 = Table_CheckEntryFlag((int *)(param_1 + 0x80));
      if (cVar1 != '\0') {
        piVar4 = (int *)Table_GetEntryIfValidB();
        if (piVar4 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar4 + 0xec))();
          if (cVar1 != '\0') {
            iVar5 = Handle_ResolveSelfG();
            if ((*(int *)(iVar5 + 0x108) != DAT_01277b08) ||
               (*(int *)(iVar5 + 0x10c) != DAT_01277b0c)) {
              iVar6 = Handle_ResolveObject();
              iVar6 = iVar6 + 0x90;
              pOVar7 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
              piVar4 = (int *)0x0;
              uStack_4 = 0;
              if (pOVar7 != (OrderFormsrEvent *)0x0) {
                pcVar12 = Entity_CloneFromTemplate;
                uVar11 = 0;
                uVar10 = 0;
                uVar9 = 3;
                uVar8 = Handle_ResolveAndQuery(auStack_10);
                piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                          (pOVar7,iVar5 + 0x108,uVar8,uVar9,uVar10,iVar6,iVar3,
                                           uVar11,pcVar12);
              }
              piVar4[0x21] = *(int *)(param_1 + 0x80);
              uStack_4 = 0xffffffff;
              (**(code **)(*piVar4 + 8))();
            }
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00873820  Obj_CopyPairFromSource

/* AI guess (low): Obj_CopyPairFromSource - copies two fields from source record
   AI name (med): copies two fields from source record */

void Obj_CopyPairFromSource(int param_1)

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



// 00873880  sr::Smartlink::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Smartlink::ctor_dtor(Smartlink *this)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e60a7e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  (this->base).base.base.base.base.base.vftable = vftable;
  local_4 = 2;
  Class_ResetStateFlags(1);
  this->hdl_4c = 0;
  uVar2 = this->hdl_70 & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == this->hdl_70) &&
     ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))(uVar1);
  }
  local_4._0_1_ = 1;
  if (this->flag_60 == false) {
    piVar3 = (int *)Handle_GetValueIfValid();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x1c))();
      this->hdl_68 = 0;
    }
  }
  else {
    this->flag_60 = false;
    if (this->ptr_64 != (int *)0x0) {
      (**(code **)(*(int *)this->ptr_64 + 4))();
      this->ptr_64 = (void *)0x0;
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  if (this->flag_54 == false) {
    piVar3 = (int *)Handle_GetValueIfValid();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x1c))();
      this->hdl_5c = 0;
    }
  }
  else {
    this->flag_54 = false;
    if (this->ptr_58 != (int *)0x0) {
      (**(code **)(*(int *)this->ptr_58 + 4))();
      this->ptr_58 = (void *)0x0;
    }
  }
  local_4 = 0xffffffff;
  Tech::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 008739a0  sr::Smartlink::vf30

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Smartlink::vf30(Smartlink *this)

{
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa0))(0);
  return;
}



// 008739b0  sr::Smartlink::vf26

void __thiscall sr::Smartlink::vf26(Smartlink *this,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  Reflexes::vf26((Reflexes *)this,param_2);
  Update_SyncWorldState();
  uVar2 = *(uint *)(param_2 + 0xf90) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(param_2 + 0xf90)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    piVar3 = (int *)Table_GetEntryIfValidB();
    cVar1 = (**(code **)(*piVar3 + 0x4c))();
    if (cVar1 != '\0') {
      FUN_0093f770();
      Wrap_ForwardIfEnabled(1);
    }
  }
  return;
}



// 00873ac0  sr::Smartlink::vf00

Smartlink * __thiscall sr::Smartlink::vf00(Smartlink *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00873b60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60ac4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011047b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Smartlink");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ce0 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0xd1,0,&DAT_00f58024,0,0,&LAB_00873af0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00873c60  Obj_ClearHandleState

/* AI guess (low): Obj_ClearHandleState - clears handle state and calls helpers
   AI name (med): clears handle state, calls helpers */

void Obj_ClearHandleState(char param_1)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x68) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x68)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    if (param_1 == '\0') {
      Class_VCallDC_Mode5();
    }
    else {
      Obj_ShutdownVirt();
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



// 00873cf0  sr::Smartlink::vf17

void __thiscall sr::Smartlink::vf17(Smartlink *this)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_122 [6];
  int *piStack_11c;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  int iStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined *local_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [44];
  void *pvStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e60af6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Reflexes::vf17((Reflexes *)this,DAT_01106d90 ^ (uint)(auStack_122 + -0xe));
  uVar4 = this->hdl_70 & 0xffff;
  if (((&g_HandleTable_check)[uVar4 * 2] != this->hdl_70) || ((&g_HandleTable)[uVar4 * 2] == 0)) {
    Ctor_AllocSmartlinkElement(4);
    local_b4 = &DAT_01277ba4;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
    local_14 = 0;
    piVar5 = (int *)Table_LookupByKey16();
    iVar10 = *piVar5;
    iVar6 = (**(code **)(iVar10 + 0x90))();
    (**(code **)(iVar10 + 0x8c))(iVar6 + 1);
    (**(code **)(*piVar5 + 0x38))(piStack_11c);
    (**(code **)(*piStack_11c + 0x5c))(0xffffffff);
    uVar7 = Handle_ResolveSelfG();
    Obj_ResetWithCallbacks(uVar7);
    this->hdl_70 = piStack_11c[1];
    local_14 = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
  }
  uVar4 = (this->base).field_28 & 0xffff;
  iVar10 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != (this->base).field_28) {
    iVar10 = 0;
  }
  uVar4 = *(uint *)(iVar10 + 0xf90) & 0xffff;
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar10 + 0xf90)) &&
     ((int *)(&g_HandleTable)[uVar4 * 2] != (int *)0x0)) {
    cVar3 = (**(code **)(*(int *)(&g_HandleTable)[uVar4 * 2] + 0xec))();
  }
  else {
    cVar3 = '\0';
  }
  if (((this->base).field_2c == false) || (cVar3 != '\0')) {
    uVar4 = this->hdl_70 & 0xffff;
    piVar5 = (int *)(&g_HandleTable)[uVar4 * 2];
    if (((&g_HandleTable_check)[uVar4 * 2] == this->hdl_70) && (piVar5 != (int *)0x0)) {
      pcVar2 = *(code **)(*piVar5 + 0x6c);
      piVar5[0x21] = piVar5[0x21] | 0x18;
      (*pcVar2)();
    }
LAB_0087486f:
    ExceptionList = local_1c;
    return;
  }
  iVar6 = Slots_GetCurrentPtr();
  if ((iVar6 == 0) || (iVar6 = HandleTable_Lookup(), iVar6 == 0)) goto LAB_0087486f;
  Mat3_SetFromEulerAngles(iVar10 + 0x3b8);
  pfVar8 = (float *)Singleton_InitVec3Default();
  fStack_f4 = fStack_b0 * *pfVar8 + fStack_a4 * pfVar8[1] + fStack_98 * pfVar8[2];
  fStack_f0 = fStack_ac * *pfVar8 + fStack_a0 * pfVar8[1] + fStack_94 * pfVar8[2];
  fStack_ec = fStack_a8 * *pfVar8 + fStack_9c * pfVar8[1] + fStack_90 * pfVar8[2];
  if (this->flag_6c == false) {
    Update_SyncWorldState();
  }
  iVar6 = Table_LookupByKey16();
  if (iVar6 == 0) {
    Handle_ResolveSlotD();
    iVar6 = Mat4_MultiplyByLookup(auStack_50);
  }
  else {
    iVar6 = Class_GetCurrentRowPtr();
  }
  fStack_10c = *(float *)(iVar6 + 0x24);
  fStack_108 = *(float *)(iVar6 + 0x28);
  fStack_104 = *(float *)(iVar6 + 0x2c);
  iVar6 = Handle_ResolveSelfG();
  fVar1 = *(float *)(iVar6 + 0x120);
  fStack_10c = fVar1 * fStack_f4 + fStack_10c;
  fStack_108 = fStack_f0 * fVar1 + fStack_108;
  fStack_104 = fStack_ec * fVar1 + fStack_104;
  iVar6 = HandleTable_ResolvePtr();
  if (iVar6 != 0) {
    Entity_GetPositionWithOffset(&fStack_c0);
    fStack_c0 = fStack_c0 - fStack_10c;
    fStack_bc = fStack_bc - fStack_108;
    fStack_b8 = fStack_b8 - fStack_104;
    fStack_ec = 1.0 / SQRT(fStack_bc * fStack_bc + fStack_c0 * fStack_c0 + fStack_b8 * fStack_b8);
    fStack_f4 = fStack_ec * fStack_c0;
    fStack_f0 = fStack_bc * fStack_ec;
    fStack_ec = fStack_b8 * fStack_ec;
  }
  iStack_e8 = 0;
  Sync_WaitCountZero();
  local_14 = 1;
  Physics_RaycastClosestHit
            (&fStack_10c,&fStack_f4,*(undefined2 *)(iVar10 + 4),&fStack_cc,&iStack_e8,2,0x42700000,0
             ,0);
  if (iStack_e8 != 0) {
    cVar3 = Tree_IsAncestorOf(DAT_019579e8);
    iVar10 = iStack_e8;
    if (cVar3 != '\0') {
      uVar7 = HandleTable_ResolveE();
      cVar3 = GetFlag0x9C9(uVar7);
      if ((cVar3 == '\0') && (cVar3 = Obj_IsRoleFourActive(), cVar3 == '\0')) {
        Order_FormSrEvent(iVar10);
      }
      goto LAB_0087427b;
    }
  }
  Class_ResetStateFlags(1);
  this->hdl_4c = 0;
LAB_0087427b:
  local_14 = 0xffffffff;
  w_InterlockedExchangeAdd();
  fStack_100 = fStack_cc - fStack_10c;
  fStack_fc = fStack_c8 - fStack_108;
  fStack_f8 = fStack_c4 - fStack_104;
  uVar7 = GetEpsilonVec3_Init();
  uVar9 = Singleton_GetList(uVar7);
  cVar3 = Vec3_NearEqual(uVar9,uVar7);
  if (cVar3 == '\0') {
  }
  else {
    fStack_100 = fStack_f4;
    fStack_fc = fStack_f0;
    fStack_f8 = fStack_ec;
  }
  fVar1 = 1.0 / SQRT(fStack_fc * fStack_fc + fStack_100 * fStack_100 + fStack_f8 * fStack_f8);
  fStack_100 = fVar1 * fStack_100;
  fStack_fc = fStack_fc * fVar1;
  fStack_f8 = fStack_f8 * fVar1;
  pfVar8 = (float *)Singleton_GetDefaultVec();
  if (ABS(ABS(pfVar8[1] * fStack_fc + *pfVar8 * fStack_100 + pfVar8[2] * fStack_f8) - 1.0) <= 0.05)
  {
    pfVar8 = (float *)GetSingleton_01959520();
    fStack_e4 = pfVar8[2] * fStack_fc - pfVar8[1] * fStack_f8;
    fStack_e0 = *pfVar8 * fStack_f8 - pfVar8[2] * fStack_100;
    fStack_dc = pfVar8[1] * fStack_100 - *pfVar8 * fStack_fc;
    fVar1 = 1.0 / SQRT(fStack_e4 * fStack_e4 + fStack_e0 * fStack_e0 + fStack_dc * fStack_dc);
    fStack_e4 = fVar1 * fStack_e4;
    fStack_e0 = fStack_e0 * fVar1;
    fStack_dc = fStack_dc * fVar1;
    fStack_d8 = fStack_e0 * fStack_f8 - fStack_dc * fStack_fc;
    fStack_d4 = fStack_dc * fStack_100 - fStack_f8 * fStack_e4;
    fStack_d0 = fStack_fc * fStack_e4 - fStack_e0 * fStack_100;
  }
  else {
    pfVar8 = (float *)Singleton_GetDefaultVec();
    fStack_d8 = pfVar8[1] * fStack_f8 - pfVar8[2] * fStack_fc;
    fStack_d4 = pfVar8[2] * fStack_100 - *pfVar8 * fStack_f8;
    fStack_d0 = *pfVar8 * fStack_fc - pfVar8[1] * fStack_100;
    fVar1 = 1.0 / SQRT(fStack_d8 * fStack_d8 + fStack_d4 * fStack_d4 + fStack_d0 * fStack_d0);
    fStack_d8 = fVar1 * fStack_d8;
    fStack_d4 = fStack_d4 * fVar1;
    fStack_d0 = fStack_d0 * fVar1;
    fStack_e4 = fStack_d0 * fStack_fc - fStack_d4 * fStack_f8;
    fStack_e0 = fStack_f8 * fStack_d8 - fStack_d0 * fStack_100;
    fStack_dc = fStack_d4 * fStack_100 - fStack_fc * fStack_d8;
  }
  Matrix_SetFromFourVec3(&fStack_d8,&fStack_e4,&fStack_100,&fStack_10c);
  piVar5 = (int *)Handle_ResolveC();
  (**(code **)(*piVar5 + 0x58))(auStack_80);
  piVar5[0x21] = piVar5[0x21] & 0xfffffff7U | 0x10;
  pcVar2 = *(code **)(*piVar5 + 0x6c);
  piVar5[0x58] = (int)piStack_11c;
  (*pcVar2)();
  (**(code **)(*piVar5 + 0x5c))(0xffffffff);
  ExceptionList = pvStack_24;
  return;
}



// 00874890  sr::Smartlink::vf27

void __thiscall sr::Smartlink::vf27(Smartlink *this,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  
  Reflexes::vf27((Reflexes *)this,param_2);
  Class_ResetStateFlags(1);
  this->hdl_4c = 0;
  Obj_ClearHandleState(0);
  uVar2 = *(uint *)(param_2 + 0xf90) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(param_2 + 0xf90)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    piVar3 = (int *)Table_GetEntryIfValidB();
    cVar1 = (**(code **)(*piVar3 + 0x4c))();
    if (cVar1 != '\0') {
      FUN_0093f770();
      Wrap_ForwardIfEnabled(0);
    }
  }
  return;
}



// 00874930  Global_ReleaseSlot9ce4

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlot9ce4(void)

{
  if (DAT_01959ce4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ce4)(1);
  }
  DAT_01959ce4 = (undefined4 *)0x0;
  return;
}



// 00874960  Serialize_WriteHeader
// (thunk/external - skipped)

// 008749b0  sr::Glider::vf00

/* WARNING: Type propagation algorithm not settling */

Glider * __thiscall sr::Glider::vf00(Glider *this,byte param_2)

{
  (this->base).base.base.base.base.base.vftable = vftable;
  Tech::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008749e0  sr::Glider::vf01

void __thiscall
sr::Glider::vf01(Glider *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959ce4);
  Tech::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00874a10  Adept::Component::vf02
// (thunk/external - skipped)

// 00874a20  Table_GetEntryByHandle2

/* AI name (med): Returns table entry from low 16 bits */

undefined4 Table_GetEntryByHandle2(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00874af0  Entity_CallVirtual54

/* AI guess (low): Entity_CallVirtual54 - Calls virtual slot 0x54 on resolved object
   AI name (high): calls vtable slot 0x54 on resolved object */

void Entity_CallVirtual54(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x50) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x50)) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00874b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x54))();
    return;
  }
  return;
}



// 00874b40  sr::Glider::vf16

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Glider::vf16(Glider *this,float param_2)

{
  code *pcVar1;
  uint uVar2;
  
  AntiMagicTech::vf16((AntiMagicTech *)this,param_2);
  if ((this->field_48 != 0) &&
     (param_2 = this->field_4c - param_2, this->field_4c = param_2, param_2 <= 0.0)) {
    pcVar1 = *(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa0);
    this->field_48 = 0;
    this->field_4c = 0.0;
    (*pcVar1)(0);
  }
  uVar2 = this->hField_50 & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] != this->hField_50) || ((&g_HandleTable)[uVar2 * 2] == 0))
  {
    return;
  }
  if ((this->base).field_2c == false) {
    Entity_TryStartAnimState();
    return;
  }
  Entity_TryStartAnimState();
  return;
}



// 00874c10  sr::Glider::vf28

void __thiscall sr::Glider::vf28(Glider *this,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = (this->base).field_28 & 0xffff;
  iVar5 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != (this->base).field_28) {
    iVar5 = 0;
  }
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if ((cVar1 != '\0') && (cVar1 = Flags_TestBitClear0xB88(0), cVar1 != '\0')) {
    iVar3 = Table_GetEntryByHandle2();
    if (*(char *)(iVar5 + 0xcfc) != '\0') {
      Camera_ApplyModeState(0);
      uVar4 = HandleTable_ResolveE();
      Ai_ProcessAlertState(uVar4);
      this->field_48 = 1;
      this->field_4c = *(float *)(iVar3 + 0xe8);
      return;
    }
    AntiMagicTech::vf28((AntiMagicTech *)this,param_2);
    Ai_UpdateAlertState(1);
  }
  return;
}



// 00874cd0  Entity_CallVirtual54
// (thunk/external - skipped)

// 00874ce0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60b44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011047d4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Glider");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ce4 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0x47,0,&DAT_00f58110,0,0,&LAB_00874aa0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00874de0  sr::Glider::vf17

void __thiscall sr::Glider::vf17(Glider *this)

{
  ParamErrorBase *pPVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [28];
  
  uVar3 = (this->base).field_28 & 0xffff;
  iVar8 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != (this->base).field_28) {
    iVar8 = 0;
  }
  cVar2 = Obj_IsStateNotThree(0xb);
  uVar3 = this->hField_50 & 0xffff;
  piVar9 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != this->hField_50) {
    piVar9 = (int *)0x0;
  }
  if (cVar2 == '\0') {
    if (piVar9 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar9 + 0x54))();
  }
  else if (piVar9 == (int *)0x0) {
    iVar4 = Table_GetEntryByHandle2();
    pPVar1 = DAT_012790c4;
    if ((*(int *)(iVar4 + 0xf0) == DAT_01277b08) && (*(int *)(iVar4 + 0xf4) == DAT_01277b0c)) {
      return;
    }
    iVar5 = Handle_ResolveObject();
    local_2c = *(undefined4 *)(iVar5 + 0xb4);
    local_28 = *(undefined4 *)(iVar5 + 0xb8);
    local_24 = *(undefined4 *)(iVar5 + 0xbc);
    Matrix3x3_ToQuaternion(iVar5 + 0x90);
    iVar4 = Connect::ParamErrorBase::ctor_dtor(pPVar1,iVar4 + 0xf0,&local_2c,local_20,3);
    if (iVar4 == 0) {
      this->hField_50 = 0;
    }
    else {
      this->hField_50 = *(uint *)(iVar4 + 4);
    }
    iVar6 = Handle_ResolveSlotD();
    if (iVar8 == 0) {
      *(undefined4 *)(iVar4 + 0x6c) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(iVar8 + 4);
    }
    if (iVar6 == 0) {
      *(undefined4 *)(iVar4 + 0x104) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 0x104) = *(undefined4 *)(iVar6 + 4);
    }
    *(undefined1 *)(iVar4 + 0x333) = 1;
    uVar7 = Handle_ResolveObject();
    (**(code **)(*DAT_012799ac + 8))(uVar7,iVar5);
    return;
  }
  if (((iVar8 != 0) && (iVar4 = Handle_ResolveObject(), iVar4 != 0)) &&
     (cVar2 = Tree_IsAncestorOf(DAT_01279334), cVar2 != '\0')) {
    if ((*(float *)(iVar8 + 0x984) == 1.0) || (*(int *)(iVar8 + 0xf98) == 6)) {
LAB_00875001:
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      return;
    }
    cVar2 = Obj_IsActiveOrGlobalFlag();
    if ((cVar2 != '\0') && (cVar2 = Table_IsEntryActive(), cVar2 != '\0')) {
      switch(*(undefined4 *)(iVar8 + 0xf98)) {
      case 0:
      case 4:
        break;
      default:
        goto LAB_00875021;
      case 2:
      case 3:
      case 5:
        goto LAB_00875001;
      }
    }
    Obj_SetSlotFlagOrValue(0,0xffffffff);
  }
LAB_00875021:
  return;
}



// 00875040  Shutdown_ReleaseDat01959ce8

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat01959ce8(void)

{
  if (DAT_01959ce8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ce8)(1);
  }
  DAT_01959ce8 = (undefined4 *)0x0;
  return;
}



// 008750b0  sr::Grapple::vf01

void __thiscall
sr::Grapple::vf01(Grapple *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959ce8);
  Tech::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 008750e0  Adept::Component::vf02
// (thunk/external - skipped)

// 008750f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (int param_1,int *param_2,int *param_3,undefined1 param_4,undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  OrderFormsrEvent *pOVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60b6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*param_2 != DAT_01277b08) || (param_2[1] != DAT_01277b0c)) {
    iVar2 = Handle_ResolveObject(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    pOVar3 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar3 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_011047f0,1);
      local_18 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (pOVar3,param_2,&param_4,3,0,iVar2 + 0x90,param_5,0,
                               Entity_CloneFromTemplate);
    iVar2 = *piVar4;
    local_4 = 0xffffffff;
    uVar5 = (**(code **)(*param_3 + 0x98))(param_3,param_1,0,0,0,0,1,0);
    (**(code **)(iVar2 + 0x18))(uVar5);
    pcVar1 = *(code **)(*piVar4 + 8);
    piVar4[0x21] = *(int *)(param_1 + 0x80);
    (*pcVar1)();
  }
  ExceptionList = local_c;
  return;
}



// 00875210  HandleTable_LookupD

/* AI name (med): Returns table entry for handle if valid */

undefined4 HandleTable_LookupD(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00875260  Handle_ResolveD

/* AI name (med): handle lookup on +8 */

undefined4 Handle_ResolveD(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 008752b0  sr::Grapple::vf24

int __thiscall sr::Grapple::vf24(Grapple *this)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (*(float *)(iVar2 + 0xc0) < this->field_4c) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}



// 00875320  sr::Grapple::vf28

void __thiscall sr::Grapple::vf28(Grapple *this,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = (this->base).field_28 & 0xffff;
  local_8 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_4 == (this->base).field_28) {
    iVar5 = local_8;
  }
  else {
    iVar5 = 0;
  }
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if (cVar1 != '\0') {
    AntiMagicTech::vf28((AntiMagicTech *)this,param_2);
    this->field_48 = 1;
    this->field_4c = 0.0;
    this->field_68 = 0.0;
    this->field_6c = 3;
    this->field_80 = 0;
    iVar3 = HandleTable_LookupD();
    Entity_GetPositionWithOffset(this->field_5c);
    this->field_50[0] = *(float *)(iVar5 + 0xbd0);
    this->field_50[1] = *(float *)(iVar5 + 0xbd4);
    this->field_50[2] = *(float *)(iVar5 + 0xbd8);
    puVar4 = (undefined4 *)Handle_ResolveAndQuery(local_c);
    std::bad_alloc::ctor_dtor(iVar5,iVar3 + 0x100,iVar5,*puVar4,0);
    Ai_UpdateAlertState(0);
  }
  return;
}



// 00875410  Obj_CallVtbl144Offset

/* AI guess (low): Obj_CallVtbl144Offset - Calls vtable slot 0x144 with field offset
   AI name (high): calls vtable slot 0x144 with field offset */

void Obj_CallVtbl144Offset(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x28) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x28)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x144))(iVar3 + 0xdc);
  return;
}



// 008754b0  sr::Grapple::vf2A

void __thiscall sr::Grapple::vf2A(Grapple *this,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if (cVar1 != '\0') {
    if ((this->base).field_2c != false) {
      Obj_CallVtbl144Offset();
    }
    AntiMagicTech::vf2A((AntiMagicTech *)this,param_2);
  }
  return;
}



// 00875520  sr::Grapple::vf29

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Grapple::vf29(Grapple *this,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if (cVar1 != '\0') {
    Obj_CallVtbl144Offset();
    Reflexes::vf29((Reflexes *)this,param_2);
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa0))(param_2);
  }
  return;
}



// 008755a0  sr::Grapple::vf26

void __thiscall sr::Grapple::vf26(Grapple *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_60;
  undefined1 local_54 [4];
  undefined1 local_50 [16];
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
  
  Reflexes::vf26((Reflexes *)this,param_2);
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  local_60 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    local_60 = 0;
  }
  if ((*(int *)(local_60 + 0xb8) != DAT_01277b08) || (*(int *)(local_60 + 0xbc) != DAT_01277b0c)) {
    uVar2 = HandleTable_ResolvePtr();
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
    Matrix_BuildOrthonormalFrame(this->field_50,1,2,0);
    Matrix3x3_ToQuaternion(&local_40);
    iVar3 = Connect::ParamErrorBase::ctor_dtor
                      (DAT_012790c4,local_60 + 0xb8,this->field_5c,local_50,3);
    if (iVar3 == 0) {
      this->field_70 = 0;
    }
    else {
      this->field_70 = *(uint *)(iVar3 + 4);
    }
    puVar4 = (undefined4 *)Handle_ResolveAndQuery(local_54);
    std::bad_alloc::ctor_dtor(uVar2,local_60 + 0x120,uVar2,*puVar4,&this->field_74);
  }
  return;
}



// 00875700  sr::Grapple::vf27

void __thiscall sr::Grapple::vf27(Grapple *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  Reflexes::vf27((Reflexes *)this,param_2);
  uVar1 = this->field_70 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->field_70) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x54))();
  }
  this->field_70 = 0;
  uVar1 = (this->base).field_28 & 0xffff;
  uVar4 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).field_28) {
    uVar4 = 0;
  }
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar3 = 0;
  }
  if (this->field_48 == 4) {
    std::bad_alloc::ctor_dtor(uVar4,iVar3 + 0x138,uVar4,this->field_6c,0);
    return;
  }
  puVar2 = (undefined4 *)Handle_ResolveAndQuery(&param_2);
  std::bad_alloc::ctor_dtor(uVar4,iVar3 + 0x118,uVar4,*puVar2,0);
  return;
}



// 00875820  sr::Grapple::vf16

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::Grapple::vf16(Grapple *this,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float fVar14;
  float local_2d8;
  int local_2d0;
  int *local_2c8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  BaseRayCaster local_1c0 [2];
  BaseRayCaster aBStack_f0 [2];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e60ba6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  AntiMagicTech::vf16();
  uVar9 = this->field_70 & 0xffff;
  local_2c8 = (int *)(&g_HandleTable)[uVar9 * 2];
  if ((&g_HandleTable_check)[uVar9 * 2] != this->field_70) {
    local_2c8 = (int *)0x0;
  }
  uVar9 = (this->base).base.base.base.hRef & 0xffff;
  iVar13 = (&g_HandleTable)[uVar9 * 2];
  if ((&g_HandleTable_check)[uVar9 * 2] != (this->base).base.base.base.hRef) {
    iVar13 = 0;
  }
  Entity_GetPositionWithOffset();
  if ((this->base).field_2c == false) {
    this->field_48 = 0;
  }
  if (((iVar13 != 0) && (this->field_4c < *(float *)(iVar13 + 0xc0))) &&
     (fVar14 = this->field_4c + param_2, this->field_4c = fVar14,
     *(float *)(iVar13 + 0xc0) <= fVar14)) {
    Handle_ResolveAndQuery();
    std::bad_alloc::ctor_dtor();
  }
  if ((this->field_48 == 1) && (local_2c8 != (int *)0x0)) {
    this->field_4c = 0.0;
    fVar14 = *(float *)(iVar13 + 200) * param_2;
    fVar1 = this->field_68 + fVar14;
    this->field_68 = fVar1;
    if (*(float *)(iVar13 + 0xc4) <= fVar1) {
      Handle_ResolveAndQuery();
      std::bad_alloc::ctor_dtor();
      this->field_48 = 0;
    }
    else {
      fVar1 = this->field_50[0];
      fVar2 = this->field_50[2];
      fVar3 = this->field_50[1];
      fVar4 = this->field_5c[0];
      fVar5 = this->field_5c[1];
      fVar6 = this->field_5c[2];
      Struct_CopyWithZeroTail();
      Struct_CopyWithZeroTail();
      Havok::ClosestHitCollector::ctor_dtor();
      local_14 = 0;
      cVar8 = Havok::AdeptWorldRayCaster::ctor_dtor();
      if (cVar8 == '\0') {
        this->field_5c[0] = fVar1 * fVar14 + fVar4;
        this->field_5c[1] = fVar5 + fVar3 * fVar14;
        this->field_5c[2] = fVar6 + fVar2 * fVar14;
      }
      else {
        Havok::RayCaster::vf03();
        puVar10 = (uint *)Widget_UpdateFromSource();
        uVar9 = *puVar10;
        this->field_6c = uVar9;
        uVar9 = uVar9 >> 2 & 0xffff;
        iVar11 = *(int *)(iVar13 + 0x14c);
        local_2d0 = 0;
        if (0 < iVar11) {
          do {
            if (uVar9 == *(uint *)(*(int *)(iVar13 + 0x148) + local_2d0 * 4)) {
              Handle_ResolveAndQuery();
              std::bad_alloc::ctor_dtor();
              this->field_48 = 0;
            }
            local_2d0 = local_2d0 + 1;
          } while (local_2d0 < iVar11);
        }
        iVar11 = *(int *)(iVar13 + 0x144);
        local_2d0 = 0;
        if (0 < iVar11) {
          do {
            if (uVar9 == *(uint *)(*(int *)(iVar13 + 0x140) + local_2d0 * 4)) {
              std::bad_alloc::ctor_dtor();
              std::bad_alloc::ctor_dtor();
              this->field_48 = 0;
            }
            local_2d0 = local_2d0 + 1;
          } while (local_2d0 < iVar11);
        }
        iVar11 = Wrap_ReleaseMember0xB0();
        if (iVar11 == 0) {
          std::bad_alloc::ctor_dtor();
          std::bad_alloc::ctor_dtor();
          this->field_48 = 2;
        }
        else {
          cVar8 = Tree_IsAncestorOf();
          if (cVar8 == '\0') {
            std::bad_alloc::ctor_dtor();
            std::bad_alloc::ctor_dtor();
            this->field_48 = 2;
          }
          else {
            this->field_48 = 3;
            std::bad_alloc::ctor_dtor();
            std::bad_alloc::ctor_dtor();
            this->field_94 = *(uint *)(iVar11 + 4);
          }
        }
      }
      (**(code **)(*local_2c8 + 0x90))();
      local_14 = 0xffffffff;
      Havok::BaseRayCaster::ctor_dtor(local_1c0);
    }
    if ((this->field_48 == 2) || (this->field_48 == 3)) {
      uVar9 = (this->base).hdl_38 & 0xffff;
      if (((&g_HandleTable_check)[uVar9 * 2] == (this->base).hdl_38) &&
         ((&g_HandleTable)[uVar9 * 2] != 0)) {
        Class_VCallDC_Mode5();
      }
      Handle_ResolveAndQuery();
      std::bad_alloc::ctor_dtor();
      this->field_84[0] = 0.0;
      this->field_84[1] = local_2b0;
      this->field_84[2] = local_2ac;
      this->field_84[3] = local_2a8;
    }
  }
  if (this->field_48 == 2) {
    fVar14 = this->field_5c[0] - local_2b0;
    fVar1 = this->field_5c[1] - local_2ac;
    fVar2 = this->field_5c[2] - local_2a8;
    this->field_80 = 0;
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
    if (((_DAT_01277a08 < ABS(fVar14 - DAT_012779f8)) || (_DAT_01277a0c < ABS(fVar1 - DAT_012779fc))
        ) || (_DAT_01277a10 < ABS(fVar2 - DAT_01277a00))) {
      this->field_80 = (uint)SQRT(fVar1 * fVar1 + fVar14 * fVar14 + fVar2 * fVar2);
    }
    fVar14 = 1.0 / param_2;
    fVar1 = fVar14 * (local_2b0 - this->field_84[1]);
    fVar2 = (local_2a8 - this->field_84[3]) * fVar14;
    fVar14 = (local_2ac - this->field_84[2]) * fVar14;
    if (10.0 < fVar14 * fVar14 + fVar1 * fVar1 + fVar2 * fVar2) {
      fVar14 = 0.0;
    }
    else {
      fVar14 = this->field_84[0] + param_2;
    }
    this->field_84[0] = fVar14;
    this->field_84[1] = local_2b0;
    this->field_84[2] = local_2ac;
    this->field_84[3] = local_2a8;
    if (((float)this->field_80 < 1.0) || (0.3 < this->field_84[0])) {
      this->field_48 = 4;
    }
    else {
      Class_AccumulateVec3Weighted();
    }
  }
  if (this->field_48 == 3) {
    this->field_84[0] = this->field_84[0] + param_2;
    bVar7 = true;
    cVar8 = Class_CheckThresholdActive();
    if ((cVar8 != '\0') && (*(float *)(iVar13 + 0xd8) < this->field_84[0])) {
      bVar7 = false;
    }
    uVar9 = this->field_94 & 0xffff;
    piVar12 = (int *)(&g_HandleTable)[uVar9 * 2];
    if ((&g_HandleTable_check)[uVar9 * 2] != this->field_94) {
      piVar12 = (int *)0x0;
    }
    if (bVar7) {
      if (piVar12 != (int *)0x0) {
        Entity_GetPositionWithOffset();
        local_2d8 = 0.0;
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
        cVar8 = Vec3_NearEqual();
        if (cVar8 == '\0') {
          local_2d8 = (local_2ac - fStack_288) * (local_2ac - fStack_288) +
                      (local_2b0 - fStack_28c) * (local_2b0 - fStack_28c) +
                      (local_2a8 - fStack_284) * (local_2a8 - fStack_284);
        }
        Class_CheckThresholdActive();
        Class_AccumulateVec3Weighted();
        if (4.0 <= local_2d8) goto LAB_0087667f;
        (**(code **)(*piVar12 + 0x144))();
      }
    }
    else if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0x144))();
    }
    this->field_48 = 0;
  }
LAB_0087667f:
  if (this->field_48 == 4) {
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    Class_AccumulateVec3Weighted();
  }
  if (this->field_48 == 5) {
    this->field_48 = 0;
  }
  iVar13 = this->field_48;
  if (((iVar13 == 1) || (iVar13 == 2)) || (iVar13 == 3)) {
    Struct_CopyWithZeroTail();
    Struct_CopyWithZeroTail();
    Havok::ClosestHitCollector::ctor_dtor();
    local_14 = 1;
    cVar8 = Havok::AdeptWorldRayCaster::ctor_dtor();
    if (cVar8 != '\0') {
      Wrap_ReleaseMember0xB0();
      Havok::RayCaster::vf03();
      fVar14 = fStack_298 - this->field_5c[0];
      fVar1 = fStack_294 - this->field_5c[1];
      fVar2 = fStack_290 - this->field_5c[2];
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
      if ((((_DAT_01277a08 < ABS(fVar14 - DAT_012779f8)) ||
           (_DAT_01277a0c < ABS(fVar1 - DAT_012779fc))) ||
          (_DAT_01277a10 < ABS(fVar2 - DAT_01277a00))) &&
         (0.01 < fVar1 * fVar1 + fVar14 * fVar14 + fVar2 * fVar2)) {
        this->field_48 = 0;
        Handle_ResolveAndQuery();
        std::bad_alloc::ctor_dtor();
      }
    }
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor(aBStack_f0);
  }
  if (this->field_48 == 6) {
    (**(code **)(*local_2c8 + 0x90))();
  }
  if (((this->base).field_2c != false) && (this->field_48 == 0)) {
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0xa8))();
  }
  ExceptionList = local_1c;
  return;
}



// 00876ae0  sr::Grapple::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Grapple::ctor_dtor(Grapple *this)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e60bd8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  (this->base).base.base.base.base.base.vftable = vftable;
  local_4 = 0;
  if (this->field_74 == 0) {
    piVar2 = (int *)Handle_GetValueIfValid(uVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
      this->field_7c = 0;
    }
  }
  else {
    this->field_74 = 0;
    if (this->field_78 != (int *)0x0) {
      (**(code **)(*(int *)this->field_78 + 4))();
      this->field_78 = (void *)0x0;
    }
  }
  local_4 = 0xffffffff;
  Tech::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00876b80  sr::Grapple::vf19

void __thiscall sr::Grapple::vf19(void)

{
  return;
}



// 00876b90  sr::Grapple::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

Grapple * __thiscall sr::Grapple::ctor_dtor(Grapple *this,undefined4 param_2)

{
  Tech::ctor_dtor(&this->base,param_2);
  (this->base).base.base.base.base.base.vftable = vftable;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = (void *)0x0;
  this->field_7c = 0;
  this->field_94 = 0;
  this->field_48 = 0;
  this->field_6c = 3;
  this->field_4c = 0.0;
  this->field_68 = 0.0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0.0;
    DAT_012779fc = 0.0;
    DAT_01277a00 = 0.0;
  }
  this->field_50[0] = DAT_012779f8;
  this->field_50[1] = DAT_012779fc;
  this->field_50[2] = DAT_01277a00;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  this->field_5c[0] = DAT_012779a8;
  this->field_5c[1] = DAT_012779ac;
  this->field_5c[2] = DAT_012779b0;
  this->field_80 = 0;
  this->field_84[0] = 0.0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  this->field_84[1] = DAT_012779a8;
  this->field_84[2] = DAT_012779ac;
  this->field_84[3] = DAT_012779b0;
  return this;
}



// 00876d00  sr::Grapple::vf00

Grapple * __thiscall sr::Grapple::vf00(Grapple *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00876d60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60c24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011047f0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Grapple");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ce8 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0x103,0,&DAT_00f581fc,0,0,
                            &LAB_00876d30);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00876e60  Global_ReleaseInstance_00876e60

/* AI name (med): Releases global instance pointer with flag 1, clears it */

void Global_ReleaseInstance_00876e60(void)

{
  if (DAT_01959cec != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cec)(1);
  }
  DAT_01959cec = (undefined4 *)0x0;
  return;
}



// 00876ef0  Serialize_WriteHeader
// (thunk/external - skipped)

// 00876f10  sr::Gecko::vf00

/* WARNING: Type propagation algorithm not settling */

Gecko * __thiscall sr::Gecko::vf00(Gecko *this,byte param_2)

{
  (this->base).base.base.base.base.base.vftable = vftable;
  Tech::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00876f40  sr::Gecko::vf01

void __thiscall
sr::Gecko::vf01(Gecko *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cec);
  Tech::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00876f70  Adept::Component::vf02
// (thunk/external - skipped)

// 00876f80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60c64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104810,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Gecko");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cec = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959d00,0x11,0x44,0,&DAT_00f582e4,0,0,&LAB_00876ea0
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00877080  ReleaseGlobalObj01959cf0

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01959cf0(void)

{
  if (DAT_01959cf0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cf0)(1);
  }
  DAT_01959cf0 = (undefined4 *)0x0;
  return;
}



// 008770a0  sr::Teleport::ctor_dtor

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Teleport::ctor_dtor(Teleport *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e60c96;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).base.base.base.base.base.vftable = vftable;
  local_4 = 1;
  IO::DynamicStream::ctor_dtor((DynamicStream *)this->stream_118,uVar1);
  local_4 = local_4 & 0xffffff00;
  IO::DynamicStream::ctor_dtor((DynamicStream *)this->stream_f4);
  local_4 = 0xffffffff;
  Magic::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00877120  Serialize_WriteHeader
// (thunk/external - skipped)

// 00877140  sr::Teleport::vf3D

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Teleport::vf3D(Teleport *this)

{
                    /* WARNING: Could not recover jumptable at 0x00877145. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x60))();
  return;
}



// 00877150  sr::Teleport::vf2E

void __thiscall sr::Teleport::vf2E(void)

{
  return;
}



// 00877160  sr::Teleport::vf1F

void __thiscall sr::Teleport::vf1F(Teleport *this)

{
  this->field_13e = true;
  return;
}



// 008771a0  sr::Teleport::ctor_dtor

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Teleport * __thiscall sr::Teleport::ctor_dtor(Teleport *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60cd6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Magic::ctor_dtor(&this->base,param_2);
  local_4 = 0;
  (this->base).base.base.base.base.base.vftable = vftable;
  std::bad_alloc::ctor_dtor(0);
  local_4 = CONCAT31(local_4._1_3_,1);
  std::bad_alloc::ctor_dtor(0);
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0.0;
    DAT_01279950 = 1.0;
    DAT_01279954 = 0.0;
  }
  this->field_d8[0] = DAT_0127994c;
  this->field_d8[1] = DAT_01279950;
  this->field_d8[2] = DAT_01279954;
  this->field_13c = false;
  this->field_13d = false;
  this->field_13e = false;
  this->field_f0 = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0.0;
    DAT_01279044 = 0.0;
    DAT_01279048 = 0.0;
  }
  this->field_e4[0] = DAT_01279040;
  this->field_e4[1] = DAT_01279044;
  this->field_e4[2] = DAT_01279048;
  this->field_140 = 0.0;
  this->field_13f = false;
  ExceptionList = local_c;
  return this;
}



// 00877300  sr::Teleport::vf00

Teleport * __thiscall sr::Teleport::vf00(Teleport *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00877360  sr::Teleport::vf01

void __thiscall
sr::Teleport::vf01(Teleport *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cf0);
  Magic::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 00877390  Adept::Component::vf02
// (thunk/external - skipped)

// 008773a0  Table_LookupIdValueC

/* AI name (med): indexes table by low 16-bit id, checks key */

undefined4 Table_LookupIdValueC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008773f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e60d24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110482c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Teleport");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959cf0 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01959cfc,0x11,0x50,0,&DAT_00f583c8,0,0,&LAB_00877330
                           );
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008774f0  sr::Teleport::vf1C

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Teleport::vf1C(Teleport *this,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  uVar5 = (this->base).field_38 & 0xffff;
  piVar7 = (int *)(&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != (this->base).field_38) {
    piVar7 = (int *)0x0;
  }
  if ((((&g_HandleTable_check)[(piVar7[0x21] & 0xffffU) * 2] == piVar7[0x21]) &&
      ((int *)(&g_HandleTable)[(piVar7[0x21] & 0xffffU) * 2] != (int *)0x0)) &&
     (cVar4 = (**(code **)(*(int *)(&g_HandleTable)[(piVar7[0x21] & 0xffffU) * 2] + 0xe0))(),
     cVar4 != '\0')) {
    iVar6 = (**(code **)(*piVar7 + 0x124))(0);
    this->field_d8[0] = *param_2 - *(float *)(iVar6 + 0x24);
    fVar1 = this->field_d8[0];
    this->field_d8[1] = param_2[1] - *(float *)(iVar6 + 0x28);
    fVar3 = param_2[2] - *(float *)(iVar6 + 0x2c);
    fVar2 = this->field_d8[1];
    this->field_d8[2] = fVar3;
    fVar3 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    this->field_d8[0] = fVar1 * fVar3;
    this->field_d8[1] = fVar2 * fVar3;
    this->field_d8[2] = this->field_d8[2] * fVar3;
    this->field_e4[0] = *param_2;
    this->field_e4[1] = param_2[1];
    this->field_e4[2] = param_2[2];
  }
  cVar4 = Flags_TestBitClear0xB88(0);
  if (cVar4 != '\0') {
    iVar6 = (this->base).field_28;
    if (iVar6 == 6) {
      iVar6 = Table_LookupIdValueC();
      cVar4 = (**(code **)(*piVar7 + 700))
                        ((float)(int)(~*(uint *)(iVar6 + 0x10) & *(uint *)(iVar6 + 0x78) |
                                     ~*(uint *)(iVar6 + 0x78) & *(uint *)(iVar6 + 0x10)));
      if (cVar4 != '\0') {
        Obj_ApplyXorFlagsVirt2C0(piVar7,iVar6);
        this->field_13f = true;
        this->field_140 = 0.1;
        List_ForEachCallItems();
        (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x80))
                  (piVar7,*(undefined4 *)(iVar6 + 0xa0),*(undefined4 *)(iVar6 + 0xa4),
                   *(undefined4 *)(iVar6 + 0x88));
        (this->base).field_28 = 0;
        Ordinal_5021(*(undefined4 *)((this->base).field_2c + 4),
                     *(undefined4 *)((this->base).field_2c + 8),*(undefined4 *)(iVar6 + 0x88));
        Obj_NotifyVirtualA8();
        return;
      }
      piVar7 = (int *)Table_GetEntryIfValidB();
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x134))
                  (~*(uint *)(iVar6 + 0x78) & *(uint *)(iVar6 + 0x10) |
                   ~*(uint *)(iVar6 + 0x10) & *(uint *)(iVar6 + 0x78));
      }
    }
    else {
      if (iVar6 == 4) {
        (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x74))();
        Obj_NotifyVirtualA8();
        return;
      }
      if (iVar6 != 5) goto LAB_00877809;
    }
  }
  (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x8c))(1);
LAB_00877809:
  Obj_NotifyVirtualA8();
  return;
}



// 00877820  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  OrderFormsrEvent *pOVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined1 auStack_82 [22];
  undefined1 auStack_6c [4];
  undefined **appuStack_68 [3];
  undefined1 local_5c [12];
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
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e60d4b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x38)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(iVar4 + 0x84) & 0xffff;
  if ((((&g_HandleTable_check)[uVar2 * 2] != *(int *)(iVar4 + 0x84)) ||
      ((int *)(&g_HandleTable)[uVar2 * 2] == (int *)0x0)) ||
     (cVar1 = (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0xe0))
                        (DAT_01106d90 ^ (uint)(auStack_82 + -0xe)), cVar1 == '\0')) {
    puVar3 = (undefined4 *)Surface_ComputeNormalOrDown(local_5c);
    *(undefined4 *)(in_ECX + 0xd8) = *puVar3;
    *(undefined4 *)(in_ECX + 0xdc) = puVar3[1];
    *(undefined4 *)(in_ECX + 0xe0) = puVar3[2];
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  if ((*(int *)(iVar4 + 0xa8) != DAT_01277b08) || (*(int *)(iVar4 + 0xac) != DAT_01277b0c)) {
    piVar5 = (int *)HandleTable_ResolvePtr();
    Wrap_0087e4d0(0);
    iVar6 = Handle_ResolveObject();
    uStack_50 = *(undefined4 *)(iVar6 + 0x90);
    uStack_4c = *(undefined4 *)(iVar6 + 0x94);
    uStack_48 = *(undefined4 *)(iVar6 + 0x98);
    uStack_44 = *(undefined4 *)(iVar6 + 0x9c);
    uStack_40 = *(undefined4 *)(iVar6 + 0xa0);
    uStack_3c = *(undefined4 *)(iVar6 + 0xa4);
    uStack_38 = *(undefined4 *)(iVar6 + 0xa8);
    uStack_34 = *(undefined4 *)(iVar6 + 0xac);
    uStack_30 = *(undefined4 *)(iVar6 + 0xb0);
    uStack_2c = *(undefined4 *)(iVar6 + 0xb4);
    uStack_28 = *(undefined4 *)(iVar6 + 0xb8);
    uStack_24 = *(undefined4 *)(iVar6 + 0xbc);
    Matrix_BuildOrthonormalFrame(in_ECX + 0xd8,2,1,0);
    pOVar7 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (pOVar7 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)appuStack_68,&PTR_s_bad_allocation_0110482c,1);
      appuStack_68[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_68,(ThrowInfo *)&DAT_01050758);
    }
    pcVar14 = Entity_CloneFromTemplate;
    uVar13 = 0;
    uVar12 = 0;
    puVar3 = &uStack_50;
    uVar11 = 0;
    uVar10 = 3;
    uStack_14 = 0;
    uVar8 = Handle_ResolveAndQuery(auStack_6c);
    piVar9 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (pOVar7,iVar4 + 0xa8,uVar8,uVar10,uVar11,puVar3,uVar12,uVar13,pcVar14)
    ;
    iVar4 = *piVar9;
    uStack_14 = 0xffffffff;
    uVar8 = (**(code **)(*piVar5 + 0x98))(piVar5,piVar5,0,0,0,0,1,0);
    (**(code **)(iVar4 + 0x18))(uVar8);
    piVar9[0x21] = piVar5[0x20];
    (**(code **)(*piVar9 + 8))();
  }
  ExceptionList = local_1c;
  return;
}



// 00877b10  sr::Teleport::vf31

void __thiscall sr::Teleport::vf31(Teleport *this,float *param_2)

{
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  Entity_GetPositionWithOffset(&local_18);
  local_24 = *param_2;
  if (((local_24 == 3.4028235e+38) && (param_2[1] == 3.4028235e+38)) &&
     (param_2[2] == 3.4028235e+38)) {
    Obj_RotateVectorByEuler(&local_c);
    local_24 = local_18 + local_c * 1000.0;
    local_20 = local_14 + local_8 * 1000.0;
    local_1c = local_10 + local_4 * 1000.0;
  }
  else {
    local_20 = param_2[1];
    local_1c = param_2[2];
  }
  List_ForEachCallback(&local_18,&local_24);
  Resurrection::vf30((Resurrection *)this,&local_18,&local_24);
  return;
}



// 00877ca0  Emitter_SpawnAlongPath

/* AI guess (low): Emitter_SpawnAlongPath - random-indexed samples along path spawn points
   AI name (med): random path samples spawn points, loop until count exhausted */

void Emitter_SpawnAlongPath(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint3 uVar4;
  int iVar5;
  int iVar6;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(param_1 + 0x14c);
  local_20 = *(int *)(param_1 + 0x140);
  local_1c = *(int *)(param_1 + 0x144);
  fVar2 = *(float *)(param_1 + 0x150);
  iVar6 = *(int *)(param_1 + 0x148);
  uVar4 = Rand_NextWord();
  iVar3 = *(int *)(param_2 + 0x15c);
  fVar1 = (float)uVar4 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  if ((((local_20 != DAT_01277b08) || (local_1c != DAT_01277b0c)) && (0.0 < fVar1)) && (0 < iVar6))
  {
    do {
      iVar5 = Rand_NextWord();
      iVar5 = *(int *)(*(int *)(param_2 + 0x158) + 4 + (iVar5 % (iVar3 + -1)) * 4);
      local_c = *(float *)(iVar5 + 0xb4);
      local_8 = *(float *)(iVar5 + 0xb8);
      local_4 = *(float *)(iVar5 + 0xbc);
      local_18 = local_c - *param_3;
      local_14 = local_8 - param_3[1];
      local_10 = local_4 - param_3[2];
      Connect_ForwardIfValidObj(&local_20,0,0xffffffff,&local_c,0,0xffffffff,&local_18,fVar1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



// 00877e40  sr::Teleport::vf3C

undefined1 __thiscall
sr::Teleport::vf3C(Teleport *this,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
                  undefined4 *param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  undefined1 local_d;
  
  iVar3 = (this->base).field_28;
  local_d = 0;
  if ((iVar3 == 1) || (iVar3 == 5)) {
    fVar8 = (float10)Timer_GetProgressFraction();
    fVar1 = (float)fVar8;
    fVar8 = (float10)Prop_GetProgressFraction();
    if ((this->base).field_28 == 1) {
      iVar3 = Ref_GetOrRefresh();
    }
    else {
      iVar3 = Ref_GetOrRefreshB();
      fVar1 = 1.0 - (float)fVar8;
    }
    if ((iVar3 != 0) && (iVar4 = Obj_SetActiveWithNotify(param_4,param_3,0), iVar4 != 0)) {
      Registry_ForEachEntry(param_2);
      iVar2 = *(int *)(iVar3 + 0x4c);
      iVar7 = 0;
      if (0 < iVar2) {
        iVar6 = 0;
        do {
          iVar5 = Table_AllocEntry16(param_2,*(undefined2 *)(*(int *)(iVar3 + 0x48) + iVar7 * 4),
                                     *(int *)(iVar3 + 0x50) + iVar6);
          if (iVar5 == 0) {
            return 0;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 0x10;
        } while (iVar7 < iVar2);
      }
      *(float *)(param_3 + 0x1dc) = fVar1;
      *param_5 = iVar4;
      *param_6 = 0xf;
      local_d = 1;
      Obj_InitOnce(param_2);
    }
  }
  return local_d;
}



// 00877fb0  sr::Teleport::vf17

void __thiscall sr::Teleport::vf17(Teleport *this,float param_2)

{
  float fVar1;
  
  if ((this->field_13f != false) &&
     (fVar1 = this->field_140 - param_2, this->field_140 = fVar1, fVar1 <= 0.0)) {
    this->field_13f = false;
    std::bad_alloc::ctor_dtor();
  }
  Gust::vf17((Gust *)this,param_2);
  return;
}



// 00878010  std::bad_alloc::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void std::bad_alloc::ctor_dtor(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  uint3 uVar3;
  uint uVar4;
  int *piVar5;
  OrderFormProjectile *pOVar6;
  int in_ECX;
  int iVar7;
  float fVar8;
  undefined1 auStack_cd84 [2];
  undefined1 auStack_cd82 [10];
  int local_cd78;
  float fStack_cd74;
  float fStack_cd70;
  float fStack_cd6c;
  float fStack_cd68;
  float fStack_cd64;
  float fStack_cd60;
  int local_cd5c;
  float *local_cd58;
  int iStack_cd54;
  undefined4 uStack_cd50;
  undefined4 uStack_cd4c;
  undefined4 uStack_cd48;
  undefined4 uStack_cd44;
  undefined4 uStack_cd40;
  undefined4 uStack_cd3c;
  undefined4 uStack_cd38;
  undefined4 uStack_cd34;
  undefined4 uStack_cd30;
  float fStack_cd2c;
  float fStack_cd28;
  float fStack_cd24;
  float *local_cd1c;
  int iStack_cd18;
  int iStack_cd14;
  OrderFormProjectile *pOStack_cd10;
  float fStack_cd0c;
  float fStack_cd08;
  float fStack_cd04;
  undefined4 uStack_cd00;
  undefined4 uStack_ccfc;
  undefined4 uStack_ccf8;
  undefined4 uStack_ccf4;
  undefined4 uStack_ccf0;
  undefined4 uStack_ccec;
  undefined4 uStack_cce8;
  undefined4 uStack_cce4;
  undefined4 uStack_cce0;
  undefined4 uStack_ccdc;
  undefined4 uStack_ccd8;
  undefined4 uStack_ccd4;
  undefined4 uStack_ccd0;
  undefined4 uStack_cccc;
  undefined4 uStack_ccc8;
  undefined4 uStack_ccc4;
  undefined4 uStack_ccc0;
  undefined4 uStack_ccbc;
  undefined4 uStack_ccb8;
  undefined4 uStack_ccb4;
  undefined4 uStack_ccb0;
  undefined4 uStack_ccac;
  undefined4 uStack_cca8;
  undefined4 uStack_cca4;
  float fStack_cca0;
  float fStack_cc9c;
  float fStack_cc98;
  float local_cc94;
  float fStack_cc90;
  float fStack_cc8c;
  float local_cc88;
  float fStack_cc84;
  float fStack_cc80;
  undefined1 local_cc7c [4];
  undefined **appuStack_cc78 [3];
  undefined **appuStack_cc6c [3];
  double dStack_cc60;
  ParamErrorBase local_cc58 [12];
  ParamErrorBase local_6640 [12];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e60da2;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_cd84;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_cd84 + -0xc);
  ExceptionList = &local_1c;
  local_cd5c = param_2;
  piVar5 = (int *)(param_1 + 0x128);
  local_cd58 = param_3;
  local_cd1c = param_4;
  local_cd78 = param_1;
  if ((((*piVar5 != DAT_01277b08) || (*(int *)(param_1 + 300) != DAT_01277b0c)) ||
      (*(int *)(param_1 + 0x130) != DAT_01277b08)) || (*(int *)(param_1 + 0x134) != DAT_01277b0c)) {
    Transform_ComputeWorldPoints(0,&local_cc94,&local_cc88,local_cc7c);
    if ((*(char *)(in_ECX + 0x13c) == '\0') &&
       ((*piVar5 != DAT_01277b08 || (*(int *)(param_1 + 300) != DAT_01277b0c)))) {
      Connect::ParamErrorBase::ctor_dtor(local_cc58,uVar4);
      local_14 = 0;
      piVar5 = (int *)Resource_LoadAndPublish(piVar5,local_cc58);
      (**(code **)(*piVar5 + 0x40))(in_ECX + 0xf4);
      *(undefined1 *)(in_ECX + 0x13c) = 1;
      local_14 = 0xffffffff;
      local_cc58[0].vftable = Connect::ParamErrorBase::vftable;
      if (local_cc58[0].field_04 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (local_cc58[0].field_04,4,*(int *)((int)local_cc58[0].field_04 + -4),
                   StrBuf_Release);
        Mem_FreeOrRelease((int)local_cc58[0].field_04 + -4,DAT_011e86d8);
      }
    }
    if ((*(char *)(in_ECX + 0x13d) == '\0') &&
       ((iVar7 = local_cd78 + 0x130, *(int *)(local_cd78 + 0x130) != DAT_01277b08 ||
        (*(int *)(local_cd78 + 0x134) != DAT_01277b0c)))) {
      Connect::ParamErrorBase::ctor_dtor(local_6640,uVar4);
      local_14 = 1;
      piVar5 = (int *)Resource_LoadAndPublish(iVar7,local_6640);
      (**(code **)(*piVar5 + 0x40))(in_ECX + 0x118);
      *(undefined1 *)(in_ECX + 0x13d) = 1;
      local_14 = 0xffffffff;
      local_6640[0].vftable = Connect::ParamErrorBase::vftable;
      if (local_6640[0].field_04 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (local_6640[0].field_04,4,*(int *)((int)local_6640[0].field_04 + -4),
                   StrBuf_Release);
        Mem_FreeOrRelease((int)local_6640[0].field_04 + -4,DAT_011e86d8);
      }
    }
    pfVar2 = local_cd58;
    uStack_ccd0 = 0x3f800000;
    uStack_cccc = 0;
    uStack_ccc8 = 0;
    uStack_ccc4 = 0;
    uStack_ccc0 = 0x3f800000;
    uStack_ccbc = 0;
    uStack_ccb8 = 0;
    uStack_ccb4 = 0;
    uStack_ccb0 = 0x3f800000;
    uStack_ccac = 0;
    uStack_cca8 = 0;
    uStack_cca4 = 0;
    Matrix_BuildOrthonormalFrame(local_cd58,2,1,0);
    uStack_cd00 = 0x3f800000;
    uStack_ccf0 = 0x3f800000;
    uStack_cce0 = 0x3f800000;
    uStack_ccfc = 0;
    uStack_ccf8 = 0;
    uStack_ccf4 = 0;
    uStack_ccec = 0;
    uStack_cce8 = 0;
    uStack_cce4 = 0;
    uStack_ccdc = 0;
    uStack_ccd8 = 0;
    uStack_ccd4 = 0;
    fStack_cca0 = -0.0 - *pfVar2;
    fStack_cc9c = -0.0 - pfVar2[1];
    fStack_cc98 = -0.0 - pfVar2[2];
    Matrix_BuildOrthonormalFrame(&fStack_cca0,2,1,0);
    iStack_cd54 = 0;
    if (0 < *(int *)(local_cd78 + 0x124)) {
      dStack_cc60 = 1.7000000476837158;
      do {
        uVar3 = Rand_NextWord();
        fVar8 = (float)((double)((float)uVar3 * DAT_0126e4b8) * dStack_cc60 + 0.0);
        fVar1 = 1.0 - fVar8;
        fStack_cd0c = local_cc94 * fVar1 + local_cc88 * fVar8;
        fStack_cd08 = fStack_cc90 * fVar1 + fStack_cc84 * fVar8;
        uVar4 = *(uint *)(local_cd5c + 0x60) & 0xffff;
        iStack_cd18 = (&g_HandleTable)[uVar4 * 2];
        iStack_cd14 = (&g_HandleTable_check)[uVar4 * 2];
        fStack_cd04 = fStack_cc8c * fVar1 + fStack_cc80 * fVar8;
        if (iStack_cd14 == *(int *)(local_cd5c + 0x60)) {
          iVar7 = iStack_cd18;
        }
        else {
          iVar7 = 0;
        }
        fStack_cd74 = *local_cd1c + (fStack_cd0c - *(float *)(iVar7 + 0xb4));
        fStack_cd70 = local_cd1c[1] + (fStack_cd08 - *(float *)(iVar7 + 0xb8));
        fStack_cd6c = (fStack_cd04 - *(float *)(iVar7 + 0xbc)) + local_cd1c[2];
        Rand_NextWord();
        fStack_cd74 = fStack_cd74 - *local_cd58;
        fStack_cd70 = fStack_cd70 - local_cd58[1];
        fStack_cd6c = fStack_cd6c - local_cd58[2];
        uStack_cd50 = uStack_ccd0;
        uStack_cd4c = uStack_cccc;
        uStack_cd48 = uStack_ccc8;
        uStack_cd44 = uStack_ccc4;
        uStack_cd40 = uStack_ccc0;
        uStack_cd3c = uStack_ccbc;
        uStack_cd38 = uStack_ccb8;
        uStack_cd34 = uStack_ccb4;
        uStack_cd30 = uStack_ccb0;
        fStack_cd68 = *local_cd58 + fStack_cd74;
        fStack_cd64 = fStack_cd70 + local_cd58[1];
        fStack_cd60 = fStack_cd6c + local_cd58[2];
        if (*(char *)(in_ECX + 0x13c) != '\0') {
          fStack_cd2c = fStack_cd74;
          fStack_cd28 = fStack_cd70;
          fStack_cd24 = fStack_cd6c;
          pOVar6 = (OrderFormProjectile *)Mem_AllocWithTlsHeap(0xc0,DAT_011e86d8);
          if (pOVar6 == (OrderFormProjectile *)0x0) {
            std::exception::exception((exception *)appuStack_cc6c,&PTR_s_bad_allocation_0110482c,1);
            appuStack_cc6c[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_cc6c,(ThrowInfo *)&DAT_01050758);
          }
          local_14 = 2;
          pOStack_cd10 = pOVar6;
          piVar5 = (int *)sr::OrderFormProjectile::ctor_dtor
                                    (pOVar6,local_cd78 + 0x128,3,in_ECX + 0xf4,&uStack_cd50,0,0,0,
                                     Snapshot_CopyObjectState);
          local_14 = 0xffffffff;
          Class_SetFromRecord(in_ECX,1,0);
          Anim_SetParamsAndFlag(0,&fStack_cd68);
          (**(code **)(*piVar5 + 8))();
        }
        uStack_cd50 = uStack_cd00;
        uStack_cd4c = uStack_ccfc;
        uStack_cd48 = uStack_ccf8;
        uStack_cd44 = uStack_ccf4;
        uStack_cd40 = uStack_ccf0;
        uStack_cd3c = uStack_ccec;
        uStack_cd38 = uStack_cce8;
        uStack_cd34 = uStack_cce4;
        uStack_cd30 = uStack_cce0;
        fStack_cd2c = fStack_cd68;
        fStack_cd28 = fStack_cd64;
        fStack_cd24 = fStack_cd60;
        fStack_cd68 = fStack_cd74;
        fStack_cd64 = fStack_cd70;
        fStack_cd60 = fStack_cd6c;
        if (*(char *)(in_ECX + 0x13d) != '\0') {
          pOVar6 = (OrderFormProjectile *)Mem_AllocWithTlsHeap(0xc0,DAT_011e86d8);
          if (pOVar6 == (OrderFormProjectile *)0x0) {
            std::exception::exception((exception *)appuStack_cc78,&PTR_s_bad_allocation_0110482c,1);
            appuStack_cc78[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_cc78,(ThrowInfo *)&DAT_01050758);
          }
          local_14 = 3;
          pOStack_cd10 = pOVar6;
          piVar5 = (int *)sr::OrderFormProjectile::ctor_dtor
                                    (pOVar6,local_cd78 + 0x130,3,in_ECX + 0x118,&uStack_cd50,0,0,0,
                                     Snapshot_CopyObjectState);
          local_14 = 0xffffffff;
          Class_SetFromRecord(in_ECX,1,0);
          Anim_SetParamsAndFlag(0,&fStack_cd68);
          (**(code **)(*piVar5 + 8))();
        }
        iStack_cd54 = iStack_cd54 + 1;
      } while (iStack_cd54 < *(int *)(local_cd78 + 0x124));
    }
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_cd84);
  return;
}



// 00878970  sr::Teleport::vf18

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::Teleport::vf18(Teleport *this)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  OrderFormsrEvent *pOVar8;
  uint uVar9;
  float *pfVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  bool *pbVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  code *pcVar17;
  undefined1 auStack_c2 [14];
  OrderFormsrEvent *pOStack_b4;
  OrderFormsrEvent *pOStack_b0;
  int iStack_ac;
  undefined8 local_a8;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined1 auStack_50 [36];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e60dec;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (this->field_13e != false) {
    piVar3 = (int *)HandleTable_ResolvePtr(DAT_01106d90 ^ (uint)(auStack_c2 + -0xe));
    iVar4 = Table_LookupIdValueC();
    iVar5 = Handle_ResolveObject();
    local_90 = *(undefined4 *)(iVar5 + 0x90);
    local_8c = *(undefined4 *)(iVar5 + 0x94);
    local_88 = *(undefined4 *)(iVar5 + 0x98);
    local_84 = *(undefined4 *)(iVar5 + 0x9c);
    local_80 = *(undefined4 *)(iVar5 + 0xa0);
    local_7c = *(undefined4 *)(iVar5 + 0xa4);
    local_78 = *(undefined4 *)(iVar5 + 0xa8);
    local_74 = *(undefined4 *)(iVar5 + 0xac);
    local_70 = *(undefined4 *)(iVar5 + 0xb0);
    local_6c = *(float *)(iVar5 + 0xb4);
    local_68 = *(float *)(iVar5 + 0xb8);
    local_64 = *(float *)(iVar5 + 0xbc);
    local_a0 = this->field_e4[2];
    uVar16 = 0;
    uVar14 = 0;
    local_a8 = *(undefined8 *)this->field_e4;
    uVar9 = (uint)*(byte *)(iVar4 + 0x184);
    puVar11 = &local_a8;
    pfVar10 = this->field_d8;
    uVar6 = HandleTable_ResolveE(pfVar10,puVar11,uVar9,0,0);
    cVar2 = Trace_SweepAgainstWorld(uVar6,pfVar10,puVar11,uVar9,uVar14,uVar16);
    if (cVar2 != '\0') {
      piVar7 = (int *)Table_GetEntryIfValidB();
      if (piVar7 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar7 + 0x4c))();
        if (cVar2 != '\0') {
          (**(code **)(*piVar7 + 0xd0))(0x11);
        }
      }
      fStack_9c = (float)local_a8 - local_6c;
      fStack_98 = local_a8._4_4_ - local_68;
      fStack_94 = local_a0 - local_64;
      fVar1 = fStack_9c * fStack_9c + fStack_98 * fStack_98 + fStack_94 * fStack_94;
      if (0.1 <= SQRT(fVar1)) {
        fStack_54 = 1.0 / SQRT(fVar1);
        fStack_5c = fStack_54 * fStack_9c;
        fStack_58 = fStack_98 * fStack_54;
        fStack_54 = fStack_94 * fStack_54;
        Obj_CopyState12(&local_90);
        Matrix_BuildOrthonormalFrame(&fStack_5c,2,1,0);
        cVar2 = Obj_IsActiveOrGlobalFlag();
        if (cVar2 != '\0') {
          this->field_f0 = this->field_f0 + 1 & 7;
        }
        if (((*(int *)(iVar4 + 0xb0) != DAT_01277b08) || (*(int *)(iVar4 + 0xb4) != DAT_01277b0c))
           && ((this->base).flag_3c == false)) {
          (this->base).hdl_44 = 0;
          pOVar8 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
          uStack_14 = 0;
          pOStack_b4 = pOVar8;
          if (pOVar8 == (OrderFormsrEvent *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            pcVar17 = Entity_CloneFromTemplate;
            uVar15 = 0;
            pbVar13 = &(this->base).flag_3c;
            puVar12 = auStack_50;
            uVar16 = 0;
            uVar14 = 3;
            uVar6 = Handle_ResolveAndQuery(&pOStack_b0);
            piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                      (pOVar8,iVar4 + 0xb0,uVar6,uVar14,uVar16,puVar12,pbVar13,
                                       uVar15,pcVar17);
          }
          iStack_ac = *piVar7;
          uStack_14 = 0xffffffff;
          uVar6 = (**(code **)(*piVar3 + 0x98))(piVar3,piVar3,0,0,0,0,0,0);
          (**(code **)(iStack_ac + 0x18))(uVar6);
          pcVar17 = *(code **)(*piVar7 + 8);
          piVar7[0x21] = piVar3[0x20];
          (*pcVar17)();
        }
        iVar5 = Handle_ResolveObject();
        std::bad_alloc::ctor_dtor(iVar4,piVar3,&fStack_9c,iVar5 + 0xb4);
        Emitter_SpawnAlongPath(iVar4,piVar3,&fStack_9c);
        if ((*(int *)(iVar4 + 0x138) != DAT_01277b08) || (*(int *)(iVar4 + 0x13c) != DAT_01277b0c))
        {
          iVar5 = Handle_ResolveObject();
          uStack_2c = *(undefined4 *)(iVar5 + 0xb4);
          uStack_28 = *(undefined4 *)(iVar5 + 0xb8);
          uStack_24 = *(undefined4 *)(iVar5 + 0xbc);
          pOStack_b0 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
          uStack_14 = 1;
          if (pOStack_b0 == (OrderFormsrEvent *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            pOStack_b4 = (OrderFormsrEvent *)0x3b;
            piVar7 = (int *)OrderFormsrEvent::ctor_dtor
                                      (pOStack_b0,iVar4 + 0x138,&pOStack_b4,3,0,auStack_50,0,0,
                                       Entity_CloneFromTemplate);
          }
          iVar4 = *piVar7;
          uStack_14 = 0xffffffff;
          uVar6 = (**(code **)(*piVar3 + 0x98))(piVar3,piVar3,0,0,0,0,0,0);
          (**(code **)(iVar4 + 0x18))(uVar6);
          pcVar17 = *(code **)(*piVar7 + 8);
          piVar7[0x21] = piVar3[0x20];
          (*pcVar17)();
        }
        goto LAB_00878e72;
      }
    }
    (**(code **)((int)(this->base).base.base.base.base.base.vftable + 0x8c))(1);
    (this->base).field_b8 = true;
  }
LAB_00878e72:
  this->field_13e = false;
  ExceptionList = local_1c;
  return;
}



// 00878e90  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  uint uVar1;
  uint uVar2;
  OrderFormsrEvent *pOVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined1 auStack_92 [2];
  int local_90;
  undefined4 uStack_7c;
  OrderFormsrEvent *local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined **appuStack_5c [3];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e60e26;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_92 + -0xe);
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x38)) {
    piVar6 = (int *)0x0;
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_90 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_90 = 0;
  }
  local_68 = param_4 - param_1;
  local_64 = param_5 - param_2;
  local_60 = param_6 - param_3;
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
  if (((_DAT_01277a08 < ABS(local_68 - DAT_012779f8)) ||
      (_DAT_01277a0c < ABS(local_64 - DAT_012779fc))) ||
     (_DAT_01277a10 < ABS(local_60 - DAT_01277a00))) {
    local_6c = 1.0 / SQRT(local_68 * local_68 + local_64 * local_64 + local_60 * local_60);
    local_74 = local_6c * local_68;
    local_70 = local_64 * local_6c;
    local_6c = local_60 * local_6c;
  }
  else {
    local_74 = -0.0 - (float)piVar6[0x2f4];
    local_70 = -0.0 - (float)piVar6[0x2f5];
    local_6c = -0.0 - (float)piVar6[0x2f6];
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = param_1;
  local_28 = param_2;
  local_50 = 0x3f800000;
  local_40 = 0x3f800000;
  local_30 = 0x3f800000;
  local_24 = param_3;
  Matrix_BuildOrthonormalFrame(&local_74,2,1,0);
  if (((*(int *)(local_90 + 0xb0) != DAT_01277b08) || (*(int *)(local_90 + 0xb4) != DAT_01277b0c))
     && (*(char *)(in_ECX + 0x3c) == '\0')) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
    pOVar3 = (OrderFormsrEvent *)ctor_dtor(0x100,uVar1);
    local_14 = 0;
    if (pOVar3 == (OrderFormsrEvent *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      pcVar12 = Entity_CloneFromTemplate;
      uVar11 = 0;
      iVar10 = in_ECX + 0x3c;
      puVar9 = &local_50;
      uVar8 = 0;
      uVar7 = 3;
      uVar4 = Handle_ResolveAndQuery(&local_78);
      piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                (pOVar3,local_90 + 0xb0,uVar4,uVar7,uVar8,puVar9,iVar10,uVar11,
                                 pcVar12);
    }
    iVar10 = *piVar5;
    local_14 = 0xffffffff;
    uVar4 = (**(code **)(*piVar6 + 0x98))(piVar6,piVar6,0,0,0,0,0,0);
    (**(code **)(iVar10 + 0x18))(uVar4);
    pcVar12 = *(code **)(*piVar5 + 8);
    piVar5[0x21] = piVar6[0x20];
    (*pcVar12)();
  }
  ctor_dtor(local_90,piVar6,&local_68,&param_4);
  Emitter_SpawnAlongPath(local_90,piVar6,&local_68);
  if ((*(int *)(local_90 + 0x138) != DAT_01277b08) || (*(int *)(local_90 + 0x13c) != DAT_01277b0c))
  {
    local_2c = param_4;
    local_28 = param_5;
    local_24 = param_6;
    local_78 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (local_78 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)appuStack_5c,&PTR_s_bad_allocation_0110482c,1);
      appuStack_5c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_5c,(ThrowInfo *)&DAT_01050758);
    }
    local_14 = 1;
    uStack_7c = 0x3b;
    piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (local_78,local_90 + 0x138,&uStack_7c,3,0,&local_50,0,0,
                               Entity_CloneFromTemplate);
    iVar10 = *piVar5;
    local_14 = 0xffffffff;
    uVar4 = (**(code **)(*piVar6 + 0x98))(0,0,0,0,0,0,0,0);
    (**(code **)(iVar10 + 0x18))(uVar4);
    piVar5[0x21] = piVar6[0x20];
    (**(code **)(*piVar5 + 8))();
  }
  ExceptionList = local_1c;
  return;
}



// 00879430  Global_ReleaseInstanceF

/* AI name (med): releases global object via virtual deleter */

void Global_ReleaseInstanceF(void)

{
  if (DAT_01959cf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cf4)(1);
  }
  DAT_01959cf4 = (undefined4 *)0x0;
  return;
}



// 00879450  Serialize_WriteHeader
// (thunk/external - skipped)

// 00879870  sr::Minion::vf01

void __thiscall
sr::Minion::vf01(Minion *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959cf4);
  Magic::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 008798a0  Adept::Component::vf02
// (thunk/external - skipped)

// 008798e0  Handle_GetValueIfValid

/* AI name (med): Returns stored value when handle matches */

undefined4 Handle_GetValueIfValid(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008799e0  Table_GetByHandle

/* AI name (med): Returns table entry when handle generation matches */

undefined4 Table_GetByHandle(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00879bf0  sr::MinionDamageAppliedCallback::vf00

void __thiscall
sr::MinionDamageAppliedCallback::vf00(MinionDamageAppliedCallback *this,char param_2)

{
  uint uVar1;
  
  uVar1 = this->field_04 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->field_04) && ((&g_HandleTable)[uVar1 * 2] != 0)) {
    *(bool *)((&g_HandleTable)[uVar1 * 2] + 0x905) = param_2 != '\0';
  }
  return;
}



// 00879c50  sr::Minion::vf1C

void __thiscall sr::Minion::vf1C(Minion *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (this->base).base.base.base.hRef & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != (this->base).base.base.base.hRef) {
    iVar2 = 0;
  }
  if (((((*(int *)(iVar2 + 0xf8) != DAT_01277b08) || (*(int *)(iVar2 + 0xfc) != DAT_01277b0c)) ||
       (*(int *)(iVar2 + 0x100) != DAT_01277b08)) || (*(int *)(iVar2 + 0x104) != DAT_01277b0c)) &&
     (Gust::vf1C((Gust *)this,param_2), (this->base).field_28 == 0)) {
    this->field_f0 = true;
    this->field_f4 = 2.0;
  }
  return;
}



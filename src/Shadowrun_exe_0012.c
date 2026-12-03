// Ghidra decompile of Shadowrun.exe - chunk 12

// 0051fc70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2710,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  *puVar1 = *(undefined4 *)(in_ECX + 0x54);
  return;
}



// 0051fcc0  Wrap_MaskLowAndStore8

/* AI guess (low): Wrap_ReleaseBlock8 - forwards 8-byte release
   AI guess (low): Wrap_MaskLowAndStore8 - passes 8-byte mask to Bits_MaskLowAndStore
   AI name (med): Passes 8-byte value to Bits_MaskLowAndStore */

void Wrap_MaskLowAndStore8(undefined4 param_1,undefined4 *param_2)

{
  param_2 = (undefined4 *)*param_2;
  Bits_MaskLowAndStore(&param_2,8);
  return;
}



// 0051fce0  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2710,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  Bits_SignExtendFromWidth(puVar1,8);
  return puVar1;
}



// 0051fda0  Adept::Team::ctor_dtor

void __thiscall Adept::Team::ctor_dtor(Team *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e36983;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if (*(int *)(this + 0x5c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x5c),DAT_011e86d8);
  }
  Obj_ClearPoisonAAAA_004eaa00(uVar1);
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Receiver::ctor_dtor((Receiver *)this);
  ExceptionList = local_c;
  return;
}



// 0051fe20  Pool_ReleaseIfCheckTrue

/* AI guess (low): Unk_CheckThenCall_0051fe20 - conditional call after helper check
   AI name (med): releases node when helper check returns true */

void Pool_ReleaseIfCheckTrue(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = Table_FindByHandle16(param_1);
  if (cVar1 != '\0') {
    Pool_ReleaseNodeByKey(param_1);
  }
  return;
}



// 0051fe50  Adept::Team::vf00

Team * __thiscall Adept::Team::vf00(Team *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0051fe80  Adept::Team::vf01

void __thiscall Adept::Team::vf01(Team *this,int *param_2,uint *param_3,int param_4)

{
  Team *pTVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  uint *unaff_retaddr;
  
  iVar6 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_012793e0);
  Receiver::vf01((Receiver *)this,param_2,uVar4,iVar6);
  if (*(int *)(param_4 + 0xc) < 1) {
    FUN_004e9230(param_2,this + 0x2c);
    (**(code **)(*param_2 + 0x18))(this + 0x30,0x10);
    FUN_004eaa20(param_2,this + 0x50);
    pTVar1 = this + 0x5c;
    if ((*param_3 & 0xfff00000) < 0x200000) {
      if (*(int *)(this + 0x60) != 0xb) {
        pvVar5 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*(int *)pTVar1 != 0) {
          iVar6 = *(int *)(this + 0x60);
          if (iVar6 < 0xc) goto joined_r0x0051ff61;
          iVar6 = 0xb;
          do {
            iVar3 = *(int *)pTVar1;
            iVar2 = iVar6 * 8;
            iVar6 = iVar6 + -1;
            *(undefined4 *)((int)pvVar5 + iVar6 * 8) = *(undefined4 *)(iVar3 + -8 + iVar2);
            *(undefined4 *)((int)pvVar5 + iVar6 * 8 + 4) = *(undefined4 *)(iVar3 + 4 + iVar6 * 8);
joined_r0x0051ff61:
          } while (iVar6 != 0);
          Mem_FreeOrRelease(*(int *)pTVar1,DAT_011e86d8);
        }
        *(void **)pTVar1 = pvVar5;
        *(undefined4 *)(this + 0x60) = 0xb;
        param_3 = unaff_retaddr;
      }
      (**(code **)(*param_2 + 0x18))(*(int *)pTVar1,8);
    }
    else {
      Vec_Resize8Byte(param_2,pTVar1);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x40,0x10);
      Value_DecodeXorAndForward(pTVar1);
      return;
    }
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x3c);
    Value_DecodeXorAndForward(pTVar1);
  }
  return;
}



// 00520000  Adept::Team::vf02

void __thiscall Adept::Team::vf02(Team *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Archive_WritePtr(param_2,this + 0x2c);
    (**(code **)(*param_2 + 0x1c))(this + 0x30,0x10);
    Stream_WriteU32(param_2,this + 0x50);
    Stream_WritePairArray(param_2,this + 0x5c);
    (**(code **)(*param_2 + 0x1c))(this + 0x40,0x10);
  }
  return;
}



// 00520020  Obj_SerializeHeaderSeq

/* AI guess (low): Unk_InitSequence_00520020 - Decrements field, calls vtable, runs two init helpers
   AI guess (low): Obj_SerializeHeaderSequence - decrements counter, writes header via stream
   helpers
   AI name (med): Decrements counter, writes header via stream helpers */

void Obj_SerializeHeaderSeq(void)

{
  code *in_EDX;
  int unaff_EBX;
  int *unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000004;
  
  *(int *)(unaff_EBX + 0x1c528b16) = *(int *)(unaff_EBX + 0x1c528b16) + -1;
  uStack00000004 = 0x10;
  (*in_EDX)();
  Stream_WriteU32();
  Stream_WritePairArray();
  (**(code **)(*unaff_ESI + 0x1c))(unaff_EDI + 0x40,0x10);
  return;
}



// 00520053  CXUIMultiColDisplayList::vf08

void __thiscall CXUIMultiColDisplayList::vf08(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  code *pcVar4;
  code *in_EAX;
  int unaff_EBX;
  char in_CF;
  
  pcVar1 = (char *)(unaff_EBX + -0x74a8bf39);
  cVar2 = *pcVar1;
  cVar3 = *pcVar1 + (char)in_EAX;
  *pcVar1 = cVar3 + in_CF;
  pcVar4 = (code *)swi(4);
  if (SCARRY1(cVar2,(char)in_EAX) != SCARRY1(cVar3,in_CF)) {
    in_EAX = (code *)(*pcVar4)();
  }
  (*in_EAX)();
  return;
}



// 00520070  List_InsertNodeValue

/* AI name (med): allocates list node and links after head */

void List_InsertNodeValue(int param_1)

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



// 005200c0  Adept::Team::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

Team * __thiscall Adept::Team::ctor_dtor(Team *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e369c9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Receiver::ctor_dtor((Receiver *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  local_4._0_1_ = 1;
  Class_SetHandle(0xff);
  Obf_StoreEncodedValue(0);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x2c) = param_2;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  *(undefined4 *)(this + 0x30) = DAT_01279300;
  *(undefined4 *)(this + 0x34) = DAT_01279304;
  *(undefined4 *)(this + 0x38) = DAT_01279308;
  *(undefined4 *)(this + 0x3c) = DAT_0127930c;
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  *(undefined4 *)(this + 0x40) = DAT_01279300;
  *(undefined4 *)(this + 0x44) = DAT_01279304;
  *(undefined4 *)(this + 0x48) = DAT_01279308;
  *(undefined4 *)(this + 0x4c) = DAT_0127930c;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  ExceptionList = local_c;
  return this;
}



// 00520280  List_InsertIfNotFlagged

/* AI guess (low): Unk_Forward_00520280 - Calls two helpers after a parameter
   AI name (med): inserts value into list when helper check false */

void List_InsertIfNotFlagged(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = Table_FindByHandle16(param_1);
  if (cVar1 == '\0') {
    List_InsertNodeValue(param_1);
  }
  return;
}



// 005202b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e36a14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2710,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"Adept::Team");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_012793e0 = ctor_dtor(local_24,DAT_01279084,8,0x79,3,&DAT_00f21b24,&LAB_00520250,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005203b0  ReleaseGlobalPtr_005203b0

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_005203b0(void)

{
  if (DAT_012793e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793e4)(1);
  }
  DAT_012793e4 = (undefined4 *)0x0;
  return;
}



// 00520410  Adept::AI_MapProperties::ctor_dtor

void __thiscall Adept::AI_MapProperties::ctor_dtor(AI_MapProperties *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00520440  Adept::AI_MapProperties::vf01

void __thiscall
Adept::AI_MapProperties::vf01(AI_MapProperties *this,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  undefined1 auStack_1e [2];
  undefined4 uStack_1c;
  undefined1 auStack_6 [2];
  undefined4 uStack_4;
  
  uStack_1c = param_4;
  Table_FindIndexBinary();
  Stub_NoOp_46d8a0();
  if (*(int *)(param_4 + 0xc) < 1) {
    if ((*param_3 & 0xfff00000) < 0x400000) {
      uStack_1c = 4;
      (**(code **)(*param_2 + 0x18))();
      (**(code **)(*param_2 + 0x18))();
      (**(code **)(*param_2 + 0x18))(&uStack_4);
      (**(code **)(*param_2 + 0x18))(auStack_6 + -6,4);
      (**(code **)(*param_2 + 0x18))(auStack_1e + 10,4);
      (**(code **)(*param_2 + 0x18))(&uStack_1c,4);
      (**(code **)(*param_2 + 0x18))(auStack_1e + -6,4);
      (**(code **)(*param_2 + 0x18))(auStack_1e + -0xe,4);
      if (0x1fffff < (*param_3 & 0xfff00000)) {
        uStack_1c = 8;
        uStack_4 = 0;
        (**(code **)(*param_2 + 0x18))();
        (**(code **)(*param_2 + 0x18))();
        (**(code **)(*param_2 + 0x18))(auStack_1e + 6);
        (**(code **)(*param_2 + 0x18))(auStack_6 + -6,4);
        if (0x2fffff < (*param_3 & 0xfff00000)) {
          (**(code **)(*param_2 + 0x18))(auStack_1e + 10,4);
        }
        (**(code **)(*param_2 + 0x18))(auStack_1e + -10,8);
      }
    }
    uStack_1c = 4;
    (**(code **)(*param_2 + 0x18))();
    if (unaff_retaddr != *(int *)(this + 0x10)) {
      if (unaff_retaddr < 1) {
        Mem_FreeOrRelease();
        *(undefined4 *)(this + 0xc) = 0;
      }
      else {
        pvVar2 = (void *)std::bad_alloc::ctor_dtor();
        if (pvVar2 == (void *)0x0) {
          pvVar2 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_
                    (pvVar2,8,unaff_retaddr,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*(int *)(this + 0xc) != 0) {
          iVar4 = *(int *)(this + 0x10);
          if (unaff_retaddr < *(int *)(this + 0x10)) {
            iVar4 = unaff_retaddr;
          }
          while (iVar4 != 0) {
            iVar1 = *(int *)(this + 0xc);
            iVar3 = iVar4 + -1;
            *(undefined4 *)((int)pvVar2 + iVar3 * 8) = *(undefined4 *)(iVar1 + -8 + iVar4 * 8);
            *(undefined4 *)((int)pvVar2 + iVar3 * 8 + 4) = *(undefined4 *)(iVar1 + 4 + iVar3 * 8);
            iVar4 = iVar3;
          }
          Mem_FreeOrRelease();
        }
        *(void **)(this + 0xc) = pvVar2;
      }
      *(int *)(this + 0x10) = unaff_retaddr;
    }
    iVar4 = 0;
    if (0 < unaff_retaddr) {
      do {
        (**(code **)(*param_2 + 0x18))();
        iVar4 = iVar4 + 1;
      } while (iVar4 < unaff_retaddr);
    }
  }
  return;
}



// 00520690  Adept::AI_MapProperties::vf02

void __thiscall Adept::AI_MapProperties::vf02(AI_MapProperties *this,int *param_2,int param_3)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x10);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar1 = 0;
    if (0 < unaff_retaddr) {
      do {
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0xc) + iVar1 * 8,8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < unaff_retaddr);
    }
  }
  return;
}



// 00520740  Adept::AI_MapProperties::vf00

AI_MapProperties * __thiscall Adept::AI_MapProperties::vf00(AI_MapProperties *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00520780  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36a54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2730,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::AI_MapProperties");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x9c,4,&DAT_00f21b98);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00520700;
  DAT_012793e4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00520890  Shutdown_ReleaseDat012793e8

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat012793e8(void)

{
  if (DAT_012793e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793e8)(1);
  }
  DAT_012793e8 = (undefined4 *)0x0;
  return;
}



// 00520900  Class_FreeMember0x0

/* AI name (med): Frees owned pointer at member offset 0 if set */

void Class_FreeMember0x0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 005209e0  Adept::AI_RoomPop::vf01

void __thiscall
Adept::AI_RoomPop::vf01(AI_RoomPop *this,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = param_4;
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_012793e8);
  Stub_NoOp_46d8a0(param_2,uVar3,iVar4);
  if (*(int *)(iVar2 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    if (param_2 != *(int **)(this + 0x10)) {
      if ((int)param_2 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
        *(undefined4 *)(this + 0xc) = 0;
      }
      else {
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)(ZEXT48(param_2) * 4 >> 0x20) != 0) |
                           (uint)(ZEXT48(param_2) * 4),&DAT_011e86e0);
        if (*(int *)(this + 0xc) != 0) {
          piVar1 = *(int **)(this + 0x10);
          if ((int)param_2 < (int)*(int **)(this + 0x10)) {
            piVar1 = param_2;
          }
          while (piVar1 != (int *)0x0) {
            *(undefined4 *)(iVar4 + ((int)piVar1 + -1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0xc) + -4 + (int)piVar1 * 4);
            piVar1 = (int *)((int)piVar1 + -1);
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
        }
        *(int *)(this + 0xc) = iVar4;
      }
      *(int **)(this + 0x10) = param_2;
    }
    if (0 < (int)param_2) {
      iVar4 = 0;
      do {
        uVar3 = Serial_CreateObjectFromClass(param_2,iVar2,4,DAT_012793ec);
        if (0 < *(int *)(iVar2 + 0xc)) {
          return;
        }
        *(undefined4 *)(*(int *)(this + 0xc) + iVar4 * 4) = uVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_2);
    }
  }
  return;
}



// 00520af0  Adept::AI_RoomPop::vf02

void __thiscall Adept::AI_RoomPop::vf02(AI_RoomPop *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar1 = param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x10);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar2 = 0;
    if (0 < unaff_retaddr) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_retaddr);
    }
  }
  return;
}



// 00520b50  Adept::AI_RoomPop::ctor_dtor

void __thiscall Adept::AI_RoomPop::ctor_dtor(AI_RoomPop *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e36a83;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar1 = *(int *)(this + 0x10);
  iVar3 = 0;
  local_4 = 1;
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0xc) + iVar3 * 4) + 0x1c))(uVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  if (*(int *)(this + 0x10) != 0) {
    Mem_FreeOrRelease(*(undefined4 *)(this + 0xc),DAT_011e86d8);
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00520c40  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36ac4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f275c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::AI_RoomPop");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x89,0,&DAT_00f21c10);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00520c00;
  DAT_012793e8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00520d40  Adept::AI_RoomPop::vf00

AI_RoomPop * __thiscall Adept::AI_RoomPop::vf00(AI_RoomPop *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00520d70  Global_ReleaseObj012793EC

/* AI guess (low): Singleton_ReleaseA - Deletes global object via vtable and clears pointer
   AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseObj012793EC(void)

{
  if (DAT_012793ec != (undefined4 *)0x0) {
    (**(code **)*DAT_012793ec)(1);
  }
  DAT_012793ec = (undefined4 *)0x0;
  return;
}



// 00520de0  Vec3_IsEqual

/* AI name (high): Compares three floats of two vectors for equality */

undefined4 Vec3_IsEqual(float *param_1)

{
  float *in_ECX;
  
  if (((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) {
    return 1;
  }
  return 0;
}



// 00520f70  Dtor_FreeMember8

/* AI name (med): Frees member at offset 8 if nonnull */

void Dtor_FreeMember8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00520f90  Archive_SerializeState_00520f90

/* AI name (med): serializes count-prefixed 0x30-byte record arrays via vcall */

void Archive_SerializeState_00520f90(int *param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int iStack_24;
  int *piStack_20;
  int aiStack_1c [2];
  int iStack_14;
  
  iStack_14 = 0xc;
  aiStack_1c[0] = 0x520fa6;
  (**(code **)(*param_1 + 0x1c))();
  aiStack_1c[0] = 4;
  piStack_20 = aiStack_1c + 6;
  iStack_24 = 0x520fbd;
  (**(code **)(*param_1 + 0x1c))();
  iVar1 = 0;
  if (0 < unaff_ESI) {
    iVar2 = 0;
    do {
      iStack_24 = 0x30;
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x14) + iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar1 < unaff_ESI);
  }
  iStack_24 = 4;
  (**(code **)(*param_1 + 0x1c))(aiStack_1c + 4);
  iVar1 = 0;
  if (0 < iStack_14) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x24) + iVar2,0x30);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar1 < iStack_14);
  }
  iStack_14 = *(int *)(in_ECX + 0x2c);
  iVar2 = 4;
  (**(code **)(*param_1 + 0x1c))(&iStack_14);
  iVar1 = 0;
  if (0 < aiStack_1c[0]) {
    iVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x34) + iVar3,0x30);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar1 < aiStack_1c[0]);
  }
  aiStack_1c[0] = *(int *)(in_ECX + 0x3c);
  (**(code **)(*param_1 + 0x1c))(aiStack_1c,4);
  iVar1 = 0;
  if (0 < iStack_24) {
    iVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x44) + iVar3,0x30);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar1 < iStack_24);
  }
  iStack_24 = *(int *)(in_ECX + 0x4c);
  (**(code **)(*param_1 + 0x1c))(&iStack_24,4);
  iVar1 = 0;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x54) + iVar3,0x30);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar1 < iVar2);
  }
  return;
}



// 005210f0  Serialize_WriteRecordFormatted

/* AI name (med): swprintf "%f %f %f %d" record, then 0x30 items */

void Serialize_WriteRecordFormatted(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  float *in_ECX;
  int iVar3;
  
  piVar2 = param_2;
  iVar3 = *param_2;
  *param_2 = iVar3 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar3 * 4,L"%f %f %f %d %d %d %d %d",(double)*in_ECX,
             (double)in_ECX[1],(double)in_ECX[2],in_ECX[3],in_ECX[7],in_ECX[0xb],in_ECX[0xf],
             in_ECX[0x13]);
  param_2 = (int *)in_ECX[3];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      Vec_FormatFloatsToWide(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[5] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  param_2 = (int *)in_ECX[7];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      Vec_FormatFloatsToWide(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[9] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  param_2 = (int *)in_ECX[0xb];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      Vec_FormatFloatsToWide(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[0xd] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  param_2 = (int *)in_ECX[0xf];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      Vec_FormatFloatsToWide(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[0x11] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  param_2 = (int *)in_ECX[0x13];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      Vec_FormatFloatsToWide(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[0x15] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return;
}



// 00521270  Hull_ContainsPoint

/* AI name (med): Tests point against plane sets, returns hit flag */

undefined4 Hull_ContainsPoint(float *param_1)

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
  int in_ECX;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  
  iVar19 = 0;
  if (*(int *)(in_ECX + 0xc) < 1) {
    return 0;
  }
  fVar1 = param_1[1];
  pfVar20 = *(float **)(in_ECX + 0x14);
  fVar2 = *param_1;
  fVar3 = param_1[2];
  pfVar18 = pfVar20 + 5;
  while( true ) {
    fVar4 = *pfVar18;
    fVar5 = pfVar18[-1];
    fVar6 = pfVar18[1];
    fVar7 = pfVar18[2];
    fVar8 = fVar4 * fVar4;
    fVar9 = fVar6 * fVar6;
    fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
    fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
    fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
    fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
    fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
    fVar15 = (fVar8 + fVar14) - fVar9;
    fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
    fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
    fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
    fVar4 = pfVar18[-3];
    fVar9 = (fVar14 - fVar8) + fVar9;
    fVar5 = pfVar18[-4];
    fVar6 = *pfVar20;
    if (((ABS((((fVar2 * fVar10 + fVar13 * fVar1 + fVar17 * fVar3) - fVar6 * fVar10) -
              fVar5 * fVar13) - fVar4 * fVar17) <= pfVar18[3]) &&
        (ABS((((fVar11 * fVar2 + fVar15 * fVar1 + fVar7 * fVar3) - fVar6 * fVar11) - fVar5 * fVar15)
             - fVar4 * fVar7) <= pfVar18[4])) &&
       (ABS((((fVar12 * fVar2 + fVar16 * fVar1 + fVar9 * fVar3) - fVar6 * fVar12) - fVar5 * fVar16)
            - fVar4 * fVar9) <= pfVar18[5])) break;
    iVar19 = iVar19 + 1;
    pfVar20 = pfVar20 + 0xc;
    pfVar18 = pfVar18 + 0xc;
    if (*(int *)(in_ECX + 0xc) <= iVar19) {
      return 0;
    }
  }
  iVar19 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    fVar1 = param_1[1];
    pfVar20 = *(float **)(in_ECX + 0x24);
    fVar3 = param_1[2];
    pfVar18 = pfVar20 + 5;
    do {
      fVar4 = *pfVar18;
      fVar5 = pfVar18[-1];
      fVar6 = pfVar18[1];
      fVar7 = pfVar18[2];
      fVar8 = fVar4 * fVar4;
      fVar9 = fVar6 * fVar6;
      fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
      fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
      fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
      fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
      fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
      fVar15 = (fVar8 + fVar14) - fVar9;
      fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
      fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
      fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
      fVar4 = pfVar18[-3];
      fVar9 = (fVar14 - fVar8) + fVar9;
      fVar5 = pfVar18[-4];
      fVar6 = *pfVar20;
      if (((ABS((((fVar13 * fVar1 + fVar10 * fVar2 + fVar17 * fVar3) - fVar6 * fVar10) -
                fVar5 * fVar13) - fVar4 * fVar17) <= pfVar18[3]) &&
          (ABS((((fVar15 * fVar1 + fVar11 * fVar2 + fVar7 * fVar3) - fVar6 * fVar11) -
               fVar5 * fVar15) - fVar4 * fVar7) <= pfVar18[4])) &&
         (ABS((((fVar16 * fVar1 + fVar12 * fVar2 + fVar9 * fVar3) - fVar6 * fVar12) - fVar5 * fVar16
              ) - fVar4 * fVar9) <= pfVar18[5])) {
        return 0;
      }
      iVar19 = iVar19 + 1;
      pfVar20 = pfVar20 + 0xc;
      pfVar18 = pfVar18 + 0xc;
    } while (iVar19 < *(int *)(in_ECX + 0x1c));
  }
  return 1;
}



// 00521ab0  Geom_TestOrientedBoxList

/* AI guess (low): Unk_Off0x2C_00521ab0 - Vector op with abs and threshold checks
   AI name (med): tests point against oriented box list, returns hit */

undefined1 Geom_TestOrientedBoxList(float *param_1)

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
  undefined1 uVar18;
  int in_ECX;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  
  uVar18 = 0;
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    pfVar21 = *(float **)(in_ECX + 0x34);
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[2];
    pfVar19 = pfVar21 + 5;
    while( true ) {
      fVar4 = *pfVar19;
      fVar5 = pfVar19[-1];
      fVar6 = pfVar19[1];
      fVar7 = pfVar19[2];
      fVar8 = fVar4 * fVar4;
      fVar9 = fVar6 * fVar6;
      fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
      fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
      fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
      fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
      fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
      fVar15 = (fVar8 + fVar14) - fVar9;
      fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
      fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
      fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
      fVar4 = pfVar19[-3];
      fVar9 = (fVar14 - fVar8) + fVar9;
      fVar5 = pfVar19[-4];
      fVar6 = *pfVar21;
      if (((ABS((((fVar2 * fVar10 + fVar1 * fVar13 + fVar3 * fVar17) - fVar6 * fVar10) -
                fVar5 * fVar13) - fVar4 * fVar17) <= pfVar19[3]) &&
          (ABS((((fVar1 * fVar15 + fVar2 * fVar11 + fVar3 * fVar7) - fVar6 * fVar11) -
               fVar5 * fVar15) - fVar4 * fVar7) <= pfVar19[4])) &&
         (ABS((((fVar1 * fVar16 + fVar2 * fVar12 + fVar3 * fVar9) - fVar6 * fVar12) - fVar5 * fVar16
              ) - fVar4 * fVar9) <= pfVar19[5])) break;
      iVar20 = iVar20 + 1;
      pfVar21 = pfVar21 + 0xc;
      pfVar19 = pfVar19 + 0xc;
      if (*(int *)(in_ECX + 0x2c) <= iVar20) {
        return uVar18;
      }
    }
    uVar18 = 1;
  }
  return uVar18;
}



// 00521ee0  Geom_TestOrientedBoxListAlt

/* AI guess (low): Geom_TestPointInBoundsList - Loops entries testing point against bound planes,
   returns hit
   AI name (med): same box-list hit test, second copy */

undefined1 Geom_TestOrientedBoxListAlt(float *param_1)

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
  undefined1 uVar18;
  int in_ECX;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  
  uVar18 = 0;
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0x3c)) {
    pfVar21 = *(float **)(in_ECX + 0x44);
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[2];
    pfVar19 = pfVar21 + 5;
    while( true ) {
      fVar4 = *pfVar19;
      fVar5 = pfVar19[-1];
      fVar6 = pfVar19[1];
      fVar7 = pfVar19[2];
      fVar8 = fVar4 * fVar4;
      fVar9 = fVar6 * fVar6;
      fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
      fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
      fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
      fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
      fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
      fVar15 = (fVar8 + fVar14) - fVar9;
      fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
      fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
      fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
      fVar4 = pfVar19[-3];
      fVar9 = (fVar14 - fVar8) + fVar9;
      fVar5 = pfVar19[-4];
      fVar6 = *pfVar21;
      if (((ABS((((fVar2 * fVar10 + fVar1 * fVar13 + fVar3 * fVar17) - fVar6 * fVar10) -
                fVar5 * fVar13) - fVar4 * fVar17) <= pfVar19[3]) &&
          (ABS((((fVar1 * fVar15 + fVar2 * fVar11 + fVar3 * fVar7) - fVar6 * fVar11) -
               fVar5 * fVar15) - fVar4 * fVar7) <= pfVar19[4])) &&
         (ABS((((fVar1 * fVar16 + fVar2 * fVar12 + fVar3 * fVar9) - fVar6 * fVar12) - fVar5 * fVar16
              ) - fVar4 * fVar9) <= pfVar19[5])) break;
      iVar20 = iVar20 + 1;
      pfVar21 = pfVar21 + 0xc;
      pfVar19 = pfVar19 + 0xc;
      if (*(int *)(in_ECX + 0x3c) <= iVar20) {
        return uVar18;
      }
    }
    uVar18 = 1;
  }
  return uVar18;
}



// 00522310  Geom_TestHitAgainstEdges

/* AI name (med): tests point against edge records with ABS */

undefined1 Geom_TestHitAgainstEdges(float *param_1)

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
  undefined1 uVar18;
  int in_ECX;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  
  uVar18 = 0;
  iVar20 = 0;
  if (0 < *(int *)(in_ECX + 0x4c)) {
    pfVar21 = *(float **)(in_ECX + 0x54);
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[2];
    pfVar19 = pfVar21 + 5;
    while( true ) {
      fVar4 = *pfVar19;
      fVar5 = pfVar19[-1];
      fVar6 = pfVar19[1];
      fVar7 = pfVar19[2];
      fVar8 = fVar4 * fVar4;
      fVar9 = fVar6 * fVar6;
      fVar10 = ((fVar5 * fVar5 + fVar7 * fVar7) - fVar8) - fVar9;
      fVar11 = (fVar5 * fVar4 - fVar6 * fVar7) * 2.0;
      fVar12 = (fVar7 * fVar4 + fVar5 * fVar6) * 2.0;
      fVar13 = (fVar6 * fVar7 + fVar5 * fVar4) * 2.0;
      fVar14 = fVar7 * fVar7 - fVar5 * fVar5;
      fVar15 = (fVar8 + fVar14) - fVar9;
      fVar16 = (fVar6 * fVar4 - fVar5 * fVar7) * 2.0;
      fVar17 = (fVar5 * fVar6 - fVar7 * fVar4) * 2.0;
      fVar7 = (fVar5 * fVar7 + fVar6 * fVar4) * 2.0;
      fVar4 = pfVar19[-3];
      fVar9 = (fVar14 - fVar8) + fVar9;
      fVar5 = pfVar19[-4];
      fVar6 = *pfVar21;
      if (((ABS((((fVar2 * fVar10 + fVar1 * fVar13 + fVar3 * fVar17) - fVar6 * fVar10) -
                fVar5 * fVar13) - fVar4 * fVar17) <= pfVar19[3]) &&
          (ABS((((fVar1 * fVar15 + fVar2 * fVar11 + fVar3 * fVar7) - fVar6 * fVar11) -
               fVar5 * fVar15) - fVar4 * fVar7) <= pfVar19[4])) &&
         (ABS((((fVar1 * fVar16 + fVar2 * fVar12 + fVar3 * fVar9) - fVar6 * fVar12) - fVar5 * fVar16
              ) - fVar4 * fVar9) <= pfVar19[5])) break;
      iVar20 = iVar20 + 1;
      pfVar21 = pfVar21 + 0xc;
      pfVar19 = pfVar19 + 0xc;
      if (*(int *)(in_ECX + 0x4c) <= iVar20) {
        return uVar18;
      }
    }
    uVar18 = 1;
  }
  return uVar18;
}



// 00522740  BBox_RecomputeFromChildren

/* AI name (med): min/max over child boxes stride 0x30 */

void BBox_RecomputeFromChildren(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 == 0) {
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    *(undefined4 *)(in_ECX + 0x5c) = DAT_012779a8;
    *(undefined4 *)(in_ECX + 0x60) = DAT_012779ac;
    *(undefined4 *)(in_ECX + 100) = DAT_012779b0;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    *(undefined4 *)(in_ECX + 0x68) = DAT_012779a8;
    *(undefined4 *)(in_ECX + 0x6c) = DAT_012779ac;
    *(undefined4 *)(in_ECX + 0x70) = DAT_012779b0;
    return;
  }
  Bounds_FromOrientedBox(*(undefined4 *)(in_ECX + 0x14));
  if (1 < iVar1) {
    iVar2 = 0x30;
    iVar1 = iVar1 + -1;
    do {
      Bounds_FromOrientedBox(*(int *)(in_ECX + 0x14) + iVar2);
      if (local_18 <= local_30) {
        local_30 = local_18;
      }
      if (local_14 <= local_2c) {
        local_2c = local_14;
      }
      if (local_10 <= local_28) {
        local_28 = local_10;
      }
      if (local_24 <= local_c) {
        local_24 = local_c;
      }
      if (local_20 <= local_8) {
        local_20 = local_8;
      }
      if (local_1c <= local_4) {
        local_1c = local_4;
      }
      iVar2 = iVar2 + 0x30;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(float *)(in_ECX + 0x68) = local_24;
  *(float *)(in_ECX + 0x6c) = local_20;
  *(float *)(in_ECX + 0x70) = local_1c;
  *(float *)(in_ECX + 0x5c) = local_30;
  *(float *)(in_ECX + 0x60) = local_2c;
  *(float *)(in_ECX + 100) = local_28;
  return;
}



// 00522930  Vec3_GetOrDefault

/* AI name (med): Fills output vectors, resetting when sentinel values found */

void Vec3_GetOrDefault(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (((*(float *)(in_ECX + 0x5c) == 3.4028235e+38) && (*(float *)(in_ECX + 0x60) == 3.4028235e+38))
     && (*(float *)(in_ECX + 100) == 3.4028235e+38)) {
    BBox_RecomputeFromChildren();
  }
  *param_2 = *(undefined4 *)(in_ECX + 0x5c);
  param_2[1] = *(undefined4 *)(in_ECX + 0x60);
  param_2[2] = *(undefined4 *)(in_ECX + 100);
  *param_1 = *(undefined4 *)(in_ECX + 0x68);
  param_1[1] = *(undefined4 *)(in_ECX + 0x6c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x70);
  return;
}



// 005229b0  Obj_ReleaseBuffers

/* AI name (med): Frees five owned buffer pointers when non-null */

void Obj_ReleaseBuffers(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x54),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x44),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x34) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x34),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  return;
}



// 00522a20  Adept::AI_RoomData::ctor_dtor

void __thiscall Adept::AI_RoomData::ctor_dtor(AI_RoomData *this)

{
  *(undefined ***)this = vftable;
  Obj_ReleaseBuffers();
  Pool_ReleaseSlotLocked();
  return;
}



// 00522a40  Adept::AI_RoomData::vf02

void __thiscall Adept::AI_RoomData::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Archive_SerializeState_00520f90(param_2);
  }
  return;
}



// 00522b70  Obj_ResetTransformDefaults

/* AI name (med): Zeroes fields and sets bounds to float max */

void Obj_ResetTransformDefaults(void)

{
  undefined4 *in_ECX;
  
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
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *in_ECX = DAT_01279040;
  in_ECX[1] = DAT_01279044;
  in_ECX[2] = DAT_01279048;
  in_ECX[0x17] = 0x7f7fffff;
  in_ECX[0x18] = 0x7f7fffff;
  in_ECX[0x19] = 0x7f7fffff;
  in_ECX[0x1a] = 0x7f7fffff;
  in_ECX[0x1b] = 0x7f7fffff;
  in_ECX[0x1c] = 0x7f7fffff;
  return;
}



// 00522c60  Adept::AI_RoomData::vf00

AI_RoomData * __thiscall Adept::AI_RoomData::vf00(AI_RoomData *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Obj_ReleaseBuffers();
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00522e00  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(int *param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_ESI;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  exception aeStack_1e [26];
  undefined1 auStack_4 [4];
  
  piVar2 = param_1;
  if ((*param_2 & 0xfff00000) < 0x400000) {
    uStack_34 = 1;
    puStack_38 = &param_1;
    iStack_3c = 0x522e39;
    (**(code **)(*param_1 + 0x18))();
    iStack_3c = 1;
    (**(code **)(*piVar2 + 0x18))(auStack_4);
    (**(code **)(*piVar2 + 0x18))(aeStack_1e + -0xf,1);
  }
  uStack_34 = 0xc;
  iStack_3c = 0x522e65;
  puStack_38 = (undefined4 *)in_ECX;
  (**(code **)(*piVar2 + 0x18))();
  iStack_3c = 4;
  (**(code **)(*piVar2 + 0x18))(aeStack_1e + -6);
  if (*(int *)(in_ECX + 0x10) < unaff_ESI) {
    *(int *)(in_ECX + 0x10) = unaff_ESI;
  }
  if (*(int *)(in_ECX + 0x18) < unaff_ESI) {
    uVar1 = *(uint *)(in_ECX + 0x10);
    iVar9 = *(int *)(in_ECX + 0xc);
    if (uVar1 != *(uint *)(in_ECX + 0x18)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x14) = 0;
      }
      else {
        iVar3 = ctor_dtor(-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar1 * 0x30),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x14) != 0) {
          iVar7 = *(int *)(in_ECX + 0x18);
          if (iVar9 < *(int *)(in_ECX + 0x18)) {
            iVar7 = iVar9;
          }
          if (iVar7 != 0) {
            puVar6 = (undefined4 *)(iVar7 * 0x30 + 0x18 + iVar3);
            do {
              puVar5 = puVar6 + -0xc;
              puVar4 = (undefined4 *)((int)puVar5 + *(int *)(in_ECX + 0x14) + (-0x18 - iVar3));
              iVar7 = iVar7 + -1;
              puVar6[-0x12] = *puVar4;
              puVar6[-0x11] = puVar4[1];
              puVar6[-0x10] = puVar4[2];
              puVar6[-0xf] = puVar4[3];
              puVar6[-0xe] = puVar4[4];
              puVar6[-0xd] = puVar4[5];
              *puVar5 = puVar4[6];
              puVar6[-0xb] = puVar4[7];
              puVar6[-10] = puVar4[8];
              puVar6[-9] = puVar4[9];
              puVar6[-8] = puVar4[10];
              puVar6 = puVar5;
            } while (iVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x14) = iVar3;
      }
      *(uint *)(in_ECX + 0x18) = uVar1;
    }
  }
  *(int *)(in_ECX + 0xc) = unaff_ESI;
  if (0 < unaff_ESI) {
    iVar3 = 0;
    iVar9 = 0;
    do {
      (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0x14) + iVar3,0x30);
      iVar9 = iVar9 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar9 < unaff_ESI);
  }
  (**(code **)(*piVar2 + 0x18))(aeStack_1e + -0xe,4);
  iVar9 = uStack_34;
  if (*(int *)(in_ECX + 0x20) < uStack_34) {
    *(int *)(in_ECX + 0x20) = uStack_34;
  }
  if (*(int *)(in_ECX + 0x28) < uStack_34) {
    uVar1 = *(uint *)(in_ECX + 0x20);
    iVar3 = *(int *)(in_ECX + 0x1c);
    if (uVar1 != *(uint *)(in_ECX + 0x28)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x24) = 0;
      }
      else {
        iVar7 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
        if (iVar7 == 0) {
          std::exception::exception(aeStack_1e + -6,&PTR_s_bad_allocation_010f2780,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(aeStack_1e + -6,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x24) != 0) {
          iVar8 = *(int *)(in_ECX + 0x28);
          if (iVar3 < *(int *)(in_ECX + 0x28)) {
            iVar8 = iVar3;
          }
          if (iVar8 != 0) {
            puVar6 = (undefined4 *)(iVar8 * 0x30 + 0x18 + iVar7);
            do {
              puVar4 = puVar6 + -0xc;
              iVar3 = (-0x18 - iVar7) + *(int *)(in_ECX + 0x24);
              puVar6[-0x12] =
                   *(undefined4 *)((int)puVar4 + (-0x18 - iVar7) + *(int *)(in_ECX + 0x24));
              iVar8 = iVar8 + -1;
              puVar6[-0x11] = *(undefined4 *)((int)puVar4 + iVar3 + 4);
              puVar6[-0x10] = *(undefined4 *)((int)puVar4 + iVar3 + 8);
              puVar6[-0xf] = *(undefined4 *)((int)puVar4 + iVar3 + 0xc);
              puVar6[-0xe] = *(undefined4 *)((int)puVar4 + iVar3 + 0x10);
              puVar6[-0xd] = *(undefined4 *)((int)puVar4 + iVar3 + 0x14);
              *puVar4 = *(undefined4 *)((int)puVar4 + iVar3 + 0x18);
              puVar6[-0xb] = *(undefined4 *)((int)puVar4 + iVar3 + 0x1c);
              puVar6[-10] = *(undefined4 *)((int)puVar4 + iVar3 + 0x20);
              puVar6[-9] = *(undefined4 *)((int)puVar4 + iVar3 + 0x24);
              puVar6[-8] = *(undefined4 *)((int)puVar4 + iVar3 + 0x28);
              puVar6 = puVar4;
            } while (iVar8 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x24) = iVar7;
      }
      *(uint *)(in_ECX + 0x28) = uVar1;
    }
  }
  iVar3 = 0;
  *(int *)(in_ECX + 0x1c) = iVar9;
  if (0 < uStack_34) {
    iVar9 = 0;
    do {
      (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0x24) + iVar9,0x30);
      iVar3 = iVar3 + 1;
      iVar9 = iVar9 + 0x30;
    } while (iVar3 < uStack_34);
  }
  (**(code **)(*piVar2 + 0x18))(&uStack_34,4);
  uStack_34 = iStack_3c;
  if (*(int *)(in_ECX + 0x30) < iStack_3c) {
    *(int *)(in_ECX + 0x30) = iStack_3c;
  }
  if (*(int *)(in_ECX + 0x38) < iStack_3c) {
    uVar1 = *(uint *)(in_ECX + 0x30);
    iVar9 = *(int *)(in_ECX + 0x2c);
    if (uVar1 != *(uint *)(in_ECX + 0x38)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x34) = 0;
      }
      else {
        iVar3 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
        if (iVar3 == 0) {
          std::exception::exception(aeStack_1e + -0xe,&PTR_s_bad_allocation_010f2780,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(aeStack_1e + -0xe,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x34) != 0) {
          iVar7 = *(int *)(in_ECX + 0x38);
          if (iVar9 < *(int *)(in_ECX + 0x38)) {
            iVar7 = iVar9;
          }
          if (iVar7 != 0) {
            puVar6 = (undefined4 *)(iVar7 * 0x30 + 0x18 + iVar3);
            do {
              puVar4 = puVar6 + -0xc;
              iVar9 = *(int *)(in_ECX + 0x34) + (-0x18 - iVar3);
              puVar6[-0x12] = *(undefined4 *)(iVar9 + (int)puVar4);
              iVar7 = iVar7 + -1;
              puVar6[-0x11] = *(undefined4 *)((int)puVar4 + iVar9 + 4);
              puVar6[-0x10] = *(undefined4 *)((int)puVar4 + iVar9 + 8);
              puVar6[-0xf] = *(undefined4 *)((int)puVar4 + iVar9 + 0xc);
              puVar6[-0xe] = *(undefined4 *)((int)puVar4 + iVar9 + 0x10);
              puVar6[-0xd] = *(undefined4 *)((int)puVar4 + iVar9 + 0x14);
              *puVar4 = *(undefined4 *)((int)puVar4 + iVar9 + 0x18);
              puVar6[-0xb] = *(undefined4 *)((int)puVar4 + iVar9 + 0x1c);
              puVar6[-10] = *(undefined4 *)((int)puVar4 + iVar9 + 0x20);
              puVar6[-9] = *(undefined4 *)((int)puVar4 + iVar9 + 0x24);
              puVar6[-8] = *(undefined4 *)((int)puVar4 + iVar9 + 0x28);
              puVar6 = puVar4;
            } while (iVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x34) = iVar3;
      }
      *(uint *)(in_ECX + 0x38) = uVar1;
    }
  }
  iVar9 = 0;
  *(int *)(in_ECX + 0x2c) = uStack_34;
  if (0 < iStack_3c) {
    iVar3 = 0;
    do {
      (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0x34) + iVar3,0x30);
      puStack_38 = (undefined4 *)((int)puStack_38 + 0x30);
      iVar9 = iVar9 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar9 < iStack_3c);
  }
  if (0x3fffff < (uRam00000074 & 0xfff00000)) {
    (**(code **)(*piVar2 + 0x18))(&iStack_3c,4);
    uStack_34 = iStack_3c;
    if (*(int *)(in_ECX + 0x40) < iStack_3c) {
      *(int *)(in_ECX + 0x40) = iStack_3c;
    }
    if (*(int *)(in_ECX + 0x48) < iStack_3c) {
      uVar1 = *(uint *)(in_ECX + 0x40);
      iVar9 = *(int *)(in_ECX + 0x3c);
      if (uVar1 != *(uint *)(in_ECX + 0x48)) {
        if ((int)uVar1 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x44),DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0x44) = 0;
        }
        else {
          iVar3 = Mem_AllocWithTlsHeap
                            (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
          if (iVar3 == 0) {
            std::exception::exception(aeStack_1e + -0xe,&PTR_s_bad_allocation_010f2780,1);
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(aeStack_1e + -0xe,(ThrowInfo *)&DAT_01050758);
          }
          if (*(int *)(in_ECX + 0x44) != 0) {
            iVar7 = *(int *)(in_ECX + 0x48);
            if (iVar9 < *(int *)(in_ECX + 0x48)) {
              iVar7 = iVar9;
            }
            if (iVar7 != 0) {
              puVar6 = (undefined4 *)(iVar7 * 0x30 + 0x18 + iVar3);
              do {
                puVar5 = puVar6 + -0xc;
                puVar4 = (undefined4 *)((int)puVar5 + *(int *)(in_ECX + 0x44) + (-0x18 - iVar3));
                iVar7 = iVar7 + -1;
                puVar6[-0x12] = *puVar4;
                puVar6[-0x11] = puVar4[1];
                puVar6[-0x10] = puVar4[2];
                puVar6[-0xf] = puVar4[3];
                puVar6[-0xe] = puVar4[4];
                puVar6[-0xd] = puVar4[5];
                *puVar5 = puVar4[6];
                puVar6[-0xb] = puVar4[7];
                puVar6[-10] = puVar4[8];
                puVar6[-9] = puVar4[9];
                puVar6[-8] = puVar4[10];
                puVar6 = puVar5;
              } while (iVar7 != 0);
            }
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x44),DAT_011e86d8);
          }
          *(int *)(in_ECX + 0x44) = iVar3;
        }
        *(uint *)(in_ECX + 0x48) = uVar1;
      }
    }
    iVar9 = 0;
    *(int *)(in_ECX + 0x3c) = uStack_34;
    if (0 < iStack_3c) {
      iVar3 = 0;
      do {
        (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0x44) + iVar3,0x30);
        puStack_38 = (undefined4 *)((int)puStack_38 + 0x30);
        iVar9 = iVar9 + 1;
        iVar3 = iVar3 + 0x30;
      } while (iVar9 < iStack_3c);
    }
  }
  if (0x4fffff < (uRam00000074 & 0xfff00000)) {
    (**(code **)(*piVar2 + 0x18))(&iStack_3c,4);
    iVar9 = iStack_3c;
    if (*(int *)(in_ECX + 0x50) < iStack_3c) {
      *(int *)(in_ECX + 0x50) = iStack_3c;
    }
    if (*(int *)(in_ECX + 0x58) < iStack_3c) {
      uVar1 = *(uint *)(in_ECX + 0x50);
      iVar3 = *(int *)(in_ECX + 0x4c);
      if (uVar1 != *(uint *)(in_ECX + 0x58)) {
        if ((int)uVar1 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0x54) = 0;
        }
        else {
          iVar7 = Mem_AllocWithTlsHeap
                            (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
          if (iVar7 == 0) {
            std::exception::exception(aeStack_1e + -0xe,&PTR_s_bad_allocation_010f2780,1);
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(aeStack_1e + -0xe,(ThrowInfo *)&DAT_01050758);
          }
          if (*(int *)(in_ECX + 0x54) != 0) {
            iVar8 = *(int *)(in_ECX + 0x58);
            if (iVar3 < *(int *)(in_ECX + 0x58)) {
              iVar8 = iVar3;
            }
            if (iVar8 != 0) {
              puVar6 = (undefined4 *)(iVar8 * 0x30 + 0x18 + iVar7);
              do {
                puVar4 = puVar6 + -0xc;
                iVar3 = *(int *)(in_ECX + 0x54) + (-0x18 - iVar7);
                puVar6[-0x12] = *(undefined4 *)(iVar3 + (int)puVar4);
                iVar8 = iVar8 + -1;
                puVar6[-0x11] = *(undefined4 *)((int)puVar4 + iVar3 + 4);
                puVar6[-0x10] = *(undefined4 *)((int)puVar4 + iVar3 + 8);
                puVar6[-0xf] = *(undefined4 *)((int)puVar4 + iVar3 + 0xc);
                puVar6[-0xe] = *(undefined4 *)((int)puVar4 + iVar3 + 0x10);
                puVar6[-0xd] = *(undefined4 *)((int)puVar4 + iVar3 + 0x14);
                *puVar4 = *(undefined4 *)((int)puVar4 + iVar3 + 0x18);
                puVar6[-0xb] = *(undefined4 *)((int)puVar4 + iVar3 + 0x1c);
                puVar6[-10] = *(undefined4 *)((int)puVar4 + iVar3 + 0x20);
                puVar6[-9] = *(undefined4 *)((int)puVar4 + iVar3 + 0x24);
                puVar6[-8] = *(undefined4 *)((int)puVar4 + iVar3 + 0x28);
                puVar6 = puVar4;
              } while (iVar8 != 0);
            }
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
          }
          *(int *)(in_ECX + 0x54) = iVar7;
        }
        *(uint *)(in_ECX + 0x58) = uVar1;
      }
    }
    iVar3 = 0;
    *(int *)(in_ECX + 0x4c) = iVar9;
    if (0 < iStack_3c) {
      iVar9 = 0;
      do {
        (**(code **)(*piVar2 + 0x18))(*(int *)(in_ECX + 0x54) + iVar9,0x30);
        puStack_38 = (undefined4 *)((int)puStack_38 + 0x30);
        iVar3 = iVar3 + 1;
        iVar9 = iVar9 + 0x30;
      } while (iVar3 < iStack_3c);
    }
  }
  return (int)puStack_38;
}



// 00523600  std::bad_alloc::ctor_dtor

undefined1 * std::bad_alloc::ctor_dtor(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  exception aeStack_34 [8];
  undefined4 local_1c;
  int iStack_18;
  int aiStack_14 [2];
  int aiStack_c [2];
  undefined1 auStack_4 [4];
  
  local_1c = 0x74;
  (**(code **)(*param_1 + 0x18))();
  puVar9 = auStack_4;
  (**(code **)(*param_1 + 0x18))(puVar9,4);
  iVar8 = aiStack_c[0];
  if (*(int *)(in_ECX + 0x10) < aiStack_c[0]) {
    *(int *)(in_ECX + 0x10) = aiStack_c[0];
  }
  if (*(int *)(in_ECX + 0x18) < aiStack_c[0]) {
    uVar1 = *(uint *)(in_ECX + 0x10);
    iVar7 = *(int *)(in_ECX + 0xc);
    if (uVar1 != *(uint *)(in_ECX + 0x18)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x14) = 0;
      }
      else {
        iVar2 = ctor_dtor(-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar1 * 0x30),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x14) != 0) {
          iVar6 = *(int *)(in_ECX + 0x18);
          if (iVar7 < *(int *)(in_ECX + 0x18)) {
            iVar6 = iVar7;
          }
          if (iVar6 != 0) {
            puVar5 = (undefined4 *)(iVar6 * 0x30 + 0x18 + iVar2);
            do {
              puVar4 = puVar5 + -0xc;
              puVar3 = (undefined4 *)((int)puVar4 + *(int *)(in_ECX + 0x14) + (-0x18 - iVar2));
              iVar6 = iVar6 + -1;
              puVar5[-0x12] = *puVar3;
              puVar5[-0x11] = puVar3[1];
              puVar5[-0x10] = puVar3[2];
              puVar5[-0xf] = puVar3[3];
              puVar5[-0xe] = puVar3[4];
              puVar5[-0xd] = puVar3[5];
              *puVar4 = puVar3[6];
              puVar5[-0xb] = puVar3[7];
              puVar5[-10] = puVar3[8];
              puVar5[-9] = puVar3[9];
              puVar5[-8] = puVar3[10];
              puVar5 = puVar4;
            } while (iVar6 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x14) = iVar2;
      }
      *(uint *)(in_ECX + 0x18) = uVar1;
    }
  }
  iVar7 = 0;
  *(int *)(in_ECX + 0xc) = iVar8;
  if (0 < aiStack_c[0]) {
    iVar8 = 0;
    do {
      (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x14) + iVar8,0x30);
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x30;
    } while (iVar7 < aiStack_c[0]);
  }
  (**(code **)(*param_1 + 0x18))(aiStack_c,4);
  iVar8 = aiStack_14[0];
  if (*(int *)(in_ECX + 0x20) < aiStack_14[0]) {
    *(int *)(in_ECX + 0x20) = aiStack_14[0];
  }
  if (*(int *)(in_ECX + 0x28) < aiStack_14[0]) {
    uVar1 = *(uint *)(in_ECX + 0x20);
    iVar7 = *(int *)(in_ECX + 0x1c);
    if (uVar1 != *(uint *)(in_ECX + 0x28)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x24) = 0;
      }
      else {
        iVar2 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
        if (iVar2 == 0) {
          std::exception::exception(aeStack_34 + 0x10,&PTR_s_bad_allocation_010f2780,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(aeStack_34 + 0x10,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x24) != 0) {
          iVar6 = *(int *)(in_ECX + 0x28);
          if (iVar7 < *(int *)(in_ECX + 0x28)) {
            iVar6 = iVar7;
          }
          if (iVar6 != 0) {
            puVar5 = (undefined4 *)(iVar6 * 0x30 + 0x18 + iVar2);
            do {
              puVar3 = puVar5 + -0xc;
              iVar7 = (-0x18 - iVar2) + *(int *)(in_ECX + 0x24);
              puVar5[-0x12] =
                   *(undefined4 *)((int)puVar3 + (-0x18 - iVar2) + *(int *)(in_ECX + 0x24));
              iVar6 = iVar6 + -1;
              puVar5[-0x11] = *(undefined4 *)((int)puVar3 + iVar7 + 4);
              puVar5[-0x10] = *(undefined4 *)((int)puVar3 + iVar7 + 8);
              puVar5[-0xf] = *(undefined4 *)((int)puVar3 + iVar7 + 0xc);
              puVar5[-0xe] = *(undefined4 *)((int)puVar3 + iVar7 + 0x10);
              puVar5[-0xd] = *(undefined4 *)((int)puVar3 + iVar7 + 0x14);
              *puVar3 = *(undefined4 *)((int)puVar3 + iVar7 + 0x18);
              puVar5[-0xb] = *(undefined4 *)((int)puVar3 + iVar7 + 0x1c);
              puVar5[-10] = *(undefined4 *)((int)puVar3 + iVar7 + 0x20);
              puVar5[-9] = *(undefined4 *)((int)puVar3 + iVar7 + 0x24);
              puVar5[-8] = *(undefined4 *)((int)puVar3 + iVar7 + 0x28);
              puVar5 = puVar3;
            } while (iVar6 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x24) = iVar2;
      }
      *(uint *)(in_ECX + 0x28) = uVar1;
    }
  }
  iVar7 = 0;
  *(int *)(in_ECX + 0x1c) = iVar8;
  if (0 < aiStack_14[0]) {
    iVar8 = 0;
    do {
      (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x24) + iVar8,0x30);
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x30;
    } while (iVar7 < aiStack_14[0]);
  }
  (**(code **)(*param_1 + 0x18))(aiStack_14,4);
  if (*(int *)(in_ECX + 0x30) < local_1c) {
    *(int *)(in_ECX + 0x30) = local_1c;
  }
  iVar8 = local_1c;
  if (*(int *)(in_ECX + 0x38) < local_1c) {
    uVar1 = *(uint *)(in_ECX + 0x30);
    iVar7 = *(int *)(in_ECX + 0x2c);
    if (uVar1 != *(uint *)(in_ECX + 0x38)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x34) = 0;
      }
      else {
        iVar2 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
        if (iVar2 == 0) {
          std::exception::exception(aeStack_34 + 8,&PTR_s_bad_allocation_010f2780,1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(aeStack_34 + 8,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x34) != 0) {
          iVar6 = *(int *)(in_ECX + 0x38);
          if (iVar7 < *(int *)(in_ECX + 0x38)) {
            iVar6 = iVar7;
          }
          if (iVar6 != 0) {
            puVar5 = (undefined4 *)(iVar6 * 0x30 + 0x18 + iVar2);
            do {
              puVar3 = puVar5 + -0xc;
              iVar7 = *(int *)(in_ECX + 0x34) + (-0x18 - iVar2);
              puVar5[-0x12] = *(undefined4 *)(iVar7 + (int)puVar3);
              iVar6 = iVar6 + -1;
              puVar5[-0x11] = *(undefined4 *)((int)puVar3 + iVar7 + 4);
              puVar5[-0x10] = *(undefined4 *)((int)puVar3 + iVar7 + 8);
              puVar5[-0xf] = *(undefined4 *)((int)puVar3 + iVar7 + 0xc);
              puVar5[-0xe] = *(undefined4 *)((int)puVar3 + iVar7 + 0x10);
              puVar5[-0xd] = *(undefined4 *)((int)puVar3 + iVar7 + 0x14);
              *puVar3 = *(undefined4 *)((int)puVar3 + iVar7 + 0x18);
              puVar5[-0xb] = *(undefined4 *)((int)puVar3 + iVar7 + 0x1c);
              puVar5[-10] = *(undefined4 *)((int)puVar3 + iVar7 + 0x20);
              puVar5[-9] = *(undefined4 *)((int)puVar3 + iVar7 + 0x24);
              puVar5[-8] = *(undefined4 *)((int)puVar3 + iVar7 + 0x28);
              puVar5 = puVar3;
            } while (iVar6 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x34) = iVar2;
      }
      *(uint *)(in_ECX + 0x38) = uVar1;
    }
  }
  iVar7 = 0;
  *(int *)(in_ECX + 0x2c) = iVar8;
  if (0 < local_1c) {
    iVar8 = 0;
    do {
      (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x34) + iVar8,0x30);
      puVar9 = puVar9 + 0x30;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x30;
    } while (iVar7 < local_1c);
  }
  if (0x1d4d9 < iStack_18) {
    (**(code **)(*param_1 + 0x18))(&local_1c,4);
    if (*(int *)(in_ECX + 0x40) < local_1c) {
      *(int *)(in_ECX + 0x40) = local_1c;
    }
    iVar8 = local_1c;
    if (*(int *)(in_ECX + 0x48) < local_1c) {
      uVar1 = *(uint *)(in_ECX + 0x40);
      iVar7 = *(int *)(in_ECX + 0x3c);
      if (uVar1 != *(uint *)(in_ECX + 0x48)) {
        if ((int)uVar1 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x44),DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0x44) = 0;
        }
        else {
          iVar2 = Mem_AllocWithTlsHeap
                            (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
          if (iVar2 == 0) {
            std::exception::exception(aeStack_34 + 8,&PTR_s_bad_allocation_010f2780,1);
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(aeStack_34 + 8,(ThrowInfo *)&DAT_01050758);
          }
          if (*(int *)(in_ECX + 0x44) != 0) {
            iVar6 = *(int *)(in_ECX + 0x48);
            if (iVar7 < *(int *)(in_ECX + 0x48)) {
              iVar6 = iVar7;
            }
            if (iVar6 != 0) {
              puVar5 = (undefined4 *)(iVar6 * 0x30 + 0x18 + iVar2);
              do {
                puVar3 = puVar5 + -0xc;
                iVar7 = *(int *)(in_ECX + 0x44) + (-0x18 - iVar2);
                puVar5[-0x12] = *(undefined4 *)(iVar7 + (int)puVar3);
                iVar6 = iVar6 + -1;
                puVar5[-0x11] = *(undefined4 *)((int)puVar3 + iVar7 + 4);
                puVar5[-0x10] = *(undefined4 *)((int)puVar3 + iVar7 + 8);
                puVar5[-0xf] = *(undefined4 *)((int)puVar3 + iVar7 + 0xc);
                puVar5[-0xe] = *(undefined4 *)((int)puVar3 + iVar7 + 0x10);
                puVar5[-0xd] = *(undefined4 *)((int)puVar3 + iVar7 + 0x14);
                *puVar3 = *(undefined4 *)((int)puVar3 + iVar7 + 0x18);
                puVar5[-0xb] = *(undefined4 *)((int)puVar3 + iVar7 + 0x1c);
                puVar5[-10] = *(undefined4 *)((int)puVar3 + iVar7 + 0x20);
                puVar5[-9] = *(undefined4 *)((int)puVar3 + iVar7 + 0x24);
                puVar5[-8] = *(undefined4 *)((int)puVar3 + iVar7 + 0x28);
                puVar5 = puVar3;
              } while (iVar6 != 0);
            }
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x44),DAT_011e86d8);
          }
          *(int *)(in_ECX + 0x44) = iVar2;
        }
        *(uint *)(in_ECX + 0x48) = uVar1;
      }
    }
    iVar7 = 0;
    *(int *)(in_ECX + 0x3c) = iVar8;
    if (0 < local_1c) {
      iVar8 = 0;
      do {
        (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x44) + iVar8,0x30);
        puVar9 = puVar9 + 0x30;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x30;
      } while (iVar7 < local_1c);
    }
  }
  if (0x1d4da < iStack_18) {
    (**(code **)(*param_1 + 0x18))(&local_1c,4);
    iVar8 = local_1c;
    if (*(int *)(in_ECX + 0x50) < local_1c) {
      *(int *)(in_ECX + 0x50) = local_1c;
    }
    if (*(int *)(in_ECX + 0x58) < local_1c) {
      uVar1 = *(uint *)(in_ECX + 0x50);
      iStack_18 = *(int *)(in_ECX + 0x4c);
      if (uVar1 != *(uint *)(in_ECX + 0x58)) {
        if ((int)uVar1 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0x54) = 0;
        }
        else {
          iVar7 = Mem_AllocWithTlsHeap
                            (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
          if (iVar7 == 0) {
            std::exception::exception(aeStack_34 + 8,&PTR_s_bad_allocation_010f2780,1);
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(aeStack_34 + 8,(ThrowInfo *)&DAT_01050758);
          }
          if (*(int *)(in_ECX + 0x54) != 0) {
            iVar2 = *(int *)(in_ECX + 0x58);
            if (iStack_18 < *(int *)(in_ECX + 0x58)) {
              iVar2 = iStack_18;
            }
            if (iVar2 != 0) {
              puVar5 = (undefined4 *)(iVar2 * 0x30 + 0x18 + iVar7);
              do {
                puVar4 = puVar5 + -0xc;
                puVar3 = (undefined4 *)((int)puVar4 + *(int *)(in_ECX + 0x54) + (-0x18 - iVar7));
                iVar2 = iVar2 + -1;
                puVar5[-0x12] = *puVar3;
                puVar5[-0x11] = puVar3[1];
                puVar5[-0x10] = puVar3[2];
                puVar5[-0xf] = puVar3[3];
                puVar5[-0xe] = puVar3[4];
                puVar5[-0xd] = puVar3[5];
                *puVar4 = puVar3[6];
                puVar5[-0xb] = puVar3[7];
                puVar5[-10] = puVar3[8];
                puVar5[-9] = puVar3[9];
                puVar5[-8] = puVar3[10];
                puVar5 = puVar4;
              } while (iVar2 != 0);
            }
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
          }
          *(int *)(in_ECX + 0x54) = iVar7;
        }
        *(uint *)(in_ECX + 0x58) = uVar1;
      }
    }
    iVar7 = 0;
    *(int *)(in_ECX + 0x4c) = iVar8;
    if (0 < local_1c) {
      iVar8 = 0;
      do {
        (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x54) + iVar8,0x30);
        puVar9 = puVar9 + 0x30;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x30;
      } while (iVar7 < local_1c);
    }
  }
  return puVar9;
}



// 00523da0  std::bad_alloc::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0052453a) */
/* WARNING: Removing unreachable block (ram,0x00524540) */

undefined4 std::bad_alloc::ctor_dtor(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int local_24;
  int local_20;
  undefined **local_c [3];
  
  iVar8 = *param_2;
  *param_2 = iVar8 + 1;
  piVar4 = (int *)(param_1 + 8);
  if (param_3 < 0x1d4db) {
    swscanf_s(*(wchar_t **)(*piVar4 + iVar8 * 4),L"%f %f %f %d %d %d %d");
  }
  else {
    swscanf_s(*(wchar_t **)(*piVar4 + iVar8 * 4),L"%f %f %f %d %d %d %d %d");
  }
  if (*(int *)(in_ECX + 0x10) < param_1) {
    *(int *)(in_ECX + 0x10) = param_1;
  }
  if (*(int *)(in_ECX + 0x18) < param_1) {
    uVar1 = *(uint *)(in_ECX + 0x10);
    iVar8 = *(int *)(in_ECX + 0xc);
    if (uVar1 != *(uint *)(in_ECX + 0x18)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x14) = 0;
      }
      else {
        iVar2 = ctor_dtor(-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar1 * 0x30),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x14) != 0) {
          iVar7 = *(int *)(in_ECX + 0x18);
          if (iVar8 < *(int *)(in_ECX + 0x18)) {
            iVar7 = iVar8;
          }
          if (iVar7 != 0) {
            puVar6 = (undefined4 *)(iVar7 * 0x30 + 0x18 + iVar2);
            do {
              puVar5 = puVar6 + -0xc;
              puVar3 = (undefined4 *)((int)puVar5 + *(int *)(in_ECX + 0x14) + (-0x18 - iVar2));
              iVar7 = iVar7 + -1;
              puVar6[-0x12] = *puVar3;
              puVar6[-0x11] = puVar3[1];
              puVar6[-0x10] = puVar3[2];
              puVar6[-0xf] = puVar3[3];
              puVar6[-0xe] = puVar3[4];
              puVar6[-0xd] = puVar3[5];
              *puVar5 = puVar3[6];
              puVar6[-0xb] = puVar3[7];
              puVar6[-10] = puVar3[8];
              puVar6[-9] = puVar3[9];
              puVar6[-8] = puVar3[10];
              puVar6 = puVar5;
            } while (iVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x14) = iVar2;
      }
      *(uint *)(in_ECX + 0x18) = uVar1;
    }
  }
  iVar8 = 0;
  *(int *)(in_ECX + 0xc) = param_1;
  if (0 < param_1) {
    iVar2 = 0;
    do {
      iVar7 = *param_2;
      *param_2 = iVar7 + 1;
      Matrix4_ParseFromString(*piVar4 + iVar7 * 4,*(int *)(in_ECX + 0x14) + iVar2);
      iVar8 = iVar8 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar8 < param_1);
  }
  if (*(int *)(in_ECX + 0x20) < param_3) {
    *(int *)(in_ECX + 0x20) = param_3;
  }
  if (*(int *)(in_ECX + 0x28) < param_3) {
    uVar1 = *(uint *)(in_ECX + 0x20);
    iVar8 = *(int *)(in_ECX + 0x1c);
    if (uVar1 != *(uint *)(in_ECX + 0x28)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x24) = 0;
      }
      else {
        iVar2 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
        if (iVar2 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2780,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x24) != 0) {
          iVar7 = *(int *)(in_ECX + 0x28);
          if (iVar8 < *(int *)(in_ECX + 0x28)) {
            iVar7 = iVar8;
          }
          if (iVar7 != 0) {
            puVar6 = (undefined4 *)(iVar7 * 0x30 + 0x18 + iVar2);
            do {
              puVar3 = puVar6 + -0xc;
              iVar8 = (-0x18 - iVar2) + *(int *)(in_ECX + 0x24);
              puVar6[-0x12] =
                   *(undefined4 *)((int)puVar3 + (-0x18 - iVar2) + *(int *)(in_ECX + 0x24));
              iVar7 = iVar7 + -1;
              puVar6[-0x11] = *(undefined4 *)((int)puVar3 + iVar8 + 4);
              puVar6[-0x10] = *(undefined4 *)((int)puVar3 + iVar8 + 8);
              puVar6[-0xf] = *(undefined4 *)((int)puVar3 + iVar8 + 0xc);
              puVar6[-0xe] = *(undefined4 *)((int)puVar3 + iVar8 + 0x10);
              puVar6[-0xd] = *(undefined4 *)((int)puVar3 + iVar8 + 0x14);
              *puVar3 = *(undefined4 *)((int)puVar3 + iVar8 + 0x18);
              puVar6[-0xb] = *(undefined4 *)((int)puVar3 + iVar8 + 0x1c);
              puVar6[-10] = *(undefined4 *)((int)puVar3 + iVar8 + 0x20);
              puVar6[-9] = *(undefined4 *)((int)puVar3 + iVar8 + 0x24);
              puVar6[-8] = *(undefined4 *)((int)puVar3 + iVar8 + 0x28);
              puVar6 = puVar3;
            } while (iVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x24) = iVar2;
      }
      *(uint *)(in_ECX + 0x28) = uVar1;
    }
  }
  iVar8 = 0;
  *(int *)(in_ECX + 0x1c) = param_3;
  if (0 < param_3) {
    iVar2 = 0;
    do {
      iVar7 = *param_2;
      *param_2 = iVar7 + 1;
      Matrix4_ParseFromString(*piVar4 + iVar7 * 4,*(int *)(in_ECX + 0x24) + iVar2);
      iVar8 = iVar8 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar8 < param_3);
  }
  if (*(int *)(in_ECX + 0x30) < local_24) {
    *(int *)(in_ECX + 0x30) = local_24;
  }
  if (*(int *)(in_ECX + 0x38) < local_24) {
    uVar1 = *(uint *)(in_ECX + 0x30);
    iVar8 = *(int *)(in_ECX + 0x2c);
    if (uVar1 != *(uint *)(in_ECX + 0x38)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x34) = 0;
      }
      else {
        iVar2 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
        if (iVar2 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2780,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x34) != 0) {
          iVar7 = *(int *)(in_ECX + 0x38);
          if (iVar8 < *(int *)(in_ECX + 0x38)) {
            iVar7 = iVar8;
          }
          if (iVar7 != 0) {
            puVar6 = (undefined4 *)(iVar7 * 0x30 + 0x18 + iVar2);
            do {
              puVar3 = puVar6 + -0xc;
              iVar8 = *(int *)(in_ECX + 0x34) + (-0x18 - iVar2);
              puVar6[-0x12] = *(undefined4 *)(iVar8 + (int)puVar3);
              iVar7 = iVar7 + -1;
              puVar6[-0x11] = *(undefined4 *)((int)puVar3 + iVar8 + 4);
              puVar6[-0x10] = *(undefined4 *)((int)puVar3 + iVar8 + 8);
              puVar6[-0xf] = *(undefined4 *)((int)puVar3 + iVar8 + 0xc);
              puVar6[-0xe] = *(undefined4 *)((int)puVar3 + iVar8 + 0x10);
              puVar6[-0xd] = *(undefined4 *)((int)puVar3 + iVar8 + 0x14);
              *puVar3 = *(undefined4 *)((int)puVar3 + iVar8 + 0x18);
              puVar6[-0xb] = *(undefined4 *)((int)puVar3 + iVar8 + 0x1c);
              puVar6[-10] = *(undefined4 *)((int)puVar3 + iVar8 + 0x20);
              puVar6[-9] = *(undefined4 *)((int)puVar3 + iVar8 + 0x24);
              puVar6[-8] = *(undefined4 *)((int)puVar3 + iVar8 + 0x28);
              puVar6 = puVar3;
            } while (iVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x34),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x34) = iVar2;
      }
      *(uint *)(in_ECX + 0x38) = uVar1;
    }
  }
  iVar8 = 0;
  *(int *)(in_ECX + 0x2c) = local_24;
  if (0 < local_24) {
    iVar2 = 0;
    do {
      iVar7 = *param_2;
      *param_2 = iVar7 + 1;
      Matrix4_ParseFromString(*piVar4 + iVar7 * 4,*(int *)(in_ECX + 0x34) + iVar2);
      iVar8 = iVar8 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar8 < local_24);
  }
  if (*(int *)(in_ECX + 0x40) < local_20) {
    *(int *)(in_ECX + 0x40) = local_20;
  }
  if (*(int *)(in_ECX + 0x48) < local_20) {
    uVar1 = *(uint *)(in_ECX + 0x40);
    iVar8 = *(int *)(in_ECX + 0x3c);
    if (uVar1 != *(uint *)(in_ECX + 0x48)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x44),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x44) = 0;
      }
      else {
        iVar2 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
        if (iVar2 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2780,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x44) != 0) {
          iVar7 = *(int *)(in_ECX + 0x48);
          if (iVar8 < *(int *)(in_ECX + 0x48)) {
            iVar7 = iVar8;
          }
          if (iVar7 != 0) {
            puVar6 = (undefined4 *)(iVar7 * 0x30 + 0x18 + iVar2);
            do {
              puVar5 = puVar6 + -0xc;
              puVar3 = (undefined4 *)((int)puVar5 + *(int *)(in_ECX + 0x44) + (-0x18 - iVar2));
              iVar7 = iVar7 + -1;
              puVar6[-0x12] = *puVar3;
              puVar6[-0x11] = puVar3[1];
              puVar6[-0x10] = puVar3[2];
              puVar6[-0xf] = puVar3[3];
              puVar6[-0xe] = puVar3[4];
              puVar6[-0xd] = puVar3[5];
              *puVar5 = puVar3[6];
              puVar6[-0xb] = puVar3[7];
              puVar6[-10] = puVar3[8];
              puVar6[-9] = puVar3[9];
              puVar6[-8] = puVar3[10];
              puVar6 = puVar5;
            } while (iVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x44),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x44) = iVar2;
      }
      *(uint *)(in_ECX + 0x48) = uVar1;
    }
  }
  iVar8 = 0;
  *(int *)(in_ECX + 0x3c) = local_20;
  if (0 < local_20) {
    iVar2 = 0;
    do {
      iVar7 = *param_2;
      *param_2 = iVar7 + 1;
      Matrix4_ParseFromString(*piVar4 + iVar7 * 4,*(int *)(in_ECX + 0x44) + iVar2);
      iVar8 = iVar8 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar8 < local_20);
  }
  if (*(int *)(in_ECX + 0x50) < 0) {
    *(undefined4 *)(in_ECX + 0x50) = 0;
  }
  if (*(int *)(in_ECX + 0x58) < 0) {
    uVar1 = *(uint *)(in_ECX + 0x50);
    iVar8 = *(int *)(in_ECX + 0x4c);
    if (uVar1 != *(uint *)(in_ECX + 0x58)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x54) = 0;
      }
      else {
        iVar2 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x30),DAT_011e86e0);
        if (iVar2 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2780,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x54) != 0) {
          iVar7 = *(int *)(in_ECX + 0x58);
          if (iVar8 < *(int *)(in_ECX + 0x58)) {
            iVar7 = iVar8;
          }
          if (iVar7 != 0) {
            puVar6 = (undefined4 *)(iVar7 * 0x30 + 0x18 + iVar2);
            do {
              puVar3 = puVar6 + -0xc;
              iVar8 = *(int *)(in_ECX + 0x54) + (-0x18 - iVar2);
              puVar6[-0x12] = *(undefined4 *)(iVar8 + (int)puVar3);
              iVar7 = iVar7 + -1;
              puVar6[-0x11] = *(undefined4 *)((int)puVar3 + iVar8 + 4);
              puVar6[-0x10] = *(undefined4 *)((int)puVar3 + iVar8 + 8);
              puVar6[-0xf] = *(undefined4 *)((int)puVar3 + iVar8 + 0xc);
              puVar6[-0xe] = *(undefined4 *)((int)puVar3 + iVar8 + 0x10);
              puVar6[-0xd] = *(undefined4 *)((int)puVar3 + iVar8 + 0x14);
              *puVar3 = *(undefined4 *)((int)puVar3 + iVar8 + 0x18);
              puVar6[-0xb] = *(undefined4 *)((int)puVar3 + iVar8 + 0x1c);
              puVar6[-10] = *(undefined4 *)((int)puVar3 + iVar8 + 0x20);
              puVar6[-9] = *(undefined4 *)((int)puVar3 + iVar8 + 0x24);
              puVar6[-8] = *(undefined4 *)((int)puVar3 + iVar8 + 0x28);
              puVar6 = puVar3;
            } while (iVar7 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x54),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x54) = iVar2;
      }
      *(uint *)(in_ECX + 0x58) = uVar1;
    }
  }
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return 1;
}



// 00524580  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int local_18;
  undefined **local_c [3];
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  iVar11 = param_1[3];
  if ((int)in_ECX[4] < iVar11) {
    in_ECX[4] = iVar11;
  }
  if ((int)in_ECX[6] < iVar11) {
    uVar2 = in_ECX[4];
    iVar10 = in_ECX[3];
    if (uVar2 != in_ECX[6]) {
      if ((int)uVar2 < 1) {
        Mem_FreeOrRelease(in_ECX[5],DAT_011e86d8);
        in_ECX[5] = 0;
      }
      else {
        iVar3 = ctor_dtor(-(uint)((int)((ulonglong)uVar2 * 0x30 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar2 * 0x30),&DAT_011e86e0);
        if (in_ECX[5] != 0) {
          if ((int)in_ECX[6] <= iVar10) {
            iVar10 = in_ECX[6];
          }
          if (iVar10 != 0) {
            puVar9 = (undefined4 *)(iVar10 * 0x30 + 0x18 + iVar3);
            do {
              puVar7 = puVar9 + -0xc;
              puVar4 = (undefined4 *)((int)puVar7 + in_ECX[5] + (-0x18 - iVar3));
              iVar10 = iVar10 + -1;
              puVar9[-0x12] = *puVar4;
              puVar9[-0x11] = puVar4[1];
              puVar9[-0x10] = puVar4[2];
              puVar9[-0xf] = puVar4[3];
              puVar9[-0xe] = puVar4[4];
              puVar9[-0xd] = puVar4[5];
              *puVar7 = puVar4[6];
              puVar9[-0xb] = puVar4[7];
              puVar9[-10] = puVar4[8];
              puVar9[-9] = puVar4[9];
              puVar9[-8] = puVar4[10];
              puVar9 = puVar7;
            } while (iVar10 != 0);
          }
          Mem_FreeOrRelease(in_ECX[5],DAT_011e86d8);
        }
        in_ECX[5] = iVar3;
      }
      in_ECX[6] = uVar2;
    }
  }
  iVar10 = 0;
  in_ECX[3] = iVar11;
  if (3 < iVar11) {
    iVar3 = 0;
    local_18 = (iVar11 - 4U >> 2) + 1;
    iVar10 = local_18 * 4;
    do {
      iVar5 = param_1[5];
      iVar8 = in_ECX[5];
      *(undefined4 *)(iVar8 + iVar3) = *(undefined4 *)(iVar5 + iVar3);
      iVar5 = iVar5 + iVar3;
      iVar8 = iVar8 + iVar3;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      iVar1 = iVar3 + 0x90;
      iVar6 = iVar3 + 0x60;
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = param_1[5];
      iVar8 = in_ECX[5];
      *(undefined4 *)(iVar8 + 0x30 + iVar3) = *(undefined4 *)(iVar3 + 0x30 + iVar5);
      iVar5 = iVar3 + 0x30 + iVar5;
      iVar8 = iVar8 + 0x30 + iVar3;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = param_1[5];
      iVar8 = in_ECX[5];
      *(undefined4 *)(iVar8 + iVar6) = *(undefined4 *)(iVar5 + iVar6);
      iVar5 = iVar5 + iVar6;
      iVar8 = iVar8 + iVar6;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar6 = param_1[5];
      iVar5 = in_ECX[5];
      *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar6 + iVar1);
      iVar6 = iVar6 + iVar1;
      iVar5 = iVar5 + iVar1;
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 4);
      iVar3 = iVar3 + 0xc0;
      local_18 = local_18 + -1;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar6 + 0x28);
    } while (local_18 != 0);
  }
  if (iVar10 < iVar11) {
    iVar3 = iVar10 * 0x30;
    iVar11 = iVar11 - iVar10;
    do {
      iVar10 = param_1[5];
      iVar6 = in_ECX[5];
      *(undefined4 *)(iVar6 + iVar3) = *(undefined4 *)(iVar10 + iVar3);
      iVar10 = iVar10 + iVar3;
      iVar6 = iVar6 + iVar3;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar10 + 4);
      iVar3 = iVar3 + 0x30;
      iVar11 = iVar11 + -1;
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar10 + 0x20);
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar10 + 0x28);
    } while (iVar11 != 0);
  }
  iVar11 = param_1[7];
  if ((int)in_ECX[8] < iVar11) {
    in_ECX[8] = iVar11;
  }
  if ((int)in_ECX[10] < iVar11) {
    uVar2 = in_ECX[8];
    iVar10 = in_ECX[7];
    if (uVar2 != in_ECX[10]) {
      if ((int)uVar2 < 1) {
        Mem_FreeOrRelease(in_ECX[9],DAT_011e86d8);
        in_ECX[9] = 0;
      }
      else {
        iVar3 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar2 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x30),DAT_011e86e0);
        if (iVar3 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2780,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (in_ECX[9] != 0) {
          if ((int)in_ECX[10] <= iVar10) {
            iVar10 = in_ECX[10];
          }
          if (iVar10 != 0) {
            puVar9 = (undefined4 *)(iVar10 * 0x30 + 0x18 + iVar3);
            do {
              puVar7 = puVar9 + -0xc;
              puVar4 = (undefined4 *)((int)puVar7 + in_ECX[9] + (-0x18 - iVar3));
              iVar10 = iVar10 + -1;
              puVar9[-0x12] = *puVar4;
              puVar9[-0x11] = puVar4[1];
              puVar9[-0x10] = puVar4[2];
              puVar9[-0xf] = puVar4[3];
              puVar9[-0xe] = puVar4[4];
              puVar9[-0xd] = puVar4[5];
              *puVar7 = puVar4[6];
              puVar9[-0xb] = puVar4[7];
              puVar9[-10] = puVar4[8];
              puVar9[-9] = puVar4[9];
              puVar9[-8] = puVar4[10];
              puVar9 = puVar7;
            } while (iVar10 != 0);
          }
          Mem_FreeOrRelease(in_ECX[9],DAT_011e86d8);
        }
        in_ECX[9] = iVar3;
      }
      in_ECX[10] = uVar2;
    }
  }
  iVar10 = 0;
  in_ECX[7] = iVar11;
  if (3 < iVar11) {
    local_18 = (iVar11 - 4U >> 2) + 1;
    iVar3 = 0;
    iVar10 = local_18 * 4;
    do {
      iVar5 = param_1[9];
      iVar8 = in_ECX[9];
      *(undefined4 *)(iVar8 + iVar3) = *(undefined4 *)(iVar5 + iVar3);
      iVar5 = iVar5 + iVar3;
      iVar8 = iVar8 + iVar3;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      iVar1 = iVar3 + 0x90;
      iVar6 = iVar3 + 0x60;
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = iVar3 + 0x30 + param_1[9];
      iVar8 = in_ECX[9];
      *(undefined4 *)(iVar3 + 0x30 + iVar8) = *(undefined4 *)(iVar3 + 0x30 + param_1[9]);
      iVar8 = iVar3 + 0x30 + iVar8;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = param_1[9];
      iVar8 = in_ECX[9];
      *(undefined4 *)(iVar8 + iVar6) = *(undefined4 *)(iVar5 + iVar6);
      iVar5 = iVar5 + iVar6;
      iVar8 = iVar8 + iVar6;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar6 = param_1[9];
      iVar5 = in_ECX[9];
      *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar6 + iVar1);
      iVar6 = iVar6 + iVar1;
      iVar5 = iVar5 + iVar1;
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 4);
      iVar3 = iVar3 + 0xc0;
      local_18 = local_18 + -1;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar6 + 0x28);
    } while (local_18 != 0);
  }
  if (iVar10 < iVar11) {
    iVar3 = iVar10 * 0x30;
    iVar11 = iVar11 - iVar10;
    do {
      iVar10 = param_1[9];
      iVar6 = in_ECX[9];
      *(undefined4 *)(iVar6 + iVar3) = *(undefined4 *)(iVar10 + iVar3);
      iVar10 = iVar10 + iVar3;
      iVar6 = iVar6 + iVar3;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar10 + 4);
      iVar3 = iVar3 + 0x30;
      iVar11 = iVar11 + -1;
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar10 + 0x20);
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar10 + 0x28);
    } while (iVar11 != 0);
  }
  iVar11 = param_1[0xb];
  if ((int)in_ECX[0xc] < iVar11) {
    in_ECX[0xc] = iVar11;
  }
  if ((int)in_ECX[0xe] < iVar11) {
    uVar2 = in_ECX[0xc];
    iVar10 = in_ECX[0xb];
    if (uVar2 != in_ECX[0xe]) {
      if ((int)uVar2 < 1) {
        Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
        in_ECX[0xd] = 0;
      }
      else {
        iVar3 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar2 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x30),DAT_011e86e0);
        if (iVar3 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2780,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (in_ECX[0xd] != 0) {
          if ((int)in_ECX[0xe] <= iVar10) {
            iVar10 = in_ECX[0xe];
          }
          if (iVar10 != 0) {
            puVar9 = (undefined4 *)(iVar10 * 0x30 + 0x18 + iVar3);
            do {
              puVar4 = puVar9 + -0xc;
              iVar6 = (-0x18 - iVar3) + in_ECX[0xd];
              puVar9[-0x12] = *(undefined4 *)((int)puVar4 + (-0x18 - iVar3) + in_ECX[0xd]);
              iVar10 = iVar10 + -1;
              puVar9[-0x11] = *(undefined4 *)((int)puVar4 + iVar6 + 4);
              puVar9[-0x10] = *(undefined4 *)((int)puVar4 + iVar6 + 8);
              puVar9[-0xf] = *(undefined4 *)((int)puVar4 + iVar6 + 0xc);
              puVar9[-0xe] = *(undefined4 *)((int)puVar4 + iVar6 + 0x10);
              puVar9[-0xd] = *(undefined4 *)((int)puVar4 + iVar6 + 0x14);
              *puVar4 = *(undefined4 *)((int)puVar4 + iVar6 + 0x18);
              puVar9[-0xb] = *(undefined4 *)((int)puVar4 + iVar6 + 0x1c);
              puVar9[-10] = *(undefined4 *)((int)puVar4 + iVar6 + 0x20);
              puVar9[-9] = *(undefined4 *)((int)puVar4 + iVar6 + 0x24);
              puVar9[-8] = *(undefined4 *)((int)puVar4 + iVar6 + 0x28);
              puVar9 = puVar4;
            } while (iVar10 != 0);
          }
          Mem_FreeOrRelease(in_ECX[0xd],DAT_011e86d8);
        }
        in_ECX[0xd] = iVar3;
      }
      in_ECX[0xe] = uVar2;
    }
  }
  iVar10 = 0;
  in_ECX[0xb] = iVar11;
  if (3 < iVar11) {
    local_18 = (iVar11 - 4U >> 2) + 1;
    iVar3 = 0;
    iVar10 = local_18 * 4;
    do {
      iVar5 = param_1[0xd];
      iVar8 = in_ECX[0xd];
      *(undefined4 *)(iVar8 + iVar3) = *(undefined4 *)(iVar5 + iVar3);
      iVar5 = iVar5 + iVar3;
      iVar8 = iVar8 + iVar3;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      iVar1 = iVar3 + 0x90;
      iVar6 = iVar3 + 0x60;
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = param_1[0xd] + 0x30 + iVar3;
      iVar8 = in_ECX[0xd];
      *(undefined4 *)(iVar3 + 0x30 + iVar8) = *(undefined4 *)(param_1[0xd] + 0x30 + iVar3);
      iVar8 = iVar3 + 0x30 + iVar8;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = param_1[0xd];
      iVar8 = in_ECX[0xd];
      *(undefined4 *)(iVar8 + iVar6) = *(undefined4 *)(iVar5 + iVar6);
      iVar5 = iVar5 + iVar6;
      iVar8 = iVar8 + iVar6;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar6 = param_1[0xd];
      iVar5 = in_ECX[0xd];
      *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar6 + iVar1);
      iVar6 = iVar6 + iVar1;
      iVar5 = iVar5 + iVar1;
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 4);
      iVar3 = iVar3 + 0xc0;
      local_18 = local_18 + -1;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar6 + 0x28);
    } while (local_18 != 0);
  }
  if (iVar10 < iVar11) {
    iVar3 = iVar10 * 0x30;
    iVar11 = iVar11 - iVar10;
    do {
      iVar10 = param_1[0xd];
      iVar6 = in_ECX[0xd];
      *(undefined4 *)(iVar6 + iVar3) = *(undefined4 *)(iVar10 + iVar3);
      iVar10 = iVar10 + iVar3;
      iVar6 = iVar6 + iVar3;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar10 + 4);
      iVar3 = iVar3 + 0x30;
      iVar11 = iVar11 + -1;
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar10 + 0x20);
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar10 + 0x28);
    } while (iVar11 != 0);
  }
  iVar11 = param_1[0xf];
  if ((int)in_ECX[0x10] < iVar11) {
    in_ECX[0x10] = iVar11;
  }
  if ((int)in_ECX[0x12] < iVar11) {
    uVar2 = in_ECX[0x10];
    iVar10 = in_ECX[0xf];
    if (uVar2 != in_ECX[0x12]) {
      if ((int)uVar2 < 1) {
        Mem_FreeOrRelease(in_ECX[0x11],DAT_011e86d8);
        in_ECX[0x11] = 0;
      }
      else {
        iVar3 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar2 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x30),DAT_011e86e0);
        if (iVar3 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2780,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (in_ECX[0x11] != 0) {
          if ((int)in_ECX[0x12] <= iVar10) {
            iVar10 = in_ECX[0x12];
          }
          if (iVar10 != 0) {
            puVar9 = (undefined4 *)(iVar10 * 0x30 + 0x18 + iVar3);
            do {
              puVar7 = puVar9 + -0xc;
              puVar4 = (undefined4 *)((int)puVar7 + in_ECX[0x11] + (-0x18 - iVar3));
              iVar10 = iVar10 + -1;
              puVar9[-0x12] = *puVar4;
              puVar9[-0x11] = puVar4[1];
              puVar9[-0x10] = puVar4[2];
              puVar9[-0xf] = puVar4[3];
              puVar9[-0xe] = puVar4[4];
              puVar9[-0xd] = puVar4[5];
              *puVar7 = puVar4[6];
              puVar9[-0xb] = puVar4[7];
              puVar9[-10] = puVar4[8];
              puVar9[-9] = puVar4[9];
              puVar9[-8] = puVar4[10];
              puVar9 = puVar7;
            } while (iVar10 != 0);
          }
          Mem_FreeOrRelease(in_ECX[0x11],DAT_011e86d8);
        }
        in_ECX[0x11] = iVar3;
      }
      in_ECX[0x12] = uVar2;
    }
  }
  iVar10 = 0;
  in_ECX[0xf] = iVar11;
  if (3 < iVar11) {
    local_18 = (iVar11 - 4U >> 2) + 1;
    iVar3 = 0;
    iVar10 = local_18 * 4;
    do {
      iVar5 = param_1[0x11];
      iVar8 = in_ECX[0x11];
      *(undefined4 *)(iVar8 + iVar3) = *(undefined4 *)(iVar5 + iVar3);
      iVar5 = iVar5 + iVar3;
      iVar8 = iVar8 + iVar3;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      iVar1 = iVar3 + 0x90;
      iVar6 = iVar3 + 0x60;
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = param_1[0x11] + 0x30 + iVar3;
      iVar8 = in_ECX[0x11];
      *(undefined4 *)(iVar3 + 0x30 + iVar8) = *(undefined4 *)(param_1[0x11] + 0x30 + iVar3);
      iVar8 = iVar3 + 0x30 + iVar8;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = param_1[0x11];
      iVar8 = in_ECX[0x11];
      *(undefined4 *)(iVar8 + iVar6) = *(undefined4 *)(iVar5 + iVar6);
      iVar5 = iVar5 + iVar6;
      iVar8 = iVar8 + iVar6;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar6 = param_1[0x11];
      iVar5 = in_ECX[0x11];
      *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar6 + iVar1);
      iVar6 = iVar6 + iVar1;
      iVar5 = iVar5 + iVar1;
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 4);
      iVar3 = iVar3 + 0xc0;
      local_18 = local_18 + -1;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar6 + 0x28);
    } while (local_18 != 0);
  }
  if (iVar10 < iVar11) {
    iVar3 = iVar10 * 0x30;
    iVar11 = iVar11 - iVar10;
    do {
      iVar10 = param_1[0x11];
      iVar6 = in_ECX[0x11];
      *(undefined4 *)(iVar6 + iVar3) = *(undefined4 *)(iVar10 + iVar3);
      iVar10 = iVar10 + iVar3;
      iVar6 = iVar6 + iVar3;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar10 + 4);
      iVar3 = iVar3 + 0x30;
      iVar11 = iVar11 + -1;
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar10 + 0x20);
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar10 + 0x28);
    } while (iVar11 != 0);
  }
  iVar11 = param_1[0x13];
  if ((int)in_ECX[0x14] < iVar11) {
    in_ECX[0x14] = iVar11;
  }
  if ((int)in_ECX[0x16] < iVar11) {
    uVar2 = in_ECX[0x14];
    iVar10 = in_ECX[0x13];
    if (uVar2 != in_ECX[0x16]) {
      if ((int)uVar2 < 1) {
        Mem_FreeOrRelease(in_ECX[0x15],DAT_011e86d8);
        in_ECX[0x15] = 0;
      }
      else {
        iVar3 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar2 * 0x30 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x30),DAT_011e86e0);
        if (iVar3 == 0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2780,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        if (in_ECX[0x15] != 0) {
          if ((int)in_ECX[0x16] <= iVar10) {
            iVar10 = in_ECX[0x16];
          }
          if (iVar10 != 0) {
            puVar9 = (undefined4 *)(iVar10 * 0x30 + 0x18 + iVar3);
            do {
              puVar4 = puVar9 + -0xc;
              iVar6 = in_ECX[0x15] + (-0x18 - iVar3);
              puVar9[-0x12] = *(undefined4 *)(iVar6 + (int)puVar4);
              iVar10 = iVar10 + -1;
              puVar9[-0x11] = *(undefined4 *)((int)puVar4 + iVar6 + 4);
              puVar9[-0x10] = *(undefined4 *)((int)puVar4 + iVar6 + 8);
              puVar9[-0xf] = *(undefined4 *)((int)puVar4 + iVar6 + 0xc);
              puVar9[-0xe] = *(undefined4 *)((int)puVar4 + iVar6 + 0x10);
              puVar9[-0xd] = *(undefined4 *)((int)puVar4 + iVar6 + 0x14);
              *puVar4 = *(undefined4 *)((int)puVar4 + iVar6 + 0x18);
              puVar9[-0xb] = *(undefined4 *)((int)puVar4 + iVar6 + 0x1c);
              puVar9[-10] = *(undefined4 *)((int)puVar4 + iVar6 + 0x20);
              puVar9[-9] = *(undefined4 *)((int)puVar4 + iVar6 + 0x24);
              puVar9[-8] = *(undefined4 *)((int)puVar4 + iVar6 + 0x28);
              puVar9 = puVar4;
            } while (iVar10 != 0);
          }
          Mem_FreeOrRelease(in_ECX[0x15],DAT_011e86d8);
        }
        in_ECX[0x15] = iVar3;
      }
      in_ECX[0x16] = uVar2;
    }
  }
  iVar10 = 0;
  in_ECX[0x13] = iVar11;
  if (3 < iVar11) {
    local_18 = (iVar11 - 4U >> 2) + 1;
    iVar3 = 0;
    iVar10 = local_18 * 4;
    do {
      iVar5 = param_1[0x15];
      iVar8 = in_ECX[0x15];
      *(undefined4 *)(iVar8 + iVar3) = *(undefined4 *)(iVar5 + iVar3);
      iVar5 = iVar5 + iVar3;
      iVar8 = iVar8 + iVar3;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      iVar1 = iVar3 + 0x90;
      iVar6 = iVar3 + 0x60;
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = param_1[0x15] + 0x30 + iVar3;
      iVar8 = in_ECX[0x15];
      *(undefined4 *)(iVar3 + 0x30 + iVar8) = *(undefined4 *)(param_1[0x15] + 0x30 + iVar3);
      iVar8 = iVar3 + 0x30 + iVar8;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar5 = param_1[0x15];
      iVar8 = in_ECX[0x15];
      *(undefined4 *)(iVar8 + iVar6) = *(undefined4 *)(iVar5 + iVar6);
      iVar5 = iVar5 + iVar6;
      iVar8 = iVar8 + iVar6;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
      iVar6 = param_1[0x15];
      iVar5 = in_ECX[0x15];
      *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar6 + iVar1);
      iVar6 = iVar6 + iVar1;
      iVar5 = iVar5 + iVar1;
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 4);
      iVar3 = iVar3 + 0xc0;
      local_18 = local_18 + -1;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar6 + 8);
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar6 + 0x14);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar6 + 0x24);
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar6 + 0x28);
    } while (local_18 != 0);
  }
  if (iVar10 < iVar11) {
    iVar3 = iVar10 * 0x30;
    iVar11 = iVar11 - iVar10;
    do {
      iVar10 = param_1[0x15];
      iVar6 = in_ECX[0x15];
      *(undefined4 *)(iVar6 + iVar3) = *(undefined4 *)(iVar10 + iVar3);
      iVar10 = iVar10 + iVar3;
      iVar6 = iVar6 + iVar3;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar10 + 4);
      iVar3 = iVar3 + 0x30;
      iVar11 = iVar11 + -1;
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar10 + 8);
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar10 + 0x20);
      *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar10 + 0x24);
      *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar10 + 0x28);
    } while (iVar11 != 0);
  }
  return;
}



// 00525530  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36b04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2780,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::AI_RoomData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x87,5,&DAT_00f21c74);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00522ca0;
  DAT_012793ec = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00525630  Adept::AI_RoomData::vf01

void __thiscall
Adept::AI_RoomData::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_012793ec);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    std::bad_alloc::ctor_dtor(param_2,param_3);
  }
  return;
}



// 00525680  Global_ReleaseInstanceB

/* AI name (med): releases global object via virtual deleter */

void Global_ReleaseInstanceB(void)

{
  if (DAT_012793f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793f0)(1);
  }
  DAT_012793f0 = (undefined4 *)0x0;
  return;
}



// 005256d0  Adept::Population::ctor_dtor

void __thiscall Adept::Population::ctor_dtor(Population *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e36b54;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 4;
  Queue_DrainAndRelease(uVar1);
  Queue_DrainAndRelease();
  if (*(int *)(this + 0x50) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x50) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x50) + -4,DAT_011e86d8);
    }
  }
  local_4._0_1_ = 2;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 1;
  Node_UnlinkAndDelete();
  local_4 = (uint)local_4._1_3_ << 8;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00525790  Adept::Population::vf00

Population * __thiscall Adept::Population::vf00(Population *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005257e0  Adept::Population::vf02

void __thiscall Adept::Population::vf02(Population *this,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  LONG LVar3;
  undefined4 unaff_EBX;
  LONG *lpAddend;
  undefined4 *unaff_EDI;
  int iVar4;
  undefined4 uStack_8c;
  int local_88;
  Population *local_84;
  Population *local_80;
  DynamicStream aDStack_7c [8];
  int local_74;
  Stream aSStack_70 [8];
  Resource aRStack_68 [8];
  Stream aSStack_60 [8];
  Resource aRStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_2c;
  undefined1 uStack_24;
  undefined1 uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e36b98;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(aDStack_7c + -0x1c);
  ExceptionList = &local_14;
  Serialize_WriteSizeWord(param_2,param_3);
  if (0 < *(int *)(param_3 + 0xc)) {
    ExceptionList = local_14;
    return;
  }
  local_88 = 0;
  local_c = 0;
  *(undefined4 *)(this + 0x40) = DAT_01277b08;
  *(undefined4 *)(this + 0x44) = DAT_01277b0c;
  local_80 = this + 0x48;
  *(undefined4 *)local_80 = DAT_01277b08;
  *(undefined4 *)(this + 0x4c) = DAT_01277b0c;
  Stream_WriteString(param_2,this + 0x50,uVar1);
  local_88 = *(int *)(this + 0x50);
  if (local_88 != 0) {
    InterlockedIncrement((LONG *)(local_88 + -4));
  }
  RefBuf_AssignFromCtorResult("{always load}");
  std::bad_alloc::ctor_dtor(0);
  local_c = CONCAT31(local_c._1_3_,1);
  local_84 = (Population *)Pool_ReleaseInactiveNodes();
  iVar4 = 4;
  (**(code **)(local_74 + 0x1c))(&local_84);
  local_84 = this + 0xc;
  local_80 = (Population *)0x0;
  Cache_ReclaimStaleNodes();
  uStack_8c = Cache_FindNextEntry();
  if (uStack_8c != 0) {
    do {
      Pool_ReleaseNodes();
      Serialize_WriteRange(aDStack_7c,param_3);
      if (0 < *(int *)(param_3 + 0xc)) {
        local_14 = (void *)((uint)local_14 & 0xffffff00);
        IO::DynamicStream::ctor_dtor(aDStack_7c);
        if (local_88 == 0) {
          ExceptionList = local_14;
          return;
        }
        lpAddend = (LONG *)(local_88 + -4);
        iVar4 = InterlockedDecrement(lpAddend);
        goto joined_r0x00525af5;
      }
      uStack_8c = Cache_FindNextEntry();
    } while (uStack_8c != 0);
  }
  IO::Resource::ctor_dtor(aRStack_58,unaff_EBX,0,1);
  local_14 = (void *)CONCAT31(local_14._1_3_,2);
  Mapping_EnterAndRemap(aDStack_7c);
  *(undefined4 *)(this + 0x40) = uStack_38;
  *(undefined4 *)(this + 0x44) = uStack_34;
  (**(code **)(*param_2 + 0x1c))(this + 0x40,8);
  uStack_1c = 1;
  IO::Stream::ctor_dtor(aSStack_60);
  uStack_1c = 0;
  IO::DynamicStream::ctor_dtor((DynamicStream *)&local_84);
  SmartPtr_Assign(this + 0x50);
  RefBuf_AssignFromCtorResult("{new game}");
  std::bad_alloc::ctor_dtor(0);
  uStack_1c = 3;
  Pool_ReleaseInactiveNodes();
  (**(code **)(local_84 + 0x1c))(aDStack_7c + -0x18,4);
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  do {
    if (iVar2 == 0) {
      IO::Resource::ctor_dtor(aRStack_68,iVar4,0,1);
      uStack_24 = 4;
      Mapping_EnterAndRemap(&uStack_8c);
      *unaff_EDI = uStack_48;
      unaff_EDI[1] = uStack_44;
      (**(code **)(*param_2 + 0x1c))(unaff_EDI,8);
      uStack_2c = 3;
      IO::Stream::ctor_dtor(aSStack_70);
      uStack_2c = 0;
      IO::DynamicStream::ctor_dtor(aDStack_7c + -0x18);
      if (iVar4 == 0) {
        ExceptionList = local_14;
        return;
      }
      lpAddend = (LONG *)(iVar4 + -4);
      LVar3 = InterlockedDecrement(lpAddend);
      if (LVar3 != 0) {
        ExceptionList = local_14;
        return;
      }
LAB_00525ab2:
      Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    Serialize_WriteRange(&uStack_8c,param_3);
    if (0 < *(int *)(param_3 + 0xc)) {
      uStack_24 = 0;
      IO::DynamicStream::ctor_dtor((DynamicStream *)&uStack_8c);
      if (local_88 == 0) {
        ExceptionList = local_14;
        return;
      }
      lpAddend = (LONG *)(local_88 + -4);
      iVar4 = InterlockedDecrement(lpAddend);
joined_r0x00525af5:
      if (iVar4 != 0) {
        ExceptionList = local_14;
        return;
      }
      goto LAB_00525ab2;
    }
    iVar2 = Cache_FindNextEntry();
  } while( true );
}



// 00525b30  Obj_GetNameRefByMode

/* AI guess (low): Obj_GetNameRefByMode - Returns name pointer chosen by global mode flag
   AI name (med): returns name pointer selected by global mode flag */

int * Obj_GetNameRefByMode(int *param_1)

{
  int in_ECX;
  
  if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
    *param_1 = in_ECX + 0x2c;
    param_1[1] = 0;
    Cache_ReclaimStaleNodes();
    return param_1;
  }
  *param_1 = in_ECX + 0x1c;
  param_1[1] = 0;
  Cache_ReclaimStaleNodes();
  return param_1;
}



// 00525b70  Adept::Population::ctor_dtor

Population * __thiscall Adept::Population::ctor_dtor(Population *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e36bde;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  local_4._0_1_ = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,2);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x30) = uVar2;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x40) = DAT_01277b08;
  *(undefined4 *)(this + 0x44) = DAT_01277b0c;
  *(undefined4 *)(this + 0x48) = DAT_01277b08;
  *(undefined4 *)(this + 0x4c) = DAT_01277b0c;
  ExceptionList = local_c;
  return this;
}



// 00525c50  Adept::Population::vf01

void __thiscall
Adept::Population::vf01(Population *this,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  Stream *pSVar4;
  int unaff_EBX;
  int iVar5;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int local_80;
  Stream aSStack_7c [56];
  int aiStack_44 [12];
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e36c10;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(aSStack_7c + -0x1c);
  ExceptionList = &local_c;
  iVar5 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_012793f0);
  Stub_NoOp_46d8a0(param_2,uVar2,iVar5);
  if (*(int *)(param_4 + 0xc) < 1) {
    Obj_ReleaseVirtualPtr(param_2,this + 0x50,uVar1);
    (**(code **)(*param_2 + 0x18))(this + 0x40,8);
    (**(code **)(*param_2 + 0x18))(this + 0x48,8);
    IO::Resource::ctor_dtor((Resource *)(aSStack_7c + -0x10),this + 0x40,1,1);
    uStack_14 = 0;
    (**(code **)(unaff_EBX + 0x18))(aSStack_7c + -0x1c,4);
    while (uStack_88 != 0) {
      uStack_88 = uStack_88 + -1;
      local_80 = Serial_CreateObjectFromClass(aSStack_7c,param_4,4,DAT_01268cf0);
      if (0 < *(int *)(param_4 + 0xc)) {
        pSVar4 = aSStack_7c;
        goto LAB_00525f07;
      }
      if (local_80 == 0) {
        uStack_84 = 0;
      }
      else {
        uStack_84 = *(undefined4 *)(local_80 + 4);
      }
      iVar5 = *(int *)(this + 0x10);
      iVar3 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&uStack_84);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar5 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
      if (local_80 == 0) {
        uStack_84 = 0;
      }
      else {
        uStack_84 = *(undefined4 *)(local_80 + 4);
      }
      iVar5 = *(int *)(this + 0x30);
      iVar3 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&uStack_84);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar5 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    uStack_88 = -1;
    uStack_4 = 0xffffffff;
    IO::Stream::ctor_dtor(aSStack_7c);
    IO::Resource::ctor_dtor((Resource *)aiStack_44,this + 0x48,1,1);
    uStack_4 = 1;
    (**(code **)(aiStack_44[0] + 0x18))(&uStack_88,4);
    while (uStack_88 != 0) {
      uStack_88 = uStack_88 + -1;
      local_80 = Serial_CreateObjectFromClass(aiStack_44,param_4,4,DAT_01268cf0);
      if (0 < *(int *)(param_4 + 0xc)) goto LAB_00525f03;
      if (local_80 == 0) {
        uStack_84 = 0;
      }
      else {
        uStack_84 = *(undefined4 *)(local_80 + 4);
      }
      iVar5 = *(int *)(this + 0x20);
      iVar3 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&uStack_84);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar5 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
      if (local_80 == 0) {
        uStack_84 = 0;
      }
      else {
        uStack_84 = *(undefined4 *)(local_80 + 4);
      }
      iVar5 = *(int *)(this + 0x30);
      iVar3 = std::bad_alloc::ctor_dtor(iVar5,*(undefined4 *)(iVar5 + 4),&uStack_84);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar5 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    uStack_88 = -1;
LAB_00525f03:
    pSVar4 = (Stream *)aiStack_44;
LAB_00525f07:
    uStack_4 = 0xffffffff;
    IO::Stream::ctor_dtor(pSVar4);
  }
  ExceptionList = local_c;
  return;
}



// 00525f70  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36c64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f27a4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Population");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0x85,0,&DAT_00f21d48);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00525f40;
  DAT_012793f0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005260b0  Global_ReleaseSingleton

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingleton(void)

{
  if (DAT_012793f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793f4)(1);
  }
  DAT_012793f4 = (undefined4 *)0x0;
  return;
}



// 00526180  Adept::ComponentPlacement::vf08

ComponentPlacement * __thiscall Adept::ComponentPlacement::vf08(ComponentPlacement *this)

{
  return this + 0x18;
}



// 00526190  Adept::ComponentPlacement::vf02

void __thiscall Adept::ComponentPlacement::vf02(ComponentPlacement *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x1c,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x28,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x34,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x38,4);
    Archive_WriteWString(param_2,this + 0x18);
    (**(code **)(*param_2 + 0x1c))(this + 0x40,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x4c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x50,1);
  }
  return;
}



// 00526250  Adept::ComponentPlacement::ctor_dtor

void __thiscall Adept::ComponentPlacement::ctor_dtor(ComponentPlacement *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e36c88;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int *)(this + 0x18) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x18) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x18) + -4,DAT_011e86d8);
    }
  }
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00526370  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36cd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f27c8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::ComponentPlacement");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0xa0,1,&DAT_00f21dc8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00526300;
  DAT_012793f4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00526470  Adept::ComponentPlacement::vf00

ComponentPlacement * __thiscall
Adept::ComponentPlacement::vf00(ComponentPlacement *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005264a0  Adept::ComponentPlacement::vf01

void __thiscall
Adept::ComponentPlacement::vf01(ComponentPlacement *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_012793f4);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,8);
    (**(code **)(*param_2 + 0x18))(this + 0x1c,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x28,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x34,4);
    uVar1 = 4;
    (**(code **)(*param_2 + 0x18))(this + 0x38,4);
    Stream_ReadWString(param_2,this + 0x18);
    (**(code **)(*param_2 + 0x18))(this + 0x40,8);
    (**(code **)(*param_2 + 0x18))(this + 0x48,4);
    if ((*param_3 & 0xfff00000) < 0x100000) {
      *(undefined4 *)(this + 0x4c) = 1;
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x4c,4);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x50,1);
    if (this[0x50] == (ComponentPlacement)0x0) {
      uVar1 = Resource_LoadAndPublish(this + 0x10,uVar1);
      Handle_AssignNodeRef(uVar1);
    }
  }
  return;
}



// 005265b0  Shutdown_ReleaseGlobalObj

/* AI name (med): Releases global object via vtable, nulls pointer */

void Shutdown_ReleaseGlobalObj(void)

{
  if (DAT_012793f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793f8)(1);
  }
  DAT_012793f8 = (undefined4 *)0x0;
  return;
}



// 00526600  Adept::Hell::vf26

void __thiscall Adept::Hell::vf26(void)

{
  return;
}



// 00526610  Adept::Hell::vf27

void __thiscall Adept::Hell::vf27(void)

{
  return;
}



// 00526620  Adept::Hell::vf28

void __thiscall Adept::Hell::vf28(void)

{
  return;
}



// 00526630  Adept::Hell::vf29

void __thiscall Adept::Hell::vf29(void)

{
  return;
}



// 00526640  Adept::Hell::vf2C

Hell * __thiscall Adept::Hell::vf2C(Hell *this)

{
  return this;
}



// 00526650  Adept::Hell::vf2B

Hell * __thiscall Adept::Hell::vf2B(Hell *this)

{
  return this;
}



// 00526670  Adept::SectorMap::vf25
// (thunk/external - skipped)

// 005266a0  Adept::Hell::vf2A

undefined4 __thiscall Adept::Hell::vf2A(void)

{
  return 0;
}



// 005266f0  Adept::Hell::vf00

Hell * __thiscall Adept::Hell::vf00(Hell *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Queue_DrainAndDestroy();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00526720  Adept::Hell::vf01

void __thiscall Adept::Hell::vf01(Hell *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_012793f8);
  Obj_RefreshCachedState(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    *(undefined4 *)(this + 0x10c) = 0;
  }
  return;
}



// 00526760  Obj_SerializeFlagsPair
// (thunk/external - skipped)

// 00526770  Adept::Hell::vf23

void __thiscall Adept::Hell::vf23(Hell *this)

{
                    /* WARNING: Could not recover jumptable at 0x005267be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x38))();
  return;
}



// 005267c0  Adept::Hell::vf24

void __thiscall Adept::Hell::vf24(Hell *this)

{
                    /* WARNING: Could not recover jumptable at 0x0052680e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x3c))();
  return;
}



// 00526810  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36d14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f27f4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Hell");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279210,8,0x20,6,&DAT_00f21e3c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_005266b0;
  DAT_012793f8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00526910  Adept::Hell::vf0F

void __thiscall Adept::Hell::vf0F(Hell *this,int param_2)

{
  (**(code **)(**(int **)(param_2 + 0xc) + 0xdc))((*(int **)(param_2 + 0xc))[0x1f],0);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0xf0));
  HandleList_RemoveMatching(param_2);
  *(undefined4 *)(param_2 + 0x10) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0xf0));
  return;
}



// 00526960  Adept::Hell::vf1D

void __thiscall Adept::Hell::vf1D(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  List_RemoveMatchingEntries();
  iVar1 = List_PruneAndGetFirst();
  if (iVar1 != 0) {
    do {
      Table_PruneInvalidNodes();
      Obj_ReleaseVf74(iVar1,param_3);
      iVar1 = List_PruneAndGetFirst();
    } while (iVar1 != 0);
  }
  return;
}



// 005269d0  Adept::Hell::vf0E

void __thiscall Adept::Hell::vf0E(Hell *this,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e36d38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = (LPCRITICAL_SECTION)(this + 0xf0);
  EnterCriticalSection(local_10);
  local_4 = 0;
  if (param_2 == 0) {
    local_14 = (void *)0x0;
  }
  else {
    local_14 = *(void **)(param_2 + 4);
  }
  iVar1 = *(int *)(this + 0xe4);
  iVar3 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_14);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  local_4 = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0xf0));
  if (this == (Hell *)0x0) {
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(this + 4);
  }
  piVar2 = *(int **)(param_2 + 0xc);
  uVar4 = piVar2[10] & 0x30;
  (**(code **)(*piVar2 + 0xdc))(1,0);
  if (((*(uint *)(this + 0x10c) != uVar4) && (uVar4 != 0x10)) && (uVar4 != 0x20)) {
    if (*(uint *)(this + 0x10c) == 0) {
      (**(code **)(*piVar2 + 0x6c))();
    }
    else {
      (**(code **)(*piVar2 + 0x68))(0);
    }
  }
  ExceptionList = local_14;
  return;
}



// 00526ae0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_6640;
  int *local_663c;
  undefined4 uStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e36d76;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6640;
  ExceptionList = &local_c;
  piVar6 = *(int **)(*param_2 + 8);
  local_6640 = *(int *)(*param_2 + 0x10);
  local_6634 = param_2;
  local_663c = piVar6;
  iVar2 = (**(code **)(*piVar6 + 8))(DAT_01106d90 ^ (int)register0x00000010 - 0x6650U);
  if (iVar2 == 0) {
LAB_00526cb1:
    FreeList_ReleaseSlot();
    ExceptionList = local_c;
    __security_check_cookie(local_10 ^ (uint)&local_6640);
    return;
  }
  do {
    ppuStack_6628 = vftable;
    pvStack_6624 = (void *)0x0;
    uStack_6620 = 0;
    uStack_4 = 0;
    iStack_661c = 0;
    Class_ResetFlags();
    uStack_4 = 1;
    iVar2 = Archive_ReadPolymorphicObject(piVar6,&ppuStack_6628,0,0,DAT_01279618);
    if (0 < iStack_661c) {
      Stub_ReturnVoid();
      iVar3 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
      if (iVar3 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    *(undefined4 *)(iVar2 + 0x5c) = DAT_012790c4;
    uVar4 = *(uint *)(iVar2 + 0x60) & 0xffff;
    iStack_6630 = (&g_HandleTable)[uVar4 * 2];
    iStack_662c = (&g_HandleTable_check)[uVar4 * 2];
    if (iStack_662c == *(int *)(iVar2 + 0x60)) {
      iVar2 = iStack_6630;
      if (iStack_6630 == 0) goto LAB_00526c0e;
      uStack_6638 = *(undefined4 *)(iStack_6630 + 4);
    }
    else {
      iVar2 = 0;
LAB_00526c0e:
      uStack_6638 = 0;
    }
    iVar3 = *(int *)(local_6640 + 0xe4);
    iVar5 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&uStack_6638);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar3 + 4) = iVar5;
    **(int **)(iVar5 + 4) = iVar5;
    if (local_6640 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(local_6640 + 4);
    }
    uStack_4 = 0xffffffff;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      iVar2 = (int)pvStack_6624 + -4;
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
    }
    iVar2 = (**(code **)(*local_663c + 8))();
    if (iVar2 == 0) goto LAB_00526cb1;
    piVar6 = local_663c;
  } while( true );
}



// 00526cf0  Global_ReleaseObj012793FC

/* AI guess (low): Unk_Leaf_00526cf0 - Small leaf, no callees or strings
   AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseObj012793FC(void)

{
  if (DAT_012793fc != (undefined4 *)0x0) {
    (**(code **)*DAT_012793fc)(1);
  }
  DAT_012793fc = (undefined4 *)0x0;
  return;
}



// 00526d20  Adept::CellBlock::vf27

void __thiscall Adept::CellBlock::vf27(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"[bhouse] Not Implemented");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00526d40  Adept::CellBlock::vf28

void __thiscall Adept::CellBlock::vf28(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"[bhouse] Not Implemented");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00526d60  Adept::CellBlock::vf29

void __thiscall Adept::CellBlock::vf29(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"[bhouse] Not Implemented");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00526d80  Adept::CellBlock::vf2C

undefined4 __thiscall Adept::CellBlock::vf2C(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = Stub_ReturnZero_004811e0(L"Not Implemented");
  if (iVar2 == 0) {
    return 0;
  }
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}



// 00526da0  Adept::CellBlock::vf2B

undefined4 __thiscall Adept::CellBlock::vf2B(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = Stub_ReturnZero_004811e0(L"Not Implemented");
  if (iVar2 == 0) {
    return 0;
  }
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}



// 00526fc0  Obj_FreeField0Alt

/* AI guess (low): Obj_FreeField0Alt - Frees pointer at offset 0 if set
   AI name (med): frees pointer at offset 0 if nonzero */

void Obj_FreeField0Alt(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 00527080  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36dd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2814,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::CellBlock");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279210,8,5,6,&DAT_00f21f20);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_012793fc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00527180  Adept::CellBlock::vf02

void __thiscall Adept::CellBlock::vf02(CellBlock *this,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  Obj_SerializeFlagsPair(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar3 = 1;
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x128,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x129,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 300,8);
    (**(code **)(*piVar1 + 0x1c))(this + 0x134,8);
    iVar2 = 0;
    if (0 < *(int *)(this + 0x124)) {
      do {
        Serialize_WriteRange(param_2,uVar3);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x124));
    }
  }
  return;
}



// 00527270  Adept::CellBlock::ctor_dtor

void __thiscall Adept::CellBlock::ctor_dtor(CellBlock *this)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e36e06;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar4 = 0;
  local_4 = 1;
  if (0 < *(int *)(this + 0x124)) {
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x120) + iVar4 * 4) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
      if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(this + 0x120) + iVar4 * 4)) {
        piVar3 = (int *)0x0;
      }
      (**(code **)(*piVar3 + 0x1c))(uVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x124));
  }
  if (*(int *)(this + 0x120) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x120),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Queue_DrainAndDestroy();
  ExceptionList = local_c;
  return;
}



// 00527350  Adept::CellBlock::vf00

CellBlock * __thiscall Adept::CellBlock::vf00(CellBlock *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00527380  Adept::CellBlock::vf25

void __thiscall Adept::CellBlock::vf25(CellBlock *this,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(this + 0x124)) {
    do {
      uVar1 = *(uint *)(*(int *)(this + 0x120) + iVar3 * 4) & 0xffff;
      piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
      if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(*(int *)(this + 0x120) + iVar3 * 4)) {
        piVar2 = (int *)0x0;
      }
      (**(code **)(*piVar2 + 0x94))(param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x124));
  }
  SectorMap::vf25((SectorMap *)this,param_2);
  return;
}



// 00527410  Adept::CellBlock::vf17

void __thiscall Adept::CellBlock::vf17(CellBlock *this,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  Hell::vf17((Hell *)this,param_2);
  if (((param_2 & 4) != 0) && (iVar3 = 0, 0 < *(int *)(this + 0x124))) {
    do {
      uVar1 = *(uint *)(*(int *)(this + 0x120) + iVar3 * 4) & 0xffff;
      piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
      if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(*(int *)(this + 0x120) + iVar3 * 4)) {
        piVar2 = (int *)0x0;
      }
      (**(code **)(*piVar2 + 0x5c))(param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x124));
  }
  return;
}



// 005274a0  Quad_RecursiveSplitTest

/* AI name (med): Recursively subdivides rectangle range testing plane sides */

void Quad_RecursiveSplitTest
               (undefined4 param_1,undefined4 param_2,float *param_3,byte param_4,byte param_5,
               byte param_6,byte param_7)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int in_ECX;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  byte local_30 [4];
  byte local_2c [4];
  byte local_28 [4];
  byte local_24 [4];
  float local_20;
  float local_18;
  float local_14;
  
  while( true ) {
    fVar9 = 0.0;
    bVar3 = param_6 - param_4;
    bVar6 = param_7 - param_5;
    if ((bVar3 == 1) && (bVar6 == 1)) break;
    local_28[0] = param_5;
    local_24[0] = param_4;
    if (bVar3 < bVar6) {
      local_30[0] = (bVar6 >> 1) + param_5;
      local_20 = -1.0;
      fVar2 = *(float *)(in_ECX + 300) * (float)local_30[0];
      fVar1 = *(float *)(in_ECX + 0x134);
      local_28[1] = local_30[0];
      local_24[1] = param_4;
      local_2c[1] = param_6;
      local_2c[0] = param_6;
    }
    else {
      local_24[1] = (bVar3 >> 1) + param_4;
      local_20 = 0.0;
      fVar9 = -1.0;
      local_28[1] = param_5;
      fVar2 = *(float *)(in_ECX + 0x130) * (float)local_24[1];
      fVar1 = *(float *)(in_ECX + 0x138);
      local_30[0] = param_7;
      local_2c[1] = param_6;
      local_2c[0] = local_24[1];
    }
    local_2c[1] = param_6;
    local_18 = fVar9;
    local_30[1] = param_7;
    local_14 = fVar2 + fVar1;
    uVar8 = (uint)(*param_3 * local_20 + param_3[1] * 0.0 + param_3[2] * fVar9 + fVar2 + fVar1 <=
                  0.0);
    Quad_RecursiveSplitTest
              (param_1,param_2,param_3,local_24[uVar8],local_28[uVar8],local_2c[uVar8],
               local_30[uVar8]);
    iVar4 = 1;
    pfVar7 = param_3 + 5;
    while( true ) {
      if (4 < iVar4) {
        return;
      }
      if (0.0 < pfVar7[-2] * local_20 + pfVar7[-1] * 0.0 + local_18 * *pfVar7 + local_14 ==
          (uVar8 != 0)) break;
      iVar4 = iVar4 + 1;
      pfVar7 = pfVar7 + 3;
    }
    uVar8 = uVar8 ^ 1;
    param_7 = local_30[uVar8];
    param_6 = local_2c[uVar8];
    param_5 = local_28[uVar8];
    param_4 = local_24[uVar8];
  }
  uVar5 = IdTable_GetValue_Dup();
  Obj_ReleaseVf74(uVar5,param_2);
  return;
}



// 005277b0  Adept::CellBlock::vf01

void __thiscall Adept::CellBlock::vf01(CellBlock *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_012793fc);
  Obj_RefreshCachedState(param_2,uVar2,iVar6);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar2 = 1;
    piVar3 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x128,1);
    (**(code **)(*piVar3 + 0x18))(this + 0x129,1);
    piVar3 = (int *)(**(code **)(*param_2 + 0x18))(this + 300,8);
    (**(code **)(*piVar3 + 0x18))(this + 0x134,8);
    iVar6 = (uint)(byte)this[0x129] * (uint)(byte)this[0x128];
    if (iVar6 != *(int *)(this + 0x124)) {
      if (iVar6 == 0) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x120),DAT_011e86d8);
        *(undefined4 *)(this + 0x120) = 0;
      }
      else {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor(iVar6 * 4,&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,4,iVar6,(_func_void_ptr_void_ptr *)&LAB_004f14b0);
        }
        if (*(int *)(this + 0x120) != 0) {
          iVar5 = *(int *)(this + 0x124);
          if (iVar6 < *(int *)(this + 0x124)) {
            iVar5 = iVar6;
          }
          while (iVar5 != 0) {
            *(undefined4 *)((int)pvVar4 + (iVar5 + -1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x120) + -4 + iVar5 * 4);
            iVar5 = iVar5 + -1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x120),DAT_011e86d8);
        }
        *(void **)(this + 0x120) = pvVar4;
      }
      *(int *)(this + 0x124) = iVar6;
    }
    iVar6 = 0;
    if (0 < *(int *)(this + 0x124)) {
      do {
        iVar5 = Serial_CreateObjectFromClass(param_2,uVar2,4,DAT_01279210);
        puVar1 = (undefined4 *)(*(int *)(this + 0x120) + iVar6 * 4);
        if (iVar5 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar5 + 4);
        }
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(this + 4);
      } while (iVar6 < *(int *)(this + 0x124));
    }
  }
  return;
}



// 00527950  Adept::CellBlock::vf26

void __thiscall Adept::CellBlock::vf26(CellBlock *this,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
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
  
  iVar5 = Stub_ReturnZero_004811e0(L"[bhouse] Needs to be updated");
  if (iVar5 != 0) {
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar5 = 0;
  if (0 < *(int *)(this + 0x124)) {
    do {
      uVar6 = *(uint *)(*(int *)(this + 0x120) + iVar5 * 4) & 0xffff;
      piVar7 = (int *)(&g_HandleTable)[uVar6 * 2];
      if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(this + 0x120) + iVar5 * 4)) {
        piVar7 = (int *)0x0;
      }
      local_60 = (float)piVar7[0x28];
      local_70 = (float)piVar7[0x24];
      local_64 = (float)piVar7[0x25];
      fVar1 = (float)piVar7[0x2e];
      fVar2 = (float)piVar7[0x2f];
      local_6c = (float)piVar7[0x27];
      local_5c = (float)piVar7[0x2b];
      local_58 = (float)piVar7[0x26];
      local_54 = (float)piVar7[0x29];
      local_68 = (float)piVar7[0x2a];
      local_50 = (float)piVar7[0x2c];
      fVar8 = -0.0 - (float)piVar7[0x2d];
      local_4c = (fVar8 * local_70 - fVar1 * local_64) - fVar2 * (float)piVar7[0x26];
      local_48 = (fVar8 * local_6c - fVar1 * (float)piVar7[0x28]) - fVar2 * (float)piVar7[0x29];
      fVar3 = param_2[2];
      local_44 = (fVar8 * local_68 - fVar1 * (float)piVar7[0x2b]) - fVar2 * (float)piVar7[0x2c];
      fVar1 = *param_2;
      fVar2 = param_2[1];
      local_40 = fVar1 * local_70 + fVar2 * local_64 + fVar3 * local_58 + local_4c;
      local_3c = fVar1 * local_6c + fVar2 * local_60 + fVar3 * local_54 + local_48;
      local_38 = fVar2 * local_5c + fVar1 * local_68 + fVar3 * local_50 + local_44;
      local_34 = param_2[3];
      Matrix3x3_ToQuaternion(&local_70);
      fVar1 = param_2[4];
      fVar2 = param_2[7];
      fVar3 = param_2[6];
      fVar8 = param_2[5];
      local_30 = (fVar1 * local_74 + fVar2 * local_80 + fVar3 * local_7c) - fVar8 * local_78;
      local_2c = (fVar8 * local_74 + fVar2 * local_7c + fVar1 * local_78) - fVar3 * local_80;
      local_24 = ((fVar2 * local_74 - fVar1 * local_80) - fVar8 * local_7c) - fVar3 * local_78;
      local_20 = param_2[8];
      local_1c = param_2[9];
      local_18 = param_2[10];
      local_28 = (fVar3 * local_74 + fVar2 * local_78 + fVar8 * local_80) - fVar1 * local_7c;
      (**(code **)(*piVar7 + 0x98))(&local_40);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x124));
  }
  return;
}



// 00527db0  Adept::CellBlock::vf1D

void __thiscall Adept::CellBlock::vf1D(CellBlock *this,int param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar2 = *(int *)(param_2 + 0x220);
  fVar1 = *(float *)(iVar2 + 0x58);
  fVar3 = (*(float *)(iVar2 + 0x48) * fVar1) / *(float *)(iVar2 + 0x54);
  fVar6 = fVar3 * *(float *)(param_2 + 0x30);
  fVar5 = *(float *)(param_2 + 0x38) * fVar3;
  fVar3 = *(float *)(param_2 + 0x34) * fVar3;
  fVar4 = (*(float *)(iVar2 + 0x4c) * fVar1) / *(float *)(iVar2 + 0x54);
  fVar8 = *(float *)(param_2 + 0x3c) * fVar4;
  fVar7 = *(float *)(param_2 + 0x40) * fVar4;
  fVar4 = *(float *)(param_2 + 0x44) * fVar4;
  local_38 = *(float *)(param_2 + 0x58);
  local_34 = *(float *)(param_2 + 0x5c);
  local_3c = *(float *)(param_2 + 0x54);
  local_c = local_3c + *(float *)(param_2 + 0x48) * fVar1;
  local_8 = local_38 + *(float *)(param_2 + 0x4c) * fVar1;
  local_4 = local_34 + *(float *)(param_2 + 0x50) * fVar1;
  local_24 = local_c + fVar8;
  local_20 = local_8 + fVar7;
  local_1c = local_4 + fVar4;
  local_c = local_c - fVar8;
  local_8 = local_8 - fVar7;
  local_4 = local_4 - fVar4;
  local_30 = local_24 - fVar6;
  local_2c = local_20 - fVar3;
  local_28 = local_1c - fVar5;
  local_24 = local_24 + fVar6;
  local_20 = local_20 + fVar3;
  local_1c = local_1c + fVar5;
  local_18 = local_c - fVar6;
  local_14 = local_8 - fVar3;
  local_10 = local_4 - fVar5;
  local_c = local_c + fVar6;
  local_8 = local_8 + fVar3;
  local_4 = local_4 + fVar5;
  Quad_RecursiveSplitTest(param_2,param_3,&local_3c,0,0,this[0x128],this[0x129]);
  return;
}



// 00528100  Shutdown_ReleaseGlobal279400

/* AI name (med): deletes global object via vtable if set, nulls it */

void Shutdown_ReleaseGlobal279400(void)

{
  if (DAT_01279400 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279400)(1);
  }
  DAT_01279400 = (undefined4 *)0x0;
  return;
}



// 00528130  Global_ReleaseSingleton_01279404

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_01279404(void)

{
  if (DAT_01279404 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279404)(1);
  }
  DAT_01279404 = (undefined4 *)0x0;
  return;
}



// 00528160  ReleaseGlobalPtr_00528160

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_00528160(void)

{
  if (DAT_01279408 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279408)(1);
  }
  DAT_01279408 = (undefined4 *)0x0;
  return;
}



// 00528190  Global_ReleaseObjectC

/* AI name (med): Deletes global object at DAT_0127940C if set */

void Global_ReleaseObjectC(void)

{
  if (DAT_0127940c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127940c)(1);
  }
  DAT_0127940c = (undefined4 *)0x0;
  return;
}



// 005281c0  Adept::ScalarSite::vf0E

void __thiscall Adept::ScalarSite::vf0E(ScalarSite *this,float param_2)

{
  float fVar1;
  
  *(float *)(this + 0x50) = param_2;
  fVar1 = 0.0;
  if ((param_2 < 0.0) || (fVar1 = 1.0, 1.0 < param_2)) {
    param_2 = fVar1;
  }
  *(float *)(this + 0x50) = param_2;
  return;
}



// 00528200  Adept::IKSite::vf0E

void __thiscall Adept::IKSite::vf0E(IKSite *this,float param_2)

{
  param_2 = 1.0 - param_2;
  if (param_2 == 1.0) {
    *(undefined4 *)(this + 0x60) = 2;
  }
  else if (param_2 == 0.0) {
    *(undefined4 *)(this + 0x60) = 0;
  }
  else if (param_2 <= *(float *)(this + 0x50)) {
    if (param_2 < *(float *)(this + 0x50)) {
      *(undefined4 *)(this + 0x60) = 3;
    }
  }
  else {
    *(undefined4 *)(this + 0x60) = 1;
  }
  *(float *)(this + 0x50) = param_2;
  if (param_2 < 0.0) {
    *(undefined4 *)(this + 0x50) = 0;
    return;
  }
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  *(float *)(this + 0x50) = param_2;
  return;
}



// 005282d0  HandleTable_Lookup

/* AI name (med): Looks up object by 16-bit handle id, else 0 */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00528330  Adept::Site::ctor_dtor

Site * __thiscall Adept::Site::ctor_dtor(Site *this,undefined4 param_2)

{
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e36e43;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  local_14 = 1;
  std::bad_alloc::ctor_dtor(&DAT_00f0b108);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x10) = 0x3f800000;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  ExceptionList = local_1c;
  return this;
}



// 00528400  Adept::Site::vf01

void __thiscall Adept::Site::vf01(Site *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279400);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    *(undefined4 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x44) = 0;
    Obj_ReleaseVirtualPtr(param_2,this + 0x48);
    (**(code **)(*param_2 + 0x18))(this + 0x10,0x30);
  }
  return;
}



// 00528460  Adept::Site::vf02

void __thiscall Adept::Site::vf02(Site *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteString(param_2,this + 0x48);
    (**(code **)(*param_2 + 0x1c))(this + 0x10,0x30);
  }
  return;
}



// 005284d0  Adept::Site::ctor_dtor

void __thiscall Adept::Site::ctor_dtor(Site *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x48) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x48) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x48) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00528510  Mat4_MultiplyByLookup

/* AI name (med): multiplies 4x3 matrices fetched by table lookup */

float * Mat4_MultiplyByLookup(float *param_1)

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
  int in_ECX;
  float *pfVar14;
  
  fVar1 = *(float *)(in_ECX + 0x10);
  fVar2 = *(float *)(in_ECX + 0x14);
  fVar3 = *(float *)(in_ECX + 0x18);
  fVar4 = *(float *)(in_ECX + 0x1c);
  fVar5 = *(float *)(in_ECX + 0x20);
  fVar6 = *(float *)(in_ECX + 0x24);
  fVar7 = *(float *)(in_ECX + 0x28);
  fVar8 = *(float *)(in_ECX + 0x2c);
  fVar9 = *(float *)(in_ECX + 0x30);
  fVar10 = *(float *)(in_ECX + 0x34);
  uVar13 = *(uint *)(in_ECX + 0x40) & 0xffff;
  fVar11 = *(float *)(in_ECX + 0x38);
  fVar12 = *(float *)(in_ECX + 0x3c);
  if (((&g_HandleTable_check)[uVar13 * 2] == *(int *)(in_ECX + 0x40)) &&
     ((&g_HandleTable)[uVar13 * 2] != 0)) {
    pfVar14 = (float *)(*(int *)(in_ECX + 0x44) * 0x30 +
                       *(int *)((&g_HandleTable)[uVar13 * 2] + 0x250));
    *param_1 = *pfVar14 * fVar1 + pfVar14[3] * fVar2 + pfVar14[6] * fVar3;
    param_1[3] = fVar5 * pfVar14[3] + *pfVar14 * fVar4 + fVar6 * pfVar14[6];
    param_1[6] = fVar8 * pfVar14[3] + *pfVar14 * fVar7 + fVar9 * pfVar14[6];
    param_1[9] = fVar11 * pfVar14[3] + *pfVar14 * fVar10 + fVar12 * pfVar14[6] + pfVar14[9];
    param_1[1] = pfVar14[4] * fVar2 + fVar1 * pfVar14[1] + pfVar14[7] * fVar3;
    param_1[4] = fVar5 * pfVar14[4] + fVar4 * pfVar14[1] + pfVar14[7] * fVar6;
    param_1[7] = fVar8 * pfVar14[4] + fVar7 * pfVar14[1] + pfVar14[7] * fVar9;
    param_1[10] = fVar11 * pfVar14[4] + fVar10 * pfVar14[1] + pfVar14[7] * fVar12 + pfVar14[10];
    param_1[2] = pfVar14[5] * fVar2 + pfVar14[2] * fVar1 + fVar3 * pfVar14[8];
    param_1[5] = fVar4 * pfVar14[2] + pfVar14[5] * fVar5 + fVar6 * pfVar14[8];
    param_1[8] = fVar7 * pfVar14[2] + pfVar14[5] * fVar8 + fVar9 * pfVar14[8];
    param_1[0xb] = fVar10 * pfVar14[2] + pfVar14[5] * fVar11 + fVar12 * pfVar14[8] + pfVar14[0xb];
    return param_1;
  }
  return param_1;
}



// 00528970  Table_GetEntryField_00528970

/* AI name (med): looks up table entry by id and returns field */

undefined4 Table_GetEntryField_00528970(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x40) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x40)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    return *(undefined4 *)
            (*(int *)((&g_HandleTable)[uVar1 * 2] + 0x238) + *(int *)(in_ECX + 0x44) * 4);
  }
  return 0;
}



// 005289d0  Obj_CopyLinkFields

/* AI guess (low): Obj_CopyLinkFields - copies two fields from param struct
   AI name (med): copies two fields from param struct, one conditional */

void Obj_CopyLinkFields(int param_1)

{
  int in_ECX;
  
  if (*(int *)(param_1 + 0x1c4) == 0) {
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x184);
    return;
  }
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x1c4) + 4);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x184);
  return;
}



// 00528a40  Adept::EventSite::vf01

void __thiscall Adept::EventSite::vf01(EventSite *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279404);
  Site::vf01((Site *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x50,8);
  }
  return;
}



// 00528a90  Adept::EventSite::vf02

void __thiscall Adept::EventSite::vf02(EventSite *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteString(param_2,this + 0x48);
    (**(code **)(*param_2 + 0x1c))(this + 0x10,0x30);
    if (*(int *)(param_3 + 0xc) < 1) {
      (**(code **)(*param_2 + 0x1c))(this + 0x50,8);
    }
  }
  return;
}



// 00528b40  Adept::Site::ctor_dtor

void __thiscall Adept::Site::ctor_dtor(Site *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x48) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x48) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x48) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00528bb0  Adept::ScalarSite::vf01

void __thiscall
Adept::ScalarSite::vf01(ScalarSite *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279408);
  Site::vf01((Site *)this,param_2,uVar1,param_4);
  return;
}



// 00528be0  Adept::ScalarSite::vf02

void __thiscall Adept::ScalarSite::vf02(ScalarSite *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteString(param_2,this + 0x48);
    (**(code **)(*param_2 + 0x1c))(this + 0x10,0x30);
  }
  return;
}



// 00528c60  Adept::Site::ctor_dtor

void __thiscall Adept::Site::ctor_dtor(Site *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x48) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x48) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x48) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00528cd0  Adept::IKSite::vf01

void __thiscall
Adept::IKSite::vf01(IKSite *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0127940c);
  uVar1 = Table_FindIndexBinary(uVar1,DAT_01279408);
  Site::vf01((Site *)this,param_2,uVar1,param_4);
  return;
}



// 00528d10  Adept::IKSite::vf02

void __thiscall Adept::IKSite::vf02(IKSite *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteString(param_2,this + 0x48);
    (**(code **)(*param_2 + 0x1c))(this + 0x10,0x30);
  }
  return;
}



// 00528da0  Adept::Site::ctor_dtor

void __thiscall Adept::Site::ctor_dtor(Site *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x48) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x48) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x48) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00528de0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36e84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2838,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Site");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,10,0,&DAT_00f220a4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_005284a0;
  DAT_01279400 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00528ee0  Adept::Site::vf00

Site * __thiscall Adept::Site::vf00(Site *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x48) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x48) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x48) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00528f40  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36ec4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2838,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::EventSite");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279400,8,0x83,0,&DAT_00f220a8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00528af0;
  DAT_01279404 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00529040  Adept::EventSite::vf00

EventSite * __thiscall Adept::EventSite::vf00(EventSite *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = Site::vftable;
  if (*(int *)(this + 0x48) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x48) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x48) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005290a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36f04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2838,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::ScalarSite");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279400,8,0xb4,0,&DAT_00f220ac);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00528c20;
  DAT_01279408 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005291a0  Adept::ScalarSite::vf00

ScalarSite * __thiscall Adept::ScalarSite::vf00(ScalarSite *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = Site::vftable;
  if (*(int *)(this + 0x48) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x48) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x48) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00529200  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e36f44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2838,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::IKSite");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279408,8,0x84,0,&DAT_00f220b0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00528d50;
  DAT_0127940c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00529300  Adept::IKSite::vf00

IKSite * __thiscall Adept::IKSite::vf00(IKSite *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = Site::vftable;
  if (*(int *)(this + 0x48) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x48) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x48) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00529360  Global_ReleaseObj01279618

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01279618(void)

{
  if (DAT_01279618 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279618)(1);
  }
  DAT_01279618 = (undefined4 *)0x0;
  return;
}



// 00529390  Adept::Entity::SetState

int __thiscall Adept::Entity::SetState(Entity *this,int param_2)

{
  this->prevState = this->state;
  this->state = param_2;
  if (param_2 == 1) {
    if (this->prevState != 1) {
      (**(code **)((int)(this->base).base.vftable + 0xe0))();
    }
  }
  else if (this->prevState == 1) {
    (**(code **)((int)(this->base).base.vftable + 0xe4))();
    return this->state;
  }
  return this->state;
}



// 005293e0  Obj_CallVirtualChain98Then_B4

/* AI guess (low): Obj_ForwardVirtualCall - chains two virtual calls, slots 0x98 and 0xb4
   AI guess (low): Obj_CallVirtualChain98Then_B4 - chains vtable calls at slots 0x98 and 0xB4
   AI name (med): Chains vtable calls at slots 0x98 and 0xB4 */

void Obj_CallVirtualChain98Then_B4(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x98))();
                    /* WARNING: Could not recover jumptable at 0x005293f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xb4))();
  return;
}



// 00529420  Adept::Entity::vf2B

void __thiscall Adept::Entity::vf2B(void)

{
  return;
}



// 00529430  Adept::Entity::vf1D

void __thiscall Adept::Entity::vf1D(Entity *this)

{
  this->flags = this->flags | 0x30;
  return;
}



// 00529440  Adept::Entity::vf31

void __thiscall Adept::Entity::vf31(void)

{
  return;
}



// 00529450  Adept::Entity::vf39

void __thiscall Adept::Entity::vf39(Entity *this)

{
  if (this->owner != (void *)0x0) {
    (**(code **)(*(int *)this->owner + 0xac))(this);
  }
  return;
}



// 005294e0  Matrix_BuildOrthonormalFrame

/* AI guess (low): Matrix_BuildOrthonormalFrame - Builds orthonormal frame from vector via cross
   products
   AI name (med): builds orthonormal frame from vector via cross products */

void Matrix_BuildOrthonormalFrame(float *param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_30;
  float local_2c;
  float local_10;
  
  fVar9 = *param_1;
  fVar10 = fVar9 * fVar9 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (ABS(fVar10 - 0.0) <= 1e-06) {
    return;
  }
  local_2c = *(float *)(in_ECX + 4 + param_3 * 0xc);
  fVar11 = *(float *)(in_ECX + 8 + param_3 * 0xc);
  local_30 = *(float *)(in_ECX + param_3 * 0xc);
  pfVar1 = (float *)(in_ECX + param_3 * 0xc);
  fVar13 = local_2c * param_1[2] - fVar11 * param_1[1];
  fVar14 = fVar11 * fVar9 - param_1[2] * local_30;
  fVar12 = param_1[1] * local_30 - local_2c * fVar9;
  fVar4 = fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12;
  if (param_4 == -1) {
    if (ABS(fVar4 - 0.0) <= 1e-06) {
      return;
    }
    param_4 = (3 - param_2) - param_3;
    fVar9 = 1.0 / SQRT(fVar4);
    fVar13 = fVar9 * fVar13;
    fVar14 = fVar14 * fVar9;
    fVar12 = fVar12 * fVar9;
    if ((param_3 + 1) % 3 == param_2) {
      fVar9 = fVar14 * fVar11 - fVar12 * local_2c;
      fVar10 = fVar12 * local_30 - fVar11 * fVar13;
      local_10 = local_2c * fVar13 - fVar14 * local_30;
    }
    else {
      fVar13 = -0.0 - fVar13;
      fVar12 = -0.0 - fVar12;
      fVar14 = -0.0 - fVar14;
      fVar9 = fVar12 * local_2c - fVar14 * fVar11;
      fVar10 = fVar11 * fVar13 - fVar12 * local_30;
      local_10 = fVar14 * local_30 - local_2c * fVar13;
    }
    goto LAB_00529bab;
  }
  fVar11 = *(float *)(in_ECX + 4 + param_2 * 0xc);
  fVar3 = *(float *)(in_ECX + 8 + param_2 * 0xc);
  fVar8 = *(float *)(in_ECX + param_2 * 0xc);
  fVar5 = fVar11 * param_1[2] - fVar3 * param_1[1];
  fVar3 = fVar3 * fVar9 - param_1[2] * fVar8;
  fVar11 = param_1[1] * fVar8 - fVar11 * fVar9;
  fVar8 = fVar5 * fVar5 + fVar3 * fVar3 + fVar11 * fVar11;
  local_10 = 1.0 / SQRT(fVar10);
  fVar9 = local_10 * fVar9;
  fVar10 = local_10 * param_1[1];
  local_10 = param_1[2] * local_10;
  iVar7 = (param_3 + 1) % 3;
  fVar6 = fVar10;
  if (fVar4 <= fVar8) {
    fVar8 = SQRT(fVar8);
    if (iVar7 != param_2) {
      fVar8 = 1.0 / fVar8;
      fVar13 = fVar5 * fVar8;
      fVar14 = fVar3 * fVar8;
      goto LAB_00529b2d;
    }
    fVar8 = -1.0 / fVar8;
    fVar5 = fVar8 * fVar5;
    fVar14 = fVar3 * fVar8;
    fVar12 = fVar11 * fVar8;
    local_30 = fVar10 * fVar12 - local_10 * fVar14;
    local_2c = local_10 * fVar5 - fVar12 * fVar9;
    fVar11 = fVar14 * fVar9;
    fVar13 = fVar5;
  }
  else if (iVar7 == param_2) {
    fVar11 = 1.0 / SQRT(fVar4);
    fVar5 = fVar11 * fVar13;
    fVar14 = fVar14 * fVar11;
    fVar12 = fVar12 * fVar11;
    local_30 = fVar10 * fVar12 - local_10 * fVar14;
    local_2c = local_10 * fVar5 - fVar12 * fVar9;
    fVar11 = fVar14 * fVar9;
    fVar13 = fVar5;
  }
  else {
    fVar8 = -1.0 / SQRT(fVar4);
    fVar13 = fVar8 * fVar13;
    fVar14 = fVar14 * fVar8;
    fVar11 = fVar12;
LAB_00529b2d:
    fVar12 = fVar11 * fVar8;
    local_30 = local_10 * fVar14 - fVar10 * fVar12;
    local_2c = fVar12 * fVar9 - local_10 * fVar13;
    fVar11 = fVar10 * fVar13;
    fVar5 = fVar9;
    fVar6 = fVar14;
  }
  fVar11 = fVar11 - fVar6 * fVar5;
LAB_00529bab:
  *(float *)(in_ECX + param_2 * 0xc) = fVar9;
  *(float *)(in_ECX + 8 + param_2 * 0xc) = local_10;
  *(float *)(in_ECX + param_2 * 0xc + 4) = fVar10;
  *pfVar1 = local_30;
  pfVar2 = (float *)(in_ECX + param_4 * 0xc);
  pfVar1[1] = local_2c;
  pfVar1[2] = fVar11;
  *pfVar2 = fVar13;
  pfVar2[1] = fVar14;
  pfVar2[2] = fVar12;
  return;
}



// 00529cb0  Adept::Entity::vf03

void __thiscall Adept::Entity::vf03(Entity *this)

{
  int *piVar1;
  
  (**(code **)((int)(this->base).base.vftable + 0xdc))(this->prevState,0);
  piVar1 = DAT_01279074;
  (**(code **)*DAT_01279074)(this);
  (**(code **)(*piVar1 + 8))(this,this->key);
  return;
}



// 00529cf0  Adept::Entity::vf04

void __thiscall Adept::Entity::vf04(Entity *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = DAT_01279074;
  if ((this->flags >> 0x13 & 1) == 0) {
    iVar3 = Handle_ResolveObject();
    if (iVar3 != 0) {
      piVar4 = (int *)Handle_ResolveObject();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x90))(this);
      }
    }
  }
  if (this->owner != (int *)0x0) {
    (**(code **)(*(int *)this->owner + 0x88))(this);
  }
  if ((this->flags >> 3 & 1) == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(this);
    }
    this->flags = this->flags | 8;
  }
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0x60))(this);
    if (cVar2 != '\0') {
      (**(code **)(*piVar1 + 0x5c))(this);
    }
  }
  return;
}



// 00529d80  Adept::Entity::vf07

void __thiscall Adept::Entity::vf07(Entity *this)

{
  if ((this->flags >> 3 & 1) == 0) {
    if (DAT_01279074 != (int *)0x0) {
      (**(code **)(*DAT_01279074 + 4))(this);
    }
    this->flags = this->flags | 8;
  }
  TestNode::vf07((TestNode *)this);
  return;
}



// 00529db0  Adept::Entity::vf26

undefined4 __thiscall Adept::Entity::vf26(Entity *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = this->hParent & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != this->hParent) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(iVar2 + 0x10) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(iVar2 + 0x10)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 00529e50  Adept::Entity::vf1A

void __thiscall Adept::Entity::vf1A(Entity *this)

{
  char cVar1;
  
  if ((this->flags & 0x30) == 0) {
    (**(code **)((int)(this->base).base.vftable + 0x70))();
    cVar1 = Queue_ProcessPending();
    if (cVar1 != '\0') {
      (**(code **)((int)(this->base).base.vftable + 0x74))();
      return;
    }
    this->flags = this->flags & 0xffffffef | 0x20;
  }
  return;
}



// 00529e90  Adept::Entity::vf1B

void __thiscall Adept::Entity::vf1B(Entity *this)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  
  cVar2 = (**(code **)(*DAT_01279074 + 0x60))(this);
  if (cVar2 != '\0') {
    (**(code **)(*DAT_01279074 + 0x5c))(this);
  }
  if ((this->owner == DAT_012790c4) &&
     (cVar2 = (**(code **)(*DAT_01279074 + 0x60))(this), cVar2 != '\0')) {
    (**(code **)(*DAT_01279074 + 0x5c))(this);
  }
  uVar3 = this->hParent & 0xffff;
  piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] == this->hParent) {
    if ((piVar4 != (int *)0x0) && ((piVar4[0x21] & 0x300U) != 0)) {
      bVar1 = true;
      goto LAB_00529f34;
    }
  }
  else {
    piVar4 = (int *)0x0;
  }
  bVar1 = false;
LAB_00529f34:
  this->flags = this->flags & 0xffffffcf;
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x00529f46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x4c))();
    return;
  }
  return;
}



// 00529fa0  Adept::Entity::vf2C

void __thiscall Adept::Entity::vf2C(void)

{
  return;
}



// 00529fb0  Adept::Entity::vf2D

int * __thiscall Adept::Entity::vf2D(Entity *this,undefined4 param_2,int *param_3,uint param_4)

{
  if ((param_4 & 0x10) != 0) {
    param_3 = (int *)(**(code **)((int)(this->base).base.vftable + 0xb8))(param_3,param_4);
  }
  if (((byte)this->flags & 0xc0) == 0x80) {
    if (param_3 == (int *)0x0) {
      param_3 = (int *)(**(code **)((int)(this->base).base.vftable + 0x98))();
    }
    (**(code **)(*param_3 + 0xbc))(this);
  }
  return param_3;
}



// 0052a010  Adept::Entity::vf38

void __thiscall Adept::Entity::vf38(Entity *this)

{
  char cVar1;
  
  if (this->owner != (void *)0x0) {
    cVar1 = (**(code **)(*DAT_01279074 + 0x60))(this);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)this->owner + 0xac))(this);
    }
  }
  return;
}



// 0052a040  Adept::Entity::vf33

undefined4 __thiscall Adept::Entity::vf33(Entity *this,int param_2,float param_3,char param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar3 = this->hParent & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != this->hParent) {
    iVar4 = 0;
  }
  fVar7 = *(float *)(iVar4 + 0xb8);
  uVar3 = *(uint *)(param_2 + 0x60) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(param_2 + 0x60)) {
    iVar5 = 0;
  }
  fVar6 = *(float *)(iVar5 + 0xb8);
  if (param_4 != '\0') {
    fVar6 = 0.0;
    fVar7 = 0.0;
  }
  fVar1 = *(float *)(iVar5 + 0xb4) - *(float *)(iVar4 + 0xb4);
  fVar2 = *(float *)(iVar5 + 0xbc) - *(float *)(iVar4 + 0xbc);
  if ((fVar6 - fVar7) * (fVar6 - fVar7) + fVar1 * fVar1 + fVar2 * fVar2 <= param_3 * param_3) {
    return 1;
  }
  return 0;
}



// 0052a1e0  Adept::Entity::vf32

undefined4 __thiscall
Adept::Entity::vf32(Entity *this,float param_2,float param_3,float param_4,float param_5,
                   char param_6)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar1 = this->hParent & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != this->hParent) {
    iVar2 = 0;
  }
  fVar3 = *(float *)(iVar2 + 0xb8);
  if (param_6 != '\0') {
    fVar3 = 0.0;
    param_3 = 0.0;
  }
  param_2 = param_2 - *(float *)(iVar2 + 0xb4);
  param_4 = param_4 - *(float *)(iVar2 + 0xbc);
  if ((param_3 - fVar3) * (param_3 - fVar3) + param_2 * param_2 + param_4 * param_4 <=
      param_5 * param_5) {
    return 1;
  }
  return 0;
}



// 0052a320  Adept::Entity::vf34

float10 __thiscall Adept::Entity::vf34(void)

{
  float10 fVar1;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  fVar1 = (float10)_CIsqrt();
  return (float10)(float)fVar1;
}



// 0052a4a0  Adept::Entity::vf35

float10 __thiscall Adept::Entity::vf35(Entity *this,int param_2,char param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float local_14;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar3 = this->hParent & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != this->hParent) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(param_2 + 0x60) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(param_2 + 0x60)) {
    iVar5 = 0;
  }
  fVar1 = *(float *)(iVar5 + 0xb4) - *(float *)(iVar4 + 0xb4);
  local_14 = *(float *)(iVar5 + 0xb8) - *(float *)(iVar4 + 0xb8);
  fVar2 = *(float *)(iVar5 + 0xbc) - *(float *)(iVar4 + 0xbc);
  if (param_3 != '\0') {
    local_14 = 0.0;
  }
  return (float10)(fVar2 * fVar2 + local_14 * local_14 + fVar1 * fVar1);
}



// 0052a620  Adept::Entity::IsStateOne

bool __thiscall Adept::Entity::IsStateOne(Entity *this)

{
  return this->state == 1;
}



// 0052a630  Adept::Entity::vf3D

void __thiscall Adept::Entity::vf3D(Entity *this,int param_2)

{
  if (param_2 == 0) {
    this->h84 = 0;
    return;
  }
  this->h84 = *(uint *)(param_2 + 4);
  return;
}



// 0052a660  Adept::Entity::SetKey

void __thiscall Adept::Entity::SetKey(Entity *this,uint *param_2)

{
  this->key = *param_2;
  return;
}



// 0052a670  Adept::Entity::CompareKey

void __thiscall Adept::Entity::CompareKey(Entity *this,uint *param_2)

{
  if (*param_2 != this->key) {
    (**(code **)(*DAT_01279074 + 8))(this,*param_2);
  }
  return;
}



// 0052a6a0  Table_LookupValueById_0052a6a0

/* AI name (med): Indexes table by low 16 bits of key, returns value */

undefined4 Table_LookupValueById_0052a6a0(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0052a710  Adept::Entity::Load

void __thiscall Adept::Entity::Load(Entity *this,int *param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_a4;
  undefined1 auStack_92 [38];
  undefined1 auStack_6c [4];
  int aiStack_68 [2];
  Stream aSStack_60 [60];
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e36f68;
  local_1c = ExceptionList;
  uStack_a4 = DAT_01106d90 ^ (uint)(auStack_92 + -0xe);
  ExceptionList = &local_1c;
  iVar5 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01279618);
  Component::vf01(&this->base,param_2,uVar4,iVar5);
  if (*(int *)(param_4 + 0xc) < 1) {
    this->state = 0;
    this->owner = (void *)0x0;
    this->field_74 = 0;
    this->self = this;
    puVar1 = &this->flags;
    (**(code **)(*param_2 + 0x18))(puVar1,4);
    this->id = *puVar1;
    this->hParent = 0;
    iVar5 = Handle_ResolveA();
    this->prevState = *(int *)(iVar5 + 0x50);
    if ((*puVar1 >> 0x13 & 1) == 0) {
      (**(code **)(*param_2 + 0x18))(auStack_92 + -6,0x30);
      IO::Resource::ctor_dtor((Resource *)aiStack_68,uStack_a4 + 0x48,1,1);
      uStack_24 = 0;
      (**(code **)(aiStack_68[0] + 0xc))(0);
      aiStack_68[0] = -0x14;
      piVar6 = (int *)Serial_CreateObjectFromClass(auStack_6c,param_4,4,DAT_012799bc);
      piVar2 = (int *)this->field_64;
      if (piVar2 != (int *)0x0) {
        this->field_64 = (uint)piVar6;
        piVar6 = piVar2;
      }
      if (piVar6 == (int *)0x0) {
        this->hParent = 0;
      }
      else {
        this->hParent = piVar6[1];
      }
      pcVar3 = *(code **)(*piVar6 + 0x58);
      piVar6[3] = (int)this;
      (*pcVar3)(&uStack_a4);
      *puVar1 = *puVar1 | 4;
      local_1c = (void *)0xffffffff;
      IO::Stream::ctor_dtor(aSStack_60);
    }
    (**(code **)(*param_2 + 0x18))(&this->prevState,4);
    FUN_004e9230(param_2,&this->key);
    (**(code **)(*param_2 + 0x18))(&this->field_30,4);
  }
  ExceptionList = local_1c;
  return;
}



// 0052a8b0  Adept::Entity::Save

void __thiscall Adept::Entity::Save(Entity *this,int *param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  uint *puVar3;
  
  Component::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
      pcVar2 = *(code **)(*param_2 + 0x1c);
      puVar3 = &this->flags;
    }
    else {
      pcVar2 = *(code **)(*param_2 + 0x1c);
      puVar3 = &this->id;
    }
    (*pcVar2)(puVar3,4);
    if ((this->flags >> 0x13 & 1) == 0) {
      iVar1 = Handle_ResolveObject();
      (**(code **)(*param_2 + 0x1c))(iVar1 + 0x90,0x30);
    }
    (**(code **)(*param_2 + 0x1c))(&this->state,4);
    Archive_WritePtr(param_2,&this->key);
    (**(code **)(*param_2 + 0x1c))(&this->field_30,4);
  }
  return;
}



// 0052a950  Archive_ReadPolymorphicObject

/* AI name (high): Reads class id and creates object, error strings on failure */

int * Archive_ReadPolymorphicObject(int *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int unaff_retaddr;
  undefined1 auStack_18 [4];
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1);
  iVar3 = param_3;
  iVar5 = Table_LookupHandle(&uStack_4);
  if (iVar5 == 0) {
    if (uStack_4 != 0) {
      Debug_SetByteFormatted
                (unaff_retaddr,L"Cannot find class %d:%d (version=%d), should be derived from %s",
                 uStack_4 >> 0xc & 0xff,uStack_4 & 0xfff,uStack_4 >> 0x14,*(undefined4 *)(iVar3 + 4)
                );
    }
  }
  else {
    uVar7 = *(uint *)(iVar5 + 8) >> 0x14;
    if (uVar7 < uStack_4 >> 0x14) {
      Debug_SetByteFormatted
                (unaff_retaddr,L"Class %s cannot read version %d, must be <= %d)!",
                 *(undefined4 *)(iVar5 + 4),uStack_4 >> 0x14,uVar7);
    }
    else {
      if (*(code **)(iVar5 + 0x20) != (code *)0x0) {
        piVar6 = (int *)(**(code **)(iVar5 + 0x20))(param_1);
        if (piVar6 == (int *)0x0) {
          Debug_SetByteFormatted
                    (unaff_retaddr,L"%s: Couldn\'t allocate a node!",*(undefined4 *)(iVar5 + 4));
          return (int *)0x0;
        }
        (**(code **)(*piVar2 + 0x18))(auStack_18 + 0xc,4);
        pcVar1 = *(code **)(*piVar6 + 4);
        piVar6[0x19] = unaff_retaddr;
        (*pcVar1)(piVar2,auStack_18 + 0xc,uStack_8);
        (**(code **)(*piVar6 + 0xc))(uStack_8);
        if (0 < *(int *)(uStack_8 + 0xc)) {
          Debug_SetByteFormatted
                    (uStack_8,L"Class %s couldn\'t create a node!",*(undefined4 *)(iVar5 + 4));
          return piVar6;
        }
        cVar4 = Tree_IsAncestorOf(iVar5);
        if (cVar4 == '\0') {
          Debug_SetByteFormatted
                    (uStack_8,L"Class %s shouldn\'t build a %s type object",
                     *(undefined4 *)(iVar5 + 4),*(undefined4 *)(piVar6[2] + 4));
        }
        return piVar6;
      }
      Debug_SetByteFormatted
                (unaff_retaddr,L"Class %s need to set its node factory",*(undefined4 *)(iVar5 + 4));
    }
  }
  (**(code **)(*piVar2 + 0x18))(auStack_18 + 8,4);
  piVar2[4] = piVar2[4] + 4;
  if ((uint)piVar2[5] < (uint)piVar2[4]) {
    piVar2[5] = piVar2[4];
  }
  return (int *)0x0;
}



// 0052aae0  Archive_ReadClassObject

/* AI name (high): class version and error message strings */

int * Archive_ReadClassObject(int *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int unaff_retaddr;
  undefined1 auStack_18 [4];
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1);
  iVar3 = param_3;
  iVar5 = Table_LookupHandle(&uStack_4);
  if (iVar5 == 0) {
    if (uStack_4 != 0) {
      Debug_SetByteFormatted
                (unaff_retaddr,L"Cannot find class %d:%d (version=%d), should be derived from %s",
                 uStack_4 >> 0xc & 0xff,uStack_4 & 0xfff,uStack_4 >> 0x14,*(undefined4 *)(iVar3 + 4)
                );
    }
  }
  else {
    uVar7 = *(uint *)(iVar5 + 8) >> 0x14;
    if (uVar7 < uStack_4 >> 0x14) {
      Debug_SetByteFormatted
                (unaff_retaddr,L"Class %s cannot read version %d, must be <= %d)!",
                 *(undefined4 *)(iVar5 + 4),uStack_4 >> 0x14,uVar7);
    }
    else {
      if (*(int *)(iVar5 + 0x20) != 0) {
        piVar6 = (int *)(**(code **)(iVar5 + 0x44))(param_1);
        if (piVar6 == (int *)0x0) {
          Debug_SetByteFormatted
                    (unaff_retaddr,L"%s: Couldn\'t allocate a ent!",*(undefined4 *)(iVar5 + 4));
          return (int *)0x0;
        }
        (**(code **)(*piVar2 + 0x18))(auStack_18 + 0xc,4);
        pcVar1 = *(code **)(*piVar6 + 4);
        piVar6[0x19] = unaff_retaddr;
        (*pcVar1)(piVar2,auStack_18 + 0xc,uStack_8);
        (**(code **)(*piVar6 + 0xc))(uStack_8);
        if (0 < *(int *)(uStack_8 + 0xc)) {
          Debug_SetByteFormatted
                    (uStack_8,L"Class %s couldn\'t create a ent!",*(undefined4 *)(iVar5 + 4));
          return piVar6;
        }
        cVar4 = Tree_IsAncestorOf(iVar5);
        if (cVar4 == '\0') {
          Debug_SetByteFormatted
                    (uStack_8,L"Class %s shouldn\'t build a %s type object",
                     *(undefined4 *)(iVar5 + 4),*(undefined4 *)(piVar6[2] + 4));
        }
        return piVar6;
      }
      Debug_SetByteFormatted
                (unaff_retaddr,L"Class %s need to set its ent factory",*(undefined4 *)(iVar5 + 4));
    }
  }
  (**(code **)(*piVar2 + 0x18))(auStack_18 + 8,4);
  piVar2[4] = piVar2[4] + 4;
  if ((uint)piVar2[5] < (uint)piVar2[4]) {
    piVar2[5] = piVar2[4];
  }
  return (int *)0x0;
}



// 0052ac70  Packet_BuildAndSend

/* AI name (med): Serializes header and 0x30-byte struct into dynamic stream */

undefined4
Packet_BuildAndSend(undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,uint *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uStack_84;
  uint local_74 [7];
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
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e36f98;
  local_1c = ExceptionList;
  uStack_84 = DAT_01106d90 ^ (uint)(local_74 + -3);
  ExceptionList = &local_1c;
  std::bad_alloc::ctor_dtor(0x100);
  uVar1 = param_5;
  local_14 = 0;
  puVar4 = param_8;
  if (param_8 == (uint *)0x0) {
    puVar4 = local_74;
  }
  Stream_SerializeRecord(puVar4,param_1,param_5,param_6,DAT_01279658);
  iVar2 = Resource_LoadAndPublish(param_1,uVar1);
  param_4 = param_4 | *(uint *)(iVar2 + 0x54) & param_3;
  (**(code **)(*puVar4 + 0x1c))(&param_4,4);
  uStack_58 = *param_2;
  uStack_54 = param_2[1];
  uStack_50 = param_2[2];
  uStack_4c = param_2[3];
  uStack_48 = param_2[4];
  uStack_44 = param_2[5];
  uStack_40 = param_2[6];
  uStack_3c = param_2[7];
  uStack_38 = param_2[8];
  uStack_34 = param_2[9];
  uStack_30 = param_2[10];
  pvStack_2c = (void *)param_2[0xb];
  (**(code **)(*puVar4 + 0x1c))(&uStack_58,0x30);
  uVar3 = 0;
  if (puVar4 == &uStack_84) {
    (**(code **)(*puVar4 + 0xc))(0);
    puVar4[1] = 0xffffffec;
    uVar3 = Archive_ReadPolymorphicObject(puVar4,uVar1,param_6,param_7,DAT_01279618);
  }
  uStack_24 = 0xffffffff;
  IO::DynamicStream::ctor_dtor((DynamicStream *)&uStack_84);
  ExceptionList = pvStack_2c;
  return uVar3;
}



// 0052adf0  Stream_WriteRenderState

/* AI guess (low): Stream_WriteRenderState - writes header fields and state block to stream
   AI name (med): writes header fields and state block to stream */

undefined4
Stream_WriteRenderState
          (undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,uint *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uStack_84;
  uint local_74 [7];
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
  void *pvStack_2c;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e36fc8;
  local_1c = ExceptionList;
  uStack_84 = DAT_01106d90 ^ (uint)(local_74 + -3);
  ExceptionList = &local_1c;
  std::bad_alloc::ctor_dtor(0x100);
  uVar1 = param_5;
  local_14 = 0;
  puVar4 = param_8;
  if (param_8 == (uint *)0x0) {
    puVar4 = local_74;
  }
  Stream_SerializeRecord(puVar4,param_1,param_5,4,DAT_01279658);
  iVar2 = Resource_LoadAndPublish(param_1,uVar1);
  param_4 = param_4 | *(uint *)(iVar2 + 0x54) & param_3;
  (**(code **)(*puVar4 + 0x1c))(&param_4,4);
  uStack_58 = *param_2;
  uStack_54 = param_2[1];
  uStack_50 = param_2[2];
  uStack_4c = param_2[3];
  uStack_48 = param_2[4];
  uStack_44 = param_2[5];
  uStack_40 = param_2[6];
  uStack_3c = param_2[7];
  uStack_38 = param_2[8];
  uStack_34 = param_2[9];
  uStack_30 = param_2[10];
  pvStack_2c = (void *)param_2[0xb];
  (**(code **)(*puVar4 + 0x1c))(&uStack_58,0x30);
  uVar3 = 0;
  if (puVar4 == &uStack_84) {
    (**(code **)(*puVar4 + 0xc))(0);
    puVar4[1] = 0xffffffec;
    uVar3 = Archive_ReadClassObject(puVar4,uVar1,param_6,param_7,DAT_01279618);
  }
  uStack_24 = 0xffffffff;
  IO::DynamicStream::ctor_dtor((DynamicStream *)&uStack_84);
  ExceptionList = pvStack_2c;
  return uVar3;
}



// 0052af70  Archive_WriteObjectData

/* AI name (med): Writes header matrices and record data to archive */

void Archive_WriteObjectData(int *param_1,int param_2)

{
  undefined1 auStack_56 [10];
  undefined4 local_4c;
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
  
  Serialize_WriteHeader(param_1,param_2);
  local_4c = *(undefined4 *)(param_2 + 0x54);
  (**(code **)(*param_1 + 0x1c))(&local_4c,4);
  uStack_48 = 0x3f800000;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0x3f800000;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0x3f800000;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  (**(code **)(*param_1 + 0x1c))(&uStack_48,0x30);
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x50,4);
  Class_SetHandle(0xfe);
  Archive_WritePtr(param_1,auStack_56 + -10);
  (**(code **)(*param_1 + 0x1c))(auStack_56 + -6,4);
  return;
}



// 0052b060  Adept::Entity::vf22

void __thiscall Adept::Entity::vf22(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  *(undefined4 *)(param_2 + 0x5c) = 0;
  Pool_ReleaseNodeByKey(param_2);
  uVar2 = *(uint *)(param_2 + 0x60) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(param_2 + 0x60)) && (iVar1 != 0)) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 4;
    piVar3 = (int *)Handle_ResolveObject();
    (**(code **)(*piVar3 + 0x3c))(iVar1);
  }
  return;
}



// 0052b0e0  Adept::Entity::vf23

void __thiscall Adept::Entity::vf23(Entity *this,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = this->hParent & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != this->hParent) {
    iVar2 = 0;
  }
  *param_2 = *(undefined4 *)(iVar2 + 0x90);
  param_2[1] = *(undefined4 *)(iVar2 + 0x94);
  param_2[2] = *(undefined4 *)(iVar2 + 0x98);
  param_2[3] = *(undefined4 *)(iVar2 + 0x9c);
  param_2[4] = *(undefined4 *)(iVar2 + 0xa0);
  param_2[5] = *(undefined4 *)(iVar2 + 0xa4);
  param_2[6] = *(undefined4 *)(iVar2 + 0xa8);
  param_2[7] = *(undefined4 *)(iVar2 + 0xac);
  param_2[8] = *(undefined4 *)(iVar2 + 0xb0);
  param_2[9] = *(undefined4 *)(iVar2 + 0xb4);
  param_2[10] = *(undefined4 *)(iVar2 + 0xb8);
  param_2[0xb] = *(undefined4 *)(iVar2 + 0xbc);
  return;
}



// 0052b1a0  Adept::Entity::vf24

void __thiscall Adept::Entity::vf24(Entity *this,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = this->hParent & 0xffff;
  piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != this->hParent) {
    piVar4 = (int *)0x0;
  }
  piVar4[0x1e] = piVar4[0x10];
  piVar4[0x1f] = piVar4[0x11];
  piVar4[0x20] = piVar4[0x12];
  if (((byte)this->flags & 0xc0) == 0x40) {
    (**(code **)(*piVar4 + 0x58))(param_2);
    pcVar1 = *(code **)((int)(this->base).base.vftable + 0xb8);
    this->flags = this->flags | 4;
    (*pcVar1)(0,0xffffffff);
    return;
  }
  cVar2 = Tree_IsAncestorOf(DAT_01279b34);
  if (cVar2 != '\0') {
    Obj_SetMatrix3x4FromArray(param_2);
    this->flags = this->flags | 0x84;
    return;
  }
  cVar2 = Tree_IsAncestorOf(DAT_012799bc);
  if (cVar2 != '\0') {
    (**(code **)(*piVar4 + 0x58))(param_2);
    this->flags = this->flags | 0x84;
  }
  return;
}



// 0052b290  Adept::Entity::vf25

void __thiscall Adept::Entity::vf25(Entity *this,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(uint *)(DAT_012790c4 + 0x9c)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)((int)(this->base).base.vftable + 0x90))(param_2);
  (**(code **)((int)(this->base).base.vftable + 0xb8))(0,0xffffffdf);
  (**(code **)(*piVar2 + 0xbc))(this);
  return;
}



// 0052b320  Adept::Entity::vf28

int __thiscall Adept::Entity::vf28(Entity *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar2 = this->hParent & 0xffff;
  uVar5 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != this->hParent) {
    uVar5 = 0;
  }
  uVar2 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  piVar4 = (int *)(&g_HandleTable)[uVar2 * 2];
  iVar1 = (&g_HandleTable_check)[uVar2 * 2];
  if (iVar1 != *(int *)(DAT_012790c4 + 0x9c)) {
    piVar4 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar4 + 0xac))(uVar5,1);
  if (iVar3 == 0) {
    iVar3 = iVar1;
  }
  return iVar3;
}



// 0052b3d0  Adept::Entity::vf27

bool __thiscall Adept::Entity::vf27(Entity *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(DAT_012790c4 + 0x98) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(DAT_012790c4 + 0x98)) {
    iVar3 = 0;
  }
  iVar1 = (**(code **)((int)(this->base).base.vftable + 0x98))();
  return iVar3 == iVar1;
}



// 0052b430  Adept::Entity::vf2E

int * __thiscall Adept::Entity::vf2E(Entity *this,int *param_2,uint param_3)

{
  int *piVar1;
  
  if ((this->flags >> 2 & 1) != 0) {
    if ((param_3 & 8) != 0) {
      piVar1 = (int *)Handle_ResolveObject();
      (**(code **)(*piVar1 + 0x5c))(param_3);
      param_3 = param_3 & 0xfffffff7;
    }
    this->flags = this->flags & 0xfffffffb;
  }
  if ((param_3 & 0x20) == 0) {
    return param_2;
  }
  if (param_2 == (int *)0x0) {
    param_2 = (int *)IdTable_GetValue_Dup();
  }
  (**(code **)(*param_2 + 0xbc))(this);
  return param_2;
}



// 0052b4a0  Snapshot_BuildAndDispatch

/* AI guess (low): Snapshot_BuildAndDispatch - copies 12 fields then calls virtual method
   AI name (med): copies twelve fields, builds matrix, calls virtual method */

void Snapshot_BuildAndDispatch(undefined4 *param_1,undefined4 param_2)

{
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
  
  local_40 = *param_1;
  local_18 = param_1[10];
  local_14 = param_1[0xb];
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_34 = param_1[3];
  local_30 = param_1[4];
  local_2c = param_1[5];
  local_28 = param_1[6];
  local_24 = param_1[7];
  local_20 = param_1[8];
  local_1c = param_1[9];
  Matrix_BuildOrthonormalFrame(param_2,1,2,0);
  (**(code **)(*in_ECX + 0x90))(&local_40);
  return;
}



// 0052b560  Adept::Entity::vf0D

undefined4 __thiscall Adept::Entity::vf0D(Entity *this,wchar_t *param_2)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  LONG LVar4;
  uint uVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  bool bVar8;
  
  pwVar6 = L"m";
  pwVar3 = param_2;
  do {
    wVar1 = *pwVar3;
    bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
    if (wVar1 != *pwVar6) {
LAB_0052b596:
      iVar2 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_0052b59b;
    }
    if (wVar1 == L'\0') break;
    wVar1 = pwVar3[1];
    bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
    if (wVar1 != pwVar6[1]) goto LAB_0052b596;
    pwVar3 = pwVar3 + 2;
    pwVar6 = pwVar6 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_0052b59b:
  if (iVar2 != 0) {
    pwVar6 = L"model";
    pwVar3 = param_2;
    do {
      wVar1 = *pwVar3;
      bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
      if (wVar1 != *pwVar6) {
LAB_0052b5cc:
        iVar2 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0052b5d1;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar3[1];
      bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
      if (wVar1 != pwVar6[1]) goto LAB_0052b5cc;
      pwVar3 = pwVar3 + 2;
      pwVar6 = pwVar6 + 2;
    } while (wVar1 != L'\0');
    iVar2 = 0;
LAB_0052b5d1:
    if (iVar2 != 0) {
      if (param_2 != (wchar_t *)0x0) {
        LVar4 = InterlockedDecrement((LONG *)(param_2 + -2));
        if (LVar4 == 0) {
          Mem_FreeOrRelease(param_2 + -2,DAT_011e86d8);
        }
      }
      return 0;
    }
  }
  uVar5 = (this->base).hRef & 0xffff;
  uVar7 = (&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != (this->base).hRef) {
    uVar7 = 0;
  }
  if (param_2 != (wchar_t *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)(param_2 + -2));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(param_2 + -2,DAT_011e86d8);
    }
  }
  return uVar7;
}



// 0052b670  Adept::Entity::vf3E

undefined4 __thiscall Adept::Entity::vf3E(Entity *this,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = this->h84 & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == this->h84) && (piVar1 != (int *)0x0)) {
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    (**(code **)(*piVar1 + 0x100))(param_2,0);
    return 1;
  }
  return 0;
}



// 0052b6f0  Entity_CheckDeletesAfterRound

/* AI name (high): logs Entity::DeletesAfterRound, returns flag bit */

uint Entity_CheckDeletesAfterRound(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e36ffe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  piVar4 = DAT_0127962c;
  if (DAT_0127962c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
    if (DAT_0127962c == (int *)0x0) {
      if ((DAT_01279628 & 1) == 0) {
        DAT_01279628 = DAT_01279628 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"cacheclean");
        local_4 = 0xffffffff;
      }
      DAT_0127962c = &DAT_0127961c;
    }
    piVar4 = DAT_0127962c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"Entity::DeletesAfterRound %016I64X, %08x : %08x",
                       *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),iVar3,
                       *(undefined2 *)(in_ECX + 0x1e));
  }
  if (iVar3 == 0) {
    ExceptionList = local_c;
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x30) & 8) == 0) {
    uVar2 = *(uint *)(iVar3 + 0x58);
  }
  else {
    uVar2 = *(uint *)(in_ECX + 0x30) >> 3;
  }
  ExceptionList = local_c;
  return uVar2 & 1;
}



// 0052b830  Flags_GetBit1Lookup

/* AI guess (low): Flags_GetBit1Lookup - looks up entry flags, returns bit one
   AI name (med): looks up entry flags, returns bit one */

uint Flags_GetBit1Lookup(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x30);
  if ((uVar1 & 0x10) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x58);
  }
  return uVar1 >> 1 & 1;
}



// 0052b890  Obj_GetFlagBit2

/* AI name (med): Looks up handle table and returns flag bit 2 */

uint Obj_GetFlagBit2(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x30);
  if ((uVar1 & 0x20) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x58);
  }
  return uVar1 >> 2 & 1;
}



// 0052b8f0  Adept::Entity::vf05

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Adept::Entity::vf05(Entity *this)

{
  uint uVar1;
  undefined4 local_6628;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3702b;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&local_6628);
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x662cU;
  ExceptionList = &local_c;
  this->flags = this->id;
  this->state = -1;
  this->self = this;
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)&local_6628,uVar1);
  local_4 = 0;
  (**(code **)((int)(this->base).base.vftable + 0xc))(&local_6628);
  puStack_8 = (undefined1 *)0xffffffff;
  if (local_6628 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6628,4,*(int *)((int)local_6628 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_6628 + -4,DAT_011e86d8);
  }
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (int)register0x00000010 - 0x662cU);
  return;
}



// 0052b9d0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3706b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  ExceptionList = &local_c;
  ctor_dtor((ParamErrorBase *)&local_6628,DAT_01106d90 ^ (int)register0x00000010 - 0x6634U);
  local_4 = 0;
  Packet_BuildAndSend(param_2,param_3,param_4,param_5,&local_6628,param_6,param_7,param_8);
  if (0 < local_661c) {
    Stub_ReturnVoid();
    iVar2 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 0052baf0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e370ab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  ExceptionList = &local_c;
  ctor_dtor((ParamErrorBase *)&local_6628,DAT_01106d90 ^ (int)register0x00000010 - 0x6634U);
  local_4 = 0;
  Stream_WriteRenderState(param_2,param_3,param_4,param_5,&local_6628,param_6,param_7,param_8);
  if (0 < local_661c) {
    Stub_ReturnVoid();
    iVar2 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 0052bc10  Adept::Entity::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Adept::Entity::ctor_dtor(Entity *this)

{
  uint uVar1;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e370fe;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x84);
  ExceptionList = &local_c;
  (this->base).base.vftable = vftable;
  _DAT_01279410 = _DAT_01279410 + -1;
  local_4 = 2;
  Queue_DrainAndRelease(uVar1);
  uVar1 = this->h84 & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->h84) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0xd4))();
  }
  uVar1 = this->hParent & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == this->hParent) &&
     ((int *)(&g_HandleTable)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[uVar1 * 2] + 0x1c))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  Node_UnlinkAndDelete();
  Class_ClearPtrArray();
  local_4 = 0xffffffff;
  Component::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 0052bd20  Adept::Entity::vf13

void __thiscall Adept::Entity::vf13(void)

{
  return;
}



// 0052bd30  Adept::Entity::vf16

void __thiscall Adept::Entity::vf16(void)

{
  return;
}



// 0052bd40  Adept::Entity::vf17

undefined1 __thiscall Adept::Entity::vf17(void)

{
  return 1;
}



// 0052bd50  Adept::Entity::vf18

undefined1 __thiscall Adept::Entity::vf18(void)

{
  return 0;
}



// 0052bd60  Adept::Entity::vf19

undefined1 __thiscall Adept::Entity::vf19(void)

{
  return 1;
}



// 0052bd70  Adept::Entity::vf1E

undefined1 __thiscall Adept::Entity::vf1E(void)

{
  return 1;
}



// 0052bd80  Adept::Entity::vf1F

undefined1 __thiscall Adept::Entity::vf1F(void)

{
  return 1;
}



// 0052bd90  Adept::Entity::vf20

void __thiscall Adept::Entity::vf20(void)

{
  return;
}



// 0052bda0  Adept::Entity::vf29

void __thiscall Adept::Entity::vf29(void)

{
  return;
}



// 0052bdb0  Adept::Entity::vf2A

void __thiscall Adept::Entity::vf2A(void)

{
  return;
}



// 0052bdc0  Adept::Entity::vf2F

undefined1 __thiscall Adept::Entity::vf2F(void)

{
  return 0;
}



// 0052bdd0  Adept::Entity::vf30

undefined1 __thiscall Adept::Entity::vf30(void)

{
  return 0;
}



// 0052bde0  Adept::Entity::vf36

float10 __thiscall Adept::Entity::vf36(void)

{
  return (float10)0;
}



// 0052bdf0  Adept::Entity::vf3F

float10 __thiscall Adept::Entity::vf3F(void)

{
  return (float10)0;
}



// 0052be00  Adept::Entity::vf40

float10 __thiscall Adept::Entity::vf40(void)

{
  return (float10)0;
}



// 0052be10  Adept::Entity::vf41

float10 __thiscall Adept::Entity::vf41(void)

{
  return (float10)0;
}



// 0052be20  Adept::Entity::vf48

float10 __thiscall Adept::Entity::vf48(void)

{
  return (float10)0;
}



// 0052be30  Adept::Entity::vf4A

void __thiscall Adept::Entity::vf4A(Entity *this)

{
  (**(code **)((int)(this->base).base.vftable + 0x124))(0);
  return;
}



// 0052be40  Adept::Entity::vf4B

undefined4 __thiscall Adept::Entity::vf4B(void)

{
  return 0;
}



// 0052be60  Static_GetDefaultVec3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Static_GetDefaultVec3 - lazy-initializes static three-float default value
   AI name (med): lazy-initializes static three-float default value */

undefined * Static_GetDefaultVec3(void)

{
  if ((_DAT_0127963c & 1) == 0) {
    _DAT_0127963c = _DAT_0127963c | 1;
    if ((_DAT_01279324 & 1) == 0) {
      _DAT_01279324 = _DAT_01279324 | 1;
      DAT_01279318 = 0;
      DAT_0127931c = 0;
      DAT_01279320 = 0;
    }
    _DAT_01279630 = CONCAT44(DAT_0127931c,DAT_01279318);
    _DAT_01279638 = DAT_01279320;
  }
  return &DAT_01279630;
}



// 0052bec0  Static_GetDefaultVec3
// (thunk/external - skipped)

// 0052bed0  Static_GetDefaultVec3
// (thunk/external - skipped)

// 0052bee0  Adept::Entity::vf44

undefined4 * __thiscall Adept::Entity::vf44(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Static_GetDefaultVec3();
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return param_2;
}



// 0052bf00  Static_GetDefaultVec3
// (thunk/external - skipped)

// 0052bf10  Static_GetDefaultVec3
// (thunk/external - skipped)

// 0052bf20  Static_GetDefaultVec3
// (thunk/external - skipped)

// 0052bf30  Adept::Entity::vf49

int __thiscall Adept::Entity::vf49(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = Handle_ResolveObject();
  }
  return param_2 + 0x90;
}



// 0052bf50  Adept::Entity::vf00

Entity * __thiscall Adept::Entity::vf00(Entity *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052bf80  List_InsertAfterNode

/* AI name (med): Allocates node, links after current, length_error check */

void List_InsertAfterNode(int param_1)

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



// 0052bfd0  Adept::Entity::ctor_dtor

Entity * __thiscall Adept::Entity::ctor_dtor(Entity *this,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3713e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Component::ctor_dtor(&this->base,param_2);
  (this->base).base.vftable = vftable;
  this->field_38 = 0;
  this->field_3c = 0;
  this->field_40 = 0;
  this->field_44 = 0;
  local_4 = 1;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->alloc_4c = pvVar2;
  this->field_50 = 0;
  this->index_54 = -1;
  this->hParent = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  this->field_6c = 0;
  Class_SetHandle(0xff);
  this->h84 = 0;
  this->field_64 = 0;
  this->flags = 0;
  this->state = 0;
  this->self = this;
  this->owner = (void *)0x0;
  this->field_74 = 0;
  this->field_30 = 0;
  this->field_70 = 0;
  this->byte_58 = 0;
  ExceptionList = local_c;
  return this;
}



// 0052c090  Adept::Entity::vf14

void __thiscall Adept::Entity::vf14(Entity *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e37168;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((this->flags >> 3 & 1) == 0) {
    if (DAT_01279074 != (int *)0x0) {
      (**(code **)(*DAT_01279074 + 4))(this,DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
    }
    piVar1 = DAT_01279074;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01279074 + 0x18);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement(piVar1 + 0x1e);
    uStack_4 = 0;
    List_InsertAfterNode(this);
    InterlockedDecrement(piVar1 + 0x1e);
    LeaveCriticalSection(lpCriticalSection);
    this->flags = this->flags | 8;
  }
  ExceptionList = local_c;
  return;
}



// 0052c130  Adept::Entity::vf15

void __thiscall Adept::Entity::vf15(Entity *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e37198;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((this->flags >> 3 & 1) == 0) {
    if (DAT_01279074 != (int *)0x0) {
      (**(code **)(*DAT_01279074 + 4))(this,DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
    }
    piVar1 = DAT_01279074;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01279074 + 0x18);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement(piVar1 + 0x1e);
    uStack_4 = 0;
    List_InsertAfterNode(this);
    uStack_4 = 0xffffffff;
    InterlockedDecrement(piVar1 + 0x1e);
    LeaveCriticalSection(lpCriticalSection);
    this->flags = this->flags | 8;
    piVar1 = (int *)Table_GetValueByWordKey2();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xd4))();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0052c1f0  Adept::Entity::vf21

void __thiscall Adept::Entity::vf21(Entity *this,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar2 = param_2;
  *(Entity **)(param_2 + 0x5c) = this;
  pvVar1 = this->alloc_4c;
  param_2 = *(undefined4 *)(param_2 + 4);
  iVar3 = std::bad_alloc::ctor_dtor(pvVar1,*(undefined4 *)((int)pvVar1 + 4),&param_2);
  std::length_error::ctor_dtor(1);
  *(int *)((int)pvVar1 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  uVar4 = *(uint *)(iVar2 + 0x60) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar4 * 2];
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar2 + 0x60)) && (iVar3 != 0)) {
    *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 4;
    piVar5 = (int *)Handle_ResolveObject();
    (**(code **)(*piVar5 + 0x38))(iVar3);
  }
  return;
}



// 0052c2a0  Adept::Entity::vf1C

void __thiscall Adept::Entity::vf1C(Entity *this)

{
  int *piVar1;
  uint uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e371c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  this->flags = this->flags | 0x10;
  if ((this->owner == DAT_012790c4) && (this->state != 1)) {
    (**(code **)(*DAT_01279074 + 0x58))(this,uVar2);
  }
  uVar2 = this->hParent & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar2 * 2];
  local_10 = (&g_HandleTable_check)[uVar2 * 2];
  local_14 = piVar1;
  if (((local_10 == this->hParent) && (piVar1 != (int *)0x0)) && ((piVar1[0x21] & 0x300U) == 0)) {
    Obj_AllocInitFourFields(&uStack_1c,0,&LAB_00529f50,this,0,0);
    uStack_4 = 0;
    if (uStack_1c != 0) {
      uStack_18 = *(undefined4 *)(uStack_1c + 4);
      SegArray_PushBack(&uStack_18);
    }
    (**(code **)(*piVar1 + 0x48))(&uStack_1c);
    uStack_4 = 0xffffffff;
    RefTable_ReleaseThis();
  }
  if (this->state != 1) {
    (**(code **)((int)(this->base).base.vftable + 0xe4))();
  }
  ExceptionList = local_c;
  return;
}



// 0052c410  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37214;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityClassData *)Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (pEVar1 == (EntityClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f28b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"Adept::Entity");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279618 = Adept::EntityClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01279658,8,0,5,&DAT_00f2222c,0,0,&LAB_0052c3b0,
                            &LAB_0052c3e0);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0052c520  Global_ReleaseObj_01279640

/* AI name (med): Vtable release on global then null */

void Global_ReleaseObj_01279640(void)

{
  if (DAT_01279640 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279640)(1);
  }
  DAT_01279640 = (undefined4 *)0x0;
  return;
}



// 0052c690  Audio_LoadInitBankFirst

/* AI name (high): finds init.bnk in list, loads it first */

void Audio_LoadInitBankFirst(void)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  int in_ECX;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_8;
  
  if (DAT_01279030 != 0) {
    puVar5 = *(undefined4 **)(in_ECX + 0x10);
    if (puVar5 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(in_ECX + 0x14) - (int)puVar5 >> 3;
    }
    iVar6 = 0;
    local_8 = -1;
    if (0 < iVar7) {
      do {
        pwVar2 = (wchar_t *)*puVar5;
        pwVar4 = L"init.bnk";
        do {
          wVar1 = *pwVar2;
          bVar8 = (ushort)wVar1 < (ushort)*pwVar4;
          if (wVar1 != *pwVar4) {
LAB_0052c6fd:
            iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_0052c702;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar2[1];
          bVar8 = (ushort)wVar1 < (ushort)pwVar4[1];
          if (wVar1 != pwVar4[1]) goto LAB_0052c6fd;
          pwVar2 = pwVar2 + 2;
          pwVar4 = pwVar4 + 2;
        } while (wVar1 != L'\0');
        iVar3 = 0;
LAB_0052c702:
        if (iVar3 == 0) {
          Audio_LoadBankWithStatus
                    (*(int *)(in_ECX + 0x10) + iVar6 * 8,
                     *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4 + iVar6 * 8));
          local_8 = iVar6;
          break;
        }
        iVar6 = iVar6 + 1;
        puVar5 = puVar5 + 2;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        if (iVar6 != local_8) {
          Audio_LoadBankWithStatus
                    (*(int *)(in_ECX + 0x10) + iVar6 * 8,
                     *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4 + iVar6 * 8));
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  return;
}



// 0052c760  SoundBank_UnloadNonInit

/* AI name (high): compares names to init.bnk, unloads others */

void SoundBank_UnloadNonInit(void)

{
  undefined4 *puVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  int iVar4;
  int in_ECX;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_8;
  
  if (DAT_01279030 != 0) {
    if (*(int *)(in_ECX + 0x10) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 3;
    }
    iVar7 = 0;
    local_8 = -1;
    if (0 < iVar6) {
      do {
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x10) + iVar7 * 8);
        pwVar3 = (wchar_t *)*puVar1;
        pwVar5 = L"init.bnk";
        do {
          wVar2 = *pwVar3;
          bVar8 = (ushort)wVar2 < (ushort)*pwVar5;
          if (wVar2 != *pwVar5) {
LAB_0052c7d6:
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_0052c7db;
          }
          if (wVar2 == L'\0') break;
          wVar2 = pwVar3[1];
          bVar8 = (ushort)wVar2 < (ushort)pwVar5[1];
          if (wVar2 != pwVar5[1]) goto LAB_0052c7d6;
          pwVar3 = pwVar3 + 2;
          pwVar5 = pwVar5 + 2;
        } while (wVar2 != L'\0');
        iVar4 = 0;
LAB_0052c7db:
        if (iVar4 == 0) {
          local_8 = iVar7;
        }
        else {
          SoundBank_Unload(puVar1);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
      if (local_8 != -1) {
        SoundBank_Unload(*(int *)(in_ECX + 0x10) + local_8 * 8);
      }
    }
  }
  return;
}



// 0052c830  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37239;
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



// 0052c910  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 8) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f28f4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0052c9a0  SharedBuf_ReleaseRef

/* AI name (med): Interlocked decrement with fatal free on zero */

void SharedBuf_ReleaseRef(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[1] = param_1[1];
  return;
}



// 0052c9f0  StrRange_CopyBackward

/* AI name (med): copy-assigns refcounted string range backward */

int * StrRange_CopyBackward(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar3 = param_3 + -2;
    piVar4 = param_2 + -2;
    if (param_3[-2] != 0) {
      LVar2 = InterlockedDecrement((LONG *)(param_3[-2] + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(*piVar3 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *piVar3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_3[-1] = param_2[-1];
    param_3 = piVar3;
    param_2 = piVar4;
  } while (piVar4 != param_1);
  return piVar3;
}



// 0052ca90  StrBuf_Release

/* AI name (med): InterlockedDecrement on buffer header, frees at zero */

void StrBuf_Release(void)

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



// 0052cac0  Adept::FDataAggregate::vf02

void __thiscall Adept::FDataAggregate::vf02(FDataAggregate *this,int *param_2,int param_3)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar2 = param_3;
  piVar1 = param_2;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    if (*(int *)(this + 0x10) == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)(*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 3);
    }
    (**(code **)(*piVar1 + 0x1c))(&param_2,4);
    iVar2 = 0;
    if (0 < unaff_EBX) {
      do {
        Archive_WriteWString(piVar1,*(int *)(this + 0x10) + iVar2 * 8);
        Serialize_WriteRange(piVar1,unaff_retaddr);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBX);
    }
  }
  return;
}



// 0052cc10  Array_CopyRefcountedRange

/* AI name (med): copies pointers with addref, releases old */

int * Array_CopyRefcountedRange(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_3 + -4)), LVar2 == 0)) {
      Mem_FreeOrRelease(*param_3 + -4,DAT_011e86d8);
    }
    iVar1 = *param_1;
    *param_3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_3[1] = param_1[1];
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// 0052cc90  Array_AssignRefcounted

/* AI name (med): copies refcounted pointer array */

void Array_AssignRefcounted(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if ((*param_1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar2 == 0)) {
      Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
    }
    iVar1 = *param_3;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1[1] = param_3[1];
  }
  return;
}



// 0052cd50  Ptr_ReleaseRefAndDelete

/* AI name (med): releases refcounted pointer, frees object if flag */

void Ptr_ReleaseRefAndDelete(byte param_1)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0052cdf0  Ref_AssignRetainRelease

/* AI guess (low): Ref_SwapIncDec - Interlocked increment then decrement with fatal check
   AI name (med): sets pointer with interlocked increment then decrement */

int * Ref_AssignRetainRelease(int *param_1,int param_2,int param_3)

{
  LONG LVar1;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  param_1[1] = param_3;
  if (param_2 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((LONG *)(param_2 + -4),DAT_011e86d8);
    }
  }
  return param_1;
}



// 0052ce80  Wrap_StrRangeCopyBackward

/* AI guess (low): Wrap_CopyRangeDefault - wrapper with fixed arguments
   AI guess (low): Wrap_StrRangeCopyBackward - forwards fixed arguments to StrRange_CopyBackward
   AI name (med): Forwards fixed arguments to StrRange_CopyBackward */

void Wrap_StrRangeCopyBackward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  StrRange_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 0052cf50  RefPairs_CopyRange

/* AI name (med): Copies refcounted pairs with AddRef */

int * RefPairs_CopyRange(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
      param_3[1] = param_1[1];
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// 0052cfa0  IntrusivePtr_AssignIncRef

/* AI name (med): Assigns pointer with interlocked increment */

int * IntrusivePtr_AssignIncRef(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
      param_3[1] = param_1[1];
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}



// 0052cff0  Array_ReleaseRefCountedPairs

/* AI name (med): refcount release loop, stride two pointers */

void Array_ReleaseRefCountedPairs(int *param_1,int *param_2)

{
  LONG LVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0)) {
      Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0052d040  Array_CopyNRefcounted

/* AI name (med): copies n refcounted pairs */

void Array_CopyNRefcounted(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 0052d180  Wrap_ArrayReleaseRefCounted

/* AI guess (low): Wrap_InsertHelper - Single call forward to FUN_0052cff0
   AI name (med): single forward to Array_ReleaseRefCountedPairs */

void Wrap_ArrayReleaseRefCounted(undefined4 param_1,undefined4 param_2)

{
  Array_ReleaseRefCountedPairs(param_1,param_2);
  return;
}



// 0052d1f0  Array_CopyNAndGetElem8

/* AI guess (low): Wrap_GetElemAtIndex8 - Calls helper then returns base plus index*8
   AI name (med): copies refcounted range, returns base plus index times 8 */

int Array_CopyNAndGetElem8(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyNRefcounted(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 0052d290  Buffer_FreeAndReset

/* AI name (med): frees buffer and zeroes size fields */

void Buffer_FreeAndReset(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Array_ReleaseRefCountedPairs(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0052d370  Wrap_ForwardCall0052cfa0

/* AI name (med): forwards to FUN_0052cfa0 */

void Wrap_ForwardCall0052cfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  IntrusivePtr_AssignIncRef(param_1,param_2,param_3);
  return;
}



// 0052d3a0  Adept::FDataAggregate::ctor_dtor

FDataAggregate * __thiscall
Adept::FDataAggregate::ctor_dtor(FDataAggregate *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e37268;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}



// 0052d400  Adept_CreateDataAggregate

/* AI name (high): Adept FDataAggregate allocation and constructor */

undefined4 Adept_CreateDataAggregate(undefined4 param_1)

{
  FDataAggregate *pFVar1;
  undefined4 uVar2;
  
  pFVar1 = (FDataAggregate *)std::bad_alloc::ctor_dtor(0x1c,param_1);
  if (pFVar1 == (FDataAggregate *)0x0) {
    return 0;
  }
  uVar2 = Adept::FDataAggregate::ctor_dtor(pFVar1,DAT_01279640);
  return uVar2;
}



// 0052d430  Vec8_Reserve

/* AI name (med): grows 8-byte element vector to capacity */

void Vec8_Reserve(uint param_1)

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
  puStack_c = &LAB_00e37290;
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
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    RefPairs_CopyRange(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      Array_ReleaseRefCountedPairs(iVar1,*(undefined4 *)(in_ECX + 8));
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 8;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 0052d50d  Catch_All@0052d50d

void Catch_All_0052d50d(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0052d580  Vec_GrowAndInsertRange

/* AI name (med): grows buffer by 1.5x, copies refcounted range */

void Vec_GrowAndInsertRange(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uStack_38;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e372b8;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  iVar6 = *param_3;
  local_28 = iVar6;
  puVar1 = &uStack_38;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + -4));
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  local_24 = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  uVar8 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar8 = *(int *)(in_ECX + 0xc) - iVar2 >> 3;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    uVar7 = param_2;
    if (0x1fffffffU - iVar6 < param_2) {
      uVar9 = std::length_error::ctor_dtor();
      uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
      iVar2 = (int)uVar9;
    }
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    if (uVar8 < iVar6 + uVar7) {
      if (0x1fffffff - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar2 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
      }
      if (uVar8 < iVar6 + uVar7) {
        if (iVar2 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
        }
        uVar8 = iVar6 + uVar7;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar8,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_20 = iVar2;
      uVar3 = IntrusivePtr_AssignIncRef(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = Array_CopyNAndGetElem8(uVar3,param_2,&local_28);
      local_1c = local_1c & 0xffffff00;
      IntrusivePtr_AssignIncRef(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar6 = *(int *)(in_ECX + 4);
      if (iVar6 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar6 >> 3;
      }
      if (iVar6 != 0) {
        Array_ReleaseRefCountedPairs(iVar6,*(undefined4 *)(in_ECX + 8));
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar8 * 8;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 8;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8);
      if ((uint)(iVar6 - param_1 >> 3) < uVar7) {
        Wrap_ForwardCall0052cfa0(param_1,iVar6,uVar7 * 8 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Array_CopyNAndGetElem8
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_28);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar7 * 8;
        Array_AssignRefcounted(param_1,*(int *)(in_ECX + 8) + uVar7 * -8,&local_28);
      }
      else {
        iVar2 = iVar6 + uVar7 * -8;
        uVar3 = Wrap_ForwardCall0052cfa0(iVar2,iVar6,iVar6);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_StrRangeCopyBackward(param_1,iVar2,iVar6);
        Array_AssignRefcounted(param_1,uVar7 * 8 + param_1,&local_28);
      }
    }
    iVar6 = local_28;
  }
  if (iVar6 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar6 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar6 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return;
}



// 0052d71c  Catch_All@0052d71c

void Catch_All_0052d71c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  Wrap_ArrayReleaseRefCounted(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0052d7a4  Catch_All@0052d7a4

void Catch_All_0052d7a4(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 8;
  Wrap_ArrayReleaseRefCounted
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0052d840  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e37304;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f28f4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FDataAggregate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0xbc,0,&DAT_00f22498);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Adept_CreateDataAggregate;
  DAT_01279640 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0052d940  Adept::FDataAggregate::ctor_dtor

void __thiscall Adept::FDataAggregate::ctor_dtor(FDataAggregate *this)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37333;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if (*(int *)(this + 0x10) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 3;
  }
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x10) + 4 + iVar4 * 8) + 0x1c))(uVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  iVar3 = *(int *)(this + 0x14);
  local_10 = this;
  if (*(int *)(this + 0x10) != iVar3) {
    local_10 = (FDataAggregate *)((uint)this & 0xffffff00);
    uVar2 = Array_CopyRefcountedRange(iVar3,iVar3,*(int *)(this + 0x10),local_10,local_10,local_10);
    Array_ReleaseRefCountedPairs(uVar2,*(undefined4 *)(this + 0x14),this + 0xc,local_10);
    *(undefined4 *)(this + 0x14) = uVar2;
  }
  if (*(int *)(this + 0x10) != 0) {
    Array_ReleaseRefCountedPairs
              (*(int *)(this + 0x10),*(undefined4 *)(this + 0x14),this + 0xc,local_10);
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x10),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0052da40  Vector_IndexFromPointer

/* AI name (med): Computes element index from pointer and stores base-relative address */

void Vector_IndexFromPointer(int *param_1,int param_2,undefined4 param_3)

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
  Vec_GrowAndInsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 0052da90  Adept::FDataAggregate::vf00

FDataAggregate * __thiscall Adept::FDataAggregate::vf00(FDataAggregate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052dac0  Vec8_PushBack

/* AI name (med): appends 8-byte element, grows when full */

void Vec8_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    Vec_GrowAndInsertRange(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyNRefcounted(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 0052db30  Adept::FDataAggregate::vf01

/* WARNING: Removing unreachable block (ram,0x0052dbf3) */
/* WARNING: Removing unreachable block (ram,0x0052dc51) */
/* WARNING: Removing unreachable block (ram,0x0052dc5f) */

void __thiscall Adept::FDataAggregate::vf01(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  LONG LVar2;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e37360;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Table_FindIndexBinary(param_3);
  Stub_NoOp_46d8a0(param_2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))();
    Vec8_Reserve();
    param_2 = (int *)0x0;
    if (0 < param_3) {
      do {
        uStack_4 = 0;
        Stream_ReadWString();
        Serial_CreateObjectFromClass(piVar1,param_4,4,DAT_01279644);
        Ref_AssignRetainRelease(aiStack_14);
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        Vec8_PushBack();
        if ((aiStack_14[0] != 0) &&
           (LVar2 = InterlockedDecrement((LONG *)(aiStack_14[0] + -4)), LVar2 == 0)) {
          Mem_FreeOrRelease();
        }
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < param_3);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0052dcb0  Global_ReleaseObj01279644

/* AI guess (low): Unk_ReleaseGlobal01279644 - Releases global object DAT_01279644
   AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseObj01279644(void)

{
  if (DAT_01279644 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279644)(1);
  }
  DAT_01279644 = (undefined4 *)0x0;
  return;
}



// 0052dce0  Handle_DecRefAndClose

/* AI name (med): Decrements count, closes handle or releases object */

undefined4 Handle_DecRefAndClose(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x30);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    if (*(char *)(in_ECX + 0xd) != '\0') {
      *(undefined4 *)(in_ECX + 0x24) = 0;
      CloseHandle(*(HANDLE *)(in_ECX + 0x28));
      *(undefined4 *)(in_ECX + 0x28) = 0;
      return 1;
    }
    if (*(undefined4 **)(in_ECX + 0x20) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x20))(1);
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return 1;
}



// 0052dd30  Resource_AcquireRef

/* AI name (med): Lazily creates resource and event, increments refcount */

undefined4 Resource_AcquireRef(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  HANDLE pvVar3;
  Resource *pRVar4;
  undefined4 uVar5;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37393;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x18) + (uint)*(byte *)(in_ECX + 0xc) * 4);
  if (*(int *)(in_ECX + 0x30) == 0) {
    if (*(char *)(in_ECX + 0xd) == '\0') {
      pRVar4 = (Resource *)std::bad_alloc::ctor_dtor(0x38,uVar1);
      local_4 = 1;
      if (pRVar4 == (Resource *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = IO::Resource::ctor_dtor
                          (pRVar4,*(int *)(in_ECX + 0x10) + (uint)*(byte *)(in_ECX + 0xc) * 8,1,1);
      }
      *(undefined4 *)(in_ECX + 0x20) = uVar5;
    }
    else {
      lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
      EnterCriticalSection(lpCriticalSection);
      local_4 = 0;
      iVar2 = Registry_LockFindEntry(*(int *)(in_ECX + 0x10) + (uint)*(byte *)(in_ECX + 0xc) * 8);
      local_4 = 0xffffffff;
      LeaveCriticalSection(lpCriticalSection);
      *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar2 + 0xd8);
      pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      *(HANDLE *)(in_ECX + 0x28) = pvVar3;
      iVar2 = Map_FindRecordByKey64
                        (*(undefined4 *)
                          (*(int *)(in_ECX + 0x10) + (uint)*(byte *)(in_ECX + 0xc) * 8),
                         *(undefined4 *)
                          (*(int *)(in_ECX + 0x10) + 4 + (uint)*(byte *)(in_ECX + 0xc) * 8),0);
      *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar2 + 0x20);
    }
  }
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  ExceptionList = local_c;
  return 1;
}



// 0052de50  Stream_ReadBlock

/* AI name (high): ReadFile or memory read at offset */

undefined4 Stream_ReadBlock(LPVOID param_1,uint param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  DWORD DVar3;
  BOOL BVar4;
  uint uVar5;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  puVar2 = param_4;
  *param_4 = 0;
  if (*(char *)(in_ECX + 0xd) == '\0') {
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x18) + (uint)*(byte *)(in_ECX + 0xc) * 4);
    if (param_2 < uVar1) {
      uVar5 = param_3;
      if (uVar1 < param_2 + param_3) {
        uVar5 = uVar1 - param_2;
      }
      (**(code **)(**(int **)(in_ECX + 0x20) + 0xc))(param_2);
      (**(code **)(**(int **)(in_ECX + 0x20) + 0x18))(unaff_retaddr,uVar5);
      *puVar2 = uVar5;
    }
    return 1;
  }
  DVar3 = SetFilePointer(*(HANDLE *)(in_ECX + 0x24),*(int *)(in_ECX + 0x2c) + param_2,(PLONG)0x0,0);
  if (DVar3 != 0xffffffff) {
    BVar4 = ReadFile(*(HANDLE *)(in_ECX + 0x24),param_1,param_3,&param_2,(LPOVERLAPPED)0x0);
    if (BVar4 != 0) {
      *puVar2 = param_2;
      return 1;
    }
  }
  return 0;
}



// 0052df70  Adept::FData::ctor_dtor

void __thiscall Adept::FData::ctor_dtor(FData *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e373ce;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  if (*(undefined4 **)(this + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x20))(1,uVar1);
  }
  if (*(HANDLE *)(this + 0x28) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(this + 0x28));
  }
  if (*(int *)(this + 0x18) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x18),DAT_011e86d8);
  }
  if (*(int *)(this + 0x10) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x10),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0052e070  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e37414;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2948,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0xba,1,&DAT_00f22638);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0052e010;
  DAT_01279644 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0052e170  Adept::FData::vf00

FData * __thiscall Adept::FData::vf00(FData *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052e1a0  Adept::FData::vf01

void __thiscall Adept::FData::vf01(FData *this,int *param_2,uint *param_3,int param_4)

{
  FData *pFVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar5 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279644);
  Stub_NoOp_46d8a0(param_2,uVar3,iVar5);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xd,1);
    pFVar1 = this + 0x10;
    if ((*param_3 & 0xfff00000) < 0x100000) {
      if (*(int *)(this + 0x14) != 0xb) {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*(int *)pFVar1 != 0) {
          iVar5 = *(int *)(this + 0x14);
          if (iVar5 < 0xc) goto joined_r0x0052e256;
          iVar5 = 0xb;
          do {
            iVar2 = *(int *)pFVar1;
            iVar6 = iVar5 * 8;
            iVar5 = iVar5 + -1;
            *(undefined4 *)((int)pvVar4 + iVar5 * 8) = *(undefined4 *)(iVar2 + -8 + iVar6);
            *(undefined4 *)((int)pvVar4 + iVar5 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + iVar5 * 8);
joined_r0x0052e256:
          } while (iVar5 != 0);
          Mem_FreeOrRelease(*(int *)pFVar1,DAT_011e86d8);
        }
        *(void **)pFVar1 = pvVar4;
        *(undefined4 *)(this + 0x14) = 0xb;
      }
      (**(code **)(*param_2 + 0x18))(*(int *)pFVar1,8);
      if (*(int *)(this + 0x1c) != 0xb) {
        iVar5 = std::bad_alloc::ctor_dtor(0x2c,&DAT_011e86e0);
        if (*(int *)(this + 0x18) != 0) {
          iVar6 = *(int *)(this + 0x1c);
          if (iVar6 < 0xc) goto joined_r0x0052e2de;
          iVar6 = 0xb;
          do {
            iVar2 = iVar6 * 4;
            iVar6 = iVar6 + -1;
            *(undefined4 *)(iVar5 + iVar6 * 4) = *(undefined4 *)(*(int *)(this + 0x18) + -4 + iVar2)
            ;
joined_r0x0052e2de:
          } while (iVar6 != 0);
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x18),DAT_011e86d8);
        }
        *(int *)(this + 0x18) = iVar5;
        *(undefined4 *)(this + 0x1c) = 0xb;
      }
      (**(code **)(*param_2 + 0x18))(*(undefined4 *)(this + 0x18),4);
    }
    else {
      Vec_Resize8Byte(param_2,pFVar1);
      Vec_ResizeCopy4(param_2,this + 0x18);
    }
    uVar7 = (uint)(byte)DAT_01268cf8;
    this[0xc] = DAT_01268cf8;
    if ((*(int *)(*(int *)pFVar1 + uVar7 * 8) == DAT_01277b08) &&
       (*(int *)(*(int *)pFVar1 + 4 + uVar7 * 8) == DAT_01277b0c)) {
      this[0xc] = (FData)0x0;
    }
  }
  return;
}



// 0052e360  Adept::FData::vf02

void __thiscall Adept::FData::vf02(FData *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0xd,1);
    Stream_WritePairArray(param_2,this + 0x10);
    Vector_SerializeInts(param_2,this + 0x18);
  }
  return;
}



// 0052e3b0  Shutdown_ReleaseGlobalObj

/* AI name (med): releases global object via vtable slot 0 */

void Shutdown_ReleaseGlobalObj(void)

{
  if (DAT_01279648 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279648)(1);
  }
  DAT_01279648 = (undefined4 *)0x0;
  return;
}



// 0052e3d0  Adept::Difficulty::ctor_dtor

Difficulty * __thiscall Adept::Difficulty::ctor_dtor(Difficulty *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  return this;
}



// 0052e400  Adept::Difficulty::ctor_dtor

void __thiscall Adept::Difficulty::ctor_dtor(Difficulty *this)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  return;
}



// 0052e410  Adept::Difficulty::vf0E

float10 __thiscall Adept::Difficulty::vf0E(void)

{
  return (float10)0;
}



// 0052e420  Adept::Difficulty::vf0F

undefined4 __thiscall
Adept::Difficulty::vf0F(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0xffffffff;
  return 0;
}



// 0052e430  Global_ReleaseSingleton2

/* AI name (med): release vfunc on second global, clears pointer */

void Global_ReleaseSingleton2(void)

{
  if (DAT_0127964c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127964c)(1);
  }
  DAT_0127964c = (undefined4 *)0x0;
  return;
}



// 0052e460  Lerp_ModeBlendFloat

/* AI name (med): mode-dependent float blend between two values */

float10 Lerp_ModeBlendFloat(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) == '\0') {
    if (*(char *)(in_ECX + 0x15) != '\0') {
      if (0.5 <= param_1) {
        return (float10)*(float *)(in_ECX + 0x10);
      }
      param_1 = param_1 * 0.5;
    }
  }
  else {
    if (param_1 <= 0.5) {
      return (float10)*(float *)(in_ECX + 0xc);
    }
    param_1 = param_1 - 0.5;
  }
  return (float10)(*(float *)(in_ECX + 0xc) +
                  param_1 * (*(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0xc)));
}



// 0052e4f0  Adept::Difficulty::vf00

Difficulty * __thiscall Adept::Difficulty::vf00(Difficulty *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052e520  Adept::Difficulty::vf01

void __thiscall
Adept::Difficulty::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279648);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 0052e550  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 0052e5a0  Adept::DifficultyEntry::vf00

DifficultyEntry * __thiscall Adept::DifficultyEntry::vf00(DifficultyEntry *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052e5e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e37454;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2968,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Difficulty");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0xa8,0,&DAT_00f22694);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01279648 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0052e6e0  Adept::DifficultyEntry::ctor_dtor

undefined4 * __thiscall Adept::DifficultyEntry::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x18,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Obj_SetField8(DAT_0127964c);
  *puVar1 = vftable;
  puVar1[3] = 0;
  puVar1[4] = 0;
  return puVar1;
}



// 0052e720  Adept::DifficultyEntry::vf01

void __thiscall
Adept::DifficultyEntry::vf01(DifficultyEntry *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0127964c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,8);
    (**(code **)(*param_2 + 0x18))(this + 0x14,1);
    (**(code **)(*param_2 + 0x18))(this + 0x15,1);
  }
  return;
}



// 0052e790  Adept::DifficultyEntry::vf02

void __thiscall Adept::DifficultyEntry::vf02(DifficultyEntry *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_2,this + 0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x14,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x15,1);
  }
  return;
}



// 0052e7e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e37494;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2968,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::DifficultyEntry");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,8,0xac,1,&DAT_00f22698);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Adept::DifficultyEntry::ctor_dtor;
  DAT_0127964c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0052e8e0  Singleton_DestroyC

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyC(void)

{
  if (DAT_01279650 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279650)(1);
  }
  DAT_01279650 = (undefined4 *)0x0;
  return;
}



// 0052e900  Adept::AdeptShellData::ctor_dtor

AdeptShellData * __thiscall
Adept::AdeptShellData::ctor_dtor(AdeptShellData *this,undefined4 param_2)

{
  Class_InitDefaults(param_2);
  *(undefined ***)this = vftable;
  return this;
}



// 0052e920  Adept::AdeptShellData::ctor_dtor

void __thiscall Adept::AdeptShellData::ctor_dtor(AdeptShellData *this)

{
  *(undefined ***)this = vftable;
  Class_ClearTwoArraysRelease();
  return;
}



// 0052e940  Adept::AdeptShellData::vf00

AdeptShellData * __thiscall Adept::AdeptShellData::vf00(AdeptShellData *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Class_ClearTwoArraysRelease();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052e970  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 0052e990  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e374d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f29b0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::AdeptShellData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,8,0xaa,1,&DAT_00f22774);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01279650 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0052ea90  Adept::AdeptShellData::vf01

void __thiscall
Adept::AdeptShellData::vf01(undefined4 param_1,int *param_2,uint *param_3,int param_4)

{
  int iStack_28;
  uint *puStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 local_8;
  undefined4 local_4;
  
  uStack_1c = param_4;
  puStack_20 = DAT_01279650;
  puStack_24 = param_3;
  iStack_28 = 0x52eab2;
  puStack_20 = (undefined4 *)Table_FindIndexBinary();
  puStack_24 = (uint *)param_2;
  iStack_28 = 0x52eabf;
  Resource_LoadStreamPos();
  if ((*(int *)(param_4 + 0xc) < 1) && ((*param_3 & 0xfff00000) < 0x100000)) {
    local_8 = 0;
    local_4 = 0;
    uStack_1c = 8;
    puStack_20 = &local_8;
    puStack_24 = (uint *)0x52eaef;
    (**(code **)(*param_2 + 0x18))();
    puStack_24 = (uint *)0x8;
    iStack_28 = (int)register0x00000010 + -0x10;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))((int)register0x00000010 + -0x18,8);
    (**(code **)(*param_2 + 0x18))(&puStack_20,8);
    (**(code **)(*param_2 + 0x18))(&iStack_28,8);
  }
  return;
}



// 0052eb40  ReleaseGlobalPtr_0052eb40

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_0052eb40(void)

{
  if (DAT_01279658 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279658)(1);
  }
  DAT_01279658 = (undefined4 *)0x0;
  return;
}



// 0052eb80  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 0052eb90  Adept::Component::vf02

void __thiscall Adept::Component::vf02(Component *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_20,8);
  }
  return;
}



// 0052ebd0  Adept::Component::ctor_dtor

void __thiscall Adept::Component::ctor_dtor(Component *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e374f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Receiver::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 0052ec30  Stream_SerializeRecord

/* AI name (med): serializes object through dynamic stream and vtable */

undefined4 Stream_SerializeRecord(DynamicStream *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
  DynamicStream aDStack_32 [2];
  DynamicStream local_30 [20];
  void *local_1c;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37528;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(aDStack_32 + -0xe);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(0x100);
  local_4 = 0;
  if (param_1 == (DynamicStream *)0x0) {
    param_1 = local_30;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc);
  piVar4 = (int *)Resource_LoadAndPublish(param_2,param_3,uVar3);
  (**(code **)(*piVar4 + 0x40))(param_1);
  (**(code **)(*(int *)param_1 + 0xc))((iVar1 - iVar2) + 4);
  (**(code **)(*(int *)param_1 + 0x1c))(aDStack_32 + -10,4);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 8;
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x10)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x10);
  }
  uVar5 = 0;
  if (param_1 == aDStack_32 + -0xe) {
    (**(code **)(*(int *)param_1 + 0xc))(0);
    *(int *)(param_1 + 4) = -0x14;
    uVar5 = Serial_CreateObjectFromClass(param_1,param_3,unaff_retaddr,DAT_01279658);
  }
  uStack_14 = 0xffffffff;
  IO::DynamicStream::ctor_dtor(aDStack_32 + -0xe);
  ExceptionList = local_1c;
  return uVar5;
}



// 0052ed30  Serialize_WriteHeader

/* AI name (med): writes 4-byte and 8-byte fields via vtable write */

void Serialize_WriteHeader(int *param_1,int param_2)

{
  int *piVar1;
  undefined1 auStack_2 [2];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(*(int *)(*(int *)(param_2 + 8) + 0x24) + 8,4);
  (**(code **)(*piVar1 + 0x1c))(auStack_2 + -10,4);
  (**(code **)(*param_1 + 0x1c))(param_2 + 0x10,8);
  return;
}



// 0052eda0  Adept::Component::ctor_dtor

Component * __thiscall Adept::Component::ctor_dtor(Component *this,undefined4 param_2)

{
  TestNode *pTVar1;
  uint uVar2;
  uint uVar3;
  LONG LVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37563;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x88);
  ExceptionList = &local_c;
  Receiver::ctor_dtor(&this->base,param_2);
  (this->base).vftable = vftable;
  this->hRef = 0;
  this->field_20 = 0;
  this->field_24 = 0;
  uVar3 = this->hRef & 0xffff;
  pTVar1 = (TestNode *)(&g_HandleTable)[uVar3 * 2];
  local_4 = 1;
  if ((((&g_HandleTable_check)[uVar3 * 2] == this->hRef) && (pTVar1 != (TestNode *)0x0)) &&
     (LVar4 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar4 == 0)) {
    TestNode::vf07(pTVar1,uVar2);
  }
  this->hRef = 0;
  ExceptionList = local_c;
  return this;
}



// 0052ee60  Adept::Component::vf00

Component * __thiscall Adept::Component::vf00(Component *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052eec0  Adept::Component::vf01

void __thiscall Adept::Component::vf01(Component *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279658);
  Receiver::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_20,8);
    uVar1 = Resource_LoadAndPublish(&this->field_20,param_4);
    Handle_AssignNodeRef(uVar1);
  }
  return;
}



// 0052ef20  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e375a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentClassData *)Mem_AllocWithTlsHeap(0x44,DAT_012768f0);
  if (pCVar1 == (ComponentClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f29d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::Component");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279658 = Adept::ComponentClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01279084,8,0x31,0,&DAT_00f227e0,0,0,&LAB_0052ee90);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0052f030  List_FindFirstMatch

/* AI guess (low): List_FindFirstMatch - walks list until helper returns nonzero
   AI name (med): walks list until helper returns nonzero */

int List_FindFirstMatch(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(DAT_01279618 + 0x14) != in_ECX) {
    do {
      iVar1 = Array_FindByIdBits(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      in_ECX = *(int *)(in_ECX + 0x14);
    } while (*(int *)(DAT_01279618 + 0x14) != in_ECX);
  }
  return 0;
}



// 0052f170  Adept::EntityClassData::ctor_dtor

EntityClassData * __thiscall
Adept::EntityClassData::ctor_dtor
          (EntityClassData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  ComponentClassData::ctor_dtor
            ((ComponentClassData *)this,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             param_9,param_10);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x44) = param_11;
  return this;
}



// 0052f1d0  Adept::EntityClassData::ctor_dtor

void __thiscall Adept::EntityClassData::ctor_dtor(EntityClassData *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e375c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pvVar1 = *(void **)(this + 0x48);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,4,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&DAT_0052f070);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  ComponentClassData::ctor_dtor((ComponentClassData *)this,uVar2);
  ExceptionList = local_c;
  return;
}



// 0052f250  Adept::EntityClassData::vf00

EntityClassData * __thiscall Adept::EntityClassData::vf00(EntityClassData *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052f2a0  Adept::EntityModelClassData::ctor_dtor

EntityModelClassData * __thiscall
Adept::EntityModelClassData::ctor_dtor
          (EntityModelClassData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  ComponentModelClassData::ctor_dtor
            ((ComponentModelClassData *)this,param_2,param_3,param_4,param_5,param_6,param_7,param_8
             ,param_9);
  *(undefined ***)this = vftable;
  return this;
}



// 0052f2f0  Adept::EntityModelClassData::vf00

EntityModelClassData * __thiscall
Adept::EntityModelClassData::vf00(EntityModelClassData *this,byte param_2)

{
  Connect::NodeClassData::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052f330  Adept::ComponentModelClassData::ctor_dtor

ComponentModelClassData * __thiscall
Adept::ComponentModelClassData::ctor_dtor
          (ComponentModelClassData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  Connect::ClassData::ctor_dtor((ClassData *)this,param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined4 *)(this + 0x20) = param_8;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x24) = param_9;
  return this;
}



// 0052f380  Adept::ComponentModelClassData::vf00

ComponentModelClassData * __thiscall
Adept::ComponentModelClassData::vf00(ComponentModelClassData *this,byte param_2)

{
  Connect::NodeClassData::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052f3b0  Adept::ComponentClassData::ctor_dtor

ComponentClassData * __thiscall
Adept::ComponentClassData::ctor_dtor
          (ComponentClassData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10)

{
  std::bad_alloc::ctor_dtor
            (param_2,param_3,param_4,param_5,param_6,param_7,param_10,param_8,param_9);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  return this;
}



// 0052f400  Adept::ComponentClassData::ctor_dtor

void __thiscall Adept::ComponentClassData::ctor_dtor(ComponentClassData *this)

{
  *(undefined ***)this = vftable;
  ReceiverClassData::ctor_dtor();
  return;
}



// 0052f420  Adept::ComponentClassData::vf00

ComponentClassData * __thiscall
Adept::ComponentClassData::vf00(ComponentClassData *this,byte param_2)

{
  *(undefined ***)this = vftable;
  ReceiverClassData::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0052f4a0  Array_FindByIdBits

/* AI name (med): linear search matching bitfield id in array */

int * Array_FindByIdBits(uint param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[1]) {
    piVar1 = (int *)*in_ECX;
    do {
      if ((*piVar1 >> 0xf & 0xfffU) == param_1) {
        return piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < (int)in_ECX[1]);
  }
  return (int *)0x0;
}



// 0052f5e0  Vec_PushBackUInt

/* AI name (med): grows uint array and appends value */

void Vec_PushBackUInt(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  int *in_ECX;
  uint uVar5;
  uint *puVar6;
  
  uVar2 = in_ECX[1];
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*in_ECX;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar3,4,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&DAT_0052f070);
        Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        puVar6 = (uint *)0x0;
      }
      else {
        puVar6 = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar6,4,uVar1,(_func_void_void_ptr *)&LAB_0052f480,
                   (_func_void_void_ptr *)&DAT_0052f070);
      }
      if (*in_ECX != 0) {
        uVar5 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar5 = uVar1;
        }
        while (uVar5 != 0) {
          puVar6[uVar5 - 1] = *(uint *)(*in_ECX + -4 + uVar5 * 4);
          uVar5 = uVar5 - 1;
        }
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,4,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&DAT_0052f070);
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)puVar6;
    }
    in_ECX[1] = uVar1;
  }
  *(undefined4 *)(*in_ECX + uVar2 * 4) = *param_1;
  return;
}



// 0052f6f0  Wrap_EngineCall128

/* AI guess (low): Wrap_EngineCall128 - Vtable slot 0x128 call with field argument
   AI name (med): vtable slot 0x128 call with field argument */

void Wrap_EngineCall128(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x128))(*(undefined4 *)(in_ECX + 4));
  return;
}



// 0052f720  Subsystem_InitRefCounted

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Reference-counted one-time init, zeros globals, runs setup */

int Subsystem_InitRefCounted(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01279684 + 1;
  bVar2 = DAT_01279684 == 0;
  DAT_01279684 = iVar1;
  if (bVar2) {
    _DAT_01279670 = 0;
    _DAT_01279674 = 0;
    _DAT_01279668 = 0;
    _DAT_0127966c = 0;
    _DAT_01279660 = 0;
    _DAT_01279664 = 0;
    _DAT_01101294 = 0;
    std::bad_alloc::ctor_dtor();
    Stub_NoOp();
    Stub_Empty_005364f0();
    Stub_Empty();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01279684;
}



// 0052f790  Subsystem_ReleaseRef

/* AI name (med): Decrements subsystem refcount and shuts down at zero */

int Subsystem_ReleaseRef(void)

{
  DAT_01279684 = DAT_01279684 + -1;
  if (DAT_01279684 == 0) {
    Singleton_ReleaseDAT_01279820();
    Global_ReleaseObjectB();
    Global_ReleaseHandle();
    Stub_NoOp();
    Stub_Empty_00536500();
    Stub_NoOp3();
    Global_ShutdownCleanup();
  }
  return DAT_01279684;
}



// 0052f7d0  DInput_ErrorToString

/* AI name (high): Maps DirectInput HRESULT to error strings */

wchar_t * DInput_ErrorToString(int param_1)

{
  if (param_1 < -0x7fea7f7f) {
    if (param_1 == -0x7fea7f80) {
      return L"The object has already been initialized. ";
    }
    if (param_1 < -0x7feaff6e) {
      if (param_1 == -0x7feaff6f) {
switchD_0052fbce_caseD_80158350:
        return L"The group ID is not recognized as a valid group ID for this game session. ";
      }
      if (param_1 < -0x7ff8fffd) {
        if (param_1 == -0x7ff8fffe) {
          return L"The requested object does not exist.";
        }
        if (param_1 < -0x7ffbfeef) {
          if (param_1 == -0x7ffbfef0) {
            return L"This object does not support aggregation.";
          }
          if (param_1 < -0x7fffbffe) {
            if (param_1 == -0x7fffbfff) {
              return 
              L"The function called is not supported at this time. This value is equal to the E_NOTIMPL standard COM return value."
              ;
            }
            if (param_1 == -0x7ffffff6) {
              return L"Data is not yet available.";
            }
          }
          else {
            if (param_1 == -0x7fffbffe) {
              return 
              L"The object does not support the specified interface. This value is equal to the E_NOINTERFACE standard COM return value."
              ;
            }
            if (param_1 == -0x7fffbffd) {
              return L"An invalid pointer, usually NULL, was passed as a parameter.";
            }
            if (param_1 == -0x7fffbffb) {
              return 
              L"An undetermined error occurred inside the DirectInput subsystem. This value is equal to the E_FAIL standard COM return value."
              ;
            }
          }
        }
        else {
          switch(param_1) {
          case -0x7ffbfeac:
            return 
            L"The device or device instance is not registered with DirectInput. This value is equal to the REGDB_E_CLASSNOTREG standard COM return value."
            ;
          case -0x7ffbfdff:
            return L"The device is full.";
          case -0x7ffbfdfe:
            return L"Not all the requested information fit into the buffer.";
          case -0x7ffbfdfd:
            return L"The effect is not downloaded.";
          case -0x7ffbfdfc:
            return L"The device cannot be reinitialized because effects are attached to it.";
          case -0x7ffbfdfb:
            return 
            L"The operation cannot be performed unless the device is acquired in DISCL_EXCLUSIVE mode."
            ;
          case -0x7ffbfdfa:
            return 
            L"The effect could not be downloaded because essential information is missing. For example, no axes have been associated with the effect, or no type-specific information has been supplied."
            ;
          case -0x7ffbfdf9:
            return 
            L"The device is not buffered. Set the DIPROP_BUFFERSIZE property to enable buffering.";
          case -0x7ffbfdf8:
            return 
            L"The parameters were updated in memory but were not downloaded to the device because the device does not support updating an effect while it is still playing."
            ;
          case -0x7ffbfdf7:
            return L"The operation could not be completed because the device is not plugged in.";
          case -0x7ffbfdf6:
            return L"More information was requested to be sent than can be sent to the device.";
          case -0x7ffbfdf5:
            return 
            L"An error has occured either reading the vendor-supplied action-mapping file for the device or reading or writing the user configuration mapping file for the device."
            ;
          }
        }
      }
      else if (param_1 < -0x7ff8ff55) {
        if (param_1 == -0x7ff8ff56) {
          return L"The operation cannot be performed while the device is acquired.";
        }
        switch(param_1) {
        case -0x7ff8fffb:
          return 
          L"The device already has an event notification associated with it. This value is equal to the E_ACCESSDENIED standard COM return value."
          ;
        case -0x7ff8fffa:
          return L"The HWND parameter is not a valid top-level window that belongs to the process";
        case -0x7ff8fff4:
          return L"The operation cannot be performed unless the device is acquired.";
        case -0x7ff8fff2:
          return 
          L"The DirectInput subsystem could not allocate sufficient memory to complete the call. This value is equal to the E_OUTOFMEMORY standard COM return value."
          ;
        case -0x7ff8ffeb:
          return L"This object has not been initialized.";
        case -0x7ff8ffe2:
          return L"Access to the input device has been lost. It must be reacquired.";
        case -0x7ff8ffa9:
          return 
          L"An invalid parameter was passed to the returning function, or the object was not in a state that permitted the function to be called. This value is equal to the E_INVALIDARG standard COM return value."
          ;
        case -0x7ff8ff89:
          return 
          L"The object could not be created due to an incompatible driver version or mismatched or incomplete driver components."
          ;
        }
      }
      else if (param_1 < -0x7feaffb5) {
        if (param_1 == -0x7feaffb6) goto switchD_0052fb6b_caseD_80158230;
        if (param_1 < -0x7ff8fb20) {
          if (param_1 == -0x7ff8fb21) {
            return L"This object is already initialized";
          }
          if (param_1 == -0x7ff8fb82) {
            return L"The application requires a newer version of DirectInput.";
          }
          if (param_1 == -0x7ff8fb7f) {
            return 
            L"The application was written for an unsupported prerelease version of DirectInput.";
          }
        }
        else if (param_1 == -0x7feaffe2) {
          return L"The supplied buffer is not large enough to contain the requested data. ";
        }
      }
      else {
        if (param_1 == -0x7feaff88) goto switchD_0052fbce_caseD_80158340;
        if (param_1 == -0x7feaff7e) goto switchD_0052fbce_caseD_80158400;
        if (param_1 == -0x7feaff79) goto switchD_0052fbce_caseD_80158420;
      }
    }
    else if (param_1 < -0x7fea7fcf) {
      if (param_1 == -0x7fea7fd0) {
        return L"The operation was canceled before it could be completed.";
      }
      switch(param_1) {
      case -0x7feaff6a:
switchD_0052f9c2_caseD_80150096:
        return L"The handle specified is invalid. ";
      case -0x7feafed4:
        return L"The transport has lost the connection to the session. ";
      case -0x7feafed2:
        return L"The session specified is not a voice session. ";
      case -0x7feafe98:
        return L"The connection to the voice session has been lost. ";
      case -0x7feafe97:
        return 
        L"The IDirectPlayVoiceClient::Initialize or IDirectPlayVoiceServer::Initialize method must be called before calling this method. "
        ;
      case -0x7feafe96:
        return L"The DirectPlayVoice object is connected. ";
      case -0x7feafe95:
        return L"The DirectPlayVoice object is not connected. ";
      case -0x7feafe92:
        return L"The connection is being disconnected. ";
      case -0x7feafe91:
        return L"The object does not have the permission to perform this operation. ";
      case -0x7feafe90:
        return L"The specified target is not a valid player ID or group ID for this voice session. "
        ;
      case -0x7feafe8f:
        return L"The object is not the host of the voice session. ";
      case -0x7feafe8e:
        return L"The specified compression type is not supported on the local computer. ";
      case -0x7feafe8d:
        return L"An asynchronous call of this type is already pending. ";
      case -0x7feafe8c:
        return L"A failure was encountered initializing the sound card. ";
      case -0x7feafe8b:
        return L"The operation could not be performed in the specified time. ";
      case -0x7feafe8a:
        return L"The connect operation was canceled before it could be completed. ";
      case -0x7feafe89:
        return L"The local computer does not support 3-D sound. ";
      case -0x7feafe88:
        return L"There is already a user buffer for the specified ID. ";
      case -0x7feafe87:
        return L"There is no user buffer for the specified ID. ";
      case -0x7feafe86:
        return L"The object is the host of the session. ";
      case -0x7feafe85:
        return L"The object is not the host of the session. ";
      case -0x7feafe84:
        return L"The specified device is invalid. ";
      case -0x7feafe83:
        return L"An error in the recording system occurred. ";
      case -0x7feafe82:
        return L"An error in the playback system occurred. ";
      case -0x7feafe81:
        return L"An error occurred while sending data. ";
      case -0x7feafe80:
switchD_0052f9c2_caseD_80150180:
        return L"The user canceled the operation. ";
      case -0x7feafe7d:
        return 
        L"The specified audio configuration has not been tested. Call the IDirectPlayVoiceTest::CheckAudioSetup method. "
        ;
      case -0x7feafe7c:
        return L"The client connected to a voice session that is incompatible with the host. ";
      case -0x7feafe79:
        return L"The Initialize method failed because the object has already been initialized. ";
      case -0x7feafe78:
        return L"The specified object is not a valid transport. ";
      case -0x7feafe77:
        return L"This operation cannot be performed because no callback function was specified. ";
      case -0x7feafe76:
        return L"Specified transport is not yet initialized. ";
      case -0x7feafe75:
        return L"Specified transport is valid but is not connected/hosting. ";
      case -0x7feafe74:
        return L"Specified transport is connected/hosting but no local player exists. ";
      }
    }
    else {
      switch(param_1) {
      case -0x7fea7fc0:
        return L"The address specified is invalid. ";
      case -0x7fea7fb0:
        return L"An attempt to call the Close method on a session has been made more than once. ";
      case -0x7fea7fa0:
        return L"The object is already connected to the session. ";
      case -0x7fea7f90:
        return L"The client is already disconnecting from the session. ";
      }
    }
  }
  else if (param_1 < -0x7fea7acf) {
    if (param_1 == -0x7fea7ad0) {
      return 
      L"An attempt by the client to connect to a nonhost computer. Additionally, this error value may be returned by a nonhost that tries to set the application description. "
      ;
    }
    if (param_1 < -0x7fea7cdf) {
      if (param_1 == -0x7fea7ce0) {
        return L"The address for the local computer or adapter is invalid. ";
      }
      if (param_1 < -0x7fea7def) {
        if (param_1 == -0x7fea7df0) {
          return L"The query data specified is too large. ";
        }
        switch(param_1) {
        case -0x7fea7f00:
          return L"The supplied buffer is not large enough to contain the requested data. ";
        case -0x7fea7ef0:
          return L"The operation could not be canceled. ";
        case -0x7fea7ee0:
          return L"A new group cannot be created. ";
        case -0x7fea7ed0:
          return L"A new player cannot be created. ";
        case -0x7fea7ec0:
          return L"The lobby cannot launch the specified application. ";
        case -0x7fea7eb0:
          return L"The method is in the process of connecting to the network. ";
        case -0x7fea7ea0:
          return L"The service provider connection was reset while data was being sent. ";
        case -0x7fea7e8b:
          return 
          L"The application data is too large for the service provider\'s Maximum Transmission Unit. "
          ;
        case -0x7fea7e80:
          return L"Requested element is not part of the address. ";
        }
      }
      else {
        switch(param_1) {
        case -0x7fea7de0:
          return L"The response to an enumeration query is too large. ";
        case -0x7fea7dd0:
switchD_0052fb6b_caseD_80158230:
          return L"An exception occurred when processing the request. ";
        case -0x7fea7dc0:
          return L"The specified group is not empty. ";
        case -0x7fea7da0:
          return 
          L"The DPN_MSGID_INDICATE_CONNECT system message returned something other than S_OK in response to a connect request. "
          ;
        case -0x7fea7d90:
          return 
          L"The host in a peer session (with host migration enabled) terminated the session. ";
        case -0x7fea7d80:
          return L"The address specified is not complete. ";
        case -0x7fea7d70:
          return L"Address format is invalid. ";
        case -0x7fea7d00:
          return L"The GUID supplied for the application is invalid. ";
        case -0x7fea7cf0:
          return L"The command specified is invalid. ";
        }
      }
    }
    else if (param_1 < -0x7fea7bbf) {
      if (param_1 == -0x7fea7bc0) {
        return L"String specified as a parameter is invalid. ";
      }
      switch(param_1) {
      case -0x7fea7cc0:
switchD_0052fbce_caseD_80158340:
        return L"The flags passed to this method are invalid. ";
      case -0x7fea7cb0:
        goto switchD_0052fbce_caseD_80158350;
      case -0x7fea7ca0:
        goto switchD_0052f9c2_caseD_80150096;
      case -0x7fea7c90:
        return L"The specified remote address is invalid. ";
      case -0x7fea7c80:
        return L"The GUID for the application instance is invalid. ";
      case -0x7fea7c70:
        return 
        L"The interface parameter is invalid. This value will be returned in a connect request if the connecting player was not a client in a client/server game or a peer in a peer-to-peer game. "
        ;
      case -0x7fea7c00:
switchD_0052fbce_caseD_80158400:
        return L"The DirectPlay object pointer is invalid. ";
      case -0x7fea7bf0:
        return 
        L"An invalid password was supplied when attempting to join a session that requires a password. "
        ;
      case -0x7fea7be0:
switchD_0052fbce_caseD_80158420:
        return L"The player ID is not recognized as a valid player ID for this game session. ";
      case -0x7fea7bd0:
        return 
        L"The specified priority is not within the range of allowed priorities, which is inclusively from 0 through 65535. "
        ;
      }
    }
    else {
      switch(param_1) {
      case -0x7fea7bb0:
        return L"Specified string is not a valid DirectPlay URL. ";
      case -0x7fea7ba0:
        return L"There was an attempt to connect to an invalid version of DirectPlay. ";
      case -0x7fea7b90:
        return 
        L"The communication link that DirectPlay is attempting to use is not capable of this function. "
        ;
      case -0x7fea7b80:
        return L"No communication link was established. ";
      case -0x7fea7b70:
        return L"There is currently no player acting as the host of the session. ";
      case -0x7fea7af0:
        return L"There was no response from the specified target. ";
      case -0x7fea7ae0:
        return L"Object is read-only; this function is not allowed on this object. ";
      }
    }
  }
  else if (param_1 < -0x7789f7e7) {
    if (param_1 == -0x7789f7e8) {
      return L"The pixel format of the texture surface is not valid.";
    }
    if (param_1 < -0x7fea79cf) {
      if (param_1 == -0x7fea79d0) {
        return L"The operation could not complete because it has timed out. ";
      }
      if (param_1 == -0x7fea7a90) {
        return L"A player has lost the connection to the session. ";
      }
      if (param_1 == -0x7fea7a70) {
        return 
        L"A player has tried to join a peer-peer session where at least one other existing player in the session cannot connect to the joining player. "
        ;
      }
      if (param_1 == -0x7fea79f0) {
        return 
        L"The request to connect to the host or server failed because the maximum number of players allotted for the session has been reached. "
        ;
      }
    }
    else {
      if (param_1 == -0x7fea79c0) {
        return L"The requested object has not been initialized. ";
      }
      if (param_1 == -0x7fea79b0) goto switchD_0052f9c2_caseD_80150180;
      if (param_1 == -0x7789fe84) {
        return L"Direct3D does not have enough display memory to perform the operation.";
      }
    }
  }
  else if (param_1 < 1) {
    if (param_1 == 0) {
      return L"No error occurred.";
    }
    switch(param_1) {
    case -0x7789f7e7:
      return L"The device does not support a specified texture-blending operation for color values."
      ;
    case -0x7789f7e6:
      return L"The device does not support a specified texture-blending argument for color values.";
    case -0x7789f7e5:
      return 
      L"The device does not support a specified texture-blending operation for the alpha channel.";
    case -0x7789f7e4:
      return 
      L"The device does not support a specified texture-blending argument for the alpha channel.";
    case -0x7789f7e3:
      return 
      L"The application is requesting more texture-filtering operations than the device supports.";
    case -0x7789f7e2:
      return L"The current texture filters cannot be used together.";
    case -0x7789f7e1:
      return L"The device does not support the specified texture factor value.";
    case -0x7789f7df:
      return L"The currently set render states cannot be used together.";
    case -0x7789f7de:
      return L"The device does not support the specified texture filter.";
    case -0x7789f7da:
      return 
      L"The current textures cannot be used simultaneously. This generally occurs when a multitexture device requires that all palletized textures simultaneously enabled also share the same palette."
      ;
    case -0x7789f7d9:
      return L"Internal driver error.";
    case -0x7789f79a:
      return L"The requested item was not found.";
    case -0x7789f799:
      return L"There is more data available than the specified buffer size can hold.";
    case -0x7789f798:
      return 
      L"The device is lost and cannot be restored at the current time, so rendering is not possible."
      ;
    case -0x7789f797:
      return L"The device cannot be reset. ";
    case -0x7789f796:
      return L"This device does not support the queried technique.";
    case -0x7789f795:
      return L"The requested device type is not valid.";
    case -0x7789f794:
      return 
      L"The method call is invalid. For example, a method\'s parameter may have an invalid value.";
    }
  }
  else if (param_1 < 0x14) {
    if (param_1 == 0x13) {
      return L"A SUCCESS code indicating that settings cannot be modified.";
    }
    switch(param_1) {
    case 1:
      return 
      L"The device buffer overflowed and some input was lost. This value is equal to the S_FALSE standard COM return value."
      ;
    case 2:
      return 
      L"The device is a polled device. As a result, device buffering does not collect any data and event notifications is not signaled until the IDirectInputDevice8::Poll method is called. "
      ;
    case 3:
      return 
      L"The parameters of the effect were successfully updated, but the effect could not be downloaded because the associated device was not acquired in exclusive mode. "
      ;
    case 4:
      return L"The effect was stopped, the parameters were updated, and the effect was restarted.";
    case 8:
      return 
      L"The parameters of the effect were successfully updated, but some of them were beyond the capabilities of the device and were truncated to the nearest supported value."
      ;
    case 0xb:
      return L"The action map was applied to the device, but the settings could not be saved.";
    case 0xc:
      return L"Equal to DI_EFFECTRESTARTED | DI_TRUNCATED.";
    }
  }
  else {
    if (param_1 == 0x150005) {
      return L"The sound card is capable of full-duplex operation. ";
    }
    if (param_1 == 0x15000a) {
      return L"The sound card can only be run in half-duplex mode. ";
    }
  }
  return L"Undefined Error";
}



// 00530710  Map_EnumToCode

/* AI name (high): switch maps enum value to code constant */

void Map_EnumToCode(undefined4 *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    *param_1 = 2;
    return;
  case 1:
    *param_1 = 3;
    return;
  case 2:
    *param_1 = 4;
    return;
  case 3:
    *param_1 = 5;
    return;
  case 4:
    *param_1 = 0;
    return;
  case 5:
    *param_1 = 1;
    return;
  case 6:
    *param_1 = 6;
    return;
  case 7:
    *param_1 = 7;
    return;
  case 8:
    *param_1 = 8;
    return;
  case 9:
    *param_1 = 10;
    return;
  case 10:
    *param_1 = 0xb;
    return;
  case 0xb:
    *param_1 = 0xd;
    return;
  case 0xc:
    *param_1 = 0xe;
    return;
  case 0xd:
    *param_1 = 0xf;
    return;
  case 0xe:
    *param_1 = 0x10;
    return;
  case 0xf:
    *param_1 = 0x11;
    return;
  case 0x10:
    *param_1 = 0x12;
    return;
  case 0x11:
    *param_1 = 0x17;
    return;
  default:
    *param_1 = 0;
    return;
  }
}



// 00530840  Class_VCallSlot30

/* AI guess (low): Class_VCallSlot30 - virtual call slot 0x30
   AI name (med): single virtual call at slot 0x30 */

void Class_VCallSlot30(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// 00530850  Wrap_VirtualCall38

/* AI name (med): virtual call at vtable slot 0x38 */

void Wrap_VirtualCall38(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x38))();
  return;
}



// 00530890  Wrap_VCall0x20

/* AI guess (low): Wrap_VCall0x20 - Calls vtable slot 0x20 on owner
   AI name (med): single virtual call at slot 0x20 on owner */

void Wrap_VCall0x20(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x20))();
  return;
}



// 005308d0  Wrap_VCall4C

/* AI guess (low): Wrap_VCall4C_005308d0 - Single virtual call at slot 0x4c, no arguments
   AI name (med): single virtual call at slot 0x4C, no arguments */

void Wrap_VCall4C(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x4c))();
  return;
}



// 005308f0  Obj_VirtualCall0c

/* AI guess (low): Obj_VirtualCall0c - Invokes virtual slot at offset 0x0c
   AI name (med): invokes virtual slot 0x0C with self */

void Obj_VirtualCall0c(int *param_1)

{
  (**(code **)(*param_1 + 0xc))(param_1);
  return;
}



// 00530910  Wrap_ForwardVtable14

/* AI guess (low): Wrap_ForwardVtable14 - Virtual call at vtable slot 0x14
   AI name (med): virtual call at vtable slot 0x14 with argument */

void Wrap_ForwardVtable14(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x14))(param_1,param_2);
  return;
}



// 00530930  FUN_00530930

/* AI guess (low): Unk_ReadEcxDword - Returns first dword of ECX object; structural only
   AI guess (low): Unk_ReadEcxDword - returns first dword of ECX object; structural only */

undefined4 FUN_00530930(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// 00530940  Obj_VirtualCall18

/* AI guess (low): Obj_VirtualCall18 - Invokes virtual slot at offset 0x18 with parameter
   AI name (med): invokes virtual slot 0x18 with parameter */

void Obj_VirtualCall18(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
  return;
}



// 00530960  FUN_00530960

/* AI guess (low): Getter_ReadFirstDword - Returns first dword of object
   AI guess (low): Getter_ReadFirstDword - returns first dword of object
   AI guess (low): Getter_ReadFirstDwordB - Returns first dword of object; duplicate of 00530930 */

undefined4 FUN_00530960(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// 00530970  Wrap_VirtualSlot10

/* AI guess (low): Wrap_VirtualSlot10 - calls virtual slot 0x10 with argument
   AI name (med): calls virtual slot 0x10 with argument */

void Wrap_VirtualSlot10(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x10))(param_1,param_2);
  return;
}



// 005309a0  Obj_GetField0x04

/* AI guess (low): Obj_GetField0x04 - Returns dword at offset 4
   AI name (med): returns dword at offset 4 */

undefined4 Obj_GetField0x04(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 005309f0  Obj_IsReadyState2

/* AI guess (low): Obj_IsReadyState2 - Two virtuals; true when state 2 and status non-negative
   AI name (med): true when state 2 and virtual status non-negative */

bool Obj_IsReadyState2(void)

{
  int iVar1;
  int *in_ECX;
  int unaff_ESI;
  int local_2c;
  
  (**(code **)(*in_ECX + 0x10))();
  if ((local_2c == 2) && (unaff_ESI == 0)) {
    iVar1 = (**(code **)(*in_ECX + 0x6c))();
    return -1 < iVar1;
  }
  return false;
}



// 00530a50  Stream_TryReadBoolFlag

/* AI guess (low): Unk_TryReadFlagFromStream - reads flag via vtable calls, returns success bool
   AI name (med): reads flag via vtable calls, returns success */

undefined4 Stream_TryReadBoolFlag(void)

{
  int iVar1;
  int *in_ECX;
  int unaff_ESI;
  int local_2c;
  int iStack_14;
  undefined4 uStack_10;
  
  (**(code **)(*in_ECX + 0x10))();
  if ((local_2c == 1) && (unaff_ESI == 0)) {
    iVar1 = (**(code **)(*in_ECX + 0x5c))();
    if (-1 < iVar1) {
      *(bool *)uStack_10 = iStack_14 != 0;
      return 1;
    }
  }
  return 0;
}



// 00530b30  Wrap_ForwardToVtable13c

/* AI guess (low): Wrap_ForwardToVtable13c - Virtual call at slot 0x13C on global
   AI name (med): virtual call at slot 0x13C on global */

void Wrap_ForwardToVtable13c(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0127967c + 0x13c))(*(undefined4 *)(in_ECX + 4));
  return;
}



// 00530b50  Table_SumEnumWidths

/* AI guess (low): Unk_CallWithConstant - Calls helper with constant, returns result
   AI name (med): sums per-enum widths, returns total */

int Table_SumEnumWidths(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 *local_4;
  
  iVar3 = in_ECX[1];
  iVar2 = 0;
  uVar5 = 0;
  if (0 < iVar3) {
    psVar4 = (short *)*in_ECX;
    local_4 = in_ECX;
    do {
      if ((((*psVar4 != 0xff) || (psVar4[1] != 0)) || ((char)psVar4[2] != '\x11')) ||
         (((*(char *)((int)psVar4 + 5) != '\0' || ((char)psVar4[3] != '\0')) ||
          (*(char *)((int)psVar4 + 7) != '\0')))) {
        Map_EnumToCode(&local_4,(char)psVar4[2]);
        uVar1 = (uint)(ushort)psVar4[1] + (uint)*(byte *)(local_4 + 0x43caa6);
        if (uVar5 < uVar1) {
          uVar5 = uVar1;
        }
        iVar2 = iVar2 + (uint)*(byte *)(local_4 + 0x43caa6);
      }
      psVar4 = psVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar2;
}



// 00530bd0  Vec8_PushBack

/* AI name (med): appends 8-byte element, grows buffer */

void Vec8_PushBack(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  
  uVar2 = in_ECX[1];
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      *in_ECX = 0;
    }
    else {
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
      if (*in_ECX != 0) {
        uVar4 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar4 = uVar1;
        }
        while (uVar4 != 0) {
          iVar3 = *in_ECX;
          uVar6 = uVar4 - 1;
          *(undefined4 *)(iVar5 + uVar6 * 8) = *(undefined4 *)(iVar3 + -8 + uVar4 * 8);
          *(undefined4 *)(iVar5 + 4 + uVar6 * 8) = *(undefined4 *)(iVar3 + 4 + uVar6 * 8);
          uVar4 = uVar6;
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar5;
    }
    in_ECX[1] = uVar1;
  }
  iVar5 = *in_ECX;
  *(undefined4 *)(iVar5 + uVar2 * 8) = *param_1;
  *(undefined4 *)(iVar5 + 4 + uVar2 * 8) = param_1[1];
  return;
}



// 00530c80  Packet_WriteHeaderBytes

/* AI guess (low): Packet_WriteHeaderBytes - packs bytes into struct, adds table-based offset
   AI name (med): packs bytes into struct, adds table-based offset */

void Packet_WriteHeaderBytes(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  iVar1 = param_2;
  Map_EnumToCode(&param_2,param_2);
  local_8 = *(undefined2 *)(in_ECX + 8);
  local_6 = *(undefined2 *)(in_ECX + 0xc);
  local_2 = (undefined1)param_1;
  local_1 = (undefined1)((uint)param_1 >> 0x10);
  local_4 = (undefined1)iVar1;
  local_3 = 0;
  Vec8_PushBack(&local_8);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)(byte)(&DAT_010f2a98)[param_2];
  return;
}



// 00530d60  Serializer_ReadFourFields

/* AI name (med): Visitor reads sequence of typed fields */

int * Serializer_ReadFourFields(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2,2);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 2,2);
  (**(code **)(*param_1 + 0x1c))(param_2 + 4,1);
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(param_2 + 5,1);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(param_2 + 6,1);
  (**(code **)(*piVar1 + 0x1c))(param_2 + 7,1);
  return param_1;
}



// 00530dd0  Check_FourByFourAndLoad

/* AI guess (low): Check_FourByFourAndLoad - checks dimensions equal 4 then calls loader
   AI name (med): checks dimensions equal 4 then calls loader */

undefined4 Check_FourByFourAndLoad(void)

{
  int iVar1;
  undefined4 uVar2;
  LONG LVar3;
  int *in_ECX;
  undefined4 unaff_EDI;
  undefined4 uStack_4c;
  int iStack_3c;
  int local_38;
  void *pvStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e375f8;
  local_c = ExceptionList;
  uStack_4c = DAT_01106d90 ^ (int)register0x00000010 - 0x48U;
  ExceptionList = &local_c;
  (**(code **)(*in_ECX + 0x10))();
  if ((local_38 == 4) && (iStack_3c == 4)) {
    iVar1 = (**(code **)(*in_ECX + 0xcc))();
    if (-1 < iVar1) {
      String_AssignCStr(unaff_EDI);
      uVar2 = String_AssignFromUtf8(&uStack_4c,&puStack_8);
      SmartPtr_AssignRefcounted(uVar2);
      if (uStack_4c != 0) {
        LVar3 = InterlockedDecrement((LONG *)(uStack_4c - 4));
        if (LVar3 == 0) {
          Mem_FreeOrRelease(uStack_4c - 4,DAT_011e86d8);
        }
      }
      if (puStack_8 != (undefined1 *)0x0) {
        LVar3 = InterlockedDecrement((LONG *)(puStack_8 + -4));
        if (LVar3 == 0) {
          Mem_FreeOrRelease(puStack_8 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = pvStack_18;
      return 1;
    }
  }
  ExceptionList = pvStack_18;
  return 0;
}



// 00530ef0  Input_ResolveErrorNameRef

/* AI guess (low): Ctx_ResolveNameAndRef - resolves object by id, refcounts, logs thunk
   AI name (med): resolves name by id, refcounts strings, DInput error */

void Input_ResolveErrorNameRef(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 local_18;
  int iStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37630;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = 0;
  local_4 = 0;
  uVar2 = FUN_00a129d9(param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  String_AssignCStr(uVar2);
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
  piVar3 = (int *)String_AssignFromUtf8(&iStack_14,&local_18);
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (iStack_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iStack_14 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(iStack_14 + -4,DAT_011e86d8);
    }
  }
  puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
  if (local_18 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  SharedStr_Assign(&DAT_00f27b38);
  uVar2 = DInput_ErrorToString(param_1);
  SharedStr_Assign(uVar2);
  if (iVar1 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// 00531050  Shutdown_ResetFPStateSaver

/* AI name (med): releases FPStateSaver globals, zeroes them */

void Shutdown_ResetFPStateSaver(void)

{
  FPStateSaver *in_ECX;
  FPStateSaver *extraout_ECX;
  
  if (DAT_01279748 != 0) {
    FPStateSaver::ctor_dtor(in_ECX,DAT_01279748);
    FPStateSaver::ctor_dtor(extraout_ECX,DAT_01279748);
  }
  DAT_01279748 = 0;
  DAT_0127974c = 0;
  DAT_01279750 = 0;
  return;
}



// 00531090  DirectX::Rasterizer::vf09

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall DirectX::Rasterizer::vf09(Rasterizer *this)

{
  int iVar1;
  
  if (DAT_01279748 != 0) {
    FPStateSaver::ctor_dtor((FPStateSaver *)this,DAT_01279748);
    FPStateSaver::ctor_dtor();
  }
  DAT_01279748 = 0;
  DAT_0127974c = 0;
  DAT_01279750 = 0;
  if (*(int *)(this + 4) != 0) {
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(this + 4) + 400))(*(int **)(this + 4),iVar1,0,0,0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    (**(code **)(**(int **)(this + 4) + 0x1a0))(*(int **)(this + 4),0);
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(this + 4) + 0x104))(*(int **)(this + 4),iVar1,0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    (**(code **)(**(int **)(this + 4) + 0x1ac))(*(int **)(this + 4),0);
    (**(code **)(**(int **)(this + 4) + 0x170))(*(int **)(this + 4),0);
    (**(code **)(**(int **)(this + 4) + 0x15c))(*(int **)(this + 4),0);
  }
  _DAT_012796f0 = 0;
  _DAT_012796f8 = 0;
  _DAT_01279700 = 0;
  _DAT_01279708 = 0;
  _DAT_01279710 = 0;
  _DAT_01279718 = 0;
  _DAT_01279720 = 0;
  _DAT_01279728 = 0;
  DAT_01279734 = 0;
  DAT_01279738 = 0;
  DAT_0127973c = 0;
  _DAT_012796a8 = 0;
  _DAT_012797e0 = 0;
  _DAT_012797e8 = 0;
  _DAT_012797f0 = 0;
  _DAT_012797f8 = 0;
  _DAT_01279800 = 0;
  _DAT_01279808 = 0;
  _DAT_01279810 = 0;
  _DAT_01279818 = 0;
  return;
}



// 0053109a  Obj_ResetVirtualSlots

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_ResetVirtualSlots - calls vtable slots to reset render state
   AI name (med): calls vtable slots to reset render state */

void Obj_ResetVirtualSlots(void)

{
  int in_ECX;
  int unaff_EBX;
  int iVar1;
  bool in_ZF;
  
  if (!in_ZF) {
    FPStateSaver::ctor_dtor();
    FPStateSaver::ctor_dtor();
  }
  DAT_01279748 = unaff_EBX;
  DAT_0127974c = unaff_EBX;
  DAT_01279750 = unaff_EBX;
  if (*(int *)(in_ECX + 4) != unaff_EBX) {
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(in_ECX + 4) + 400))(*(int **)(in_ECX + 4),iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    (**(code **)(**(int **)(in_ECX + 4) + 0x1a0))(*(int **)(in_ECX + 4));
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(in_ECX + 4) + 0x104))(*(int **)(in_ECX + 4),iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
    (**(code **)(**(int **)(in_ECX + 4) + 0x1ac))(*(int **)(in_ECX + 4));
    (**(code **)(**(int **)(in_ECX + 4) + 0x170))(*(int **)(in_ECX + 4));
    (**(code **)(**(int **)(in_ECX + 4) + 0x15c))(*(int **)(in_ECX + 4));
  }
  _DAT_012796f0 = 0;
  _DAT_012796f8 = 0;
  _DAT_01279700 = 0;
  _DAT_01279708 = 0;
  _DAT_01279710 = 0;
  _DAT_01279718 = 0;
  _DAT_01279720 = 0;
  _DAT_01279728 = 0;
  DAT_01279734 = unaff_EBX;
  DAT_01279738 = unaff_EBX;
  DAT_0127973c = unaff_EBX;
  _DAT_012796a8 = unaff_EBX;
  _DAT_012797e0 = 0;
  _DAT_012797e8 = 0;
  _DAT_012797f0 = 0;
  _DAT_012797f8 = 0;
  _DAT_01279800 = 0;
  _DAT_01279808 = 0;
  _DAT_01279810 = 0;
  _DAT_01279818 = 0;
  return;
}



// 005311f0  DirectX::Rasterizer::vf19

void __thiscall DirectX::Rasterizer::vf19(Rasterizer *this)

{
  (**(code **)(**(int **)(this + 4) + 0xa4))(*(int **)(this + 4));
  return;
}



// 00531200  DirectX::Rasterizer::vf1A

void __thiscall DirectX::Rasterizer::vf1A(Rasterizer *this)

{
  if (DAT_01279748 != 0) {
    FPStateSaver::ctor_dtor((FPStateSaver *)this,DAT_01279748);
    FPStateSaver::ctor_dtor();
  }
  DAT_01279748 = 0;
  DAT_0127974c = 0;
  DAT_01279750 = 0;
  (**(code **)(**(int **)(this + 4) + 0xa8))(*(int **)(this + 4));
  return;
}



// 00531250  DirectX::Rasterizer::vf1C

void __thiscall
DirectX::Rasterizer::vf1C
          (Rasterizer *this,undefined4 *param_2,undefined4 **param_3,undefined4 *param_4)

{
  undefined4 **ppuVar1;
  byte bVar2;
  bool bVar3;
  undefined4 local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  bVar3 = param_2 == (undefined4 *)0x0;
  local_c = 0;
  local_8 = (undefined4 *)0x3f800000;
  local_4 = 0;
  if (bVar3) {
    param_2 = &local_c;
  }
  bVar2 = !bVar3;
  if (param_3 == (undefined4 **)0x0) {
    ppuVar1 = &local_8;
  }
  else {
    bVar2 = bVar2 | 2;
    ppuVar1 = param_3;
  }
  if (param_4 == (undefined4 *)0x0) {
    param_4 = &local_4;
  }
  else {
    bVar2 = bVar2 | 4;
  }
  (**(code **)(**(int **)(this + 4) + 0xe4))(*(int **)(this + 4),0xae,0);
  (**(code **)(**(int **)(this + 4) + 0xac))
            (*(int **)(this + 4),param_3,param_2,bVar2,*local_8,*ppuVar1,*param_4);
  return;
}



// 005312f0  DirectX::Rasterizer::vf2E

void __thiscall DirectX::Rasterizer::vf2E(Rasterizer *this,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(this + 4) + 0xe4))(*(int **)(this + 4),param_2,param_3);
  return;
}



// 00531310  DirectX::Rasterizer::vf2F

undefined4 __thiscall DirectX::Rasterizer::vf2F(Rasterizer *this,undefined4 param_2)

{
  (**(code **)(**(int **)(this + 4) + 0xe8))(*(int **)(this + 4),param_2,&param_2);
  return param_2;
}



// 00531330  DirectX::Rasterizer::vf30

void __thiscall
DirectX::Rasterizer::vf30(Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(**(int **)(this + 4) + 0x114))(*(int **)(this + 4),param_2,param_3,param_4);
  return;
}



// 00531350  DirectX::Rasterizer::vf31

undefined4 __thiscall
DirectX::Rasterizer::vf31(Rasterizer *this,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(this + 4) + 0x110))(*(int **)(this + 4),param_2,param_3,&param_3);
  return param_3;
}



// 00531380  DirectX::Rasterizer::vf32

void __thiscall DirectX::Rasterizer::vf32(Rasterizer *this,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(this + 4) + 0xdc))(*(int **)(this + 4),param_2,param_3);
  return;
}



// 005313a0  DirectX::Rasterizer::vf25

undefined4 __thiscall DirectX::Rasterizer::vf25(Rasterizer *this,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_2 + iVar2 * 4) == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_2 + iVar2 * 4);
    (**(code **)(*(int *)this + 0x98))
              (iVar2,*(undefined4 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 0x10));
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return 0;
}



// 005313e0  DirectX::Rasterizer::vf52

void __thiscall DirectX::Rasterizer::vf52(Rasterizer *this,undefined4 param_2)

{
  (**(code **)(**(int **)(this + 4) + 300))(*(int **)(this + 4),param_2);
  return;
}



// 00531400  DirectX::Rasterizer::vf53

undefined4 __thiscall DirectX::Rasterizer::vf53(void)

{
  return 0;
}



// 00531410  DirectX::Rasterizer::vf54

void __thiscall DirectX::Rasterizer::vf54(Rasterizer *this,undefined4 param_2)

{
  (**(code **)(**(int **)(this + 4) + 0xbc))(*(int **)(this + 4),param_2);
  return;
}



// 00531430  DirectX::Rasterizer::vf55

void __thiscall DirectX::Rasterizer::vf55(Rasterizer *this,undefined4 param_2)

{
  (**(code **)(**(int **)(this + 4) + 0xc0))(*(int **)(this + 4),param_2);
  return;
}



// 00531450  DirectX::Rasterizer::vf1F

void __thiscall
DirectX::Rasterizer::vf1F
          (Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  (**(code **)(**(int **)(this + 4) + 0x68))
            (*(int **)(this + 4),param_2,param_3,0,param_4,param_5,0);
  return;
}



// 00531480  DirectX::Rasterizer::vf20

void __thiscall DirectX::Rasterizer::vf20(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0053148d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 8))();
  return;
}



// 00531490  DirectX::Rasterizer::vf22

void __thiscall
DirectX::Rasterizer::vf22
          (Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  (**(code **)(**(int **)(this + 4) + 0x6c))
            (*(int **)(this + 4),param_2,param_3,param_4,param_5,param_6,0);
  return;
}



// 005314c0  DirectX::Rasterizer::vf21

undefined4 __thiscall DirectX::Rasterizer::vf21(void)

{
  return 0x8876086c;
}



// 005314d0  DirectX::Rasterizer::vf23

void __thiscall DirectX::Rasterizer::vf23(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x005314dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 8))();
  return;
}



// 005314e0  DirectX::Rasterizer::vf24

void __thiscall DirectX::Rasterizer::vf24(Rasterizer *this,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(this + 8) = param_3;
                    /* WARNING: Could not recover jumptable at 0x005314fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x1a0))();
  return;
}



// 00531500  Stub_ReturnFalse

/* AI name (high): Returns zero, no-op stub */

undefined1 Stub_ReturnFalse(void)

{
  return 0;
}



// 005318e0  RbTree_SeekLeftmostB

/* AI name (med): Walks left links until header sentinel reached */

void RbTree_SeekLeftmostB(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x25);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x25);
  }
  return;
}



// 00531910  Tree_FindMinNode

/* AI name (med): Walks left links until sentinel flag found */

void Tree_FindMinNode(int *param_1)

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



// 00531940  Tree_ReplaceNodeC

/* AI name (med): tree node relink, another sibling variant */

void Tree_ReplaceNodeC(int *param_1)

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



// 00531a70  Tree_RotateNode

/* AI name (med): rotates tree node and relinks parent/children */

void Tree_RotateNode(int param_1)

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



// 00531ac0  List_SkipSentinel

/* AI name (med): advances list iterator past sentinel nodes */

void List_SkipSentinel(int param_1)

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



// 00531ae0  Tree_MinNode

/* AI name (med): Walks left links to sentinel-terminated minimum */

void Tree_MinNode(int *param_1)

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



// 00531b00  RBTree_RelinkNode

/* AI name (med): Red-black tree node relink with color flag */

void RBTree_RelinkNode(int *param_1)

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



// 00531b80  Tree_AdvanceToNext_00531b80

/* AI name (med): walks tree until sentinel flag at +0x25 */

void Tree_AdvanceToNext_00531b80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x25) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x25) == '\0');
  }
  return;
}



// 00531bd0  List_FindNextFlaggedNodeB

/* AI name (med): Walks list until node flag at +0x15 set */

void List_FindNextFlaggedNodeB(int param_1)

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



// 00531c30  Tree_IteratorDecrement_00531c30

/* AI name (med): tree iterator decrement with flag at +0x25 */

void Tree_IteratorDecrement_00531c30(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x25) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x25) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x25);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x25);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x25);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x25);
  }
  if (*(char *)(*in_ECX + 0x25) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 00531c90  RbTree_IteratorPrev

/* AI name (med): in-order predecessor using sentinel flag checks */

void RbTree_IteratorPrev(void)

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



// 00531dd0  Tree_IteratorIncrement

/* AI name (high): in-order successor traversal of tree nodes */

void Tree_IteratorIncrement(void)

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



// 00531ed0  FPStateSaver::ctor_dtor

void __thiscall FPStateSaver::ctor_dtor(FPStateSaver *this)

{
  *(undefined ***)this = vftable;
  return;
}



// 00531ee0  FPStateSaver::vf00

FPStateSaver * __thiscall FPStateSaver::vf00(FPStateSaver *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00531f40  std::bad_alloc::ctor_dtor

_SINGLE_LIST_ENTRY * std::bad_alloc::ctor_dtor(void)

{
  _SINGLE_LIST_ENTRY *p_Var1;
  PSINGLE_LIST_ENTRY ListEntry;
  _SINGLE_LIST_ENTRY *p_Var2;
  _SINGLE_LIST_ENTRY *in_ECX;
  undefined **local_c [3];
  
  p_Var1 = in_ECX + 2;
  p_Var1->Next = (_SINGLE_LIST_ENTRY *)((int)&p_Var1->Next[-1].Next + 3);
  p_Var2 = in_ECX[2].Next;
  if (p_Var1->Next == (_SINGLE_LIST_ENTRY *)0x0) {
    ListEntry = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
    if (ListEntry == (PSINGLE_LIST_ENTRY)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2ac0,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    ListEntry[1].Next = in_ECX;
    InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279670,ListEntry);
    p_Var2 = (_SINGLE_LIST_ENTRY *)0x0;
  }
  return p_Var2;
}



// 00531fa0  DirectX::Rasterizer::vf0A

void __thiscall DirectX::Rasterizer::vf0A(void)

{
  *(undefined4 *)*DAT_01279740 = 0xffffffff;
  *(undefined4 *)(*DAT_01279740 + 4) = 0xffffffff;
  *(undefined4 *)(*DAT_01279740 + 8) = 0xffffffff;
  *(undefined4 *)(*DAT_01279740 + 0xc) = 0xffffffff;
  return;
}



// 00531fd0  DirectX::Rasterizer::vf00

bool __thiscall DirectX::Rasterizer::vf00(undefined4 param_1,int param_2)

{
  return 0 < *(int *)(*DAT_01279740 + param_2 * 4);
}



// 00531ff0  DirectX::Rasterizer::vf1D

void __thiscall DirectX::Rasterizer::vf1D(Rasterizer *this)

{
  (**(code **)(**(int **)(this + 4) + 0x44))(*(int **)(this + 4),0,0,0,0);
  return;
}



// 00532010  DirectX::Rasterizer::vf28

void __thiscall
DirectX::Rasterizer::vf28
          (Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  (**(code **)(**(int **)(this + 4) + 0x148))
            (*(int **)(this + 4),param_2,*(undefined4 *)(this + 8),param_3,param_4,param_5,param_6);
  return;
}



// 00532040  DirectX::Rasterizer::vf27

void __thiscall
DirectX::Rasterizer::vf27(Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(**(int **)(this + 4) + 0x144))(*(int **)(this + 4),param_2,param_3,param_4);
  return;
}



// 00532060  PC::NullRasterizer::vf29

void __thiscall
PC::NullRasterizer::vf29
          (NullRasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  (**(code **)(**(int **)(this + 4) + 0x14c))(*(int **)(this + 4),param_2,param_3,param_4,param_5);
  return;
}



// 00532090  DirectX::Rasterizer::vf26

undefined4 __thiscall
DirectX::Rasterizer::vf26(Rasterizer *this,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  *(int *)(&DAT_012796f0 + param_2 * 4) = param_3;
  *(undefined4 *)(&DAT_012796b0 + param_2 * 4) = param_4;
  uVar1 = (**(code **)(**(int **)(this + 4) + 400))(*(int **)(this + 4),param_2,param_3,0,param_4);
  return uVar1;
}



// 005320d0  DirectX::Rasterizer::vf1E

void __thiscall
DirectX::Rasterizer::vf1E
          (Rasterizer *this,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  puVar3 = param_6;
  uVar2 = param_3;
  uVar6 = param_5;
  iVar4 = (**(code **)(*(int *)this + 0x7c))(param_3,param_4,param_5,param_6);
  if (iVar4 == 0) {
    piVar1 = (int *)*puVar3;
    piVar5 = &param_2;
    (**(code **)(*piVar1 + 0x2c))(piVar1,0,0,piVar5,0);
    (**(code **)(*piVar5 + 0x18))(uVar6,uVar2);
    piVar5 = (int *)*puVar3;
    (**(code **)(*piVar5 + 0x30))(piVar5);
  }
  return;
}



// 005322e0  Tree_IteratorIncrement

/* AI name (med): In-order tree iterator advance, std::_Tree style */

void Tree_IteratorIncrement(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x25) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x25);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x25);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x25);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x25);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 00532330  RBTree_Increment

/* AI name (med): Advances iterator to in-order successor */

void RBTree_Increment(void)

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



// 00532390  List_SpliceNode

/* AI name (med): relinks node to front of list */

void List_SpliceNode(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x25) == '\0') {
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



// 005323e0  RbTree_RotateNodeB

/* AI name (med): Rotates tree node and fixes parent links */

void RbTree_RotateNodeB(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x25) == '\0') {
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



// 00532450  List_RelinkNode

/* AI name (med): moves list node next to neighbor pointers */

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



// 005324a0  Wrap_TreeDecrement_A

/* AI guess (low): Wrap_ForwardToHelper_531c30 - Single forwarding call to helper
   AI name (med): single forward to tree decrement helper */

void Wrap_TreeDecrement_A(void)

{
  Tree_IteratorDecrement_00531c30();
  return;
}



// 005324b0  Thunk_RbTreePrev

/* AI guess (low): Thunk_Unk00531C90 - single call wrapper
   AI name (med): single call wrapper to RbTree_IteratorPrev */

void Thunk_RbTreePrev(void)

{
  RbTree_IteratorPrev();
  return;
}



// 005324f0  Tree_DestroyRecursive

/* AI name (high): recursively frees tree nodes */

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



// 00532630  Thunk_TreeIncrement_A

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_00531dd0
   AI name (med): single forward to tree increment helper */

void Thunk_TreeIncrement_A(void)

{
  Tree_IteratorIncrement();
  return;
}



// 00532640  Dtor_FreeMemberAndSelf

/* AI name (med): frees member pointer then self when flag set */

void Dtor_FreeMemberAndSelf(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00532730  RBTree_EraseSubtree

/* AI name (med): Recursive subtree erase and free */

void RBTree_EraseSubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x25);
  while (cVar1 == '\0') {
    RBTree_EraseSubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x25);
  }
  return;
}



// 005327a0  Wrap_Forward005322e0

/* AI name (med): forwards to FUN_005322e0 */

void Wrap_Forward005322e0(void)

{
  Tree_IteratorIncrement();
  return;
}



// 005327b0  Wrap_RBTreeIncrement_A

/* AI guess (low): Wrap_Unk_532330 - calls one unnamed function
   AI name (med): single forward to RBTree_Increment */

void Wrap_RBTreeIncrement_A(void)

{
  RBTree_Increment();
  return;
}



// 005327e0  Wrap_TreeDecrement_B

/* AI guess (low): Wrap_00531c30 - Forwards to FUN_00531c30
   AI name (med): forwards to tree decrement helper */

void Wrap_TreeDecrement_B(void)

{
  Tree_IteratorDecrement_00531c30();
  return;
}



// 005327f0  Wrap_00531c90

/* AI name (med): forwards to FUN_00531c90 */

void Wrap_00531c90(void)

{
  RbTree_IteratorPrev();
  return;
}



// 00532820  List_ClearAndFreeHead_00532820

/* AI name (med): frees head child and resets list sentinel */

void List_ClearAndFreeHead_00532820(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00532950  Wrap_TreeIterIncrement

/* AI guess (low): Wrap_ForwardTo31dd0 - Forwards to FUN_00531dd0
   AI guess (low): Wrap_TreeIncrement_B - forwards to tree increment helper
   AI name (med): Single forward to tree iterator increment */

void Wrap_TreeIterIncrement(void)

{
  Tree_IteratorIncrement();
  return;
}



// 00532960  Strings_ReleaseRefPair

/* AI name (med): Decrements two interlocked string refcounts, frees at zero */

void Strings_ReleaseRefPair(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00532a40  List_ClearNodes

/* AI name (med): unlinks all nodes and resets list head */

void List_ClearNodes(void)

{
  int in_ECX;
  
  RBTree_EraseSubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00532a70  Map_FindByByteKey

/* AI name (med): tree lower bound by byte key */

void Map_FindByByteKey(undefined4 *param_1,byte *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x25) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if (*(byte *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x25) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < *(byte *)(puVar3 + 3))) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00532ae0  Wrap_Call_005322e0

/* AI name (med): forwards to FUN_005322e0 only */

void Wrap_Call_005322e0(void)

{
  Tree_IteratorIncrement();
  return;
}



// 00532af0  Wrap_RBTreeIncrement_A

/* AI guess (low): Wrap_Forward_00532af0 - single forwarding call to helper
   AI guess (low): Wrap_RBTreeIncrement_B - single forward to RBTree_Increment
   AI name (med): Single forward to RBTree_Increment */

void Wrap_RBTreeIncrement_A(void)

{
  RBTree_Increment();
  return;
}



// 00532b60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_0127968c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2ac0,1);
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



// 00532bd0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00532cde) */
/* WARNING: Removing unreachable block (ram,0x00532cee) */
/* WARNING: Removing unreachable block (ram,0x00532cf7) */
/* WARNING: Removing unreachable block (ram,0x00532cfa) */
/* WARNING: Removing unreachable block (ram,0x00532cea) */
/* WARNING: Removing unreachable block (ram,0x00532d08) */
/* WARNING: Removing unreachable block (ram,0x00532d15) */
/* WARNING: Removing unreachable block (ram,0x00532d20) */
/* WARNING: Removing unreachable block (ram,0x00532d1c) */
/* WARNING: Removing unreachable block (ram,0x00532d10) */
/* WARNING: Removing unreachable block (ram,0x00532d23) */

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
  puStack_8 = &LAB_00e37659;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x25) != '\0') {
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
  if (*(char *)((int)piVar6 + 0x25) == '\0') {
    if (*(char *)(param_2[2] + 0x25) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x25) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x25) == '\0') {
      piVar3 = (int *)RbTree_SeekLeftmostB(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x25) == '\0') {
      uVar4 = Tree_AdvanceToNext_00531b80(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[9] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[9] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[9] == '\0') {
            *(undefined1 *)(piVar5 + 9) = 1;
            *(undefined1 *)(piVar3 + 9) = 0;
            List_SpliceNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x25) == '\0') {
            if ((*(char *)(*piVar5 + 0x24) == '\x01') && (*(char *)(piVar5[2] + 0x24) == '\x01'))
            goto LAB_00532dee;
            if (*(char *)(piVar5[2] + 0x24) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x24) = 1;
              *(undefined1 *)(piVar5 + 9) = 0;
              RbTree_RotateNodeB(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 9) = (char)piVar3[9];
            *(undefined1 *)(piVar3 + 9) = 1;
            *(undefined1 *)(piVar5[2] + 0x24) = 1;
            List_SpliceNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[9] == '\0') {
            *(undefined1 *)(piVar5 + 9) = 1;
            *(undefined1 *)(piVar3 + 9) = 0;
            RbTree_RotateNodeB(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x25) == '\0') {
            if ((*(char *)(piVar5[2] + 0x24) != '\x01') || (*(char *)(*piVar5 + 0x24) != '\x01')) {
              if (*(char *)(*piVar5 + 0x24) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x24) = 1;
                *(undefined1 *)(piVar5 + 9) = 0;
                List_SpliceNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 9) = (char)piVar3[9];
              *(undefined1 *)(piVar3 + 9) = 1;
              *(undefined1 *)(*piVar5 + 0x24) = 1;
              RbTree_RotateNodeB(piVar3);
              break;
            }
LAB_00532dee:
            *(undefined1 *)(piVar5 + 9) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 9) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 00532e80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2ac0,1);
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
  *(undefined1 *)(puVar1 + 9) = 1;
  *(undefined1 *)((int)puVar1 + 0x25) = 0;
  return;
}



// 00532ef0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2ac0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined8 *)(puVar1 + 3) = *param_4;
  *(undefined8 *)(puVar1 + 5) = param_4[1];
  *(undefined8 *)(puVar1 + 7) = param_4[2];
  *(undefined1 *)(puVar1 + 9) = param_5;
  *(undefined1 *)((int)puVar1 + 0x25) = 0;
  return;
}



// 00532f80  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0053308e) */
/* WARNING: Removing unreachable block (ram,0x0053309e) */
/* WARNING: Removing unreachable block (ram,0x005330a7) */
/* WARNING: Removing unreachable block (ram,0x005330aa) */
/* WARNING: Removing unreachable block (ram,0x0053309a) */
/* WARNING: Removing unreachable block (ram,0x005330b8) */
/* WARNING: Removing unreachable block (ram,0x005330c5) */
/* WARNING: Removing unreachable block (ram,0x005330d0) */
/* WARNING: Removing unreachable block (ram,0x005330cc) */
/* WARNING: Removing unreachable block (ram,0x005330c0) */
/* WARNING: Removing unreachable block (ram,0x005330d3) */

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
  puStack_8 = &LAB_00e37689;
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
  RBTree_Increment(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_FindMinNode(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = List_FindNextFlaggedNodeB(piVar6);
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
            goto LAB_0053319e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_ReplaceNodeC(piVar5);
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
            Tree_ReplaceNodeC(piVar3);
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
              Tree_ReplaceNodeC(piVar3);
              break;
            }
LAB_0053319e:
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



// 00533230  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2ac0,1);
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



// 005332a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2ac0,1);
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



// 00533380  Tree_ClearSubtree

/* AI name (med): Frees child subtree, resets sentinel links */

void Tree_ClearSubtree(void)

{
  int in_ECX;
  
  RBTree_EraseSubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 005333b0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Map_FindByByteKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 005333f0  Thunk_Forward005322e0

/* AI name (high): forwards to single helper, no logic */

void Thunk_Forward005322e0(void)

{
  Tree_IteratorIncrement();
  return;
}



// 00533400  Wrap_RBTreeIncrement_B

/* AI guess (low): Wrap_CallCleanup_00533400 - forwards to cleanup helper
   AI guess (low): Wrap_RBTreeIncrement_C - single forward to RBTree_Increment
   AI name (med): Single forward to RBTree_Increment */

void Wrap_RBTreeIncrement_B(void)

{
  RBTree_Increment();
  return;
}



// 00533410  List_InitSentinel

/* AI name (high): initializes circular list sentinel node */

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



// 00533440  RBTree_EraseRange

/* AI name (med): Erases node range, throws out_of_range on error */

void RBTree_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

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
    RBTree_EraseSubtree(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x25) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x25) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x25);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x25);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x25);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x25);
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



// 00533500  List_InitSentinelB

/* AI name (med): Initializes list sentinel node with flag 0x25 */

void List_InitSentinelB(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00533530  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e376b9;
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
  cVar1 = *(char *)(piVar5[1] + 0x24);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x24) == '\0') {
        *(undefined1 *)(piVar2 + 9) = 1;
        *(undefined1 *)(iVar4 + 0x24) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x24) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          List_SpliceNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x24) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x24) = 0;
        RbTree_RotateNodeB(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x24) == '\0') {
        *(undefined1 *)(piVar2 + 9) = 1;
        *(undefined1 *)(iVar4 + 0x24) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x24) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          RbTree_RotateNodeB(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x24) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x24) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x25) == '\0') {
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
    cVar1 = *(char *)(piVar7[1] + 0x24);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x24) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 00533720  Tree_EraseRange

/* AI name (med): erases tree nodes in range, out-of-range check */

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



// 005337e0  RBTree_InitSentinel

/* AI name (med): Allocates sentinel node, self-linked, zero size */

void RBTree_InitSentinel(void)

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



// 00533810  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e376e9;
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
        Tree_ReplaceNodeC(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_ReplaceNodeC(piVar2);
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



// 00533a00  Obj_ScalarDeletingDtor_00533a00

/* AI name (med): Runs cleanup, frees object when flag bit 0 set */

void Obj_ScalarDeletingDtor_00533a00(byte param_1)

{
  undefined4 in_ECX;
  
  Strings_ReleaseRefPair();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00533a30  DirectX::Rasterizer::vf02

void __thiscall DirectX::Rasterizer::vf02(Rasterizer *this)

{
  _SINGLE_LIST_ENTRY *p_Var1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  _SINGLE_LIST_ENTRY *p_Var5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  PSINGLE_LIST_ENTRY ListEntry;
  int *piVar9;
  int iVar10;
  undefined **appuStack_c [3];
  
  (**(code **)(*(int *)this + 0x24))();
  puVar3 = *(undefined4 **)(*(int *)(this + 0x14) + 4);
  puVar4 = (undefined4 *)*puVar3;
  do {
    if (puVar4 == puVar3) {
      iVar10 = *(int *)(this + 0x14);
      piVar9 = *(int **)(*(int *)(iVar10 + 4) + 4);
      cVar2 = *(char *)((int)piVar9 + 0x25);
      while (cVar2 == '\0') {
        RBTree_EraseSubtree(piVar9[2]);
        piVar7 = (int *)*piVar9;
        Mem_FreeOrRelease(piVar9,DAT_011e86d8);
        piVar9 = piVar7;
        cVar2 = *(char *)((int)piVar7 + 0x25);
      }
      *(int *)(*(int *)(iVar10 + 4) + 4) = *(int *)(iVar10 + 4);
      *(undefined4 *)(iVar10 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar10 + 4);
      *(int *)(*(int *)(iVar10 + 4) + 8) = *(int *)(iVar10 + 4);
      return;
    }
    iVar10 = 0;
    piVar9 = puVar4 + 4;
    do {
      if (*piVar9 != 0) {
        p_Var5 = (_SINGLE_LIST_ENTRY *)*piVar9;
        p_Var1 = p_Var5 + 2;
        p_Var1->Next = (_SINGLE_LIST_ENTRY *)((int)&p_Var1->Next[-1].Next + 3);
        if (p_Var1->Next == (_SINGLE_LIST_ENTRY *)0x0) {
          ListEntry = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
          if (ListEntry == (PSINGLE_LIST_ENTRY)0x0) {
            std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_010f2ac0,1);
            appuStack_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
          }
          ListEntry[1].Next = p_Var5;
          InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279670,ListEntry);
        }
      }
      iVar10 = iVar10 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar10 < 4);
    if (*(char *)((int)puVar4 + 0x25) == '\0') {
      puVar6 = (undefined4 *)puVar4[2];
      if (*(char *)((int)puVar6 + 0x25) == '\0') {
        cVar2 = *(char *)((int)*puVar6 + 0x25);
        puVar4 = puVar6;
        puVar6 = (undefined4 *)*puVar6;
        while (cVar2 == '\0') {
          cVar2 = *(char *)((int)*puVar6 + 0x25);
          puVar4 = puVar6;
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      else {
        cVar2 = *(char *)((int)puVar4[1] + 0x25);
        puVar8 = (undefined4 *)puVar4[1];
        puVar6 = puVar4;
        while ((puVar4 = puVar8, cVar2 == '\0' && (puVar6 == (undefined4 *)puVar4[2]))) {
          cVar2 = *(char *)((int)puVar4[1] + 0x25);
          puVar8 = (undefined4 *)puVar4[1];
          puVar6 = puVar4;
        }
      }
    }
  } while( true );
}



// 00533b70  Tree_InitHeadNode

/* AI name (med): Allocates tree head sentinel, flag at +0x15 */

void Tree_InitHeadNode(void)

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



// 00533ba0  Tree_InitHeadNode_2

/* AI name (med): Allocates tree head sentinel, flag at +0x25 */

void Tree_InitHeadNode_2(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00533c10  Tree_InitSentinelHead_00533c10

/* AI name (med): creates sentinel node and zero size */

void Tree_InitSentinelHead_00533c10(void)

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



// 00533c80  Str_AppendBytesChecked

/* AI guess (low): Str_AppendBytes - Appends bytes into string with length checks
   AI name (med): appends bytes into string with length checks */

void Str_AppendBytesChecked(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  pbVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x25) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < *(byte *)(puVar4 + 3);
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x25) == '\0');
  }
  param_2 = (byte *)puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,pbVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IteratorDecrement_00531c30();
  }
  if (*(byte *)((int)param_2 + 0xc) < *pbVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,pbVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 00533d40  Tree_FindInsertPos

/* AI name (med): tree search by key with insert position */

void Tree_FindInsertPos(undefined4 *param_1,uint *param_2)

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
    RbTree_IteratorPrev();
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



// 00533e90  Map_LowerBoundByteKey

/* AI name (med): Searches tree by byte key, returns matching or inserted node */

undefined4 * Map_LowerBoundByteKey(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar3 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar3) {
    if (*param_3 < *(byte *)(param_2 + 3)) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar3) {
    if (*(byte *)(piVar3[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar3[2],param_3);
      return param_1;
    }
  }
  else {
    bVar1 = *param_3;
    bVar2 = *(byte *)(param_2 + 3);
    if (bVar1 < bVar2) {
      Tree_IteratorDecrement_00531c30();
      if (*(byte *)(param_2 + 3) < bVar1) {
        if (*(char *)(param_2[2] + 0x25) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      bVar2 = *(byte *)(param_2 + 3);
    }
    if (bVar2 < bVar1) {
      Tree_IteratorIncrement();
      if ((param_2 == *(int **)(in_ECX + 4)) || (bVar1 < *(byte *)(param_2 + 3))) {
        if (*(char *)(param_2[2] + 0x25) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar4 = (undefined4 *)Str_AppendBytesChecked(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00534000  Tree_FindInsertPosition

/* AI guess (low): Tree_FindInsertPosition - tree search with length_error paths
   AI name (med): tree search with length error paths */

undefined4 * Tree_FindInsertPosition(undefined4 *param_1,int *param_2,uint *param_3)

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
      RbTree_IteratorPrev();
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
      RBTree_Increment();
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
  puVar4 = (undefined4 *)Tree_FindInsertPos(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00534170  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0053427b) */
/* WARNING: Removing unreachable block (ram,0x0053428c) */
/* WARNING: Removing unreachable block (ram,0x00534295) */
/* WARNING: Removing unreachable block (ram,0x00534298) */
/* WARNING: Removing unreachable block (ram,0x00534288) */
/* WARNING: Removing unreachable block (ram,0x005342a6) */
/* WARNING: Removing unreachable block (ram,0x005342b3) */
/* WARNING: Removing unreachable block (ram,0x005342be) */
/* WARNING: Removing unreachable block (ram,0x005342ba) */
/* WARNING: Removing unreachable block (ram,0x005342ae) */
/* WARNING: Removing unreachable block (ram,0x005342c1) */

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
  puStack_8 = &LAB_00e37719;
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
  Tree_IteratorIncrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_MinNode(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = List_SkipSentinel(piVar7);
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
            Tree_RotateNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_00534394;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              RBTree_RelinkNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RotateNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            RBTree_RelinkNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RotateNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              RBTree_RelinkNode(piVar3);
              break;
            }
LAB_00534394:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  if ((param_2[4] != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2[4] + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(param_2[4] + -4,DAT_011e86d8);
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



// 00534470  Tree_DestroyNodeRecursive

/* AI name (med): Recursively destroys tree nodes, releasing refcounted strings */

void Tree_DestroyNodeRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroyNodeRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    if ((param_1[4] != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1[4] + -4)), LVar3 == 0))
    {
      Mem_FreeOrRelease(param_1[4] + -4,DAT_011e86d8);
    }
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



// 00534580  Tree_InitSentinel

/* AI name (med): allocates sentinel, sets self links */

void Tree_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 005345b0  Map_FindOrInsertByte

/* AI name (med): tree lookup keyed by byte, inserts when missing */

undefined4 * Map_FindOrInsertByte(byte *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  byte local_18 [4];
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x25) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(byte *)(puVar1 + 3) < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x25) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < *(byte *)(puVar4 + 3))) {
    local_18[0] = *param_1;
    local_4 = 0;
    local_14 = 0;
    local_c = 0;
    piVar3 = (int *)Map_LowerBoundByteKey(&param_1,puVar4,local_18);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 00534640  Tree_InitHeadNode_3

/* AI name (med): Allocates tree head sentinel, flag at +0x15 */

void Tree_InitHeadNode_3(void)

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



// 005346e0  List_ClearAndResetSentinel

/* AI name (med): clears list nodes and resets sentinel */

void List_ClearAndResetSentinel(void)

{
  int in_ECX;
  
  Tree_DestroyNodeRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00534710  Tree_InitHeader

/* AI name (med): allocates header node and zeroes counters */

void Tree_InitHeader(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 005347b0  Ring_InitSentinel

/* AI name (med): allocates sentinel node, zeroes counters */

void Ring_InitSentinel(void)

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



// 00534840  Map_EraseRange

/* AI name (med): erases tree range by iterator pair */

void Map_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroyNodeRecursive(piVar6[1]);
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



// 00534900  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined **appuStack_18 [3];
  undefined **appuStack_c [3];
  
  *in_ECX = DirectX::Rasterizer::vftable;
  if (param_2 != '\0') {
    if (DAT_01279744 == (int *)0x0) {
      DAT_01279744 = (int *)Direct3DCreate9(0x20);
    }
    else {
      (**(code **)(*DAT_01279744 + 4))(DAT_01279744);
    }
  }
  in_ECX[1] = 0;
  in_ECX[4] = param_1;
  iVar1 = Mem_AllocWithTlsHeap(0x14,DAT_0127968c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_010f2ac0,1);
    appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = ctor_dtor();
  *(int *)(iVar1 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x25) = 1;
  *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(iVar1 + 4);
  *(undefined4 *)*(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 4);
  *(int *)(*(int *)(iVar1 + 4) + 8) = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  in_ECX[5] = iVar1;
  iVar1 = Mem_AllocWithTlsHeap(0x14,DAT_0127968c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_010f2ac0,1);
    appuStack_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = ctor_dtor();
  *(int *)(iVar1 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(iVar1 + 4);
  *(undefined4 *)*(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 4);
  *(int *)(*(int *)(iVar1 + 4) + 8) = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  in_ECX[6] = iVar1;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[7] = 0;
  return;
}



// 00534a20  DirectX::Rasterizer::vf05

undefined4 __thiscall DirectX::Rasterizer::vf05(void)

{
  return 0x8876086c;
}



// 00534a30  DirectX::Rasterizer::vf2A

undefined4 __thiscall DirectX::Rasterizer::vf2A(void)

{
  return 0x80004005;
}



// 00534a40  DirectX::Rasterizer::vf2B

undefined4 __thiscall DirectX::Rasterizer::vf2B(void)

{
  return 0x80004005;
}



// 00534a50  DirectX::Rasterizer::vf5B

undefined4 __thiscall DirectX::Rasterizer::vf5B(void)

{
  return 0;
}



// 00534b00  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(ushort param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  DynamicVB *pDVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined8 *puVar8;
  int in_ECX;
  int *piVar9;
  int iVar10;
  undefined1 local_18 [4];
  undefined **local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  iVar10 = *(int *)(in_ECX + 0x14);
  piVar3 = (int *)Map_FindByByteKey(local_18,&param_2);
  iVar1 = *piVar3;
  if (iVar1 == *(int *)(iVar10 + 4)) {
    pDVar5 = (DynamicVB *)Mem_AllocWithTlsHeap(0x18,DAT_0127968c);
    uVar2 = param_2;
    if (pDVar5 == (DynamicVB *)0x0) {
      std::exception::exception((exception *)&local_14,&PTR_s_bad_allocation_010f2ac0,1);
      local_14 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_14,(ThrowInfo *)&DAT_01050758);
    }
    ppuVar7 = (undefined **)DirectX::DynamicVB::ctor_dtor(pDVar5,0xffff,param_2);
    local_14 = ppuVar7;
    pDVar5 = (DynamicVB *)Mem_AllocWithTlsHeap(0x18,DAT_0127968c);
    if (pDVar5 == (DynamicVB *)0x0) {
      std::exception::exception((exception *)&local_14,&PTR_s_bad_allocation_010f2ac0,1);
      local_14 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_14,(ThrowInfo *)&DAT_01050758);
    }
    uStack_10 = DirectX::DynamicVB::ctor_dtor(pDVar5,0xffff,uVar2);
    local_c = 0;
    uStack_8 = 0;
    puVar8 = (undefined8 *)Map_FindOrInsertByte(&param_2);
    *puVar8 = CONCAT44(uStack_10,local_14);
    puVar8[1] = CONCAT44(uStack_8,local_c);
    *(undefined4 *)(puVar8 + 2) = 0;
  }
  else {
    piVar3 = (int *)(iVar1 + 0x10);
    iVar10 = 0;
    piVar9 = piVar3;
    while ((ppuVar7 = (undefined **)*piVar9, ppuVar7 == (undefined **)0x0 ||
           ((uint)*(ushort *)(ppuVar7 + 3) <= (uint)*(ushort *)((int)ppuVar7 + 0xe) + (uint)param_1)
           )) {
      iVar10 = iVar10 + 1;
      piVar9 = piVar9 + 1;
      if (3 < iVar10) {
        iVar10 = 0;
        do {
          if (*piVar3 == 0) {
            pDVar5 = (DynamicVB *)Mem_AllocWithTlsHeap(0x18,DAT_0127968c);
            if (pDVar5 == (DynamicVB *)0x0) {
              std::exception::exception((exception *)&local_14,&PTR_s_bad_allocation_010f2ac0,1);
              local_14 = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&local_14,(ThrowInfo *)&DAT_01050758);
            }
            iVar6 = DirectX::DynamicVB::ctor_dtor(pDVar5,0xffff,param_2);
            *(int *)(iVar1 + 0x10 + iVar10 * 4) = iVar6;
            return iVar6;
          }
          iVar10 = iVar10 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar10 < 4);
        uVar4 = *(int *)(iVar1 + 0x20) + 1U & 0x80000003;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
        }
        *(uint *)(iVar1 + 0x20) = uVar4;
        return *(int *)(iVar1 + 0x10 + uVar4 * 4);
      }
    }
  }
  return (int)ppuVar7;
}



// 00534d40  DirectX::Rasterizer::vf01

void __thiscall DirectX::Rasterizer::vf01(Rasterizer *this)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  _SINGLE_LIST_ENTRY *p_Var5;
  undefined4 *puVar6;
  _SINGLE_LIST_ENTRY *p_Var7;
  int *piVar8;
  undefined4 *puVar9;
  PSINGLE_LIST_ENTRY p_Var10;
  undefined1 auStack_1c [2];
  undefined1 auStack_1a [2];
  undefined **appuStack_18 [2];
  undefined1 uStack_f;
  undefined1 uStack_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e37748;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this[0xc] == (Rasterizer)0x0) {
    (**(code **)(*(int *)this + 8))(DAT_01106d90 ^ (uint)(auStack_1c + -0x10));
    iVar2 = *(int *)(this + 0x14);
    if (iVar2 != 0) {
      RBTree_EraseRange(auStack_1c,**(undefined4 **)(iVar2 + 4),*(undefined4 **)(iVar2 + 4));
      Mem_FreeOrRelease(*(undefined4 *)(iVar2 + 4),DAT_011e86d8);
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
    }
    *(undefined4 *)(this + 0x14) = 0;
    puVar3 = *(undefined4 **)(*(int *)(this + 0x18) + 4);
    puVar4 = (undefined4 *)*puVar3;
    while (puVar4 != puVar3) {
      p_Var5 = (_SINGLE_LIST_ENTRY *)puVar4[4];
      p_Var7 = p_Var5 + 2;
      p_Var7->Next = (_SINGLE_LIST_ENTRY *)((int)&p_Var7->Next[-1].Next + 3);
      if (p_Var7->Next == (_SINGLE_LIST_ENTRY *)0x0) {
        p_Var10 = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
        if (p_Var10 == (PSINGLE_LIST_ENTRY)0x0) {
          std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_010f2ac0,1);
          appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        p_Var10[1].Next = p_Var5;
        InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279670,p_Var10);
      }
      if (*(char *)((int)puVar4 + 0x15) == '\0') {
        puVar6 = (undefined4 *)puVar4[2];
        if (*(char *)((int)puVar6 + 0x15) == '\0') {
          cVar1 = *(char *)((int)*puVar6 + 0x15);
          puVar4 = puVar6;
          puVar6 = (undefined4 *)*puVar6;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar6 + 0x15);
            puVar4 = puVar6;
            puVar6 = (undefined4 *)*puVar6;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar4[1] + 0x15);
          puVar9 = (undefined4 *)puVar4[1];
          puVar6 = puVar4;
          while ((puVar4 = puVar9, cVar1 == '\0' && (puVar6 == (undefined4 *)puVar4[2]))) {
            cVar1 = *(char *)((int)puVar4[1] + 0x15);
            puVar9 = (undefined4 *)puVar4[1];
            puVar6 = puVar4;
          }
        }
      }
    }
    iVar2 = *(int *)(this + 0x18);
    if (iVar2 != 0) {
      Tree_EraseRange(auStack_1c,**(undefined4 **)(iVar2 + 4),*(undefined4 **)(iVar2 + 4));
      Mem_FreeOrRelease(*(undefined4 *)(iVar2 + 4),DAT_011e86d8);
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
    }
    p_Var7 = *(_SINGLE_LIST_ENTRY **)(this + 0x20);
    *(undefined4 *)(this + 0x18) = 0;
    if (p_Var7 != (_SINGLE_LIST_ENTRY *)0x0) {
      p_Var5 = p_Var7 + 2;
      p_Var5->Next = (_SINGLE_LIST_ENTRY *)((int)&p_Var5->Next[-1].Next + 3);
      if (p_Var5->Next == (_SINGLE_LIST_ENTRY *)0x0) {
        p_Var10 = (PSINGLE_LIST_ENTRY)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
        if (p_Var10 == (PSINGLE_LIST_ENTRY)0x0) {
          std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_010f2ac0,1);
          appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        p_Var10[1].Next = p_Var7;
        InterlockedPushEntrySList((PSLIST_HEADER)&DAT_01279670,p_Var10);
      }
    }
    *(undefined4 *)(this + 0x20) = 0;
    appuStack_18[0] = FPStateSaver::vftable;
    uStack_f = 0;
    uStack_e = 1;
    piVar8 = *(int **)(this + 0x1c);
    uStack_4 = 0;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))(piVar8);
    }
    *(undefined4 *)(this + 0x1c) = 0;
    this[0xc] = (Rasterizer)0x1;
  }
  ExceptionList = local_c;
  return;
}



// 00534f50  DirectX::Rasterizer::ctor_dtor

void __thiscall DirectX::Rasterizer::ctor_dtor(Rasterizer *this)

{
  int *piVar1;
  
  *(undefined ***)this = vftable;
  if (this[0xc] == (Rasterizer)0x0) {
    vf01();
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(this + 4) = 0;
  }
  if (DAT_01279744 != (int *)0x0) {
    (**(code **)(*DAT_01279744 + 8))(DAT_01279744);
    DAT_01279744 = (int *)0x0;
  }
  DAT_0127967c = 0;
  return;
}



// 00534fe0  DirectX::Rasterizer::vf03

Rasterizer * __thiscall DirectX::Rasterizer::vf03(Rasterizer *this,byte param_2)

{
  int *piVar1;
  
  *(undefined ***)this = vftable;
  if (this[0xc] == (Rasterizer)0x0) {
    vf01();
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(this + 4) = 0;
  }
  if (DAT_01279744 != (int *)0x0) {
    (**(code **)(*DAT_01279744 + 8))(DAT_01279744);
    DAT_01279744 = (int *)0x0;
  }
  DAT_0127967c = 0;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00535090  Tree_InitSentinel

/* AI name (med): allocates sentinel node and self-links */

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



// 005350c0  Tree_InitSentinelB

/* AI name (med): allocates sentinel node and zeroes counters */

void Tree_InitSentinelB(void)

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



// 00535130  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined **local_24 [3];
  undefined **local_18 [3];
  undefined **local_c [3];
  
  _DAT_012797e0 = 0;
  _DAT_012797e8 = 0;
  _DAT_012797f0 = 0;
  _DAT_012797f8 = 0;
  _DAT_01279800 = 0;
  _DAT_01279808 = 0;
  _DAT_01279810 = 0;
  _DAT_01279818 = 0;
  DAT_01279731 = 0;
  _DAT_012797dc = 0;
  DAT_01279734 = 0;
  DAT_01279738 = 0;
  DAT_0127973c = 0;
  _DAT_012796f0 = 0;
  _DAT_012796f8 = 0;
  _DAT_01279700 = 0;
  _DAT_01279708 = 0;
  _DAT_01279710 = 0;
  _DAT_01279718 = 0;
  _DAT_01279720 = 0;
  _DAT_01279728 = 0;
  _DAT_012796a8 = 0;
  piVar2 = (int *)Mem_AllocWithTlsHeap(8,DAT_0127968c);
  if (piVar2 == (int *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f2ac0,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  *piVar2 = 0;
  piVar2[1] = 0;
  DAT_01279740 = piVar2;
  if (piVar2[1] != 4) {
    iVar3 = Mem_AllocWithTlsHeap(0x10,DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2ac0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    if (*piVar2 != 0) {
      iVar4 = piVar2[1];
      if (iVar4 < 5) goto joined_r0x00535296;
      iVar4 = 4;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + -1;
        *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(*piVar2 + -4 + iVar1);
joined_r0x00535296:
      } while (iVar4 != 0);
      Mem_FreeOrRelease(*piVar2,DAT_011e86d8);
    }
    *piVar2 = iVar3;
    piVar2[1] = 4;
  }
  *(undefined4 *)*DAT_01279740 = 0xffffffff;
  *(undefined4 *)(*DAT_01279740 + 4) = 0xffffffff;
  *(undefined4 *)(*DAT_01279740 + 8) = 0xffffffff;
  *(undefined4 *)(*DAT_01279740 + 0xc) = 0xffffffff;
  _DAT_01279758 = 0x7fffffff;
  _DAT_0127975c = 0;
  _DAT_01279760 = 0;
  _DAT_01279764 = 0;
  _DAT_01279768 = 0;
  _DAT_0127976c = 0;
  _DAT_01279770 = 0;
  _DAT_01279774 = 0;
  _DAT_01279778 = 0;
  _DAT_0127977c = 0;
  _DAT_01279780 = 0;
  _DAT_01279784 = 0;
  _DAT_01279788 = 0x7fffffff;
  _DAT_0127978c = 1;
  _DAT_01279790 = 2;
  _DAT_01279794 = 4;
  _DAT_01279798 = 5;
  _DAT_0127979c = 6;
  _DAT_012797a0 = 7;
  _DAT_012797a4 = 8;
  _DAT_012797a8 = 9;
  _DAT_012797ac = 10;
  _DAT_012797b0 = 0;
  _DAT_012797b4 = 0;
  _DAT_012797b8 = 0;
  _DAT_012797bc = 3;
  _DAT_012797c0 = 0;
  _DAT_012797c4 = 0;
  _DAT_012797c8 = 0;
  _DAT_012797cc = 0x7fffffff;
  _DAT_012797d0 = 0x7fffffff;
  _DAT_012797d4 = 0x7fffffff;
  _DAT_012797d8 = 0;
  iVar3 = Mem_AllocWithTlsHeap(0x14,DAT_0127968c);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f2ac0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar4 = ctor_dtor();
  *(int *)(iVar3 + 4) = iVar4;
  *(undefined1 *)(iVar4 + 0x15) = 1;
  *(int *)(*(int *)(iVar3 + 4) + 4) = *(int *)(iVar3 + 4);
  *(undefined4 *)*(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar3 + 4);
  *(int *)(*(int *)(iVar3 + 4) + 8) = *(int *)(iVar3 + 4);
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  DAT_01279754 = iVar3;
  Shader_BuildFloat2Strings();
  return;
}



// 005354b0  Global_ShutdownCleanup

/* AI name (med): frees two global objects at shutdown */

void Global_ShutdownCleanup(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_4 [4];
  
  iVar3 = DAT_01279754;
  if (DAT_01279754 != 0) {
    puVar1 = (undefined4 *)(DAT_01279754 + 4);
    Map_EraseRange(local_4,**(undefined4 **)(DAT_01279754 + 4),*(undefined4 **)(DAT_01279754 + 4));
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
    *puVar1 = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    Mem_FreeOrRelease(iVar3,DAT_011e86d8);
  }
  piVar2 = DAT_01279740;
  if (DAT_01279740 != (int *)0x0) {
    if (*DAT_01279740 != 0) {
      Mem_FreeOrRelease(*DAT_01279740,DAT_011e86d8);
    }
    Mem_FreeOrRelease(piVar2,DAT_011e86d8);
  }
  DAT_01279740 = (int *)0x0;
  return;
}



// 00535540  DirectX::Rasterizer::vf33

undefined4 __thiscall DirectX::Rasterizer::vf33(Rasterizer *this,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((&DAT_012797e0)[param_2] == param_3) {
    return 0;
  }
  (&DAT_012797e0)[param_2] = param_3;
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x104))(*(int **)(this + 4),param_2,param_3);
  return uVar1;
}



// 00535580  DirectX::Rasterizer::vf5E

bool __thiscall DirectX::Rasterizer::vf5E(Rasterizer *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 *puStack_3c;
  int iStack_34;
  undefined1 local_30 [20];
  undefined4 uStack_1c;
  
  piVar4 = *(int **)(this + 4);
  puStack_3c = local_30;
  (**(code **)(*piVar4 + 0x24))(piVar4);
  piVar3 = (int *)0x0;
  uVar2 = 0;
  puStack_3c = (undefined1 *)0x0;
  (**(code **)(*(int *)this + 0x3c))(0,0,&puStack_3c);
  (**(code **)(*piVar3 + 0x30))(piVar3);
  (**(code **)(iStack_34 + 8))(&iStack_34);
  iVar1 = (**(code **)(*DAT_01279744 + 0x28))(DAT_01279744,0,uVar2,piVar4,1,1,uStack_1c);
  return -1 < iVar1;
}



// 00535600  DirectX::Rasterizer::vf5F

bool __thiscall DirectX::Rasterizer::vf5F(Rasterizer *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 *puStack_3c;
  int iStack_34;
  undefined1 local_30 [20];
  undefined4 uStack_1c;
  
  piVar4 = *(int **)(this + 4);
  puStack_3c = local_30;
  (**(code **)(*piVar4 + 0x24))(piVar4);
  piVar3 = (int *)0x0;
  uVar2 = 0;
  puStack_3c = (undefined1 *)0x0;
  (**(code **)(*(int *)this + 0x3c))(0,0,&puStack_3c);
  (**(code **)(*piVar3 + 0x30))(piVar3);
  (**(code **)(iStack_34 + 8))(&iStack_34);
  iVar1 = (**(code **)(*DAT_01279744 + 0x28))(DAT_01279744,0,uVar2,piVar4,0,3,uStack_1c);
  return -1 < iVar1;
}



// 00535680  DirectX::Rasterizer::vf56

undefined4 __thiscall DirectX::Rasterizer::vf56(Rasterizer *this,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (DAT_010f2ae0 == 0) {
    *param_2 = 0;
    return 0;
  }
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x98))(*(int **)(this + 4),0,param_2);
  return uVar1;
}



// 005356b0  DirectX::Rasterizer::vf57

undefined4 __thiscall DirectX::Rasterizer::vf57(Rasterizer *this,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (DAT_010f2ae4 == 0) {
    *param_2 = 0;
    return 0;
  }
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xa0))(*(int **)(this + 4),param_2);
  return uVar1;
}



// 005356e0  DirectX::Rasterizer::vf0F

void __thiscall
DirectX::Rasterizer::vf0F(Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(**(int **)(this + 4) + 0x48))(*(int **)(this + 4),0,param_2,param_3,param_4);
  return;
}



// 00535700  DirectX::Rasterizer::vf58

undefined4 __thiscall DirectX::Rasterizer::vf58(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00535711. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_2 + 8))();
  return uVar1;
}



// 00535720  DirectX::Rasterizer::vf5C

void __thiscall DirectX::Rasterizer::vf5C(void)

{
  return;
}



// 00535730  DirectX::Rasterizer::vf5D

void __thiscall DirectX::Rasterizer::vf5D(void)

{
  return;
}



// 00535740  DirectX::Rasterizer::vf35

int __thiscall
DirectX::Rasterizer::vf35
          (Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,int *param_8)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_6;
  iVar2 = (**(code **)(**(int **)(this + 4) + 0x5c))
                    (*(int **)(this + 4),param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
  if (((iVar2 == 0) && (*param_8 != 0)) ||
     (iVar3 = Stub_ReturnZero_004811c0
                        (L"Unable to create a texture %dx%d mips=%d format=%d. hr=%d, *ppTexture=%08x"
                         ,uVar4,param_7,param_4,param_6,iVar2,*param_8), iVar3 == 0)) {
    return iVar2;
  }
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}



// 005357b0  DirectX::Rasterizer::vf34

undefined4 __thiscall DirectX::Rasterizer::vf34(void)

{
  return 0x8876086c;
}



// 005357d0  DirectX::Rasterizer::vf36

undefined4 __thiscall DirectX::Rasterizer::vf36(Rasterizer *this,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*(int *)this + 0xf4))(param_2);
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  return uVar1;
}



// 00535800  DirectX::Rasterizer::vf38

void __thiscall
DirectX::Rasterizer::vf38
          (Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(**(int **)(this + 4) + 100))
            (*(int **)(this + 4),param_2,param_3,param_4,param_5,param_6,param_7,0);
  return;
}



// 00535830  DirectX::Rasterizer::vf37

undefined4 __thiscall DirectX::Rasterizer::vf37(void)

{
  return 0x8876086c;
}



// 00535840  DirectX::Rasterizer::vf39

undefined4 __thiscall DirectX::Rasterizer::vf39(Rasterizer *this,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar2 = 0;
  do {
    if ((int *)(&DAT_012797e0)[iVar2] == param_2) {
      (**(code **)(**(int **)(this + 4) + 0x104))(*(int **)(this + 4),iVar2,0);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  return uVar1;
}



// 00535890  DirectX::Rasterizer::vf3B

void __thiscall
DirectX::Rasterizer::vf3B
          (Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  (**(code **)(**(int **)(this + 4) + 0x60))
            (*(int **)(this + 4),param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  return;
}



// 005358d0  DirectX::Rasterizer::vf3A

undefined4 __thiscall DirectX::Rasterizer::vf3A(void)

{
  return 0x8876086c;
}



// 005358e0  DirectX::Rasterizer::vf3C

undefined4 __thiscall DirectX::Rasterizer::vf3C(Rasterizer *this,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar2 = 0;
  do {
    if ((int *)(&DAT_012797e0)[iVar2] == param_2) {
      (**(code **)(**(int **)(this + 4) + 0x104))(*(int **)(this + 4),iVar2,0);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  return uVar1;
}



// 00535930  DirectX::Rasterizer::vf3D

void __thiscall DirectX::Rasterizer::vf3D(Rasterizer *this,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_012797e0)[iVar1] == param_2) {
      (**(code **)(**(int **)(this + 4) + 0x104))(*(int **)(this + 4),iVar1,0);
      (&DAT_012797e0)[iVar1] = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// 00535980  DirectX::Rasterizer::vf06

void __thiscall
DirectX::Rasterizer::vf06
          (Rasterizer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13)

{
  D3DXCreateTextureFromFileExA
            (*(undefined4 *)(this + 4),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             param_9,param_10,param_11,param_12,0,param_13);
  return;
}



// 005359d0  DirectX::Rasterizer::vf04

void __thiscall DirectX::Rasterizer::vf04(void)

{
  return;
}



// 00535a00  PC::NullRasterizer::vf59

void __thiscall
PC::NullRasterizer::vf59(NullRasterizer *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_EBX;
  
  iVar1 = (**(code **)(**(int **)(this + 4) + 0x94))(*(int **)(this + 4),param_4,param_2);
  if (iVar1 < 0) {
    if (param_4 != 0) {
      return;
    }
  }
  else {
    if (param_4 != 0) {
      return;
    }
    DAT_010f2ae0 = param_2;
  }
  iVar1 = (**(code **)(**(int **)(this + 4) + 0x9c))(*(int **)(this + 4),unaff_EBX);
  if (-1 < iVar1) {
    DAT_010f2ae4 = unaff_EBX;
  }
  return;
}



// 00535a60  DirectX::Rasterizer::vf07

void __thiscall
DirectX::Rasterizer::vf07
          (Rasterizer *this,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2[4];
  uVar2 = (**(code **)(*param_2 + 8))
                    (param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                     param_12,0,param_13);
  D3DXCreateTextureFromFileInMemoryEx(*(undefined4 *)(this + 4),iVar1,uVar2);
  return;
}



// 00535ac0  DirectX::Rasterizer::vf08

int __thiscall
DirectX::Rasterizer::vf08(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = param_4;
  iVar3 = D3DXSaveTextureToFileInMemory(&param_4,param_3);
  if (-1 < iVar3) {
    (**(code **)(*piVar2 + 0xc))(0);
    iVar1 = *piVar2;
    piVar2[1] = -0x14;
    uVar4 = (**(code **)(iRam00000000 + 0x10))(0);
    uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar4);
    (**(code **)(iVar1 + 0x1c))(uVar4);
  }
  return iVar3;
}



// 00535b40  Singleton_ReleaseDAT_01279820

/* AI name (med): releases global DAT_01279820 via vtable */

void Singleton_ReleaseDAT_01279820(void)

{
  if (DAT_01279820 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279820)(1);
  }
  DAT_01279820 = (undefined4 *)0x0;
  return;
}



// 00535b70  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 00535b80  DirectX::SoundBuffer::vf01

void __thiscall
DirectX::SoundBuffer::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279820);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 00535bb0  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 00535bd0  Wrap_PoolReleaseNodes

/* AI guess (low): Wrap_CallInit480d20 - single forwarding call
   AI name (med): single forward to Pool_ReleaseNodes */

void Wrap_PoolReleaseNodes(void)

{
  Pool_ReleaseNodes();
  return;
}



// 00535bf0  DirectX::SoundBuffer::ctor_dtor

void __thiscall DirectX::SoundBuffer::ctor_dtor(SoundBuffer *this)

{
  uint uVar1;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e37783;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Queue_DrainAndRelease(uVar1);
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00535c70  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e377c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2aec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"DirectX::SoundBuffer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,6,8,0,&DAT_00f27d68);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01279820 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00535d70  DirectX::SoundBuffer::vf00

SoundBuffer * __thiscall DirectX::SoundBuffer::vf00(SoundBuffer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00535dc0  DirectX::SoundBuffer::vf0E

void __thiscall DirectX::SoundBuffer::vf0E(SoundBuffer *this)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  if (((byte)this[0xc] & 6) == 0) {
    while (*(char *)(iVar1 + 0x1c) != '\0') {
      Pool_ReleaseNodes();
      iVar1 = Cache_FindNextEntry();
      if (iVar1 == 0) {
        return;
      }
    }
  }
  *(undefined1 *)(iVar1 + 0x1c) = 1;
  return;
}



// 00535e20  Tree_InitHeadNode

/* AI name (med): Allocates head sentinel, sets count zero, flag -1 */

void Tree_InitHeadNode(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00535e40  DirectX::SoundBuffer::ctor_dtor

SoundBuffer * __thiscall DirectX::SoundBuffer::ctor_dtor(SoundBuffer *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e377e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  ExceptionList = local_c;
  return this;
}



// 00535ec0  Global_ReleaseObjectB

/* AI name (med): calls vtable deleting slot on global then clears */

void Global_ReleaseObjectB(void)

{
  if (DAT_01279824 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279824)(1);
  }
  DAT_01279824 = (undefined4 *)0x0;
  return;
}



// 00535f20  DirectX::Ear::vf01

void __thiscall
DirectX::Ear::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279824);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 00535f50  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 00535f60  DirectX::Ear::vf00

Ear * __thiscall DirectX::Ear::vf00(Ear *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00535f90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e37834;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2b14,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"DirectX::Ear");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,6,10,0,&DAT_00f27ddc);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01279824 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00536090  Global_ReleaseHandle

/* AI name (med): calls vtable delete on global, nulls it */

void Global_ReleaseHandle(void)

{
  if (DAT_01279828 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279828)(1);
  }
  DAT_01279828 = (undefined4 *)0x0;
  return;
}



// 00536120  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e37874;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f2b34,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"DirectX::Sound");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,6,9,0,&DAT_00f27e64);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01279828 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00536260  Stub_Empty

/* AI name (high): empty body */

void Stub_Empty(void)

{
  return;
}



// 00536270  Stub_NoOp

/* AI name (high): empty body */

void Stub_NoOp(void)

{
  return;
}



// 00536290  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 005362a0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 005362f0  DirectX::Mixer::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall DirectX::Mixer::ctor_dtor(Mixer *this)

{
  uint uVar1;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e378a6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Queue_DrainAndRelease(uVar1);
  Queue_DrainAndRelease();
  _DAT_0127982c = 0;
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_c;
  return;
}



// 005363b0  DirectX::Mixer::vf00

Mixer * __thiscall DirectX::Mixer::vf00(Mixer *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005363e0  DirectX::Mixer::vf02

void __thiscall DirectX::Mixer::vf02(undefined4 param_1,int *param_2)

{
  Pool_ReleaseNodeByKey(param_2);
  (**(code **)(*param_2 + 0x1c))();
  return;
}



// 00536400  DirectX::Mixer::vf06

void __thiscall DirectX::Mixer::vf06(undefined4 param_1,int *param_2)

{
  Pool_ReleaseNodeByKey(param_2);
  (**(code **)(*param_2 + 0x1c))();
  return;
}



// 00536420  Obj_InitCountMinus1

/* AI guess (low): Obj_InitCountMinus1 - Allocates object, sets count to zero, limit -1
   AI name (med): allocates object, count zero, limit -1 */

void Obj_InitCountMinus1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00536440  Init_FieldMinusOne

/* AI guess (low): Init_FieldMinusOne - zeroes field and sets -1 at +0xc
   AI name (med): zeroes field, sets -1 at offset 0x0C */

void Init_FieldMinusOne(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



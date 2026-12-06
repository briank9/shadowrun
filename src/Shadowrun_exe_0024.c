// Ghidra decompile of Shadowrun.exe - chunk 24

// 0067bb30  Netlib::Moniker::ctor_dtor
// DECOMPILE FAILED: Low-level Error: Cannot properly adjust input varnodes

// 0067bcd0  Wrap_Call0069d240

/* AI guess (low): Wrap_Unk_0069d240 - single call wrapper
   AI name (med): single call wrapper to FUN_0069d240 */

void Wrap_Call0069d240(void)

{
  FUN_0069d240();
  return;
}



// 0067bcf0  PCNetwork::PCNetworkManager::vf05

void __thiscall PCNetwork::PCNetworkManager::vf05(PCNetworkManager *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e46ddc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = this;
  if ((DAT_0193e588 != 0) && (DAT_0193f324 == '\0')) {
    local_10 = (PCNetworkManager *)0xf;
    (**(code **)(DAT_0193e520 + 0x14))(&local_10,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  }
  Adept::Network::vf05(&this->base,param_2);
  piVar2 = DAT_0193e138;
  if (DAT_0193e138 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0193e138 == (int *)0x0) {
      if ((DAT_0193e134 & 1) == 0) {
        DAT_0193e134 = DAT_0193e134 | 1;
        uStack_4 = 0;
        LockFreeList_Push(1,"network:status");
        uStack_4 = 0xffffffff;
      }
      DAT_0193e138 = &DAT_0193e128;
    }
    piVar2 = DAT_0193e138;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"disconnected from game for reason \'%s\'",param_2);
  }
  piVar2 = DAT_0193e124;
  if (DAT_0193e124 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0193e124 == (int *)0x0) {
      if ((DAT_0193e134 & 2) == 0) {
        DAT_0193e134 = DAT_0193e134 | 2;
        uStack_4 = 1;
        LockFreeList_Push(1,"srm:disconnect");
        uStack_4 = 0xffffffff;
      }
      DAT_0193e124 = &DAT_0193e118;
    }
    piVar2 = DAT_0193e124;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,&DAT_00f3a7cc,param_2);
  }
  ExceptionList = local_c;
  return;
}



// 0067be70  Member_ReleaseAt60Delete

/* AI name (med): releases pointer at +0x60, optional scalar delete */

void Member_ReleaseAt60Delete(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x60) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x60),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0067beb0  Bitstream_Read16x4

/* AI guess (low): Array4_InitEach - loops four entries calling per-element init
   AI name (med): reads four 16-bit values */

void Bitstream_Read16x4(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    iVar1 = iVar1 + -1;
    BitReader_Read16(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// 0067bee0  Bitstream_Write16x4

/* AI guess (low): Wrap_CallFourTimes - calls FUN_0065d440 four times, purpose unclear
   AI name (med): writes four 16-bit values */

void Bitstream_Write16x4(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    iVar1 = iVar1 + -1;
    BitStream_Write16Bits(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// 0067bf10  Net_ReleaseSlotIfAllocated

/* AI guess (low): Net_ReleaseSlotIfAllocated - Calls release helper when local slot is nonzero
   AI name (med): releases slot when local value nonzero */

void Net_ReleaseSlotIfAllocated(undefined4 *param_1)

{
  int local_4;
  
  local_4 = -0x80000000;
  Obj_ZeroAndInitDword(&local_4);
  std::bad_alloc::ctor_dtor(local_4);
  if (local_4 != 0) {
    Init_ClearRangeStride2(*param_1,local_4);
  }
  return;
}



// 0067bf50  Str_AppendWideLength

/* AI guess (low): Str_AssignWideLength - Computes wide length and appends
   AI name (med): computes wide string length, appends it */

void Str_AppendWideLength(undefined4 *param_1)

{
  char cVar1;
  size_t local_4;
  
  local_4 = 0;
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    local_4 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
  }
  Wrap_WriteBitsB_0062ebf0(&local_4);
  if (local_4 != 0) {
    Bitstream_Write16Loop(*param_1,local_4);
  }
  return;
}



// 0067bfb0  Bitstream_ReadBit16

/* AI guess (low): Class_ForEach16 - loops sixteen helper calls over consecutive items
   AI name (med): sixteen bit-reader calls on consecutive items */

void Bitstream_ReadBit16(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 0067bfe0  BitWriter_WriteByte16

/* AI guess (low): Array16_ApplyPerElement - loops 16 times calling helper on successive elements
   AI name (med): sixteen byte-writer calls on successive elements */

void BitWriter_WriteByte16(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    BitWriter_WriteByte(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 0067c010  Stream_WriteString

/* AI name (med): measures string length then appends bytes */

void Stream_WriteString(undefined4 *param_1)

{
  char cVar1;
  size_t local_4;
  
  local_4 = 0;
  cVar1 = String_IsBlankWs();
  if (cVar1 == '\0') {
    local_4 = strnlen((char *)*param_1,0x7fffffff);
  }
  Wrap_WriteBitsB_0062ebf0(&local_4);
  if (local_4 != 0) {
    Buffer_InvokeNTimes(*param_1,local_4);
  }
  return;
}



// 0067c070  Class_QueryAndApplyFirst

/* AI guess (low): Class_QueryAndApply - queries value then applies to first field
   AI name (med): queries value, applies to first field */

void Class_QueryAndApplyFirst(undefined4 *param_1)

{
  int local_4;
  
  local_4 = -0x80000000;
  Obj_ZeroAndInitDword(&local_4);
  std::bad_alloc::ctor_dtor(local_4);
  if (local_4 != 0) {
    Array_CallEachElement(*param_1,local_4);
  }
  return;
}



// 0067c110  Audio_SetModeValue

/* AI guess (low): Class_SetModeValue - sets mode and default value from constant
   AI name (med): sets mode and default value, renders volume */

void Audio_SetModeValue(char param_1,int param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x13c) == '\0') {
    if ((param_1 != '\0') && (param_2 != 0)) {
      *(int *)(in_ECX + 0x134) = param_2;
      *(undefined4 *)(in_ECX + 0x130) = 2;
      Audio_RenderAndUpdateVolume();
      return;
    }
    *(undefined4 *)(in_ECX + 0x134) = 0x42680;
    *(undefined4 *)(in_ECX + 0x130) = 1;
    Audio_RenderAndUpdateVolume();
  }
  return;
}



// 0067c160  Audio_SetField138AndRender

/* AI guess (low): Obj_SetFieldThenInit - Stores parameter then calls init helper
   AI name (med): stores field at 0x138 then renders volume */

void Audio_SetField138AndRender(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x138) = param_1;
  Audio_RenderAndUpdateVolume();
  return;
}



// 0067c180  Audio_CallVirt30AndRender

/* AI guess (low): Unk_CallGlobalVfunc0x30 - calls vtable slot 0x30 of global, then helper
   AI name (med): vtable slot 0x30 on global, then render */

void Audio_CallVirt30AndRender(void)

{
  if (DAT_01268d44 != (int *)0x0) {
    (**(code **)(*DAT_01268d44 + 0x30))();
  }
  Audio_RenderAndUpdateVolume();
  return;
}



// 0067c1a0  Audio_CallVirt2cAndRender

/* AI guess (low): Wrap_VcallAt2c - Calls vtable slot 0x2c then helper
   AI name (med): vtable slot 0x2C, then render volume */

void Audio_CallVirt2cAndRender(void)

{
  if (DAT_01268d44 != (int *)0x0) {
    (**(code **)(*DAT_01268d44 + 0x2c))();
  }
  Audio_RenderAndUpdateVolume();
  return;
}



// 0067c2e0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46e08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::WrapperMessage>::vftable;
  local_4 = 0;
  DAT_0193e098 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0067c380  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46e38;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::WrapperMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193e098 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0067c400  Netlib::PipeMessageClass<PCNetwork::WrapperMessage>::vf00

PipeMessageClass<PCNetwork::WrapperMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::WrapperMessage>::vf00
          (PipeMessageClass<PCNetwork::WrapperMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0067c430  Netlib::PipeMessageClass<PCNetwork::WrapperMessage>::vf01

int * __thiscall
Netlib::PipeMessageClass<PCNetwork::WrapperMessage>::vf01
          (PipeMessageClass<PCNetwork::WrapperMessage> *this,undefined4 param_2,undefined4 param_3)

{
  TrunkPortAddress *pTVar1;
  int *piVar2;
  
  pTVar1 = malloc(0xc0);
  if (pTVar1 == (TrunkPortAddress *)0x0) {
    (**(code **)(iRam00000000 + 4))(param_2);
    return (int *)0x0;
  }
  piVar2 = (int *)TrunkPortAddress::ctor_dtor(pTVar1,this,param_3);
  (**(code **)(*piVar2 + 4))(param_2);
  return piVar2;
}



// 0067c480  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46e68;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::vftable;
  local_4 = 0;
  DAT_0193e09c = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0067c530  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46e98;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193e09c = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0067c5b0  Netlib::MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::ScalarDtor

MessengerMessageClass<PCNetwork::AdvertisedGameMessage> * __thiscall
Netlib::MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::ScalarDtor
          (MessengerMessageClass<PCNetwork::AdvertisedGameMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0067c610  Tree_DestroySubtreeB

/* AI name (med): recursive tree destroy using flag at 0x79 */

void Tree_DestroySubtreeB(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x79);
  while (cVar1 == '\0') {
    Tree_DestroySubtreeB(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x79);
  }
  return;
}



// 0067c680  Node_DestroyRecursive

/* AI name (med): recursively destroys chain of nodes */

void Node_DestroyRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x149);
  while (cVar1 == '\0') {
    Node_DestroyRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x149);
  }
  return;
}



// 0067c6f0  Net_FreeObjectIfOwned

/* AI name (med): recursive free when flag set */

void Net_FreeObjectIfOwned(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Net_FreeObjectIfOwned(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 0067c780  List_RelinkNode

/* AI name (med): relinks node into list neighbour pointers */

void List_RelinkNode(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x79) == '\0') {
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



// 0067c7d0  RbTree_RotateNodeD

/* AI name (med): Rotates tree node and fixes parent links */

void RbTree_RotateNodeD(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x79) == '\0') {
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



// 0067c830  Tree_RelinkNodeRight

/* AI guess (low): Unk_UpdateFlag0x149 - Updates state at offset 0x149
   AI name (med): relinks tree node, sentinel flag checks */

void Tree_RelinkNodeRight(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x149) == '\0') {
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



// 0067c890  Tree_RotateNode

/* AI guess (low): Tree_RotateNodeTransplant_0067c890 - relinks tree nodes with sentinel flag checks
   AI name (med): relinks tree nodes with sentinel flag checks */

void Tree_RotateNode(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x149) == '\0') {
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



// 0067c8f0  List_MoveNodeToFront

/* AI name (med): relinks list node to head position */

void List_MoveNodeToFront(int param_1)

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



// 0067c940  Tree_RotateNode

/* AI name (med): red-black tree rotation with parent fix-ups */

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



// 0067cac0  Wrap_Tree_IterNextB

/* AI guess (low): Wrap_Unk0067af10 - single call wrapper
   AI name (med): single call wrapper to tree iterator */

void Wrap_Tree_IterNextB(void)

{
  Tree_IterNextB();
  return;
}



// 0067cad0  Wrap_Tree_IterDecrement

/* AI guess (low): Wrap_Call67AF60 - thin wrapper calling one routine
   AI name (med): single call wrapper to tree iterator decrement */

void Wrap_Tree_IterDecrement(void)

{
  Tree_IteratorDecrement();
  return;
}



// 0067cae0  Wrap_0067afc0

/* AI name (med): forwards to FUN_0067afc0 */

void Wrap_0067afc0(void)

{
  Tree_IterNext();
  return;
}



// 0067cb20  PCNetwork::WrapperMessage::vf03

void __thiscall PCNetwork::WrapperMessage::vf03(WrapperMessage *this)

{
  void *pvVar1;
  
  if (this != (WrapperMessage *)0x0) {
    pvVar1 = this->field_b0;
    (this->base).base.vftable = vftable;
    if (pvVar1 != (void *)0x0) {
      Mem_FreeOrRelease(pvVar1,DAT_011e86d8);
    }
    free(this);
  }
  return;
}



// 0067cb80  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  UserIdentifier *pUVar1;
  
  *(undefined4 *)((this->base).name + 4) = DAT_019417c0;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this[1].base.name + 8) = NetworkAddress::vftable;
  *(undefined1 *)&this[2].base.vftable = 1;
  this[1].base.name[0xc] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x24] = '\x04';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x28] = '\0';
  (pUVar1->base).name[0x29] = '\0';
  (pUVar1->base).name[0x2a] = '\0';
  (pUVar1->base).name[0x2b] = -0x80;
  (this->base).vftable = PCNetwork::GameUserTransaction::vftable;
  pUVar1 = this + 2;
  (pUVar1->base).name[0x2c] = '\0';
  (pUVar1->base).name[0x2d] = '\0';
  (pUVar1->base).name[0x2e] = '\0';
  (pUVar1->base).name[0x2f] = -0x80;
  pUVar1 = this + 3;
  (pUVar1->base).name[0x2c] = '\0';
  (pUVar1->base).name[0x2d] = '\0';
  (pUVar1->base).name[0x2e] = '\0';
  (pUVar1->base).name[0x2f] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x30] = '\0';
  (pUVar1->base).name[0x31] = '\0';
  (pUVar1->base).name[0x32] = '\0';
  (pUVar1->base).name[0x33] = -0x80;
  this[2].base.name[0x38] = '\0';
  *(undefined ***)(this[2].base.name + 0x34) = vftable;
  pUVar1 = this + 4;
  (pUVar1->base).name[0x28] = '\0';
  (pUVar1->base).name[0x29] = '\0';
  (pUVar1->base).name[0x2a] = '\0';
  (pUVar1->base).name[0x2b] = -0x80;
  this[3].base.name[0x38] = '\0';
  *(undefined ***)(this[3].base.name + 0x34) = UserIndex::vftable;
  pUVar1 = this + 5;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = -0x80;
  this[4].base.name[0x30] = '\0';
  *(undefined ***)(this[4].base.name + 0x2c) = DyconetConnectionIndex::vftable;
  pUVar1 = this + 5;
  (pUVar1->base).name[0x24] = '\x04';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  memset(this[5].base.name + 0x28,0,0x40);
  pUVar1 = this + 6;
  (pUVar1->base).name[0x18] = '\0';
  (pUVar1->base).name[0x19] = '\0';
  (pUVar1->base).name[0x1a] = '\0';
  (pUVar1->base).name[0x1b] = -0x80;
  pUVar1 = this + 6;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = '\0';
  pUVar1 = this + 6;
  (pUVar1->base).name[0x24] = '\0';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  pUVar1 = this + 7;
  (pUVar1->base).name[0x1c] = '\0';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = -0x80;
  this[6].base.name[0x2c] = '\0';
  *(undefined ***)(this[6].base.name + 0x28) = PCNetwork::TeamIdentifier::vftable;
  pUVar1 = this + 8;
  (pUVar1->base).name[0x14] = '\0';
  (pUVar1->base).name[0x15] = '\0';
  (pUVar1->base).name[0x16] = '\0';
  (pUVar1->base).name[0x17] = -0x80;
  this[7].base.name[0x24] = '\0';
  *(undefined ***)(this[7].base.name + 0x20) = PCNetwork::RaceIdentifier::vftable;
  pUVar1 = this + 9;
  (pUVar1->base).name[0x18] = '\0';
  (pUVar1->base).name[0x19] = '\0';
  (pUVar1->base).name[0x1a] = '\0';
  (pUVar1->base).name[0x1b] = -0x80;
  pUVar1 = this + 9;
  (pUVar1->base).name[0x14] = '\0';
  (pUVar1->base).name[0x15] = '\0';
  (pUVar1->base).name[0x16] = '\0';
  (pUVar1->base).name[0x17] = '\0';
  this[8].base.name[0x20] = '\0';
  *(undefined ***)(this[8].base.name + 0x1c) = DyconetConnectionIdentifier::vftable;
  return this;
}



// 0067ccb0  PCNetwork::GameUserTransaction::vf00

GameUserTransaction * __thiscall
PCNetwork::GameUserTransaction::vf00(GameUserTransaction *this,byte param_2)

{
  (this->base).base.vftable = Netlib::Transaction::vftable;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x38);
  }
  return this;
}



// 0067cce0  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this)

{
  NetworkAddress *pNVar1;
  
  *(undefined4 *)((this->base).name + 4) = DAT_019418bc;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)&this->field_0x5c = vftable;
  this[1].base.name[0x28] = '\x01';
  this->field_0x60 = 0;
  *(undefined4 *)&this[1].field_0x54 = 4;
  *(undefined4 *)&this[1].field_0x58 = 0x80000000;
  (this->base).vftable = PCNetwork::GameClientTransaction::vftable;
  *(undefined4 *)&this[1].field_0x5c = 3;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x2c] = '\0';
  (pNVar1->base).name[0x2d] = '\0';
  (pNVar1->base).name[0x2e] = '\0';
  (pNVar1->base).name[0x2f] = -0x80;
  this[1].field_0x64 = 0;
  *(undefined ***)&this[1].field_0x60 = DyconetConnectionIndex::vftable;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x38] = '\a';
  (pNVar1->base).name[0x39] = '\0';
  (pNVar1->base).name[0x3a] = '\0';
  (pNVar1->base).name[0x3b] = '\0';
  this = this + 2;
  (this->base).name[0x3c] = '\n';
  (this->base).name[0x3d] = '\0';
  (this->base).name[0x3e] = '\0';
  (this->base).name[0x3f] = '\0';
  return;
}



// 0067cd70  PCNetwork::GameClientTransaction::vf00

GameClientTransaction * __thiscall
PCNetwork::GameClientTransaction::vf00(GameClientTransaction *this,byte param_2)

{
  (this->base).base.vftable = Netlib::Transaction::vftable;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x38);
  }
  return this;
}



// 0067cda0  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  UserIdentifier *pUVar1;
  
  (this->base).vftable = KeyPair::vftable;
  (this->base).name[0] = '\0';
  this->field_0x44 = 1;
  *(undefined1 *)((int)&this->nonce_hi + 2) = 1;
  this[1].base.name[0x10] = '\0';
  *(undefined ***)(this[1].base.name + 0xc) = NetworkTrunkPortAddress::vftable;
  *(undefined1 *)&this[2].nonce_lo = 1;
  *(undefined ***)this[2].base.name = NetworkAddress::vftable;
  this[2].base.name[4] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x1c] = '\x04';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = -0x80;
  this[3].base.name[0x28] = '\0';
  *(undefined ***)(this[3].base.name + 0x24) = vftable;
  pUVar1 = this + 4;
  (pUVar1->base).name[0x28] = '\x03';
  (pUVar1->base).name[0x29] = '\0';
  (pUVar1->base).name[0x2a] = '\0';
  (pUVar1->base).name[0x2b] = '\0';
  this[4].base.name[0x24] = '\0';
  pUVar1 = this + 4;
  (pUVar1->base).name[0x1c] = '\0';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  this = this + 4;
  (this->base).name[0x20] = '\0';
  (this->base).name[0x21] = '\0';
  (this->base).name[0x22] = '\0';
  (this->base).name[0x23] = -0x80;
  return;
}



// 0067ce20  Netlib::KeyPair::ctor_dtor

KeyPair * __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this)

{
  NetworkAddress *pNVar1;
  NetworkTrunkPortAddress *pNVar2;
  
  *(undefined4 *)((this->base).name + 4) = DAT_01941994;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this->field_56 + 6) = NetworkAddress::vftable;
  (this->trunkPortAddress).base.name[0x3c] = '\x01';
  *(undefined1 *)&(this->trunkPortAddress).base.vftable = 0;
  pNVar1 = &this->networkAddress;
  (pNVar1->base).name[0x20] = '\x04';
  (pNVar1->base).name[0x21] = '\0';
  (pNVar1->base).name[0x22] = '\0';
  (pNVar1->base).name[0x23] = '\0';
  pNVar1 = &this->networkAddress;
  (pNVar1->base).name[0x24] = '\0';
  (pNVar1->base).name[0x25] = '\0';
  (pNVar1->base).name[0x26] = '\0';
  (pNVar1->base).name[0x27] = -0x80;
  (this->base).vftable = PCNetwork::PartyStateTransaction::vftable;
  pNVar1 = &this->networkAddress;
  (pNVar1->base).name[0x28] = '\0';
  (pNVar1->base).name[0x29] = '\0';
  (pNVar1->base).name[0x2a] = '\0';
  (pNVar1->base).name[0x2b] = -0x80;
  UserIdentifier::ctor_dtor((UserIdentifier *)((this->networkAddress).base.name + 0x30));
  pNVar2 = &this[1].trunkPortAddress;
  (pNVar2->base).name[0x2d] = '\x05';
  (pNVar2->base).name[0x2e] = '\0';
  (pNVar2->base).name[0x2f] = '\0';
  (pNVar2->base).name[0x30] = '\0';
  this[1].trunkPortAddress.base.name[0x35] = '\0';
  *(undefined ***)(this[1].trunkPortAddress.base.name + 0x31) = vftable;
  this[1].networkAddress.base.name[0x31] = '\x01';
  this[1].networkAddress.base.name[0x3b] = '\x01';
  this[1].networkAddress.field_0x55 = 0;
  *(undefined ***)&this[1].networkAddress.field_0x51 = NetworkTrunkPortAddress::vftable;
  this[1].userIdentifier.base.name[0x21] = '\0';
  *(undefined ***)(this[1].userIdentifier.base.name + 0x1d) = NetworkAddress::vftable;
  this[1].field_0x17d = 1;
  *(undefined4 *)&this[1].field_0x1a5 = 4;
  *(undefined4 *)&this[1].field_0x1a9 = 0x80000000;
  *(undefined4 *)&this[1].field_0x1ad = 3;
  return this;
}



// 0067cef0  Netlib::Transaction::ctor_dtor

void __thiscall Netlib::Transaction::ctor_dtor(Transaction *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46ec8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PCNetwork::PartyStateTransaction::vftable;
  local_4 = 0;
  ::Stub_NoOp(uVar1);
  this->vftable = vftable;
  ExceptionList = local_c;
  return;
}



// 0067cf50  PCNetwork::PartyStateTransaction::vf00

PartyStateTransaction * __thiscall
PCNetwork::PartyStateTransaction::vf00(PartyStateTransaction *this,byte param_2)

{
  Netlib::Transaction::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x38);
  }
  return this;
}



// 0067cf80  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this)

{
  NetworkAddress *pNVar1;
  
  *(undefined4 *)((this->base).name + 4) = DAT_01941998;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)&this->field_0x5c = vftable;
  this[1].base.name[0x28] = '\x01';
  this->field_0x60 = 0;
  *(undefined4 *)&this[1].field_0x54 = 4;
  *(undefined4 *)&this[1].field_0x58 = 0x80000000;
  (this->base).vftable = PCNetwork::PartyClientTransaction::vftable;
  *(undefined4 *)&this[1].field_0x5c = 1;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x2c] = '\0';
  (pNVar1->base).name[0x2d] = '\0';
  (pNVar1->base).name[0x2e] = '\0';
  (pNVar1->base).name[0x2f] = -0x80;
  this[1].field_0x64 = 0;
  *(undefined ***)&this[1].field_0x60 = DyconetConnectionIndex::vftable;
  return;
}



// 0067d000  PCNetwork::PartyClientTransaction::vf00

PartyClientTransaction * __thiscall
PCNetwork::PartyClientTransaction::vf00(PartyClientTransaction *this,byte param_2)

{
  (this->base).base.vftable = Netlib::Transaction::vftable;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x38);
  }
  return this;
}



// 0067d030  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  UserIdentifier *pUVar1;
  
  *(undefined4 *)((this->base).name + 4) = DAT_019419d8;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this[1].base.name + 8) = NetworkAddress::vftable;
  *(undefined1 *)&this[2].base.vftable = 1;
  this[1].base.name[0xc] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x24] = '\x04';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x28] = '\0';
  (pUVar1->base).name[0x29] = '\0';
  (pUVar1->base).name[0x2a] = '\0';
  (pUVar1->base).name[0x2b] = -0x80;
  (this->base).vftable = PCNetwork::PartyUserTransaction::vftable;
  pUVar1 = this + 2;
  (pUVar1->base).name[0x2c] = '\0';
  (pUVar1->base).name[0x2d] = '\0';
  (pUVar1->base).name[0x2e] = '\0';
  (pUVar1->base).name[0x2f] = -0x80;
  pUVar1 = this + 3;
  (pUVar1->base).name[0x2c] = '\0';
  (pUVar1->base).name[0x2d] = '\0';
  (pUVar1->base).name[0x2e] = '\0';
  (pUVar1->base).name[0x2f] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x30] = '\0';
  (pUVar1->base).name[0x31] = '\0';
  (pUVar1->base).name[0x32] = '\0';
  (pUVar1->base).name[0x33] = -0x80;
  this[2].base.name[0x38] = '\0';
  *(undefined ***)(this[2].base.name + 0x34) = vftable;
  pUVar1 = this + 4;
  (pUVar1->base).name[0x28] = '\0';
  (pUVar1->base).name[0x29] = '\0';
  (pUVar1->base).name[0x2a] = '\0';
  (pUVar1->base).name[0x2b] = -0x80;
  this[3].base.name[0x38] = '\0';
  *(undefined ***)(this[3].base.name + 0x34) = UserIndex::vftable;
  pUVar1 = this + 5;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = -0x80;
  this[4].base.name[0x30] = '\0';
  *(undefined ***)(this[4].base.name + 0x2c) = DyconetConnectionIndex::vftable;
  pUVar1 = this + 5;
  (pUVar1->base).name[0x24] = '\x04';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  memset(this[5].base.name + 0x28,0,0x40);
  pUVar1 = this + 6;
  (pUVar1->base).name[0x18] = '\0';
  (pUVar1->base).name[0x19] = '\0';
  (pUVar1->base).name[0x1a] = '\0';
  (pUVar1->base).name[0x1b] = -0x80;
  return this;
}



// 0067d100  PCNetwork::PartyUserTransaction::vf00

PartyUserTransaction * __thiscall
PCNetwork::PartyUserTransaction::vf00(PartyUserTransaction *this,byte param_2)

{
  (this->base).base.vftable = Netlib::Transaction::vftable;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x38);
  }
  return this;
}



// 0067d130  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined1 param_1,int param_2,void *param_3,int param_4)

{
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  in_ECX[1] = DAT_0193e098;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = PCNetwork::WrapperMessage::vftable;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[4] = Netlib::TrunkPortAddress::vftable;
  in_ECX[0x15] = 4;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x18] = 0x80000000;
  in_ECX[0x2b] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  in_ECX[0x1a] = Netlib::DyconetConnectionIndex::vftable;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = param_4;
  if (param_4 == 0) {
    in_ECX[0x2e] = 0;
  }
  else {
    in_ECX[0x2e] = param_4 + 0x10;
    _Dst = (void *)Mem_AllocWithTlsHeap(param_4 + 0x10,DAT_0193e158);
    if (_Dst == (void *)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff030,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    in_ECX[0x2c] = _Dst;
    memcpy_s(_Dst,in_ECX[0x2d],param_3,in_ECX[0x2d]);
  }
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x44);
  }
  in_ECX[0x2b] = *puVar1;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  *(undefined1 *)(in_ECX + 0x2f) = param_1;
  return;
}



// 0067d230  Obj_CopyFromSnapshot

/* AI name (med): copies object state fields from param */

void Obj_CopyFromSnapshot(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  *in_ECX = *param_1;
  Copy_StateFromSource(param_1 + 1);
  if (param_1 == (undefined4 *)0xffffff40) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 0x42;
  }
  in_ECX[0x42] = *puVar2;
  uVar1 = puVar2[1];
  *(undefined1 *)(in_ECX + 0x31) = 0;
  in_ECX[0x43] = uVar1;
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined8 *)(in_ECX + 0x55) = *(undefined8 *)(param_1 + 0x55);
  *(undefined2 *)(in_ECX + 0x57) = *(undefined2 *)(param_1 + 0x57);
  *(undefined8 *)((int)in_ECX + 0x15e) = *(undefined8 *)((int)param_1 + 0x15e);
  *(undefined8 *)((int)in_ECX + 0x166) = *(undefined8 *)((int)param_1 + 0x166);
  *(undefined2 *)((int)in_ECX + 0x16e) = *(undefined2 *)((int)param_1 + 0x16e);
  puVar2 = in_ECX + 0x5c;
  iVar3 = 0x20;
  do {
    *(undefined2 *)puVar2 = *(undefined2 *)(((int)param_1 - (int)in_ECX) + (int)puVar2);
    puVar2 = (undefined4 *)((int)puVar2 + 2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x6c] = param_1[0x6c];
  in_ECX[0x6d] = param_1[0x6d];
  in_ECX[0x6e] = param_1[0x6e];
  return;
}



// 0067d310  PCNetwork::AdvertisedGameMessage::vf04

void __thiscall PCNetwork::AdvertisedGameMessage::vf04(AdvertisedGameMessage *this,int param_2)

{
  Netlib::Message::vf01((Message *)this,param_2);
  if (*(int *)(param_2 + 4) == 2) {
    Obj_ReadAndShutdownSubsystems(this->keyPair_68);
    return;
  }
  Obj_ResetAllSubobjects(this->keyPair_68);
  return;
}



// 0067d340  Buf_CopyAppend

/* AI name (med): memcpy after size growth helper */

void Buf_CopyAppend(int param_1)

{
  size_t _Size;
  void *_Dst;
  int in_ECX;
  
  Obj_CopyFromSnapshot(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)(in_ECX + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  if ((*(int *)(param_1 + 0x1dc) == 0) || (*(int *)(param_1 + 0x1e0) == 0)) {
    *(undefined4 *)(in_ECX + 0x1dc) = 0;
    *(undefined4 *)(in_ECX + 0x1e0) = 0;
    return;
  }
  _Dst = (void *)std::bad_alloc::ctor_dtor(*(int *)(param_1 + 0x1e0),&DAT_0193e158);
  *(void **)(in_ECX + 0x1dc) = _Dst;
  _Size = *(size_t *)(param_1 + 0x1e0);
  *(size_t *)(in_ECX + 0x1e0) = _Size;
  memcpy(_Dst,*(void **)(param_1 + 0x1dc),_Size);
  return;
}



// 0067d400  Obj_ResetAndSetSnapshot

/* AI guess (low): Obj_ResetAndSetField - resets fields, calls helper, stores param
   AI name (med): resets fields, copies snapshot, stores param */

void Obj_ResetAndSetSnapshot(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  Obj_CopyFromSnapshot(param_1);
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = param_2;
  return;
}



// 0067d460  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  Console *pCVar1;
  Logger *pLVar2;
  AbstractMessageClass *pAVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined1 uVar6;
  undefined1 auStack_2a [6];
  undefined **local_24 [2];
  undefined1 uStack_1c;
  undefined **local_18;
  undefined1 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e46f50;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SharedPtr_AssignStringAt300(0,"SystemMessageStartID",DAT_01106d90 ^ (uint)(auStack_2a + -10));
  SharedPtr_AssignStringAt300(0x13,"SystemMessageStartID");
  SharedPtr_AssignStringAt300(1,"GamePauseMessageID");
  SharedPtr_AssignStringAt300(0x14,"GameMessageStartID");
  SharedPtr_AssignStringAt300(0x15,"FirstFreeGameMessageID");
  SharedPtr_AssignStringAt300(0xfe,"GameMessageStopID");
  pCVar1 = (Console *)Mem_AllocWithTlsHeap(4,DAT_0193e158);
  if (pCVar1 == (Console *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010ff030,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  Netlib::Console::ctor_dtor(pCVar1);
  pCVar1->vftable = ShadowrunConsole::vftable;
  pLVar2 = (Logger *)Mem_AllocWithTlsHeap(8,DAT_0193e158);
  if (pLVar2 == (Logger *)0x0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_010ff030,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  Netlib::Logger::ctor_dtor(pLVar2);
  pLVar2->vftable = ShadowrunLogger::vftable;
  Engine_StartupInit(param_1,param_4,param_9);
  DAT_0193de84 = param_5;
  _DAT_0193de80 = param_6;
  _DAT_0193de7c = param_7;
  _DAT_0193de78 = param_8;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  pAVar3 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  local_c._0_1_ = 1;
  if (pAVar3 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar3,"Wrapper");
  }
  local_c = (void *)((uint)local_c._1_3_ << 8);
  pAVar3 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  uStack_14 = 2;
  if (pAVar3 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar3,"AdvertisedGame");
  }
  uVar6 = SUB41(pAVar3,0);
  pvVar5 = (void *)0x39;
  uStack_14 = 0;
  puVar4 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10);
  uStack_1c = 3;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0x80000000;
    puVar4[2] = "GameStateTransaction";
    *puVar4 = Netlib::TransactionClass<PCNetwork::GameStateTransaction>::vftable;
    DAT_0194195c = puVar4;
    List_InsertUniqueIndexed(puVar4);
  }
  uStack_1c = 0;
  puVar4 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  local_24[0]._0_1_ = (exception)0x4;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0x80000000;
    puVar4[2] = "GameClientTransaction";
    *puVar4 = Netlib::TransactionClass<PCNetwork::GameClientTransaction>::vftable;
    DAT_019418bc = puVar4;
    List_InsertUniqueIndexed(puVar4);
  }
  local_24[0] = (undefined **)((uint)local_24[0]._1_3_ << 8);
  puVar4 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0x80000000;
    puVar4[2] = "GameUserTransaction";
    *puVar4 = Netlib::TransactionClass<PCNetwork::GameUserTransaction>::vftable;
    DAT_019417c0 = puVar4;
    List_InsertUniqueIndexed(puVar4);
  }
  puVar4 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0x80000000;
    puVar4[2] = "PartyStateTransaction";
    *puVar4 = Netlib::TransactionClass<PCNetwork::PartyStateTransaction>::vftable;
    DAT_01941994 = puVar4;
    List_InsertUniqueIndexed(puVar4);
  }
  puVar4 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0x80000000;
    puVar4[2] = "PartyClientTransaction";
    *puVar4 = Netlib::TransactionClass<PCNetwork::PartyClientTransaction>::vftable;
    DAT_01941998 = puVar4;
    List_InsertUniqueIndexed(puVar4);
  }
  puVar4 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0x80000000;
    puVar4[2] = "PartyUserTransaction";
    *puVar4 = Netlib::TransactionClass<PCNetwork::PartyUserTransaction>::vftable;
    DAT_019419d8 = puVar4;
    List_InsertUniqueIndexed(puVar4);
  }
  DAT_010f5620 = uVar6;
  Network_CheckLockHoldTime();
  ExceptionList = pvVar5;
  return;
}



// 0067d800  Netlib::TransactionClass<PCNetwork::GameUserTransaction>::ctor_dtor

void __thiscall Netlib::TransactionClass<PCNetwork::GameUserTransaction>::ctor_dtor(void)

{
  Logger *pLVar1;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e46f78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  puVar2 = DAT_019419d8;
  uStack_4 = 0;
  if (DAT_019419d8 != (undefined4 *)0x0) {
    *DAT_019419d8 = TransactionClass<PCNetwork::PartyUserTransaction>::vftable;
    Map_EraseAndResetSentinel(puVar2);
    DAT_019419d8 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_01941998;
  if (DAT_01941998 != (undefined4 *)0x0) {
    *DAT_01941998 = TransactionClass<PCNetwork::PartyClientTransaction>::vftable;
    Map_EraseAndResetSentinel(puVar2);
    DAT_01941998 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_01941994;
  if (DAT_01941994 != (undefined4 *)0x0) {
    *DAT_01941994 = TransactionClass<PCNetwork::PartyStateTransaction>::vftable;
    Map_EraseAndResetSentinel(puVar2);
    DAT_01941994 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_019417c0;
  if (DAT_019417c0 != (undefined4 *)0x0) {
    *DAT_019417c0 = vftable;
    Map_EraseAndResetSentinel(puVar2);
    DAT_019417c0 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_019418bc;
  if (DAT_019418bc != (undefined4 *)0x0) {
    *DAT_019418bc = TransactionClass<PCNetwork::GameClientTransaction>::vftable;
    Map_EraseAndResetSentinel(puVar2);
    DAT_019418bc = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  puVar2 = DAT_0194195c;
  if (DAT_0194195c != (undefined4 *)0x0) {
    *DAT_0194195c = TransactionClass<PCNetwork::GameStateTransaction>::vftable;
    Map_EraseAndResetSentinel(puVar2);
    DAT_0194195c = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar2,0x39);
  }
  if (DAT_0127a049 != '\0') {
    DAT_0127a04a = 1;
    Network_CheckServiceInterval();
  }
  if (DAT_0193e09c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e09c)(1);
  }
  if (DAT_0193e098 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e098)(1);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  Net_ShutdownSubsystems();
  pLVar1 = (Logger *)FUN_00633280();
  if (pLVar1 != (Logger *)0x0) {
    Logger::ctor_dtor(pLVar1);
    Mem_FreeOrRelease(pLVar1,DAT_011e86d8);
  }
  puVar2 = (undefined4 *)Get_GlobalDword01989784();
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  ExceptionList = local_c;
  return;
}



// 0067da40  Class_ReleaseRefPair

/* AI name (med): releases two refcounted members then base cleanup */

void Class_ReleaseRefPair(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[0xe] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0xe] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(in_ECX[0xe] + -4,DAT_011e86d8);
    }
  }
  Str_ReleaseRefPair();
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0067daa0  PCNetwork::PCNetworkManager::ctor_dtor

void __thiscall PCNetwork::PCNetworkManager::ctor_dtor(PCNetworkManager *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46fa8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 0;
  if (this->buf_e4 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->buf_e4 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->buf_e4 + -4,DAT_011e86d8);
    }
  }
  Class_ReleaseRefPair(uVar1);
  CriticalSection_DestroyOwner();
  local_4 = 0xffffffff;
  Adept::Network::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 0067db40  PCNetwork::PCNetworkManager::vf01

undefined1 __thiscall PCNetwork::PCNetworkManager::vf01(void)

{
  return 1;
}



// 0067db50  PCNetwork::WrapperMessage::ctor_dtor

void __thiscall
PCNetwork::WrapperMessage::ctor_dtor
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  byte *pbVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 auStack_dc [2];
  undefined1 uStack_da;
  char local_d9;
  byte *local_d8;
  int local_d4;
  undefined **local_d0 [3];
  undefined4 local_c4;
  int local_20;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46fdb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_dc;
  ExceptionList = &local_c;
  local_d4 = DAT_0193f658;
  Getter_GlobalValue_004f3da0(DAT_01106d90 ^ (uint)(auStack_dc + -0x10));
  if ((DAT_012790d5 != '\0') && (DAT_012791d9 == '\0')) {
    Log_FormatTabLine(param_3,local_d4,param_4);
  }
  uVar2 = Getter_ComputeBitmapSize();
  Class_AddToCounter(0x100,1);
  Class_AddToCounter(0x101,uVar2);
  Class_AddToCounter(*(undefined4 *)(param_2 + 0xdc),uVar2);
  local_d8 = (byte *)(param_3 + 0x38);
  Class_AddToCounter(*local_d8 + 300,1);
  local_d9 = Obj_HasActiveSubobjFlag();
  Netlib_AccumulateDeltas(*(int *)(param_2 + 0xb04) + 0x56c,0,0,0);
  if (local_d9 == '\0') {
    if ((char)param_4 == '\0') {
      fVar3 = (float10)RingBuf_GetFillFraction();
      if (fVar3 <= (float10)0.5) goto LAB_0067dce3;
    }
    pbVar1 = local_d8;
    local_d8 = (byte *)CONCAT31(local_d8._1_3_,*local_d8);
    std::bad_alloc::ctor_dtor(local_d8,local_d4 + 0x98,pbVar1,uVar2);
    local_c4 = param_7;
    local_4 = 0;
    Net_SerializeAndSendBitstream(local_d0);
    local_d0[0] = vftable;
    if (local_20 != 0) {
      Mem_FreeOrRelease(local_20,DAT_011e86d8);
    }
  }
LAB_0067dce3:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_dc);
  return;
}



// 0067dd10  PCNetwork::WrapperMessage::ctor_dtor

void __thiscall
PCNetwork::WrapperMessage::ctor_dtor(undefined4 param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 local_d8;
  undefined **local_d4;
  undefined **local_d0 [44];
  int local_20;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4701b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_d8;
  ExceptionList = &local_c;
  local_d4 = (undefined **)DAT_01940f60;
  Getter_GlobalValue_004f3da0(DAT_01106d90 ^ (uint)(local_d0 + -6));
  uVar2 = Getter_ComputeBitmapSize();
  Class_AddToCounter(0x100,1);
  Class_AddToCounter(0x101,uVar2);
  Class_AddToCounter(*(undefined4 *)(param_2 + 0xdc),uVar2);
  Class_AddToCounter(*(byte *)(param_3 + 0x38) + 300,1);
  cVar1 = Obj_HasActiveSubobjFlag();
  if (cVar1 == '\0') {
    if (param_4 == '\0') {
      fVar3 = (float10)RingBuf_GetFillFraction();
      if (fVar3 <= (float10)0.5) goto LAB_0067de43;
    }
    local_d8 = CONCAT31(local_d8._1_3_,*(undefined1 *)(param_3 + 0x38));
    std::bad_alloc::ctor_dtor(local_d8,(int)local_d4 + 0x98,(undefined1 *)(param_3 + 0x38),uVar2);
    local_4 = 0;
    Net_SerializeAndSendBitstream(local_d0);
    local_d0[0] = vftable;
    if (local_20 != 0) {
      Mem_FreeOrRelease(local_20,DAT_011e86d8);
    }
  }
LAB_0067de43:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_d8);
  return;
}



// 0067de70  Netlib::TransactionClass<PCNetwork::GameUserTransaction>::vf00

int * __thiscall Netlib::TransactionClass<PCNetwork::GameUserTransaction>::vf00(void)

{
  UserIdentifier *pUVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0,0x38);
  if (pUVar1 == (UserIdentifier *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)UserIdentifier::ctor_dtor(pUVar1);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067ded0  List_ResetSentinel

/* AI name (med): releases head subtree, reinitializes sentinel links */

void List_ResetSentinel(void)

{
  int in_ECX;
  
  Tree_DestroySubtreeB(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0067df00  List_ClearSentinel

/* AI name (med): Clears list nodes and resets sentinel links */

void List_ClearSentinel(void)

{
  int in_ECX;
  
  Node_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0067df30  List_ResetSentinelNode

/* AI name (med): Releases child, resets list sentinel self-links */

void List_ResetSentinelNode(void)

{
  int in_ECX;
  
  Net_FreeObjectIfOwned(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0067df60  Netlib::TransactionClass<PCNetwork::GameClientTransaction>::vf00

int * __thiscall Netlib::TransactionClass<PCNetwork::GameClientTransaction>::vf00(void)

{
  NetworkAddress *pNVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x130,0x38);
  if (pNVar1 == (NetworkAddress *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)NetworkAddress::ctor_dtor(pNVar1);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067dfc0  Netlib::TransactionClass<PCNetwork::PartyStateTransaction>::vf00

int * __thiscall Netlib::TransactionClass<PCNetwork::PartyStateTransaction>::vf00(void)

{
  KeyPair *pKVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  pKVar1 = (KeyPair *)(**(code **)(*DAT_0153caa8 + 0xc))(0x378,0x38);
  if (pKVar1 == (KeyPair *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)KeyPair::ctor_dtor(pKVar1);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067e020  Netlib::TransactionClass<PCNetwork::PartyClientTransaction>::vf00

int * __thiscall Netlib::TransactionClass<PCNetwork::PartyClientTransaction>::vf00(void)

{
  NetworkAddress *pNVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x128,0x38);
  if (pNVar1 == (NetworkAddress *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)NetworkAddress::ctor_dtor(pNVar1);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067e080  Netlib::TransactionClass<PCNetwork::PartyUserTransaction>::vf00

int * __thiscall Netlib::TransactionClass<PCNetwork::PartyUserTransaction>::vf00(void)

{
  UserIdentifier *pUVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x208,0x38);
  if (pUVar1 == (UserIdentifier *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)UserIdentifier::ctor_dtor(pUVar1);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 0067e170  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x80,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff030,1);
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
  *(undefined1 *)(puVar1 + 0x1e) = 1;
  *(undefined1 *)((int)puVar1 + 0x79) = 0;
  return;
}



// 0067e1f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x150,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff030,1);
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
  *(undefined1 *)(puVar1 + 0x52) = 1;
  *(undefined1 *)((int)puVar1 + 0x149) = 0;
  return;
}



// 0067e280  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff030,1);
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



// 0067e300  Thunk_Tree_IterNextB

/* AI guess (low): Thunk_0067af10 - Forwards call to FUN_0067af10
   AI name (med): forwards to tree iterator next-B */

void Thunk_Tree_IterNextB(void)

{
  Tree_IterNextB();
  return;
}



// 0067e310  Thunk_Tree_IterDecrement

/* AI guess (low): Wrap_67af60 - Forwards to FUN_0067af60
   AI name (med): forwards to tree iterator decrement */

void Thunk_Tree_IterDecrement(void)

{
  Tree_IteratorDecrement();
  return;
}



// 0067e320  Wrap_Tree_IterNext

/* AI guess (low): Wrap_ClearStateB - single call to FUN_0067afc0
   AI name (med): single call to tree iterator next */

void Wrap_Tree_IterNext(void)

{
  Tree_IterNext();
  return;
}



// 0067e330  Netlib_InitSlotFromBuf

/* AI guess (low): Unk_CallsOne_0067e330 - Calls one helper, no strings
   AI name (med): copies buffer fields, stamps counter id */

void Netlib_InitSlotFromBuf(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  puVar1 = *(undefined1 **)(param_1 + 0xb0);
  iVar2 = *(int *)(param_1 + 0xb4);
  iVar3 = *(int *)(param_1 + 0xb8);
  *(undefined1 **)(in_ECX + 0x5c) = puVar1 + 1;
  *(int *)(in_ECX + 0x54) = iVar2 + -1;
  *(int *)(in_ECX + 0x58) = iVar3 + -1;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 **)(in_ECX + 0x60) = puVar1;
  *(undefined1 *)(in_ECX + 0x50) = *puVar1;
  uVar4 = Timer_GetMilliseconds();
  *(undefined4 *)(in_ECX + 100) = uVar4;
  if (param_1 == -0x68) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_1 + 0xac);
  }
  *(undefined4 *)(in_ECX + 0x4c) = *puVar5;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(int *)(in_ECX + 0x68) = DAT_0193de88;
  DAT_0193de88 = DAT_0193de88 + 1;
  return;
}



// 0067e3b0  Netlib::KeyPair::ctor_dtor

void __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this)

{
  NetworkAddress *pNVar1;
  
  *(undefined ***)(this->base).name = NetworkTrunkPortAddress::vftable;
  (this->base).name[4] = '\0';
  *(undefined ***)(this->field_44 + 4) = NetworkAddress::vftable;
  *(undefined1 *)&this->field_4c = 0;
  (this->trunkPortAddress).base.name[0x28] = '\x01';
  pNVar1 = &this->networkAddress;
  (pNVar1->base).name[0xc] = '\x04';
  (pNVar1->base).name[0xd] = '\0';
  (pNVar1->base).name[0xe] = '\0';
  (pNVar1->base).name[0xf] = '\0';
  pNVar1 = &this->networkAddress;
  (pNVar1->base).name[0x10] = '\0';
  (pNVar1->base).name[0x11] = '\0';
  (pNVar1->base).name[0x12] = '\0';
  (pNVar1->base).name[0x13] = -0x80;
  *(undefined4 *)&(this->networkAddress).field_0x64 = 0;
  *(undefined4 *)&(this->networkAddress).field_0x68 = 0x80000000;
  (this->networkAddress).base.name[0x1c] = '\0';
  *(undefined ***)((this->networkAddress).base.name + 0x18) = DyconetConnectionIdentifier::vftable;
  *(undefined1 *)&(this->networkAddress).field_70 = 0;
  (this->networkAddress).field_6c = (uint)vftable;
  (this->userIdentifier).base.name[0x38] = '\x01';
  (this->userIdentifier).field_0x46 = 1;
  *(undefined4 *)&this->field_0x1b8 = 3;
  (this->base).vftable = (void *)0x0;
  *(undefined2 *)&this->field_170 = 0;
  *(undefined8 *)&this->field_0x1b0 = 0;
  return;
}



// 0067e440  List_Clear

/* AI name (med): Releases list nodes via helpers */

void List_Clear(void)

{
  int in_ECX;
  
  Tree_DestroySubtreeB(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 4));
  *(int *)(*(int *)(in_ECX + 0xc) + 4) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(int *)(*(int *)(in_ECX + 0xc) + 8) = *(int *)(in_ECX + 0xc);
  Node_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 4));
  *(int *)(*(int *)(in_ECX + 0x18) + 4) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(int *)(*(int *)(in_ECX + 0x18) + 8) = *(int *)(in_ECX + 0x18);
  Net_FreeObjectIfOwned(*(undefined4 *)(*(int *)(in_ECX + 0x24) + 4));
  *(int *)(*(int *)(in_ECX + 0x24) + 4) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(int *)(*(int *)(in_ECX + 0x24) + 8) = *(int *)(in_ECX + 0x24);
  return;
}



// 0067e4d0  Netlib::PortAddress::ctor_dtor

PortAddress * __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,undefined4 param_2)

{
  PortAddress *pPVar1;
  
  *(undefined4 *)(this->base).name = DAT_0193e09c;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  pPVar1 = this + 1;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  pPVar1 = this + 1;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = -0x80;
  (this->base).vftable = PCNetwork::AdvertisedGameMessage::vftable;
  KeyPair::ctor_dtor((KeyPair *)(this[1].base.name + 0x14));
  Obj_CopyFromSnapshot(param_2);
  return this;
}



// 0067e530  PCNetwork::AdvertisedGameMessage::vf03

void __thiscall PCNetwork::AdvertisedGameMessage::vf03(AdvertisedGameMessage *this)

{
  free(this);
  return;
}



// 0067e5a0  Netlib::PortAddress::ctor_dtor

PortAddress * __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,undefined4 param_2)

{
  KeyPair *_Dst;
  PortAddress *pPVar1;
  
  *(undefined4 *)(this->base).name = param_2;
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  pPVar1 = this + 1;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = -0x80;
  _Dst = (KeyPair *)(this[1].base.name + 0x14);
  pPVar1 = this + 1;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  pPVar1 = this + 1;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = -0x80;
  (this->base).vftable = PCNetwork::AdvertisedGameMessage::vftable;
  KeyPair::ctor_dtor(_Dst);
  memset(_Dst,0,0x1c0);
  return this;
}



// 0067e600  Netlib_KeyPair_Dtor

/* AI name (high): Netlib KeyPair destructor */

void Netlib_KeyPair_Dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  Netlib::KeyPair::ctor_dtor((KeyPair *)(in_ECX + 4));
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x76] = 0;
  return;
}



// 0067e630  Netlib_ConnectionInit

/* AI name (med): zeroes fields, constructs KeyPair, stores parameters */

void Netlib_ConnectionInit(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  Netlib::KeyPair::ctor_dtor((KeyPair *)(in_ECX + 4));
  in_ECX[2] = param_3;
  in_ECX[0x76] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x77] = 0;
  Obj_CopyFromSnapshot(param_1);
  in_ECX[0x78] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x75] = param_2;
  return;
}



// 0067e690  Netlib_KeyPair_Init

/* AI name (med): Zeroes two fields, constructs Netlib KeyPair, calls helper */

void Netlib_KeyPair_Init(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  Netlib::KeyPair::ctor_dtor((KeyPair *)(in_ECX + 4));
  Buf_CopyAppend(param_1);
  return;
}



// 0067e6c0  Buf_ResetAndCopyAppend

/* AI guess (low): Netlib_ResetSlotAndFree - clears fields, frees buffer, calls reset helper
   AI name (med): clears fields, frees buffer, copy-appends */

void Buf_ResetAndCopyAppend(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  Buf_CopyAppend(param_1);
  return;
}



// 0067e710  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  uint uVar1;
  uint uVar2;
  UserIdentifier *pUVar3;
  DWORD DVar4;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4707c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::Network::ctor_dtor((Network *)this,DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  local_4 = 0;
  (this->base).vftable = PCNetwork::PCNetworkManager::vftable;
  ::w_InitializeCriticalSection();
  this[1].base.vftable = (void *)0x0;
  pUVar3 = this + 1;
  (pUVar3->base).name[0x18] = '\0';
  (pUVar3->base).name[0x19] = '\0';
  (pUVar3->base).name[0x1a] = '\0';
  (pUVar3->base).name[0x1b] = '\0';
  pUVar3 = this + 1;
  (pUVar3->base).name[0x1c] = '\0';
  (pUVar3->base).name[0x1d] = '\0';
  (pUVar3->base).name[0x1e] = '\0';
  (pUVar3->base).name[0x1f] = '\0';
  pUVar3 = this + 1;
  (pUVar3->base).name[0x34] = '\0';
  (pUVar3->base).name[0x35] = '\0';
  (pUVar3->base).name[0x36] = '\0';
  (pUVar3->base).name[0x37] = '\0';
  pUVar3 = this + 2;
  (pUVar3->base).name[0x34] = '\0';
  (pUVar3->base).name[0x35] = '\0';
  (pUVar3->base).name[0x36] = '\0';
  (pUVar3->base).name[0x37] = '\0';
  pUVar3 = this + 2;
  (pUVar3->base).name[0x38] = '\0';
  (pUVar3->base).name[0x39] = '\0';
  (pUVar3->base).name[0x3a] = '\0';
  (pUVar3->base).name[0x3b] = -0x80;
  this[1].field_0x44 = 0;
  *(undefined ***)(this[1].base.name + 0x3c) = vftable;
  *(undefined4 *)&this[2].field_0x44 = 0;
  uVar1 = *(uint *)(this[3].base.name + 0x2c);
  *(uint *)(this[3].base.name + 0x28) = *(uint *)(this[3].base.name + 0x28) & 0xffff7000 | 0x7000;
  this[3].base.name[0x2a] = '\0';
  uVar2 = *(uint *)(this[3].base.name + 0x28);
  *(uint *)(this[3].base.name + 0x2c) = uVar1 & 0xffff7000 | 0x7000;
  this[3].base.name[0x2e] = '\0';
  uVar1 = *(uint *)(this[3].base.name + 0x2c);
  *(uint *)(this[3].base.name + 0x28) = uVar2 & 0xffffff | 0x20000000;
  *(uint *)(this[3].base.name + 0x2c) = uVar1 & 0xffffff | 0x20000000;
  uVar1 = *(uint *)(this[3].base.name + 0x34);
  *(uint *)(this[3].base.name + 0x30) = *(uint *)(this[3].base.name + 0x30) & 0xffff7000 | 0x7000;
  *(uint *)(this[3].base.name + 0x34) = uVar1 & 0xffff7000 | 0x7000;
  this[3].base.name[0x36] = '\0';
  uVar1 = *(uint *)(this[3].base.name + 0x34);
  this[3].base.name[0x32] = '\0';
  uVar2 = *(uint *)(this[3].base.name + 0x30);
  *(uint *)(this[3].base.name + 0x34) = uVar1 & 0xffffff | 0x20000000;
  *(uint *)(this[3].base.name + 0x30) = uVar2 & 0xffffff | 0x20000000;
  local_4 = CONCAT31(local_4._1_3_,3);
  pUVar3 = this + 3;
  (pUVar3->base).name[0x14] = '\0';
  (pUVar3->base).name[0x15] = '\0';
  (pUVar3->base).name[0x16] = '\0';
  (pUVar3->base).name[0x17] = '\0';
  (pUVar3->base).name[0x18] = '\0';
  (pUVar3->base).name[0x19] = '\0';
  (pUVar3->base).name[0x1a] = '\0';
  (pUVar3->base).name[0x1b] = '\0';
  PCNetworkManager::PCNetworkManager();
  pUVar3 = this + 3;
  (pUVar3->base).name[0x1c] = '\0';
  (pUVar3->base).name[0x1d] = '\0';
  (pUVar3->base).name[0x1e] = '\0';
  (pUVar3->base).name[0x1f] = '\0';
  pUVar3 = this + 3;
  (pUVar3->base).name[0x20] = '\0';
  (pUVar3->base).name[0x21] = '\0';
  (pUVar3->base).name[0x22] = '\0';
  (pUVar3->base).name[0x23] = '\0';
  this[3].base.vftable = (void *)0x0;
  this[3].base.name[0] = '\0';
  this[3].base.name[1] = '\0';
  this[3].base.name[2] = '\0';
  this[3].base.name[3] = '\0';
  this[2].nonce_hi = 0xffffffff;
  *(undefined1 *)&this[2].nonce_lo = 0;
  *(undefined1 *)&this[3].nonce_hi = 0;
  *(undefined1 *)((int)&this[3].nonce_hi + 1) = 0;
  this[4].base.vftable = (void *)0x1e;
  pUVar3 = this + 2;
  (pUVar3->base).name[0x3c] = '\0';
  (pUVar3->base).name[0x3d] = '\0';
  (pUVar3->base).name[0x3e] = '\0';
  (pUVar3->base).name[0x3f] = '\0';
  pUVar3 = this + 3;
  (pUVar3->base).name[0x10] = '\0';
  (pUVar3->base).name[0x11] = '\0';
  (pUVar3->base).name[0x12] = '\0';
  (pUVar3->base).name[0x13] = '\0';
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = '\0';
  this[3].base.name[0xd] = '\0';
  this[3].base.name[0xe] = '\0';
  pUVar3 = this + 3;
  (pUVar3->base).name[0x24] = '\0';
  (pUVar3->base).name[0x25] = '\0';
  (pUVar3->base).name[0x26] = '\0';
  (pUVar3->base).name[0x27] = '\0';
  pUVar3 = this + 3;
  (pUVar3->base).name[0x28] = '\0';
  (pUVar3->base).name[0x29] = 'p';
  (pUVar3->base).name[0x2a] = '\x10';
  (pUVar3->base).name[0x2b] = ' ';
  pUVar3 = this + 3;
  (pUVar3->base).name[0x30] = '\0';
  (pUVar3->base).name[0x31] = 'p';
  (pUVar3->base).name[0x32] = '\x10';
  (pUVar3->base).name[0x33] = ' ';
  pUVar3 = this + 3;
  (pUVar3->base).name[0x2c] = '\0';
  (pUVar3->base).name[0x2d] = 'p';
  (pUVar3->base).name[0x2e] = '\x10';
  (pUVar3->base).name[0x2f] = ' ';
  pUVar3 = this + 3;
  (pUVar3->base).name[0x34] = '\0';
  (pUVar3->base).name[0x35] = 'p';
  (pUVar3->base).name[0x36] = '\x10';
  (pUVar3->base).name[0x37] = ' ';
  DVar4 = GetTickCount();
  *(DWORD *)(this[3].base.name + 8) = DVar4;
  this[3].base.name[0x38] = '\0';
  pUVar3 = this + 3;
  (pUVar3->base).name[0x3c] = '\x01';
  (pUVar3->base).name[0x3d] = '\0';
  (pUVar3->base).name[0x3e] = '\0';
  (pUVar3->base).name[0x3f] = '\0';
  *(undefined4 *)&this[3].field_0x44 = 0x42680;
  this[3].nonce_lo = 0x1f400;
  Audio_RenderAndUpdateVolume();
  ExceptionList = local_c;
  return this;
}



// 0067e950  PCNetwork::PCNetworkManager::vf00

PCNetworkManager * __thiscall PCNetwork::PCNetworkManager::vf00(PCNetworkManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0067e980  Netlib_BroadcastWrapperMessage

/* AI name (high): RTTI loop sends WrapperMessage to game clients */

void Netlib_BroadcastWrapperMessage(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0193e588 == 7) {
    iVar2 = Obj_GetNestedPtrPlusD0();
    iVar1 = *(int *)(iVar2 + 0xbc);
    while (iVar1 != iVar2 + 0xc4) {
      iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                              &Netlib::DyconetClient::RTTI_Type_Descriptor,
                              &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(iVar1 + 0xbc);
      if (((*(uint *)(iVar3 + 0xb28) >> 4 & 1) != 0) && (*(char *)(iVar3 + 0x1b0) == '\0')) {
        PCNetwork::WrapperMessage::ctor_dtor();
      }
    }
  }
  return;
}



// 0067ea10  Net_SendMessageChecked

/* AI name (high): Net send; warns "no longer connected to game" */

void Net_SendMessageChecked(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e470ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0193e588 == 7) {
    PCNetwork::WrapperMessage::ctor_dtor(DAT_01278c34,DAT_0193f65c,param_1,1,0,0,0);
    ExceptionList = local_c;
    return;
  }
  piVar2 = DAT_0193e14c;
  if (DAT_0193e14c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
    if (DAT_0193e14c == (int *)0x0) {
      if ((DAT_0193e148 & 1) == 0) {
        DAT_0193e148 = DAT_0193e148 | 1;
        local_4 = 0;
        LockFreeList_Push(2,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0193e14c = &DAT_0193e13c;
    }
    piVar2 = DAT_0193e14c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"unable to send net message, no longer connected to game");
  }
  ExceptionList = local_c;
  return;
}



// 0067eb10  Net_DestroyWrapperMessage

/* AI name (med): Destroys PCNetwork WrapperMessage object */

void Net_DestroyWrapperMessage(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_0193e588 == 7) {
    cVar1 = Wrap_Call_0065bc70(param_1 + 0x60);
    if (cVar1 != '\0') {
      iVar2 = Net_CastUserToGameUser(param_1 + 0x60);
      Net_CastToGameClient(iVar2 + 0xa8);
      PCNetwork::WrapperMessage::ctor_dtor();
    }
  }
  return;
}



// 0067eb70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined1 auStack_52 [2];
  undefined **local_50 [3];
  Bitstream local_44;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e470d8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_52 + -0x12);
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)
           Mem_AllocWithTlsHeap
                     (0x26c,*(undefined4 *)
                             (DAT_01278c34 + 0x11c + *(int *)(DAT_01278c34 + 0x118) * 4));
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_50,&PTR_s_bad_allocation_010ff030,1);
    local_50[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_50,(ThrowInfo *)&DAT_01050758);
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[0x13] = 0x80000000;
  puVar1 = puVar4 + 2;
  *(undefined1 *)(puVar4 + 3) = 0;
  *puVar1 = Netlib::DyconetConnectionIndex::vftable;
  puVar4[0x17] = 0;
  puVar4[0x15] = 0;
  puVar4[0x16] = 0;
  puVar4[0x18] = 0;
  Netlib_InitSlotFromBuf(param_1);
  Netlib::Bitstream::ctor_dtor(&local_44,puVar4[0x15],puVar4[0x16],puVar4[0x17]);
  local_44.vftable = Memory::Bitstream::vftable;
  uVar6 = 0;
  local_4 = 0;
  if ((DAT_0193e588 == 7) && (cVar2 = Wrap_ListScanForKey(puVar1,uVar3), cVar2 != '\0')) {
    uVar6 = Net_CastToGameClient(puVar1);
  }
  if ((DAT_012790d5 != '\0') && (DAT_012791d9 == '\0')) {
    Report_WriteTabRecord(&local_44,uVar6,*(undefined1 *)(puVar4 + 0x14));
  }
  uVar5 = (**(code **)(*DAT_01277b7c + 0xd0))();
  Netlib::Bitstream::vf05(&local_44);
  (**(code **)(*in_ECX + 0x34))(uVar5,*(undefined1 *)(puVar4 + 0x14),uVar6,&local_44,0);
  SetFlagOne4();
  if (puVar4[0x18] != 0) {
    Mem_FreeOrRelease(puVar4[0x18],DAT_011e86d8);
  }
  Mem_FreeOrRelease(puVar4,DAT_011e86d8);
  local_44.field_2c = (void *)0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)(auStack_52 + -6));
  ExceptionList = (void *)local_44.field_24;
  return;
}



// 0067ed20  Net_BuildSignedReport

/* AI guess (low): Net_BuildSignedReport - formats report with keypair and tick count, body cut
   AI name (med): formats signed report with keypair and tick count */

void Net_BuildSignedReport(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  LONG LVar4;
  DWORD DVar5;
  int in_ECX;
  undefined4 local_404;
  uint local_400;
  int local_3fc;
  KeyPair local_3f8;
  PortAddress local_238 [6];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47116;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_404;
  ExceptionList = &local_c;
  if ((((DAT_0193e588 == 7) &&
       (cVar2 = Obj_GetFlagAF8(DAT_01106d90 ^ (uint)&(&local_3f8)[-1].field_0x1a7), cVar2 != '\0'))
      && (DAT_0193e588 != 0)) && (DAT_0193e52c == 0)) {
    Netlib::KeyPair::ctor_dtor(&local_3f8);
    local_3f8.base.vftable = (void *)0x41444731;
    Copy_StateFromSource(DAT_0193f65c + 0xe4);
    Obj_CopyInitFields(&DAT_0193f288);
    Record_CopyFields(&DAT_0193efb8);
    iVar3 = Singleton_GetLazy();
    String_AssignCStr(*(undefined4 *)(iVar3 + 4));
    local_4 = 0;
    String_AssignFromUtf8(&local_404,&local_3fc);
    local_4 = CONCAT31(local_4._1_3_,2);
    if ((local_3fc != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_3fc + -4)), LVar4 == 0)) {
      Mem_FreeOrRelease(local_3fc + -4,DAT_011e86d8);
    }
    iVar3 = DAT_01279fd8;
    if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
      uVar1 = *(uint *)(DAT_01279fd8 + 0x2d0);
LAB_0067ee93:
      std::bad_alloc::ctor_dtor(uVar1 * 0x40 + 0x178 + iVar3);
    }
    else {
      local_400 = 0;
      do {
        cVar2 = Query_SlotActive(&local_400);
        if (cVar2 != '\0') {
          uVar1 = local_400;
          goto LAB_0067ee93;
        }
        local_400 = local_400 + 1;
      } while ((int)local_400 < 4);
    }
    w__vswprintf_c_l(&local_3f8.field_170,&DAT_00f10e58,local_404);
    local_3f8._432_4_ = *(undefined4 *)(in_ECX + 0x108);
    local_3f8._436_4_ = *(undefined4 *)(in_ECX + 0x10c);
    local_3f8._440_4_ = DAT_0193e530;
    if ((DAT_0193e150 == 0) || (DVar5 = GetTickCount(), DAT_0193e150 + 1000 < DVar5)) {
      DAT_0193e150 = GetTickCount();
      Netlib::PortAddress::ctor_dtor(local_238,&local_3f8);
      Messenger_BroadcastMessage(local_238);
    }
    if ((local_404 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_404 + -4)), LVar4 == 0)) {
      Mem_FreeOrRelease(local_404 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_404);
  return;
}



// 0067ef80  Netlib::MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::CreateMessage

int * __thiscall
Netlib::MessengerMessageClass<PCNetwork::AdvertisedGameMessage>::CreateMessage
          (MessengerMessageClass<PCNetwork::AdvertisedGameMessage> *this,int param_2)

{
  PortAddress *pPVar1;
  int *_Memory;
  
  pPVar1 = malloc(0x228);
  if (pPVar1 == (PortAddress *)0x0) {
    _Memory = (int *)0x0;
  }
  else {
    _Memory = (int *)PortAddress::ctor_dtor(pPVar1,this);
  }
  (**(code **)(*_Memory + 0x10))(param_2);
  if (*(char *)(param_2 + 0x31) == '\0') {
    return _Memory;
  }
  free(_Memory);
  return (int *)0x0;
}



// 0067f000  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0067f10e) */
/* WARNING: Removing unreachable block (ram,0x0067f11e) */
/* WARNING: Removing unreachable block (ram,0x0067f127) */
/* WARNING: Removing unreachable block (ram,0x0067f12a) */
/* WARNING: Removing unreachable block (ram,0x0067f11a) */
/* WARNING: Removing unreachable block (ram,0x0067f138) */
/* WARNING: Removing unreachable block (ram,0x0067f145) */
/* WARNING: Removing unreachable block (ram,0x0067f150) */
/* WARNING: Removing unreachable block (ram,0x0067f14c) */
/* WARNING: Removing unreachable block (ram,0x0067f140) */
/* WARNING: Removing unreachable block (ram,0x0067f153) */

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
  puStack_8 = &LAB_00e47159;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x79) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  Tree_IterNextB(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x79) == '\0') {
    if (*(char *)(param_2[2] + 0x79) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x79) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x79) == '\0') {
      piVar3 = (int *)Tree_FindMinNode(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x79) == '\0') {
      uVar4 = List_SkipToFlaggedNode(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[0x1e] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[0x1e] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[0x1e] == '\0') {
            *(undefined1 *)(piVar5 + 0x1e) = 1;
            *(undefined1 *)(piVar3 + 0x1e) = 0;
            List_RelinkNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x79) == '\0') {
            if ((*(char *)(*piVar5 + 0x78) == '\x01') && (*(char *)(piVar5[2] + 0x78) == '\x01'))
            goto LAB_0067f21e;
            if (*(char *)(piVar5[2] + 0x78) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x78) = 1;
              *(undefined1 *)(piVar5 + 0x1e) = 0;
              RbTree_RotateNodeD(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 0x1e) = (char)piVar3[0x1e];
            *(undefined1 *)(piVar3 + 0x1e) = 1;
            *(undefined1 *)(piVar5[2] + 0x78) = 1;
            List_RelinkNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[0x1e] == '\0') {
            *(undefined1 *)(piVar5 + 0x1e) = 1;
            *(undefined1 *)(piVar3 + 0x1e) = 0;
            RbTree_RotateNodeD(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x79) == '\0') {
            if ((*(char *)(piVar5[2] + 0x78) != '\x01') || (*(char *)(*piVar5 + 0x78) != '\x01')) {
              if (*(char *)(*piVar5 + 0x78) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x78) = 1;
                *(undefined1 *)(piVar5 + 0x1e) = 0;
                List_RelinkNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 0x1e) = (char)piVar3[0x1e];
              *(undefined1 *)(piVar3 + 0x1e) = 1;
              *(undefined1 *)(*piVar5 + 0x78) = 1;
              RbTree_RotateNodeD(piVar3);
              break;
            }
LAB_0067f21e:
            *(undefined1 *)(piVar5 + 0x1e) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 0x1e) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 0067f2b0  Tree_InitSentinelAlloc

/* AI guess (low): Class_InitAlloc_0067f2b0 - Allocation constructor, no other clues
   AI name (med): allocates sentinel node and links it */

void Tree_InitSentinelAlloc(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067f2f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0067f414) */
/* WARNING: Removing unreachable block (ram,0x0067f424) */
/* WARNING: Removing unreachable block (ram,0x0067f430) */
/* WARNING: Removing unreachable block (ram,0x0067f433) */
/* WARNING: Removing unreachable block (ram,0x0067f420) */
/* WARNING: Removing unreachable block (ram,0x0067f441) */
/* WARNING: Removing unreachable block (ram,0x0067f44e) */
/* WARNING: Removing unreachable block (ram,0x0067f459) */
/* WARNING: Removing unreachable block (ram,0x0067f455) */
/* WARNING: Removing unreachable block (ram,0x0067f449) */
/* WARNING: Removing unreachable block (ram,0x0067f45c) */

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
  puStack_8 = &LAB_00e47189;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x149) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  Tree_IteratorDecrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x149) == '\0') {
    if (*(char *)(param_2[2] + 0x149) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x149) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x149) == '\0') {
      piVar3 = (int *)List_FindNextFlaggedNodeC(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x149) == '\0') {
      uVar4 = List_SkipUnflagged(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[0x52] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[0x52] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[0x52] == '\0') {
            *(undefined1 *)(piVar5 + 0x52) = 1;
            *(undefined1 *)(piVar3 + 0x52) = 0;
            Tree_RelinkNodeRight(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x149) == '\0') {
            if ((*(char *)(*piVar5 + 0x148) == '\x01') && (*(char *)(piVar5[2] + 0x148) == '\x01'))
            goto LAB_0067f589;
            if (*(char *)(piVar5[2] + 0x148) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x148) = 1;
              *(undefined1 *)(piVar5 + 0x52) = 0;
              Tree_RotateNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 0x52) = (char)piVar3[0x52];
            *(undefined1 *)(piVar3 + 0x52) = 1;
            *(undefined1 *)(piVar5[2] + 0x148) = 1;
            Tree_RelinkNodeRight(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[0x52] == '\0') {
            *(undefined1 *)(piVar5 + 0x52) = 1;
            *(undefined1 *)(piVar3 + 0x52) = 0;
            Tree_RotateNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x149) == '\0') {
            if ((*(char *)(piVar5[2] + 0x148) != '\x01') || (*(char *)(*piVar5 + 0x148) != '\x01'))
            {
              if (*(char *)(*piVar5 + 0x148) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x148) = 1;
                *(undefined1 *)(piVar5 + 0x52) = 0;
                Tree_RelinkNodeRight(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 0x52) = (char)piVar3[0x52];
              *(undefined1 *)(piVar3 + 0x52) = 1;
              *(undefined1 *)(*piVar5 + 0x148) = 1;
              Tree_RotateNode(piVar3);
              break;
            }
LAB_0067f589:
            *(undefined1 *)(piVar5 + 0x52) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 0x52) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 0067f630  RBTree_InitSentinelB

/* AI name (med): Allocates sentinel node with flag 0x149, self-linked */

void RBTree_InitSentinelB(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067f670  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0067f77e) */
/* WARNING: Removing unreachable block (ram,0x0067f78e) */
/* WARNING: Removing unreachable block (ram,0x0067f797) */
/* WARNING: Removing unreachable block (ram,0x0067f79a) */
/* WARNING: Removing unreachable block (ram,0x0067f78a) */
/* WARNING: Removing unreachable block (ram,0x0067f7a8) */
/* WARNING: Removing unreachable block (ram,0x0067f7b5) */
/* WARNING: Removing unreachable block (ram,0x0067f7c0) */
/* WARNING: Removing unreachable block (ram,0x0067f7bc) */
/* WARNING: Removing unreachable block (ram,0x0067f7b0) */
/* WARNING: Removing unreachable block (ram,0x0067f7c3) */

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
  puStack_8 = &LAB_00e471b9;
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
  Tree_IterNext(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)RbTree_LeftmostNode(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = Tree_AdvanceToNonSentinel(piVar6);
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
            List_MoveNodeToFront(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_0067f88e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RotateNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            List_MoveNodeToFront(piVar3);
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
                List_MoveNodeToFront(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RotateNode(piVar3);
              break;
            }
LAB_0067f88e:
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



// 0067f920  Ring_InitSentinelB

/* AI name (med): allocates sentinel node, sets links */

void Ring_InitSentinelB(void)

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



// 0067f9c0  PCNetwork::WrapperMessage::vf02

void __thiscall PCNetwork::WrapperMessage::vf02(WrapperMessage *this)

{
  std::bad_alloc::ctor_dtor(this);
  return;
}



// 0067f9d0  PCNetwork::PCNetworkManager::vf09

undefined1 __thiscall PCNetwork::PCNetworkManager::vf09(void)

{
  if (DAT_0127a049 != '\0') {
    Net_BuildSignedReport();
    Net_ClosePortsAndSockets();
  }
  return 1;
}



// 0067f9f0  Tree_InitSentinel

/* AI name (med): allocates head node, self-links */

void Tree_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067fa20  Tree_EraseRange3

/* AI name (med): Tree range erase variant with node release */

void Tree_EraseRange3(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroySubtreeB(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x79) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x79) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x79);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x79);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x79);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x79);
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



// 0067fb20  List_InitSentinel_0067fb20

/* AI name (med): sets up empty list head sentinel node */

void List_InitSentinel_0067fb20(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067fb50  List_EraseRange

/* AI name (med): Erases list range and resets sentinel links */

void List_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = param_3;
  piVar1 = *(int **)(in_ECX + 4);
  if ((param_2 == (int *)*piVar1) && (param_3 == piVar1)) {
    Node_DestroyRecursive(piVar1[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (param_2 != piVar2) {
    Tree_IteratorDecrement();
    std::out_of_range::ctor_dtor(&param_3,param_2);
  }
  *param_1 = param_2;
  return;
}



// 0067fc10  Tree_InitHeaderNodeB

/* AI name (med): Creates header sentinel with flag 0x15 */

void Tree_InitHeaderNodeB(void)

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



// 0067fc40  List_EraseNode

/* AI name (med): unlinks circular list node, frees it, updates count */

void List_EraseNode(undefined4 *param_1,int *param_2,int *param_3)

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
    Net_FreeObjectIfOwned(piVar6[1]);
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



// 0067fe00  List_DestroyAndFree

/* AI name (med): clears list then frees head node */

void List_DestroyAndFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange3(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067fe40  Obj_DestroyDelete

/* AI name (med): helper cleanup then delete */

void Obj_DestroyDelete(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  List_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067fe80  List_EraseAndFreeHead

/* AI guess (low): Class_ReleaseAndCall - Calls FUN_0067fc40 then frees member
   AI name (med): erases head node then frees member */

void List_EraseAndFreeHead(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  List_EraseNode(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067fec0  List_InitSentinelFlagged

/* AI name (med): Allocates sentinel node with flag, self-links list */

void List_InitSentinelFlagged(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067fef0  List_InitSentinelB

/* AI name (med): Allocates sentinel node and self-links list head */

void List_InitSentinelB(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0067ff20  Tree_InitHeadNodeAlt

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



// 0067ff50  Tree_InitThreeSentinels

/* AI guess (low): Unk_InitFromPrimitive - Initializes from CONCAT31 primitive, allocates
   AI name (med): allocates three sentinel nodes, clears list */

void Tree_InitThreeSentinels(void)

{
  int iVar1;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47201;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84));
  *(int *)(in_ECX + 0xc) = iVar1;
  *(undefined1 *)(iVar1 + 0x79) = 1;
  *(int *)(*(int *)(in_ECX + 0xc) + 4) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(int *)(*(int *)(in_ECX + 0xc) + 8) = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  local_4 = 0;
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x18) = iVar1;
  *(undefined1 *)(iVar1 + 0x149) = 1;
  *(int *)(*(int *)(in_ECX + 0x18) + 4) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(int *)(*(int *)(in_ECX + 0x18) + 8) = *(int *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  local_4._0_1_ = 1;
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 0x24) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 0x24) + 4) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x24);
  *(int *)(*(int *)(in_ECX + 0x24) + 8) = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  List_Clear();
  ExceptionList = local_c;
  return;
}



// 00680020  GameStateTransaction_Init

/* AI name (high): sets vtables and default fields for transaction */

void GameStateTransaction_Init(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00e47252;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  in_ECX[2] = DAT_0194195c;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = Netlib::NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = Netlib::NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = PCNetwork::GameStateTransaction::vftable;
  in_ECX[0x34] = 0x80000000;
  in_ECX[0x35] = 4;
  in_ECX[0x36] = 4;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0x80000000;
  uStack_4 = 2;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0x80000000;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0x80000000;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0x80000000;
  Tree_InitThreeSentinels(uVar1);
  uStack_4 = CONCAT31(uStack_4._1_3_,3);
  Class_SetHandle(0xff);
  Class_SetHandle(0xff);
  in_ECX[0x57] = 10;
  in_ECX[0x58] = 6;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0x80000000;
  in_ECX[100] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x65) = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0x80000000;
  in_ECX[0x78] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x79) = 0;
  ExceptionList = local_c;
  return;
}



// 00680054  Adept::ComponentClassData::vf02

void __thiscall Adept::ComponentClassData::vf02(void)

{
  undefined1 uVar1;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  void *in_stack_00000014;
  
  unaff_ESI[4] = unaff_EBX;
  unaff_ESI[5] = 0x80000000;
  uVar1 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 7) = uVar1;
  unaff_ESI[6] = Netlib::NetworkTrunkPortAddress::vftable;
  unaff_ESI[0x17] = Netlib::NetworkAddress::vftable;
  *(undefined1 *)(unaff_ESI + 0x28) = 1;
  *(undefined1 *)(unaff_ESI + 0x18) = uVar1;
  unaff_ESI[0x32] = 4;
  unaff_ESI[0x33] = 0x80000000;
  *unaff_ESI = PCNetwork::GameStateTransaction::vftable;
  unaff_ESI[0x34] = 0x80000000;
  unaff_ESI[0x35] = 4;
  unaff_ESI[0x36] = 4;
  unaff_ESI[0x38] = unaff_EBX;
  unaff_ESI[0x39] = unaff_EBX;
  unaff_ESI[0x3a] = unaff_EBX;
  unaff_ESI[0x3b] = unaff_EBX;
  unaff_ESI[0x3c] = unaff_EBX;
  unaff_ESI[0x3d] = 0x80000000;
  unaff_ESI[0x3e] = unaff_EBX;
  unaff_ESI[0x3f] = 0x80000000;
  unaff_ESI[0x40] = unaff_EBX;
  unaff_ESI[0x41] = 0x80000000;
  unaff_ESI[0x42] = unaff_EBX;
  unaff_ESI[0x43] = 0x80000000;
  Tree_InitThreeSentinels();
  Class_SetHandle(0xff);
  Class_SetHandle(0xff);
  unaff_ESI[0x57] = 10;
  unaff_ESI[0x58] = 6;
  unaff_ESI[0x5c] = unaff_EBX;
  unaff_ESI[0x5d] = unaff_EBX;
  unaff_ESI[0x5e] = unaff_EBX;
  unaff_ESI[0x5f] = unaff_EBX;
  unaff_ESI[0x76] = unaff_EBX;
  unaff_ESI[0x77] = 0x80000000;
  unaff_ESI[100] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(unaff_ESI + 0x65) = uVar1;
  unaff_ESI[0x8a] = unaff_EBX;
  unaff_ESI[0x8b] = 0x80000000;
  unaff_ESI[0x78] = Netlib::UserIdentifier::vftable;
  *(undefined1 *)(unaff_ESI + 0x79) = uVar1;
  ExceptionList = in_stack_00000014;
  return;
}



// 006801a0  Netlib::Transaction::ctor_dtor

void __thiscall Netlib::Transaction::ctor_dtor(Transaction *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47294;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  this->vftable = PCNetwork::GameStateTransaction::vftable;
  local_4 = 2;
  Obj_DestroyMember24(uVar1);
  if (this->buf_ec != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->buf_ec + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->buf_ec + -4,DAT_011e86d8);
    }
  }
  if (this->buf_e8 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->buf_e8 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->buf_e8 + -4,DAT_011e86d8);
    }
  }
  this->vftable = vftable;
  ExceptionList = local_c;
  return;
}



// 00680260  PCNetwork::GameStateTransaction::vf00

GameStateTransaction * __thiscall
PCNetwork::GameStateTransaction::vf00(GameStateTransaction *this,byte param_2)

{
  Netlib::Transaction::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x38);
  }
  return this;
}



// 00680290  Netlib::TransactionClass<PCNetwork::GameStateTransaction>::vf00

int * __thiscall Netlib::TransactionClass<PCNetwork::GameStateTransaction>::vf00(void)

{
  void *pvVar1;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e472bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = (void *)(**(code **)(*DAT_0153caa8 + 0xc))
                             (0x238,0x38,DAT_01106d90 ^ (uint)(auStack_e + -6));
  piVar2 = (int *)0x0;
  local_c = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    piVar2 = (int *)GameStateTransaction_Init();
  }
  local_c = (void *)0xffffffff;
  (**(code **)(*piVar2 + 4))(uStack_4);
  ExceptionList = pvVar1;
  return piVar2;
}



// 00680310  Net_RefInitMessageTypes

/* AI guess (low): Global_IncInitCount - increments global counter, runs init on first use
   AI name (med): increments refcount, registers message types once */

int Net_RefInitMessageTypes
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              undefined4 param_9)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_0193e154 + 1;
  bVar2 = DAT_0193e154 == 0;
  DAT_0193e154 = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    Net_RegisterMessageTypes();
    Party_RegisterMessageTypes();
  }
  return DAT_0193e154;
}



// 00680370  Netlib_ReleaseRef

/* AI name (med): decrements refcount, cleans up on zero */

int Netlib_ReleaseRef(void)

{
  DAT_0193e154 = DAT_0193e154 + -1;
  if (DAT_0193e154 == 0) {
    ReleaseGlobalObjs0193f75x();
    Callbacks_NotifyAllOne();
    Netlib::TransactionClass<PCNetwork::GameUserTransaction>::ctor_dtor();
  }
  return DAT_0193e154;
}



// 00680440  Obj_CompareKeyField44

/* AI name (med): compares field 0x44 with argument */

uint Obj_CompareKeyField44(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) != iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) != *(int *)(param_1 + 0x44));
}



// 00680780  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  Moniker *pMVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x11;
  }
  this[1].vftable = (void *)*puVar1;
  this->vftable = vftable;
  iVar2 = 0x10;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    param_2 = param_2 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar3 = *param_2;
  }
  this->vftable = PCNetwork::TeamIdentifier::vftable;
  return;
}



// 006807c0  Balance_ScoreTeamMasks

/* AI guess (low): Balance_ScoreTeamMasks - Bitmask and float score accumulation over slot array,
   truncated
   AI name (med): bitmask and float score over slot array */

int Balance_ScoreTeamMasks(uint param_1,int param_2,uint param_3,float param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  byte bVar7;
  float fVar8;
  float local_2c;
  uint local_20 [8];
  
  uVar6 = 0;
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      iVar3 = uVar1 * 4;
      uVar1 = uVar1 + 1;
      uVar6 = uVar6 | 1 << ((byte)*(undefined4 *)((int)param_4 + iVar3) & 0x1f);
    } while (uVar1 < param_3);
  }
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  uVar1 = 0;
  param_4 = 0.0;
  local_2c = 0.0;
  if (3 < (int)param_1) {
    bVar7 = 2;
    piVar2 = (int *)(param_2 + 0x58);
    do {
      fVar8 = (float)piVar2[-2];
      if ((uVar6 & 1 << ((byte)uVar1 & 0x1f)) == 0) {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 2;
        }
      }
      else {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 1;
        }
      }
      fVar8 = (float)piVar2[0x16];
      if ((uVar6 & 1 << (bVar7 - 1 & 0x1f)) == 0) {
        if (piVar2[0x16] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < piVar2[0x18]) {
          local_20[piVar2[0x18]] = local_20[piVar2[0x18]] | 2;
        }
      }
      else {
        if (piVar2[0x16] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < piVar2[0x18]) {
          local_20[piVar2[0x18]] = local_20[piVar2[0x18]] | 1;
        }
      }
      fVar8 = (float)piVar2[0x2e];
      if ((uVar6 & 1 << (bVar7 & 0x1f)) == 0) {
        if (piVar2[0x2e] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < piVar2[0x30]) {
          local_20[piVar2[0x30]] = local_20[piVar2[0x30]] | 2;
        }
      }
      else {
        if (piVar2[0x2e] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < piVar2[0x30]) {
          local_20[piVar2[0x30]] = local_20[piVar2[0x30]] | 1;
        }
      }
      fVar8 = (float)piVar2[0x46];
      if ((uVar6 & 1 << (bVar7 + 1 & 0x1f)) == 0) {
        if (piVar2[0x46] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < piVar2[0x48]) {
          local_20[piVar2[0x48]] = local_20[piVar2[0x48]] | 2;
        }
      }
      else {
        if (piVar2[0x46] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < piVar2[0x48]) {
          local_20[piVar2[0x48]] = local_20[piVar2[0x48]] | 1;
        }
      }
      uVar1 = uVar1 + 4;
      bVar7 = bVar7 + 4;
      piVar2 = piVar2 + 0x60;
    } while (uVar1 < param_1 - 3);
  }
  if (uVar1 < param_1) {
    piVar2 = (int *)(uVar1 * 0x60 + 0x58 + param_2);
    do {
      fVar8 = (float)piVar2[-2];
      if ((uVar6 & 1 << ((byte)uVar1 & 0x1f)) == 0) {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        local_2c = fVar8 + local_2c;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 2;
        }
      }
      else {
        if (piVar2[-2] < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        param_4 = fVar8 + param_4;
        if (-1 < *piVar2) {
          local_20[*piVar2] = local_20[*piVar2] | 1;
        }
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0x18;
    } while (uVar1 < param_1);
  }
  uVar1 = (uint)(local_20[0] == 3);
  if (local_20[1] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[2] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[3] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[4] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[5] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[6] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (local_20[7] == 3) {
    uVar1 = uVar1 + 1;
  }
  if (param_3 != 0) {
    fVar8 = (float)(int)param_3;
    if ((int)param_3 < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    param_4 = param_4 / fVar8;
  }
  iVar3 = param_1 - param_3;
  if (iVar3 != 0) {
    fVar8 = (float)iVar3;
    if (iVar3 < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    local_2c = local_2c / fVar8;
  }
  uVar4 = 5;
  if (uVar1 < 6) {
    uVar4 = uVar1;
  }
  fVar8 = ABS((param_4 - local_2c) * 0.125);
  if (1.0 < fVar8) {
    fVar8 = 1.0;
  }
  iVar3 = (int)((1.0 - fVar8) * 145.0 + (float)(int)(5 - uVar4) * 750.0);
  if (param_5 < iVar3) {
    uVar1 = 0;
    if (param_1 != 0) {
      puVar5 = (uint *)(param_2 + 0x54);
      do {
        *puVar5 = (uint)((1 << ((byte)uVar1 & 0x1f) & uVar6) == 0);
        uVar1 = uVar1 + 1;
        puVar5 = puVar5 + 0x18;
      } while (uVar1 < param_1);
    }
    param_5 = iVar3;
  }
  return param_5;
}



// 00680bd0  Search_RecursiveMaxDepth

/* AI guess (low): Search_RecursiveMaxDepth - recursive enumeration tracking maximum depth
   AI name (med): recursive enumeration tracking maximum depth */

int Search_RecursiveMaxDepth
              (uint param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6,
              int param_7)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == param_3) {
    iVar2 = Balance_ScoreTeamMasks(param_1,param_2,param_4,param_5,param_7);
    return iVar2;
  }
  while (param_6 < param_1) {
    uVar1 = param_6 + 1;
    *(uint *)(param_5 + param_4 * 4) = param_6;
    iVar2 = Search_RecursiveMaxDepth(param_1,param_2,param_3,param_4 + 1,param_5,uVar1,param_7);
    param_6 = uVar1;
    if (param_7 < iVar2) {
      param_7 = iVar2;
    }
  }
  return param_7;
}



// 00680c90  Wrap_Call_0065bc70
// (thunk/external - skipped)

// 00680ca0  Net_CastUserToGameUser

/* AI name (high): dynamic cast from Netlib::User to PCNetwork::GameUser */

void Net_CastUserToGameUser(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Wrap_Tree_FindValueOrZero(param_1);
  __RTDynamicCast(uVar1,0,&Netlib::User::RTTI_Type_Descriptor,
                  &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
  return;
}



// 00680cd0  Obj_GetSubobjectAt0xFB8

/* AI guess (low): Class_GetSubobject - returns pointer at fixed offset 0xfb8
   AI name (med): returns pointer at fixed offset 0xFB8 */

int Obj_GetSubobjectAt0xFB8(void)

{
  int in_ECX;
  
  return in_ECX + 0xfb8;
}



// 00680cf0  Stub_ReturnTrue

/* AI name (high): constant return value 1 */

undefined1 Stub_ReturnTrue(void)

{
  return 1;
}



// 00680d00  PCNetwork::GameConnection::vf10

void __thiscall PCNetwork::GameConnection::vf10(GameConnection *this)

{
  char cVar1;
  
  Netlib::DyconetConnection::vf10();
  cVar1 = Obj_GetFlagAF8();
  if (cVar1 != '\0') {
    Session_ModifySession(this->field_0x1140);
  }
  AK::SoundEngine::CancelBankCallbackCookie_dup(this);
  return;
}



// 00680d40  Thunk_Call0065a640
// (thunk/external - skipped)

// 00680d50  Net_CastToGameClient

/* AI name (med): Dynamic cast of object to DyconetClient or GameClient */

void Net_CastToGameClient(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Thunk_Forward0065a6a0
                    (param_1,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                     &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
  __RTDynamicCast(uVar1);
  return;
}



// 00680d80  Wrap_ListScanForKey
// (thunk/external - skipped)

// 00680d90  Net_CastToGameClient

/* AI name (high): dynamic cast from DyconetClient to GameClient */

void Net_CastToGameClient(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Thunk_FUN_0065a760(param_1,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                             &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
  __RTDynamicCast(uVar1);
  return;
}



// 00680e00  PCNetwork::GameConnection::vf0E

void __thiscall PCNetwork::GameConnection::vf0E(GameConnection *this,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e472ee;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Netlib::DyconetConnection::vf0E(&this->base,param_2);
  piVar3 = DAT_0193e184;
  if (DAT_0193e184 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0193e184 == (int *)0x0) {
      if ((DAT_0193e180 & 1) == 0) {
        DAT_0193e180 = DAT_0193e180 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e184 = &DAT_0193e174;
    }
    piVar3 = DAT_0193e184;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_2 + 0x4c) == '\0') {
      (*(code *)**(undefined4 **)(param_2 + 0x48))();
    }
    if (*(char *)(param_2 + 0x9c) == '\0') {
      (*(code *)**(undefined4 **)(param_2 + 0x98))();
    }
    if (*(char *)(param_2 + 0xe8) == '\0') {
      (*(code *)**(undefined4 **)(param_2 + 0xe4))();
    }
    Log_PrintFormatted(piVar3,"add game connection: trunk %s %s %s",param_2 + 0xe8,param_2 + 0x9c,
                       param_2 + 0x4c);
  }
  uVar2 = 1 << ((byte)*(undefined4 *)(param_2 + 0xdc) & 0x1f);
  this->flags_1148 = this->flags_1148 | uVar2;
  if (*(char *)(param_2 + 0x1b0) == '\0') {
    this->flags_114c = this->flags_114c | uVar2;
  }
  Stub_Empty2(param_2);
  ExceptionList = local_c;
  return;
}



// 00680f50  PCNetwork::GameConnection::vf0F

void __thiscall PCNetwork::GameConnection::vf0F(GameConnection *this,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4731e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Net_ClearGameClientField(param_2,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  Netlib::DyconetConnection::vf0F(&this->base,param_2);
  piVar3 = DAT_0193e198;
  if (DAT_0193e198 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0193e198 == (int *)0x0) {
      if ((DAT_0193e194 & 1) == 0) {
        DAT_0193e194 = DAT_0193e194 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e198 = &DAT_0193e188;
    }
    piVar3 = DAT_0193e198;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_2 + 0xe8) == '\0') {
      (*(code *)**(undefined4 **)(param_2 + 0xe4))();
    }
    Log_PrintFormatted(piVar3,"delete game connection: trunk %s",param_2 + 0xe8);
  }
  uVar2 = ~(1 << ((byte)*(undefined4 *)(param_2 + 0xdc) & 0x1f));
  this->flags_1148 = this->flags_1148 & uVar2;
  if (*(char *)(param_2 + 0x1b0) == '\0') {
    this->flags_114c = this->flags_114c & uVar2;
  }
  ExceptionList = local_c;
  return;
}



// 00681060  PCNetwork::GameConnection::vf17

void __thiscall PCNetwork::GameConnection::vf17(void)

{
  Netlib::DyconetConnection::vf17();
  Obj_InitDefaultFields();
  return;
}



// 00681080  PCNetwork::GameConnection::vf16

void __thiscall PCNetwork::GameConnection::vf16(GameConnection *this,undefined4 param_2)

{
  Netlib::DyconetConnection::vf16(&this->base,param_2);
  Netlib_BuildStatePacket(param_2);
  return;
}



// 006810a0  PCNetwork::GameConnection::vf04

void __thiscall PCNetwork::GameConnection::vf04(GameConnection *this)

{
  Party_JoinGameFullCheck((this->base).field_80);
  return;
}



// 006810c0  Netlib::DyconetConnection::vf18
// (thunk/external - skipped)

// 006810d0  PCNetwork::GameConnection::vf1A

void __thiscall PCNetwork::GameConnection::vf1A(void)

{
  undefined4 *puVar1;
  undefined1 local_8 [8];
  
  puVar1 = (undefined4 *)Timer_GetTickStamp(local_8);
  Global_ForwardSetting(*puVar1,puVar1[1]);
  return;
}



// 006810f0  Class_LogRoundStart

/* AI name (med): start round log line, state flag update */

void Class_LogRoundStart(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4734e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e1ac;
  if (DAT_0193e1ac == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0193e1ac == (int *)0x0) {
      if ((DAT_0193e1a8 & 1) == 0) {
        DAT_0193e1a8 = DAT_0193e1a8 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e1ac = &DAT_0193e19c;
    }
    piVar3 = DAT_0193e1ac;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"start round");
  }
  if (*(char *)(in_ECX[0x2a5] + 0x20c) == '\0') {
    Net_StartSessionReport_00634930();
  }
  if (in_ECX[0x39f] == 2) {
    cVar2 = Obj_GetFlagAF8();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*in_ECX + 0x20))();
      if ((cVar2 != '\0') && (DAT_010fc7f0 != '\0')) {
        Hosting_LogSessionStart();
      }
    }
  }
  *(undefined1 *)((int)in_ECX + 0x1152) = 1;
  ExceptionList = local_c;
  return;
}



// 00681200  Obj_IsValidStateFlags

/* AI guess (low): Check_IsValidState - Returns 0 or 1 from field checks
   AI name (med): returns 0 or 1 from field checks */

undefined4 Obj_IsValidStateFlags(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x1152) == '\0') || (*(char *)(*(int *)(in_ECX + 0xa94) + 0x20c) == '\0')
      ) || (*(char *)(*(int *)(in_ECX + 0xa94) + 0xca) == '\0')) {
    return 0;
  }
  return 1;
}



// 00681230  Wrap_Skill_ReportPlayerScore

/* AI guess (low): Wrap_CallEmitByte - forwards to FUN_00634ae0 with byte arg
   AI name (med): forwards to Skill_ReportPlayerScore */

void Wrap_Skill_ReportPlayerScore(undefined1 param_1)

{
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  Skill_ReportPlayerScore(&param_1,in_stack_00000054,in_stack_00000058);
  return;
}



// 00681250  GameConn_EndRound

/* AI name (high): Game-connection logs end round; resets connection flag */

void GameConn_EndRound(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4737e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e1c0;
  if (DAT_0193e1c0 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e1c0 == (int *)0x0) {
      if ((DAT_0193e1bc & 1) == 0) {
        DAT_0193e1bc = DAT_0193e1bc | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e1c0 = &DAT_0193e1b0;
    }
    piVar3 = DAT_0193e1c0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"end round");
  }
  if (*(char *)((int)in_ECX + 0x1152) != '\0') {
    if (*(char *)(in_ECX[0x2a5] + 0x20c) != '\0') {
      Flags_SetFlag0x20D();
    }
    if (in_ECX[0x39f] == 2) {
      cVar2 = Obj_GetFlagAF8();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*in_ECX + 0x20))();
        if (((cVar2 != '\0') && (DAT_010fc7f0 != '\0')) && (DAT_010fc8c8 != '\0')) {
          HostingHistory_OnSessionEnded();
        }
      }
    }
    *(undefined1 *)((int)in_ECX + 0x1152) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 00681370  GameConn_ResetRoundState

/* AI name (high): strings game-connection and reset round, clears flags */

void GameConn_ResetRoundState(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e473ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193e1d4;
  if (DAT_0193e1d4 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0193e1d4 == (int *)0x0) {
      if ((DAT_0193e1d0 & 1) == 0) {
        DAT_0193e1d0 = DAT_0193e1d0 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e1d4 = &DAT_0193e1c4;
    }
    piVar3 = DAT_0193e1d4;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"reset round");
  }
  if (*(char *)((int)in_ECX + 0x1152) != '\0') {
    if (*(char *)(in_ECX[0x2a5] + 0x20c) != '\0') {
      Unk_SetFlag0x20D();
    }
    if (in_ECX[0x39f] == 2) {
      cVar2 = Obj_GetFlagAF8();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*in_ECX + 0x20))();
        if (((cVar2 != '\0') && (DAT_010fc7f0 != '\0')) && (DAT_010fc8c8 != '\0')) {
          HostingHistory_OnSessionEnded();
        }
      }
    }
  }
  *(undefined1 *)((int)in_ECX + 0x1152) = 0;
  ExceptionList = local_c;
  return;
}



// 00681490  PCNetwork::GameConnection::vf09

int __thiscall PCNetwork::GameConnection::vf09(GameConnection *this)

{
  int iVar1;
  
  iVar1 = (byte)this->field_0x1140 - 1;
  return iVar1 * iVar1 * 0x5dc + 50000;
}



// 00681550  FUN_00681550

/* AI guess (low): Unk_SetGlobal_0153caa8 - Writes global DAT_0153caa8
   AI guess (low): Wrap_VCall10_Code17_B - vtable slot 0x10 call with code 0x17
   AI guess (low): Global_VCall10Code17_B - Vtable slot 0x10 call with code 0x17 on global */

void FUN_00681550(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 006815d0  Wrap_VCall10_Code17_C

/* AI guess (low): Wrap_NotifyType17_D - Forwards type 0x17 notification via vtable
   AI name (med): forwards type 0x17 notification via vtable */

void Wrap_VCall10_Code17_C(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 00681620  Mem_FreeTag17B

/* AI name (med): allocator free with tag 0x17 */

void Mem_FreeTag17B(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 00681670  Wrap_VCall10_Code17_D

/* AI guess (low): Wrap_CallWithTag0x17 - calls factory virtual with tag 0x17
   AI name (med): factory virtual call with tag 0x17 */

void Wrap_VCall10_Code17_D(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 006816f0  Mem_FreeTag17

/* AI guess (low): Mem_FreeTagged_006816f0 - heap vcall with fixed tag 0x17
   AI name (med): heap vtable call with fixed tag 0x17 */

void Mem_FreeTag17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 00681740  Wrap_Factory_Code17

/* AI guess (low): Wrap_FactoryCall0x17 - vtable slot 0x10 call with size 0x17
   AI name (med): vtable slot 0x10 call with 0x17 */

void Wrap_Factory_Code17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 00681870  Pool_GetCountStride0xA0

/* AI name (med): Returns entry count from range size divided by 0xA0 */

int Pool_GetCountStride0xA0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xa0;
}



// 006818c0  Vec_CountElems58

/* AI name (med): Element count from size difference over 0x58 */

int Vec_CountElems58(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x58;
}



// 00681a90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e473d9;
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



// 00681b10  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47409;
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



// 00681b90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47439;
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



// 00681dc0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xa0) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0xa0,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00681e50  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x58) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x58,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00681ee0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 006821f0  Copy_Field0x44AndClearFlag

/* AI name (med): Copies field 0x44 from source or default, clears flag */

void Copy_Field0x44AndClearFlag(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = uRam00000000;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 00682220  Obj_CopyStateFrom

/* AI name (med): copies field from source object, clears flag byte */

void Obj_CopyStateFrom(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = uRam00000000;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 00682310  FUN_00682310

/* AI guess (low): Wrap_VCall10_2 - vtable slot 0x10 call, no arguments
   AI guess (low): Wrap_VCall10_7 - vtable slot 0x10 call, no arguments
   AI guess (low): Global_VCall10_E - Vtable slot 0x10 call on global object, no args */

void FUN_00682310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00682330  Net_HandleTypedMessage

/* AI name (med): dispatches message by type to buffer handlers */

void Net_HandleTypedMessage(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(in_ECX + 2);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(in_ECX + 0xc);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0x16);
    return;
  }
  Bitset_AppendBit(in_ECX + 0x16);
  return;
}



// 006823a0  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0193e16c;
  *(undefined4 *)(this->name + 4) = param_2;
  puVar1 = (undefined4 *)0x0;
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = '\0';
  this->vftable = PCNetwork::VoteCastMessage::vftable;
  this->name[0xc] = '\x03';
  this->name[0xd] = '\0';
  this->name[0xe] = '\0';
  this->name[0xf] = '\0';
  if (param_3 != (undefined4 *)0x0) {
    puVar1 = param_3 + 0x12;
  }
  *(undefined4 *)(this[1].name + 0x18) = *puVar1;
  *(undefined4 *)(this[1].name + 0x1c) = puVar1[1];
  *(undefined ***)(this->name + 0x14) = vftable;
  pcVar3 = this->name + 0x18;
  for (iVar2 = 0x10; param_3 = param_3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *param_3;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 0x14) = UserIdentifier::vftable;
  *(undefined4 *)(this->name + 0xc) = param_4;
  return;
}



// 00682430  FUN_00682430

/* AI guess (low): Global_CallVtableC - vtable call on global object
   AI guess (low): Wrap_VCall10_8 - vtable call on global object
   AI guess (low): Global_VCall10_F - Vtable slot 0x10 call on global object, no args */

void FUN_00682430(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00682480  Netlib_ProcessMessageType

/* AI name (med): Dispatches on message type 2 to different handlers */

void Netlib_ProcessMessageType(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(in_ECX + 3);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(in_ECX + 2,2);
    return;
  }
  Bitstream_WriteBits(in_ECX + 2,2);
  return;
}



// 006824e0  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0193e170;
  *(undefined4 *)(this->name + 4) = param_2;
  puVar1 = (undefined4 *)0x0;
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = '\0';
  this->vftable = PCNetwork::VoteResultMessage::vftable;
  if (param_3 != (undefined4 *)0x0) {
    puVar1 = param_3 + 0x12;
  }
  *(undefined4 *)(this[1].name + 0x10) = *puVar1;
  *(undefined4 *)(this[1].name + 0x14) = puVar1[1];
  *(undefined ***)(this->name + 0xc) = vftable;
  pcVar3 = this->name + 0x10;
  for (iVar2 = 0x10; param_3 = param_3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *param_3;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 0xc) = UserIdentifier::vftable;
  return;
}



// 00682560  FUN_00682560

/* AI guess (low): Vfunc_Invoke10_Global - Virtual call at slot 0x10 on global object
   AI guess (low): Wrap_VCall10_9 - virtual call slot 0x10 on global object
   AI guess (low): Global_VCall10_G - Vtable slot 0x10 call on global object, no args */

void FUN_00682560(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00682580  NetMsg_HandleByType

/* AI guess (low): NetMsg_HandleByType - Dispatches netlib message by type value
   AI name (med): dispatches netlib message by type value */

void NetMsg_HandleByType(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
    return;
  }
  Wrap_ShiftU64Pair(in_ECX + 2);
  return;
}



// 006825d0  XSession_CreateMirrored

/* AI name (high): Creates mirrored XSession; logs failure error codes */

uint XSession_CreateMirrored(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *in_ECX;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4746e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = *param_1;
  uVar2 = w_ResetEvent(in_ECX + 0x30,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  puVar7 = in_ECX + 0x40;
  iVar3 = Ordinal_5300(5,uVar4,0x10,0,in_ECX + 0x38,puVar7,uVar2);
  if (iVar3 == 0x3e5) {
    uVar5 = 1;
    *(undefined4 *)(in_ECX + 8) = 1;
    *(undefined4 *)(in_ECX + 4) = *param_1;
    *in_ECX = 1;
  }
  else {
    piVar6 = DAT_0193e1e8;
    if (DAT_0193e1e8 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193e1e8 == (int *)0x0) {
        if ((DAT_0193e1e4 & 1) == 0) {
          DAT_0193e1e4 = DAT_0193e1e4 | 1;
          LockFreeList_Push(3,"MirroredSession");
        }
        DAT_0193e1e8 = &DAT_0193e1d8;
      }
      piVar6 = DAT_0193e1e8;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      uVar4 = w_Ordinal_1082();
      Log_PrintFormatted(piVar6,"XSessionCreate failed with error = %08x, extended error = %08x",
                         iVar3,uVar4);
    }
    uVar5 = Flag_ResetByte();
    uVar5 = uVar5 & 0xffffff00;
  }
  ExceptionList = puVar7;
  return uVar5;
}



// 006826f0  Obj_ReleaseTwoRefs

/* AI name (med): releases two refcounted members then base call */

void Obj_ReleaseTwoRefs(void)

{
  LONG LVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e474a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  Obj_DestroyMember24(DAT_01106d90 ^ (uint)(auStack_e + -10));
  if (*(int *)(in_ECX + 0x1c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x1c) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x1c) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x18) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x18) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00682790  Callbacks_NotifyAllOne

/* AI guess (low): Unk_SetupCallbackA - Single helper call, no other logic
   AI name (med): calls six callback slots with argument 1 */

void Callbacks_NotifyAllOne(void)

{
  if (DAT_0193e15c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e15c)(1);
  }
  if (DAT_0193e160 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e160)(1);
  }
  if (DAT_0193e164 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e164)(1);
  }
  if (DAT_0193e168 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e168)(1);
  }
  if (DAT_0193e16c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e16c)(1);
  }
  if (DAT_0193e170 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193e170)(1);
  }
  return;
}



// 00682800  Stub_Empty

/* AI name (med): Empty body */

void Stub_Empty(void)

{
  return;
}



// 00682810  Stub_Empty

/* AI name (med): empty body */

void Stub_Empty(void)

{
  return;
}



// 00682820  Stub_Empty

/* AI name (med): Empty body */

void Stub_Empty(void)

{
  return;
}



// 00682830  Net_AuthorizeGameClient

/* AI name (high): Game client authorization with log text */

undefined1 Net_AuthorizeGameClient(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint3 in_ECX;
  undefined4 unaff_EBX;
  undefined1 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar5 = (undefined1)((uint)unaff_EBX >> 0x18);
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47524;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uStack_10 = (void *)(uint)in_ECX;
  cVar2 = Wrap_ListScanForKey(param_1 + 0xd4,DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  if (cVar2 == '\0') {
    piVar6 = DAT_0193e24c;
    if (DAT_0193e24c == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193e24c == (int *)0x0) {
        if ((DAT_0193e248 & 1) == 0) {
          DAT_0193e248 = DAT_0193e248 | 1;
          puStack_8 = (undefined1 *)0x0;
          LockFreeList_Push(1,"game-client");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_0193e24c = &DAT_0193e23c;
      }
      piVar6 = DAT_0193e24c;
      CritSection_ReleaseRef();
    }
    iVar4 = *piVar6;
    if (((*(char *)(iVar4 + 9) == '\0') && (*(char *)(iVar4 + 10) == '\0')) &&
       (*(char *)(iVar4 + 0xb) == '\0')) {
      ExceptionList = uStack_10;
      return uVar5;
    }
    if (piVar6[1] < *(int *)(iVar4 + 0x6c)) {
      ExceptionList = uStack_10;
      return uVar5;
    }
    pcVar7 = "unable to authorize game client transaction, game client is not available";
  }
  else {
    uVar3 = Thunk_FUN_0065a760(param_1 + 0xd4,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                               &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
    iVar4 = __RTDynamicCast(uVar3);
    cVar2 = Record_IsChanged(param_1 + 0x18);
    if ((cVar2 == '\0') || (cVar2 = Record_IsChanged(param_1 + 0x18), cVar2 == '\0')) {
      iVar1 = *(int *)(param_1 + 0xd0);
      if (iVar1 == 0) {
        if (((*(uint *)(iVar4 + 0xb28) ^ *(uint *)(param_1 + 0x11c)) & *(uint *)(param_1 + 0x120))
            != 0) {
          ExceptionList = uStack_10;
          return 1;
        }
        piVar6 = DAT_0193e228;
        if (DAT_0193e228 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e228 == (int *)0x0) {
            if ((DAT_0193e248 & 4) == 0) {
              DAT_0193e248 = DAT_0193e248 | 4;
              puStack_8 = (undefined1 *)0x2;
              LockFreeList_Push(1,"game-client");
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_0193e228 = (int *)&DAT_0193e21c;
          }
          piVar6 = DAT_0193e228;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 == '\0') {
          ExceptionList = uStack_10;
          return uVar5;
        }
        pcVar7 = "unable to authorize game client set flags transaction, no changes detected";
      }
      else if (iVar1 == 1) {
        if (*(int *)(param_1 + 0x124) != *(int *)(iVar4 + 0xb2c)) {
          ExceptionList = uStack_10;
          return 1;
        }
        piVar6 = DAT_0193e218;
        if (DAT_0193e218 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e218 == (int *)0x0) {
            if ((DAT_0193e248 & 8) == 0) {
              DAT_0193e248 = DAT_0193e248 | 8;
              puStack_8 = (undefined1 *)0x3;
              LockFreeList_Push(1,"game-client");
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_0193e218 = (int *)&DAT_0193e20c;
          }
          piVar6 = DAT_0193e218;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 == '\0') {
          ExceptionList = uStack_10;
          return uVar5;
        }
        pcVar7 = 
        "unable to authorize game client sr application state transaction, no change detected";
      }
      else if (iVar1 == 2) {
        if (*(int *)(param_1 + 0x128) != *(int *)(iVar4 + 0xb30)) {
          ExceptionList = uStack_10;
          return 1;
        }
        piVar6 = DAT_0193e208;
        if (DAT_0193e208 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e208 == (int *)0x0) {
            if ((DAT_0193e248 & 0x10) == 0) {
              DAT_0193e248 = DAT_0193e248 | 0x10;
              puStack_8 = (undefined1 *)0x4;
              LockFreeList_Push(1,"game-client");
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_0193e208 = (int *)&DAT_0193e1fc;
          }
          piVar6 = DAT_0193e208;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 == '\0') {
          ExceptionList = uStack_10;
          return uVar5;
        }
        pcVar7 = "unable to authorize game client game phase state transaction, no change detected";
      }
      else {
        piVar6 = DAT_0193e1f8;
        if (DAT_0193e1f8 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e1f8 == (int *)0x0) {
            if ((DAT_0193e248 & 0x20) == 0) {
              DAT_0193e248 = DAT_0193e248 | 0x20;
              puStack_8 = (undefined1 *)0x5;
              LockFreeList_Push(1,"game-client");
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_0193e1f8 = (int *)&DAT_0193e1ec;
          }
          piVar6 = DAT_0193e1f8;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 == '\0') {
          ExceptionList = uStack_10;
          return uVar5;
        }
        pcVar7 = "unable to authorize game client set flags transaction, unknown change request";
      }
    }
    else {
      piVar6 = DAT_0193e238;
      if (DAT_0193e238 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e238 == (int *)0x0) {
          if ((DAT_0193e248 & 2) == 0) {
            DAT_0193e248 = DAT_0193e248 | 2;
            puStack_8 = (undefined1 *)0x1;
            LockFreeList_Push(1,"game-client");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_0193e238 = &DAT_0193e22c;
        }
        piVar6 = DAT_0193e238;
        CritSection_ReleaseRef();
      }
      iVar4 = *piVar6;
      if (((*(char *)(iVar4 + 9) == '\0') && (*(char *)(iVar4 + 10) == '\0')) &&
         (*(char *)(iVar4 + 0xb) == '\0')) {
        ExceptionList = uStack_10;
        return uVar5;
      }
      if (piVar6[1] < *(int *)(iVar4 + 0x6c)) {
        ExceptionList = uStack_10;
        return uVar5;
      }
      pcVar7 = 
      "unable to authorize game client transaction, requester is not the authority or the corresponding client"
      ;
    }
  }
  Log_PrintFormatted(piVar6,pcVar7);
  ExceptionList = uStack_10;
  return uVar5;
}



// 00682c20  PCNetwork::GameConnection::vf11

void __thiscall PCNetwork::GameConnection::vf11(void)

{
  int *piVar1;
  
  piVar1 = DAT_01278c34;
  Netlib::DyconetConnection::vf11();
  if ((char)piVar1[1] == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00682c3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))();
  return;
}



// 00682c40  PCNetwork::GameConnection::vf0D

undefined4 __thiscall
PCNetwork::GameConnection::vf0D
          (GameConnection *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  GameClient *pGVar1;
  undefined4 uVar2;
  void *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4754b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pGVar1 = (GameClient *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0xbc0,0x20,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (pGVar1 == (GameClient *)0x0) {
    ExceptionList = unaff_ESI;
    return 0;
  }
  uVar2 = GameClient::ctor_dtor
                    (pGVar1,this,uStack_4,unaff_retaddr,param_4,param_2,param_3,param_5,param_6);
  ExceptionList = unaff_ESI;
  return uVar2;
}



// 00682cf0  Query_IsListEmpty

/* AI name (med): returns whether count field is zero */

bool Query_IsListEmpty(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 0;
}



// 00682d00  Query_StateEqualsOne

/* AI name (high): returns field at +0x10 equals 1 */

bool Query_StateEqualsOne(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 1;
}



// 00682d10  Obj_IsStateTwo

/* AI guess (low): Obj_IsStateEqualTwo - Returns whether state field equals 2
   AI name (med): returns whether state field equals 2 */

bool Obj_IsStateTwo(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x10) == 2;
}



// 00682d20  PCNetwork::GameConnection::vf19

void __thiscall PCNetwork::GameConnection::vf19(GameConnection *this)

{
  uint uVar1;
  
  uVar1 = __RTDynamicCast((this->base).field_ca8,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                          &GameClient::RTTI_Type_Descriptor,0);
  this->field_113c = uVar1;
  Auth_SaveKeypairOnChange();
  Wrap_CallVirt90AndReset();
  return;
}



// 00682d60  PCNetwork::GameConnection::vf05

void __thiscall PCNetwork::GameConnection::vf05(GameConnection *this,undefined4 param_2)

{
  if (this->field_0x1152 != '\0') {
    GameConn_ResetRoundState();
  }
  Netlib::DyconetConnection::vf05(&this->base,param_2);
  return;
}



// 00682d90  Net_NotifyMonikerSlot

/* AI guess (low): Net_NotifyMonikerSlot - Compares slot keys, notifies Netlib moniker
   AI name (med): compares slot keys, notifies Netlib moniker */

void Net_NotifyMonikerSlot(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  Moniker local_6c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_6c;
  if (*(char *)(in_ECX + 0x1081) != '\0') {
    if (in_ECX == -0x10d8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(in_ECX + 0x1120);
    }
    if ((*(int *)(param_2 + 0x48) == *piVar1) && (*(int *)(param_2 + 0x4c) == piVar1[1])) {
      uVar2 = 1;
    }
    else {
      if (in_ECX == -0x1088) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(in_ECX + 0x10d0);
      }
      if ((*(int *)(param_2 + 0x48) == *piVar1) && (*(int *)(param_2 + 0x4c) == piVar1[1])) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
    Netlib::Moniker::ctor_dtor
              (&local_6c,*(undefined4 *)(*(int *)(in_ECX + 0xca8) + 0xb08),param_1,uVar2);
    Net_SerializeAndSendBitstream(&local_6c);
  }
  __security_check_cookie(local_4 ^ (uint)&local_6c);
  return;
}



// 00682e40  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47578;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::vftable;
  local_4 = 0;
  DAT_0193e15c = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00682f10  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e475a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193e15c = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00682f90  Netlib::MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::ScalarDtor

MessengerMessageClass<PCNetwork::GameJoinReserveMessage> * __thiscall
Netlib::MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::ScalarDtor
          (MessengerMessageClass<PCNetwork::GameJoinReserveMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00682fc0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e475d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193e160 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00683090  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47608;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193e160 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00683110  Netlib::MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::ScalarDtor

MessengerMessageClass<PCNetwork::GameJoinResponseMessage> * __thiscall
Netlib::MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::ScalarDtor
          (MessengerMessageClass<PCNetwork::GameJoinResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00683140  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47638;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::vftable;
  local_4 = 0;
  DAT_0193e164 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00683210  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47668;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193e164 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00683290  Netlib::PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::Destructor

PipeMessageClass<PCNetwork::GameUserCreateRequestMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::Destructor
          (PipeMessageClass<PCNetwork::GameUserCreateRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006832c0  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall
Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,undefined4 param_2,undefined4 param_3)

{
  UserIdentifier *pUVar1;
  
  *(undefined4 *)(this->base).name = param_2;
  *(undefined4 *)((this->base).name + 4) = param_3;
  (this->base).vftable = PCNetwork::GameUserCreateRequestMessage::vftable;
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  *(undefined ***)((this->base).name + 0xc) = vftable;
  this[2].base.name[0] = '\0';
  this[2].base.name[1] = '\0';
  this[2].base.name[2] = '\0';
  this[2].base.name[3] = -0x80;
  this[1].base.name[0x10] = '\0';
  *(undefined ***)(this[1].base.name + 0xc) = DyconetConnectionIndex::vftable;
  pUVar1 = this + 2;
  (pUVar1->base).name[4] = '\x04';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  memset(this[2].base.name + 8,0,0x40);
  this[2].nonce_hi = 0x80000000;
  *(undefined4 *)&this[3].field_0x44 = 0x80000000;
  this[3].base.name[0] = '\0';
  this[3].base.vftable = PCNetwork::RaceIdentifier::vftable;
  this[3].nonce_lo = 0;
  this[3].nonce_hi = 0;
  this[4].nonce_hi = 0x80000000;
  this[4].nonce_lo = 0;
  this[4].base.name[0] = '\0';
  this[4].base.vftable = DyconetConnectionIdentifier::vftable;
  return this;
}



// 00683370  PCNetwork::GameUserCreateRequestMessage::vf03

void __thiscall PCNetwork::GameUserCreateRequestMessage::vf03(GameUserCreateRequestMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x6d);
  return;
}



// 00683420  Netlib::PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<PCNetwork::GameUserCreateRequestMessage>::CreateMessage
          (PipeMessageClass<PCNetwork::GameUserCreateRequestMessage> *this)

{
  UserIdentifier *pUVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(400,0x6d);
  if (pUVar1 == (UserIdentifier *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)UserIdentifier::ctor_dtor(pUVar1,this,unaff_retaddr);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00683480  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47698;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::RequestVoteMessage>::vftable;
  local_4 = 0;
  DAT_0193e168 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00683580  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e476c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::RequestVoteMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193e168 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00683600  Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>::CreateMessage
          (PipeMessageClass<PCNetwork::RequestVoteMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0xb8,0x7b);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)PCNetwork::RequestVoteMessage::vftable;
  piVar1[0x16] = 0;
  piVar1[0x17] = -0x80000000;
  *(undefined1 *)(piVar1 + 5) = 0;
  piVar1[4] = (int)UserIdentifier::vftable;
  piVar1[0x2a] = 0;
  piVar1[0x2b] = -0x80000000;
  *(undefined1 *)(piVar1 + 0x19) = 0;
  piVar1[0x18] = (int)UserIdentifier::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00683690  Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>::Destructor

PipeMessageClass<PCNetwork::RequestVoteMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>::Destructor
          (PipeMessageClass<PCNetwork::RequestVoteMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006836c0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e476f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::VoteCastMessage>::vftable;
  local_4 = 0;
  DAT_0193e16c = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00683770  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47728;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::VoteCastMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193e16c = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 006837f0  Netlib::PipeMessageClass<PCNetwork::VoteCastMessage>::Destructor

PipeMessageClass<PCNetwork::VoteCastMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::VoteCastMessage>::Destructor
          (PipeMessageClass<PCNetwork::VoteCastMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00683860  Netlib::PipeMessageClass<PCNetwork::VoteCastMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<PCNetwork::VoteCastMessage>::CreateMessage
          (PipeMessageClass<PCNetwork::VoteCastMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x68,0x7c);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[3] = 0;
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  *piVar1 = (int)PCNetwork::VoteCastMessage::vftable;
  piVar1[4] = 3;
  piVar1[0x18] = 0;
  piVar1[0x19] = -0x80000000;
  *(undefined1 *)(piVar1 + 7) = 0;
  piVar1[6] = (int)UserIdentifier::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 006838e0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47758;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::VoteResultMessage>::vftable;
  local_4 = 0;
  DAT_0193e170 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 006839d0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47788;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::VoteResultMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193e170 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00683a50  Netlib::PipeMessageClass<PCNetwork::VoteResultMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<PCNetwork::VoteResultMessage>::CreateMessage
          (PipeMessageClass<PCNetwork::VoteResultMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x7d);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[3] = 0;
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  *piVar1 = (int)PCNetwork::VoteResultMessage::vftable;
  piVar1[0x16] = 0;
  piVar1[0x17] = -0x80000000;
  *(undefined1 *)(piVar1 + 5) = 0;
  piVar1[4] = (int)UserIdentifier::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00683ad0  Netlib::PipeMessageClass<PCNetwork::VoteResultMessage>::Destructor

PipeMessageClass<PCNetwork::VoteResultMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::VoteResultMessage>::Destructor
          (PipeMessageClass<PCNetwork::VoteResultMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00683c50  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  Moniker *pMVar3;
  char *pcVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x12;
  }
  *(undefined4 *)this[1].name = *puVar2;
  *(undefined4 *)(this[1].name + 4) = puVar2[1];
  this->vftable = vftable;
  iVar1 = 0x10;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    param_2 = param_2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *(undefined4 *)pMVar3 = *param_2;
  }
  this->vftable = UserIdentifier::vftable;
  if (param_3 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_3 + 0x12;
  }
  *(undefined4 *)(this[2].name + 0xc) = *puVar2;
  *(undefined4 *)(this[2].name + 0x10) = puVar2[1];
  *(undefined ***)(this[1].name + 8) = vftable;
  pcVar4 = this[1].name + 0xc;
  for (iVar1 = 0x10; param_3 = param_3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar4 = *param_3;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[1].name + 8) = UserIdentifier::vftable;
  return;
}



// 00683e70  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  Moniker *pMVar4;
  char *pcVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_2 + 0x12;
  }
  *(undefined4 *)this[1].name = *puVar3;
  *(undefined4 *)(this[1].name + 4) = puVar3[1];
  this->vftable = vftable;
  iVar2 = 0x10;
  puVar3 = param_2;
  pMVar4 = this;
  while( true ) {
    pMVar4 = (Moniker *)pMVar4->name;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar4 = *puVar3;
  }
  this->vftable = UserIdentifier::vftable;
  if (param_2 == (undefined4 *)0xffffffb0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_2 + 0x26;
  }
  *(undefined4 *)(this[2].name + 0xc) = *puVar3;
  uVar1 = puVar3[1];
  *(undefined ***)(this[1].name + 8) = vftable;
  *(undefined4 *)(this[2].name + 0x10) = uVar1;
  puVar3 = param_2 + 0x15;
  pcVar5 = this[1].name + 0xc;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    pcVar5 = pcVar5 + 4;
  }
  *(undefined ***)(this[1].name + 8) = UserIdentifier::vftable;
  return;
}



// 00683f90  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  Moniker *pMVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x12;
  }
  *(undefined4 *)this[1].name = *puVar1;
  *(undefined4 *)(this[1].name + 4) = puVar1[1];
  this->vftable = vftable;
  iVar2 = 0x10;
  puVar1 = param_2;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar3 = *puVar1;
  }
  this->vftable = Adept::PlayerIdentifier::vftable;
  *(undefined4 *)(this[1].name + 8) = param_2[0x14];
  *(undefined4 *)(this[1].name + 0xc) = param_2[0x15];
  *(undefined4 *)(this[1].name + 0x10) = param_2[0x16];
  *(undefined4 *)(this[1].name + 0x14) = param_2[0x17];
  *(undefined4 *)(this[1].name + 0x18) = param_2[0x18];
  *(undefined4 *)(this[1].name + 0x1c) = param_2[0x19];
  return;
}



// 00684040  Net_TryDispatchByState

/* AI guess (low): Event_TryDispatch - dispatches conditionally based on state
   AI name (med): dispatches conditionally based on state */

void Net_TryDispatchByState(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Wrap_Call0062ED70(param_1);
      return;
    }
  }
  else {
    param_1 = CONCAT31(param_1._1_3_,*(int *)(param_1 + 0x44) == -0x80000000);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      Wrap_Call0062EB40(iVar1);
    }
  }
  return;
}



// 006840a0  List_ClearFreeNodesTag18B

/* AI name (med): frees list nodes with tag 0x18 */

void List_ClearFreeNodesTag18B(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x50);
  while (iVar3 != in_ECX + 0x58) {
    iVar1 = *(int *)(iVar3 + 0x54);
    iVar2 = *(int *)(iVar3 + 0x50);
    *(int *)(iVar1 + 0x50) = iVar2;
    *(int *)(iVar2 + 0x54) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00684100  Util_FillQwordRange

/* AI name (med): Fills 8-byte elements in range from source value */

void Util_FillQwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 00684130  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  Moniker *pMVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x12;
  }
  *(undefined4 *)this[1].name = *puVar1;
  *(undefined4 *)(this[1].name + 4) = puVar1[1];
  this->vftable = vftable;
  iVar2 = 0x10;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    param_2 = param_2 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar3 = *param_2;
  }
  this->vftable = UserIdentifier::vftable;
  *(undefined4 *)(this[1].name + 8) = param_4;
  *(undefined4 *)(this[1].name + 0xc) = param_3;
  return;
}



// 006842f0  PCNetwork::GameJoinReserveMessage::vf03

void __thiscall PCNetwork::GameJoinReserveMessage::vf03(GameJoinReserveMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x6e);
  return;
}



// 00684310  Netlib_MessengerMsg_Build

/* AI name (med): Builds Netlib messenger message from fields */

void Netlib_MessengerMsg_Build(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  MessengerMessage *in_ECX;
  
  Netlib::MessengerMessage::vf04(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Wrap_ReadU64IfZero();
  }
  else {
    Wrap_ShiftU64PairIf(in_ECX + 1);
  }
  pcVar1 = in_ECX[1].portAddress_18.base.name + 0x34;
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(pcVar1,5);
  }
  else {
    Bitstream_WriteBits(pcVar1,5);
  }
  pcVar1 = in_ECX[1].portAddress_18.base.name + 0x38;
  if (*(int *)(param_1 + 4) == 2) {
    Bitstream_ReadDword(pcVar1);
  }
  else {
    BitWriter_Flush32(pcVar1);
  }
  pcVar1 = in_ECX[1].portAddress_18.base.name + 0x3c;
  if (*(int *)(param_1 + 4) == 2) {
    BitReader_Read16(pcVar1);
  }
  else {
    BitStream_Write16Bits(pcVar1);
  }
  puVar2 = &in_ECX[1].portAddress_18.field_48;
  if (*(int *)(param_1 + 4) == 2) {
    Bitstream_ReadU64(puVar2);
    return;
  }
  Math_ShiftU64Pair(puVar2);
  return;
}



// 006843f0  PCNetwork::GameJoinResponseMessage::vf03

void __thiscall PCNetwork::GameJoinResponseMessage::vf03(GameJoinResponseMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x6f);
  return;
}



// 00684440  PCNetwork::GameJoinResponseMessage::ProcessStateUpdate

void __thiscall
PCNetwork::GameJoinResponseMessage::ProcessStateUpdate(GameJoinResponseMessage *this)

{
  Party_ProcessStateUpdate(this);
  return;
}



// 00684450  Messenger_HandleMsgType

/* AI name (med): sets state flags based on message type */

void Messenger_HandleMsgType(int param_1)

{
  void **ppvVar1;
  MessengerMessage *in_ECX;
  
  Netlib::MessengerMessage::vf04(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(in_ECX + 1,3);
  }
  else {
    Bitstream_WriteBits(in_ECX + 1,3);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Bitstream_ReadDword(&in_ECX[1].field_08);
  }
  else {
    BitWriter_Flush32(&in_ECX[1].field_08);
  }
  ppvVar1 = &in_ECX[1].base.field_04;
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(ppvVar1);
    return;
  }
  Bitset_AppendBit(ppvVar1);
  return;
}



// 00684510  PCNetwork::GameUserCreateRequestMessage::vf01

void __thiscall
PCNetwork::GameUserCreateRequestMessage::vf01(GameUserCreateRequestMessage *this,int param_2)

{
  Netlib::Message::vf01((Message *)this,param_2);
  if (*(int *)(param_2 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(this->field_10);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_0062ed70(this->field_60);
  }
  else {
    Wrap_WriteBitsCode5(this->field_60);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_CallFlag3_0062f780(&this->field_a8);
  }
  else {
    Wrap_SetMode3(&this->field_a8);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_Read16x32(this->field_ac);
  }
  else {
    Bitstream_Write16x32(this->field_ac);
  }
  Class_ConditionalAdd(&this->field_ec);
  Net_TryDispatchByState(this->field_f0);
  if (*(int *)(param_2 + 4) == 2) {
    Obj_ForwardByState(&this->field_138);
  }
  else {
    Wrap_CallByModeFlag20(&this->field_138);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_DispatchType3(&this->field_13c);
    Msg_WriteFlagAndQueue(this->field_140);
    return;
  }
  Wrap_SendCode3Variant(&this->field_13c);
  Msg_WriteFlagAndQueue(this->field_140);
  return;
}



// 00684600  Session_CreateMirrored

/* AI name (high): XSessionCreate failed log, MirroredSession state machine */

void Session_CreateMirrored(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  UserIdentifier *pUVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e477be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 8) == 1) {
    if ((char)param_1 != '\0') {
      Net_LogOverlappedWait(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    }
    cVar2 = Check_NotSentinel3E5();
    if (cVar2 != '\0') {
      iVar3 = w_Ordinal_1083();
      if (iVar3 == 0) {
        Obj_SetFields1C50_54(*(undefined4 *)(in_ECX + 0x30),in_ECX + 0x7c,0);
        pUVar4 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
        if (pUVar4 == (UserIdentifier *)0x0) {
          param_1 = 0;
        }
        else {
          param_1 = Netlib::UserIdentifier::ctor_dtor(pUVar4,in_ECX + 4,0);
        }
        List_PushNodeAlloc_00635a30(&param_1);
        *(undefined4 *)(in_ECX + 8) = 2;
      }
      else {
        piVar6 = DAT_0193e260;
        if (DAT_0193e260 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e260 == (int *)0x0) {
            if ((DAT_0193e25c & 1) == 0) {
              DAT_0193e25c = DAT_0193e25c | 1;
              local_4 = 0;
              LockFreeList_Push(3,"MirroredSession");
              local_4 = 0xffffffff;
            }
            DAT_0193e260 = &DAT_0193e250;
          }
          piVar6 = DAT_0193e260;
          CritSection_ReleaseRef();
        }
        iVar1 = *piVar6;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
          uVar5 = w_Ordinal_1082();
          Log_PrintFormatted(piVar6,"XSessionCreate failed with error = %08x, extended error = %08x"
                             ,iVar3,uVar5);
        }
        *(undefined4 *)(in_ECX + 8) = 3;
      }
      Flag_ResetByte();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00684770  Balance_CollectUserStats

/* AI name (high): Team balance logs and per-user stats via dynamic cast */

void Balance_CollectUserStats(int *param_1,int *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  float *local_24;
  int *local_20;
  float *local_1c;
  int *local_18;
  int iStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e477fc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_38;
  ExceptionList = &local_c;
  local_20 = param_1;
  local_18 = param_2;
  local_24 = param_3;
  local_1c = param_4;
  local_30 = 0;
  local_34 = 0.0;
  local_38 = 0;
  local_2c = 0.0;
  iVar3 = Obj_GetNestedPtrPlus8(DAT_01106d90 ^ (int)register0x00000010 - 0x48U);
  if (iVar3 == 0) {
    piVar5 = DAT_0193e270;
    if (DAT_0193e270 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193e270 == (int *)0x0) {
        if ((DAT_0193e280 & 2) == 0) {
          DAT_0193e280 = DAT_0193e280 | 2;
          local_4 = (int *)0x1;
          LockFreeList_Push(1,"teamBalance");
          local_4 = (int *)0xffffffff;
        }
        DAT_0193e270 = &DAT_0193e264;
      }
      piVar5 = DAT_0193e270;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar5;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
      Log_PrintFormatted(piVar5,"Balance> User map is NULL");
    }
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x54);
    iVar3 = iVar3 + 0x60;
    local_28 = iVar3;
    if (iVar6 != iVar3) {
      do {
        iVar4 = __RTDynamicCast(*(undefined4 *)(iVar6 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar6 = *(int *)(iVar6 + 0x54);
        if (iVar4 == -0x148) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(iVar4 + 0x18c);
        }
        iVar1 = *piVar5;
        if (iVar1 != -0x80000000) {
          if (iVar1 == 0) {
            iStack_14 = *(int *)(iVar4 + 0x134);
            local_30 = local_30 + 1;
            if (iStack_14 == -0x80000000) {
              iStack_14 = 8;
            }
            fVar2 = (float)iStack_14;
            if (iStack_14 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            local_34 = fVar2 + local_34;
          }
          else if (iVar1 == 1) {
            local_38 = local_38 + 1;
            iStack_14 = *(int *)(iVar4 + 0x134);
            if (iStack_14 == -0x80000000) {
              iStack_14 = 8;
            }
            fVar2 = (float)iStack_14;
            if (iStack_14 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            local_2c = fVar2 + local_2c;
          }
          else {
            piVar5 = DAT_0193e284;
            if (DAT_0193e284 == (int *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193e284 == (int *)0x0) {
                if ((DAT_0193e280 & 1) == 0) {
                  DAT_0193e280 = DAT_0193e280 | 1;
                  local_4 = DAT_0193e284;
                  LockFreeList_Push(2,"teamBalance");
                  local_4 = (int *)0xffffffff;
                }
                DAT_0193e284 = &DAT_0193e274;
              }
              piVar5 = DAT_0193e284;
              CritSection_ReleaseRef();
            }
            iVar3 = *piVar5;
            if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
                (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
              Log_PrintFormatted(piVar5,"Balance> UserID%0x is on an invalid team",
                                 *(undefined4 *)(iVar4 + 0xa0),*(undefined4 *)(iVar4 + 0xa4));
            }
            iVar3 = local_28;
          }
        }
      } while (iVar6 != iVar3);
    }
  }
  *local_20 = local_30;
  *local_18 = local_38;
  *local_24 = local_34;
  *local_1c = local_2c;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_38);
  return;
}



// 00684a30  PCNetwork::TeamIdentifier::ctor_dtor

void __thiscall
PCNetwork::TeamIdentifier::ctor_dtor(TeamIdentifier *this,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_50;
  undefined **ppuStack_4c;
  undefined1 uStack_48;
  int iStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_50;
  local_50 = param_3;
  iVar3 = Obj_GetNestedPtrPlus8();
  if (((this->field_68 == 7) && (cVar2 = Obj_GetFlagAF8(), cVar2 != '\0')) && (iVar3 != 0)) {
    iVar1 = *(int *)(iVar3 + 0x54);
    while (iVar1 != iVar3 + 0x60) {
      iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &GameUser::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(iVar1 + 0x54);
      if (iVar4 != param_2) {
        if (iVar4 == -0x1f8) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(iVar4 + 0x240);
        }
        if ((*(int *)(param_2 + 0x240) == *piVar5) && (*(int *)(param_2 + 0x244) == piVar5[1])) {
          ppuStack_4c = vftable;
          if (iVar4 == -0x148) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(iVar4 + 0x18c);
          }
          iStack_8 = *piVar5;
          uStack_48 = 0;
          if ((iStack_8 == 0) || (iStack_8 == 1)) {
            Copy_Field0x44AndClearFlag(&ppuStack_4c);
            __security_check_cookie(local_4 ^ (uint)&local_50);
            return;
          }
        }
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_50);
  return;
}



// 00684b30  Net_RegisterMessageTypes

/* AI name (high): creates Netlib message types by name */

void Net_RegisterMessageTypes(void)

{
  AbstractMessageClass *pAVar1;
  AbstractMessageClass *pAVar2;
  AbstractMessageClass *pAVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47872;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar8 = 0x17;
  uVar7 = 0x10;
  pAVar1 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"GameJoinReserveMessage");
  }
  uVar6 = 0x17;
  uVar5 = 0x10;
  local_c = (void *)0xffffffff;
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar7,uVar8,pAVar1);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"GameJoinResponseMessage");
  }
  uVar8 = 0x17;
  uVar7 = 0x10;
  pAVar2 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar5,uVar6,pAVar1);
  if (pAVar2 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar2,"GameUserCreateRequestMessage");
  }
  uVar5 = 0x17;
  pAVar1 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar7,uVar8,pAVar2,uVar6,pAVar1,0xffffffff);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"RequestVoteMessage");
  }
  pvVar4 = (void *)0x17;
  uVar7 = 0x10;
  uVar8 = 0xffffffff;
  pAVar3 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10);
  if (pAVar3 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar3,"VoteCastMessage");
  }
  pAVar1 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))
                     (0x10,0x17,uVar7,pvVar4,pAVar3,uVar5,pAVar1,0xffffffff,pAVar2,uVar8);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"VoteResultMessage");
  }
  ExceptionList = pvVar4;
  return;
}



// 00684cc0  Net_CountUsersByTeam

/* AI name (med): counts users via RTTI cast */

void Net_CountUsersByTeam(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    puVar4 = param_1;
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  iVar2 = Obj_GetNestedPtrPlus8();
  iVar1 = *(int *)(iVar2 + 0x54);
  while (iVar1 != iVar2 + 0x60) {
    iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    iVar1 = *(int *)(iVar1 + 0x54);
    if (*(int *)(iVar3 + 0x18c) != -0x80000000) {
      param_1[*(int *)(iVar3 + 0x18c)] = param_1[*(int *)(iVar3 + 0x18c)] + 1;
    }
  }
  return;
}



// 00684d30  Net_AveragePingAllUsers

/* AI name (high): averages ping over users, skips invalid value */

uint * Net_AveragePingAllUsers(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  iVar2 = Obj_GetNestedPtrPlus8();
  iVar1 = *(int *)(iVar2 + 0x54);
  while (iVar1 != iVar2 + 0x60) {
    iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    iVar1 = *(int *)(iVar1 + 0x54);
    if (*(int *)(iVar3 + 0x134) != -0x80000000) {
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + *(int *)(iVar3 + 0x134);
    }
  }
  *param_1 = 0x80000000;
  if (uVar5 != 0) {
    *param_1 = uVar4 / uVar5;
  }
  return param_1;
}



// 00684db0  Users_GetMaxSeqNumber

/* AI guess (low): Users_MaxSeqNumber - scans user list for maximum field value
   AI name (med): scans user list for maximum field value */

uint * Users_GetMaxSeqNumber(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0x80000000;
  iVar3 = Obj_GetNestedPtrPlus8();
  iVar1 = *(int *)(iVar3 + 0x54);
  while (iVar1 != iVar3 + 0x60) {
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    uVar2 = *(uint *)(iVar4 + 0x134);
    iVar1 = *(int *)(iVar1 + 0x54);
    if ((uVar2 != 0x80000000) && ((*param_1 == 0x80000000 || (*param_1 < uVar2)))) {
      *param_1 = uVar2;
    }
  }
  return param_1;
}



// 00684e20  Party_FindMinUserId

/* AI name (med): Scans user list for minimum non-sentinel id */

uint * Party_FindMinUserId(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0x80000000;
  iVar3 = Obj_GetNestedPtrPlus8();
  iVar1 = *(int *)(iVar3 + 0x54);
  while (iVar1 != iVar3 + 0x60) {
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    uVar2 = *(uint *)(iVar4 + 0x134);
    iVar1 = *(int *)(iVar1 + 0x54);
    if ((uVar2 != 0x80000000) && ((*param_1 == 0x80000000 || (uVar2 < *param_1)))) {
      *param_1 = uVar2;
    }
  }
  return param_1;
}



// 00684e90  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,int param_2)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined **ppuStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined **ppuStack_c0;
  undefined1 uStack_bc;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e478ac;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_e4;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0xf4U;
  ExceptionList = &local_c;
  piVar8 = DAT_0193e2a8;
  local_e4 = this;
  if (DAT_0193e2a8 == (int *)0x0) {
    CritSect_EnterAddRef(uVar6);
    if (DAT_0193e2a8 == (int *)0x0) {
      if ((DAT_0193e2a4 & 1) == 0) {
        DAT_0193e2a4 = DAT_0193e2a4 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193e2a8 = &DAT_0193e298;
    }
    piVar8 = DAT_0193e2a8;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar8;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar8[1])) {
    local_e0 = *(undefined4 *)(param_2 + 0xbc);
    if (*(char *)(param_2 + 0x6c) == '\0') {
      (*(code *)**(undefined4 **)(param_2 + 0x68))();
    }
    local_dc = *(undefined4 *)(param_2 + 0xb8);
    if (*(char *)(param_2 + 0x1c) == '\0') {
      (*(code *)**(undefined4 **)(param_2 + 0x18))();
    }
    Log_PrintFormatted(piVar8,
                       "Received GameJoinReserve message from %s, reserving %u slots on behalf of %s, sequence number %u"
                       ,param_2 + 0x1c,local_dc,param_2 + 0x6c,local_e0);
    this = local_e4;
  }
  cVar4 = Obj_GetFlagAF8();
  if (cVar4 == '\0') {
    uVar7 = 3;
  }
  else {
    iVar2 = *(int *)(this[0x31].base.name + 0xc);
    if ((iVar2 == 0) || (iVar2 == 1)) {
      uStack_14 = *(undefined4 *)(param_2 + 0xcc);
      uStack_18 = *(undefined4 *)(param_2 + 200);
      iVar2 = *(int *)(param_2 + 0xb8);
      uStack_5c = 0;
      ppuStack_60 = vftable;
      cVar4 = (**(code **)((int)(this->base).vftable + 0x50))(&ppuStack_60);
      if (cVar4 == '\0') {
        sVar1 = *(short *)(param_2 + 0xc0);
        sVar5 = Checksum_XorFourShorts();
        if (sVar1 == sVar5) {
          if (iVar2 == 0) {
            uVar7 = 0;
          }
          else {
            cVar4 = Net_ReserveSlotsForClient(iVar2,param_2 + 0x68);
            uVar7 = (uint)(cVar4 == '\0');
          }
        }
        else {
          uVar7 = 2;
        }
      }
      else {
        uVar7 = 5;
      }
    }
    else {
      uVar7 = 4;
    }
  }
  piVar8 = DAT_0193e294;
  if (DAT_0193e294 == (int *)0x0) {
    CritSect_EnterAddRef(uVar6);
    if (DAT_0193e294 == (int *)0x0) {
      if ((DAT_0193e2a4 & 2) == 0) {
        DAT_0193e2a4 = DAT_0193e2a4 | 2;
        local_4 = 1;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193e294 = &DAT_0193e288;
    }
    piVar8 = DAT_0193e294;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar8;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar8[1])) {
    Log_PrintFormatted(piVar8,"Returning result of %s",(&PTR_s_okay_to_join_010ff5d8)[uVar7]);
  }
  uStack_68 = *(undefined4 *)(param_2 + 0xbc);
  if ((this[0x15].base.name[0x38] == '\0') && (this[0x15].field_0x46 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  uStack_6c = !bVar3;
  uStack_d4 = DAT_0193e160;
  uStack_d0 = 0;
  uStack_cc = 0x80000000;
  uStack_c8 = 0;
  uStack_c4 = 0x80000000;
  uStack_bc = 0;
  ppuStack_c0 = PortAddress::vftable;
  uStack_7c = 0x80000000;
  uStack_78 = 0;
  uStack_74 = 0x80000000;
  ppuStack_d8 = PCNetwork::GameJoinResponseMessage::vftable;
  uStack_70 = uVar7;
  Messenger_SendAndLog(&ppuStack_d8,param_2 + 0x18);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_e4);
  return;
}



// 006851c0  GameUser_TryAdd

/* AI name (high): game-user authorization, already-available message */

bool GameUser_TryAdd(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  undefined *puVar8;
  char local_1d;
  uint auStack_1c [2];
  uint auStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47972;
  local_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)(param_1 + 0xd8);
    ExceptionList = &local_c;
    cVar3 = Wrap_Call_0065bc70(puVar1,DAT_01106d90 ^ (uint)(auStack_14 + -7));
    if (cVar3 != '\0') {
      piVar7 = DAT_0193e34c;
      if (DAT_0193e34c == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e34c == (int *)0x0) {
          if ((DAT_0193e348 & 1) == 0) {
            DAT_0193e348 = DAT_0193e348 | 1;
            uStack_4 = 0;
            LockFreeList_Push(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e34c = &DAT_0193e33c;
        }
        piVar7 = DAT_0193e34c;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar7;
      if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
         (*(char *)(iVar2 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return false;
      }
      if (piVar7[1] < *(int *)(iVar2 + 0x6c)) {
        ExceptionList = local_c;
        return false;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      Log_PrintFormatted(piVar7,"unable to authorize game user add, user %s is already available",
                         param_1 + 0xdc);
      ExceptionList = local_c;
      return false;
    }
    cVar3 = Record_IsChanged(in_ECX + 0xafc);
    if (cVar3 != '\0') {
      piVar7 = DAT_0193e338;
      if (DAT_0193e338 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e338 == (int *)0x0) {
          if ((DAT_0193e348 & 2) == 0) {
            DAT_0193e348 = DAT_0193e348 | 2;
            uStack_4 = 1;
            LockFreeList_Push(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e338 = &DAT_0193e32c;
        }
        piVar7 = DAT_0193e338;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar7;
      if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
         (*(char *)(iVar2 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return false;
      }
      if (piVar7[1] < *(int *)(iVar2 + 0x6c)) {
        ExceptionList = local_c;
        return false;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      Log_PrintFormatted(piVar7,
                         "unable to authorize game user add, user %s request is not from the authority"
                         ,param_1 + 0xdc);
      ExceptionList = local_c;
      return false;
    }
  }
  else {
    if ((((((iVar2 != 1) && (iVar2 != 3)) && (iVar2 != 2)) && ((iVar2 != 10 && (iVar2 != 4)))) &&
        (iVar2 != 5)) &&
       (((iVar2 != 6 && (iVar2 != 7)) && ((iVar2 != 8 && ((iVar2 != 9 && (iVar2 != 0xb)))))))) {
      return false;
    }
    puVar1 = (undefined4 *)(param_1 + 0xd8);
    ExceptionList = &local_c;
    cVar3 = Wrap_Call_0065bc70(puVar1,DAT_01106d90 ^ (uint)(auStack_14 + -7));
    if (cVar3 == '\0') {
      piVar7 = DAT_0193e328;
      if (DAT_0193e328 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e328 == (int *)0x0) {
          if ((DAT_0193e348 & 4) == 0) {
            DAT_0193e348 = DAT_0193e348 | 4;
            uStack_4 = 2;
            LockFreeList_Push(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e328 = &DAT_0193e31c;
        }
        piVar7 = DAT_0193e328;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar7;
      if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
         (*(char *)(iVar2 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return false;
      }
      if (piVar7[1] < *(int *)(iVar2 + 0x6c)) {
        ExceptionList = local_c;
        return false;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      Log_PrintFormatted(piVar7,"unable to authorize game user transaction: %s is not available",
                         param_1 + 0xdc);
      ExceptionList = local_c;
      return false;
    }
    uVar4 = Wrap_Tree_FindValueOrZero(puVar1);
    iVar5 = __RTDynamicCast(uVar4,0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    uVar4 = Thunk_FUN_0065a760(iVar5 + 0xa8,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                               &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
    iVar6 = __RTDynamicCast(uVar4);
    puVar1 = (undefined4 *)(param_1 + 0x18);
    cVar3 = Obj_CompareSessionRecords(puVar1);
    if (cVar3 == '\0') {
      cVar3 = Obj_CompareSessionRecords(puVar1);
      if ((cVar3 == '\0') &&
         ((*(int *)(in_ECX + 0x10) == 0 || (cVar3 = Net_IsLoggedInUser(), cVar3 == '\0')))) {
        piVar7 = DAT_0193e308;
        if (DAT_0193e308 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e308 == (int *)0x0) {
            if ((DAT_0193e348 & 8) == 0) {
              DAT_0193e348 = DAT_0193e348 | 8;
              uStack_4 = 3;
              LockFreeList_Push(1,"game-user");
              uStack_4 = 0xffffffff;
            }
            DAT_0193e308 = &DAT_0193e2fc;
          }
          piVar7 = DAT_0193e308;
          CritSection_ReleaseRef();
        }
        iVar2 = *piVar7;
        if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
           (*(char *)(iVar2 + 0xb) == '\0')) {
          ExceptionList = local_c;
          return false;
        }
        if (piVar7[1] < *(int *)(iVar2 + 0x6c)) {
          ExceptionList = local_c;
          return false;
        }
        if (*(char *)(iVar6 + 0xe8) == '\0') {
          (*(code *)**(undefined4 **)(iVar6 + 0xe4))();
        }
        if (*(char *)(in_ECX + 0xb00) == '\0') {
          (*(code *)**(undefined4 **)(in_ECX + 0xafc))();
        }
        if (*(char *)(param_1 + 0x1c) == '\0') {
          (**(code **)*puVar1)();
        }
        Log_PrintFormatted(piVar7,
                           "unable to authorize game user transaction: request from %s does not come from authority %s or user client %s"
                           ,(char *)(param_1 + 0x1c),(char *)(in_ECX + 0xb00),(char *)(iVar6 + 0xe8)
                          );
        ExceptionList = local_c;
        return false;
      }
    }
    if (iVar2 == 3) {
      cVar3 = Obj_CompareKeyField44(param_1 + 0x254);
      if (cVar3 != '\0') {
        ExceptionList = local_c;
        return (bool)cVar3;
      }
      puVar8 = DAT_0193e318;
      if (DAT_0193e318 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e318 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x10) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x10;
            uStack_4 = 4;
            LockFreeList_Push(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e318 = &DAT_0193e30c;
        }
        puVar8 = DAT_0193e318;
        CritSection_ReleaseRef();
      }
      cVar3 = Obj_HasPendingWork();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = Obj_ReleaseIfUnset();
      uVar4 = Obj_ReleaseIfUnset(uVar4);
      Log_PrintFormatted(puVar8,"unable to authorize game user race change: %s races %s match",uVar4
                        );
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 10) {
      cVar3 = Obj_CompareField0x44(param_1 + 0x20c);
      if (cVar3 != '\0') {
        ExceptionList = local_c;
        return (bool)cVar3;
      }
      puVar8 = DAT_0193e2f8;
      if (DAT_0193e2f8 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e2f8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x20) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x20;
            uStack_4 = 5;
            LockFreeList_Push(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2f8 = &DAT_0193e2ec;
        }
        puVar8 = DAT_0193e2f8;
        CritSection_ReleaseRef();
      }
      cVar3 = Obj_HasPendingWork();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = Obj_ReleaseIfUnset();
      uVar4 = Obj_ReleaseIfUnset(uVar4);
      Log_PrintFormatted(puVar8,"unable to authorize game user team change: %s teams %s match",uVar4
                        );
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 2) {
      Net_CountUsersByTeam(auStack_14,2);
      if (auStack_14[*(int *)(param_1 + 0x250)] < 9) {
        local_1d = Obj_CompareField0x44(param_1 + 0x20c);
        if (local_1d != '\0') {
          ExceptionList = local_c;
          return (bool)local_1d;
        }
      }
      else {
        local_1d = '\0';
      }
      puVar8 = DAT_0193e2e8;
      if (DAT_0193e2e8 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e2e8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x40) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x40;
            uStack_4 = 6;
            LockFreeList_Push(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2e8 = &DAT_0193e2dc;
        }
        puVar8 = DAT_0193e2e8;
        CritSection_ReleaseRef();
      }
      cVar3 = Obj_HasPendingWork();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return (bool)local_1d;
      }
      uVar4 = Obj_ReleaseIfUnset();
      uVar4 = Obj_ReleaseIfUnset(uVar4);
      Log_PrintFormatted(puVar8,"unable to authorize game user team change: %s teams %s match",uVar4
                        );
      ExceptionList = local_c;
      return (bool)local_1d;
    }
    if (iVar2 == 4) {
      if (*(char *)(iVar5 + 0x1f1) != *(char *)(param_1 + 0x29c)) {
        ExceptionList = local_c;
        return true;
      }
      puVar8 = DAT_0193e2d8;
      if (DAT_0193e2d8 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e2d8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x80) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x80;
            uStack_4 = 7;
            LockFreeList_Push(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2d8 = &DAT_0193e2cc;
        }
        puVar8 = DAT_0193e2d8;
        CritSection_ReleaseRef();
      }
      cVar3 = Obj_HasPendingWork();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = Obj_ReleaseIfUnset(*(undefined1 *)(iVar5 + 0x1f1));
      Log_PrintFormatted(puVar8,
                         "unable to authorize game user loaded change: %s player loaded %d match",
                         uVar4);
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 0xb) {
      if (*(char *)(iVar5 + 499) != *(char *)(param_1 + 0x29f)) {
        ExceptionList = local_c;
        return true;
      }
      puVar8 = DAT_0193e2c8;
      if (DAT_0193e2c8 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e2c8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x100) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x100;
            uStack_4 = 8;
            LockFreeList_Push(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2c8 = &DAT_0193e2bc;
        }
        puVar8 = DAT_0193e2c8;
        CritSection_ReleaseRef();
      }
      cVar3 = Obj_HasPendingWork();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = Obj_ReleaseIfUnset(*(undefined1 *)(iVar5 + 499));
      Log_PrintFormatted(puVar8,
                         "unable to authorize game user loaded change: %s player has fever %d match"
                         ,uVar4);
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 5) {
      if (*(char *)(iVar5 + 0x1f2) != *(char *)(param_1 + 0x29d)) {
        ExceptionList = local_c;
        return true;
      }
      puVar8 = DAT_0193e2b8;
      if (DAT_0193e2b8 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e2b8 == (undefined *)0x0) {
          if ((DAT_0193e348 & 0x200) == 0) {
            DAT_0193e348 = DAT_0193e348 | 0x200;
            uStack_4 = 9;
            LockFreeList_Push(1,"game-user");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e2b8 = &DAT_0193e2ac;
        }
        puVar8 = DAT_0193e2b8;
        CritSection_ReleaseRef();
      }
      cVar3 = Obj_HasPendingWork();
      if (cVar3 == '\0') {
        ExceptionList = local_c;
        return false;
      }
      uVar4 = Obj_ReleaseIfUnset(*(undefined1 *)(iVar5 + 0x1f2));
      Log_PrintFormatted(puVar8,
                         "unable to authorize game user biped bound change: %s biped bound %d match"
                         ,uVar4);
      ExceptionList = local_c;
      return false;
    }
    if (iVar2 == 1) {
      ExceptionList = local_c;
      return true;
    }
    if (((iVar2 != 6) && (iVar2 != 7)) && (iVar2 != 8)) {
      ExceptionList = local_c;
      return iVar2 == 9;
    }
  }
  ExceptionList = local_c;
  return true;
}



// 00685a70  PCNetwork::GameConnection::vf0A

char __thiscall PCNetwork::GameConnection::vf0A(GameConnection *this,int *param_2,char param_3)

{
  uint uVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined *puVar9;
  bool bVar10;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e479ba;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = this->field_113c;
  iVar4 = __RTDynamicCast(param_2,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                          &GameClient::RTTI_Type_Descriptor,0,
                          DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (*(int *)(uVar1 + 0xb2c) == *(int *)(iVar4 + 0xb2c)) {
    if ((param_3 == '\0') && (cVar3 = (**(code **)(*param_2 + 8))(), cVar3 == '\0')) {
      piVar8 = DAT_0193e36c;
      if (DAT_0193e36c == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e36c == (int *)0x0) {
          if ((DAT_0193e37c & 2) == 0) {
            DAT_0193e37c = DAT_0193e37c | 2;
            uStack_4 = 1;
            LockFreeList_Push(1,"pick-best-authority");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e36c = &DAT_0193e360;
        }
        piVar8 = DAT_0193e36c;
        CritSection_ReleaseRef();
      }
      iVar4 = *piVar8;
      if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
          (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar8[1])) {
        if ((char)param_2[1] == '\0') {
          (**(code **)*param_2)();
        }
        Log_PrintFormatted(piVar8,
                           "%s not valid for migration because server isn\'t leaving and client isn\'t ready"
                           ,param_2 + 1);
      }
      param_3 = 0;
    }
    else {
      bVar10 = param_3 != '\0';
      param_3 = 1;
      if (((bVar10) && (DAT_019401c8 == 7)) &&
         ((cVar3 = Net_IsLoggedInUser(), cVar3 != '\0' && (DAT_01940f64 == '\0')))) {
        iVar5 = Obj_GetNestedPtrPlusD0();
        iVar4 = *(int *)(iVar5 + 0xbc);
        do {
          if (iVar4 == iVar5 + 0xc4) goto LAB_00685d6a;
          piVar8 = (int *)(iVar4 + 0xb8);
          iVar4 = *(int *)(iVar4 + 0xbc);
          if (*(char *)(*piVar8 + 0x16c) == '\0') {
            iVar6 = Mem_CompareBytesN_00636b90(*piVar8 + 0x178,param_2 + 0x5e,6);
            cVar3 = iVar6 == 0;
          }
          else {
            cVar3 = (char)param_2[0x5b];
          }
        } while (cVar3 == '\0');
        puVar9 = DAT_0193e35c;
        if (DAT_0193e35c == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e35c == (undefined *)0x0) {
            if ((DAT_0193e37c & 4) == 0) {
              DAT_0193e37c = DAT_0193e37c | 4;
              uStack_4 = 2;
              LockFreeList_Push(1,"pick-best-authority");
              uStack_4 = 0xffffffff;
            }
            DAT_0193e35c = &DAT_0193e350;
          }
          puVar9 = DAT_0193e35c;
          CritSection_ReleaseRef();
        }
        cVar3 = Obj_HasPendingWork();
        if (cVar3 != '\0') {
          uVar7 = Obj_ReleaseIfUnset();
          Log_PrintFormatted(puVar9,
                             "%s not valid for migration because we are their party leader and we\'re leaving the game"
                             ,uVar7);
        }
        param_3 = 0;
      }
    }
  }
  else {
    piVar8 = DAT_0193e380;
    if (DAT_0193e380 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193e380 == (int *)0x0) {
        if ((DAT_0193e37c & 1) == 0) {
          DAT_0193e37c = DAT_0193e37c | 1;
          uStack_4 = 0;
          LockFreeList_Push(1,"pick-best-authority");
          uStack_4 = 0xffffffff;
        }
        DAT_0193e380 = &DAT_0193e370;
      }
      piVar8 = DAT_0193e380;
      CritSection_ReleaseRef();
    }
    iVar5 = *piVar8;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar8[1])) {
      puVar9 = (&PTR_s_unknown_01100010)[*(int *)(iVar4 + 0xb2c)];
      puVar2 = (&PTR_s_unknown_01100010)[*(int *)(uVar1 + 0xb2c)];
      if ((char)param_2[1] == '\0') {
        (**(code **)*param_2)();
      }
      Log_PrintFormatted(piVar8,
                         "%s not valid for migration because server is in state %s and client is in state %s"
                         ,param_2 + 1,puVar2,puVar9);
    }
    param_3 = 0;
  }
LAB_00685d6a:
  ExceptionList = local_c;
  return param_3;
}



// 00685d80  Net_ProcessVoteResult

/* AI name (high): logs 'received vote result' and forwards user state */

void Net_ProcessVoteResult(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e479ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_0193e394;
  if (DAT_0193e394 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    if (DAT_0193e394 == (int *)0x0) {
      if ((DAT_0193e390 & 1) == 0) {
        DAT_0193e390 = DAT_0193e390 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e394 = &DAT_0193e384;
    }
    piVar4 = DAT_0193e394;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"%s: received vote result",*(undefined4 *)(in_ECX + 0x6f8));
  }
  if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
    uVar5 = 0;
    cVar2 = Wrap_Call_0065bc70(param_1 + 0x10);
    if (cVar2 != '\0') {
      uVar5 = Wrap_Tree_FindValueOrZero(param_1 + 0x10);
      uVar5 = __RTDynamicCast(uVar5,0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    }
    if ((*(int *)(param_1 + 0x58) == 0) && (*(int *)(param_1 + 0x5c) == -0x80000000)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    Shell_ReadConfigString(uVar5,uVar3);
  }
  ExceptionList = local_c;
  return;
}



// 00685eb0  Net_AllClientsReady

/* AI name (med): Checks every dyconet client flag and state */

undefined1 Net_AllClientsReady(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar3 = 1;
  iVar1 = Obj_GetNestedPtrPlusD0();
  iVar4 = *(int *)(iVar1 + 0xbc);
  if (iVar4 != iVar1 + 0xc4) {
    uVar3 = 1;
    do {
      iVar2 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0xb8),0,
                              &Netlib::DyconetClient::RTTI_Type_Descriptor,
                              &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar4 = *(int *)(iVar4 + 0xbc);
      if ((*(char *)(iVar2 + 0x1b0) == '\0') && (*(int *)(iVar2 + 0xb2c) != 3)) {
        uVar3 = 0;
      }
    } while (iVar4 != iVar1 + 0xc4);
  }
  return uVar3;
}



// 00685f80  Netlib::MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::CreateMessage

int * __thiscall
Netlib::MessengerMessageClass<PCNetwork::GameJoinReserveMessage>::CreateMessage
          (MessengerMessageClass<PCNetwork::GameJoinReserveMessage> *this)

{
  int *piVar1;
  int unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0xd0,0x6e);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)this;
    piVar1[2] = 0;
    piVar1[3] = -0x80000000;
    piVar1[4] = 0;
    piVar1[5] = -0x80000000;
    *(undefined1 *)(piVar1 + 7) = 0;
    piVar1[6] = (int)PortAddress::vftable;
    piVar1[0x17] = -0x80000000;
    piVar1[0x18] = 0;
    piVar1[0x19] = -0x80000000;
    *piVar1 = (int)PCNetwork::GameJoinReserveMessage::vftable;
    piVar1[0x2c] = 0;
    piVar1[0x2d] = -0x80000000;
    *(undefined1 *)(piVar1 + 0x1b) = 0;
    piVar1[0x1a] = (int)DyconetConnectionIdentifier::vftable;
  }
  (**(code **)(*piVar1 + 0x10))(unaff_EBX);
  if (*(char *)(unaff_EBX + 0x31) == '\0') {
    return piVar1;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x6e);
  return (int *)0x0;
}



// 00686030  Netlib::MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::CreateMessage

int * __thiscall
Netlib::MessengerMessageClass<PCNetwork::GameJoinResponseMessage>::CreateMessage
          (MessengerMessageClass<PCNetwork::GameJoinResponseMessage> *this)

{
  int *piVar1;
  int unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x78,0x6f);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)this;
    piVar1[2] = 0;
    piVar1[3] = -0x80000000;
    piVar1[4] = 0;
    piVar1[5] = -0x80000000;
    *(undefined1 *)(piVar1 + 7) = 0;
    piVar1[6] = (int)PortAddress::vftable;
    piVar1[0x17] = -0x80000000;
    piVar1[0x18] = 0;
    piVar1[0x19] = -0x80000000;
    *piVar1 = (int)PCNetwork::GameJoinResponseMessage::vftable;
    piVar1[0x1a] = 6;
  }
  (**(code **)(*piVar1 + 0x10))(unaff_EBX);
  if (*(char *)(unaff_EBX + 0x31) == '\0') {
    return piVar1;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x6f);
  return (int *)0x0;
}



// 006860d0  List_ClearNodes0x18

/* AI name (med): frees 0x18-byte nodes, decrements count */

void List_ClearNodes0x18(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x50);
  while (iVar3 != in_ECX + 0x58) {
    iVar1 = *(int *)(iVar3 + 0x54);
    iVar2 = *(int *)(iVar3 + 0x50);
    *(int *)(iVar1 + 0x50) = iVar2;
    *(int *)(iVar2 + 0x54) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00686260  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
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



// 00686310  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,void *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
          char param_6)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = param_3;
  this->vftable = param_2;
  *(undefined4 *)(this->name + 4) = param_4;
  if (param_5 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_5 + 0x12;
  }
  *(undefined4 *)(this[1].name + 0x10) = *puVar1;
  *(undefined4 *)(this[1].name + 0x14) = puVar1[1];
  *(undefined ***)(this->name + 0xc) = vftable;
  pcVar3 = this->name + 0x10;
  puVar1 = param_5;
  for (iVar2 = 0x10; puVar1 = puVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *puVar1;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 0xc) = Adept::PlayerIdentifier::vftable;
  puVar1 = param_5 + 0x14;
  pcVar3 = this[1].name + 0x18;
  for (iVar2 = 0x3a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    pcVar3 = pcVar3 + 4;
  }
  this[4].name[0x34] = param_6;
  this[4].name[0x35] = '\0';
  return;
}



// 00686380  Moniker_CreateAndLink

/* AI name (med): allocates Netlib moniker, links owner */

void Moniker_CreateAndLink(void)

{
  int iVar1;
  Moniker *pMVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xac);
  pMVar2 = (Moniker *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x18);
  if (pMVar2 == (Moniker *)0x0) {
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(pMVar2,unaff_EBX,iVar1,in_ECX + 0x58);
  *(undefined4 *)(iVar1 + 0x50) = uVar3;
  *(undefined4 *)(in_ECX + 0xac) = uVar3;
  *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
  return;
}



// 006863e0  w_memmove_s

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



// 00686550  Entries_CopyRangeBackward

/* AI guess (low): Unk_ComputeInt3Args - Returns int from three args, no callees
   AI name (med): copies 0xA0-byte entries backward */

int Entries_CopyRangeBackward(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_3 + 0x54);
    do {
      iVar2 = param_2 + -0xa0;
      param_3 = param_3 + -0xa0;
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(param_2 + -0x58);
      }
      *(undefined4 *)(puVar1 + -0xac) = *puVar3;
      *(undefined4 *)(puVar1 + -0xa8) = puVar3[1];
      puVar1[-0xf0] = 0;
      if (param_2 == 0x50) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(param_2 + -8);
      }
      *(undefined4 *)(puVar1 + -0x5c) = *puVar3;
      *(undefined4 *)(puVar1 + -0x58) = puVar3[1];
      puVar1[-0xa0] = 0;
      puVar1 = puVar1 + -0xa0;
      param_2 = iVar2;
    } while (param_1 != iVar2);
  }
  return param_3;
}



// 006865c0  Mem_CopyBackwardRecords58_006865c0

/* AI name (med): copies 0x58-byte records backward */

void Mem_CopyBackwardRecords58_006865c0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  while (param_1 != param_2) {
    if (param_2 + -0x58 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_2 + -0x10);
    }
    *(undefined4 *)(param_3 + -0x10) = *puVar1;
    *(undefined4 *)(param_3 + -0xc) = puVar1[1];
    *(undefined1 *)(param_3 + -0x54) = 0;
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    param_2 = param_2 + -0x58;
    param_3 = param_3 + -0x58;
  }
  return;
}



// 00686630  Netlib_CopyMonikerRange

/* AI name (med): Copies moniker objects across a 0xa0-byte stride range */

Moniker * Netlib_CopyMonikerRange(int param_1,int param_2,Moniker *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (Moniker *)0x0) {
      Netlib::Moniker::ctor_dtor(param_3,param_1);
    }
    param_1 = param_1 + 0xa0;
    param_3 = (Moniker *)(param_3[2].name + 0x14);
  } while (param_1 != param_2);
  return param_3;
}



// 00686670  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 != param_3) {
    puVar3 = param_4 + 1;
    do {
      if (param_4 != (undefined4 *)0x0) {
        if (param_2 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)0x0;
        }
        else {
          puVar1 = param_2 + 0x12;
        }
        puVar3[0x11] = *puVar1;
        puVar3[0x12] = puVar1[1];
        *param_4 = vftable;
        puVar4 = puVar3;
        puVar1 = param_2;
        for (iVar2 = 0x10; puVar1 = puVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar1;
          puVar4 = puVar4 + 1;
        }
        *param_4 = UserIdentifier::vftable;
        puVar3[0x13] = param_2[0x14];
      }
      param_2 = param_2 + 0x16;
      param_4 = param_4 + 0x16;
      puVar3 = puVar3 + 0x16;
    } while (param_2 != param_3);
  }
  return;
}



// 006866e0  Netlib_UserCtor

/* AI name (med): Allocates user object and copies many fields */

void Netlib_UserCtor(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                    undefined4 param_5,int param_6,int param_7,undefined4 *param_8,
                    undefined4 *param_9,undefined1 param_10,undefined1 param_11,undefined1 param_12,
                    int param_13,undefined1 param_14)

{
  undefined4 uVar1;
  UserIdentifier *pUVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_retaddr;
  
  pUVar2 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0,0x38);
  if (pUVar2 == (UserIdentifier *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = Netlib::UserIdentifier::ctor_dtor(pUVar2);
  }
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  if (unaff_EBX == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(unaff_EBX + 0x48);
  }
  *(undefined4 *)(iVar3 + 0x120) = *puVar4;
  *(undefined4 *)(iVar3 + 0x124) = puVar4[1];
  *(undefined1 *)(iVar3 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(unaff_retaddr + 0x44);
  }
  *(undefined4 *)(iVar3 + 0x16c) = *puVar4;
  *(undefined1 *)(iVar3 + 300) = 0;
  if (param_1 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(param_1 + 0x44);
  }
  *(undefined4 *)(iVar3 + 0x1b4) = *puVar4;
  *(undefined1 *)(iVar3 + 0x174) = 0;
  *(undefined4 *)(iVar3 + 0x1b8) = *param_2;
  puVar4 = (undefined4 *)(iVar3 + 0x1bc);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(iVar3 + 0x1fc) = *param_4;
  *(undefined4 *)(iVar3 + 0x200) = param_5;
  if (param_6 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(param_6 + 0x44);
  }
  *(undefined4 *)(iVar3 + 0x250) = *puVar4;
  *(undefined1 *)(iVar3 + 0x210) = 0;
  if (param_7 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(param_7 + 0x44);
  }
  *(undefined4 *)(iVar3 + 0x298) = *puVar4;
  *(undefined1 *)(iVar3 + 600) = 0;
  *(undefined1 *)(iVar3 + 0x29c) = param_11;
  *(undefined1 *)(iVar3 + 0x29d) = param_12;
  *(undefined1 *)(iVar3 + 0x29e) = param_10;
  *(undefined4 *)(iVar3 + 0x204) = *param_8;
  *(undefined4 *)(iVar3 + 0x208) = *param_9;
  if (param_13 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(param_13 + 0x48);
  }
  *(undefined4 *)(iVar3 + 0x2e8) = *puVar4;
  uVar1 = puVar4[1];
  *(undefined1 *)(iVar3 + 0x2a4) = 0;
  *(undefined4 *)(iVar3 + 0x2ec) = uVar1;
  *(undefined1 *)(iVar3 + 0x29f) = param_14;
  return;
}



// 00686850  UserIdentifier_Create

/* WARNING: Removing unreachable block (ram,0x00686891) */
/* AI name (med): allocates identifier object and sets defaults */

void UserIdentifier_Create(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  int unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 10;
  *(undefined4 *)(iVar2 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    *(undefined4 *)(iVar2 + 0x250) = uRam00000000;
    *(undefined1 *)(iVar2 + 0x210) = 0;
    return;
  }
  *(undefined4 *)(iVar2 + 0x250) = *(undefined4 *)(unaff_retaddr + 0x44);
  *(undefined1 *)(iVar2 + 0x210) = 0;
  return;
}



// 006868e0  PCNetwork::GameJoinReserveMessage::vf02

void __thiscall PCNetwork::GameJoinReserveMessage::vf02(GameJoinReserveMessage *this)

{
  Netlib::UserIdentifier::ctor_dtor((UserIdentifier *)&DAT_0193e520,this);
  return;
}



// 006868f0  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void __thiscall
PCNetwork::PartyDestinationRequestMessage::vf02_dup(PartyDestinationRequestMessage *this)

{
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)&(this->base).field_0x8 + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &GameConnection::RTTI_Type_Descriptor,0);
  Net_ProcessVoteResult(this);
  return;
}



// 00686920  MirroredSession_Close

/* AI name (med): closes session handle, logs XSessionDelete failure */

void MirroredSession_Close(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *in_ECX;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47a1e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 8) == 1) {
    Session_CreateMirrored(1);
  }
  if ((*(int *)(in_ECX + 0x9c) != 0) || (*(int *)(in_ECX + 0xd4) == 1)) {
    Pool_ClearEntries(uVar2);
  }
  if (*(int *)(in_ECX + 8) == 2) {
    iVar3 = Ordinal_5330(*(undefined4 *)(in_ECX + 0x30),0);
    if (iVar3 != 0) {
      piVar4 = DAT_0193e3a8;
      if (DAT_0193e3a8 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e3a8 == (int *)0x0) {
          if ((DAT_0193e3a4 & 1) == 0) {
            DAT_0193e3a4 = DAT_0193e3a4 | 1;
            uStack_4 = 0;
            LockFreeList_Push(3,"MirroredSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0193e3a8 = &DAT_0193e398;
        }
        piVar4 = DAT_0193e3a8;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar4;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
        Log_PrintFormatted(piVar4,"XSessionDelete failed with error = %08x",iVar3);
      }
    }
    CloseHandle(*(HANDLE *)(in_ECX + 0x30));
  }
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// 00686a40  MirroredSession_AddPlayer

/* AI name (high): logs AddPlayer when JoinLeaveProcess not running */

void MirroredSession_AddPlayer(undefined4 *param_1)

{
  int iVar1;
  UserIdentifier *pUVar2;
  int in_ECX;
  void *unaff_ESI;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47a4e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(int *)(in_ECX + 0x9c) != 0) || (*(int *)(in_ECX + 0xd4) == 1)) {
    pUVar2 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
    if (pUVar2 == (UserIdentifier *)0x0) {
      List_PushNodeAlloc_00635a30(auStack_e + -10);
      ExceptionList = unaff_ESI;
      return;
    }
    Netlib::UserIdentifier::ctor_dtor(pUVar2,local_4,0);
    List_PushNodeAlloc_00635a30(auStack_e + -10);
    ExceptionList = unaff_ESI;
    return;
  }
  piVar3 = DAT_0193e3bc;
  if (DAT_0193e3bc == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_0193e3bc == (int *)0x0) {
      if ((DAT_0193e3b8 & 1) == 0) {
        DAT_0193e3b8 = DAT_0193e3b8 | 1;
        local_4 = 0;
        LockFreeList_Push(3,"MirroredSession");
        local_4 = 0xffffffff;
      }
      DAT_0193e3bc = &DAT_0193e3ac;
    }
    piVar3 = DAT_0193e3bc;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    Log_PrintFormatted(piVar3,"AddPlayer [%s] when JoinLeaveProcess is not running",param_1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 00686ba0  MirroredSession_RemovePlayer

/* AI name (high): RemovePlayer log string and join state check */

void MirroredSession_RemovePlayer(undefined4 *param_1)

{
  int iVar1;
  UserIdentifier *pUVar2;
  int in_ECX;
  void *unaff_ESI;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47a7e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(int *)(in_ECX + 0x9c) != 0) || (*(int *)(in_ECX + 0xd4) == 1)) {
    pUVar2 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
    if (pUVar2 == (UserIdentifier *)0x0) {
      List_PushNodeAlloc_00635a30(auStack_e + -10);
      ExceptionList = unaff_ESI;
      return;
    }
    Netlib::UserIdentifier::ctor_dtor(pUVar2,local_4,1);
    List_PushNodeAlloc_00635a30(auStack_e + -10);
    ExceptionList = unaff_ESI;
    return;
  }
  piVar3 = DAT_0193e3d0;
  if (DAT_0193e3d0 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_0193e3d0 == (int *)0x0) {
      if ((DAT_0193e3cc & 1) == 0) {
        DAT_0193e3cc = DAT_0193e3cc | 1;
        local_4 = 0;
        LockFreeList_Push(3,"MirroredSession");
        local_4 = 0xffffffff;
      }
      DAT_0193e3d0 = &DAT_0193e3c0;
    }
    piVar3 = DAT_0193e3d0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    Log_PrintFormatted(piVar3,"RemovePlayer [%s] when JoinLeaveProcess is not running",param_1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 00686d70  Group_ShuffleMembers

/* AI guess (low): Group_ProcessMembersRandom - loops list with rand on matching ids
   AI name (med): loops list with rand on matching ids */

void Group_ShuffleMembers(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  List_ClearFreeNodesTag18B();
  List_ClearFreeNodesTag18B();
  for (iVar1 = *(int *)(param_1 + 0x50); iVar1 != param_1 + 0x58; iVar1 = *(int *)(iVar1 + 0x50)) {
    if (*(int *)(param_2 + 0xb0) == *(int *)(param_3 + 0xb0)) {
      rand();
    }
    Moniker_CreateAndLink(iVar1);
  }
  return;
}



// 00686de0  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined ***pppuVar4;
  undefined4 local_280;
  undefined1 local_27c;
  undefined4 local_23c;
  undefined **local_238;
  undefined1 local_234;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined ***local_1e8;
  undefined4 local_1e4;
  undefined **local_1e0;
  undefined1 local_1dc;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined ***local_18c;
  undefined4 local_188;
  undefined **local_180;
  undefined1 local_17c;
  undefined4 local_138;
  undefined4 local_134;
  undefined ***local_130;
  undefined4 local_12c;
  undefined **local_128;
  undefined1 local_124;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined ***local_d4;
  undefined4 local_d0;
  undefined **local_c8;
  undefined1 local_c4;
  undefined4 local_80;
  undefined4 local_7c;
  undefined ***local_78;
  undefined4 local_74;
  undefined **local_70;
  undefined1 local_6c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined ***local_1c;
  undefined4 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e47ac1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_280;
  ExceptionList = &local_c;
  local_78 = &local_70;
  local_1c = &local_c8;
  local_80 = 0;
  local_7c = 0x80000000;
  local_c4 = 0;
  local_c8 = vftable;
  local_74 = 0;
  local_28 = 0;
  local_24 = 0x80000000;
  local_6c = 0;
  local_70 = vftable;
  local_20 = 0;
  local_18 = 0;
  local_130 = &local_128;
  local_d4 = &local_180;
  local_138 = 0;
  local_134 = 0x80000000;
  local_17c = 0;
  local_180 = vftable;
  local_12c = 0;
  local_e0 = 0;
  local_dc = 0x80000000;
  local_124 = 0;
  local_128 = vftable;
  local_d8 = 0;
  local_d0 = 0;
  local_238 = vftable;
  local_1e0 = vftable;
  local_1e8 = &local_1e0;
  local_18c = &local_238;
  local_1f0 = 0;
  local_1ec = 0x80000000;
  local_234 = 0;
  local_1e4 = 0;
  local_198 = 0;
  local_194 = 0x80000000;
  local_1dc = 0;
  local_190 = 0;
  local_188 = 0;
  local_4 = 2;
  iVar2 = Obj_GetNestedPtrPlus8(DAT_01106d90 ^ (int)register0x00000010 - 0x290U);
  if ((*(int *)(this[1].base.name + 0x14) == 7) && (iVar2 != 0)) {
    for (iVar1 = *(int *)(iVar2 + 0x54); iVar1 != iVar2 + 0x60; iVar1 = *(int *)(iVar1 + 0x54)) {
      Moniker_CreateAndLink(iVar1);
    }
    Group_ShuffleMembers(&local_c8,&local_180,&local_238);
    pppuVar4 = local_130;
    if (local_130 != &local_128) {
      do {
        local_23c = 0;
        local_27c = 0;
        local_280 = PCNetwork::TeamIdentifier::vftable;
        uVar3 = UserIdentifier_Create(pppuVar4,&local_280);
        DyconetHiveTransactionRequestMessage::ctor_dtor
                  ((DyconetHiveTransactionRequestMessage *)this,uVar3);
        pppuVar4 = (undefined ***)pppuVar4[0x14];
      } while (pppuVar4 != &local_128);
    }
    if (local_1e8 != &local_1e0) {
      pppuVar4 = local_1e8;
      do {
        local_23c = 1;
        local_27c = 0;
        local_280 = PCNetwork::TeamIdentifier::vftable;
        uVar3 = UserIdentifier_Create(pppuVar4,&local_280);
        DyconetHiveTransactionRequestMessage::ctor_dtor
                  ((DyconetHiveTransactionRequestMessage *)this,uVar3);
        pppuVar4 = (undefined ***)pppuVar4[0x14];
      } while (pppuVar4 != &local_1e0);
    }
  }
  local_4._0_1_ = 1;
  List_ClearFreeNodesTag18B();
  local_4 = (uint)local_4._1_3_ << 8;
  List_ClearFreeNodesTag18B();
  local_4 = 0xffffffff;
  List_ClearFreeNodesTag18B();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_280);
  return;
}



// 006870c0  PCNetwork::TeamIdentifier::ctor_dtor

void __thiscall PCNetwork::TeamIdentifier::ctor_dtor(TeamIdentifier *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined **ppuStack_48;
  undefined1 uStack_44;
  uint uStack_4;
  
  if (((this->field_68 == 7) && (cVar2 = Obj_GetFlagAF8(), cVar2 != '\0')) &&
     (iVar3 = Obj_GetNestedPtrPlus8(), iVar3 != 0)) {
    for (iVar1 = *(int *)(iVar3 + 0x54); iVar1 != iVar3 + 0x60; iVar1 = *(int *)(iVar1 + 0x54)) {
      iVar4 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &GameUser::RTTI_Type_Descriptor,0);
      if (*(int *)(iVar4 + 0x18c) != -0x80000000) {
        uStack_44 = 0;
        ppuStack_48 = vftable;
        uStack_4 = (uint)(*(int *)(iVar4 + 0x18c) != 1);
        uVar5 = UserIdentifier_Create(iVar4 + 0x58,&ppuStack_48);
        Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                  ((DyconetHiveTransactionRequestMessage *)this,uVar5);
      }
    }
  }
  return;
}



// 00687180  Balance_CheckTeamRebalance

/* AI name (high): Checks team balance strings and rebalances after landslide games */

void Balance_CheckTeamRebalance(char param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined *puVar7;
  undefined4 local_68;
  float local_64;
  uint local_60;
  uint local_5c;
  Moniker MStack_58;
  int iStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47b36;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_68;
  ExceptionList = &local_c;
  iVar3 = Obj_GetNestedPtrPlus8(DAT_01106d90 ^ (uint)((&MStack_58)[-1].name + 0x20));
  if ((((*(int *)(in_ECX + 0x68) == 7) && (cVar2 = Obj_GetFlagAF8(), cVar2 != '\0')) && (iVar3 != 0)
      ) && (*(int *)(in_ECX + 0x10) == 0)) {
    local_5c = 0;
    local_60 = 0;
    local_64 = 0.0;
    local_68 = 0.0;
    if (param_1 != '\0') {
      iVar4 = *(int *)(in_ECX + 0x1058) - *(int *)(in_ECX + 0x1054);
      if (iVar4 < 1) {
        iVar4 = -iVar4;
      }
      if (2 < iVar4) {
        puVar7 = DAT_0193e424;
        if (DAT_0193e424 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e424 == (undefined *)0x0) {
            if ((DAT_0193e420 & 1) == 0) {
              DAT_0193e420 = DAT_0193e420 | 1;
              local_4 = 0;
              LockFreeList_Push(1,"teamBalance");
              local_4 = 0xffffffff;
            }
            DAT_0193e424 = &DAT_0193e414;
          }
          puVar7 = DAT_0193e424;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          Log_PrintFormatted(puVar7,"Balance> Need team rebalance because last game was a landslide"
                            );
        }
        goto LAB_006874de;
      }
    }
    cVar2 = Balance_CollectUserStats();
    if (cVar2 == '\0') {
      if (local_5c != 0) {
        fVar1 = (float)(int)local_5c;
        if ((int)local_5c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_64 = local_64 / fVar1;
      }
      if (local_60 != 0) {
        fVar1 = (float)(int)local_60;
        if ((int)local_60 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_68 = local_68 / fVar1;
      }
      if (local_60 < local_5c) {
        uVar5 = local_5c - local_60;
      }
      else {
        uVar5 = local_60 - local_5c;
      }
      if ((1 < uVar5) || (((local_5c != 0 && (local_60 != 0)) && (2.0 < ABS(local_64 - local_68)))))
      {
        puVar7 = DAT_0193e3e0;
        if (DAT_0193e3e0 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e3e0 == (undefined *)0x0) {
            if ((DAT_0193e420 & 4) == 0) {
              DAT_0193e420 = DAT_0193e420 | 4;
              local_4 = 2;
              LockFreeList_Push(1,"teamBalance");
              local_4 = 0xffffffff;
            }
            DAT_0193e3e0 = &DAT_0193e3d4;
          }
          puVar7 = DAT_0193e3e0;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          Log_PrintFormatted(puVar7,
                             "Balance> Rebalancing because: %u users on team 0 [average skill %.02f], %u users on team 1 [average skill %.02f]"
                             ,local_5c,(double)local_64,local_60,(double)local_68);
        }
      }
      else {
        iVar4 = *(int *)(iVar3 + 0x54);
        puVar7 = DAT_0193e400;
        do {
          DAT_0193e400 = puVar7;
          if (iVar4 == iVar3 + 0x60) {
            if (puVar7 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193e400 == (undefined *)0x0) {
                if ((DAT_0193e420 & 0x10) == 0) {
                  DAT_0193e420 = DAT_0193e420 | 0x10;
                  local_4 = 4;
                  LockFreeList_Push(1,"teamBalance");
                  local_4 = 0xffffffff;
                }
                DAT_0193e400 = &DAT_0193e3f4;
              }
              puVar7 = DAT_0193e400;
              CritSection_ReleaseRef();
            }
            cVar2 = Obj_HasPendingWork();
            if (cVar2 != '\0') {
              Log_PrintFormatted(puVar7,
                                 "Balance> No need to rebalance: %u users on team 0 [average skill %.02f], %u users on team 1 [average skill %.02f]"
                                 ,local_5c,(double)local_64,local_60,(double)local_68);
            }
            goto LAB_006874de;
          }
          iVar6 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
          iVar4 = *(int *)(iVar4 + 0x54);
          Netlib::Moniker::ctor_dtor(&MStack_58);
          cVar2 = PCNetwork::TeamIdentifier::ctor_dtor();
          puVar7 = DAT_0193e400;
        } while ((cVar2 == '\0') || (iStack_14 == *(int *)(iVar6 + 0x18c)));
        puVar7 = DAT_0193e3f0;
        if (DAT_0193e3f0 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e3f0 == (undefined *)0x0) {
            if ((DAT_0193e420 & 8) == 0) {
              DAT_0193e420 = DAT_0193e420 | 8;
              local_4 = 3;
              LockFreeList_Push(1,"teamBalance");
              local_4 = 0xffffffff;
            }
            DAT_0193e3f0 = &DAT_0193e3e4;
          }
          puVar7 = DAT_0193e3f0;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          Log_PrintFormatted(puVar7,"Balance> Need to rebalance...party split found");
        }
      }
    }
    else {
      puVar7 = DAT_0193e410;
      if (DAT_0193e410 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e410 == (undefined *)0x0) {
          if ((DAT_0193e420 & 2) == 0) {
            DAT_0193e420 = DAT_0193e420 | 2;
            local_4 = 1;
            LockFreeList_Push(1,"teamBalance");
            local_4 = 0xffffffff;
          }
          DAT_0193e410 = &DAT_0193e404;
        }
        puVar7 = DAT_0193e410;
        CritSection_ReleaseRef();
      }
      cVar2 = Obj_HasPendingWork();
      if (cVar2 != '\0') {
        Log_PrintFormatted(puVar7,"Balance> Need team rebalance because a user is not on any team");
      }
    }
  }
LAB_006874de:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_68);
  return;
}



// 00687630  PCNetwork::TeamIdentifier::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0068788a) */

void __thiscall PCNetwork::TeamIdentifier::ctor_dtor(TeamIdentifier *this)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 auStack_1b4 [2];
  undefined1 auStack_1b2 [28];
  bool local_196;
  char local_195;
  float fStack_194;
  float local_190;
  float local_18c;
  uint local_188;
  int local_184;
  uint local_180;
  uint local_17c;
  int local_178;
  float local_174;
  int local_170;
  float local_16c;
  TeamIdentifier *local_168;
  uint local_164;
  undefined **ppuStack_160;
  undefined1 uStack_15c;
  uint uStack_11c;
  undefined **ppuStack_118;
  undefined1 uStack_114;
  int iStack_d4;
  undefined **ppuStack_d0;
  undefined1 uStack_cc;
  int iStack_8c;
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e47b7c;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_1b4;
  ExceptionList = &local_4c;
  local_168 = this;
  iVar3 = Obj_GetNestedPtrPlus8(DAT_01106d90 ^ (uint)(auStack_1b4 + -0xc));
  local_170 = iVar3;
  if (((this->field_68 == 7) && (iVar3 != 0)) && (*(int *)((this->base).name + 0xc) == 0)) {
    local_17c = 0;
    local_180 = 0;
    local_190 = 0.0;
    local_18c = 0.0;
    Balance_CollectUserStats(&local_17c,&local_180,&local_190,&local_18c);
    if (local_17c <= local_180) {
      local_188 = local_180 - local_17c;
    }
    else {
      local_188 = local_17c - local_180;
    }
    local_196 = local_17c > local_180;
    if (1 < local_188) {
      puVar6 = DAT_0193e448;
      if (DAT_0193e448 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193e448 == (undefined *)0x0) {
          if ((DAT_0193e444 & 1) == 0) {
            DAT_0193e444 = DAT_0193e444 | 1;
            local_44 = 0;
            LockFreeList_Push(1,"teamBalance");
            local_44 = 0xffffffff;
          }
          DAT_0193e448 = &DAT_0193e438;
        }
        puVar6 = DAT_0193e448;
        CritSection_ReleaseRef();
      }
      cVar2 = Obj_HasPendingWork();
      if (cVar2 != '\0') {
        Log_PrintFormatted(puVar6,
                           "Balance> Teams need rebalancing between rounds; %u users on team 0, %u users on team 1"
                           ,local_17c,local_180);
      }
      iVar4 = iVar3 + 0x60;
      local_164 = (uint)(local_196 != false);
      do {
        if (local_190 <= local_18c) {
          local_174 = local_18c - local_190;
        }
        else {
          local_174 = local_190 - local_18c;
        }
        iVar3 = *(int *)(iVar3 + 0x54);
        local_184 = 0;
        local_16c = 0.0;
        local_178 = 0;
        local_195 = '\0';
        if (iVar3 != iVar4) {
          do {
            iVar4 = __RTDynamicCast(*(undefined4 *)(iVar3 + 0x50),0,
                                    &Netlib::User::RTTI_Type_Descriptor,
                                    &GameUser::RTTI_Type_Descriptor,0);
            iVar3 = *(int *)(iVar3 + 0x54);
            ppuStack_d0 = vftable;
            if (iVar4 == -0x148) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(iVar4 + 0x18c);
            }
            iStack_8c = *piVar5;
            uStack_cc = 0;
            if (iStack_8c == 0) {
              if (local_196 != false) goto LAB_00687861;
            }
            else if ((iStack_8c == 1) && (local_196 == false)) {
LAB_00687861:
              iVar7 = *(int *)(iVar4 + 0x134);
              if (iVar7 == -0x80000000) {
                iVar7 = 8;
              }
              fVar1 = (float)(iVar7 * 2);
              if (iVar7 * 2 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              ppuStack_118 = vftable;
              fStack_194 = ABS(local_174 / (float)(local_188 >> 1) - fVar1);
              iStack_d4 = -0x80000000;
              uStack_114 = 0;
              cVar2 = ctor_dtor(local_168,iVar4,&ppuStack_118);
              if ((cVar2 == '\0') || (iStack_d4 != *(int *)(iVar4 + 0x18c))) {
                cVar2 = '\0';
              }
              else {
                cVar2 = '\x01';
              }
              if (local_184 == 0) {
LAB_00687938:
                local_16c = fStack_194;
                local_195 = cVar2;
                local_184 = iVar4;
                local_178 = iVar7;
              }
              else if (local_16c <= fStack_194) {
                if ((local_195 != '\0') && (cVar2 == '\0')) goto LAB_00687938;
              }
              else if ((cVar2 == '\0') || (local_195 != '\0')) goto LAB_00687938;
            }
            iVar4 = local_170 + 0x60;
          } while (iVar3 != iVar4);
        }
        iVar3 = local_178;
        uStack_11c = local_164;
        uStack_15c = 0;
        ppuStack_160 = vftable;
        UserIdentifier_Create(local_184 + 0x58);
        Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                  ((DyconetHiveTransactionRequestMessage *)local_168);
        if (local_196 == false) {
          fStack_194 = (float)iVar3;
          if (iVar3 < 0) {
            fStack_194 = fStack_194 + 4.2949673e+09;
          }
          local_18c = local_18c - fStack_194;
          local_190 = fStack_194 + local_190;
        }
        else {
          fStack_194 = (float)iVar3;
          if (iVar3 < 0) {
            fStack_194 = fStack_194 + 4.2949673e+09;
          }
          local_190 = local_190 - fStack_194;
          local_18c = fStack_194 + local_18c;
        }
        local_188 = local_188 - 2;
        piVar5 = DAT_0193e434;
        if (DAT_0193e434 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e434 == (int *)0x0) {
            if ((DAT_0193e444 & 2) == 0) {
              DAT_0193e444 = DAT_0193e444 | 2;
              local_44 = 1;
              LockFreeList_Push(1,"teamBalance");
              local_44 = 0xffffffff;
            }
            DAT_0193e434 = &DAT_0193e428;
          }
          piVar5 = DAT_0193e434;
          CritSection_ReleaseRef();
        }
        iVar3 = *piVar5;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
          Log_PrintFormatted(piVar5,
                             "Balance> Moved UserID%0x [skill %u] to team %d; team 0 total skill is now %.02f, team 1 total skill is now %.02f"
                             ,*(undefined4 *)(local_184 + 0xa0),*(undefined4 *)(local_184 + 0xa4),
                             local_178);
        }
        if (local_188 < 2) break;
        iVar3 = local_170;
      } while( true );
    }
  }
  ExceptionList = local_4c;
  __security_check_cookie(local_84 ^ (uint)auStack_1b4);
  return;
}



// 00687b00  PCNetwork::TeamIdentifier::ctor_dtor

void __thiscall PCNetwork::TeamIdentifier::ctor_dtor(TeamIdentifier *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 local_b90;
  int iStack_b8c;
  TeamIdentifier *local_b88;
  int local_b84;
  uint local_b80;
  int local_b7c;
  undefined **ppuStack_b78;
  undefined1 uStack_b74;
  undefined4 uStack_b34;
  undefined1 local_b30 [32];
  undefined1 local_b10 [4];
  undefined1 local_b0c [76];
  undefined4 local_ac0 [364];
  undefined1 local_510 [72];
  int aiStack_4c8 [302];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e47bbe;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_b90;
  ExceptionList = &local_c;
  local_b88 = this;
  iVar3 = Obj_GetNestedPtrPlus8(DAT_01106d90 ^ (uint)(local_b30 + -0x70));
  if ((((this->field_68 == 7) && (cVar2 = Obj_GetFlagAF8(), cVar2 != '\0')) && (iVar3 != 0)) &&
     ((this->field_f60 == 0 || (this->field_f60 == 1)))) {
    iVar6 = *(int *)(iVar3 + 0xc0);
    uVar9 = iVar6 + 1U >> 1;
    local_b84 = iVar6;
    local_b80 = uVar9;
    _vector_constructor_iterator_(local_b10,0x60,0x10,(_func_void_ptr_void_ptr *)&LAB_00680c50);
    iVar11 = *(int *)(iVar3 + 0x54);
    local_b7c = iVar3 + 0x60;
    _vector_constructor_iterator_(local_510,0x50,0x10,(_func_void_ptr_void_ptr *)&LAB_0042ded0);
    if (iVar11 != iVar3 + 0x60) {
      local_b90 = local_b0c;
      do {
        puVar10 = local_b90;
        iVar3 = __RTDynamicCast(*(undefined4 *)(iVar11 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor
                                ,&GameUser::RTTI_Type_Descriptor,0);
        iVar11 = *(int *)(iVar11 + 0x54);
        if (iVar3 == -0x58) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)(iVar3 + 0xa0);
        }
        *(undefined4 *)(puVar10 + 0x44) = *puVar5;
        *(undefined4 *)(puVar10 + 0x48) = puVar5[1];
        *puVar10 = 0;
        iVar6 = *(int *)(iVar3 + 0x134);
        if (iVar6 == -0x80000000) {
          iVar6 = 8;
        }
        *(int *)(puVar10 + 0x4c) = iVar6;
        iVar6 = 0;
        bVar1 = false;
        if ((*(int *)(iVar3 + 0x240) == 0) && (*(int *)(iVar3 + 0x244) == -0x80000000)) {
          *(undefined4 *)(puVar10 + 0x54) = 0xffffffff;
        }
        else {
          piVar7 = aiStack_4c8;
          do {
            if (bVar1) break;
            if ((*piVar7 == 0) && (piVar7[1] == -0x80000000)) {
              if (iVar3 == -0x1f8) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)(iVar3 + 0x240);
              }
              *piVar7 = *piVar8;
              piVar7[1] = piVar8[1];
              *(undefined1 *)(piVar7 + -0x11) = 0;
              bVar1 = true;
            }
            else {
              if (iVar3 == -0x1f8) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)(iVar3 + 0x240);
              }
              if ((*piVar7 == *piVar8) && (piVar7[1] == piVar8[1])) {
                bVar1 = true;
              }
              else {
                iVar6 = iVar6 + 1;
                piVar7 = piVar7 + 0x14;
              }
            }
            puVar10 = local_b90;
          } while (iVar6 < 0x10);
          *(int *)(puVar10 + 0x54) = iVar6;
        }
        local_b90 = puVar10 + 0x60;
        iStack_b8c = iVar11;
      } while (iVar11 != local_b7c);
      iVar6 = local_b84;
      uVar9 = local_b80;
    }
    Search_RecursiveMaxDepth(iVar6,local_b10,uVar9,0,local_b30,0,0xffffffff);
    if (iVar6 != 0) {
      puVar5 = local_ac0;
      do {
        piVar7 = DAT_0193e45c;
        if (DAT_0193e45c == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193e45c == (int *)0x0) {
            if ((DAT_0193e458 & 1) == 0) {
              DAT_0193e458 = DAT_0193e458 | 1;
              piStack_4 = DAT_0193e45c;
              LockFreeList_Push(1,"teamBalance");
              piStack_4 = (int *)0xffffffff;
            }
            DAT_0193e45c = &DAT_0193e44c;
          }
          piVar7 = DAT_0193e45c;
          CritSection_ReleaseRef();
        }
        iVar3 = *piVar7;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar7[1])) {
          Log_PrintFormatted(piVar7,"Balance> UserID%0x [skill %u, party %d] is on team %d",
                             puVar5[-2],puVar5[-1],*puVar5,puVar5[2],puVar5[1]);
        }
        uStack_b34 = puVar5[1];
        uStack_b74 = 0;
        ppuStack_b78 = vftable;
        uVar4 = UserIdentifier_Create(puVar5 + -0x14,&ppuStack_b78);
        Dyconet_AuthorizeTransaction(uVar4);
        puVar5 = puVar5 + 0x18;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_b90);
  return;
}



// 00687e20  PCNetwork::TeamIdentifier::ctor_dtor

void __thiscall PCNetwork::TeamIdentifier::ctor_dtor(TeamIdentifier *this,char param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined *puVar8;
  float fVar9;
  int iVar10;
  undefined4 uStack_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  TeamIdentifier *local_2ec;
  float local_2e8;
  float local_2e4;
  undefined **ppuStack_2e0;
  undefined1 uStack_2dc;
  undefined4 uStack_29c;
  undefined **ppuStack_298;
  undefined1 uStack_294;
  undefined4 uStack_254;
  undefined **ppuStack_250;
  undefined1 uStack_24c;
  undefined4 uStack_20c;
  undefined **ppuStack_208;
  undefined1 uStack_204;
  undefined4 uStack_1c4;
  undefined **ppuStack_1c0;
  undefined1 uStack_1bc;
  undefined4 uStack_17c;
  undefined **ppuStack_178;
  undefined1 uStack_174;
  undefined4 uStack_134;
  undefined **ppuStack_130;
  undefined1 uStack_12c;
  undefined4 uStack_ec;
  undefined **ppuStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_a4;
  undefined **ppuStack_a0;
  undefined1 uStack_9c;
  int iStack_5c;
  undefined **ppuStack_58;
  undefined1 uStack_54;
  int iStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47c62;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_300;
  ExceptionList = &local_c;
  local_2ec = this;
  iVar5 = Obj_GetNestedPtrPlus8(DAT_01106d90 ^ (int)register0x00000010 - 0x310U);
  if (((this->field_68 == 7) && (cVar4 = Obj_GetFlagAF8(), cVar4 != '\0')) && (iVar5 != 0)) {
    local_2f0 = 0.0;
    local_2f4 = 0.0;
    local_2fc = 0.0;
    local_2f8 = 0.0;
    cVar4 = Balance_CollectUserStats(&local_2f0,&local_2f4,&local_2fc,&local_2f8);
    if (cVar4 != '\0') {
      fVar9 = *(float *)(iVar5 + 0x54);
      local_2e4 = (float)(iVar5 + 0x60);
      if (local_2f0 != 0.0) {
        local_2e8 = local_2f0;
        fVar3 = (float)(int)local_2f0;
        if ((int)local_2f0 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_2fc = local_2fc / fVar3;
      }
      if (local_2f4 != 0.0) {
        local_2e8 = local_2f4;
        fVar3 = (float)(int)local_2f4;
        if ((int)local_2f4 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_2f8 = local_2f8 / fVar3;
      }
      if (fVar9 != local_2e4) {
        do {
          fVar3 = local_2f0;
          iVar5 = __RTDynamicCast(*(undefined4 *)((int)fVar9 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &GameUser::RTTI_Type_Descriptor,0);
          local_2e8 = *(float *)((int)fVar9 + 0x54);
          ppuStack_58 = vftable;
          if (iVar5 == -0x148) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(iVar5 + 0x18c);
          }
          iStack_14 = *piVar6;
          uStack_54 = 0;
          if ((iStack_14 == -0x80000000) || ((iStack_14 != 0 && (iStack_14 != 1)))) {
            iVar10 = *(int *)(iVar5 + 0x134);
            if (iVar10 == -0x80000000) {
              iVar10 = 8;
            }
            if ((uint)local_2f4 < (uint)fVar3) {
              piVar6 = DAT_0193e4e0;
              if (DAT_0193e4e0 == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_0193e4e0 == (int *)0x0) {
                  if ((DAT_0193e4dc & 1) == 0) {
                    DAT_0193e4dc = DAT_0193e4dc | 1;
                    uStack_4 = 0;
                    LockFreeList_Push(1,"teamBalance");
                    uStack_4 = 0xffffffff;
                  }
                  DAT_0193e4e0 = &DAT_0193e4d0;
                }
                piVar6 = DAT_0193e4e0;
                CritSection_ReleaseRef();
              }
              iVar1 = *piVar6;
              if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
                  (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
                Log_PrintFormatted(piVar6,"Balance> UserID%0x [skill %u] added to team 1",
                                   *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),
                                   iVar10);
              }
              uStack_20c = 1;
              uStack_24c = 0;
              ppuStack_250 = vftable;
              uVar7 = UserIdentifier_Create(iVar5 + 0x58,&ppuStack_250);
              Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                        ((DyconetHiveTransactionRequestMessage *)local_2ec,uVar7);
              fVar9 = (float)(int)local_2f4;
              if ((int)local_2f4 < 0) {
                fVar9 = fVar9 + 4.2949673e+09;
              }
              fVar3 = (float)iVar10;
              if (iVar10 < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
              fVar3 = fVar3 + fVar9 * local_2f8;
              local_2f8 = (float)((int)local_2f4 + 1);
              uStack_300 = (float)((int)local_2f4 + 1);
LAB_006887c9:
              if ((int)uStack_300 < 0) {
                local_2f8 = local_2f8 + 4.2949673e+09;
              }
LAB_006887d3:
              local_2f8 = fVar3 / local_2f8;
              local_2f4 = uStack_300;
            }
            else {
              if ((uint)fVar3 < (uint)local_2f4) {
                puVar8 = DAT_0193e4cc;
                if (DAT_0193e4cc == (undefined *)0x0) {
                  CritSect_EnterAddRef();
                  if (DAT_0193e4cc == (undefined *)0x0) {
                    if ((DAT_0193e4dc & 2) == 0) {
                      DAT_0193e4dc = DAT_0193e4dc | 2;
                      uStack_4 = 1;
                      LockFreeList_Push(1,"teamBalance");
                      uStack_4 = 0xffffffff;
                    }
                    DAT_0193e4cc = &DAT_0193e4c0;
                  }
                  puVar8 = DAT_0193e4cc;
                  CritSection_ReleaseRef();
                }
                cVar4 = Obj_HasPendingWork();
                if (cVar4 != '\0') {
                  Log_PrintFormatted(puVar8,"Balance> UserID%0x [skill %u] added to team 0",
                                     *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),
                                     iVar10);
                }
                uStack_ec = 0;
                uStack_12c = 0;
                ppuStack_130 = vftable;
                uVar7 = UserIdentifier_Create(iVar5 + 0x58,&ppuStack_130);
                Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                          ((DyconetHiveTransactionRequestMessage *)local_2ec,uVar7);
                fVar9 = (float)(int)local_2f0;
                uStack_300 = (float)((int)local_2f0 + 1);
                if ((int)local_2f0 < 0) {
                  fVar9 = fVar9 + 4.2949673e+09;
                }
                fVar3 = (float)iVar10;
                if (iVar10 < 0) {
                  fVar3 = fVar3 + 4.2949673e+09;
                }
                fVar3 = fVar3 + fVar9 * local_2fc;
                local_2fc = (float)(int)uStack_300;
              }
              else {
                iVar1 = *(int *)&local_2ec[1].field_0xf4;
                iVar2 = *(int *)&local_2ec[1].field_0xf0;
                iStack_5c = -0x80000000;
                uStack_9c = 0;
                ppuStack_a0 = vftable;
                cVar4 = ctor_dtor(local_2ec,iVar5,&ppuStack_a0);
                if (cVar4 == '\0') {
                  if (param_2 != '\0') {
                    if ((uint)(iVar1 - iVar2) < 3) {
                      if (2 < (uint)(iVar2 - iVar1)) {
                        puVar8 = DAT_0193e48c;
                        if (DAT_0193e48c == (undefined *)0x0) {
                          CritSect_EnterAddRef();
                          if (DAT_0193e48c == (undefined *)0x0) {
                            if ((DAT_0193e4dc & 0x20) == 0) {
                              DAT_0193e4dc = DAT_0193e4dc | 0x20;
                              uStack_4 = 5;
                              LockFreeList_Push(1,"teamBalance");
                              uStack_4 = 0xffffffff;
                            }
                            DAT_0193e48c = &DAT_0193e480;
                          }
                          puVar8 = DAT_0193e48c;
                          CritSection_ReleaseRef();
                        }
                        cVar4 = Obj_HasPendingWork();
                        if (cVar4 != '\0') {
                          Log_PrintFormatted(puVar8,"Balance> UserID%0x [skill %u] added to team 0",
                                             *(undefined4 *)(iVar5 + 0xa0),
                                             *(undefined4 *)(iVar5 + 0xa4),iVar10);
                        }
                        uStack_134 = 0;
                        uStack_174 = 0;
                        ppuStack_178 = vftable;
                        uVar7 = UserIdentifier_Create(iVar5 + 0x58,&ppuStack_178);
                        Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                                  ((DyconetHiveTransactionRequestMessage *)local_2ec,uVar7);
                        fVar9 = (float)(int)local_2f0;
                        uStack_300 = (float)((int)local_2f0 + 1);
                        if ((int)local_2f0 < 0) {
                          fVar9 = fVar9 + 4.2949673e+09;
                        }
                        fVar3 = (float)iVar10;
                        if (iVar10 < 0) {
                          fVar3 = fVar3 + 4.2949673e+09;
                        }
                        fVar3 = fVar3 + fVar9 * local_2fc;
                        local_2fc = (float)(int)uStack_300;
                        goto LAB_006888e6;
                      }
                      goto LAB_00688662;
                    }
                    puVar8 = DAT_0193e49c;
                    if (DAT_0193e49c == (undefined *)0x0) {
                      CritSect_EnterAddRef();
                      if (DAT_0193e49c == (undefined *)0x0) {
                        if ((DAT_0193e4dc & 0x10) == 0) {
                          DAT_0193e4dc = DAT_0193e4dc | 0x10;
                          uStack_4 = 4;
                          LockFreeList_Push(1,"teamBalance");
                          uStack_4 = 0xffffffff;
                        }
                        DAT_0193e49c = &DAT_0193e490;
                      }
                      puVar8 = DAT_0193e49c;
                      CritSection_ReleaseRef();
                    }
                    cVar4 = Obj_HasPendingWork();
                    if (cVar4 != '\0') {
                      Log_PrintFormatted(puVar8,"Balance> UserID%0x [skill %u] added to team 1",
                                         *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4)
                                         ,iVar10);
                    }
                    uStack_1c4 = 1;
                    uStack_204 = 0;
                    ppuStack_208 = vftable;
                    uVar7 = UserIdentifier_Create(iVar5 + 0x58,&ppuStack_208);
                    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                              ((DyconetHiveTransactionRequestMessage *)local_2ec,uVar7);
                    fVar9 = (float)(int)local_2f4;
                    uStack_300 = (float)((int)local_2f4 + 1);
                    if ((int)local_2f4 < 0) {
                      fVar9 = fVar9 + 4.2949673e+09;
                    }
                    fVar3 = (float)iVar10;
                    if (iVar10 < 0) {
                      fVar3 = fVar3 + 4.2949673e+09;
                    }
                    fVar3 = fVar3 + fVar9 * local_2f8;
                    local_2f8 = (float)(int)uStack_300;
                    if ((int)uStack_300 < 0) {
                      local_2f8 = fVar3 / (local_2f8 + 4.2949673e+09);
                      local_2f4 = uStack_300;
                      goto LAB_006888f8;
                    }
                    goto LAB_006887d3;
                  }
LAB_00688662:
                  if (local_2fc < local_2f8) {
                    uStack_300 = (float)iVar10;
                    if (iVar10 < 0) {
                      uStack_300 = uStack_300 + 4.2949673e+09;
                    }
                    if (local_2fc <= uStack_300) goto LAB_006886a0;
LAB_006886da:
                    puVar8 = DAT_0193e47c;
                    if (DAT_0193e47c == (undefined *)0x0) {
                      CritSect_EnterAddRef();
                      if (DAT_0193e47c == (undefined *)0x0) {
                        if ((DAT_0193e4dc & 0x40) == 0) {
                          DAT_0193e4dc = DAT_0193e4dc | 0x40;
                          uStack_4 = 6;
                          LockFreeList_Push(1,"teamBalance");
                          uStack_4 = 0xffffffff;
                        }
                        DAT_0193e47c = &DAT_0193e470;
                      }
                      puVar8 = DAT_0193e47c;
                      CritSection_ReleaseRef();
                    }
                    cVar4 = Obj_HasPendingWork();
                    if (cVar4 != '\0') {
                      Log_PrintFormatted(puVar8,"Balance> UserID%0x [skill %u] added to team 1",
                                         *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4)
                                         ,iVar10);
                    }
                    uStack_a4 = 1;
                    uStack_e4 = 0;
                    ppuStack_e8 = vftable;
                    uVar7 = UserIdentifier_Create(iVar5 + 0x58,&ppuStack_e8);
                    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                              ((DyconetHiveTransactionRequestMessage *)local_2ec,uVar7);
                    fVar9 = (float)(int)local_2f4;
                    if ((int)local_2f4 < 0) {
                      fVar9 = fVar9 + 4.2949673e+09;
                    }
                    fVar3 = fVar9 * local_2f8 + uStack_300;
                    local_2f8 = (float)((int)local_2f4 + 1);
                    uStack_300 = (float)((int)local_2f4 + 1);
                    goto LAB_006887c9;
                  }
LAB_006886a0:
                  if (local_2f8 < local_2fc) {
                    uStack_300 = (float)iVar10;
                    if (iVar10 < 0) {
                      uStack_300 = uStack_300 + 4.2949673e+09;
                    }
                    if (local_2f8 <= uStack_300) goto LAB_006886da;
                  }
                  puVar8 = DAT_0193e46c;
                  if (DAT_0193e46c == (undefined *)0x0) {
                    CritSect_EnterAddRef();
                    if (DAT_0193e46c == (undefined *)0x0) {
                      if ((DAT_0193e4dc & 0x80) == 0) {
                        DAT_0193e4dc = DAT_0193e4dc | 0x80;
                        uStack_4 = 7;
                        LockFreeList_Push(1,"teamBalance");
                        uStack_4 = 0xffffffff;
                      }
                      DAT_0193e46c = &DAT_0193e460;
                    }
                    puVar8 = DAT_0193e46c;
                    CritSection_ReleaseRef();
                  }
                  cVar4 = Obj_HasPendingWork();
                  if (cVar4 != '\0') {
                    Log_PrintFormatted(puVar8,"Balance> UserID%0x [skill %u] added to team 0",
                                       *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),
                                       iVar10);
                  }
                  uStack_17c = 0;
                  uStack_1bc = 0;
                  ppuStack_1c0 = vftable;
                  uVar7 = UserIdentifier_Create(iVar5 + 0x58,&ppuStack_1c0);
                  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                            ((DyconetHiveTransactionRequestMessage *)local_2ec,uVar7);
                  fVar9 = (float)(int)local_2f0;
                  uStack_300 = (float)((int)local_2f0 + 1);
                  if ((int)local_2f0 < 0) {
                    fVar9 = fVar9 + 4.2949673e+09;
                  }
                  fVar3 = (float)iVar10;
                  if (iVar10 < 0) {
                    fVar3 = fVar3 + 4.2949673e+09;
                  }
                  fVar3 = fVar3 + fVar9 * local_2fc;
                  local_2fc = (float)(int)uStack_300;
                }
                else {
                  if (iStack_5c != 0) {
                    puVar8 = DAT_0193e4ac;
                    if (DAT_0193e4ac == (undefined *)0x0) {
                      CritSect_EnterAddRef();
                      if (DAT_0193e4ac == (undefined *)0x0) {
                        if ((DAT_0193e4dc & 8) == 0) {
                          DAT_0193e4dc = DAT_0193e4dc | 8;
                          uStack_4 = 3;
                          LockFreeList_Push(1,"teamBalance");
                          uStack_4 = 0xffffffff;
                        }
                        DAT_0193e4ac = &DAT_0193e4a0;
                      }
                      puVar8 = DAT_0193e4ac;
                      CritSection_ReleaseRef();
                    }
                    cVar4 = Obj_HasPendingWork();
                    if (cVar4 != '\0') {
                      Log_PrintFormatted(puVar8,"Balance> UserID%0x [skill %u] added to team 1",
                                         *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4)
                                         ,iVar10);
                    }
                    uStack_254 = 1;
                    uStack_294 = 0;
                    ppuStack_298 = vftable;
                    uVar7 = UserIdentifier_Create(iVar5 + 0x58,&ppuStack_298);
                    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                              ((DyconetHiveTransactionRequestMessage *)local_2ec,uVar7);
                    fVar9 = (float)(int)local_2f4;
                    if ((int)local_2f4 < 0) {
                      fVar9 = fVar9 + 4.2949673e+09;
                    }
                    fVar3 = (float)iVar10;
                    if (iVar10 < 0) {
                      fVar3 = fVar3 + 4.2949673e+09;
                    }
                    fVar3 = fVar3 + fVar9 * local_2f8;
                    local_2f8 = (float)((int)local_2f4 + 1);
                    uStack_300 = (float)((int)local_2f4 + 1);
                    goto LAB_006887c9;
                  }
                  puVar8 = DAT_0193e4bc;
                  if (DAT_0193e4bc == (undefined *)0x0) {
                    CritSect_EnterAddRef();
                    if (DAT_0193e4bc == (undefined *)0x0) {
                      if ((DAT_0193e4dc & 4) == 0) {
                        DAT_0193e4dc = DAT_0193e4dc | 4;
                        uStack_4 = 2;
                        LockFreeList_Push(1,"teamBalance");
                        uStack_4 = 0xffffffff;
                      }
                      DAT_0193e4bc = &DAT_0193e4b0;
                    }
                    puVar8 = DAT_0193e4bc;
                    CritSection_ReleaseRef();
                  }
                  cVar4 = Obj_HasPendingWork();
                  if (cVar4 != '\0') {
                    Log_PrintFormatted(puVar8,"Balance> UserID%0x [skill %u] added to team 0",
                                       *(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xa4),
                                       iVar10);
                  }
                  uStack_29c = 0;
                  uStack_2dc = 0;
                  ppuStack_2e0 = vftable;
                  uVar7 = UserIdentifier_Create(iVar5 + 0x58,&ppuStack_2e0);
                  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                            ((DyconetHiveTransactionRequestMessage *)local_2ec,uVar7);
                  fVar9 = (float)(int)local_2f0;
                  uStack_300 = (float)((int)local_2f0 + 1);
                  if ((int)local_2f0 < 0) {
                    fVar9 = fVar9 + 4.2949673e+09;
                  }
                  fVar3 = (float)iVar10;
                  if (iVar10 < 0) {
                    fVar3 = fVar3 + 4.2949673e+09;
                  }
                  fVar3 = fVar3 + fVar9 * local_2fc;
                  local_2fc = (float)(int)uStack_300;
                }
              }
LAB_006888e6:
              if ((int)uStack_300 < 0) {
                local_2fc = local_2fc + 4.2949673e+09;
              }
              local_2fc = fVar3 / local_2fc;
              local_2f0 = uStack_300;
            }
          }
LAB_006888f8:
          if (local_2e8 == local_2e4) break;
          fVar9 = local_2e8;
        } while( true );
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_300);
  return;
}



// 00688930  PCNetwork::GameConnection::vf0C

void __thiscall PCNetwork::GameConnection::vf0C(GameConnection *this)

{
  this->field_1138 = 0;
  this->field_113c = 0;
  DAT_0153b258 = 0;
  if (this->field_0x1158 != '\0') {
    MirroredSession_Close();
  }
  Netlib::DyconetConnection::vf0C(&this->base);
  return;
}



// 00688960  PCNetwork::GameConnection::vf12

void __thiscall PCNetwork::GameConnection::vf12(GameConnection *this,int param_2)

{
  int *piVar1;
  
  Netlib::DyconetConnection::vf12(&this->base,param_2);
  if (this == (GameConnection *)0xfffff248) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = &(this->base).field_dfc;
  }
  if ((*(int *)(param_2 + 0xec) != *piVar1) && (this->field_0x1158 != '\0')) {
    MirroredSession_AddPlayer(param_2 + 0x58);
  }
  return;
}



// 006889b0  PCNetwork::GameConnection::vf13

void __thiscall PCNetwork::GameConnection::vf13(GameConnection *this,int param_2)

{
  int *piVar1;
  
  Netlib::DyconetConnection::vf13(&this->base,param_2);
  if (this == (GameConnection *)0xfffff248) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = &(this->base).field_dfc;
  }
  if ((*(int *)(param_2 + 0xec) != *piVar1) && (this->field_0x1158 != '\0')) {
    MirroredSession_RemovePlayer(param_2 + 0x58);
  }
  return;
}



// 00688a00  PCNetwork::GameConnection::vf14

undefined4 __thiscall PCNetwork::GameConnection::vf14(GameConnection *this,int param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*DAT_01278c80 + 8))(param_2);
  if (cVar1 != '\0') {
    return 1;
  }
  piVar2 = this->field_fac;
  if (piVar2 != (int *)this->field_fb0) {
    do {
      if ((*piVar2 == *(int *)(param_2 + 0x48)) && (piVar2[1] == *(int *)(param_2 + 0x4c))) {
        return 1;
      }
      piVar2 = piVar2 + 2;
    } while (piVar2 != (int *)this->field_fb0);
  }
  return 0;
}



// 00688a60  Team_GetIdentifierIfAvailable

/* AI guess (low): GetTeamIdentifierIfAvailable - Calls availability check then builds team
   identifier
   AI name (high): checks availability, builds PCNetwork team identifier */

undefined1 Team_GetIdentifierIfAvailable(void)

{
  char cVar1;
  
  cVar1 = Obj_GetFlagAF8();
  if (cVar1 == '\0') {
    return 0;
  }
  PCNetwork::TeamIdentifier::ctor_dtor();
  return 1;
}



// 00688a80  PCNetwork::TeamIdentifier::ctor_dtor

void __thiscall PCNetwork::TeamIdentifier::ctor_dtor(TeamIdentifier *this,int param_2)

{
  int iVar1;
  Moniker *pMVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined4 local_5c;
  undefined1 local_58 [68];
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47c9e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a0;
  ExceptionList = &local_c;
  piVar4 = DAT_0193e4f4;
  if (DAT_0193e4f4 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(local_58 + -0x54));
    if (DAT_0193e4f4 == (int *)0x0) {
      if ((DAT_0193e4f0 & 1) == 0) {
        DAT_0193e4f0 = DAT_0193e4f0 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e4f4 = &DAT_0193e4e4;
    }
    piVar4 = DAT_0193e4f4;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"%s: received game user create request",this->field_6f8);
  }
  puVar5 = local_58;
  pMVar2 = (Moniker *)Obj_GetNestedDword8(puVar5);
  Netlib::Moniker::ctor_dtor(pMVar2,puVar5);
  if (((this->field_f60 == 0) || (this->field_f60 == 1)) && (local_14 != -0x80000000)) {
    local_5c = 0x80000000;
    local_9c = 0;
    local_a0 = vftable;
    uVar3 = Netlib_UserCtor(param_2 + 0x10,local_58,param_2 + 0x60,param_2 + 0xa8,param_2 + 0xac,
                            param_2 + 0xec,0,&local_a0,param_2 + 0xf0,param_2 + 0x138,
                            param_2 + 0x13c,0,0,0,param_2 + 0x140,0);
    Dyconet_AuthorizeTransaction(uVar3);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_a0);
  return;
}



// 00688c20  Table_FindPairLink

/* AI name (med): searches link table by two id pairs */

uint Table_FindPairLink(int param_1,int param_2)

{
  int *in_EAX;
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xf8c);
  do {
    if (iVar2 == *(int *)(in_ECX + 0xf90)) {
      return (uint)in_EAX & 0xffffff00;
    }
    if (param_1 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1 + 0x48);
    }
    if ((*(int *)(iVar2 + 0x48) == *piVar1) && (*(int *)(iVar2 + 0x4c) == piVar1[1])) {
      if (param_2 == 0) {
        in_EAX = (int *)0x0;
      }
      else {
        in_EAX = (int *)(param_2 + 0x48);
      }
      if ((*(int *)(iVar2 + 0x98) == *in_EAX) && (*(int *)(iVar2 + 0x9c) == in_EAX[1]))
      goto LAB_00688ccb;
    }
    if (param_2 == 0) {
      in_EAX = (int *)0x0;
    }
    else {
      in_EAX = (int *)(param_2 + 0x48);
    }
    if ((*(int *)(iVar2 + 0x48) == *in_EAX) && (*(int *)(iVar2 + 0x4c) == in_EAX[1])) {
      if (param_1 == 0) {
        in_EAX = (int *)0x0;
      }
      else {
        in_EAX = (int *)(param_1 + 0x48);
      }
      if ((*(int *)(iVar2 + 0x98) == *in_EAX) && (*(int *)(iVar2 + 0x9c) == in_EAX[1])) {
LAB_00688ccb:
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
    iVar2 = iVar2 + 0xa0;
  } while( true );
}



// 00688d80  Obj_FreeMember4AndReset

/* AI name (med): frees member at offset 4 then zeroes three fields */

void Obj_FreeMember4AndReset(void)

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



// 00688db0  Tree_CloneRecursive

/* AI name (med): clones tree node structure recursively */

undefined4 * Tree_CloneRecursive(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47cd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x15) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 3,*(undefined1 *)(param_1 + 5));
    if (*(char *)((int)local_18 + 0x15) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = Tree_CloneRecursive(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = Tree_CloneRecursive(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// 00688e4d  Catch_All@00688e4d

void Catch_All_00688e4d(void)

{
  int unaff_EBP;
  
  Net_FreeObjectIfOwned(*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00688e70  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x80,DAT_0193e158);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[2] = param_3;
  puVar1[1] = param_2;
  Netlib::Moniker::ctor_dtor((Moniker *)(puVar1 + 4),param_4);
  *(undefined1 *)(puVar1 + 0x1e) = param_5;
  *(undefined1 *)((int)puVar1 + 0x79) = 0;
  return puVar1;
}



// 00688ef0  std::bad_alloc::ctor_dtor

Moniker * std::bad_alloc::ctor_dtor
                    (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  Moniker *pMVar1;
  undefined **local_c [3];
  
  pMVar1 = (Moniker *)Mem_AllocWithTlsHeap(0x150,DAT_0193e158);
  if (pMVar1 == (Moniker *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010ff5f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  Netlib::Moniker::ctor_dtor(pMVar1,param_1,param_2,param_3,param_4,param_5);
  return pMVar1;
}



// 00688f80  Records_CopyStride0xA0

/* AI name (med): copies 0xA0-byte records with two field pairs */

int Records_CopyStride0xA0(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_3 + 0x54);
    do {
      if (param_1 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_1 + 0x48);
      }
      *(undefined4 *)(puVar1 + -0xc) = *puVar2;
      *(undefined4 *)(puVar1 + -8) = puVar2[1];
      puVar1[-0x50] = 0;
      if (param_1 == -0x50) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_1 + 0x98);
      }
      *(undefined4 *)(puVar1 + 0x44) = *puVar2;
      *(undefined4 *)(puVar1 + 0x48) = puVar2[1];
      *puVar1 = 0;
      param_1 = param_1 + 0xa0;
      param_3 = param_3 + 0xa0;
      puVar1 = puVar1 + 0xa0;
    } while (param_1 != param_2);
  }
  return param_3;
}



// 00688ff0  Array_ConstructRecords0xA0

/* AI name (med): constructs records at 0xa0 stride */

void Array_ConstructRecords0xA0(Moniker *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (Moniker *)0x0) {
        Netlib::Moniker::ctor_dtor(param_1,param_3);
      }
      param_2 = param_2 + -1;
      param_1 = (Moniker *)(param_1[2].name + 0x14);
    } while (param_2 != 0);
  }
  return;
}



// 00689020  Vec_CopyRecords58Bytes

/* AI name (med): copies 0x58-byte records in a loop */

void Vec_CopyRecords58Bytes(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x58) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_1 + 0x48);
    }
    *(undefined4 *)(param_3 + 0x48) = *puVar1;
    *(undefined4 *)(param_3 + 0x4c) = puVar1[1];
    *(undefined1 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0x50);
    param_3 = param_3 + 0x58;
  }
  return;
}



// 00689060  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_3 != 0) {
    puVar1 = param_2 + 1;
    do {
      if (param_2 != (undefined4 *)0x0) {
        if (param_4 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = param_4 + 0x12;
        }
        puVar1[0x11] = *puVar2;
        puVar1[0x12] = puVar2[1];
        *param_2 = vftable;
        puVar4 = puVar1;
        puVar2 = param_4;
        for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *puVar2;
          puVar4 = puVar4 + 1;
        }
        *param_2 = UserIdentifier::vftable;
        puVar1[0x13] = param_4[0x14];
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 0x16;
      puVar1 = puVar1 + 0x16;
    } while (param_3 != 0);
  }
  return;
}



// 00689100  Entries_CopyRangeA0

/* AI guess (low): Entries_CopyRange - copies 0xa0-byte entries between ranges
   AI name (med): copies 0xA0-byte entries between ranges */

void Entries_CopyRangeA0(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_1 + 0x54);
    do {
      if (param_3 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_3 + 0x48);
      }
      *(undefined4 *)(puVar1 + -0xc) = *puVar2;
      *(undefined4 *)(puVar1 + -8) = puVar2[1];
      puVar1[-0x50] = 0;
      if (param_3 == -0x50) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_3 + 0x98);
      }
      *(undefined4 *)(puVar1 + 0x44) = *puVar2;
      *(undefined4 *)(puVar1 + 0x48) = puVar2[1];
      *puVar1 = 0;
      param_1 = param_1 + 0xa0;
      puVar1 = puVar1 + 0xa0;
    } while (param_1 != param_2);
  }
  return;
}



// 00689190  Netlib_InitRecordRange58

/* AI name (med): Initializes 0x58-stride records from parent table */

void Netlib_InitRecordRange58(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x58) {
    if (param_3 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_3 + 0x48);
    }
    *(undefined4 *)(param_1 + 0x48) = *puVar1;
    *(undefined4 *)(param_1 + 0x4c) = puVar1[1];
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_3 + 0x50);
  }
  return;
}



// 00689280  Class_CloseHandleAndCleanup

/* AI name (med): calls cleanup helper then CloseHandle */

void Class_CloseHandleAndCleanup(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47cfb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  List_ClearAllWrap(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  w_CloseHandle();
  ExceptionList = local_c;
  return;
}



// 006892e0  Event_CreateNamed

/* AI name (med): Calls CreateEventA via helper */

void Event_CreateNamed(void)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47d2b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 4;
  w_CreateEventA(uVar1);
  local_4 = 0;
  Ctor_InitListHead();
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// 00689350  PCNetwork::GameUserCreateRequestMessage::vf02

void __thiscall PCNetwork::GameUserCreateRequestMessage::vf02(GameUserCreateRequestMessage *this)

{
  TeamIdentifier *pTVar1;
  
  pTVar1 = (TeamIdentifier *)
           __RTDynamicCast(*(undefined4 *)
                            (*(int *)(*(int *)&(this->base).field_0x8 + 0x8080) + 0x44),0,
                           &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                           &GameConnection::RTTI_Type_Descriptor,0);
  TeamIdentifier::ctor_dtor(pTVar1,this);
  return;
}



// 00689380  Obj_FreeAndClearThree4

/* AI name (med): frees pointer at +4, zeroes three fields */

void Obj_FreeAndClearThree4(void)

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



// 006893b0  Tree_CopyAssign

/* AI name (med): copies tree structure from source */

void Tree_CopyAssign(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  uVar7 = Tree_CloneRecursive(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x15) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x15);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x15);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x15);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x15);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// 00689430  Tree_CopyNodesRecursive

/* AI guess (low): Str_ConstructEmpty - Constructs string from helper and allocation
   AI name (med): recursively copies tree nodes via helper */

undefined4 * Tree_CopyNodesRecursive(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47d50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x79) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 4,*(undefined1 *)(param_1 + 0x1e));
    if (*(char *)((int)local_18 + 0x79) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = Tree_CopyNodesRecursive(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = Tree_CopyNodesRecursive(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// 006894cd  Catch_All@006894cd

void Catch_All_006894cd(void)

{
  int unaff_EBP;
  
  Tree_DestroySubtreeB(*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006894f0  Tree_CopyNodesRecursive2

/* AI guess (low): Obj_CtorWithAlloc - Constructs with allocation, returns local
   AI name (med): recursively copies tree nodes with allocation */

undefined4 * Tree_CopyNodesRecursive2(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e47d70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)param_1 + 0x149) == '\0') {
    puVar1 = (undefined4 *)
             std::bad_alloc::ctor_dtor
                       (local_18,param_2,local_18,param_1 + 4,*(undefined1 *)(param_1 + 0x52));
    if (*(char *)((int)local_18 + 0x149) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = Tree_CopyNodesRecursive2(*param_1,puVar1);
    *puVar1 = uVar2;
    uVar2 = Tree_CopyNodesRecursive2(param_1[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// 00689596  Catch_All@00689596

void Catch_All_00689596(void)

{
  int unaff_EBP;
  
  Node_DestroyRecursive(*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006896d0  Wrap_Forward3ArgsToHelper

/* AI guess (low): Wrap_ForwardWith3 - Forwards three parameters to helper
   AI name (med): forwards three args to FUN_00686550 with zero flag */

void Wrap_Forward3ArgsToHelper(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Entries_CopyRangeBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00689710  Wrap_CopyBackwardRecords58

/* AI guess (low): Wrap_CallWithTripleArg - wrapper passing one value three times
   AI name (med): forwards three args to backward record-copy helper */

void Wrap_CopyBackwardRecords58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Mem_CopyBackwardRecords58_006865c0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00689740  w_memmove_s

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



// 006897f0  Tree_CopyAssignFixLinks

/* AI guess (low): Tree_EraseNodeFixup - Tree node removal and rebalance links
   AI name (med): clones tree, fixes leftmost and rightmost head links */

void Tree_CopyAssignFixLinks(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  uVar7 = Tree_CopyNodesRecursive(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x79) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x79);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x79);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x79);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x79);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// 00689870  Tree_CopyAssignFixLinks2

/* AI guess (low): RbTree_ResetHeadLinks - relinks tree head and leftmost/rightmost nodes
   AI name (med): same tree copy pattern with flag at offset 0x149 */

void Tree_CopyAssignFixLinks2(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  uVar7 = Tree_CopyNodesRecursive2(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x149) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x149);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x149);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x149);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x149);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// 00689940  Class_ResetBuffer2

/* AI name (med): frees buffer pointer and zeroes three fields */

void Class_ResetBuffer2(void)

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



// 00689970  Table_GetEntry0xA0

/* AI name (med): Calls setup helper, returns entry at stride 0xA0 */

int Table_GetEntry0xA0(int param_1,int param_2,undefined4 param_3)

{
  Array_ConstructRecords0xA0(param_1,param_2,param_3);
  return param_2 * 0xa0 + param_1;
}



// 006899f0  Vec_ResetAndFree

/* AI name (med): frees buffer, zeroes header */

void Vec_ResetAndFree(void)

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



// 00689a20  Netlib_MonikerAtIndex

/* AI name (med): Constructs moniker and returns record at index */

int Netlib_MonikerAtIndex(int param_1,int param_2,undefined4 param_3)

{
  Moniker *in_ECX;
  
  Netlib::Moniker::ctor_dtor(in_ECX,param_1,param_2,param_3);
  return param_2 * 0x58 + param_1;
}



// 00689a60  Copy_PairRange

/* AI guess (low): Struct_CopyVec - Copies element block to new buffer
   AI name (med): copies count 8-byte pairs, returns end pointer */

undefined4 * Copy_PairRange(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1 = puVar1 + 2;
  }
  return param_1 + param_2 * 2;
}



// 00689aa0  Vector_InsertNEntries8

/* AI name (med): Inserts n eight-byte entries with growth */

void Vector_InsertNEntries8(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_3[1];
  local_8 = *param_3;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 3;
  }
  if (param_2 != 0) {
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 3;
    }
    if (0x1fffffffU - iVar3 < param_2) {
      iVar1 = std::length_error::ctor_dtor();
    }
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 3;
    }
    if (uVar5 < iVar3 + param_2) {
      if (0x1fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      }
      if (uVar5 < iVar3 + param_2) {
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar1 >> 3;
        }
        uVar5 = iVar1 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar2 = Copy_PairRange(uVar2,param_2,&local_8);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      }
      if (iVar1 != 0) {
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar3;
      *(uint *)(in_ECX + 0xc) = iVar3 + uVar5 * 8;
      *(uint *)(in_ECX + 8) = iVar3 + (param_2 + iVar4) * 8;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    iVar1 = param_2 * 8;
    if ((uint)(iVar3 - param_1 >> 3) < param_2) {
      w_memmove_s(param_1,iVar3,iVar1 + param_1);
      Copy_PairRange(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_8);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar1;
      Util_FillQwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -8,&local_8);
      return;
    }
    iVar4 = iVar3 + param_2 * -8;
    uVar2 = w_memmove_s(iVar4,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar4,iVar3);
    Util_FillQwordRange(param_1,iVar1 + param_1,&local_8);
  }
  return;
}



// 00689d60  Class_FreeAndResetThree

/* AI name (med): frees member at 0x04 and zeroes three fields */

void Class_FreeAndResetThree(void)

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



// 00689dd0  Buf_ReleaseAndClear5

/* AI name (med): frees buffer pointer, zeroes three fields */

void Buf_ReleaseAndClear5(void)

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



// 00689e00  Vec_SyncEndAfterCopy

/* AI guess (low): Unk_Calls_689020_00689e00 - Calls nested cleanup helper
   AI guess (low): Vec_SyncEndAfterCopy - copies block and updates end pointer when different
   AI name (med): Copies 58-byte records and updates end pointer when different */

void Vec_SyncEndAfterCopy(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = Vec_CopyRecords58Bytes(iVar1,iVar1,*(int *)(in_ECX + 4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// 00689e40  Vec8_ReserveAtPos

/* AI name (med): computes index into 8-byte vector then reserves */

void Vec8_ReserveAtPos(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertNEntries8(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 00689e90  Wrap_00686630

/* AI name (med): Forwards to FUN_00686630 */

void Wrap_00686630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Netlib_CopyMonikerRange(param_1,param_2,param_3);
  return;
}



// 00689ec0  Thunk_NetMonikerCtor

/* AI name (high): calls Netlib::Moniker constructor */

void Thunk_NetMonikerCtor(undefined4 param_1,Moniker *param_2,undefined4 param_3)

{
  Netlib::Moniker::ctor_dtor(param_2,param_1,param_2,param_3);
  return;
}



// 00689ef0  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  UserIdentifier *pUVar1;
  uint uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e47db1;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  (this->base).vftable = (void *)0x4;
  (this->base).name[0] = '\x04';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = '\0';
  (this->base).name[0x14] = '\0';
  (this->base).name[0x15] = '\0';
  (this->base).name[0x16] = '\0';
  (this->base).name[0x17] = '\0';
  (this->base).name[0x18] = '\0';
  (this->base).name[0x19] = '\0';
  (this->base).name[0x1a] = '\0';
  (this->base).name[0x1b] = '\0';
  (this->base).name[0x1c] = '\0';
  (this->base).name[0x1d] = '\0';
  (this->base).name[0x1e] = '\0';
  (this->base).name[0x1f] = '\0';
  (this->base).name[0x20] = '\0';
  (this->base).name[0x21] = '\0';
  (this->base).name[0x22] = '\0';
  (this->base).name[0x23] = -0x80;
  (this->base).name[0x2c] = '\0';
  (this->base).name[0x2d] = '\0';
  (this->base).name[0x2e] = '\0';
  (this->base).name[0x2f] = '\0';
  (this->base).name[0x30] = '\0';
  (this->base).name[0x31] = '\0';
  (this->base).name[0x32] = '\0';
  (this->base).name[0x33] = -0x80;
  local_4 = 1;
  (this->base).name[0x34] = '\0';
  (this->base).name[0x35] = '\0';
  (this->base).name[0x36] = '\0';
  (this->base).name[0x37] = '\0';
  (this->base).name[0x38] = '\0';
  (this->base).name[0x39] = '\0';
  (this->base).name[0x3a] = '\0';
  (this->base).name[0x3b] = -0x80;
  (this->base).name[0x3c] = '\0';
  (this->base).name[0x3d] = '\0';
  (this->base).name[0x3e] = '\0';
  (this->base).name[0x3f] = '\0';
  *(undefined4 *)&this->field_0x44 = 0x80000000;
  this->nonce_lo = 0;
  this->nonce_hi = 0x80000000;
  Tree_InitThreeSentinels(uVar2);
  local_4 = CONCAT31(local_4._1_3_,2);
  Class_SetHandle(0xff);
  Class_SetHandle(0xff);
  this[2].base.name[0] = '\n';
  this[2].base.name[1] = '\0';
  this[2].base.name[2] = '\0';
  this[2].base.name[3] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[4] = '\n';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[8] = '\x06';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0xc] = '\x06';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x14] = '\0';
  (pUVar1->base).name[0x15] = '\0';
  (pUVar1->base).name[0x16] = '\0';
  (pUVar1->base).name[0x17] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x18] = '\0';
  (pUVar1->base).name[0x19] = '\0';
  (pUVar1->base).name[0x1a] = '\0';
  (pUVar1->base).name[0x1b] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x1c] = '\0';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x24] = '\0';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x28] = '\0';
  (pUVar1->base).name[0x29] = '\0';
  (pUVar1->base).name[0x2a] = '\0';
  (pUVar1->base).name[0x2b] = -0x80;
  this[2].base.name[0x30] = '\0';
  *(undefined ***)(this[2].base.name + 0x2c) = vftable;
  pUVar1 = this + 4;
  (pUVar1->base).name[0x24] = '\0';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  pUVar1 = this + 4;
  (pUVar1->base).name[0x28] = '\0';
  (pUVar1->base).name[0x29] = '\0';
  (pUVar1->base).name[0x2a] = '\0';
  (pUVar1->base).name[0x2b] = -0x80;
  this[3].base.name[0x30] = '\0';
  *(undefined ***)(this[3].base.name + 0x2c) = vftable;
  Obj_InitDefaultFields();
  ExceptionList = local_c;
  return this;
}



// 0068a020  Factory_NewTxnDefault0x238

/* AI guess (low): Factory_CreateNetObject0x238 - allocates 0x238 object and sets fields
   AI name (med): allocates 0x238 object, sets flag at 0x189 */

void Factory_NewTxnDefault0x238(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47ddb;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  *(undefined1 *)(iVar2 + 0x189) = (undefined1)uStack_4;
  *(undefined4 *)(iVar2 + 0x184) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// 0068a0b0  Net_AllocConnection

/* AI name (med): Allocates 0x238 connection object via factory */

void Net_AllocConnection(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e0b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0x11;
  *(undefined1 *)(iVar2 + 0x188) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a130  Factory_NewTxnType0xC

/* AI guess (low): Netlib_CreatePacket12 - allocates object and sets type field 12
   AI name (med): allocates 0x238 object, sets type field 0xc */

void Factory_NewTxnType0xC(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e3b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xc;
  *(undefined1 *)(iVar2 + 0x188) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a1b0  Session_CreateWithRefs

/* AI guess (low): Netlib_CreateSessionObj - allocates 0x238 object, stores two refcounted pointers
   AI name (med): allocates 0x238 session, stores two refcounted pointers */

int Session_CreateWithRefs(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  void *unaff_EBX;
  undefined4 unaff_retaddr;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38,DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init();
  }
  *(undefined4 *)(iVar2 + 0xd0) = 1;
  if (*(int *)(iVar2 + 0xe8) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0xe8) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(iVar2 + 0xe8) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(iVar2 + 0xe8) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (*(int *)(iVar2 + 0xec) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0xec) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(iVar2 + 0xec) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  *(int *)(iVar2 + 0xec) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar2 + 0xe0) = uStack_4;
  *(undefined4 *)(iVar2 + 0xe4) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0xf4) = param_4;
  *(undefined4 *)(iVar2 + 0xf0) = param_3;
  ExceptionList = unaff_EBX;
  return iVar2;
}



// 0068a2e0  Factory_NewRecordType5

/* AI name (med): allocates 0x238 record, sets type 5 and two fields */

void Factory_NewRecordType5(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e9b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 5;
  *(undefined4 *)(iVar2 + 0xf0) = uStack_4;
  *(undefined4 *)(iVar2 + 0xf4) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// 0068a370  Alloc_CreateStateObject0x238

/* AI name (med): allocates 0x238 object, sets initial fields */

void Alloc_CreateStateObject0x238(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e47ecb;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xe;
  *(undefined4 *)(iVar2 + 0xf8) = *puStack_4;
  *(undefined4 *)(iVar2 + 0xfc) = puStack_4[1];
  *(undefined4 *)(iVar2 + 0x100) = puStack_4[2];
  *(undefined4 *)(iVar2 + 0x104) = puStack_4[3];
  *(undefined4 *)(iVar2 + 0x108) = puStack_4[4];
  *(undefined4 *)(iVar2 + 0x10c) = puStack_4[5];
  ExceptionList = pvVar1;
  return;
}



// 0068a420  Factory_NewRecordType2

/* AI name (med): allocates 0x238 record, sets type 2 */

void Factory_NewRecordType2(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e47efb;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 2;
  *(undefined4 *)(iVar2 + 0xd4) = *puStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a4a0  Net_CreateUserSlot

/* AI name (med): allocates 0x238-byte user slot and initializes */

void Net_CreateUserSlot(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e47f2b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 3;
  *(undefined4 *)(iVar2 + 0xd8) = *puStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a520  Net_NewTransportObject

/* AI name (med): allocates 0x238 object, sets type 6 */

void Net_NewTransportObject(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47f5b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 6;
  *(undefined4 *)(iVar2 + 0x13c) = uStack_4;
  *(undefined4 *)(iVar2 + 0x140) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// 0068a5b0  Net_CreateSession

/* AI name (med): allocates 0x238 session object */

void Net_CreateSession(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47f8b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xd;
  *(undefined4 *)(iVar2 + 0x154) = uStack_4;
  *(undefined4 *)(iVar2 + 0x158) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// 0068a640  Factory_NewRecordType7

/* AI name (med): allocates 0x238 record, sets type 7 and two fields */

void Factory_NewRecordType7(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47fbb;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 7;
  *(undefined4 *)(iVar2 + 0x144) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x148) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a6d0  Obj_CreateWithRetAddr

/* AI name (med): allocates 0x238 object and stores return address */

void Obj_CreateWithRetAddr(undefined1 param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47feb;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 8;
  *(undefined4 *)(iVar2 + 0x14c) = uStack_4;
  *(undefined4 *)(iVar2 + 0x180) = unaff_retaddr;
  *(undefined1 *)(iVar2 + 0x18a) = param_1;
  *(undefined4 *)(iVar2 + 0x150) = param_2;
  ExceptionList = pvVar1;
  return;
}



// 0068a770  DyconetObj_CreateWithKey

/* AI name (med): allocates 0x238 object, copies four key dwords */

void DyconetObj_CreateWithKey(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e4801b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 9;
  *(undefined4 *)(iVar2 + 0x170) = *puStack_4;
  *(undefined4 *)(iVar2 + 0x174) = puStack_4[1];
  *(undefined4 *)(iVar2 + 0x178) = puStack_4[2];
  *(undefined4 *)(iVar2 + 0x17c) = puStack_4[3];
  ExceptionList = pvVar1;
  return;
}



// 0068a810  Factory_NewRecordType10

/* AI name (med): allocates 0x238 record, sets type 10 and two fields */

void Factory_NewRecordType10(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4804b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 10;
  *(undefined4 *)(iVar2 + 0x15c) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a8a0  NetMessage_CreateTypeB

/* AI name (med): allocates message object, sets type 0xb */

void NetMessage_CreateTypeB(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4807b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xb;
  *(undefined4 *)(iVar2 + 0x160) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a930  Factory_NewTxnType0x13

/* AI guess (low): Factory_AllocSession - allocates 0x238-byte object, sets tag fields
   AI name (med): allocates 0x238 object, sets type field 0x13 */

void Factory_NewTxnType0x13(void)

{
  void *pvVar1;
  int iVar2;
  undefined1 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e480ab;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0x13;
  *(undefined1 *)(iVar2 + 0x164) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068a9c0  Class_CreateObject238

/* AI name (med): allocates 0x238 object and fills fields */

void Class_CreateObject238(int param_1,undefined1 param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_retaddr;
  undefined4 uVar4;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e480db;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar4 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar4,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xf;
  if (unaff_retaddr == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_retaddr + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x1d8) = *puVar3;
  *(undefined4 *)(iVar2 + 0x1dc) = puVar3[1];
  *(undefined1 *)(iVar2 + 0x194) = 0;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x228) = *puVar3;
  *(undefined4 *)(iVar2 + 0x22c) = puVar3[1];
  *(undefined1 *)(iVar2 + 0x1e4) = 0;
  *(undefined1 *)(iVar2 + 0x230) = param_2;
  *(undefined4 *)(iVar2 + 0x18c) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068aaa0  Factory_AllocAndInit

/* AI name (med): Allocates 0x238 object via vtable, sets defaults */

void Factory_AllocAndInit(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4810b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0x10;
  ExceptionList = pvVar1;
  return;
}



// 0068ab20  Factory_NewTxnType0x12

/* AI guess (low): Factory_Create0x238Object - Allocates 0x238 object and initializes fields
   AI name (med): allocates 0x238 object, sets type field 0x12 */

void Factory_NewTxnType0x12(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4813b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0x12;
  *(undefined1 *)(iVar2 + 0x18b) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// 0068ac00  PCNetwork::GameConnection::ctor_dtor

GameConnection * __thiscall
PCNetwork::GameConnection::ctor_dtor(GameConnection *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e481a0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Netlib::KeyPair::ctor_dtor((KeyPair *)this,param_2,1);
  (this->base).vftable = vftable;
  this->field_f8c = (void *)0x0;
  this->field_f90 = 0;
  this->field_f94 = 0;
  this->field_f9c = (void *)0x0;
  this->field_fa0 = 0;
  this->field_fa4 = 0;
  this->field_fac = (void *)0x0;
  this->field_fb0 = 0;
  this->field_fb4 = 0;
  local_4 = 3;
  Netlib::UserIdentifier::ctor_dtor((UserIdentifier *)this->embedded_fb8,uVar1);
  local_4 = CONCAT31(local_4._1_3_,4);
  Event_CreateNamed();
  this->field_1138 = 0;
  this->field_113c = 0;
  ExceptionList = local_c;
  return this;
}



// 0068acc0  PCNetwork::GameConnection::vf07

undefined1 __thiscall PCNetwork::GameConnection::vf07(GameConnection *this)

{
  return this->field_0x1140;
}



// 0068acd0  PCNetwork::GameConnection::vf08

undefined1 __thiscall PCNetwork::GameConnection::vf08(GameConnection *this)

{
  return this->field_0x1151;
}



// 0068ace0  PCNetwork::GameConnection::ctor_dtor

void __thiscall PCNetwork::GameConnection::ctor_dtor(GameConnection *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48200;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 4;
  Class_CloseHandleAndCleanup(uVar1);
  local_4 = CONCAT31(local_4._1_3_,3);
  Obj_ReleaseTwoRefs();
  if (this->field_fac != (void *)0x0) {
    Mem_FreeOrRelease(this->field_fac,DAT_011e86d8);
  }
  this->field_fac = (void *)0x0;
  this->field_fb0 = 0;
  this->field_fb4 = 0;
  if (this->field_f9c != (void *)0x0) {
    Mem_FreeOrRelease(this->field_f9c,DAT_011e86d8);
  }
  this->field_f9c = (void *)0x0;
  this->field_fa0 = 0;
  this->field_fa4 = 0;
  if (this->field_f8c != (void *)0x0) {
    Mem_FreeOrRelease(this->field_f8c,DAT_011e86d8);
  }
  this->field_f8c = (void *)0x0;
  this->field_f90 = 0;
  this->field_f94 = 0;
  local_4 = 0xffffffff;
  Netlib::DyconetConnection::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 0068add0  Class_SetFlagAndNotify

/* AI name (med): sets flag, sends hive transaction at state 7 */

void Class_SetFlagAndNotify(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x1140) != (char)param_1) &&
     (*(char *)(in_ECX + 0x1140) = (char)param_1, *(int *)(in_ECX + 0x68) == 7)) {
    cVar1 = Obj_GetFlagAF8();
    if (cVar1 != '\0') {
      Session_ModifySession(*(undefined1 *)(in_ECX + 0x1140));
      Factory_NewTxnType0xC(param_1);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
    }
  }
  return;
}



// 0068ae20  Net_SendHiveTransactionRequest

/* AI name (med): builds hive transaction request message */

void Net_SendHiveTransactionRequest(undefined4 param_1,undefined4 param_2)

{
  Factory_NewTxnDefault0x238(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
  return;
}



// 0068ae50  Net_SendHiveTransactionRequest

/* AI name (med): creates DyconetHiveTransactionRequestMessage via helper */

void Net_SendHiveTransactionRequest(undefined4 param_1)

{
  Factory_NewTxnType0x12(param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
  return;
}



// 0068aea0  Netlib_CreateHiveTransactionRequest

/* AI name (high): creates DyconetHiveTransactionRequestMessage */

void Netlib_CreateHiveTransactionRequest(void)

{
  Factory_AllocAndInit();
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
  return;
}



// 0068aec0  Net_SubmitSessionTxn

/* AI guess (low): Report_SendStatsRecord - Builds stats parameters and submits report
   AI name (med): creates session object and authorizes transaction */

void Net_SubmitSessionTxn(void)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48230;
  local_c = ExceptionList;
  uStack_20 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  local_14 = 0;
  local_18 = 0;
  uStack_24 = 0x80000000;
  uStack_28 = 0;
  puStack_2c = &local_18;
  puStack_30 = &local_14;
  local_10 = (undefined1 *)&local_38;
  local_38 = DAT_01277b08;
  local_4 = 1;
  local_34 = DAT_01277b0c;
  uStack_24 = Session_CreateWithRefs();
  uStack_28 = 0x68af34;
  Dyconet_AuthorizeTransaction();
  ExceptionList = local_c;
  return;
}



// 0068af50  Wrap_AuthorizeNewConnection

/* AI guess (low): Class_CreateAndRegister - wrapper creating object then registering it
   AI name (med): allocates connection then authorizes transaction */

void Wrap_AuthorizeNewConnection(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Net_AllocConnection(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068af70  Wrap_AuthorizeRecordType5

/* AI guess (low): Wrap_CallWithFlag80000000 - Calls helper with fixed flag argument
   AI name (med): creates record type 5 then authorizes transaction */

void Wrap_AuthorizeRecordType5(void)

{
  undefined4 uVar1;
  
  uVar1 = Factory_NewRecordType5(0,0x80000000);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068af90  Wrap_AuthorizeStateObject

/* AI guess (low): Wrap_ForwardToHelper_0068af90 - Gets value from helper and forwards to second
   helper
   AI name (med): creates 0x238 state object then authorizes transaction */

void Wrap_AuthorizeStateObject(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Alloc_CreateStateObject0x238(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068afb0  Wrap_AuthorizeStateObjectInit

/* AI guess (low): Unk_Calls_64b460_0068afb0 - Calls cleanup chain helpers
   AI name (med): builds init record, creates state object, authorizes */

void Wrap_AuthorizeStateObjectInit(void)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0x80000000;
  local_c = 0x80000000;
  local_4 = 0x80000000;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar1 = Alloc_CreateStateObject0x238(&local_18);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068aff0  Dyconet_CreateHiveRequestMsg

/* AI name (med): Calls 0068A1B0 then constructs hive transaction request message */

void Dyconet_CreateHiveRequestMsg
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  Session_CreateWithRefs(param_1,param_2,param_3,param_4,param_5,param_6);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
  return;
}



// 0068b030  Wrap_AuthorizeRecordType5Args

/* AI guess (low): Wrap_CallWithTwoArgs - Forwards two arguments to helper
   AI name (med): creates record type 5 from two args, authorizes */

void Wrap_AuthorizeRecordType5Args(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Factory_NewRecordType5(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068b060  Wrap_AuthorizeRecordType2

/* AI guess (low): Wrap_ConvertAndDispatch - converts param via helper then dispatch call
   AI name (med): creates record type 2 then authorizes transaction */

void Wrap_AuthorizeRecordType2(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Factory_NewRecordType2(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068b080  Wrap_AuthorizeUserSlot

/* AI guess (low): Report_SubmitViaHelperA - Calls helper then submits result
   AI name (med): creates user slot then authorizes transaction */

void Wrap_AuthorizeUserSlot(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Net_CreateUserSlot(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068b0a0  Wrap_AuthorizeFactoryTxn

/* AI guess (low): Net_ForwardToHandler - Calls helper then forwards result to handler
   AI name (med): calls factory transaction helper then authorizes */

void Wrap_AuthorizeFactoryTxn(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Factory_NewTxnDefault0x238(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068b0d0  Wrap_AuthorizeTransportObj

/* AI guess (low): Wrap_ForwardToLogger - forwards result to helper
   AI name (med): creates transport object then authorizes transaction */

void Wrap_AuthorizeTransportObj(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Net_NewTransportObject(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068b100  Wrap_AuthorizeRecordType7

/* AI guess (low): Net_CreateAndRegister - helper then register call
   AI name (med): creates record type 7 then authorizes transaction */

void Wrap_AuthorizeRecordType7(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Factory_NewRecordType7(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068b130  Wrap_AuthorizeSession

/* AI guess (low): Wrap_Class_ForwardToCall - forwards to call then passes result on
   AI name (med): creates session then authorizes transaction */

void Wrap_AuthorizeSession(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Net_CreateSession(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068b160  Wrap_AuthorizeObjCreate4

/* AI guess (low): Wrap_ConvertAndDispatch4 - four-argument sibling of ConvertAndDispatch
   AI name (med): four-argument object create then authorizes transaction */

void Wrap_AuthorizeObjCreate4
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Obj_CreateWithRetAddr(param_1,param_2,param_3,param_4);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068b190  Wrap_AuthorizeDyconetObj

/* AI guess (low): Report_SubmitViaHelperB - Calls helper then submits result
   AI name (med): creates Dyconet object by key then authorizes */

void Wrap_AuthorizeDyconetObj(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DyconetObj_CreateWithKey(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068b1b0  Net_SendHiveTransactionRequest

/* AI name (med): Builds Netlib hive transaction request message */

void Net_SendHiveTransactionRequest(undefined4 param_1,undefined4 param_2)

{
  Factory_NewRecordType10(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
  return;
}



// 0068b1e0  DyconetHive_SendTransactionRequest

/* AI name (med): builds transaction request message object */

void DyconetHive_SendTransactionRequest(undefined4 param_1,undefined4 param_2)

{
  NetMessage_CreateTypeB(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
  return;
}



// 0068b210  Netlib_HiveTxnRequest_Create

/* AI name (high): Creates DyconetHive transaction request message */

void Netlib_HiveTxnRequest_Create(undefined4 param_1,undefined4 param_2)

{
  Factory_NewTxnType0x13(param_1,param_2);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
  return;
}



// 0068b280  Net_HandleRequestVote

/* AI name (high): Logs received request vote, sends vote reply */

void Net_HandleRequestVote(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int in_ECX;
  undefined1 auStack_16 [2];
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4825e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_0193e508;
  if (DAT_0193e508 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_16 + -10));
    if (DAT_0193e508 == (int *)0x0) {
      if ((DAT_0193e504 & 1) == 0) {
        DAT_0193e504 = DAT_0193e504 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e508 = &DAT_0193e4f8;
    }
    piVar5 = DAT_0193e508;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar5;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"%s: received request vote",*(undefined4 *)(in_ECX + 0x6f8));
  }
  if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
    cVar4 = Obj_GetFlagAF8();
    if ((cVar4 != '\0') && (*(char *)(in_ECX + 0x1081) == '\0')) {
      Vec_SyncEndAfterCopy();
      uVar1 = *(undefined1 *)(param_1 + 0xb0);
      piVar5 = (int *)Timer_GetTickStamp(local_14);
      fVar3 = (float)*piVar5;
      if (*piVar5 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      Class_CreateObject238(fVar3 / 1000.0,param_1 + 0x10,param_1 + 0x60,uVar1);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0068b3d0  Vec_PushBackPair

/* AI name (med): Appends 8-byte pair or grows via helper */

void Vec_PushBackPair(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    Vector_InsertNEntries8(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  *(undefined4 **)(in_ECX + 8) = puVar2 + 2;
  return;
}



// 0068b430  Vec_InsertRecords0xA0

/* AI name (med): grows and inserts 0xA0-byte records */

void Vec_InsertRecords0xA0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  void *local_b4;
  undefined1 *puStack_b0;
  undefined4 local_ac;
  Moniker local_a8 [2];
  uint local_8;
  
  local_ac = 0xffffffff;
  puStack_b0 = &LAB_00e48280;
  local_b4 = ExceptionList;
  local_8 = DAT_01106d90 ^ (uint)local_a8;
  ExceptionList = &local_b4;
  Netlib::Moniker::ctor_dtor(local_a8,param_3);
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0xa0;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
    }
    if (0x1999999U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x1999999 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = Pool_GetCountStride0xA0();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_ac = 0;
      uVar3 = Netlib_CopyMonikerRange(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Table_GetEntry0xA0(uVar3,param_2,local_a8);
      Netlib_CopyMonikerRange(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0xa0;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar5 * 0xa0 + iVar1;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0xa0 + iVar1;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)((iVar2 - param_1) / 0xa0) < param_2) {
        Wrap_00686630(param_1,iVar2,param_2 * 0xa0 + param_1);
        local_ac = 2;
        Table_GetEntry0xA0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xa0,
                           local_a8);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xa0;
        Entries_CopyRangeA0(param_1,*(int *)(in_ECX + 8) + param_2 * -0xa0,local_a8);
      }
      else {
        iVar1 = iVar2 + param_2 * -0xa0;
        uVar3 = Wrap_00686630(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_Forward3ArgsToHelper(param_1,iVar1,iVar2);
        Entries_CopyRangeA0(param_1,param_2 * 0xa0 + param_1,local_a8);
      }
    }
  }
  ExceptionList = local_b4;
  __security_check_cookie(local_8 ^ (uint)local_a8);
  return;
}



// 0068b5fc  Catch_All@0068b5fc

void Catch_All_0068b5fc(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0068b60b  Catch_All@0068b60b

void Catch_All_0068b60b(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0068b700  Netlib::UserIdentifier::ctor_dtor

void __thiscall
Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,int param_2,uint param_3,undefined4 *param_4)

{
  char *pcVar1;
  Moniker *pMVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int extraout_ECX;
  uint uVar9;
  uint uStack_88;
  uint local_74;
  undefined **local_70;
  undefined4 local_6c [17];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e482b0;
  local_10 = ExceptionList;
  uStack_88 = DAT_01106d90 ^ (uint)(local_6c + 0x1a);
  local_14 = (undefined1 *)&uStack_88;
  ExceptionList = &local_10;
  if (param_4 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = param_4 + 0x12;
  }
  local_28 = *puVar7;
  local_24 = puVar7[1];
  local_20 = param_4[0x14];
  puVar7 = local_6c;
  local_18 = uStack_88;
  for (iVar8 = 0x10; param_4 = param_4 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar7 = *param_4;
    puVar7 = puVar7 + 1;
  }
  iVar8 = *(int *)(this->base).name;
  local_70 = vftable;
  if (iVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (*(int *)((this->base).name + 8) - iVar8) / 0x58;
  }
  if (param_3 != 0) {
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)((this->base).name + 4) - iVar8) / 0x58;
    }
    if (0x2e8ba2eU - iVar4 < param_3) {
      std::length_error::ctor_dtor();
      iVar8 = extraout_ECX;
    }
    if (iVar8 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)((this->base).name + 4) - iVar8) / 0x58;
    }
    if (uVar9 < iVar4 + param_3) {
      if (0x2e8ba2e - (uVar9 >> 1) < uVar9) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar9 + (uVar9 >> 1);
      }
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = (*(int *)((this->base).name + 4) - iVar8) / 0x58;
      }
      if (uVar9 < iVar8 + param_3) {
        iVar8 = Vec_CountElems58();
        uVar9 = iVar8 + param_3;
      }
      iVar4 = std::bad_alloc::ctor_dtor(uVar9,0);
      pMVar2 = *(Moniker **)(this->base).name;
      uVar3 = local_74 >> 8;
      local_74 = uVar3 << 8;
      local_8 = 0;
      uVar5 = Moniker::ctor_dtor(pMVar2,pMVar2,param_2,iVar4,this,local_74,local_74);
      uVar5 = Netlib_MonikerAtIndex(uVar5,param_3,&local_70);
      pMVar2 = *(Moniker **)((this->base).name + 4);
      local_74 = uVar3 << 8;
      Moniker::ctor_dtor(pMVar2,param_2,pMVar2,uVar5,this,local_74,local_74);
      iVar8 = *(int *)(this->base).name;
      if (iVar8 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (*(int *)((this->base).name + 4) - iVar8) / 0x58;
      }
      if (iVar8 != 0) {
        Mem_FreeOrRelease(iVar8,DAT_011e86d8);
      }
      *(uint *)((this->base).name + 8) = uVar9 * 0x58 + iVar4;
      *(uint *)((this->base).name + 4) = (param_3 + iVar6) * 0x58 + iVar4;
      *(int *)(this->base).name = iVar4;
    }
    else {
      iVar8 = *(int *)((this->base).name + 4);
      if ((uint)((iVar8 - param_2) / 0x58) < param_3) {
        Thunk_NetMonikerCtor(param_2,iVar8,param_3 * 0x58 + param_2);
        iVar8 = *(int *)((this->base).name + 4);
        local_8 = 2;
        Netlib_MonikerAtIndex(iVar8,param_3 - (iVar8 - param_2) / 0x58,&local_70);
        pcVar1 = (this->base).name + 4;
        *(uint *)pcVar1 = *(int *)pcVar1 + param_3 * 0x58;
        Netlib_InitRecordRange58
                  (param_2,*(int *)((this->base).name + 4) + param_3 * -0x58,&local_70);
      }
      else {
        iVar4 = iVar8 + param_3 * -0x58;
        uVar5 = Thunk_NetMonikerCtor(iVar4,iVar8,iVar8);
        *(undefined4 *)((this->base).name + 4) = uVar5;
        Wrap_CopyBackwardRecords58(param_2,iVar4,iVar8);
        Netlib_InitRecordRange58(param_2,param_3 * 0x58 + param_2,&local_70);
      }
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_6c + 0x1a));
  return;
}



// 0068b8d3  Catch_All@0068b8d3

void Catch_All_0068b8d3(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x74),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0068b8e2  Catch_All@0068b8e2

void Catch_All_0068b8e2(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0068b9c0  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void __thiscall
PCNetwork::PartyDestinationRequestMessage::vf02_dup(PartyDestinationRequestMessage *this)

{
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)&(this->base).field_0x8 + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &GameConnection::RTTI_Type_Descriptor,0);
  Net_HandleRequestVote(this);
  return;
}



// 0068b9f0  Obj_CopyAssign

/* AI guess (low): Obj_CopyAssign - Copy-assigns scalar fields and three sub-vectors
   AI name (med): copy-assigns scalars and three sub-containers */

void Obj_CopyAssign(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  *in_ECX = *param_1;
  *(undefined1 *)(in_ECX + 1) = *(undefined1 *)(param_1 + 1);
  puVar1 = param_1 + 2;
  *(undefined1 *)((int)in_ECX + 5) = *(undefined1 *)((int)param_1 + 5);
  if (in_ECX + 2 != puVar1) {
    Tree_EraseRange3(&param_1,*(undefined4 *)in_ECX[3],(undefined4 *)in_ECX[3]);
    Tree_CopyAssignFixLinks(puVar1);
  }
  puVar1 = puVar2 + 5;
  if (in_ECX + 5 != puVar1) {
    List_EraseRange(&param_1,*(undefined4 *)in_ECX[6],(undefined4 *)in_ECX[6]);
    Tree_CopyAssignFixLinks2(puVar1);
  }
  puVar2 = puVar2 + 8;
  if (in_ECX + 8 != puVar2) {
    List_EraseNode(&param_1,*(undefined4 *)in_ECX[9],(undefined4 *)in_ECX[9]);
    Tree_CopyAssign(puVar2);
  }
  return;
}



// 0068ba90  PCNetwork::GameConnection::vf03

GameConnection * __thiscall PCNetwork::GameConnection::vf03(GameConnection *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x1f);
  }
  return this;
}



// 0068bac0  PCNetwork::GameConnection::vf0B

void __thiscall
PCNetwork::GameConnection::vf0B
          (GameConnection *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  Netlib::DyconetConnection::vf0B(&this->base,param_2,param_3,param_4,param_5,param_6);
  if ((((this->base).field_6cc == 0) && ((this->base).field_6d6 == 0)) &&
     ((this->base).field_af8 == 0)) {
    XSession_CreateMirrored(param_2);
  }
  this->field_1138 = 0;
  this->field_113c = 0;
  if ((this->field_0x1140 != '\x10') &&
     (iVar1 = (this->base).field_68, this->field_0x1140 = 0x10, iVar1 == 7)) {
    cVar2 = Obj_GetFlagAF8();
    if (cVar2 != '\0') {
      Session_ModifySession(this->field_0x1140);
      uVar3 = Factory_NewTxnType0xC(0x10);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                ((DyconetHiveTransactionRequestMessage *)this,uVar3);
    }
  }
  this->flags_1148 = 0;
  this->flags_114c = 0;
  this->field_0x1150 = 0;
  this->field_0x1151 = 0;
  this->field_0x1152 = 0;
  *(undefined4 *)&this->field_0x1144 = 0x10;
  DAT_0153b258 = this;
  return;
}



// 0068bba0  Netlib::Moniker::ctor_dtor
// DECOMPILE FAILED: Low-level Error: Cannot properly adjust input varnodes

// 0068bc90  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  void *pvVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined ***pppuVar11;
  uint *puVar12;
  int iVar13;
  bool bVar14;
  int local_168;
  int local_164;
  undefined4 uStack_160;
  float local_15c;
  undefined **ppuStack_158;
  undefined **local_154;
  uint local_150 [16];
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined **local_108;
  undefined **ppuStack_104;
  uint auStack_100 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  Moniker MStack_b4;
  int iStack_6c;
  int iStack_68;
  Moniker MStack_64;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_168;
  if ((DAT_0127905c != 0) && (*(char *)(DAT_0127905c + 0x58) != '\0')) {
    if ((*(int *)(DAT_0127905c + 0xa8) == 7) || (*(int *)(DAT_0127905c + 0xa8) == 9)) {
      if (*(char *)(DAT_0127905c + 0x58) == '\0') goto LAB_0068bcfc;
      fVar7 = *(float *)(this[0x34].base.name + 4);
    }
    else {
      piVar2 = (int *)Timer_GetTickStamp(&local_15c);
      fVar7 = (float)*piVar2;
      if (*piVar2 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      fVar7 = fVar7 / 1000.0;
    }
    *(float *)&this[0x34].field_0x44 = fVar7;
  }
LAB_0068bcfc:
  cVar1 = Obj_GetFlagAF8();
  if (cVar1 == '\0') goto LAB_0068c1e2;
  piVar2 = (int *)Timer_GetTickStamp(&local_15c);
  fVar7 = (float)*piVar2;
  if (*piVar2 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  local_168 = 0;
  local_15c = fVar7 / 1000.0 - *(float *)&this[0x34].field_0x44;
  local_164 = 0;
  if (this == (UserIdentifier *)0xffffef78) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = this[0x35].base.name + 0x3c;
  }
  local_10c = *(undefined4 *)pcVar4;
  local_108 = *(undefined ***)(pcVar4 + 4);
  puVar10 = &this[0x34].nonce_hi;
  puVar12 = local_150;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar12 = puVar12 + 1;
  }
  local_154 = vftable;
  cVar1 = Wrap_Call_0065bc70(&local_154);
  if (cVar1 != '\0') {
    if (this == (UserIdentifier *)0xffffef78) {
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = this[0x35].base.name + 0x3c;
    }
    uStack_110 = *(undefined4 *)pcVar4;
    local_10c = *(undefined4 *)(pcVar4 + 4);
    puVar10 = &this[0x34].nonce_hi;
    pppuVar11 = &local_154;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pppuVar11 = (undefined **)*puVar10;
      puVar10 = puVar10 + 1;
      pppuVar11 = pppuVar11 + 1;
    }
    ppuStack_158 = vftable;
    uVar3 = Wrap_Tree_FindValueOrZero(&ppuStack_158);
    __RTDynamicCast(uVar3,0,&User::RTTI_Type_Descriptor,&PCNetwork::GameUser::RTTI_Type_Descriptor,0
                   );
  }
  if (this == (UserIdentifier *)0xffffef28) {
    pcVar4 = (char *)0x0;
  }
  else {
    pcVar4 = this[0x36].base.name + 0x3c;
  }
  uStack_c0 = *(undefined4 *)pcVar4;
  uStack_bc = *(undefined4 *)(pcVar4 + 4);
  puVar10 = &this[0x35].nonce_hi;
  pppuVar11 = &ppuStack_104;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pppuVar11 = (undefined **)*puVar10;
    puVar10 = puVar10 + 1;
    pppuVar11 = pppuVar11 + 1;
  }
  local_108 = vftable;
  cVar1 = Wrap_Call_0065bc70(&local_108);
  if (cVar1 == '\0') {
    iVar8 = local_164;
  }
  else {
    if (this == (UserIdentifier *)0xffffef28) {
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = this[0x36].base.name + 0x3c;
    }
    uStack_bc = *(undefined4 *)pcVar4;
    uStack_b8 = *(undefined4 *)(pcVar4 + 4);
    puVar10 = &this[0x35].nonce_hi;
    puVar12 = auStack_100;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    ppuStack_104 = vftable;
    uVar3 = Wrap_Tree_FindValueOrZero(&ppuStack_104);
    iVar8 = __RTDynamicCast(uVar3,0,&User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
  }
  iVar13 = local_168;
  if (local_168 == 0) {
    iVar5 = ctor_dtor((UserIdentifier *)(this[0x32].base.name + 0x14),&MStack_b4);
    local_164 = *(int *)(iVar5 + 0x48);
    uStack_160 = *(undefined4 *)(iVar5 + 0x4c);
    Vec_PushBackPair(&local_164);
    if (iVar8 == 0) goto LAB_0068bed2;
LAB_0068bf03:
    uVar3 = Factory_AllocAndInit();
    DyconetHiveTransactionRequestMessage::ctor_dtor
              ((DyconetHiveTransactionRequestMessage *)this,uVar3);
  }
  else if (iVar8 == 0) {
LAB_0068bed2:
    iVar5 = ctor_dtor((UserIdentifier *)(this[0x32].base.name + 0x14),&MStack_b4);
    local_164 = *(int *)(iVar5 + 0x48);
    uStack_160 = *(undefined4 *)(iVar5 + 0x4c);
    Vec_PushBackPair(&local_164);
    goto LAB_0068bf03;
  }
  if (((local_15c <= 10.0) || (iVar13 == 0)) || (iVar8 == 0)) goto LAB_0068c1e2;
  uVar3 = Factory_AllocAndInit();
  DyconetHiveTransactionRequestMessage::ctor_dtor
            ((DyconetHiveTransactionRequestMessage *)this,uVar3);
  Net_CountUsersByTeam(&local_15c,2);
  pvVar6 = (void *)this[0x31].nonce_hi;
  iVar13 = 0;
  local_164 = 0;
  for (; pvVar6 != this[0x32].base.vftable; pvVar6 = (void *)((int)pvVar6 + 0x58)) {
    if (*(int *)((int)pvVar6 + 0x50) == 0) {
      local_164 = local_164 + 1;
    }
    else if (*(int *)((int)pvVar6 + 0x50) == 1) {
      iVar13 = iVar13 + 1;
    }
  }
  if ((char)this[0x36].nonce_lo == '\0') {
    if (local_168 == -0x148) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(local_168 + 0x18c);
    }
    if (*(int *)(iVar8 + 0x18c) == *piVar2) {
      bVar14 = SBORROW4(local_164,iVar13);
      iVar5 = local_164 - iVar13;
      if (local_164 <= iVar13) goto LAB_0068c04f;
    }
    else {
      iVar5 = Obj_GetNestedDword200();
      iVar5 = (int)((float)iVar5 * 0.5 + 0.5) + 1;
      if (iVar5 < 1) {
        iVar5 = 1;
      }
      iVar9 = 0;
      if (iVar5 <= iVar13) {
        iVar9 = iVar8;
      }
      if (iVar5 <= local_164) {
        iVar9 = local_168;
      }
      if (iVar9 != 0) goto LAB_0068c055;
    }
LAB_0068c051:
    iVar9 = local_168;
  }
  else {
    if (local_168 == -0x148) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(local_168 + 0x18c);
    }
    if (*(int *)(iVar8 + 0x18c) == *piVar2) {
      fVar7 = (&local_15c)[*(int *)(iVar8 + 0x18c)];
    }
    else {
      fVar7 = (float)Obj_GetNestedDword200();
    }
    iVar5 = (int)((float)(int)fVar7 * 0.5 + 0.5) + 1;
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    iVar9 = 0;
    if (iVar5 <= iVar13) {
      iVar9 = iVar8;
    }
    bVar14 = SBORROW4(local_164,iVar5);
    iVar5 = local_164 - iVar5;
    iVar8 = iVar9;
LAB_0068c04f:
    iVar9 = iVar8;
    if (bVar14 == iVar5 < 0) goto LAB_0068c051;
  }
LAB_0068c055:
  iVar8 = Obj_GetNestedPtrPlus8();
  fVar7 = *(float *)(iVar8 + 0x54);
  local_15c = (float)(iVar8 + 0x60);
  if (fVar7 != local_15c) {
    do {
      iVar8 = __RTDynamicCast(*(undefined4 *)((int)fVar7 + 0x50),0,&User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      fVar7 = *(float *)((int)fVar7 + 0x54);
      cVar1 = Wrap_ListScanForKey(iVar8 + 0xa8);
      if (cVar1 != '\0') {
        uVar3 = Thunk_FUN_0065a760(iVar8 + 0xa8,0,&DyconetClient::RTTI_Type_Descriptor,
                                   &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar8 = __RTDynamicCast(uVar3);
        if (iVar9 == 0) {
          iStack_68 = -0x80000000;
          MStack_b4.name[0] = '\0';
          MStack_b4.vftable = vftable;
          iStack_6c = iVar9;
          Moniker::ctor_dtor(&MStack_64,*(undefined4 *)(iVar8 + 0xb08),&MStack_b4);
        }
        else {
          Moniker::ctor_dtor(&MStack_64,*(undefined4 *)(iVar8 + 0xb08),iVar9 + 0x58);
        }
        Net_SerializeAndSendBitstream(&MStack_64);
      }
    } while (fVar7 != local_15c);
  }
  if (iVar9 != 0) {
    Moniker::ctor_dtor(&MStack_b4,iVar9 + 0x1f8);
    iVar13 = Obj_GetNestedPtrPlus8();
    iVar8 = iStack_6c;
    fVar7 = *(float *)(iVar13 + 0x54);
    local_15c = (float)(iVar13 + 0x60);
    if (fVar7 != local_15c) {
      do {
        iVar13 = __RTDynamicCast(*(undefined4 *)((int)fVar7 + 0x50),0,&User::RTTI_Type_Descriptor,
                                 &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        fVar7 = *(float *)((int)fVar7 + 0x54);
        if ((*(int *)(iVar13 + 0x240) == iVar8) && (*(int *)(iVar13 + 0x244) == iStack_68)) {
          local_164 = *(int *)(iVar13 + 0xa0);
          uStack_160 = *(undefined4 *)(iVar13 + 0xa4);
          Vec_PushBackPair(&local_164);
          RequestLeaveMessage::ctor_dtor((RequestLeaveMessage *)this,iVar13 + 0xa8);
        }
      } while (fVar7 != local_15c);
    }
  }
LAB_0068c1e2:
  __security_check_cookie(local_4 ^ (uint)&local_168);
  return;
}



// 0068c200  Array0xA0_IndexOf

/* AI name (med): computes element index for 0xA0 stride array */

void Array0xA0_IndexOf(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0xa0 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0xa0;
  }
  Vec_InsertRecords0xA0(param_2,1,param_3);
  *param_1 = iVar3 * 0xa0 + *(int *)(in_ECX + 4);
  return;
}



// 0068c270  Vec_IndexOfUserId

/* AI name (med): computes element index, constructs id */

void Vec_IndexOfUserId(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x58 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x58;
  }
  Netlib::UserIdentifier::ctor_dtor();
  *param_1 = iVar3 * 0x58 + *(int *)(in_ECX + 4);
  return;
}



// 0068c2e0  Netlib_CreateConnection

/* AI name (med): Allocates 0x238 connection object and initializes it */

int Netlib_CreateConnection(void)

{
  int iVar1;
  void *unaff_ESI;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e482eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = 0x38;
  uVar3 = 0x238;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38,DAT_01106d90 ^ (uint)(auStack_e + -6));
  iVar2 = 0;
  local_c = (void *)0x0;
  if (iVar1 != 0) {
    iVar2 = GameStateTransaction_Init(uVar3,uVar4,iVar1);
  }
  local_c = (void *)0xffffffff;
  *(undefined4 *)(iVar2 + 0xd0) = 4;
  Obj_CopyAssign(uStack_4);
  ExceptionList = unaff_ESI;
  return iVar2;
}



// 0068c370  PCNetwork::GameConnection::vf06

void __thiscall PCNetwork::GameConnection::vf06(GameConnection *this)

{
  Netlib::DyconetConnection::vf06();
  if (this->field_0x1158 != '\0') {
    Session_CreateMirrored(0);
    if ((this->field_11f4 != 0) || (this->field_122c == 1)) {
      Net_FlushPendingSend();
    }
  }
  if (((this->base).field_68 == 7) && (this->embedded_fb8[0xc9] != 0)) {
    Netlib::UserIdentifier::ctor_dtor((UserIdentifier *)this);
  }
  if ((((DAT_01279fd8 == 0) || (3 < *(uint *)(DAT_01279fd8 + 0x1c))) ||
      (*(char *)(DAT_01279fd8 + 0x2e0) != '\0')) || ((this->base).field_68 != 7)) {
    return;
  }
  XSession_RebindHandle();
  return;
}



// 0068c3f0  Wrap_AuthorizeConnection

/* AI guess (low): Wrap_ForwardSubsystemCall - Maps id through helper then forwards call
   AI name (med): creates connection from id then authorizes transaction */

void Wrap_AuthorizeConnection(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Netlib_CreateConnection(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0068c410  Vec0xA0_PushBack

/* AI name (med): appends 0xa0-byte record, grows if needed */

void Vec0xA0_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0xa0) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0xa0))) {
    Array0xA0_IndexOf(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_ConstructRecords0xA0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0xa0;
  return;
}



// 0068c4b0  Vec_PushBackStride58

/* AI name (med): Push-back of 0x58-byte element with reallocation */

void Vec_PushBackStride58(Moniker *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x58) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x58))) {
    Vec_IndexOfUserId(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Netlib::Moniker::ctor_dtor(param_1,iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x58;
  return;
}



// 0068c540  Netlib::UserIdentifier::ctor_dtor

void __thiscall
Netlib::UserIdentifier::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int iVar5;
  int iVar6;
  undefined4 local_14c;
  undefined **ppuStack_148;
  undefined1 uStack_144;
  Moniker aMStack_f8 [3];
  int iStack_c;
  uint uStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_14c;
  local_14c = param_3;
  iVar6 = 0;
  cVar1 = Wrap_Call_0065bc70(param_2);
  if (cVar1 != '\0') {
    uVar2 = Wrap_Tree_FindValueOrZero(param_2);
    iVar6 = __RTDynamicCast(uVar2,0,&User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
  }
  if (iVar6 == -0x1f8) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(iVar6 + 0x240);
  }
  iStack_c = piVar3[1];
  iVar6 = *piVar3;
  local_14c = Obj_GetNestedPtrPlus8();
  iVar5 = *(int *)(local_14c + 0x54);
  local_14c = local_14c + 0x60;
  if (iVar5 != local_14c) {
    do {
      iVar4 = __RTDynamicCast(*(undefined4 *)(iVar5 + 0x50),0,&User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      iVar5 = *(int *)(iVar5 + 0x54);
      if ((*(int *)(iVar4 + 0x240) == iVar6) && (*(int *)(iVar4 + 0x244) == iStack_c)) {
        if (*(int *)(iVar4 + 0xa0) != 0 || *(int *)(iVar4 + 0xa4) != 0) {
          Random_GenerateNonZeroToken();
        }
        uStack_144 = 0;
        ppuStack_148 = vftable;
        cVar1 = Table_FindPairLink(&ppuStack_148,unaff_EBX);
        if (cVar1 == '\0') {
          if (*(int *)(iVar4 + 0xa0) != 0 || *(int *)(iVar4 + 0xa4) != 0) {
            Random_GenerateNonZeroToken();
          }
          uStack_144 = 0;
          ppuStack_148 = vftable;
          uVar2 = Moniker::ctor_dtor(aMStack_f8,&ppuStack_148,unaff_EBX);
          Vec0xA0_PushBack(uVar2);
        }
      }
    } while (iVar5 != local_14c);
  }
  __security_check_cookie(uStack_8 ^ (uint)(aMStack_f8[-2].name + 0x2c));
  return;
}



// 0068c6c0  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined **local_64;
  undefined4 local_60 [17];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4831e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_0193e51c;
  if (DAT_0193e51c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(local_60 + -5));
    if (DAT_0193e51c == (int *)0x0) {
      if ((DAT_0193e518 & 1) == 0) {
        DAT_0193e518 = DAT_0193e518 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"game-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193e51c = &DAT_0193e50c;
    }
    piVar5 = DAT_0193e51c;
    CritSection_ReleaseRef();
  }
  iVar6 = *piVar5;
  if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
      (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"%s: received cast vote",*(undefined4 *)(this[0x16].base.name + 0x14))
    ;
  }
  iVar6 = *(int *)(this[0x31].base.name + 0xc);
  if (((iVar6 == 0) || (iVar6 == 1)) &&
     ((cVar2 = Obj_GetFlagAF8(), cVar2 != '\0' && (this[0x34].base.name[0x3d] != '\0')))) {
    for (pvVar3 = (void *)this[0x31].nonce_hi; pvVar3 != this[0x32].base.vftable;
        pvVar3 = (void *)((int)pvVar3 + 0x58)) {
      if (param_2 == -0x18) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(param_2 + 0x60);
      }
      if ((*(int *)((int)pvVar3 + 0x48) == *piVar5) && (*(int *)((int)pvVar3 + 0x4c) == piVar5[1]))
      {
        ExceptionList = local_c;
        return;
      }
    }
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    if (param_2 == -0x18) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(param_2 + 0x60);
    }
    local_1c = *puVar4;
    local_18 = puVar4[1];
    puVar4 = (undefined4 *)(param_2 + 0x1c);
    puVar7 = local_60;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    local_64 = vftable;
    local_14 = uVar1;
    Vec_PushBackStride58(&local_64);
  }
  ExceptionList = local_c;
  return;
}



// 0068c830  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void __thiscall
PCNetwork::PartyDestinationRequestMessage::vf02_dup(PartyDestinationRequestMessage *this)

{
  UserIdentifier *pUVar1;
  
  pUVar1 = (UserIdentifier *)
           __RTDynamicCast(*(undefined4 *)
                            (*(int *)(*(int *)&(this->base).field_0x8 + 0x8080) + 0x44),0,
                           &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                           &GameConnection::RTTI_Type_Descriptor,0);
  Netlib::UserIdentifier::ctor_dtor(pUVar1,this);
  return;
}



// 0068c880  Id_IsEqualEitherKey

/* AI name (med): compares two id blobs of 8 and 16 bytes */

undefined4 Id_IsEqualEitherKey(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    iVar1 = Mem_CompareBytesN_00636b90(param_1 + 0x46,in_ECX + 0x46,8);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(in_ECX + 0x44);
  }
  if (cVar2 != '\0') {
    if (*(char *)(param_1 + 0x4e) == '\0') {
      iVar1 = Mem_CompareBytesN_00636b90(param_1 + 0x50,in_ECX + 0x50,0x10);
      cVar2 = iVar1 == 0;
    }
    else {
      cVar2 = *(char *)(in_ECX + 0x4e);
    }
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



// 0068cd50  Stub_NoOp
// (thunk/external - skipped)

// 0068cd60  PCNetwork::PartyConnection::vf0B

void __thiscall
PCNetwork::PartyConnection::vf0B
          (PartyConnection *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  Netlib::DyconetConnection::vf0B(&this->base,param_2,param_3,param_4,param_5,param_6);
  Ctor_ResetNetState();
  DAT_0153b25c = this;
  return;
}



// 0068cda0  PCNetwork::PartyConnection::vf0C

void __thiscall PCNetwork::PartyConnection::vf0C(void)

{
  DAT_0153b25c = 0;
  Netlib::DyconetConnection::vf0C();
  return;
}



// 0068cdb0  FUN_0068cdb0

/* AI guess (low): Unk_SetField0x1340 - Stores parameter at +0x1340
   AI guess (low): Unk_SetField0x1340 - stores parameter at offset 0x1340
   AI guess (low): Unk_SetField0x1340 - Stores parameter at offset 0x1340; structural only */

void FUN_0068cdb0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1340) = param_1;
  return;
}



// 0068cdc0  Obj_SetField718

/* AI name (med): stores parameter in field 0x718 */

void Obj_SetField718(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x718) = param_1;
  return;
}



// 0068cde0  Session_ModifyTimerAdjusted

/* AI guess (low): Timer_GetAdjustedElapsed - timer adjustment keyed on mode value 7
   AI name (med): timer-adjusted value passed to Session_ModifySession when mode 7 */

void Session_ModifyTimerAdjusted(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0x10;
  if (DAT_0193e588 == 7) {
    iVar2 = (**(code **)(DAT_0193e520 + 0x1c))();
    iVar3 = Obj_GetNestedDword200();
    iVar1 = Obj_GetNestedDword200();
    iVar1 = iVar1 + (iVar2 - iVar3);
  }
  Session_ModifySession(iVar1);
  return;
}



// 0068ce30  Get_Byte0x12DC

/* AI name (med): Returns byte field at offset 0x12DC */

undefined1 Get_Byte0x12DC(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x12dc);
}



// 0068ce40  FUN_0068ce40

/* AI guess (low): Unk_Leaf_0068ce40 - Small leaf, no callees or strings
   AI guess (low): Unk_SetByteField0x12dc - stores byte at offset 0x12dc
   AI guess (low): Unk_SetByteField0x12DC - Stores byte at offset 0x12DC; structural only */

void FUN_0068ce40(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x12dc) = param_1;
  return;
}



// 0068ce60  Take_PendingPtr0x12C0

/* AI name (med): takes and clears pointer at +0x12c0 */

bool Take_PendingPtr0x12C0(int *param_1)

{
  int in_ECX;
  
  *param_1 = *(int *)(in_ECX + 0x12c0);
  *(undefined4 *)(in_ECX + 0x12c0) = 0;
  return *param_1 != 0;
}



// 0068ce90  PCNetwork::PartyConnection::vf17

void __thiscall PCNetwork::PartyConnection::vf17(void)

{
  Netlib::DyconetConnection::vf17();
  Ctor_ResetNetState();
  return;
}



// 0068ceb0  PCNetwork::PartyConnection::vf16

void __thiscall PCNetwork::PartyConnection::vf16(PartyConnection *this,undefined4 param_2)

{
  Netlib::DyconetConnection::vf16(&this->base,param_2);
  Netlib_CreateSessionState(param_2);
  return;
}



// 0068ced0  Wrap_Call_0065bc70
// (thunk/external - skipped)

// 0068cee0  Cast_ToPartyUser

/* AI name (high): RTTI dynamic cast to PCNetwork PartyUser */

undefined4 Cast_ToPartyUser(undefined4 param_1)

{
  undefined4 uVar1;
  void *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48348;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  uVar1 = Wrap_Tree_FindValueOrZero(param_1);
  uVar1 = __RTDynamicCast(uVar1,0,&Netlib::User::RTTI_Type_Descriptor,
                          &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
  puStack_8 = (undefined1 *)0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = in_ECX;
  return uVar1;
}



// 0068cf60  PCNetwork::PartyConnection::vf19

void __thiscall PCNetwork::PartyConnection::vf19(PartyConnection *this)

{
  this->field_15fd = 0;
  return;
}



// 0068cf70  PCNetwork::PartyConnection::vf07

undefined4 __thiscall PCNetwork::PartyConnection::vf07(void)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48378;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    pcVar2 = *(code **)(DAT_0193e520 + 0x1c);
  }
  else {
    pcVar2 = *(code **)(*DAT_01277b7c + 0xac);
  }
  uVar1 = (*pcVar2)();
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar1;
}



// 0068cff0  AudioRenderAndRelease

/* AI name (med): Renders audio then releases resources */

undefined4 AudioRenderAndRelease(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e483a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if ((*(int *)(in_ECX + 0x68) == 7) &&
     (((*(int *)(in_ECX + 0x10e8) != 0 || (*(int *)(in_ECX + 0x10ec) != -0x80000000)) &&
      (*(int *)(DAT_0153cb1c + 0x14) == 9)))) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    ExceptionList = local_c;
    return 1;
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return 0;
}



// 0068d0c0  Party_HandleMemberJoinAck

/* AI name (high): Handles party member join acknowledgement message */

void Party_HandleMemberJoinAck(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e483ec;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  piVar3 = DAT_0193f79c;
  if (DAT_0193f79c == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0193f79c == (int *)0x0) {
      if ((DAT_0193f798 & 1) == 0) {
        DAT_0193f798 = DAT_0193f798 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f79c = &DAT_0193f78c;
    }
    piVar3 = DAT_0193f79c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x18))();
    }
    Log_PrintFormatted(piVar3,"Received PartyMemberJoinAcknowledgeMessage message from %s",
                       param_1 + 0x1c);
  }
  if (*(uint *)(in_ECX + 0x15f8) < *(uint *)(in_ECX + 0x15f4)) {
    *(uint *)(in_ECX + 0x15f8) = *(uint *)(in_ECX + 0x15f8) + 1;
    ExceptionList = local_c;
    return;
  }
  piVar3 = DAT_0193f788;
  if (DAT_0193f788 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_0193f788 == (int *)0x0) {
      if ((DAT_0193f798 & 2) == 0) {
        DAT_0193f798 = DAT_0193f798 | 2;
        local_4 = 1;
        LockFreeList_Push(2,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f788 = &DAT_0193f77c;
    }
    piVar3 = DAT_0193f788;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,
                       "Received a member join acknowledgement when we\'d already had all of the responses that we expected"
                      );
  }
  ExceptionList = local_c;
  return;
}



// 0068d250  Stub_NoOp

/* AI name (high): empty body */

void Stub_NoOp(void)

{
  return;
}



// 0068d2d0  Obj_FreeField0Ptr

/* AI guess (low): Obj_FreeField0Ptr - Frees pointer at offset 0 if set
   AI name (med): frees pointer at offset 0 if set */

void Obj_FreeField0Ptr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0068d3a0  Wrap_NotifyCode0x17_0068d3a0

/* AI guess (low): Wrap_NotifyCode0x17 - Vtable notify with constant code 0x17
   AI name (med): vtable slot 0x10 called with constant 0x17 */

void Wrap_NotifyCode0x17_0068d3a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d3f0  Wrap_NotifyCode0x17_0068d3f0

/* AI guess (low): Net_SendMsgType0x17 - sends message type 0x17 via vtable
   AI name (med): vtable slot 0x10 called with constant 0x17 */

void Wrap_NotifyCode0x17_0068d3f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d440  Wrap_NotifyCode0x17_0068d440

/* AI guess (low): Thunk_VCall17 - Virtual call slot 0x17 on global object
   AI name (med): vtable slot 0x10 called with constant 0x17 */

void Wrap_NotifyCode0x17_0068d440(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d4e0  Wrap_NotifyCode0x17_0068d4e0

/* AI guess (low): Wrap_NotifyCode0x17B - vtable 0x10 call with code 0x17
   AI name (med): vtable slot 0x10 called with constant 0x17 */

void Wrap_NotifyCode0x17_0068d4e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d530  Wrap_NotifyCode0x17_0068d530

/* AI guess (low): Obj_SetFieldFromParam - Sets field from parameter value
   AI name (med): vtable slot 0x10 called with constant 0x17 */

void Wrap_NotifyCode0x17_0068d530(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d580  Wrap_HeapFree0x17C

/* AI name (med): heap vtable slot 0x10 call with size 0x17 */

void Wrap_HeapFree0x17C(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d5d0  Wrap_HeapFree0x17D

/* AI name (med): heap vtable slot 0x10 call with size 0x17 */

void Wrap_HeapFree0x17D(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d650  Mem_FreeTagged0x17_b

/* AI name (med): allocator vtable free call with tag 0x17 */

void Mem_FreeTagged0x17_b(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d6e0  Wrap_NotifyCode0x17_0068d6e0

/* AI guess (low): Net_NotifyId23 - Virtual call with constant id 0x17
   AI name (med): vtable slot 0x10 called with constant 0x17 */

void Wrap_NotifyCode0x17_0068d6e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d730  Wrap_NotifyCode0x17_0068d730

/* AI guess (low): Wrap_NotifyEvent0x17 - calls virtual notify with id 0x17
   AI name (med): vtable slot 0x10 called with constant 0x17 */

void Wrap_NotifyCode0x17_0068d730(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d780  Wrap_Vtbl_0x17

/* AI name (med): Calls virtual slot 0x10 with constant 0x17 */

void Wrap_Vtbl_0x17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0068d7e0  Net_MatchesAddress

/* AI name (med): compares stored address pair with parameter key */

undefined4 Net_MatchesAddress(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x160) == *piVar1) && (*(int *)(in_ECX + 0x164) == piVar1[1])) {
    return 1;
  }
  return 0;
}



// 0068d8a0  Net_HandleMessageType

/* AI name (med): message vf01 then list add by type two */

void Net_HandleMessageType(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(in_ECX + 2,3);
    return;
  }
  Bitstream_WriteBits(in_ECX + 2,3);
  return;
}



// 0068d8f0  Wrap_VCall10_NoArgs_0068d8f0

/* AI guess (low): Notify_VirtualSlot10 - Calls vtable notify slot with no arguments
   AI name (med): vtable slot 0x10 called with no arguments */

void Wrap_VCall10_NoArgs_0068d8f0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0068d910  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0193f770;
  *(undefined4 *)(this->name + 4) = param_2;
  puVar1 = (undefined4 *)0x0;
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = '\0';
  this->vftable = PCNetwork::PartyMemberResponseMessage::vftable;
  if (param_3 != (undefined4 *)0x0) {
    puVar1 = param_3 + 0x12;
  }
  *(undefined4 *)(this[1].name + 0x10) = *puVar1;
  *(undefined4 *)(this[1].name + 0x14) = puVar1[1];
  *(undefined ***)(this->name + 0xc) = vftable;
  pcVar3 = this->name + 0x10;
  for (iVar2 = 0x10; param_3 = param_3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *param_3;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 0xc) = UserIdentifier::vftable;
  *(undefined4 *)(this[1].name + 0x18) = *param_4;
  return;
}



// 0068d9a0  Net_ProcessMessageBuffers

/* AI name (med): dispatches message to buffer handler by type */

void Net_ProcessMessageBuffers(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(in_ECX + 2);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(in_ECX + 0xc,3);
    return;
  }
  Bitstream_WriteBits(in_ECX + 0xc,3);
  return;
}



// 0068da10  PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03_dup

void __thiscall
PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03_dup(PartyMemberJoinAcknowledgeMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x79);
  return;
}



// 0068da70  Netlib_DispatchMessageByType

/* AI guess (low): Net_ProcessMessageBufferAlt - dispatches message to alternate buffer handler
   AI name (med): dispatches message to one of two handlers by type */

void Netlib_DispatchMessageByType(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Bitstream_Read16x32(in_ECX + 2);
    return;
  }
  Bitstream_Write16x32(in_ECX + 2);
  return;
}



// 0068dac0  Wrap_VCall10_NoArgs_0068dac0

/* AI guess (low): Wrap_VirtualSlot10_Global - vtable 0x10 call on global object
   AI name (med): vtable slot 0x10 called with no arguments */

void Wrap_VCall10_NoArgs_0068dac0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0068db00  Ctor_ResetNetState

/* AI name (med): resets many net fields */

void Ctor_ResetNetState(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1344) = 0;
  *(undefined4 *)(in_ECX + 0x12c0) = 0;
  *(undefined4 *)(in_ECX + 0x12cc) = 0;
  *(undefined4 *)(in_ECX + 0x12d0) = 0;
  Ctor_ResetNetState();
  *(undefined1 *)(in_ECX + 0x1608) = 0;
  *(undefined1 *)(in_ECX + 0x15fc) = 0;
  *(undefined1 *)(in_ECX + 0x15fd) = 0;
  *(undefined1 *)(in_ECX + 0x12dd) = 0;
  *(undefined1 *)(in_ECX + 0x138c) = 1;
  *(undefined1 *)(in_ECX + 0x1396) = 1;
  *(undefined1 *)(in_ECX + 0x13f0) = 0;
  *(undefined1 *)(in_ECX + 0x1430) = 1;
  *(undefined1 *)(in_ECX + 0x13ac) = 0;
  *(undefined4 *)(in_ECX + 0x1458) = 4;
  *(undefined4 *)(in_ECX + 0x145c) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x14a4) = 1;
  *(undefined1 *)(in_ECX + 0x14ae) = 1;
  *(undefined1 *)(in_ECX + 0x1508) = 0;
  *(undefined1 *)(in_ECX + 0x1548) = 1;
  *(undefined1 *)(in_ECX + 0x14c4) = 0;
  *(undefined4 *)(in_ECX + 0x1570) = 4;
  *(undefined4 *)(in_ECX + 0x1574) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x1578) = 0;
  *(undefined1 *)(in_ECX + 0x1324) = 1;
  *(undefined1 *)(in_ECX + 0x132e) = 1;
  return;
}



// 0068dbc0  ReleaseGlobalObjs0193f75x

/* AI name (med): Releases five global objects in sequence */

void ReleaseGlobalObjs0193f75x(void)

{
  if (DAT_0193f750 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f750)(1);
  }
  if (DAT_0193f754 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f754)(1);
  }
  if (DAT_0193f758 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f758)(1);
  }
  if (DAT_0193f75c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f75c)(1);
  }
  if (DAT_0193f760 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f760)(1);
  }
  if (DAT_0193f764 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f764)(1);
  }
  if (DAT_0193f768 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f768)(1);
  }
  if (DAT_0193f76c != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f76c)(1);
  }
  if (DAT_0193f770 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f770)(1);
  }
  if (DAT_0193f774 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f774)(1);
  }
  if (DAT_0193f778 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193f778)(1);
  }
  return;
}



// 0068dc90  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
          )

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_d8 [16];
  undefined8 local_98;
  undefined2 local_90;
  undefined8 local_8e;
  undefined6 local_86;
  undefined2 uStack_80;
  undefined2 local_7e;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60 [16];
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined2 local_18;
  undefined1 local_16;
  undefined7 uStack_15;
  undefined8 local_e;
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_6c;
  local_68 = param_4;
  local_6c = 1;
  local_20 = 1;
  local_98 = CONCAT71(uStack_1f,1);
  local_16 = 1;
  local_60[0]._0_1_ = 0;
  puVar2 = local_60;
  puVar3 = local_d8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8e = CONCAT71(uStack_15,local_16);
  local_90 = local_18;
  local_86 = (undefined6)local_e;
  uStack_80 = (undefined2)((ulonglong)local_e >> 0x30);
  local_7e = local_6;
  DyconetConnectionIndex::ctor_dtor
            ((DyconetConnectionIndex *)this,param_2,param_3,&local_6c,local_68,param_5,
             KeyPair::vftable);
  uStack_80 = 0xdd59;
  local_7e = 0x68;
  Ctor_ResetNetState();
  uStack_80 = 0xdd64;
  local_7e = 0x68;
  Random_GenerateNonZeroToken();
  *(undefined1 *)&this[0x51].vftable = 0;
  __security_check_cookie(local_4 ^ (uint)&local_6c);
  return;
}



// 0068dd80  PCNetwork::PartyConnection::vf0D

undefined4 __thiscall
PCNetwork::PartyConnection::vf0D
          (PartyConnection *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  PartyClient *pPVar1;
  undefined4 uVar2;
  void *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4841b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pPVar1 = (PartyClient *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0xb30,0x20,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (pPVar1 == (PartyClient *)0x0) {
    ExceptionList = unaff_ESI;
    return 0;
  }
  uVar2 = PartyClient::ctor_dtor
                    (pPVar1,this,uStack_4,unaff_retaddr,param_4,param_2,param_3,param_5,param_6);
  ExceptionList = unaff_ESI;
  return uVar2;
}



// 0068de30  RingQueue_Pop0x44Record

/* AI guess (low): Unk_PackBytesResult - Packs bytes into result value
   AI name (med): pops 0x44-byte record from ring of 20 entries */

uint RingQueue_Pop0x44Record(undefined4 *param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(in_ECX + 0x12d0) == 0) {
    return in_EAX & 0xffffff00;
  }
  puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x12c4) + *(int *)(in_ECX + 0x12cc) * 0x44);
  *param_1 = *puVar3;
  iVar2 = 0x10;
  while( true ) {
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *param_1 = *puVar3;
  }
  uVar1 = *(int *)(in_ECX + 0x12cc) + 1;
  *(int *)(in_ECX + 0x12d0) = *(int *)(in_ECX + 0x12d0) + -1;
  *(uint *)(in_ECX + 0x12cc) = uVar1 % 0x14;
  return CONCAT31((int3)(uVar1 / 0x14 >> 8),1);
}



// 0068dea0  Party_UpdateLeaveGame

/* AI name (high): Logs leaving-game message when party state requires it */

void Party_UpdateLeaveGame(void)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  undefined *puVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar3 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48478;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)(in_ECX + 0xf88);
  *(undefined1 *)(in_ECX + 0x12dc) = *(undefined1 *)(in_ECX + 0x1269);
  if (*(char *)(in_ECX + 0x10f0) == '\0') {
    if (DAT_0193e588 == 7) {
      if (DAT_0193f324 != '\0') {
        ExceptionList = pvVar3;
        return;
      }
      piVar7 = DAT_0193f7e0;
      if (DAT_0193f7e0 == (int *)0x0) {
        CritSect_EnterAddRef(uVar5);
        if (DAT_0193f7e0 == (int *)0x0) {
          if ((DAT_0193f7dc & 1) == 0) {
            DAT_0193f7dc = DAT_0193f7dc | 1;
            local_4 = 0;
            LockFreeList_Push(1,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193f7e0 = &DAT_0193f7d0;
        }
        piVar7 = DAT_0193f7e0;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar7;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar7[1])) {
        if (DAT_0193efbc == '\0') {
          (*(code *)*DAT_0193efb8)();
        }
        if (DAT_0193f020 == '\0') {
          (*(code *)*DAT_0193f01c)();
        }
        Log_PrintFormatted(piVar7,
                           "Leaving game at %s, key %s, because party state says that we should leave"
                           ,&DAT_0193f020,&DAT_0193efbc);
      }
      local_18 = 0x13;
      (**(code **)(DAT_0193e520 + 0x14))(&local_18);
    }
    if (DAT_0193e588 == 0) {
      (**(code **)(DAT_0193e520 + 8))();
      ExceptionList = local_c;
      return;
    }
  }
  else {
    if (DAT_0193e588 == 7) {
      if ((DAT_0193f480 != 0) && (DAT_0193f480 != 1)) {
        ExceptionList = pvVar3;
        return;
      }
      if (*(char *)(in_ECX + 0x12dd) == '\0') {
        cVar4 = Obj_CompareKeyFieldsDiffer(puVar1);
        if (cVar4 != '\0') {
          puVar8 = DAT_0193f7bc;
          if (DAT_0193f7bc == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_0193f7bc == (undefined *)0x0) {
              if ((DAT_0193f7dc & 4) == 0) {
                DAT_0193f7dc = DAT_0193f7dc | 4;
                local_4 = 2;
                LockFreeList_Push(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193f7bc = &DAT_0193f7b0;
            }
            puVar8 = DAT_0193f7bc;
            CritSection_ReleaseRef();
          }
          cVar4 = Obj_HasPendingWork();
          if (cVar4 != '\0') {
            uVar6 = Obj_ReleaseIfUnset();
            uVar6 = Obj_ReleaseIfUnset(uVar6);
            Log_PrintFormatted(puVar8,
                               "Leaving game at %s, key %s, because party state says that we should be in a different game"
                               ,uVar6);
          }
          local_14 = 0x13;
          (**(code **)(DAT_0193e520 + 0x14))(&local_14);
        }
      }
      else {
        cVar4 = Obj_CompareKeyFieldsDiffer(in_ECX + 0x12e0);
        if (cVar4 != '\0') {
          puVar8 = DAT_0193f7cc;
          if (DAT_0193f7cc == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_0193f7cc == (undefined *)0x0) {
              if ((DAT_0193f7dc & 2) == 0) {
                DAT_0193f7dc = DAT_0193f7dc | 2;
                local_4 = 1;
                LockFreeList_Push(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193f7cc = &DAT_0193f7c0;
            }
            puVar8 = DAT_0193f7cc;
            CritSection_ReleaseRef();
          }
          cVar4 = Obj_HasPendingWork();
          if (cVar4 != '\0') {
            uVar6 = Obj_ReleaseIfUnset();
            Log_PrintFormatted(puVar8,
                               "Party leader updated shared state keypair to %s after a migration",
                               uVar6);
          }
          *(undefined1 *)(in_ECX + 0x12dd) = 0;
        }
      }
    }
    if (DAT_0193e588 == 0) {
      piVar7 = DAT_0193f7ac;
      if (DAT_0193f7ac == (int *)0x0) {
        CritSect_EnterAddRef(uVar5);
        if (DAT_0193f7ac == (int *)0x0) {
          if ((DAT_0193f7dc & 8) == 0) {
            DAT_0193f7dc = DAT_0193f7dc | 8;
            local_4 = 3;
            LockFreeList_Push(1,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193f7ac = &DAT_0193f7a0;
        }
        piVar7 = DAT_0193f7ac;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar7;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar7[1])) {
        if (*(char *)(in_ECX + 0xf8c) == '\0') {
          (**(code **)*puVar1)();
        }
        if (*(char *)(in_ECX + 0xfec) == '\0') {
          (*(code *)**(undefined4 **)(in_ECX + 0xfe8))();
        }
        Log_PrintFormatted(piVar7,
                           "Joining game at %s, key %s, because party state says that we should join"
                           ,in_ECX + 0xfec,in_ECX + 0xf8c);
      }
      local_10 = 1;
      Adept_NetworkInit(in_ECX + 8,&local_10,in_ECX + 0x10f4,*(undefined4 *)(in_ECX + 0x1340),
                        in_ECX + 0xfe8,puVar1,1,in_ECX + 0x1580,*(undefined1 *)(in_ECX + 0x10f8));
      *(undefined1 *)(in_ECX + 0x14a4) = 1;
      *(undefined1 *)(in_ECX + 0x14ae) = 1;
      *(undefined1 *)(in_ECX + 0x1548) = 1;
      *(undefined1 *)(in_ECX + 0x1508) = 0;
      *(undefined4 *)(in_ECX + 0x1570) = 4;
      *(undefined4 *)(in_ECX + 0x1574) = 0x80000000;
      *(undefined1 *)(in_ECX + 0x14c4) = 0;
      *(undefined1 *)(in_ECX + 0x1578) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 0068e2d0  PCNetwork::PartyConnection::vf01

void __thiscall PCNetwork::PartyConnection::vf01(PartyConnection *this,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e484ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = this;
  if ((((DAT_0193e588 == 7) && (DAT_0193f324 == '\0')) && (DAT_0193e52c == 1)) &&
     (DAT_0193e530 == 1)) {
    puVar2 = DAT_0193f7f4;
    if (DAT_0193f7f4 == (undefined *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
      if (DAT_0193f7f4 == (undefined *)0x0) {
        if ((DAT_0193f7f0 & 1) == 0) {
          DAT_0193f7f0 = DAT_0193f7f0 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f7f4 = &DAT_0193f7e4;
      }
      puVar2 = DAT_0193f7f4;
      CritSection_ReleaseRef();
    }
    cVar1 = Obj_HasPendingWork();
    if (cVar1 != '\0') {
      Log_PrintFormatted(puVar2,"forcing private game leave due to disconnecting from the party");
    }
    local_10 = (PartyConnection *)0x13;
    (**(code **)(DAT_0193e520 + 0x14))(&local_10);
  }
  Netlib::DyconetConnection::vf01(&this->base,param_2);
  ExceptionList = local_c;
  return;
}



// 0068e3e0  Party_AuthorizeTransaction

/* AI name (med): Party user transaction authorization, logs unavailable */

undefined1 Party_AuthorizeTransaction(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined *puVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e484ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0xd0) == 0) {
    cVar2 = Wrap_Call_0065bc70(param_1 + 0xd8,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if ((cVar2 == '\0') && (cVar2 = Obj_CompareSessionRecords(in_ECX + 0xafc), cVar2 != '\0')) {
      ExceptionList = local_c;
      return 1;
    }
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    puVar1 = (undefined4 *)(param_1 + 0xd8);
    cVar2 = Wrap_Call_0065bc70(puVar1,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (cVar2 == '\0') {
      piVar5 = DAT_0193f818;
      if (DAT_0193f818 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193f818 == (int *)0x0) {
          if ((DAT_0193f814 & 1) == 0) {
            DAT_0193f814 = DAT_0193f814 | 1;
            uStack_4 = 0;
            LockFreeList_Push(1,"party");
            uStack_4 = 0xffffffff;
          }
          DAT_0193f818 = &DAT_0193f808;
        }
        piVar5 = DAT_0193f818;
        CritSection_ReleaseRef();
      }
      iVar3 = *piVar5;
      if (((*(char *)(iVar3 + 9) == '\0') && (*(char *)(iVar3 + 10) == '\0')) &&
         (*(char *)(iVar3 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return 0;
      }
      if (piVar5[1] < *(int *)(iVar3 + 0x6c)) {
        ExceptionList = local_c;
        return 0;
      }
      if (*(char *)(param_1 + 0xdc) == '\0') {
        (**(code **)*puVar1)();
      }
      Log_PrintFormatted(piVar5,"unable to authorize party user transaction: %s is not available",
                         param_1 + 0xdc);
      ExceptionList = local_c;
      return 0;
    }
    iVar3 = Cast_ToPartyUser(puVar1);
    Thunk_FUN_0065a760(iVar3 + 0xa8);
    cVar2 = Obj_CompareSessionRecords(param_1 + 0x18);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    cVar2 = Obj_CompareSessionRecords(param_1 + 0x18);
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return 1;
    }
    puVar6 = DAT_0193f804;
    if (DAT_0193f804 == (undefined *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193f804 == (undefined *)0x0) {
        if ((DAT_0193f814 & 2) == 0) {
          DAT_0193f814 = DAT_0193f814 | 2;
          uStack_4 = 1;
          LockFreeList_Push(1,"party");
          uStack_4 = 0xffffffff;
        }
        DAT_0193f804 = &DAT_0193f7f8;
      }
      puVar6 = DAT_0193f804;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return 0;
    }
    uVar4 = Obj_ReleaseIfUnset();
    uVar4 = Obj_ReleaseIfUnset(uVar4);
    uVar4 = Obj_ReleaseIfUnset(uVar4);
    Log_PrintFormatted(puVar6,
                       "unable to authorize party user transaction: request from %s does not come from authority %s or user client %s"
                       ,uVar4);
    ExceptionList = local_c;
    return 0;
  }
  ExceptionList = local_c;
  return 0;
}



// 0068e600  Obj_InitChildAtOffset0xD4

/* AI guess (low): Obj_InitChildAtOffset - gets child object then calls init helper
   AI name (med): gets child at offset 0xd4, then compares session records */

void Obj_InitChildAtOffset0xD4(int param_1)

{
  int iVar1;
  
  iVar1 = Thunk_FUN_0065a760(param_1 + 0xd4);
  Obj_CompareSessionRecords(iVar1 + 0xe4);
  return;
}



// 0068e640  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48518;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::vftable;
  local_4 = 0;
  DAT_0193f75c = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068e6d0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48548;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f75c = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068e750  Netlib::MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::ScalarDtor

MessengerMessageClass<PCNetwork::PartyStatusRequestMessage> * __thiscall
Netlib::MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::ScalarDtor
          (MessengerMessageClass<PCNetwork::PartyStatusRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068e7a0  Wrap_NotifyCode0x71

/* AI guess (low): Wrap_CallAuxId71 - forwards to vtable slot with id 0x71
   AI name (med): vtable slot 0x10 called with constant 0x71 */

void Wrap_NotifyCode0x71(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x71);
  return;
}



// 0068e7c0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48578;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193f760 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068e850  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e485a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f760 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068e8d0  Netlib::MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::ScalarDtor

MessengerMessageClass<PCNetwork::PartyStatusResponseMessage> * __thiscall
Netlib::MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::ScalarDtor
          (MessengerMessageClass<PCNetwork::PartyStatusResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068e920  Wrap_NotifyCode0x72

/* AI guess (low): Wrap_CallAuxId72 - forwards to vtable slot with id 0x72
   AI name (med): vtable slot 0x10 called with constant 0x72 */

void Wrap_NotifyCode0x72(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x72);
  return;
}



// 0068e940  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e485d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::vftable;
  local_4 = 0;
  DAT_0193f750 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068e9d0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48608;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f750 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068ea50  Netlib::MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::ScalarDtor

MessengerMessageClass<PCNetwork::PartyJoinReserveMessage> * __thiscall
Netlib::MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::ScalarDtor
          (MessengerMessageClass<PCNetwork::PartyJoinReserveMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068eac0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48638;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193f754 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068eb50  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48668;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f754 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068ebd0  Netlib::MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::ScalarDtor

MessengerMessageClass<PCNetwork::PartyJoinResponseMessage> * __thiscall
Netlib::MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::ScalarDtor
          (MessengerMessageClass<PCNetwork::PartyJoinResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068ec40  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48698;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::vftable;
  local_4 = 0;
  DAT_0193f758 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068ecd0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e486c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f758 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068ed50  Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::ScalarDtor

MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage> * __thiscall
Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::ScalarDtor
          (MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068edc0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e486f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::PartyRequestKickMessage>::vftable;
  local_4 = 0;
  DAT_0193f764 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068ee50  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48728;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::PartyRequestKickMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f764 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068eed0  Netlib::PipeMessageClass<PCNetwork::PartyRequestKickMessage>::Destructor

PipeMessageClass<PCNetwork::PartyRequestKickMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::PartyRequestKickMessage>::Destructor
          (PipeMessageClass<PCNetwork::PartyRequestKickMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068ef40  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48758;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::vftable;
  local_4 = 0;
  DAT_0193f768 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068efd0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48788;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f768 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068f050  Netlib::PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::Destructor

PipeMessageClass<PCNetwork::PartyDestinationRequestMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::Destructor
          (PipeMessageClass<PCNetwork::PartyDestinationRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068f0c0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e487b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193f76c = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068f160  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e487e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f76c = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068f1e0  Netlib::PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::Destructor

PipeMessageClass<PCNetwork::PartyDestinationResponseMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::Destructor
          (PipeMessageClass<PCNetwork::PartyDestinationResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068f260  Netlib::PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<PCNetwork::PartyDestinationResponseMessage>::CreateMessage
          (PipeMessageClass<PCNetwork::PartyDestinationResponseMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x14,0x78);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)PCNetwork::PartyDestinationResponseMessage::vftable;
  piVar1[4] = 6;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 0068f2d0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48818;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::vftable;
  local_4 = 0;
  DAT_0193f770 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068f370  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48848;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f770 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068f3f0  Netlib::PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::Destructor

PipeMessageClass<PCNetwork::PartyMemberResponseMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::Destructor
          (PipeMessageClass<PCNetwork::PartyMemberResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068f480  Netlib::PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<PCNetwork::PartyMemberResponseMessage>::CreateMessage
          (PipeMessageClass<PCNetwork::PartyMemberResponseMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x68,0x79);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[3] = 0;
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  *piVar1 = (int)PCNetwork::PartyMemberResponseMessage::vftable;
  piVar1[0x16] = 0;
  piVar1[0x17] = -0x80000000;
  *(undefined1 *)(piVar1 + 5) = 0;
  piVar1[4] = (int)UserIdentifier::vftable;
  piVar1[0x18] = 6;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 0068f500  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48878;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::vftable;
  local_4 = 0;
  DAT_0193f774 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068f590  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e488a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f774 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068f610  Netlib::PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::Destructor

PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::Destructor
          (PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068f680  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e488d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<PCNetwork::PartyInformKickMessage>::vftable;
  local_4 = 0;
  DAT_0193f778 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 0068f710  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48908;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<PCNetwork::PartyInformKickMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0193f778 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0068f790  Netlib::PipeMessageClass<PCNetwork::PartyInformKickMessage>::Destructor

PipeMessageClass<PCNetwork::PartyInformKickMessage> * __thiscall
Netlib::PipeMessageClass<PCNetwork::PartyInformKickMessage>::Destructor
          (PipeMessageClass<PCNetwork::PartyInformKickMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 0068f820  Netlib::PipeMessageClass<PCNetwork::PartyInformKickMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<PCNetwork::PartyInformKickMessage>::CreateMessage
          (PipeMessageClass<PCNetwork::PartyInformKickMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x50,0x7a);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)PCNetwork::PartyInformKickMessage::vftable;
  memset(piVar1 + 4,0,0x40);
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 0068f8a0  Obj_InitFromSnapshot

/* AI name (med): copies snapshot fields then calls init helper */

void Obj_InitFromSnapshot(undefined4 param_1,undefined1 param_2,int param_3,undefined4 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x16c) = param_1;
  *(undefined1 *)(in_ECX + 0x170) = param_2;
  *(undefined1 *)(in_ECX + 0x168) = 1;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0x44) = *(undefined8 *)(param_3 + 0x44);
  *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(param_3 + 0x4c);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_3 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_3 + 0x56);
  *(undefined2 *)(in_ECX + 0x5e) = *(undefined2 *)(param_3 + 0x5e);
  Copy_StateFromSource(param_4);
  return;
}



// 0068f910  Obj_CopyPairFromSource

/* AI guess (low): Obj_CopyPairFromSource - copies pair from source or zeroes, clears flag
   AI name (med): copies pair from source offset 0x48 or zeroes, clears flag */

void Obj_CopyPairFromSource(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  return;
}



// 0068f940  Netlib::KeyPair::ctor_dtor

KeyPair * __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this)

{
  UserIdentifier *pUVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48938;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  UserIdentifier::ctor_dtor((UserIdentifier *)this,DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(undefined4 *)&this->field_0x1bc = 0x80000000;
  this->field_0x17c = 0;
  *(undefined ***)&this->field_0x178 = DyconetConnectionIndex::vftable;
  *(undefined4 *)((int)&this[1].base.vftable + 1) = 5;
  this[1].base.name[5] = '\0';
  *(undefined ***)(this[1].base.name + 1) = vftable;
  this[1].field_44[5] = 1;
  this[1].field_4e[5] = 1;
  this[1].trunkPortAddress.base.name[5] = '\0';
  *(undefined ***)(this[1].trunkPortAddress.base.name + 1) = NetworkTrunkPortAddress::vftable;
  this[1].networkAddress.field_0x49 = 1;
  *(undefined ***)(this[1].networkAddress.base.name + 1) = NetworkAddress::vftable;
  this[1].networkAddress.base.name[5] = '\0';
  *(undefined4 *)((int)&this[1].networkAddress.field_70 + 1) = 4;
  *(undefined4 *)((int)&this[1].userIdentifier.base.vftable + 1) = 0x80000000;
  local_4 = 0;
  pUVar1 = &this[1].userIdentifier;
  (pUVar1->base).name[1] = '\x03';
  (pUVar1->base).name[2] = '\0';
  (pUVar1->base).name[3] = '\0';
  (pUVar1->base).name[4] = '\0';
  Ctor_ResetNetState();
  ExceptionList = local_c;
  return this;
}



// 0068fa10  Obj_CopyPairFromSourceB

/* AI guess (low): Obj_SetFromRecord48 - copies 8-byte field from record at offset 0x48
   AI name (med): duplicate of Obj_CopyPairFromSource */

void Obj_CopyPairFromSourceB(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  return;
}



// 0068fa40  Obj_CopyFromPeerRecord

/* AI guess (low): Obj_CopyFromPeerRecord - Copies many fields from peer record object
   AI name (med): copies many fields from peer record object */

void Obj_CopyFromPeerRecord(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0x44) = *(undefined8 *)(param_1 + 0x44);
  *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined2 *)(in_ECX + 0x5e) = *(undefined2 *)(param_1 + 0x5e);
  Copy_StateFromSource(param_1 + 0x60);
  if (param_1 == -0x118) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x160);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  *(undefined1 *)(in_ECX + 0x168) = *(undefined1 *)(param_1 + 0x168);
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined1 *)(in_ECX + 0x170) = *(undefined1 *)(param_1 + 0x170);
  return;
}



// 0068fae0  Str_CopyWideClear

/* AI name (med): Zeroes buffer and copies wide string */

void Str_CopyWideClear(void)

{
  undefined4 *in_ECX;
  
  memset(in_ECX + 1,0,0x40);
  wcsncpy_s((wchar_t *)(in_ECX + 1),0x20,L"",0x1f);
  *(undefined2 *)((int)in_ECX + 0x42) = 0;
  *in_ECX = 0;
  return;
}



// 0068fb20  Str_CopyWideLimited

/* AI name (med): memset then wcsncpy_s limited copy */

void Str_CopyWideLimited(undefined4 param_1,wchar_t *param_2)

{
  undefined4 *in_ECX;
  
  memset(in_ECX + 1,0,0x40);
  wcsncpy_s((wchar_t *)(in_ECX + 1),0x20,param_2,0x1f);
  *(undefined2 *)((int)in_ECX + 0x42) = 0;
  *in_ECX = param_1;
  return;
}



// 0068fba0  PCNetwork::AdvertisedGameMessage::vf04_dup

void __thiscall PCNetwork::AdvertisedGameMessage::vf04_dup(AdvertisedGameMessage *this,int param_2)

{
  Netlib::MessengerMessage::vf04(&this->base,param_2);
  if (*(int *)(param_2 + 4) == 2) {
    BitReader_Read16(this->keyPair_68);
    return;
  }
  BitStream_Write16Bits(this->keyPair_68);
  return;
}



// 0068fbd0  PCNetwork::PartyStatusRequestMessage::vf03

void __thiscall PCNetwork::PartyStatusRequestMessage::vf03(PartyStatusRequestMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x71);
  return;
}



// 0068fbf0  Netlib::PortAddress::ctor_dtor

PortAddress * __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this)

{
  PortAddress *pPVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4896b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(this->base).name = DAT_0193f760;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  pPVar1 = this + 1;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  pPVar1 = this + 1;
  (this->base).vftable = PCNetwork::PartyStatusResponseMessage::vftable;
  (pPVar1->base).name[0x14] = '\0';
  (pPVar1->base).name[0x15] = '\0';
  (pPVar1->base).name[0x16] = '\0';
  (pPVar1->base).name[0x17] = '\0';
  this[1].base.name[0x18] = '\x01';
  local_4 = 0;
  this[1].base.name[0x31] = '\0';
  this[1].base.name[0x32] = '\0';
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  ExceptionList = local_c;
  return this;
}



// 0068fca0  PCNetwork::PartyStatusResponseMessage::vf02

void __thiscall PCNetwork::PartyStatusResponseMessage::vf02(PartyStatusResponseMessage *this)

{
  if (DAT_0153da98 != (int *)0x0) {
    (**(code **)(*DAT_0153da98 + 0x38))(*(undefined8 *)this->field_6c,this->field_74,this);
  }
  return;
}



// 0068fcd0  PCNetwork::PartyStatusResponseMessage::vf04

void __thiscall
PCNetwork::PartyStatusResponseMessage::vf04(PartyStatusResponseMessage *this,int param_2)

{
  byte *pbVar1;
  
  Netlib::MessengerMessage::vf04(&this->base,param_2);
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(&this->field_86);
  }
  else {
    Bitset_AppendBit(&this->field_86);
  }
  pbVar1 = &this->field_85;
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadBit(pbVar1);
  }
  else {
    BitWriter_WriteByte(pbVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadBit(pbVar1);
  }
  else {
    BitWriter_WriteByte(pbVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Msg_ReadFlagThen8Bits(this->field_6c);
  }
  else {
    Bitstream_WriteHeader9(this->field_6c);
  }
  if (*pbVar1 != 0) {
    if (*(int *)(param_2 + 4) == 2) {
      Net_ReleaseSlotIfAllocated(&this->field_68);
    }
    else {
      Str_AppendWideLength(&this->field_68);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadU64(&this->field_0x78);
    }
    else {
      Math_ShiftU64Pair(&this->field_0x78);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadBit(&this->field_0x80);
    }
    else {
      BitWriter_WriteByte(&this->field_0x80);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadBit(&this->field_0x81);
    }
    else {
      BitWriter_WriteByte(&this->field_0x81);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadBit(&this->field_0x82);
    }
    else {
      BitWriter_WriteByte(&this->field_0x82);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadBit(&this->field_0x83);
    }
    else {
      BitWriter_WriteByte(&this->field_0x83);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadBit(&this->field_0x84);
      return;
    }
    BitWriter_WriteByte(&this->field_0x84);
  }
  return;
}



// 0068fe10  Netlib::PortAddress::ctor_dtor

PortAddress * __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,undefined4 param_2)

{
  PortAddress *pPVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4899b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(this->base).name = param_2;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  pPVar1 = this + 1;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  pPVar1 = this + 1;
  (this->base).vftable = PCNetwork::PartyStatusResponseMessage::vftable;
  (pPVar1->base).name[0x14] = '\0';
  (pPVar1->base).name[0x15] = '\0';
  (pPVar1->base).name[0x16] = '\0';
  (pPVar1->base).name[0x17] = '\0';
  this[1].base.name[0x18] = '\x01';
  local_4 = 0;
  this[1].base.name[0x31] = '\0';
  this[1].base.name[0x32] = '\0';
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  ExceptionList = local_c;
  return this;
}



// 0068feb0  Ptr_ReleaseField68

/* AI name (med): releases refcounted pointer at +0x68 */

void Ptr_ReleaseField68(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x68) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x68) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0068ff30  Netlib_SerializeStateFlags

/* AI guess (low): Netlib_ApplyStateFlags - applies per-player state flags from message
   AI name (med): reads or writes per-player state flags by mode */

void Netlib_SerializeStateFlags(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  MessengerMessage *in_ECX;
  
  Netlib::MessengerMessage::vf04(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Wrap_ReadU64IfZero();
  }
  else {
    Wrap_ShiftU64PairIf(in_ECX + 1);
  }
  pcVar1 = in_ECX[1].portAddress_18.base.name + 0x34;
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(pcVar1,5);
  }
  else {
    Bitstream_WriteBits(pcVar1,5);
  }
  pcVar1 = in_ECX[1].portAddress_18.base.name + 0x38;
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(pcVar1);
  }
  else {
    Bitset_AppendBit(pcVar1);
  }
  pcVar1 = in_ECX[1].portAddress_18.base.name + 0x3c;
  if (*(int *)(param_1 + 4) == 2) {
    Bitstream_ReadDword(pcVar1);
  }
  else {
    BitWriter_Flush32(pcVar1);
  }
  puVar2 = &in_ECX[1].portAddress_18.field_44;
  if (*(int *)(param_1 + 4) == 2) {
    BitReader_Read16(puVar2);
    return;
  }
  BitStream_Write16Bits(puVar2);
  return;
}



// 0068ffd0  PCNetwork::PartyJoinReserveMessage::vf03

void __thiscall PCNetwork::PartyJoinReserveMessage::vf03(PartyJoinReserveMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x73);
  return;
}



// 0068fff0  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined4 *param_2,undefined4 param_3,char param_4,undefined4 param_5,
          undefined2 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0193f750;
  puVar1 = (undefined4 *)0x0;
  this->name[4] = '\0';
  this->name[5] = '\0';
  this->name[6] = '\0';
  this->name[7] = '\0';
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = -0x80;
  this->name[0x10] = '\0';
  this->name[0x11] = '\0';
  this->name[0x12] = '\0';
  this->name[0x13] = -0x80;
  this->name[0xc] = '\0';
  this->name[0xd] = '\0';
  this->name[0xe] = '\0';
  this->name[0xf] = '\0';
  this->name[0x18] = '\0';
  *(undefined ***)(this->name + 0x14) = PortAddress::vftable;
  this[1].name[0x14] = '\0';
  this[1].name[0x15] = '\0';
  this[1].name[0x16] = '\0';
  this[1].name[0x17] = -0x80;
  this[1].name[0x1c] = '\0';
  this[1].name[0x1d] = '\0';
  this[1].name[0x1e] = '\0';
  this[1].name[0x1f] = -0x80;
  this[1].name[0x18] = '\0';
  this[1].name[0x19] = '\0';
  this[1].name[0x1a] = '\0';
  this[1].name[0x1b] = '\0';
  this->vftable = PCNetwork::PartyJoinReserveMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = param_2 + 0x12;
  }
  *(undefined4 *)(this[2].name + 0x24) = *puVar1;
  *(undefined4 *)(this[2].name + 0x28) = puVar1[1];
  *(undefined ***)(this[1].name + 0x20) = vftable;
  pcVar3 = this[1].name + 0x24;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *param_2;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this[1].name + 0x20) = DyconetConnectionIdentifier::vftable;
  *(undefined4 *)(this[2].name + 0x2c) = param_3;
  this[2].name[0x30] = param_4;
  *(undefined4 *)(this[2].name + 0x34) = param_5;
  *(undefined2 *)(this[2].name + 0x38) = param_6;
  return;
}



// 00690068  sr::MultipassSnapshot::vf08

void __thiscall sr::MultipassSnapshot::vf08(undefined1 param_1)

{
  int in_EAX;
  undefined4 in_EDX;
  undefined4 in_stack_00000018;
  undefined2 in_stack_0000001c;
  
  *(undefined4 *)(in_EAX + 0xb8) = in_EDX;
  *(undefined1 *)(in_EAX + 0xbc) = param_1;
  *(undefined4 *)(in_EAX + 0xc0) = in_stack_00000018;
  *(undefined2 *)(in_EAX + 0xc4) = in_stack_0000001c;
  return;
}



// 00690090  Netlib::KeyPair::ctor_dtor

void __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this,undefined4 param_2)

{
  NetworkTrunkPortAddress *pNVar1;
  
  *(undefined4 *)(this->base).name = param_2;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = PortAddress::vftable;
  *(undefined4 *)(this->field_56 + 6) = 0x80000000;
  (this->trunkPortAddress).base.vftable = (void *)0x0;
  (this->trunkPortAddress).base.name[0] = '\0';
  (this->trunkPortAddress).base.name[1] = '\0';
  (this->trunkPortAddress).base.name[2] = '\0';
  (this->trunkPortAddress).base.name[3] = -0x80;
  (this->base).vftable = PCNetwork::PartyJoinResponseMessage::vftable;
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[4] = '\x05';
  (pNVar1->base).name[5] = '\0';
  (pNVar1->base).name[6] = '\0';
  (pNVar1->base).name[7] = '\0';
  (this->trunkPortAddress).base.name[0xc] = '\0';
  *(undefined ***)((this->trunkPortAddress).base.name + 8) = vftable;
  (this->networkAddress).base.name[8] = '\x01';
  (this->networkAddress).base.name[0x12] = '\x01';
  (this->networkAddress).base.name[0x28] = '\0';
  *(undefined ***)((this->networkAddress).base.name + 0x24) = NetworkTrunkPortAddress::vftable;
  (this->networkAddress).field_6c = (uint)NetworkAddress::vftable;
  (this->userIdentifier).base.name[0x38] = '\x01';
  *(undefined1 *)&(this->networkAddress).field_70 = 0;
  *(undefined4 *)&this->field_0x17c = 4;
  *(undefined4 *)&this->field_0x180 = 0x80000000;
  return;
}



// 006901f0  PCNetwork::PartyJoinResponseMessage::vf03

void __thiscall PCNetwork::PartyJoinResponseMessage::vf03(PartyJoinResponseMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x74);
  return;
}



// 00690210  Net_SendOrQueue

/* AI name (med): sends directly when connected, else queues message */

void Net_SendOrQueue(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  uVar2 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Obj_CleanupSubobjectsB(param_1);
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0x44) != '\0') ||
       (pcVar1 = (char *)(param_1 + 0x4e), param_1 = param_1 & 0xffffff00, *pcVar1 != '\0')) {
      param_1 = CONCAT31(param_1._1_3_,1);
    }
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      Obj_ResetSubobjectsA(uVar2);
    }
  }
  return;
}



// 00690280  Obj_CheckReadyThenReset

/* AI guess (low): Check_ReadyAndNotify - Checks state flags then notifies on failure
   AI name (med): checks readiness flags, appends bit, resets subobjects on failure */

void Obj_CheckReadyThenReset(uint param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (((*(char *)(param_1 + 0x88) != '\0') || (3 < *(uint *)(param_1 + 0xb0))) ||
     (piVar1 = (int *)(param_1 + 0xb4), param_1 = param_1 & 0xffffff00, *piVar1 == -0x80000000)) {
    param_1 = CONCAT31(param_1._1_3_,1);
  }
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Obj_ResetSubobjects(uVar2);
  }
  return;
}



// 006902d0  Netlib::Moniker::ctor_dtor

Moniker * __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,char param_5,
          char param_6,char param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0193f754;
  this->name[4] = '\0';
  this->name[5] = '\0';
  this->name[6] = '\0';
  this->name[7] = '\0';
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = -0x80;
  this->name[0xc] = '\0';
  this->name[0xd] = '\0';
  this->name[0xe] = '\0';
  this->name[0xf] = '\0';
  this->name[0x10] = '\0';
  this->name[0x11] = '\0';
  this->name[0x12] = '\0';
  this->name[0x13] = -0x80;
  this->name[0x18] = '\0';
  *(undefined ***)(this->name + 0x14) = PortAddress::vftable;
  this[1].name[0x14] = '\0';
  this[1].name[0x15] = '\0';
  this[1].name[0x16] = '\0';
  this[1].name[0x17] = -0x80;
  this[1].name[0x18] = '\0';
  this[1].name[0x19] = '\0';
  this[1].name[0x1a] = '\0';
  this[1].name[0x1b] = '\0';
  this[1].name[0x1c] = '\0';
  this[1].name[0x1d] = '\0';
  this[1].name[0x1e] = '\0';
  this[1].name[0x1f] = -0x80;
  this->vftable = PCNetwork::PartyJoinResponseMessage::vftable;
  *(undefined4 *)(this[1].name + 0x20) = *param_2;
  *(undefined ***)(this[1].name + 0x24) = vftable;
  pcVar3 = this[1].name + 0x28;
  puVar2 = param_3;
  for (iVar1 = 0x10; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar3 = *puVar2;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this[1].name + 0x24) = KeyPair::vftable;
  *(undefined8 *)(this[2].name + 0x24) = *(undefined8 *)(param_3 + 0x11);
  *(undefined2 *)(this[2].name + 0x2c) = *(undefined2 *)(param_3 + 0x13);
  *(undefined8 *)(this[2].name + 0x2e) = *(undefined8 *)((int)param_3 + 0x4e);
  *(undefined8 *)(this[2].name + 0x36) = *(undefined8 *)((int)param_3 + 0x56);
  *(undefined2 *)(this[2].name + 0x3e) = *(undefined2 *)((int)param_3 + 0x5e);
  ctor_dtor(this + 3,param_4);
  this[5].name[0x2c] = param_5;
  this[5].name[0x2e] = param_7;
  this[5].name[0x2d] = param_6;
  *(undefined4 *)(this[5].name + 0x30) = param_8;
  return this;
}



// 006903f0  PCNetwork::PartyMemberJoinAcknowledgeMessage::HandleMemberJoinAck

void __thiscall
PCNetwork::PartyMemberJoinAcknowledgeMessage::HandleMemberJoinAck
          (PartyMemberJoinAcknowledgeMessage *this)

{
  Party_HandleMemberJoinAck(this);
  return;
}



// 00690400  PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03

void __thiscall
PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03(PartyMemberJoinAcknowledgeMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x79);
  return;
}



// 00690420  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this)

{
  PortAddress *pPVar1;
  
  *(undefined4 *)(this->base).name = DAT_0193f758;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  pPVar1 = this + 1;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  pPVar1 = this + 1;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = -0x80;
  (this->base).vftable = PCNetwork::PartyMemberJoinAcknowledgeMessage::vftable;
  return;
}



// 00690490  Netlib_OnMessageDispatch

/* AI name (med): message type 2 routes to one handler, else other */

void Netlib_OnMessageDispatch(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Wrap_0062ed70(in_ECX + 2);
    return;
  }
  Wrap_WriteBitsCode5(in_ECX + 2);
  return;
}



// 006904c0  Wrap_FactoryVCall10

/* AI guess (low): Wrap_CallFactoryRelease - calls factory virtual at slot 0x10
   AI name (med): calls factory vtable slot 0x10 with no args */

void Wrap_FactoryVCall10(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 006904e0  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0193f764;
  *(undefined4 *)(this->name + 4) = param_2;
  puVar1 = (undefined4 *)0x0;
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = '\0';
  this->vftable = PCNetwork::PartyRequestKickMessage::vftable;
  if (param_3 != (undefined4 *)0x0) {
    puVar1 = param_3 + 0x11;
  }
  *(undefined4 *)(this[1].name + 0xc) = *puVar1;
  *(undefined ***)(this->name + 0xc) = vftable;
  pcVar3 = this->name + 0x10;
  for (iVar2 = 0x10; param_3 = param_3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *param_3;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 0xc) = DyconetConnectionIndex::vftable;
  return;
}



// 00690530  Netlib::UserIdentifier::ctor_dtor

void __thiscall
Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,undefined4 param_2,undefined4 param_3)

{
  UserIdentifier *pUVar1;
  
  *(undefined4 *)(this->base).name = param_2;
  *(undefined4 *)((this->base).name + 4) = param_3;
  (this->base).vftable = PCNetwork::PartyDestinationRequestMessage::vftable;
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  *(undefined ***)((this->base).name + 0xc) = vftable;
  pUVar1 = this + 1;
  (pUVar1->base).name[0xc] = '\x02';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x10] = '\x03';
  (pUVar1->base).name[0x11] = '\0';
  (pUVar1->base).name[0x12] = '\0';
  (pUVar1->base).name[0x13] = '\0';
  this[1].base.name[0x18] = '\0';
  *(undefined ***)(this[1].base.name + 0x14) = KeyPair::vftable;
  this[2].base.name[8] = '\x01';
  this[2].base.name[0x12] = '\x01';
  this[2].base.name[0x28] = '\0';
  *(undefined ***)(this[2].base.name + 0x24) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this[3].base.name + 0x18) = NetworkAddress::vftable;
  this[4].base.name[0xc] = '\x01';
  this[3].base.name[0x1c] = '\0';
  pUVar1 = this + 4;
  (pUVar1->base).name[0x34] = '\x04';
  (pUVar1->base).name[0x35] = '\0';
  (pUVar1->base).name[0x36] = '\0';
  (pUVar1->base).name[0x37] = '\0';
  this = this + 4;
  (this->base).name[0x38] = '\0';
  (this->base).name[0x39] = '\0';
  (this->base).name[0x3a] = '\0';
  (this->base).name[0x3b] = -0x80;
  return;
}



// 00690610  PCNetwork::PartyDestinationRequestMessage::vf01

void __thiscall
PCNetwork::PartyDestinationRequestMessage::vf01(PartyDestinationRequestMessage *this,int param_2)

{
  Netlib::Message::vf01((Message *)this,param_2);
  if (*(int *)(param_2 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(this->field_10);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBitsChecked(&this->field_60,1);
  }
  else {
    Bitstream_WriteBits(&this->field_60,1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Init_TypeTag2(&this->field_64);
  }
  else {
    Wrap_WriteBitsCode2_0062fa20(&this->field_64);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Obj_CleanupSubobjectsB(this->field_68);
  }
  else {
    Obj_ResetSubobjectsA(this->field_68);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Obj_ResetSubsystems(this->field_c8);
  }
  else {
    Obj_ResetSubobjects(this->field_c8);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(&this->field_180);
  }
  else {
    Bitset_AppendBit(&this->field_180);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBool(&this->field_181);
    return;
  }
  Bitset_AppendBit(&this->field_181);
  return;
}



// 006906e0  PCNetwork::PartyDestinationRequestMessage::vf03

void __thiscall
PCNetwork::PartyDestinationRequestMessage::vf03(PartyDestinationRequestMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x77);
  return;
}



// 00690700  Netlib::Moniker::ctor_dtor

Moniker * __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5,undefined4 *param_6,undefined4 param_7,char param_8,char param_9)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0193f768;
  *(undefined4 *)(this->name + 4) = param_2;
  puVar1 = (undefined4 *)0x0;
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = '\0';
  this->vftable = PCNetwork::PartyDestinationRequestMessage::vftable;
  if (param_3 != (undefined4 *)0x0) {
    puVar1 = param_3 + 0x12;
  }
  *(undefined4 *)(this[1].name + 0x10) = *puVar1;
  *(undefined4 *)(this[1].name + 0x14) = puVar1[1];
  *(undefined ***)(this->name + 0xc) = vftable;
  pcVar3 = this->name + 0x10;
  for (iVar2 = 0x10; param_3 = param_3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *param_3;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 0xc) = UserIdentifier::vftable;
  *(undefined4 *)(this[1].name + 0x18) = *param_4;
  *(undefined4 *)(this[1].name + 0x1c) = *param_5;
  *(undefined ***)(this[1].name + 0x20) = vftable;
  pcVar3 = this[1].name + 0x24;
  puVar1 = param_6;
  for (iVar2 = 0x10; puVar1 = puVar1 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *puVar1;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this[1].name + 0x20) = KeyPair::vftable;
  *(undefined8 *)(this[2].name + 0x20) = *(undefined8 *)(param_6 + 0x11);
  *(undefined2 *)(this[2].name + 0x28) = *(undefined2 *)(param_6 + 0x13);
  *(undefined8 *)(this[2].name + 0x2a) = *(undefined8 *)((int)param_6 + 0x4e);
  *(undefined8 *)(this[2].name + 0x32) = *(undefined8 *)((int)param_6 + 0x56);
  *(undefined2 *)(this[2].name + 0x3a) = *(undefined2 *)((int)param_6 + 0x5e);
  ctor_dtor((Moniker *)(this[2].name + 0x3c),param_7);
  this[5].name[0x28] = param_8;
  this[5].name[0x29] = param_9;
  return this;
}



// 006907f0  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall
Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,undefined4 param_2,undefined4 param_3)

{
  UserIdentifier *pUVar1;
  
  *(undefined4 *)(this->base).name = param_2;
  *(undefined4 *)((this->base).name + 4) = param_3;
  (this->base).vftable = PCNetwork::PartyUserCreateRequestMessage::vftable;
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  *(undefined ***)((this->base).name + 0xc) = vftable;
  this[2].base.name[0] = '\0';
  this[2].base.name[1] = '\0';
  this[2].base.name[2] = '\0';
  this[2].base.name[3] = -0x80;
  this[1].base.name[0x10] = '\0';
  *(undefined ***)(this[1].base.name + 0xc) = DyconetConnectionIndex::vftable;
  pUVar1 = this + 2;
  (pUVar1->base).name[4] = '\x04';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  memset(this[2].base.name + 8,0,0x40);
  this[2].nonce_hi = 0x80000000;
  return this;
}



// 00690860  PCNetwork::PartyUserCreateRequestMessage::vf03

void __thiscall PCNetwork::PartyUserCreateRequestMessage::vf03(PartyUserCreateRequestMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x70);
  return;
}



// 00690880  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
          undefined2 param_5,undefined4 param_6,void *param_7)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0193e15c;
  puVar1 = (undefined4 *)0x0;
  this->name[4] = '\0';
  this->name[5] = '\0';
  this->name[6] = '\0';
  this->name[7] = '\0';
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = -0x80;
  this->name[0x10] = '\0';
  this->name[0x11] = '\0';
  this->name[0x12] = '\0';
  this->name[0x13] = -0x80;
  this->name[0xc] = '\0';
  this->name[0xd] = '\0';
  this->name[0xe] = '\0';
  this->name[0xf] = '\0';
  this->name[0x18] = '\0';
  *(undefined ***)(this->name + 0x14) = PortAddress::vftable;
  this[1].name[0x14] = '\0';
  this[1].name[0x15] = '\0';
  this[1].name[0x16] = '\0';
  this[1].name[0x17] = -0x80;
  this[1].name[0x1c] = '\0';
  this[1].name[0x1d] = '\0';
  this[1].name[0x1e] = '\0';
  this[1].name[0x1f] = -0x80;
  this[1].name[0x18] = '\0';
  this[1].name[0x19] = '\0';
  this[1].name[0x1a] = '\0';
  this[1].name[0x1b] = '\0';
  this->vftable = PCNetwork::GameJoinReserveMessage::vftable;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = param_2 + 0x12;
  }
  *(undefined4 *)(this[2].name + 0x24) = *puVar1;
  *(undefined4 *)(this[2].name + 0x28) = puVar1[1];
  *(undefined ***)(this[1].name + 0x20) = vftable;
  pcVar3 = this[1].name + 0x24;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *param_2;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this[1].name + 0x20) = DyconetConnectionIdentifier::vftable;
  *(undefined4 *)(this[2].name + 0x2c) = param_3;
  *(undefined4 *)(this[2].name + 0x30) = param_4;
  *(undefined2 *)(this[2].name + 0x34) = param_5;
  *(undefined4 *)(this[2].name + 0x3c) = param_6;
  this[3].vftable = param_7;
  return;
}



// 00690930  Party_RegisterMessageTypes

/* AI name (high): Creates party network message objects by name */

void Party_RegisterMessageTypes(void)

{
  AbstractMessageClass *pAVar1;
  AbstractMessageClass *pAVar2;
  AbstractMessageClass *pAVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48a39;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar9 = 0x17;
  uVar8 = 0x10;
  pAVar1 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"PartyJoinReserveMessage");
  }
  uVar7 = 0x17;
  uVar6 = 0x10;
  local_c = (void *)0xffffffff;
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar9,pAVar1);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"PartyJoinResponseMessage");
  }
  uVar9 = 0x17;
  uVar8 = 0x10;
  pAVar2 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar6,uVar7,pAVar1);
  if (pAVar2 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar2,"PartyMemberJoinAcknowledgeMessage");
  }
  uVar5 = 0x17;
  uVar6 = 0x10;
  pAVar1 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar9,pAVar2,uVar7,pAVar1,0xffffffff);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"PartyStatusRequestMessage");
  }
  uVar7 = 0x17;
  uVar8 = 0x10;
  pAVar2 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar6,uVar5,pAVar1,uVar9,pAVar2,0xffffffff);
  if (pAVar2 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar2,"PartyStatusResponseMessage");
  }
  uVar6 = 0x17;
  uVar9 = 0x10;
  pAVar1 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar7,pAVar2,uVar5,pAVar1,0xffffffff);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"PartyRequestKickMessage");
  }
  uVar5 = 0x17;
  uVar8 = 0x10;
  pAVar2 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar9,uVar6,pAVar1,uVar7,pAVar2,0xffffffff);
  if (pAVar2 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar2,"PartyDestinationRequestMessage");
  }
  uVar7 = 0x17;
  uVar9 = 0x10;
  pAVar1 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar8,uVar5,pAVar2,uVar6,pAVar1,0xffffffff);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"PartyDestinationResponseMessage");
  }
  uVar8 = 0x17;
  pAVar2 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,uVar9,uVar7,pAVar1,uVar5,pAVar2,0xffffffff);
  if (pAVar2 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar2,"PartyMemeberResponseMessage");
  }
  pvVar4 = (void *)0x17;
  uVar9 = 0x10;
  uVar6 = 0xffffffff;
  pAVar3 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10);
  if (pAVar3 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar3,"PartyUserCreateRequestMessage");
  }
  pAVar1 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))
                     (0x10,0x17,uVar9,pvVar4,pAVar3,uVar8,pAVar2,0xffffffff,pAVar1,uVar6);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    Netlib::AbstractMessageClass::ctor_dtor(pAVar1,"PartyInformKickMessage");
  }
  ExceptionList = pvVar4;
  return;
}



// 00690bd0  PartyUser_MatchesName

/* AI name (med): Scans party users for name match with local user */

undefined4 PartyUser_MatchesName(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  bool bVar10;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48a68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  uStack_4 = 0;
  iVar3 = Obj_GetNestedPtrPlus8();
  iVar2 = *(int *)(iVar3 + 0x54);
  do {
    if (iVar2 == iVar3 + 0x60) {
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return 0;
    }
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar2 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
    iVar2 = *(int *)(iVar2 + 0x54);
    puVar9 = (ushort *)(iVar4 + 0xf4);
    puVar7 = param_1;
    do {
      uVar1 = *puVar7;
      bVar10 = uVar1 < *puVar9;
      if (uVar1 != *puVar9) {
LAB_00690c6a:
        iVar8 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00690c6f;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar7[1];
      bVar10 = uVar1 < puVar9[1];
      if (uVar1 != puVar9[1]) goto LAB_00690c6a;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar1 != 0);
    iVar8 = 0;
LAB_00690c6f:
    if (iVar8 == 0) {
      if (iVar4 == -0x58) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(iVar4 + 0xa0);
      }
      if ((*(int *)(in_ECX + 0x10e8) == *piVar5) && (*(int *)(in_ECX + 0x10ec) == piVar5[1])) {
        uStack_4 = 0xffffffff;
        Network_CheckLockHoldTime();
        uVar6 = 1;
      }
      else {
        uStack_4 = 0xffffffff;
        Network_CheckLockHoldTime();
        uVar6 = 0;
      }
      ExceptionList = local_c;
      return uVar6;
    }
  } while( true );
}



// 00690cf0  Ring_PushNamedEntry

/* AI name (med): pushes wide-name entry into fixed ring buffer */

void Ring_PushNamedEntry(int param_1,wchar_t *param_2)

{
  int in_ECX;
  int iVar1;
  wchar_t *pwVar2;
  int *piVar3;
  wchar_t local_40 [31];
  undefined2 local_2;
  
  if ((param_1 != 0) && (*(uint *)(in_ECX + 0x12d0) < 3)) {
    memset(local_40,0,0x40);
    wcsncpy_s(local_40,0x20,param_2,0x1f);
    local_2 = 0;
    piVar3 = (int *)(*(int *)(in_ECX + 0x12c4) +
                    ((uint)(*(int *)(in_ECX + 0x12cc) + *(int *)(in_ECX + 0x12d0)) % 0x14) * 0x44);
    *piVar3 = param_1;
    pwVar2 = local_40;
    for (iVar1 = 0x10; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *(int *)pwVar2;
      pwVar2 = pwVar2 + 2;
    }
    if (*(int *)(in_ECX + 0x12d0) == 0x14) {
      *(int *)(in_ECX + 0x12cc) = *(int *)(in_ECX + 0x12cc) + 1;
      return;
    }
    *(int *)(in_ECX + 0x12d0) = *(int *)(in_ECX + 0x12d0) + 1;
  }
  return;
}



// 00690da0  Auth_SaveKeypairOnChange

/* AI name (high): logs authority change, saves old keypair */

void Auth_SaveKeypairOnChange(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48a9e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x68) == 7) {
    *(undefined1 *)(in_ECX + 0x12dd) = 1;
    if (*(char *)(in_ECX + 0x10f0) == '\0') {
      *(undefined1 *)(in_ECX + 0x1324) = 1;
      *(undefined1 *)(in_ECX + 0x132e) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x12e4) = 0;
      *(undefined8 *)(in_ECX + 0x1324) = *(undefined8 *)(in_ECX + 0xfcc);
      *(undefined2 *)(in_ECX + 0x132c) = *(undefined2 *)(in_ECX + 0xfd4);
      *(undefined8 *)(in_ECX + 0x132e) = *(undefined8 *)(in_ECX + 0xfd6);
      *(undefined8 *)(in_ECX + 0x1336) = *(undefined8 *)(in_ECX + 0xfde);
      *(undefined2 *)(in_ECX + 0x133e) = *(undefined2 *)(in_ECX + 0xfe6);
    }
    piVar3 = DAT_0193f82c;
    if (DAT_0193f82c == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_0193f82c == (int *)0x0) {
        if ((DAT_0193f828 & 1) == 0) {
          DAT_0193f828 = DAT_0193f828 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f82c = &DAT_0193f81c;
      }
      piVar3 = DAT_0193f82c;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      if (*(char *)(in_ECX + 0x12e4) == '\0') {
        (*(code *)**(undefined4 **)(in_ECX + 0x12e0))();
      }
      Log_PrintFormatted(piVar3,"GameAuthority changed, saving old keypair: %s",in_ECX + 0x12e4);
    }
  }
  ExceptionList = local_c;
  return;
}



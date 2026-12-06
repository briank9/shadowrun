// Ghidra decompile of Shadowrun.exe - chunk 22

// 00643990  Netlib::MessengerMessageClass<Netlib::DyconetJoinRequestMessage>::vf00

MessengerMessageClass<Netlib::DyconetJoinRequestMessage> * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetJoinRequestMessage>::vf00
          (MessengerMessageClass<Netlib::DyconetJoinRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00643a00  Wrap_ShutdownIfFlagged

/* AI guess (low): Wrap_ShutdownFlagged - calls helper, then optional vtable call on flag bit
   AI name (med): helper call, then vtable call if bit 0 set */

void Wrap_ShutdownIfFlagged(byte param_1)

{
  Notify_SendCode13IfSet();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00643a40  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42b88;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<Netlib::DyconetLeaveRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153cec0 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00643ad0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42bb8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<Netlib::DyconetLeaveRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cec0 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00643b50  Netlib::MessengerMessageClass<Netlib::DyconetLeaveRequestMessage>::vf00

MessengerMessageClass<Netlib::DyconetLeaveRequestMessage> * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetLeaveRequestMessage>::vf00
          (MessengerMessageClass<Netlib::DyconetLeaveRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00643b80  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this,undefined4 param_2)

{
  NetworkAddress *pNVar1;
  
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
  *(undefined4 *)&this->field_0x5c = 0x80000000;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)&this->field_0x64 = 0x80000000;
  this->field_0x68 = 1;
  (this->base).vftable = DyconetLeaveRequestMessage::vftable;
  *(undefined4 *)&this[1].field_0x4c = 0;
  *(undefined4 *)&this[1].field_0x50 = 0x80000000;
  this[1].base.name[4] = '\0';
  *(undefined ***)this[1].base.name = DyconetConnectionIdentifier::vftable;
  this[1].field_0x58 = 0;
  *(undefined ***)&this[1].field_0x54 = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this[2].base.name + 0x20) = vftable;
  this[2].field_0x68 = 1;
  this[2].base.name[0x24] = '\0';
  pNVar1 = this + 3;
  (pNVar1->base).name[0x18] = '\x04';
  (pNVar1->base).name[0x19] = '\0';
  (pNVar1->base).name[0x1a] = '\0';
  (pNVar1->base).name[0x1b] = '\0';
  this = this + 3;
  (this->base).name[0x1c] = '\0';
  (this->base).name[0x1d] = '\0';
  (this->base).name[0x1e] = '\0';
  (this->base).name[0x1f] = -0x80;
  return;
}



// 00643c30  Netlib::MessengerMessageClass<Netlib::DyconetLeaveRequestMessage>::vf02

int * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetLeaveRequestMessage>::vf02
          (MessengerMessageClass<Netlib::DyconetLeaveRequestMessage> *this)

{
  NetworkAddress *pNVar1;
  int *piVar2;
  int unaff_ESI;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x180,0x2a);
  if (pNVar1 == (NetworkAddress *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)NetworkAddress::ctor_dtor(pNVar1,this);
  }
  (**(code **)(*piVar2 + 0x10))(unaff_ESI);
  if (*(char *)(unaff_ESI + 0x31) == '\0') {
    return piVar2;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x2a);
  return (int *)0x0;
}



// 00643ca0  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42be8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<Netlib::DyconetBootMessage>::vftable;
  local_4 = 0;
  DAT_0153cec8 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00643d30  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42c18;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<Netlib::DyconetBootMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cec8 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00643db0  Netlib::MessengerMessageClass<Netlib::DyconetBootMessage>::vf00

MessengerMessageClass<Netlib::DyconetBootMessage> * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetBootMessage>::vf00
          (MessengerMessageClass<Netlib::DyconetBootMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00643de0  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this,undefined4 param_2)

{
  NetworkAddress *pNVar1;
  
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
  *(undefined4 *)&this->field_0x5c = 0x80000000;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)&this->field_0x64 = 0x80000000;
  this->field_0x68 = 1;
  (this->base).vftable = DyconetBootMessage::vftable;
  *(undefined4 *)&this[1].field_0x4c = 0;
  *(undefined4 *)&this[1].field_0x50 = 0x80000000;
  this[1].base.name[4] = '\0';
  *(undefined ***)this[1].base.name = DyconetConnectionIdentifier::vftable;
  this[1].field_0x58 = 0;
  *(undefined ***)&this[1].field_0x54 = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this[2].base.name + 0x20) = vftable;
  this[2].field_0x68 = 1;
  this[2].base.name[0x24] = '\0';
  pNVar1 = this + 3;
  (pNVar1->base).name[0x18] = '\x04';
  (pNVar1->base).name[0x19] = '\0';
  (pNVar1->base).name[0x1a] = '\0';
  (pNVar1->base).name[0x1b] = '\0';
  pNVar1 = this + 3;
  (pNVar1->base).name[0x1c] = '\0';
  (pNVar1->base).name[0x1d] = '\0';
  (pNVar1->base).name[0x1e] = '\0';
  (pNVar1->base).name[0x1f] = -0x80;
  this = this + 3;
  (this->base).name[0x20] = '\x05';
  (this->base).name[0x21] = '\0';
  (this->base).name[0x22] = '\0';
  (this->base).name[0x23] = '\0';
  return;
}



// 00643ea0  Netlib::MessengerMessageClass<Netlib::DyconetBootMessage>::vf02

int * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetBootMessage>::vf02
          (MessengerMessageClass<Netlib::DyconetBootMessage> *this)

{
  NetworkAddress *pNVar1;
  int *piVar2;
  int unaff_ESI;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x188,0x2c);
  if (pNVar1 == (NetworkAddress *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)NetworkAddress::ctor_dtor(pNVar1,this);
  }
  (**(code **)(*piVar2 + 0x10))(unaff_ESI);
  if (*(char *)(unaff_ESI + 0x31) == '\0') {
    return piVar2;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x2c);
  return (int *)0x0;
}



// 00643f10  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42c48;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<Netlib::DyconetRequestBootMessage>::vftable;
  local_4 = 0;
  DAT_0153ced8 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00643fa0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42c78;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<Netlib::DyconetRequestBootMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153ced8 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00644020  Netlib::MessengerMessageClass<Netlib::DyconetRequestBootMessage>::vf00

MessengerMessageClass<Netlib::DyconetRequestBootMessage> * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetRequestBootMessage>::vf00
          (MessengerMessageClass<Netlib::DyconetRequestBootMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00644050  Netlib::DyconetConnectionIdentifier::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIdentifier::ctor_dtor(DyconetConnectionIdentifier *this,undefined4 param_2)

{
  DyconetConnectionIdentifier *pDVar1;
  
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
  pDVar1 = this + 1;
  (pDVar1->base).name[8] = '\0';
  (pDVar1->base).name[9] = '\0';
  (pDVar1->base).name[10] = '\0';
  (pDVar1->base).name[0xb] = -0x80;
  pDVar1 = this + 1;
  (pDVar1->base).name[0xc] = '\0';
  (pDVar1->base).name[0xd] = '\0';
  (pDVar1->base).name[0xe] = '\0';
  (pDVar1->base).name[0xf] = '\0';
  pDVar1 = this + 1;
  (pDVar1->base).name[0x10] = '\0';
  (pDVar1->base).name[0x11] = '\0';
  (pDVar1->base).name[0x12] = '\0';
  (pDVar1->base).name[0x13] = -0x80;
  this[1].base.name[0x14] = '\x01';
  (this->base).vftable = DyconetRequestBootMessage::vftable;
  pDVar1 = this + 2;
  (pDVar1->base).name[0x1c] = '\0';
  (pDVar1->base).name[0x1d] = '\0';
  (pDVar1->base).name[0x1e] = '\0';
  (pDVar1->base).name[0x1f] = '\0';
  pDVar1 = this + 2;
  (pDVar1->base).name[0x20] = '\0';
  (pDVar1->base).name[0x21] = '\0';
  (pDVar1->base).name[0x22] = '\0';
  (pDVar1->base).name[0x23] = -0x80;
  this[1].base.name[0x28] = '\0';
  *(undefined ***)(this[1].base.name + 0x24) = vftable;
  this = this + 2;
  (this->base).name[0x24] = '\x05';
  (this->base).name[0x25] = '\0';
  (this->base).name[0x26] = '\0';
  (this->base).name[0x27] = '\0';
  return;
}



// 006440d0  Netlib::MessengerMessageClass<Netlib::DyconetRequestBootMessage>::vf02

int * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetRequestBootMessage>::vf02
          (MessengerMessageClass<Netlib::DyconetRequestBootMessage> *this)

{
  DyconetConnectionIdentifier *pDVar1;
  int *piVar2;
  int unaff_ESI;
  
  pDVar1 = (DyconetConnectionIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0xd0,0x6c);
  if (pDVar1 == (DyconetConnectionIdentifier *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)DyconetConnectionIdentifier::ctor_dtor(pDVar1,this);
  }
  (**(code **)(*piVar2 + 0x10))(unaff_ESI);
  if (*(char *)(unaff_ESI + 0x31) == '\0') {
    return piVar2;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x6c);
  return (int *)0x0;
}



// 00644140  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42ca8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153cecc = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 006441d0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42cd8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cecc = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00644250  Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage>::vf00

MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage> * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage>::vf00
          (MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006442e0  Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage>::vf02

int * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage>::vf02
          (MessengerMessageClass<Netlib::DyconetTimeSyncRequestMessage> *this)

{
  int *piVar1;
  int unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x78,0x2f);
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
    *(undefined1 *)(piVar1 + 0x1a) = 1;
    *piVar1 = (int)DyconetTimeSyncRequestMessage::vftable;
  }
  (**(code **)(*piVar1 + 0x10))(unaff_EBX);
  if (*(char *)(unaff_EBX + 0x31) == '\0') {
    return piVar1;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x2f);
  return (int *)0x0;
}



// 00644380  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42d08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<Netlib::DyconetJoinResponseMessage>::vftable;
  local_4 = 0;
  DAT_0153cebc = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00644410  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42d38;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<Netlib::DyconetJoinResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cebc = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00644490  Netlib::MessengerMessageClass<Netlib::DyconetJoinResponseMessage>::vf00

MessengerMessageClass<Netlib::DyconetJoinResponseMessage> * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetJoinResponseMessage>::vf00
          (MessengerMessageClass<Netlib::DyconetJoinResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006444c0  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this,undefined4 param_2)

{
  NetworkAddress *pNVar1;
  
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
  *(undefined4 *)&this->field_0x5c = 0x80000000;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)&this->field_0x64 = 0x80000000;
  this->field_0x68 = 1;
  (this->base).vftable = DyconetJoinResponseMessage::vftable;
  *(undefined4 *)&this[1].field_0x4c = 0;
  *(undefined4 *)&this[1].field_0x50 = 0x80000000;
  this[1].base.name[4] = '\0';
  *(undefined ***)this[1].base.name = DyconetConnectionIdentifier::vftable;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x20] = '\0';
  (pNVar1->base).name[0x21] = '\0';
  (pNVar1->base).name[0x22] = '\0';
  (pNVar1->base).name[0x23] = -0x80;
  this[1].field_0x58 = 0;
  *(undefined ***)&this[1].field_0x54 = DyconetConnectionIndex::vftable;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x24] = '\x02';
  (pNVar1->base).name[0x25] = '\0';
  (pNVar1->base).name[0x26] = '\0';
  (pNVar1->base).name[0x27] = '\0';
  this[2].base.name[0x2a] = '\0';
  this[2].base.name[0x2b] = '\0';
  this[2].base.name[0x28] = '\0';
  this[2].base.name[0x29] = '\0';
  *(char **)(this[2].base.name + 0x2c) = this[2].base.name + 0x2a;
  this[2].base.name[0x34] = '\0';
  *(undefined ***)(this[2].base.name + 0x30) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)this[3].base.name = vftable;
  this[3].field_0x48 = 1;
  this[3].base.name[4] = '\0';
  this[3].field_70 = 4;
  this[4].base.vftable = (void *)0x80000000;
  *(undefined4 *)&this[4].field_0x50 = 0;
  *(undefined4 *)&this[4].field_0x54 = 0x80000000;
  this[4].base.name[8] = '\0';
  *(undefined ***)(this[4].base.name + 4) = DyconetConnectionIdentifier::vftable;
  pNVar1 = this + 5;
  (pNVar1->base).name[0x24] = '\0';
  (pNVar1->base).name[0x25] = '\0';
  (pNVar1->base).name[0x26] = '\0';
  (pNVar1->base).name[0x27] = -0x80;
  this[4].field_0x5c = 0;
  *(undefined ***)&this[4].field_0x58 = DyconetConnectionIndex::vftable;
  pNVar1 = this + 5;
  (pNVar1->base).name[0x28] = '\a';
  (pNVar1->base).name[0x29] = '\0';
  (pNVar1->base).name[0x2a] = '\0';
  (pNVar1->base).name[0x2b] = '\0';
  pNVar1 = this + 5;
  (pNVar1->base).name[0x30] = '\0';
  (pNVar1->base).name[0x31] = '\0';
  (pNVar1->base).name[0x32] = '\0';
  (pNVar1->base).name[0x33] = '\0';
  pNVar1 = this + 5;
  (pNVar1->base).name[0x34] = '\0';
  (pNVar1->base).name[0x35] = '\0';
  (pNVar1->base).name[0x36] = '\0';
  (pNVar1->base).name[0x37] = -0x80;
  pNVar1 = this + 5;
  (pNVar1->base).name[0x38] = '\0';
  (pNVar1->base).name[0x39] = '\0';
  (pNVar1->base).name[0x3a] = '\0';
  (pNVar1->base).name[0x3b] = '\0';
  this = this + 5;
  (this->base).name[0x3c] = '\0';
  (this->base).name[0x3d] = '\0';
  (this->base).name[0x3e] = '\0';
  (this->base).name[0x3f] = -0x80;
  return;
}



// 00644600  Netlib::MessengerMessageClass<Netlib::DyconetJoinResponseMessage>::vf02

int * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetJoinResponseMessage>::vf02
          (MessengerMessageClass<Netlib::DyconetJoinResponseMessage> *this)

{
  NetworkAddress *pNVar1;
  int *piVar2;
  int unaff_ESI;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x288,0x29);
  if (pNVar1 == (NetworkAddress *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)NetworkAddress::ctor_dtor(pNVar1,this);
  }
  (**(code **)(*piVar2 + 0x10))(unaff_ESI);
  if (*(char *)(unaff_ESI + 0x31) == '\0') {
    return piVar2;
  }
  Notify_SendCode13IfSet();
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x29);
  return (int *)0x0;
}



// 00644680  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42d68;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<Netlib::DyconetLeaveResponseMessage>::vftable;
  local_4 = 0;
  DAT_0153cec4 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00644710  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42d98;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<Netlib::DyconetLeaveResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cec4 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00644790  Netlib::MessengerMessageClass<Netlib::DyconetLeaveResponseMessage>::vf00

MessengerMessageClass<Netlib::DyconetLeaveResponseMessage> * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetLeaveResponseMessage>::vf00
          (MessengerMessageClass<Netlib::DyconetLeaveResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006447c0  Netlib::DyconetConnectionIdentifier::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIdentifier::ctor_dtor(DyconetConnectionIdentifier *this,undefined4 param_2)

{
  DyconetConnectionIdentifier *pDVar1;
  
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
  pDVar1 = this + 1;
  (pDVar1->base).name[8] = '\0';
  (pDVar1->base).name[9] = '\0';
  (pDVar1->base).name[10] = '\0';
  (pDVar1->base).name[0xb] = -0x80;
  pDVar1 = this + 1;
  (pDVar1->base).name[0xc] = '\0';
  (pDVar1->base).name[0xd] = '\0';
  (pDVar1->base).name[0xe] = '\0';
  (pDVar1->base).name[0xf] = '\0';
  pDVar1 = this + 1;
  (pDVar1->base).name[0x10] = '\0';
  (pDVar1->base).name[0x11] = '\0';
  (pDVar1->base).name[0x12] = '\0';
  (pDVar1->base).name[0x13] = -0x80;
  this[1].base.name[0x14] = '\x01';
  (this->base).vftable = DyconetLeaveResponseMessage::vftable;
  pDVar1 = this + 2;
  (pDVar1->base).name[0x1c] = '\0';
  (pDVar1->base).name[0x1d] = '\0';
  (pDVar1->base).name[0x1e] = '\0';
  (pDVar1->base).name[0x1f] = '\0';
  pDVar1 = this + 2;
  (pDVar1->base).name[0x20] = '\0';
  (pDVar1->base).name[0x21] = '\0';
  (pDVar1->base).name[0x22] = '\0';
  (pDVar1->base).name[0x23] = -0x80;
  this[1].base.name[0x28] = '\0';
  *(undefined ***)(this[1].base.name + 0x24) = vftable;
  this = this + 2;
  (this->base).name[0x24] = '\0';
  (this->base).name[0x25] = '\0';
  (this->base).name[0x26] = '\0';
  (this->base).name[0x27] = -0x80;
  return;
}



// 00644840  Netlib::MessengerMessageClass<Netlib::DyconetLeaveResponseMessage>::vf02

int * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetLeaveResponseMessage>::vf02
          (MessengerMessageClass<Netlib::DyconetLeaveResponseMessage> *this)

{
  DyconetConnectionIdentifier *pDVar1;
  int *piVar2;
  int unaff_ESI;
  
  pDVar1 = (DyconetConnectionIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0xd0,0x2b);
  if (pDVar1 == (DyconetConnectionIdentifier *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)DyconetConnectionIdentifier::ctor_dtor(pDVar1,this);
  }
  (**(code **)(*piVar2 + 0x10))(unaff_ESI);
  if (*(char *)(unaff_ESI + 0x31) == '\0') {
    return piVar2;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x2b);
  return (int *)0x0;
}



// 006448b0  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42dc8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage>::vftable;
  local_4 = 0;
  DAT_0153ced0 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00644940  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42df8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153ced0 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 006449c0  Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage>::vf00

MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage> * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage>::vf00
          (MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00644a60  Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage>::vf02

int * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage>::vf02
          (MessengerMessageClass<Netlib::DyconetTimeSyncResponseMessage> *this)

{
  int *piVar1;
  int unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x88,0x30);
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
    *(undefined1 *)(piVar1 + 0x1a) = 1;
    *piVar1 = (int)DyconetTimeSyncResponseMessage::vftable;
    piVar1[0x1e] = 0;
    piVar1[0x1f] = -0x80000000;
    piVar1[0x20] = 0;
    piVar1[0x21] = -0x80000000;
  }
  (**(code **)(*piVar1 + 0x10))(unaff_EBX);
  if (*(char *)(unaff_EBX + 0x31) == '\0') {
    return piVar1;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x30);
  return (int *)0x0;
}



// 00644b10  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42e28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<Netlib::DyconetKeepAliveMessage>::vftable;
  local_4 = 0;
  DAT_0153ced4 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00644ba0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42e58;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<Netlib::DyconetKeepAliveMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153ced4 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00644c20  Netlib::MessengerMessageClass<Netlib::DyconetKeepAliveMessage>::vf00

MessengerMessageClass<Netlib::DyconetKeepAliveMessage> * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetKeepAliveMessage>::vf00
          (MessengerMessageClass<Netlib::DyconetKeepAliveMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00644c50  Netlib::DyconetConnectionIdentifier::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIdentifier::ctor_dtor(DyconetConnectionIdentifier *this,undefined4 param_2)

{
  DyconetConnectionIdentifier *pDVar1;
  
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
  pDVar1 = this + 1;
  (pDVar1->base).name[8] = '\0';
  (pDVar1->base).name[9] = '\0';
  (pDVar1->base).name[10] = '\0';
  (pDVar1->base).name[0xb] = -0x80;
  pDVar1 = this + 1;
  (pDVar1->base).name[0xc] = '\0';
  (pDVar1->base).name[0xd] = '\0';
  (pDVar1->base).name[0xe] = '\0';
  (pDVar1->base).name[0xf] = '\0';
  pDVar1 = this + 1;
  (pDVar1->base).name[0x10] = '\0';
  (pDVar1->base).name[0x11] = '\0';
  (pDVar1->base).name[0x12] = '\0';
  (pDVar1->base).name[0x13] = -0x80;
  this[1].base.name[0x14] = '\x01';
  (this->base).vftable = DyconetKeepAliveMessage::vftable;
  pDVar1 = this + 2;
  (pDVar1->base).name[0x1c] = '\0';
  (pDVar1->base).name[0x1d] = '\0';
  (pDVar1->base).name[0x1e] = '\0';
  (pDVar1->base).name[0x1f] = '\0';
  pDVar1 = this + 2;
  (pDVar1->base).name[0x20] = '\0';
  (pDVar1->base).name[0x21] = '\0';
  (pDVar1->base).name[0x22] = '\0';
  (pDVar1->base).name[0x23] = -0x80;
  this[1].base.name[0x28] = '\0';
  *(undefined ***)(this[1].base.name + 0x24) = vftable;
  return;
}



// 00644cd0  Netlib::MessengerMessageClass<Netlib::DyconetKeepAliveMessage>::vf02

int * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetKeepAliveMessage>::vf02
          (MessengerMessageClass<Netlib::DyconetKeepAliveMessage> *this)

{
  DyconetConnectionIdentifier *pDVar1;
  int *piVar2;
  int unaff_ESI;
  
  pDVar1 = (DyconetConnectionIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0xd0,0x6a);
  if (pDVar1 == (DyconetConnectionIdentifier *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)DyconetConnectionIdentifier::ctor_dtor(pDVar1,this);
  }
  (**(code **)(*piVar2 + 0x10))(unaff_ESI);
  if (*(char *)(unaff_ESI + 0x31) == '\0') {
    return piVar2;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x6a);
  return (int *)0x0;
}



// 00644d40  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42e88;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153cedc = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00644e00  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42eb8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cedc = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00644e80  Netlib::PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00644ed0  Netlib::PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage>::CreateMessage
          (PipeMessageClass<Netlib::DyconetHiveTransactionRequestMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x14,0x21);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[1] = (int)this;
    piVar1[2] = unaff_retaddr;
    *piVar1 = (int)DyconetHiveTransactionRequestMessage::vftable;
    piVar2 = piVar1;
  }
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00644f20  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42ee8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::TransferAuthorityRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153cee0 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00644fd0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42f18;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::TransferAuthorityRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cee0 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00645050  Netlib::PipeMessageClass<Netlib::TransferAuthorityRequestMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::TransferAuthorityRequestMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::TransferAuthorityRequestMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::TransferAuthorityRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006450a0  Netlib::PipeMessageClass<Netlib::TransferAuthorityRequestMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::TransferAuthorityRequestMessage>::CreateMessage
          (PipeMessageClass<Netlib::TransferAuthorityRequestMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x18,0x22);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)TransferAuthorityRequestMessage::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00645110  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42f48;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::TransferAuthorityResponseMessage>::vftable;
  local_4 = 0;
  DAT_0153cee4 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 006451b0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42f78;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::TransferAuthorityResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cee4 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00645230  Netlib::PipeMessageClass<Netlib::TransferAuthorityResponseMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::TransferAuthorityResponseMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::TransferAuthorityResponseMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::TransferAuthorityResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006452b0  Netlib::PipeMessageClass<Netlib::TransferAuthorityResponseMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::TransferAuthorityResponseMessage>::CreateMessage
          (PipeMessageClass<Netlib::TransferAuthorityResponseMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x14,0x23);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)TransferAuthorityResponseMessage::vftable;
  piVar1[4] = 3;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00645320  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e42fa8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::ChangeAuthorityMessage>::vftable;
  local_4 = 0;
  DAT_0153cee8 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 006453b0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42fd8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::ChangeAuthorityMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cee8 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00645430  Netlib::PipeMessageClass<Netlib::ChangeAuthorityMessage>::ScalarDtor

PipeMessageClass<Netlib::ChangeAuthorityMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::ChangeAuthorityMessage>::ScalarDtor
          (PipeMessageClass<Netlib::ChangeAuthorityMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006454b0  Netlib::PipeMessageClass<Netlib::ChangeAuthorityMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::ChangeAuthorityMessage>::CreateMessage
          (PipeMessageClass<Netlib::ChangeAuthorityMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x70,0x24);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[3] = 0;
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  *piVar1 = (int)ChangeAuthorityMessage::vftable;
  *(undefined1 *)(piVar1 + 5) = 0;
  piVar1[4] = (int)KeyPair::vftable;
  *(undefined1 *)(piVar1 + 0x15) = 1;
  *(undefined1 *)((int)piVar1 + 0x5e) = 1;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00645530  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e43008;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::RequestLeaveMessage>::vftable;
  local_4 = 0;
  DAT_0153ceec = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 006455e0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e43038;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::RequestLeaveMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153ceec = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00645660  Netlib::PipeMessageClass<Netlib::RequestLeaveMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::RequestLeaveMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::RequestLeaveMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::RequestLeaveMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006456b0  Netlib::PipeMessageClass<Netlib::RequestLeaveMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::RequestLeaveMessage>::CreateMessage
          (PipeMessageClass<Netlib::RequestLeaveMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x25);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)RequestLeaveMessage::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00645720  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e43068;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::SetVoiceDestinationsMessage>::vftable;
  local_4 = 0;
  DAT_0153cef0 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 006457b0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e43098;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::SetVoiceDestinationsMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cef0 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00645830  Netlib::PipeMessageClass<Netlib::SetVoiceDestinationsMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::SetVoiceDestinationsMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::SetVoiceDestinationsMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::SetVoiceDestinationsMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00645860  Netlib::DyconetConnectionIndex::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIndex::ctor_dtor
          (DyconetConnectionIndex *this,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  
  *(undefined4 *)(this->base).name = param_2;
  *(undefined4 *)((this->base).name + 4) = param_3;
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).vftable = SetVoiceDestinationsMessage::vftable;
  pcVar1 = (this->base).name + 0xc;
  iVar2 = 0x1f;
  do {
    *(undefined4 *)(pcVar1 + 0x44) = 0x80000000;
    pcVar1[4] = '\0';
    *(undefined ***)pcVar1 = vftable;
    pcVar1 = pcVar1 + 0x48;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}



// 006458d0  Netlib::PipeMessageClass<Netlib::SetVoiceDestinationsMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::SetVoiceDestinationsMessage>::CreateMessage
          (PipeMessageClass<Netlib::SetVoiceDestinationsMessage> *this)

{
  DyconetConnectionIndex *pDVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  pDVar1 = (DyconetConnectionIndex *)(**(code **)(*DAT_0153caa8 + 0xc))(0x910,0x26);
  if (pDVar1 == (DyconetConnectionIndex *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)DyconetConnectionIndex::ctor_dtor(pDVar1,this,unaff_retaddr);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00645930  Netlib::AbstractMessageClass::ctor_dtor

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
  puStack_8 = &LAB_00e430c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::ClientMigrationResponse>::vftable;
  local_4 = 0;
  DAT_0153cef4 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 006459e0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e430f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::ClientMigrationResponse>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153cef4 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00645a60  Netlib::PipeMessageClass<Netlib::ClientMigrationResponse>::ScalarDtor

PipeMessageClass<Netlib::ClientMigrationResponse> * __thiscall
Netlib::PipeMessageClass<Netlib::ClientMigrationResponse>::ScalarDtor
          (PipeMessageClass<Netlib::ClientMigrationResponse> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00645ab0  Netlib::PipeMessageClass<Netlib::ClientMigrationResponse>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::ClientMigrationResponse>::CreateMessage
          (PipeMessageClass<Netlib::ClientMigrationResponse> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x14,0x27);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)ClientMigrationResponse::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00645b50  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::vf00

int * __thiscall Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::vf00(void)

{
  DyconetConnectionIdentifier *pDVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  pDVar1 = (DyconetConnectionIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x100,0x45);
  if (pDVar1 == (DyconetConnectionIdentifier *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)DyconetConnectionIdentifier::ctor_dtor(pDVar1);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00645be0  Netlib::TransactionClass<Netlib::DyconetClientTransaction>::vf00

int * __thiscall Netlib::TransactionClass<Netlib::DyconetClientTransaction>::vf00(void)

{
  NetworkAddress *pNVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x150,0x46);
  if (pNVar1 == (NetworkAddress *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)NetworkAddress::ctor_dtor(pNVar1);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00645c70  Netlib::TransactionClass<Netlib::DyconetConnectionTransaction>::vf00

int * __thiscall Netlib::TransactionClass<Netlib::DyconetConnectionTransaction>::vf00(void)

{
  NetworkAddress *pNVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x280,0x48);
  if (pNVar1 == (NetworkAddress *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)NetworkAddress::ctor_dtor(pNVar1);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00645d00  Netlib::TransactionClass<Netlib::UserTransaction>::vf00

int * __thiscall Netlib::TransactionClass<Netlib::UserTransaction>::vf00(void)

{
  UserIdentifier *pUVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x208,0x47);
  if (pUVar1 == (UserIdentifier *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)UserIdentifier::ctor_dtor(pUVar1);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00645d70  List_AppendNodeAlloc18

/* AI guess (low): Obj_ConfigureDefaults - Initializes object fields with defaults
   AI name (med): allocates 0x18 node, links at list tail */

void List_AppendNodeAlloc18(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 00645dd0  List_FreeAllNodes

/* AI name (med): walks list, unlinks and frees each node */

void List_FreeAllNodes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00645e20  Msg_ReadFlagOrResetBuf

/* AI guess (low): Unk_CallsPair_00645e20 - Calls two helpers, no strings
   AI name (med): reads bool, resets buffer or appends bit */

void Msg_ReadFlagOrResetBuf(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  piVar2 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Buf_InitZero32(param_1);
      return;
    }
    return;
  }
  if (*param_1 == 0) {
    piVar1 = param_1 + 1;
    param_1 = (int *)CONCAT31(param_1._1_3_,1);
    if (*piVar1 == -0x80000000) goto LAB_00645e69;
  }
  param_1 = (int *)((uint)param_1 & 0xffffff00);
LAB_00645e69:
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Thunk_CallWithConst20_0062ecf0(piVar2);
  }
  return;
}



// 00645e90  List_PushNodeBack

/* AI name (med): allocates node, links at list tail */

void List_PushNodeBack(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 00645ef0  List_DrainAndFreeNodes

/* AI guess (low): Unk_ResetGlobal_0153caa8 - Writes global DAT_0153caa8
   AI name (med): unlinks and frees each list node via vtable */

void List_DrainAndFreeNodes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00645ff0  Netlib::DyconetConnectionIndex::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIndex::ctor_dtor(DyconetConnectionIndex *this,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  pcVar2 = (this->base).name;
  *(uint *)&this->field_0x44 = *(int *)&this->field_0x44 + 1U & 0x1f;
  *pcVar2 = '\0';
  param_2[0x11] = *(undefined4 *)&this->field_0x44;
  puVar3 = param_2;
  for (iVar1 = 0x10; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
  }
  *param_2 = vftable;
  return;
}



// 00646030  Replication_AddTransactionLogged

/* AI name (high): Logs "adding transaction number %d of type %s" */

void Replication_AddTransactionLogged(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  void *unaff_EBP;
  undefined *puVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4312e;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  while ((*(char *)(in_ECX + 0x10) == '\0' && (*(int *)(in_ECX + 0x14) == *(int *)(in_ECX + 0x18))))
  {
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    uVar6 = (*(int *)(in_ECX + 0x18) + 1U) % *(uint *)(in_ECX + 0xc);
    *(uint *)(in_ECX + 0x18) = uVar6;
    *(bool *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x14) == uVar6;
  }
  iVar3 = *(int *)(in_ECX + 0x20);
  puVar1 = (uint *)(in_ECX + 0x20);
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + 1;
  iVar4 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + (uint)(0xfffffffe < uVar6);
  *(undefined4 *)(in_ECX + 0x24) = 0;
  param_1[4] = iVar3;
  param_1[5] = iVar4;
  *(int **)(*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x14) * 4) = param_1;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(uint *)(in_ECX + 0x14) = (*(int *)(in_ECX + 0x14) + 1U) % *(uint *)(in_ECX + 0xc);
  puVar7 = DAT_0153d198;
  if (DAT_0153d198 == (undefined *)0x0) {
    FUN_00633280(uVar5);
    w_EnterCriticalSection();
    if (DAT_0153d198 == (undefined *)0x0) {
      if ((DAT_0153d194 & 1) == 0) {
        DAT_0153d194 = DAT_0153d194 | 1;
        uStack_4 = 0;
        Str_CopyLowerAssign(1,"replication:status");
        uStack_4 = 0xffffffff;
      }
      DAT_0153d198 = &DAT_0153d188;
    }
    puVar7 = DAT_0153d198;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    Log_FormatMessage(puVar7,"adding transaction number %d of type %s",param_1[4],param_1[5],
                      *(undefined4 *)(param_1[2] + 8));
  }
  (**(code **)(*param_1 + 8))(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*param_1 + 0xc))();
  ExceptionList = unaff_EBP;
  return;
}



// 00646180  Netlib_HandleMessageForward

/* AI name (med): message vf01 then forwards to FUN_00645e20 */

void Netlib_HandleMessageForward(undefined4 param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  Msg_ReadFlagOrResetBuf(in_ECX + 2);
  return;
}



// 006461d0  Netlib::DyconetConnectionIdentifier::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIdentifier::ctor_dtor
          (DyconetConnectionIdentifier *this,void *param_2,int param_3,undefined4 param_4,
          undefined4 param_5)

{
  DyconetConnectionIdentifier *pDVar1;
  undefined4 *puVar2;
  
  this[1].base.vftable = (void *)0x0;
  this[1].base.name[0] = '\0';
  this[1].base.name[1] = '\0';
  this[1].base.name[2] = '\0';
  this[1].base.name[3] = -0x80;
  (this->base).name[8] = '\0';
  *(undefined ***)((this->base).name + 4) = vftable;
  pDVar1 = this + 1;
  (pDVar1->base).name[8] = '\0';
  (pDVar1->base).name[9] = '\0';
  (pDVar1->base).name[10] = '\0';
  (pDVar1->base).name[0xb] = -0x80;
  pDVar1 = this + 1;
  (pDVar1->base).name[4] = '\0';
  (pDVar1->base).name[5] = '\0';
  (pDVar1->base).name[6] = '\0';
  (pDVar1->base).name[7] = '\0';
  (this->base).vftable = param_2;
  *(void **)(this->base).name = param_2;
  if (param_3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_3 + 0x48);
  }
  this[1].base.vftable = (void *)*puVar2;
  *(undefined4 *)this[1].base.name = puVar2[1];
  (this->base).name[8] = '\0';
  *(undefined4 *)(this[1].base.name + 4) = param_4;
  *(undefined4 *)(this[1].base.name + 8) = param_5;
  return;
}



// 00646230  Obj_CopyHeaderFields

/* AI name (med): Copies header fields and sentinel from source */

void Obj_CopyHeaderFields(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  if (param_1 == (undefined4 *)0xfffffff8) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 0x14;
  }
  in_ECX[0x14] = *puVar1;
  in_ECX[0x15] = puVar1[1];
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  return;
}



// 00646290  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,undefined4 param_2)

{
  UserIdentifier *pUVar1;
  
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
  pUVar1 = this + 1;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = -0x80;
  pUVar1 = this + 1;
  (pUVar1->base).name[0xc] = '\0';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x10] = '\0';
  (pUVar1->base).name[0x11] = '\0';
  (pUVar1->base).name[0x12] = '\0';
  (pUVar1->base).name[0x13] = -0x80;
  this[1].base.name[0x14] = '\x01';
  (this->base).vftable = DyconetJoinRequestMessage::vftable;
  pUVar1 = this + 2;
  (pUVar1->base).name[0x1c] = '\0';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = -0x80;
  this[1].base.name[0x28] = '\0';
  *(undefined ***)(this[1].base.name + 0x24) = vftable;
  pUVar1 = this + 3;
  (pUVar1->base).name[0x1c] = '\0';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = -0x80;
  this[2].base.name[0x28] = '\0';
  *(undefined ***)(this[2].base.name + 0x24) = DyconetConnectionIdentifier::vftable;
  pUVar1 = this + 3;
  (pUVar1->base).name[0x24] = '\x02';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  this[3].base.name[0x2a] = '\0';
  this[3].base.name[0x2b] = '\0';
  this[3].base.name[0x28] = '\0';
  this[3].base.name[0x29] = '\0';
  *(char **)(this[3].base.name + 0x2c) = this[3].base.name + 0x2a;
  this[3].base.name[0x34] = '\0';
  *(undefined ***)(this[3].base.name + 0x30) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this[4].base.name + 0x24) = NetworkAddress::vftable;
  this[5].base.name[0x18] = '\x01';
  this[4].base.name[0x28] = '\0';
  *(undefined4 *)&this[5].field_0x44 = 4;
  this[5].nonce_lo = 0x80000000;
  this[6].nonce_lo = 0;
  this[6].nonce_hi = 0x80000000;
  this[6].base.name[0] = '\0';
  this[6].base.vftable = DyconetConnectionIdentifier::vftable;
  return;
}



// 00646480  Msg_WriteFlagIfUnset

/* AI guess (low): Obj_ProcessIfEnabled - conditional dispatch on state field, helper calls
   AI name (med): writes flag bit, forwards when state clear */

void Msg_WriteFlagIfUnset(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  uVar2 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Thunk_BitstreamReadU64(param_1);
      return;
    }
    return;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    piVar1 = (int *)(param_1 + 0x4c);
    param_1 = CONCAT31(param_1._1_3_,1);
    if (*piVar1 == -0x80000000) goto LAB_006464ca;
  }
  param_1 = param_1 & 0xffffff00;
LAB_006464ca:
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Wrap_ShiftU64Pair(uVar2);
  }
  return;
}



// 006464f0  Msg_WriteFlagAndQueue

/* AI guess (low): Net_SetAndQueueFlag - sets flag and calls helper by state
   AI name (med): sets flag and calls helper by state */

void Msg_WriteFlagAndQueue(uint param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ != '\0') {
      return;
    }
    if (param_1 == 0) {
      Bitstream_ReadU64(0);
      return;
    }
    Bitstream_ReadU64(param_1 + 0x48);
    return;
  }
  piVar2 = (int *)(param_1 + 0x48);
  if (*piVar2 == 0) {
    piVar1 = (int *)(param_1 + 0x4c);
    param_1 = CONCAT31(param_1._1_3_,1);
    if (*piVar1 == -0x80000000) goto LAB_00646552;
  }
  param_1 = param_1 & 0xffffff00;
LAB_00646552:
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Math_ShiftU64Pair(piVar2);
  }
  return;
}



// 00646580  Netlib::Moniker::ctor_dtor

Moniker * __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5,undefined4 param_6,undefined4 param_7,void *param_8,int param_9)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  Moniker *pMVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4315e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this->name = DAT_0153ceb8;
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
  this->vftable = DyconetMessengerMessage::vftable;
  *(undefined8 *)(this[1].name + 0x20) = *param_2;
  *(undefined2 *)(this[1].name + 0x28) = *(undefined2 *)(param_2 + 1);
  this->vftable = DyconetJoinRequestMessage::vftable;
  if (param_3 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_3 + 0x12;
  }
  *(undefined4 *)(this[2].name + 0x34) = *puVar2;
  uVar1 = puVar2[1];
  *(undefined ***)(this[1].name + 0x30) = vftable;
  *(undefined4 *)(this[2].name + 0x38) = uVar1;
  pcVar4 = this[1].name + 0x34;
  for (iVar3 = 0x10; param_3 = param_3 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar4 = *param_3;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[1].name + 0x30) = UserIdentifier::vftable;
  if (param_4 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_4 + 0x12;
  }
  this[4].vftable = (void *)*puVar2;
  *(undefined4 *)this[4].name = puVar2[1];
  *(undefined ***)(this[2].name + 0x3c) = vftable;
  pMVar5 = this + 3;
  for (iVar3 = 0x10; param_4 = param_4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    pMVar5->vftable = (void *)*param_4;
    pMVar5 = (Moniker *)pMVar5->name;
  }
  *(undefined ***)(this[2].name + 0x3c) = DyconetConnectionIdentifier::vftable;
  this[4].name[4] = '\x02';
  this[4].name[5] = '\0';
  this[4].name[6] = '\0';
  this[4].name[7] = '\0';
  pcVar4 = this[4].name + 10;
  this[4].name[8] = '\0';
  this[4].name[9] = '\0';
  pcVar4[0] = '\0';
  pcVar4[1] = '\0';
  *(char **)(this[4].name + 0xc) = pcVar4;
  local_4 = 0;
  ctor_dtor((Moniker *)(this[4].name + 0x10),param_7);
  this[8].name[4] = '\0';
  this[8].name[5] = '\0';
  this[8].name[6] = '\0';
  this[8].name[7] = '\0';
  this[8].name[8] = '\0';
  this[8].name[9] = '\0';
  this[8].name[10] = '\0';
  this[8].name[0xb] = -0x80;
  this[7].name[4] = '\0';
  *(undefined ***)this[7].name = DyconetConnectionIdentifier::vftable;
  *(undefined4 *)(this[4].name + 4) = *param_5;
  Netlib_CopyStringField(param_6);
  this[7].vftable = param_8;
  if (param_9 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_9 + 0x48);
  }
  *(undefined4 *)(this[8].name + 4) = *puVar2;
  *(undefined4 *)(this[8].name + 8) = puVar2[1];
  this[7].name[4] = '\0';
  ExceptionList = local_c;
  return this;
}



// 00646730  Netlib::DyconetJoinRequestMessage::vf04

void __thiscall Netlib::DyconetJoinRequestMessage::vf04(DyconetJoinRequestMessage *this,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  MessengerMessage::vf04((MessengerMessage *)this,param_2);
  pbVar1 = (this->base).sub_68;
  if (*(int *)(param_2 + 4) == 2) {
    Msg_ReadFlagThen8Bits(pbVar1);
  }
  else {
    Bitstream_WriteHeader9(pbVar1);
  }
  Msg_WriteFlagIfUnset(&this->userIdentifier_78);
  if (*(int *)(param_2 + 4) == 2) {
    if (this == (DyconetJoinRequestMessage *)0xffffff38) {
      Bitstream_ReadU64(0);
    }
    else {
      Bitstream_ReadU64(&(this->dyconetConnectionIdentifier_c8).nonce_lo);
    }
  }
  else {
    if (this == (DyconetJoinRequestMessage *)0xffffff38) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = &(this->dyconetConnectionIdentifier_c8).nonce_lo;
    }
    Math_ShiftU64Pair(puVar2);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitStreamReadCode_0062fa50(&this->field_118);
  }
  else {
    Wrap_WriteBitsCode3_0062fa40(&this->field_118);
  }
  if (*(int *)(param_2 + 4) == 2) {
    String_FormatIntoBuffer(&this->field_11c);
  }
  else {
    Buf_WriteByteRun(&this->field_11c);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Obj_ResetSubsystems(&this->networkTrunkPortAddress_124);
  }
  else {
    Obj_ResetSubobjects(&this->networkTrunkPortAddress_124);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBitsChecked(&this->field_1dc,4);
    Msg_WriteFlagAndQueue(&this->dyconetConnectionIdentifier_1e0);
    return;
  }
  Bitstream_WriteBits(&this->field_1dc,4);
  Msg_WriteFlagAndQueue(&this->dyconetConnectionIdentifier_1e0);
  return;
}



// 00646840  Netlib::DyconetJoinRequestMessage::vf03

void __thiscall Netlib::DyconetJoinRequestMessage::vf03(DyconetJoinRequestMessage *this)

{
  if (this != (DyconetJoinRequestMessage *)0x0) {
    Notify_SendCode13IfSet();
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x28);
  }
  return;
}



// 00646870  NetPlayer_InitFields

/* AI name (med): Copies many player record fields from source objects */

void NetPlayer_InitFields
               (undefined8 *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
               undefined4 param_6,int param_7,int param_8,undefined4 *param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x68) = *param_1;
  *(undefined2 *)(in_ECX + 0x70) = *(undefined2 *)(param_1 + 1);
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0xc0) = *puVar1;
  *(undefined4 *)(in_ECX + 0xc4) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x270) = 0;
  *(undefined4 *)(in_ECX + 0x110) = *param_4;
  Netlib_CopyStringField(param_5);
  Copy_StateFromSource(param_6);
  *(undefined4 *)(in_ECX + 0x278) = *param_9;
  *(undefined4 *)(in_ECX + 0x27c) = param_9[1];
  *(undefined4 *)(in_ECX + 0x280) = *param_10;
  *(undefined4 *)(in_ECX + 0x284) = param_10[1];
  if (param_3 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_3 + 0x44);
  }
  *(undefined4 *)(in_ECX + 0x10c) = *puVar1;
  *(undefined1 *)(in_ECX + 0xcc) = 0;
  if (param_7 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_7 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x220) = *puVar1;
  *(undefined4 *)(in_ECX + 0x224) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x1dc) = 0;
  if (param_8 == 0) {
    *(undefined4 *)(in_ECX + 0x26c) = uRam00000000;
    *(undefined1 *)(in_ECX + 0x22c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x26c) = *(undefined4 *)(param_8 + 0x44);
  *(undefined1 *)(in_ECX + 0x22c) = 0;
  return;
}



// 00646980  Netlib::DyconetJoinResponseMessage::vf03

void __thiscall Netlib::DyconetJoinResponseMessage::vf03(DyconetJoinResponseMessage *this)

{
  if (this != (DyconetJoinResponseMessage *)0x0) {
    Notify_SendCode13IfSet();
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x29);
  }
  return;
}



// 00646a00  Net_CreateNetworkAddress_00646a00

/* WARNING: Removing unreachable block (ram,0x00646a41) */
/* AI name (med): allocates 0x150-byte network address and fills fields */

void Net_CreateNetworkAddress_00646a00(undefined4 *param_1,undefined4 param_2)

{
  NetworkAddress *pNVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x150);
  if (pNVar1 == (NetworkAddress *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::NetworkAddress::ctor_dtor(pNVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  *(undefined4 *)(iVar2 + 0x118) = uRam0000008a;
  *(undefined1 *)(iVar2 + 0xd8) = 0;
  *(undefined4 *)(iVar2 + 0x128) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x120) = *param_1;
  *(undefined4 *)(iVar2 + 0x124) = param_1[1];
  *(undefined4 *)(iVar2 + 300) = param_2;
  return;
}



// 00646a80  Netlib::DyconetClientTransaction::vf01

void __thiscall Netlib::DyconetClientTransaction::vf01(DyconetClientTransaction *this,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint *puVar3;
  
  Transaction::vf01((Transaction *)this,param_2);
  puVar1 = &(this->base).base.field_0xd0;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_ReadBits3_2(puVar1);
  }
  else {
    Wrap_WriteBits3_2(puVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    if (this == (DyconetClientTransaction *)0xffffff2c) {
      Netlib_InitFieldWidth5(0);
    }
    else {
      Netlib_InitFieldWidth5(&this->field_118);
    }
  }
  else {
    if (this == (DyconetClientTransaction *)0xffffff2c) {
      puVar3 = (uint *)0x0;
    }
    else {
      puVar3 = &this->field_118;
    }
    Wrap_WriteBitsCode5_0062eb40(puVar3);
  }
  iVar2 = *(int *)puVar1;
  if (iVar2 == 0) {
    puVar1 = &this->field_0x128;
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadDword(puVar1);
    }
    else {
      BitWriter_Flush32(puVar1);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Bitstream_ReadDword(&this->field_0x12c);
    }
    else {
      BitWriter_Flush32(&this->field_0x12c);
    }
    if (*(int *)puVar1 != 0) {
      if (*(int *)(param_2 + 4) == 2) {
        Netlib_InitFieldWidth63(&this->field_120);
        return;
      }
      Wrap_CallWithConst3F_0062ed00(&this->field_120);
      return;
    }
    if (*(int *)(param_2 + 4) == 2) {
      this->field_120 = 0;
      this->field_124 = 0x80000000;
      return;
    }
  }
  else {
    if (iVar2 == 1) {
      if (*(int *)(param_2 + 4) == 2) {
        Bitstream_ReadDword(this + 1);
      }
      else {
        BitWriter_Flush32(this + 1);
      }
      if (*(int *)(param_2 + 4) == 2) {
        Buf_InitZero32(&this->field_138);
      }
      else {
        Thunk_CallWithConst20_0062ecf0(&this->field_138);
      }
      if (*(int *)(param_2 + 4) == 2) {
        Wrap_InitWithSlotTwo(&this->field_140);
        return;
      }
      Wrap_WriteBitsCode2_0062fa60(&this->field_140);
      return;
    }
    if (iVar2 == 2) {
      Msg_ReadFlagOrResetBuf(&this->field_130);
      return;
    }
    if (iVar2 == 3) {
      puVar1 = &this[1].base.base.field_0x4;
      if (*(int *)(param_2 + 4) == 2) {
        BitReader_Fetch32(puVar1);
        return;
      }
      BitWriter_Flush32(puVar1);
    }
  }
  return;
}



// 00646c20  CreateNetworkAddress

/* AI name (high): Allocates 0x48 object and initializes NetworkAddress */

int CreateNetworkAddress(undefined4 param_1,undefined4 param_2,int param_3)

{
  NetworkAddress *pNVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x280,0x48);
  if (pNVar1 == (NetworkAddress *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::NetworkAddress::ctor_dtor(pNVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  if (unaff_ESI == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_ESI + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x128) = *puVar3;
  *(undefined4 *)(iVar2 + 300) = puVar3[1];
  *(undefined1 *)(iVar2 + 0xe4) = 0;
  *(undefined4 *)(iVar2 + 0xd4) = *unaff_retaddr;
  Netlib_CopyStringField(param_1);
  Copy_StateFromSource(param_2);
  if (param_3 == 0) {
    *(undefined4 *)(iVar2 + 0x174) = uRam00000000;
    *(undefined1 *)(iVar2 + 0x134) = 0;
    return iVar2;
  }
  *(undefined4 *)(iVar2 + 0x174) = *(undefined4 *)(param_3 + 0x44);
  *(undefined1 *)(iVar2 + 0x134) = 0;
  return iVar2;
}



// 00646ce0  Net_CreateNetworkAddress

/* AI name (high): allocates and constructs Netlib::NetworkAddress */

int Net_CreateNetworkAddress(void)

{
  NetworkAddress *pNVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x280,0x48);
  if (pNVar1 == (NetworkAddress *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::NetworkAddress::ctor_dtor(pNVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 1;
  if (unaff_ESI == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_ESI + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x128) = *puVar3;
  *(undefined4 *)(iVar2 + 300) = puVar3[1];
  *(undefined1 *)(iVar2 + 0xe4) = 0;
  Copy_StateFromSource(unaff_retaddr);
  return iVar2;
}



// 00646d60  Net_CreateNetworkAddress

/* AI name (high): allocates and constructs Netlib NetworkAddress */

void Net_CreateNetworkAddress(void)

{
  NetworkAddress *pNVar1;
  int iVar2;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x280);
  if (pNVar1 == (NetworkAddress *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::NetworkAddress::ctor_dtor(pNVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 2;
  *(undefined4 *)(iVar2 + 0x230) = uRam00000048;
  return;
}



// 00646db0  NetAddr_Create

/* WARNING: Removing unreachable block (ram,0x00646dff) */
/* AI name (med): allocates network address object */

void NetAddr_Create(void)

{
  NetworkAddress *pNVar1;
  int iVar2;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x280);
  if (pNVar1 == (NetworkAddress *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::NetworkAddress::ctor_dtor(pNVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 3;
  *(undefined4 *)(iVar2 + 0x278) = uRam0000008c;
  *(undefined1 *)(iVar2 + 0x238) = 0;
  return;
}



// 00646e20  Netlib::DyconetConnectionTransaction::vf01

void __thiscall
Netlib::DyconetConnectionTransaction::vf01(DyconetConnectionTransaction *this,int param_2)

{
  undefined1 *puVar1;
  
  Transaction::vf01((Transaction *)this,param_2);
  puVar1 = &(this->base).base.field_0xd0;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_ReadBits3(puVar1);
  }
  else {
    Wrap_WriteBits3(puVar1);
  }
  switch(*(undefined4 *)puVar1) {
  case 0:
    break;
  case 1:
    func_0x0063f050(&(this->base).base.field_0xe0);
    if (*(int *)(param_2 + 4) == 2) {
      Obj_ResetSubsystems(&this->vftable_178);
      return;
    }
    Obj_ResetSubobjects(&this->vftable_178);
    return;
  case 2:
    if (*(int *)(param_2 + 4) == 2) {
      func_0x0065ede0();
      return;
    }
    func_0x0065edd0(&this->field_230);
    return;
  case 3:
    func_0x00645f40(&this->vftable_234);
  default:
    return;
  }
  func_0x0063f050(&(this->base).base.field_0xe0);
  puVar1 = &(this->base).base.field_0xd4;
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_BitStreamReadCode_0062fa50(puVar1);
  }
  else {
    Wrap_WriteBitsCode3_0062fa40(puVar1);
  }
  puVar1 = &(this->base).base.field_0xd8;
  if (*(int *)(param_2 + 4) == 2) {
    String_FormatIntoBuffer(puVar1);
  }
  else {
    Buf_WriteByteRun(puVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Obj_ResetSubsystems(&this->vftable_178);
    func_0x004d4cd0(&this->vftable_130);
    return;
  }
  Obj_ResetSubobjects(&this->vftable_178);
  func_0x004d4cd0(&this->vftable_130);
  return;
}



// 00646fd0  List_FindMatchingEntry

/* AI name (med): walks list returning first entry matching string key */

int List_FindMatchingEntry(char *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  char cVar5;
  
  piVar4 = *(int **)(in_ECX + 4);
  iVar3 = 0;
  if (piVar4 != (int *)(in_ECX + 0xc)) {
    do {
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar1 = *piVar4;
      if ((*(char *)(iVar1 + 0xadc) == '\0') && (*(char *)(iVar1 + 0xae6) == '\0')) {
        if (*(char *)(iVar1 + 0xadc) == '\0') {
          iVar2 = Mem_CompareBytesN_00636b90(iVar1 + 0xade,param_1 + 2,8);
          cVar5 = iVar2 == 0;
        }
        else {
          cVar5 = *param_1;
        }
        if (cVar5 != '\0') {
          iVar3 = iVar1;
        }
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)(in_ECX + 0xc));
  }
  return iVar3;
}



// 00647050  List_CallEachVtbl18

/* AI name (med): iterates list calling virtual slot 0x18 on each */

void List_CallEachVtbl18(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (puVar2 != (undefined4 *)(in_ECX + 0xc)) {
    do {
      piVar1 = (int *)*puVar2;
      puVar2 = (undefined4 *)puVar2[1];
      (**(code **)(*piVar1 + 0x18))();
    } while (puVar2 != (undefined4 *)(in_ECX + 0xc));
  }
  return;
}



// 00647080  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor

void __thiscall Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor(void)

{
  AbstractMessageClass *pAVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e43293;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AbstractMessageClass *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17,DAT_01106d90 ^ (uint)(auStack_e + -10));
  local_c = (void *)0x0;
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetJoinRequest");
  }
  local_c = (void *)0xffffffff;
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetJoinResponse");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetLeaveRequest");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetLeaveResponse");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetBoot");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetTimeSyncRequestMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetTimeSyncResponseMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetKeepAliveMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetRequestBoot");
  }
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0x80000000;
    puVar2[2] = "InitializeDyconetHiveTransaction";
    *puVar2 = vftable;
    DAT_0153dca0 = puVar2;
    List_InsertUniqueIndexed(puVar2);
  }
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0x80000000;
    puVar2[2] = "DyconetConnectionTransaction";
    *puVar2 = TransactionClass<Netlib::DyconetConnectionTransaction>::vftable;
    DAT_0153dca4 = puVar2;
    List_InsertUniqueIndexed(puVar2);
  }
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0x80000000;
    puVar2[2] = "DyconetClientTransaction";
    *puVar2 = TransactionClass<Netlib::DyconetClientTransaction>::vftable;
    DAT_0153dca8 = puVar2;
    List_InsertUniqueIndexed(puVar2);
  }
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x39);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0x80000000;
    puVar2[2] = "UserTransaction";
    *puVar2 = TransactionClass<Netlib::UserTransaction>::vftable;
    DAT_0153dcac = puVar2;
    List_InsertUniqueIndexed(puVar2);
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"ReplicationMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"StartReplicationRequestMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"StartReplicationResponseMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"StopReplicationRequestMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"StopReplicationResponseMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"DyconetHiveTransactionRequestMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"TransferAuthorityRequestMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"TransferAuthorityResponseMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"ChangeAuthorityMessage");
  }
  pvVar3 = (void *)0x10;
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"RequestLeaveMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"SetVoiceDestinationsMessage");
  }
  pAVar1 = (AbstractMessageClass *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x17);
  if (pAVar1 != (AbstractMessageClass *)0x0) {
    AbstractMessageClass::ctor_dtor(pAVar1,"ClientMigrationResponse");
  }
  ExceptionList = pvVar3;
  return;
}



// 00647690  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor

void __thiscall Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor(void)

{
  undefined4 *puVar1;
  
  if (DAT_0153ceb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153ceb8)(1);
  }
  if (DAT_0153cebc != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cebc)(1);
  }
  if (DAT_0153cec0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cec0)(1);
  }
  if (DAT_0153cec4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cec4)(1);
  }
  if (DAT_0153cec8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cec8)(1);
  }
  if (DAT_0153cecc != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cecc)(1);
  }
  if (DAT_0153ced0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153ced0)(1);
  }
  if (DAT_0153ced4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153ced4)(1);
  }
  if (DAT_0153ced8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153ced8)(1);
  }
  puVar1 = DAT_0153dca0;
  if (DAT_0153dca0 != (undefined4 *)0x0) {
    *DAT_0153dca0 = vftable;
    Map_EraseAndResetSentinel(puVar1);
    DAT_0153dca0 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar1,0x39);
  }
  puVar1 = DAT_0153dca4;
  if (DAT_0153dca4 != (undefined4 *)0x0) {
    *DAT_0153dca4 = TransactionClass<Netlib::DyconetConnectionTransaction>::vftable;
    Map_EraseAndResetSentinel(puVar1);
    DAT_0153dca4 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar1,0x39);
  }
  puVar1 = DAT_0153dca8;
  if (DAT_0153dca8 != (undefined4 *)0x0) {
    *DAT_0153dca8 = TransactionClass<Netlib::DyconetClientTransaction>::vftable;
    Map_EraseAndResetSentinel(puVar1);
    DAT_0153dca8 = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar1,0x39);
  }
  puVar1 = DAT_0153dcac;
  if (DAT_0153dcac != (undefined4 *)0x0) {
    *DAT_0153dcac = TransactionClass<Netlib::UserTransaction>::vftable;
    Map_EraseAndResetSentinel(puVar1);
    DAT_0153dcac = (undefined4 *)0x0;
    (**(code **)(*DAT_0153caa8 + 0x10))(puVar1,0x39);
  }
  if (DAT_0153dcc0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153dcc0)(1);
  }
  if (DAT_0153dcb0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153dcb0)(1);
  }
  if (DAT_0153dcb4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153dcb4)(1);
  }
  if (DAT_0153dcb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153dcb8)(1);
  }
  if (DAT_0153dcbc != (undefined4 *)0x0) {
    (**(code **)*DAT_0153dcbc)(1);
  }
  if (DAT_0153cedc != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cedc)(1);
  }
  if (DAT_0153cee0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cee0)(1);
  }
  if (DAT_0153cee4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cee4)(1);
  }
  if (DAT_0153cee8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cee8)(1);
  }
  if (DAT_0153ceec != (undefined4 *)0x0) {
    (**(code **)*DAT_0153ceec)(1);
  }
  if (DAT_0153cef0 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cef0)(1);
  }
  if (DAT_0153cef4 != (undefined4 *)0x0) {
    (**(code **)*DAT_0153cef4)(1);
  }
  return;
}



// 00647900  Netlib::KeyPair::ctor_dtor

KeyPair * __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this,char param_2,char param_3)

{
  NetworkTrunkPortAddress *pNVar1;
  KeyPair *pKVar2;
  UserIdentifier *pUVar3;
  NetworkAddress *pNVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined1 auStackY_b0 [128];
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e432da;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  (this->base).vftable = DyconetConnection::vftable;
  (this->base).name[4] = '\x04';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\x04';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).name[0xc] = '\x03';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->trunkPortAddress).base.vftable = (void *)0x0;
  (this->trunkPortAddress).base.name[0] = '\0';
  (this->trunkPortAddress).base.name[1] = '\0';
  (this->trunkPortAddress).base.name[2] = '\0';
  (this->trunkPortAddress).base.name[3] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = DyconetConnectionIdentifier::vftable;
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0xc] = '\0';
  (pNVar1->base).name[0xd] = '\0';
  (pNVar1->base).name[0xe] = '\0';
  (pNVar1->base).name[0xf] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x10] = '\0';
  (pNVar1->base).name[0x11] = '\0';
  (pNVar1->base).name[0x12] = '\0';
  (pNVar1->base).name[0x13] = -0x80;
  pcVar7 = (this->trunkPortAddress).base.name + 0x24;
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x14] = '\x16';
  (pNVar1->base).name[0x15] = '\0';
  (pNVar1->base).name[0x16] = '\0';
  (pNVar1->base).name[0x17] = '\0';
  iVar8 = 0xf;
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x18] = '\x05';
  (pNVar1->base).name[0x19] = '\0';
  (pNVar1->base).name[0x1a] = '\0';
  (pNVar1->base).name[0x1b] = '\0';
  pcVar6 = (this->trunkPortAddress).base.name + 0x30;
  do {
    *(undefined ***)(pcVar6 + -4) = DyconetConnectionIdentifier::vftable;
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar6[-0xffffffff00000008] = '\0';
    pcVar6[-0xffffffff00000007] = '\0';
    pcVar6[-0xffffffff00000006] = '\0';
    pcVar6[-0xffffffff00000005] = '\0';
    *(undefined4 *)(pcVar6 + 0x44) = 0;
    *(undefined4 *)(pcVar6 + 0x48) = 0x80000000;
    *pcVar6 = '\0';
    *(undefined4 *)(pcVar6 + 0x4c) = 0;
    *(undefined4 *)(pcVar6 + 0x50) = 0;
    pcVar7 = pcVar7 + 0x60;
    pcVar6 = pcVar6 + 0x60;
    iVar8 = iVar8 + -1;
  } while (-1 < iVar8);
  this[3].userIdentifier.base.name[0x33] = '\0';
  *(undefined ***)(this[3].userIdentifier.base.name + 0x2f) = vftable;
  this[3].field_0x18f = 1;
  this[3].field_0x199 = 1;
  *(undefined4 *)&this[3].field_0x1ab = 0;
  *(undefined4 *)&this[3].field_0x1af = 0x80000000;
  *(undefined2 *)&this[3].field_0x1b7 = 0;
  *(undefined2 *)&this[3].field_0x1b9 = 0;
  *(undefined1 **)&this[3].field_0x1bb = &this[3].field_0x1b9;
  this[4].base.name[0] = '\0';
  this[4].base.name[1] = '\0';
  this[4].base.name[2] = '\0';
  this[4].base.name[3] = '\0';
  pKVar2 = this + 4;
  (pKVar2->base).name[4] = '\0';
  (pKVar2->base).name[5] = '\0';
  (pKVar2->base).name[6] = '\0';
  (pKVar2->base).name[7] = -0x80;
  local_4 = 0;
  pKVar2 = this + 4;
  (pKVar2->base).name[0x10] = '\0';
  (pKVar2->base).name[0x11] = '\0';
  (pKVar2->base).name[0x12] = '\0';
  (pKVar2->base).name[0x13] = '\0';
  pKVar2 = this + 4;
  (pKVar2->base).name[0x14] = '\0';
  (pKVar2->base).name[0x15] = '\0';
  (pKVar2->base).name[0x16] = '\0';
  (pKVar2->base).name[0x17] = -0x80;
  Net_InitDefaultParams(uVar5);
  pKVar2 = this + 5;
  (pKVar2->base).name[9] = '\0';
  (pKVar2->base).name[10] = '\0';
  (pKVar2->base).name[0xb] = '\0';
  (pKVar2->base).name[0xc] = '\0';
  pKVar2 = this + 5;
  (pKVar2->base).name[0xd] = '\0';
  (pKVar2->base).name[0xe] = '\0';
  (pKVar2->base).name[0xf] = '\0';
  (pKVar2->base).name[0x10] = '\0';
  pKVar2 = this + 5;
  (pKVar2->base).name[0x11] = '\0';
  (pKVar2->base).name[0x12] = '\0';
  (pKVar2->base).name[0x13] = '\0';
  (pKVar2->base).name[0x14] = '\0';
  pKVar2 = this + 5;
  (pKVar2->base).name[0x15] = '\0';
  (pKVar2->base).name[0x16] = '\0';
  (pKVar2->base).name[0x17] = '\0';
  (pKVar2->base).name[0x18] = '\0';
  pKVar2 = this + 5;
  (pKVar2->base).name[0x19] = '\0';
  (pKVar2->base).name[0x1a] = '\0';
  (pKVar2->base).name[0x1b] = '\0';
  (pKVar2->base).name[0x1c] = '\0';
  pKVar2 = this + 5;
  (pKVar2->base).name[0x21] = '\0';
  (pKVar2->base).name[0x22] = '\0';
  (pKVar2->base).name[0x23] = '\0';
  (pKVar2->base).name[0x24] = '\0';
  pKVar2 = this + 5;
  (pKVar2->base).name[0x25] = '\0';
  (pKVar2->base).name[0x26] = '\0';
  (pKVar2->base).name[0x27] = '\0';
  (pKVar2->base).name[0x28] = '\0';
  pKVar2 = this + 5;
  (pKVar2->base).name[0x29] = '\0';
  (pKVar2->base).name[0x2a] = '\0';
  (pKVar2->base).name[0x2b] = '\0';
  (pKVar2->base).name[0x2c] = '\0';
  pKVar2 = this + 5;
  (pKVar2->base).name[0x2d] = '\0';
  (pKVar2->base).name[0x2e] = '\0';
  (pKVar2->base).name[0x2f] = '\0';
  (pKVar2->base).name[0x30] = '\0';
  local_4._0_1_ = 1;
  pKVar2 = this + 5;
  (pKVar2->base).name[0x31] = '\0';
  (pKVar2->base).name[0x32] = '\0';
  (pKVar2->base).name[0x33] = '\0';
  (pKVar2->base).name[0x34] = '\0';
  Net_InitDefaultParams();
  this[6].base.name[0x1e] = '\0';
  *(undefined ***)(this[6].base.name + 0x1a) = vftable;
  *(undefined1 *)((int)&this[6].trunkPortAddress.base.vftable + 2) = 1;
  this[6].trunkPortAddress.base.name[8] = '\x01';
  this[6].trunkPortAddress.base.name[0x22] = '\0';
  *(undefined ***)(this[6].trunkPortAddress.base.name + 0x1e) = NetworkTrunkPortAddress::vftable;
  this[6].networkAddress.field_0x66 = 1;
  this[6].networkAddress.base.name[0x22] = '\0';
  *(undefined ***)(this[6].networkAddress.base.name + 0x1e) = NetworkAddress::vftable;
  pUVar3 = &this[6].userIdentifier;
  (pUVar3->base).name[0x16] = '\x04';
  (pUVar3->base).name[0x17] = '\0';
  (pUVar3->base).name[0x18] = '\0';
  (pUVar3->base).name[0x19] = '\0';
  pUVar3 = &this[6].userIdentifier;
  (pUVar3->base).name[0x1a] = '\0';
  (pUVar3->base).name[0x1b] = '\0';
  (pUVar3->base).name[0x1c] = '\0';
  (pUVar3->base).name[0x1d] = -0x80;
  this[6].userIdentifier.base.name[0x26] = '\0';
  *(undefined ***)(this[6].userIdentifier.base.name + 0x22) = TrunkPortAddress::vftable;
  *(undefined4 *)&this[6].field_0x182 = 4;
  *(undefined4 *)&this[6].field_0x186 = 0;
  *(undefined4 *)&this[6].field_0x18a = 0x80000000;
  *(undefined4 *)&this[6].field_0x18e = 0x80000000;
  pKVar2 = this + 7;
  (pKVar2->base).name[0x17] = '\0';
  (pKVar2->base).name[0x18] = '\0';
  (pKVar2->base).name[0x19] = '\0';
  (pKVar2->base).name[0x1a] = -0x80;
  this[6].field_0x19a = 0;
  *(undefined ***)&this[6].field_0x196 = DyconetConnectionIndex::vftable;
  pNVar1 = &this[7].trunkPortAddress;
  (pNVar1->base).name[3] = '\0';
  (pNVar1->base).name[4] = '\0';
  (pNVar1->base).name[5] = '\0';
  (pNVar1->base).name[6] = '\0';
  pNVar1 = &this[7].trunkPortAddress;
  (pNVar1->base).name[7] = '\0';
  (pNVar1->base).name[8] = '\0';
  (pNVar1->base).name[9] = '\0';
  (pNVar1->base).name[10] = -0x80;
  this[7].base.name[0x1f] = '\0';
  *(undefined ***)(this[7].base.name + 0x1b) = DyconetConnectionIdentifier::vftable;
  this[7].trunkPortAddress.base.name[0x13] = '\0';
  *(undefined ***)(this[7].trunkPortAddress.base.name + 0xf) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this[7].networkAddress.base.name + 0xf) = NetworkAddress::vftable;
  this[7].networkAddress.field_0x57 = 1;
  this[7].networkAddress.base.name[0x13] = '\0';
  pUVar3 = &this[7].userIdentifier;
  (pUVar3->base).name[7] = '\x04';
  (pUVar3->base).name[8] = '\0';
  (pUVar3->base).name[9] = '\0';
  (pUVar3->base).name[10] = '\0';
  pUVar3 = &this[7].userIdentifier;
  (pUVar3->base).name[0xb] = '\0';
  (pUVar3->base).name[0xc] = '\0';
  (pUVar3->base).name[0xd] = '\0';
  (pUVar3->base).name[0xe] = -0x80;
  *(undefined4 *)&this[7].field_0x177 = 0;
  *(undefined4 *)&this[7].field_0x17b = 0x80000000;
  this[7].userIdentifier.base.name[0x17] = '\0';
  *(undefined ***)(this[7].userIdentifier.base.name + 0x13) = DyconetConnectionIdentifier::vftable;
  this[8].base.name[0] = '\0';
  this[8].base.name[1] = '\0';
  this[8].base.name[2] = '\0';
  this[8].base.name[3] = -0x80;
  this[7].field_0x183 = 0;
  *(undefined ***)&this[7].field_0x17f = DyconetConnectionIndex::vftable;
  pKVar2 = this + 8;
  (pKVar2->base).name[0xc] = '\x16';
  (pKVar2->base).name[0xd] = '\0';
  (pKVar2->base).name[0xe] = '\0';
  (pKVar2->base).name[0xf] = '\0';
  pKVar2 = this + 8;
  (pKVar2->base).name[0x14] = '\0';
  (pKVar2->base).name[0x15] = '\0';
  (pKVar2->base).name[0x16] = '\0';
  (pKVar2->base).name[0x17] = '\0';
  pKVar2 = this + 8;
  (pKVar2->base).name[0x18] = '\0';
  (pKVar2->base).name[0x19] = '\0';
  (pKVar2->base).name[0x1a] = '\0';
  (pKVar2->base).name[0x1b] = -0x80;
  pKVar2 = this + 8;
  (pKVar2->base).name[0x1c] = '\0';
  (pKVar2->base).name[0x1d] = '\0';
  (pKVar2->base).name[0x1e] = '\0';
  (pKVar2->base).name[0x1f] = '\0';
  pKVar2 = this + 8;
  (pKVar2->base).name[0x20] = '\0';
  (pKVar2->base).name[0x21] = '\0';
  (pKVar2->base).name[0x22] = '\0';
  (pKVar2->base).name[0x23] = -0x80;
  local_4 = CONCAT31(local_4._1_3_,2);
  pKVar2 = this + 8;
  (pKVar2->base).name[0x24] = '\0';
  (pKVar2->base).name[0x25] = '\0';
  (pKVar2->base).name[0x26] = '\0';
  (pKVar2->base).name[0x27] = '\0';
  pKVar2 = this + 8;
  (pKVar2->base).name[0x28] = '\0';
  (pKVar2->base).name[0x29] = '\0';
  (pKVar2->base).name[0x2a] = '\0';
  (pKVar2->base).name[0x2b] = -0x80;
  pNVar1 = &this[8].trunkPortAddress;
  (pNVar1->base).name[0x1c] = '\0';
  (pNVar1->base).name[0x1d] = '\0';
  (pNVar1->base).name[0x1e] = '\0';
  (pNVar1->base).name[0x1f] = -0x80;
  *(undefined ***)(this[8].base.name + 0x38) = DyconetConnectionIndex::vftable;
  this[8].base.name[0x3c] = '\0';
  pNVar1 = &this[8].trunkPortAddress;
  (pNVar1->base).name[0x24] = '\a';
  (pNVar1->base).name[0x25] = '\0';
  (pNVar1->base).name[0x26] = '\0';
  (pNVar1->base).name[0x27] = '\0';
  pNVar1 = &this[8].trunkPortAddress;
  (pNVar1->base).name[0x34] = '\0';
  (pNVar1->base).name[0x35] = '\0';
  (pNVar1->base).name[0x36] = '\0';
  (pNVar1->base).name[0x37] = '\0';
  pNVar1 = &this[8].trunkPortAddress;
  (pNVar1->base).name[0x38] = '\0';
  (pNVar1->base).name[0x39] = '\0';
  (pNVar1->base).name[0x3a] = '\0';
  (pNVar1->base).name[0x3b] = -0x80;
  pNVar4 = &this[8].networkAddress;
  (pNVar4->base).name[0x10] = '\0';
  (pNVar4->base).name[0x11] = '\0';
  (pNVar4->base).name[0x12] = '\0';
  (pNVar4->base).name[0x13] = '\0';
  pNVar4 = &this[8].networkAddress;
  (pNVar4->base).name[0x14] = '\0';
  (pNVar4->base).name[0x15] = '\0';
  (pNVar4->base).name[0x16] = '\0';
  (pNVar4->base).name[0x17] = -0x80;
  pNVar4 = &this[8].networkAddress;
  (pNVar4->base).name[0x20] = '\0';
  (pNVar4->base).name[0x21] = '\0';
  (pNVar4->base).name[0x22] = '\0';
  (pNVar4->base).name[0x23] = '\0';
  pNVar4 = &this[8].networkAddress;
  (pNVar4->base).name[0x24] = '\0';
  (pNVar4->base).name[0x25] = '\0';
  (pNVar4->base).name[0x26] = '\0';
  (pNVar4->base).name[0x27] = -0x80;
  pNVar4 = &this[8].networkAddress;
  (pNVar4->base).name[0x28] = '\0';
  (pNVar4->base).name[0x29] = '\0';
  (pNVar4->base).name[0x2a] = '\0';
  (pNVar4->base).name[0x2b] = '\0';
  pNVar4 = &this[8].networkAddress;
  (pNVar4->base).name[0x2c] = '\0';
  (pNVar4->base).name[0x2d] = '\0';
  (pNVar4->base).name[0x2e] = '\0';
  (pNVar4->base).name[0x2f] = -0x80;
  pNVar4 = &this[8].networkAddress;
  (pNVar4->base).name[0x30] = '\0';
  (pNVar4->base).name[0x31] = '\0';
  (pNVar4->base).name[0x32] = '\0';
  (pNVar4->base).name[0x33] = '\0';
  pNVar4 = &this[8].networkAddress;
  (pNVar4->base).name[0x34] = '\0';
  (pNVar4->base).name[0x35] = '\0';
  (pNVar4->base).name[0x36] = '\0';
  (pNVar4->base).name[0x37] = -0x80;
  *(undefined4 *)&this[8].networkAddress.field_44 = 0;
  *(undefined4 *)&this[8].networkAddress.field_0x48 = 0x80000000;
  *(undefined4 *)&this[8].networkAddress.field_0x4c = 0;
  *(undefined4 *)&this[8].networkAddress.field_0x50 = 0x80000000;
  *(undefined4 *)&this[8].networkAddress.field_0x5c = 0;
  *(undefined4 *)&this[8].networkAddress.field_0x60 = 0x80000000;
  this[8].userIdentifier.nonce_lo = 0;
  this[8].userIdentifier.nonce_hi = 0x80000000;
  this[8].userIdentifier.base.name[0] = '\0';
  this[8].userIdentifier.base.vftable = DyconetConnectionIdentifier::vftable;
  *(undefined4 *)&this[8].field_170 = 0;
  *(undefined4 *)&this[8].field_0x174 = 0x80000000;
  *(undefined4 *)&this[8].field_0x180 = 0;
  *(undefined4 *)&this[8].field_0x184 = 0x80000000;
  w_timeGetTime(&local_14);
  *(undefined4 *)((this->trunkPortAddress).base.name + 0xc) = local_14;
  *(undefined4 *)((this->trunkPortAddress).base.name + 0x10) = local_10;
  this[6].base.name[0x12] = param_2;
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[4] = '\0';
  (pNVar1->base).name[5] = '\0';
  (pNVar1->base).name[6] = '\0';
  (pNVar1->base).name[7] = '\0';
  this[4].base.vftable = (void *)0x0;
  pKVar2 = this + 8;
  (pKVar2->base).name[0x2c] = '\0';
  (pKVar2->base).name[0x2d] = '\0';
  (pKVar2->base).name[0x2e] = '\0';
  (pKVar2->base).name[0x2f] = '\0';
  this[6].base.name[0x13] = param_3;
  pNVar1 = &this[8].trunkPortAddress;
  (pNVar1->base).name[0x20] = '\0';
  (pNVar1->base).name[0x21] = '\0';
  (pNVar1->base).name[0x22] = '\0';
  (pNVar1->base).name[0x23] = '\0';
  pNVar1 = &this[8].trunkPortAddress;
  (pNVar1->base).name[0x28] = '\x1e';
  (pNVar1->base).name[0x29] = '\0';
  (pNVar1->base).name[0x2a] = '\0';
  (pNVar1->base).name[0x2b] = '\0';
  this[8].networkAddress.base.name[0x38] = '\0';
  this[3].field_0x1b3 = 1;
  ExceptionList = local_c;
  return this;
}



// 00647cb0  Netlib::DyconetConnection::vf0B

void __thiscall
Netlib::DyconetConnection::vf0B
          (DyconetConnection *this,DyconetConnection *param_2,uint *param_3,uint *param_4,
          int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *unaff_ESI;
  undefined4 local_c;
  undefined1 *puStack_8;
  DyconetHive *pDStack_4;
  
  iVar1 = param_6;
  pDStack_4 = (DyconetHive *)0xffffffff;
  puStack_8 = &LAB_00e4330b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  this->field_08 = *(int *)param_2;
  this->field_0c = *param_3;
  this->field_10 = *param_4;
  this->field_718 = param_5;
  this->field_6fc = &DAT_0128f1d8 + param_6 * 0xab020;
  Obj_SetPendingParam(this);
  this->field_a94 = &DAT_0153b788 + iVar1 * 0x4c8;
  param_2 = this;
  List_PushNodeBack(&param_2);
  pDStack_4 = (DyconetHive *)(**(code **)(*DAT_0153caa8 + 0xc))(0x38,0x43,uVar2);
  local_c = (void *)0x0;
  if (pDStack_4 == (DyconetHive *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)DyconetHive::ctor_dtor(pDStack_4);
  }
  this->field_e28 = pvVar3;
  *(DyconetConnection **)((int)pvVar3 + 0x30) = this;
  *(DyconetConnection **)(*(int *)((int)pvVar3 + 8) + 0x25c) = this;
  local_c = (void *)0xffffffff;
  this->field_71c = 0;
  this->field_724 = 0;
  this->field_8f8 = 0;
  this->field_720 = 0.1;
  Timer_SetFrequency(40000);
  Timer_SetFrequency(40000);
  this->field_e00 = 0;
  this->field_ca8 = 0;
  this->field_80 = 0;
  this->field_e80 = 5;
  this->field_ef0 = 0;
  this->field_f70 = 0;
  this->field_8e0 = 0;
  this->field_8e4 = 0;
  this->field_8e8 = 0;
  this->field_8ec = 0;
  this->field_8f0 = 0;
  this->field_8c8 = 0;
  this->field_8cc = 0;
  this->field_8d0 = 0;
  this->field_8d4 = 0;
  this->field_8d8 = 0;
  this->field_8b8 = 1.0;
  this->field_8c0 = 1.0;
  this->field_e04 = 0;
  ExceptionList = unaff_ESI;
  return;
}



// 00647e70  Netlib::DyconetConnectionIndex::ctor_dtor
// DECOMPILE FAILED: Low-level Error: Cannot properly adjust input varnodes

// 00648240  Netlib::DyconetConnection::vf00

void __thiscall
Netlib::DyconetConnection::vf00
          (DyconetConnection *this,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
          undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10,
          char param_11)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  void *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined *puVar5;
  bool bVar6;
  int unaff_retaddr;
  undefined1 local_30 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e433aa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this->field_68 != 0) {
    puVar5 = DAT_0153d200;
    if (DAT_0153d200 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d200 == (undefined *)0x0) {
        if ((DAT_0153d1fc & 1) == 0) {
          DAT_0153d1fc = DAT_0153d1fc | 1;
          local_4 = 0;
          Str_CopyLowerAssign(2);
          local_4 = 0xffffffff;
        }
        DAT_0153d200 = &DAT_0153d1f0;
      }
      puVar5 = DAT_0153d200;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      Log_FormatMessage(puVar5,"%s: having to force disconnection before joining");
    }
    (**(code **)((int)this->vftable + 4))();
  }
  if (param_11 == '\0') {
    this->field_6cc = 1;
    this->field_6d6 = 1;
  }
  else {
    sr::TreeOfLife::vf34_dup((TreeOfLife *)&DAT_0153cc80);
    this->field_68c = 0;
    *(undefined8 *)&this->field_6cc = *(undefined8 *)(param_8 + 0x44);
    this->field_6d4 = *(short *)(param_8 + 0x4c);
    *(undefined8 *)&this->field_6d6 = *(undefined8 *)(param_8 + 0x4e);
    *(undefined8 *)this->field_6de = *(undefined8 *)(param_8 + 0x56);
    this->field_6e6 = *(short *)(param_8 + 0x5e);
  }
  pcVar1 = *(code **)((int)this->vftable + 0x2c);
  this->field_af8 = 0;
  (*pcVar1)(param_2,param_3,param_4,param_5);
  Random_GenerateNonZeroToken();
  puVar5 = DAT_0153d1ec;
  bVar6 = DAT_0153d1ec == (undefined *)0x0;
  this->field_d6c = 0;
  if (bVar6) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d1ec == (undefined *)0x0) {
      if ((DAT_0153d1fc & 2) == 0) {
        DAT_0153d1fc = DAT_0153d1fc | 2;
        Str_CopyLowerAssign(1,"dyconet:status");
      }
      DAT_0153d1ec = &DAT_0153d1e0;
    }
    puVar5 = DAT_0153d1ec;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
    if (this->field_d6c == 0) {
      (**(code **)this->vftable_d68)();
    }
    Log_FormatMessage(puVar5,"trunk %s local dyconet connection identifier=%s",
                      (&PTR_s_TRUNK_0_010f5594)[unaff_retaddr],&this->field_d6c);
  }
  Copy_StateFromSource(param_2);
  this->field_a9c = 0;
  *(undefined8 *)this->field_adc = *(undefined8 *)(param_8 + 0x44);
  this->field_ae4 = *(ushort *)(param_8 + 0x4c);
  *(undefined8 *)this->field_ae6 = *(undefined8 *)(param_8 + 0x4e);
  *(undefined8 *)this->field_aee = *(undefined8 *)(param_8 + 0x56);
  this->field_af6 = *(ushort *)(param_8 + 0x5e);
  this->field_14 = param_4;
  puVar5 = DAT_0153d1dc;
  if (param_5 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(param_5 + 0x48);
  }
  bVar6 = DAT_0153d1dc == (undefined *)0x0;
  this->field_60 = *piVar2;
  this->field_64 = piVar2[1];
  this->field_1c = 0;
  this->field_8e0 = 0;
  this->field_8e4 = 0;
  this->field_8e8 = 0;
  this->field_8ec = 0;
  this->field_8f0 = 0;
  this->field_8c8 = 0;
  this->field_8cc = 0;
  this->field_8d0 = 0;
  this->field_8d4 = 0;
  this->field_8d8 = 0;
  this->field_8b8 = 1.0;
  this->field_8c0 = 1.0;
  if (bVar6) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d1dc == (undefined *)0x0) {
      if ((DAT_0153d1fc & 4) == 0) {
        DAT_0153d1fc = DAT_0153d1fc | 4;
        Str_CopyLowerAssign(1,"srm:join");
      }
      DAT_0153d1dc = &DAT_0153d1d0;
    }
    puVar5 = DAT_0153d1dc;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
    Log_FormatMessage(puVar5,&DAT_00f27f54,1);
  }
  w_timeGetTime(local_30 + 8);
  this->field_70 = unaff_EDI;
  this->field_74 = unaff_ESI;
  this->field_68 = 1;
  iVar3 = Singleton_GetLazy();
  pcVar4 = "game";
  if (*(int *)((int)this->field_6fc + 4) != 0) {
    pcVar4 = "party";
  }
  Str_FormatAppend(&this->field_6f4,"DYC#%s#%s",pcVar4,*(undefined4 *)(iVar3 + 4));
  ExceptionList = unaff_EBP;
  return;
}



// 00648620  Netlib::DyconetConnectionIndex::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Netlib::DyconetConnectionIndex::ctor_dtor(DyconetConnectionIndex *this)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  undefined *puVar11;
  DyconetConnectionIndex *pDVar12;
  uint uVar13;
  uint *local_16b4;
  uint *local_16b0;
  uint *local_16ac;
  DyconetConnectionIndex *local_16a8;
  uint local_16a4;
  uint *local_16a0;
  uint local_169c;
  int local_1698;
  int local_1694;
  undefined4 local_1690;
  undefined4 local_168c;
  uint local_1688 [32];
  undefined **local_1608;
  undefined1 local_1604;
  uint local_15c4;
  undefined **local_15c0;
  undefined1 local_15bc;
  uint local_157c;
  undefined **local_1578;
  undefined1 local_1574;
  uint local_1534;
  undefined **local_1530;
  undefined1 local_152c;
  uint local_14ec;
  uint local_14e8 [64];
  uint local_13e8;
  uint local_13e4 [95];
  undefined **local_1268;
  undefined1 local_1264;
  uint local_1224;
  undefined1 local_1220 [4];
  undefined1 local_121c [64];
  uint local_11dc [559];
  undefined1 local_920 [2320];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined *local_4;
  
  local_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e433fa;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_16b4;
  ExceptionList = &local_c;
  local_16a8 = this;
  w_timeGetTime(&local_1698,DAT_01106d90 ^ (uint)(local_1688 + -0xf));
  if ((this->flag_6f0 != 0) && (this->flag_af8 != 0)) {
    uVar13 = 0;
    if ((this->field_f60 == 0) || (this->field_f60 == 1)) {
      if (((this->time_6e8 == 0) && (this->time_6ec == -0x80000000)) ||
         (local_168c = 0, 1000 < (uint)(local_1698 - this->time_6e8))) {
        _vector_constructor_iterator_(local_1220,0x48,0x20,(_func_void_ptr_void_ptr *)&LAB_004d4030)
        ;
        _vector_constructor_iterator_(local_14e8,8,0x20,(_func_void_ptr_void_ptr *)&LAB_0063c7f0);
        _vector_constructor_iterator_(&local_13e8,0xc,0x20,(_func_void_ptr_void_ptr *)&LAB_0063c800)
        ;
        puVar7 = local_13e4 + 1;
        local_1688[0] = 0;
        local_1688[1] = 0;
        local_1688[2] = 0;
        local_1688[3] = 0;
        local_1688[4] = 0;
        local_1688[5] = 0;
        local_1688[6] = 0;
        local_1688[7] = 0;
        local_1688[8] = 0;
        local_1688[9] = 0;
        local_1688[10] = 0;
        local_1688[0xb] = 0;
        local_1688[0xc] = 0;
        local_1688[0xd] = 0;
        local_1688[0xe] = 0;
        local_1688[0xf] = 0;
        local_1688[0x10] = 0;
        local_1688[0x11] = 0;
        local_1688[0x12] = 0;
        local_1688[0x13] = 0;
        local_1688[0x14] = 0;
        local_1688[0x15] = 0;
        local_1688[0x16] = 0;
        local_1688[0x17] = 0;
        local_1688[0x18] = 0;
        local_1688[0x19] = 0;
        local_1688[0x1a] = 0;
        local_1688[0x1b] = 0;
        local_1688[0x1c] = 0;
        local_1688[0x1d] = 0;
        local_1688[0x1e] = 0;
        local_1688[0x1f] = 0;
        puVar9 = (uint *)0x0;
        do {
          local_1264 = 0;
          local_1268 = vftable;
          local_1224 = uVar13;
          cVar3 = List_ScanForKey(local_13e4 + 0x5f);
          if (cVar3 != '\0') {
            uVar4 = List_FindItemByKey(local_13e4 + 0x5f);
            local_14e8[(int)puVar9 * 2 + 1] = uVar4;
            puVar7[-2] = uVar13;
            local_14e8[(int)puVar9 * 2] = uVar13;
            puVar9 = (uint *)((int)puVar9 + 1);
            uVar4 = ~(1 << ((byte)uVar13 & 0x1f)) & *(uint *)(uVar4 + 0x1c0);
            puVar7[-1] = uVar4;
            uVar4 = uVar4 - (uVar4 >> 1 & 0x55555555);
            uVar4 = (uVar4 >> 2 & 0x33333333) + (uVar4 & 0x33333333);
            *puVar7 = ((uVar4 >> 4) + uVar4 & 0xf0f0f0f) * 0x1010101 >> 0x18;
          }
          uVar13 = uVar13 + 1;
          puVar7 = puVar7 + 3;
        } while (uVar13 < 0x20);
        local_16a0 = puVar9;
        qsort(&local_13e8,0x20,0xc,(_PtFuncCompare *)&LAB_0063c850);
        local_16a4 = *(uint *)((int)this->field_ca8 + 0xdc);
        local_16b4 = (uint *)0x0;
        local_16b0 = (uint *)0x0;
        local_16ac = &local_13e8;
        do {
          if (local_16ac[2] < 2) break;
          uVar4 = *local_16ac;
          uVar10 = local_13e4[uVar13 * 3];
          uVar5 = (~(uint)local_16b4 & uVar10) - ((~(uint)local_16b4 & uVar10) >> 1 & 0x55555555);
          uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
          uVar5 = ((uVar5 >> 4) + uVar5 & 0xf0f0f0f) * 0x1010101 >> 0x18;
          if ((uVar4 != local_16a4) && (1 < uVar5)) {
            puVar11 = DAT_0153d234;
            if (DAT_0153d234 == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153d234 == (undefined *)0x0) {
                if ((DAT_0153d230 & 1) == 0) {
                  DAT_0153d230 = DAT_0153d230 | 1;
                  local_4 = DAT_0153d234;
                  Str_CopyLowerAssign(1,"voice");
                  local_4 = (undefined *)0xffffffff;
                }
                DAT_0153d234 = &DAT_0153d224;
              }
              puVar11 = DAT_0153d234;
              FUN_00633280();
              ::w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar11 + 4) + 0x20c) <= *(int *)(puVar11 + 8)) {
              Log_FormatMessage(puVar11,
                                "Server using Client #%u as repeater [connectivity 0x%0x]; %u new clients covered"
                                ,uVar4,uVar10,uVar5);
            }
            local_16b4 = (uint *)((uint)local_16b4 | uVar10);
            uVar13 = 0;
            if (uVar10 != 0) {
              puVar6 = local_121c;
              uVar13 = 0;
              do {
                if (0x1f < uVar13) break;
                if (((uVar10 & 1) != 0) && (*(int *)(puVar6 + 0x40) == -0x80000000)) {
                  local_1688[uVar4] = local_1688[uVar4] + 1;
                  *(uint *)(puVar6 + 0x40) = uVar4;
                  local_14ec = uVar4;
                  local_152c = 0;
                  local_1530 = vftable;
                  *puVar6 = 0;
                }
                uVar10 = uVar10 >> 1;
                uVar13 = uVar13 + 1;
                puVar6 = puVar6 + 0x48;
              } while (uVar10 != 0);
            }
          }
          local_16b0 = (uint *)((int)local_16b0 + 1);
          local_16ac = local_16ac + 3;
        } while (local_16b0 < 0x20);
        puVar7 = local_16a0;
        pDVar12 = local_16a8;
        puVar9 = (uint *)0x0;
        if (local_16a0 != (uint *)0x0) {
          do {
            uVar13 = local_14e8[(int)puVar9 * 2];
            if (local_11dc[uVar13 * 0x12] == 0x80000000) {
              local_11dc[uVar13 * 0x12] = uVar13;
              local_1534 = uVar13;
              local_1574 = 0;
              local_1578 = vftable;
              local_121c[uVar13 * 0x48] = 0;
            }
            puVar9 = (uint *)((int)puVar9 + 1);
          } while (puVar9 < local_16a0);
        }
        Table_Init8Links(local_1220);
        local_16b0 = (uint *)0x0;
        if (puVar7 != (uint *)0x0) {
          local_16b4 = local_14e8 + 1;
          do {
            puVar9 = local_16b4;
            if (local_16b4[-1] != local_16a4) {
              local_169c = *(uint *)(*local_16b4 + 0x1c0);
              puVar7 = local_11dc;
              iVar8 = 0x20;
              do {
                *puVar7 = 0x80000000;
                puVar7 = puVar7 + 0x12;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
              local_16ac = (uint *)0x0;
              do {
                if (local_16ac != local_16b0) {
                  uVar13 = local_14e8[(int)local_16ac * 2];
                  uVar4 = 1 << ((byte)uVar13 & 0x1f);
                  if ((local_169c & uVar4) == 0) {
                    uVar5 = 0x20;
                    uVar10 = 0;
                    puVar7 = local_13e4;
                    iVar8 = 0x20;
                    do {
                      uVar1 = puVar7[-1];
                      if (((uVar1 != local_16a4) && ((*puVar7 & uVar4) != 0)) &&
                         ((uVar5 == 0x20 || (local_1688[uVar1] < uVar10)))) {
                        uVar10 = local_1688[uVar1];
                        uVar5 = uVar1;
                      }
                      puVar7 = puVar7 + 3;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                    if (uVar5 == 0x20) {
                      puVar11 = DAT_0153d210;
                      if (DAT_0153d210 == (undefined *)0x0) {
                        FUN_00633280();
                        w_EnterCriticalSection();
                        if (DAT_0153d210 == (undefined *)0x0) {
                          if ((DAT_0153d230 & 4) == 0) {
                            DAT_0153d230 = DAT_0153d230 | 4;
                            local_4 = (undefined *)0x2;
                            Str_CopyLowerAssign(1,"voice");
                            local_4 = (undefined *)0xffffffff;
                          }
                          DAT_0153d210 = &DAT_0153d204;
                        }
                        puVar11 = DAT_0153d210;
                        FUN_00633280();
                        ::w_LeaveCriticalSection();
                      }
                      if (*(int *)(*(int *)(puVar11 + 4) + 0x20c) <= *(int *)(puVar11 + 8)) {
                        Log_FormatMessage(puVar11,
                                          "Unable to find a repeater for Client #%u [connectivity 0x%0x] -> Client #%u"
                                          ,local_16b4[-1],*(undefined4 *)(*local_16b4 + 0x1c0),
                                          uVar13);
                      }
                    }
                    else {
                      local_1688[uVar5] = local_1688[uVar5] + 1;
                      local_11dc[uVar13 * 0x12] = uVar5;
                      local_157c = uVar5;
                      local_15bc = 0;
                      local_15c0 = vftable;
                      local_121c[uVar13 * 0x48] = 0;
                      puVar11 = DAT_0153d220;
                      if (DAT_0153d220 == (undefined *)0x0) {
                        FUN_00633280();
                        w_EnterCriticalSection();
                        if (DAT_0153d220 == (undefined *)0x0) {
                          if ((DAT_0153d230 & 2) == 0) {
                            DAT_0153d230 = DAT_0153d230 | 2;
                            local_4 = (undefined *)0x1;
                            Str_CopyLowerAssign(1,"voice");
                            local_4 = (undefined *)0xffffffff;
                          }
                          DAT_0153d220 = &DAT_0153d214;
                        }
                        puVar11 = DAT_0153d220;
                        FUN_00633280();
                        ::w_LeaveCriticalSection();
                      }
                      if (*(int *)(*(int *)(puVar11 + 4) + 0x20c) <= *(int *)(puVar11 + 8)) {
                        local_1690 = *(undefined4 *)(*local_16b4 + 0x1c0);
                        iVar8 = List_FindItemByKey(local_1220 + uVar13 * 0x48);
                        Log_FormatMessage(puVar11,
                                          "Using Client #%u [connectivity 0x%0x] as repeater for Client #%u [connectivity 0x%0x] -> Client #%u"
                                          ,uVar5,*(undefined4 *)(iVar8 + 0x1c0),local_16b4[-1],
                                          local_1690,uVar13);
                      }
                    }
                  }
                  else {
                    local_11dc[uVar13 * 0x12] = uVar13;
                    local_15c4 = uVar13;
                    local_1604 = 0;
                    local_1608 = vftable;
                    local_121c[uVar13 * 0x48] = 0;
                  }
                }
                puVar7 = local_16a0;
                puVar9 = local_16b4;
                local_16ac = (uint *)((int)local_16ac + 1);
              } while (local_16ac < local_16a0);
              uVar2 = *(undefined4 *)(*local_16b4 + 0xb08);
              cVar3 = Obj_HasActiveSubobjFlag();
              if (cVar3 == '\0') {
                ctor_dtor((DyconetConnectionIndex *)local_920,uVar2,local_1220);
                Net_SerializeAndSendBitstream(local_920);
              }
            }
            local_16b0 = (uint *)((int)local_16b0 + 1);
            local_16b4 = puVar9 + 2;
          } while (local_16b0 < puVar7);
          pDVar12 = local_16a8;
        }
        pDVar12->flag_6f0 = 0;
        pDVar12->time_6e8 = local_1698;
        pDVar12->time_6ec = local_1694;
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_16b4);
  return;
}



// 00648de0  Slot_GetIfReady

/* AI name (med): returns slot value when ready check passes */

undefined4 Slot_GetIfReady(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = param_1 + 0x204 + *(int *)(param_2 + 0xdc) * 0x48;
  if (*(int *)(param_1 + 0x248 + *(int *)(param_2 + 0xdc) * 0x48) != -0x80000000) {
    cVar2 = List_ScanForKey(iVar1);
    if (cVar2 != '\0') {
      uVar3 = List_FindItemByKey(iVar1);
      return uVar3;
    }
  }
  return 0;
}



// 00648e40  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined4 local_138;
  undefined *local_134;
  undefined **ppuStack_130;
  undefined1 uStack_12c;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  Moniker local_e0 [3];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4343e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_138;
  ExceptionList = &local_c;
  puVar2 = DAT_0153d248;
  local_138 = this;
  if (DAT_0153d248 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (uint)(local_e0[-2].name + 0x1c));
    w_EnterCriticalSection();
    if (DAT_0153d248 == (undefined *)0x0) {
      if ((DAT_0153d244 & 1) == 0) {
        DAT_0153d244 = DAT_0153d244 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d248 = &DAT_0153d238;
    }
    puVar2 = DAT_0153d248;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    local_134 = (&PTR_s_not_replicating_with_old_authori_010f58b0)[*param_3];
    if (*(char *)(param_2 + 1) == '\0') {
      (**(code **)*param_2)();
    }
    Log_FormatMessage(puVar2,"requesting authority to boot client %s for reason %s",param_2 + 1,
                      local_134);
  }
  Moniker::ctor_dtor(local_e0,local_138[0x22].base.name + 0x38,param_2 + 0x12,param_3);
  iVar1 = param_2[0x2c1];
  uStack_e8 = *(undefined4 *)(iVar1 + 0x158);
  uStack_e4 = *(undefined4 *)(iVar1 + 0x15c);
  uStack_ec = *(undefined4 *)(iVar1 + 0x160);
  uStack_12c = 0;
  ppuStack_130 = vftable;
  Messenger_SendAndLog(local_e0,&ppuStack_130);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_138);
  return;
}



// 00648fd0  Net_RemoveClientAndNotify

/* AI name (high): Logs removing client, notifies user identifiers, dyconet status string */

void Net_RemoveClientAndNotify(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  UserIdentifier *pUVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4347e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar9 = DAT_0153d25c;
  if (DAT_0153d25c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
    w_EnterCriticalSection();
    if (DAT_0153d25c == (undefined *)0x0) {
      if ((DAT_0153d258 & 1) == 0) {
        DAT_0153d258 = DAT_0153d258 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d25c = &DAT_0153d24c;
    }
    puVar9 = DAT_0153d25c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    Log_FormatMessage(puVar9,"removing client %s",param_1 + 1);
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar2 = *(int *)(iVar1 + 0x5c);
  while (iVar2 != iVar1 + 0x68) {
    iVar3 = *(int *)(iVar2 + 0x50);
    iVar2 = *(int *)(iVar2 + 0x54);
    if (param_1 == (undefined4 *)0xffffff68) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + 0x37;
    }
    if (*(int *)(iVar3 + 0xec) == *piVar7) {
      pUVar4 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x208,0x47);
      if (pUVar4 == (UserIdentifier *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = Netlib::UserIdentifier::ctor_dtor(pUVar4);
      }
      *(undefined4 *)(iVar5 + 0xd0) = 1;
      if (iVar3 == -0x58) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)(iVar3 + 0xa0);
      }
      *(undefined4 *)(iVar5 + 0x120) = *puVar8;
      *(undefined4 *)(iVar5 + 0x124) = puVar8[1];
      *(undefined1 *)(iVar5 + 0xdc) = 0;
      Replication_AddTransactionLogged(iVar5);
    }
  }
  uVar6 = Net_CreateNetworkAddress(param_1 + 0x12,param_1 + 0x39);
  Replication_AddTransactionLogged(uVar6);
  ExceptionList = local_c;
  return;
}



// 00649190  Timer_ElapsedSinceStamp

/* AI name (high): timeGetTime minus stored timestamp at +0x70 */

int Timer_ElapsedSinceStamp(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [8];
  
  piVar1 = (int *)w_timeGetTime(local_8);
  return *piVar1 - *(int *)(in_ECX + 0x70);
}



// 006491c0  Authority_PickBestServer

/* AI name (high): logs pick-best-authority scoring message */

undefined4 * Authority_PickBestServer(undefined4 param_1,char param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *in_ECX;
  undefined *puVar9;
  undefined8 uVar10;
  undefined1 auStack_22 [2];
  undefined4 *puStack_20;
  uint uStack_1c;
  int iStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e43562;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar5 = (**(code **)(*in_ECX + 0x24))(DAT_01106d90 ^ (uint)(auStack_22 + -0x12));
  iStack_18 = *(int *)(*(int *)(in_ECX[0x38a] + 8) + 0x18c);
  iVar6 = *(int *)(in_ECX[0x38a] + 8) + 0x194;
  puStack_20 = (undefined4 *)0x0;
  uStack_1c = 0;
  if (param_2 == '\0') {
    puStack_20 = (undefined4 *)in_ECX[0x380];
    uStack_1c = Net_ComputeSendRateBudget();
    puVar9 = DAT_0153d31c;
    if (DAT_0153d31c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d31c == (undefined *)0x0) {
        if ((DAT_0153d32c & 2) == 0) {
          DAT_0153d32c = DAT_0153d32c | 2;
          uStack_4 = 1;
          Str_CopyLowerAssign(1,"pick-best-authority");
          uStack_4 = 0xffffffff;
        }
        DAT_0153d31c = &DAT_0153d310;
      }
      puVar9 = DAT_0153d31c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
      if (*(char *)(puStack_20 + 1) == '\0') {
        (**(code **)*puStack_20)();
      }
      fVar3 = (float)iVar5;
      if (iVar5 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      Log_FormatMessage(puVar9,
                        "picking best server with current bandwidth needs=%fkbps, starting with assumption that current server %s is best [score %u]"
                        ,(double)(fVar3 / 1000.0),puStack_20 + 1,uStack_1c);
    }
  }
  else {
    puVar9 = DAT_0153d330;
    if (DAT_0153d330 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d330 == (undefined *)0x0) {
        if ((DAT_0153d32c & 1) == 0) {
          DAT_0153d32c = DAT_0153d32c | 1;
          uStack_4 = 0;
          Str_CopyLowerAssign(1,"pick-best-authority");
          uStack_4 = 0xffffffff;
        }
        DAT_0153d330 = &DAT_0153d320;
      }
      puVar9 = DAT_0153d330;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
      fVar3 = (float)iVar5;
      if (iVar5 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      Log_FormatMessage(puVar9,
                        "picking best server with current bandwidth needs=%fkbps, ignoring current authority"
                        ,(double)(fVar3 / 1000.0));
    }
  }
  puVar9 = DAT_0153d30c;
  if (DAT_0153d30c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d30c == (undefined *)0x0) {
      if ((DAT_0153d32c & 4) == 0) {
        DAT_0153d32c = DAT_0153d32c | 4;
        uStack_4 = 2;
        Str_CopyLowerAssign(1,"srm:auth");
        uStack_4 = 0xffffffff;
      }
      DAT_0153d30c = &DAT_0153d300;
    }
    puVar9 = DAT_0153d30c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
    fVar3 = (float)iVar5;
    if (iVar5 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    Log_FormatMessage(puVar9,"bn:%fkbps",(double)(fVar3 / 1000.0));
  }
  if (iStack_18 != iVar6) {
    do {
      puVar1 = *(undefined4 **)(iStack_18 + 0xb8);
      iStack_18 = *(int *)(iStack_18 + 0xbc);
      if (*(char *)(puVar1 + 0x6c) == '\0') {
        cVar4 = (**(code **)(*in_ECX + 0x28))(puVar1,param_1);
        if (cVar4 == '\0') {
          puVar9 = DAT_0153d2fc;
          if (DAT_0153d2fc == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d2fc == (undefined *)0x0) {
              if ((DAT_0153d32c & 8) == 0) {
                DAT_0153d32c = DAT_0153d32c | 8;
                uStack_4 = 3;
                Str_CopyLowerAssign(1,"pick-best-authority");
                uStack_4 = 0xffffffff;
              }
              DAT_0153d2fc = &DAT_0153d2f0;
            }
            puVar9 = DAT_0153d2fc;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            if (*(char *)(puVar1 + 1) == '\0') {
              (**(code **)*puVar1)();
            }
            Log_FormatMessage();
          }
          puVar9 = DAT_0153d2ec;
          if (DAT_0153d2ec == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d2ec == (undefined *)0x0) {
              if ((DAT_0153d32c & 0x10) == 0) {
                DAT_0153d32c = DAT_0153d32c | 0x10;
                uStack_4 = 4;
                Str_CopyLowerAssign(1,"srm:auth");
                uStack_4 = 0xffffffff;
              }
              DAT_0153d2ec = &DAT_0153d2e0;
            }
            puVar9 = DAT_0153d2ec;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            if (*(char *)(puVar1 + 1) == '\0') {
              (**(code **)*puVar1)();
            }
            Log_FormatMessage();
          }
        }
        else if (puStack_20 == (undefined4 *)0x0) {
          uStack_1c = Net_ComputeSendRateBudget();
          puVar9 = DAT_0153d2dc;
          if (DAT_0153d2dc == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d2dc == (undefined *)0x0) {
              if ((DAT_0153d32c & 0x20) == 0) {
                DAT_0153d32c = DAT_0153d32c | 0x20;
                uStack_4 = 5;
                Str_CopyLowerAssign(1,"pick-best-authority");
                uStack_4 = 0xffffffff;
              }
              DAT_0153d2dc = &DAT_0153d2d0;
            }
            puVar9 = DAT_0153d2dc;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            if (*(char *)(puVar1 + 1) == '\0') {
              (**(code **)*puVar1)();
            }
            Log_FormatMessage(puVar9);
          }
          puVar9 = DAT_0153d2cc;
          if (DAT_0153d2cc == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d2cc == (undefined *)0x0) {
              if ((DAT_0153d32c & 0x40) == 0) {
                DAT_0153d32c = DAT_0153d32c | 0x40;
                uStack_4 = 6;
                Str_CopyLowerAssign(1,"srm:auth");
                uStack_4 = 0xffffffff;
              }
              DAT_0153d2cc = &DAT_0153d2c0;
            }
            puVar9 = DAT_0153d2cc;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          puStack_20 = puVar1;
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            if (*(char *)(puVar1 + 1) == '\0') {
              (**(code **)*puVar1)();
            }
            Log_FormatMessage(puVar9);
          }
        }
        else {
          uVar8 = puStack_20[0x71];
          uVar2 = puVar1[0x71];
          if (uVar8 < uVar2) {
            puVar9 = DAT_0153d2bc;
            if (DAT_0153d2bc == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153d2bc == (undefined *)0x0) {
                if ((DAT_0153d32c & 0x80) == 0) {
                  DAT_0153d32c = DAT_0153d32c | 0x80;
                  uStack_4 = 7;
                  Str_CopyLowerAssign(1,"pick-best-authority");
                  uStack_4 = 0xffffffff;
                }
                DAT_0153d2bc = &DAT_0153d2b0;
              }
              puVar9 = DAT_0153d2bc;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
              if (*(char *)(puVar1 + 1) == '\0') {
                (**(code **)*puVar1)();
              }
              uVar10 = CONCAT44(uVar8,uVar2);
              uVar7 = Net_ComputeSendRateBudget();
              Log_FormatMessage(puVar9,"now picking %s [score %u], more connectivity (%u > %u)",
                                puVar1 + 1,uVar7,uVar10);
            }
            puVar9 = DAT_0153d2ac;
            if (DAT_0153d2ac == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153d2ac == (undefined *)0x0) {
                if ((DAT_0153d32c & 0x100) == 0) {
                  DAT_0153d32c = DAT_0153d32c | 0x100;
                  uStack_4 = 8;
                  Str_CopyLowerAssign(1,"srm:auth");
                  uStack_4 = 0xffffffff;
                }
                DAT_0153d2ac = &DAT_0153d2a0;
              }
              puVar9 = DAT_0153d2ac;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
              if (*(char *)(puVar1 + 1) == '\0') {
                (**(code **)*puVar1)();
              }
              uVar10 = CONCAT44(uVar8,uVar2);
              uVar7 = Net_ComputeSendRateBudget();
              Log_FormatMessage(puVar9,"more %s,%u,%u,%u)",puVar1 + 1,uVar7,uVar10);
            }
            uStack_1c = Net_ComputeSendRateBudget();
            puStack_20 = puVar1;
          }
          else if (uVar2 == uVar8) {
            uVar8 = Net_ComputeSendRateBudget();
            if (uStack_1c < uVar8) {
              puVar9 = DAT_0153d29c;
              if (DAT_0153d29c == (undefined *)0x0) {
                FUN_00633280();
                w_EnterCriticalSection();
                if (DAT_0153d29c == (undefined *)0x0) {
                  if ((DAT_0153d32c & 0x200) == 0) {
                    DAT_0153d32c = DAT_0153d32c | 0x200;
                    uStack_4 = 9;
                    Str_CopyLowerAssign(1,"pick-best-authority");
                    uStack_4 = 0xffffffff;
                  }
                  DAT_0153d29c = &DAT_0153d290;
                }
                puVar9 = DAT_0153d29c;
                FUN_00633280();
                w_LeaveCriticalSection();
              }
              if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
                if (*(char *)(puVar1 + 1) == '\0') {
                  (**(code **)*puVar1)();
                }
                Log_FormatMessage(puVar9);
              }
              puVar9 = DAT_0153d28c;
              if (DAT_0153d28c == (undefined *)0x0) {
                FUN_00633280();
                w_EnterCriticalSection();
                if (DAT_0153d28c == (undefined *)0x0) {
                  if ((DAT_0153d32c & 0x400) == 0) {
                    DAT_0153d32c = DAT_0153d32c | 0x400;
                    uStack_4 = 10;
                    Str_CopyLowerAssign(1,"srm:auth");
                    uStack_4 = 0xffffffff;
                  }
                  DAT_0153d28c = &DAT_0153d280;
                }
                puVar9 = DAT_0153d28c;
                FUN_00633280();
                w_LeaveCriticalSection();
              }
              puStack_20 = puVar1;
              uStack_1c = uVar8;
              if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
                if (*(char *)(puVar1 + 1) == '\0') {
                  (**(code **)*puVar1)();
                }
                Log_FormatMessage(puVar9);
              }
            }
            else {
              puVar9 = DAT_0153d27c;
              if (DAT_0153d27c == (undefined *)0x0) {
                FUN_00633280();
                w_EnterCriticalSection();
                if (DAT_0153d27c == (undefined *)0x0) {
                  if ((DAT_0153d32c & 0x800) == 0) {
                    DAT_0153d32c = DAT_0153d32c | 0x800;
                    uStack_4 = 0xb;
                    Str_CopyLowerAssign(1,"pick-best-authority");
                    uStack_4 = 0xffffffff;
                  }
                  DAT_0153d27c = &DAT_0153d270;
                }
                puVar9 = DAT_0153d27c;
                FUN_00633280();
                w_LeaveCriticalSection();
              }
              if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
                if (*(char *)(puVar1 + 1) == '\0') {
                  (**(code **)*puVar1)();
                }
                Log_FormatMessage(puVar9);
              }
            }
          }
          else {
            puVar9 = DAT_0153d26c;
            if (DAT_0153d26c == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153d26c == (undefined *)0x0) {
                if ((DAT_0153d32c & 0x1000) == 0) {
                  DAT_0153d32c = DAT_0153d32c | 0x1000;
                  uStack_4 = 0xc;
                  Str_CopyLowerAssign(1,"pick-best-authority");
                  uStack_4 = 0xffffffff;
                }
                DAT_0153d26c = &DAT_0153d260;
              }
              puVar9 = DAT_0153d26c;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
              if (*(char *)(puVar1 + 1) == '\0') {
                (**(code **)*puVar1)();
              }
              uVar7 = Net_ComputeSendRateBudget();
              Log_FormatMessage(puVar9,"not using %s [score %u], less connectivity (%u < %u)",
                                puVar1 + 1,uVar7);
            }
          }
        }
      }
    } while (iStack_18 != iVar6);
  }
  ExceptionList = local_c;
  return puStack_20;
}



// 00649b90  Net_UpdateClockSkew

/* AI name (high): Computes clock skew and logs dyconet timing */

void Net_UpdateClockSkew(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                        undefined4 param_6,int param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  int in_ECX;
  undefined *puVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  undefined *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48 [2];
  undefined4 local_40 [2];
  ulonglong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  void *local_14;
  undefined1 *puStack_10;
  undefined *local_c;
  
  local_c = (undefined *)0xffffffff;
  puStack_10 = &LAB_00e435aa;
  local_14 = ExceptionList;
  uVar10 = DAT_01106d90 ^ (uint)(local_48 + -6);
  ExceptionList = &local_14;
  local_38 = (ulonglong)(uint)local_38;
  uVar11 = ((param_3 - param_5) - (param_1 - param_7)) / 2;
  uVar11 = uVar11 & ((int)uVar11 < 0) - 1;
  *(uint *)(in_ECX + 0x8f8) = uVar11;
  local_54 = DAT_0153d364;
  bVar16 = DAT_0153d364 == (undefined *)0x0;
  *(uint *)(in_ECX + 0x724) = (param_1 - param_3) + uVar11;
  if (bVar16) {
    FUN_00633280(uVar10);
    w_EnterCriticalSection();
    local_54 = DAT_0153d364;
    if (DAT_0153d364 == (undefined *)0x0) {
      if ((DAT_0153d360 & 1) == 0) {
        DAT_0153d360 = DAT_0153d360 | 1;
        local_c = DAT_0153d364;
        Str_CopyLowerAssign(1,"dyconet:skew");
        local_c = (undefined *)0xffffffff;
      }
      local_54 = &DAT_0153d354;
    }
    DAT_0153d364 = local_54;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(local_54 + 4) + 0x20c) <= *(int *)(local_54 + 8)) {
    Log_FormatMessage(local_54,
                      "%s: receiveTimestamp=%d, requestSentTimestamp=%d, sendTimestamp=%d, requestReceiveTimestamp=%d, timeInFlight=%d, remoteProcessTime=%d, instantaneousLatency=%d, instantaneousClockSkew=%d"
                      ,*(undefined4 *)(in_ECX + 0x6f8),param_3,param_5,param_1,param_7,
                      param_3 - param_5,param_1 - param_7,*(undefined4 *)(in_ECX + 0x8f8),
                      *(undefined4 *)(in_ECX + 0x724));
  }
  Stats_AddInt64ToCounters(*(undefined4 *)(in_ECX + 0x8f8));
  Stats_AddInt64ToCounters(*(undefined4 *)(in_ECX + 0x724));
  puVar15 = DAT_0153d350;
  if (DAT_0153d350 == (undefined *)0x0) {
    FUN_00633280(uVar10);
    w_EnterCriticalSection();
    if (DAT_0153d350 == (undefined *)0x0) {
      if ((DAT_0153d360 & 2) == 0) {
        DAT_0153d360 = DAT_0153d360 | 2;
        local_c = (undefined *)0x1;
        Str_CopyLowerAssign(1,"dyconet:skew");
        local_c = (undefined *)0xffffffff;
      }
      DAT_0153d350 = &DAT_0153d344;
    }
    puVar15 = DAT_0153d350;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
    w_timeGetTime(local_48);
    Log_FormatMessage(puVar15,"%s: time:%d:instantaneous clock skew:%d:instantaneous latency:%d",
                      *(undefined4 *)(in_ECX + 0x6f8),local_48[0],*(undefined4 *)(in_ECX + 0x724),
                      *(undefined4 *)(in_ECX + 0x8f8));
  }
  if (*(int *)(in_ECX + 0x68) == 7) {
    puVar15 = DAT_0153d340;
    if (DAT_0153d340 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d340 == (undefined *)0x0) {
        if ((DAT_0153d360 & 4) == 0) {
          DAT_0153d360 = DAT_0153d360 | 4;
          local_c = (undefined *)0x2;
          Str_CopyLowerAssign(1,"dyconet:skew");
          local_c = (undefined *)0xffffffff;
        }
        DAT_0153d340 = &DAT_0153d334;
      }
      puVar15 = DAT_0153d340;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
      uVar3 = *(undefined4 *)(in_ECX + 0x71c);
      cVar9 = Queue_IsNonEmpty();
      if (cVar9 == '\0') {
        uVar12 = *(undefined4 *)(in_ECX + 0x71c);
      }
      else {
        uVar12 = Stats_GetAverage();
      }
      w_timeGetTime(local_40);
      Log_FormatMessage(puVar15,"%s: time:%d:instantaneous clock skew:%d:target skew:%d:skew:%d",
                        *(undefined4 *)(in_ECX + 0x6f8),local_40[0],*(undefined4 *)(in_ECX + 0x724),
                        uVar12,uVar3);
    }
  }
  uVar1 = *(undefined8 *)(in_ECX + 0x8e0);
  uVar2 = *(undefined8 *)(in_ECX + 0x8e8);
  local_30._0_4_ = (undefined4)uVar1;
  local_30._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  local_20 = *(undefined8 *)(in_ECX + 0x8f0);
  local_28._0_4_ = (undefined4)uVar2;
  *(undefined4 *)(in_ECX + 0x8c8) = (undefined4)local_30;
  local_28._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(in_ECX + 0x8cc) = local_30._4_4_;
  *(undefined4 *)(in_ECX + 0x8d0) = (undefined4)local_28;
  *(undefined4 *)(in_ECX + 0x8d4) = local_28._4_4_;
  *(undefined4 *)(in_ECX + 0x8d8) = (undefined4)local_20;
  local_30 = uVar1;
  local_28 = uVar2;
  w_timeGetTime(&local_50);
  uVar3 = *(undefined4 *)(in_ECX + 0x724);
  puVar13 = (undefined4 *)Timer_QueryPerfCounter(&local_38);
  uVar12 = *puVar13;
  uVar4 = puVar13[1];
  *(undefined4 *)(in_ECX + 0x8e0) = local_50;
  *(undefined4 *)(in_ECX + 0x8e4) = uStack_4c;
  *(undefined4 *)(in_ECX + 0x8e8) = uVar12;
  *(undefined4 *)(in_ECX + 0x8ec) = uVar4;
  *(undefined4 *)(in_ECX + 0x8f0) = uVar3;
  iVar14 = *(int *)(in_ECX + 0x8e8) - *(int *)(in_ECX + 0x8d0);
  dVar18 = (double)iVar14;
  if (iVar14 < 0) {
    dVar18 = dVar18 + 4294967296.0;
  }
  iVar14 = *(int *)(in_ECX + 0x8e0) - *(int *)(in_ECX + 0x8c8);
  dVar17 = (double)iVar14;
  if (iVar14 < 0) {
    dVar17 = dVar17 + 4294967296.0;
  }
  dVar5 = (double)*(int *)(in_ECX + 0x8e0);
  if (*(int *)(in_ECX + 0x8e0) < 0) {
    dVar5 = dVar5 + 4294967296.0;
  }
  dVar8 = (double)*(int *)(in_ECX + 0x8c8);
  if (*(int *)(in_ECX + 0x8c8) < 0) {
    dVar8 = dVar8 + 4294967296.0;
  }
  dVar6 = (double)*(int *)(in_ECX + 0x8e8);
  if (*(int *)(in_ECX + 0x8e8) < 0) {
    dVar6 = dVar6 + 4294967296.0;
  }
  dVar7 = (double)*(int *)(in_ECX + 0x8d0);
  if (*(int *)(in_ECX + 0x8d0) < 0) {
    dVar7 = dVar7 + 4294967296.0;
  }
  if (dVar18 < 1e-05) {
    dVar18 = 1e-05;
  }
  if (dVar17 < 1e-05) {
    dVar17 = 1e-05;
  }
  *(double *)(in_ECX + 0x8b8) =
       ((dVar6 + (double)*(int *)(in_ECX + 0x8f0)) - (dVar7 + (double)*(int *)(in_ECX + 0x8d8))) /
       dVar18;
  *(double *)(in_ECX + 0x8c0) =
       ((dVar5 + (double)*(int *)(in_ECX + 0x8f0)) - (dVar8 + (double)*(int *)(in_ECX + 0x8d8))) /
       dVar17;
  ExceptionList = local_14;
  return;
}



// 0064a020  Slots_PurgeExpiredCount

/* AI name (med): Counts active timed slots, clears expired entries */

int Slots_PurgeExpiredCount(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  undefined1 *puVar3;
  bool bVar4;
  int local_14;
  int local_10;
  int local_8 [2];
  
  local_14 = 0;
  puVar3 = (undefined1 *)(in_ECX + 0x94);
  local_10 = 0x10;
  do {
    iVar1 = *(int *)(puVar3 + -8);
    if (iVar1 != 0) {
      uVar2 = 0;
      bVar4 = *(int *)(in_ECX + 0x68) == 7;
      if (bVar4) {
        w_timeGetTime(local_8);
        uVar2 = *(int *)(in_ECX + 0x71c) + local_8[0];
      }
      if ((bVar4) && (uVar2 <= (uint)(DAT_010f6750 + *(int *)(puVar3 + 0x4c)))) {
        local_14 = local_14 + iVar1;
      }
      else {
        *(undefined4 *)(puVar3 + -0xc) = 0;
        *(undefined4 *)(puVar3 + -8) = 0;
        *(undefined4 *)(puVar3 + 0x44) = 0;
        *(undefined4 *)(puVar3 + 0x48) = 0x80000000;
        *puVar3 = 0;
        *(undefined4 *)(puVar3 + 0x4c) = 0;
        *(undefined4 *)(puVar3 + 0x50) = 0;
      }
    }
    puVar3 = puVar3 + 0x60;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return local_14;
}



// 0064a0c0  Net_ReserveSlotsForClient

/* AI name (high): Reserve slots request log string, checks used and reserved counts */

bool Net_ReserveSlotsForClient(uint param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  int *in_ECX;
  int *piVar11;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auStack_96 [10];
  int aiStack_8c [2];
  int aiStack_84 [3];
  undefined4 uStack_78;
  undefined1 auStack_74 [8];
  DyconetConnectionIdentifier DStack_6c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e43624;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(*(int *)(in_ECX[0x38a] + 8) + 200);
  iVar4 = Slots_PurgeExpiredCount(DAT_01106d90 ^ (uint)(auStack_96 + -0x12));
  uVar5 = (**(code **)(*in_ECX + 0x1c))();
  puVar13 = DAT_0153d3c8;
  if (DAT_0153d3c8 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d3c8 == (undefined *)0x0) {
      if ((DAT_0153d3c4 & 1) == 0) {
        DAT_0153d3c4 = DAT_0153d3c4 | 1;
        uStack_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:status");
        uStack_4 = 0xffffffff;
      }
      DAT_0153d3c8 = &DAT_0153d3b8;
    }
    puVar13 = DAT_0153d3c8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
    iVar12 = 0;
    uStack_78 = 0x80000000;
    if (in_ECX[0x1a] == 7) {
      w_timeGetTime(aiStack_8c);
      iVar12 = aiStack_8c[0] + in_ECX[0x1c7];
      uStack_78 = 0;
    }
    if (*(char *)(param_2 + 1) == '\0') {
      (**(code **)*param_2)();
    }
    Log_FormatMessage(puVar13,
                      "Received request to reserve %u slots for %s at time %u; currently %u used and %u reserved of %u allowed"
                      ,param_1,param_2 + 1,iVar12,iVar1,iVar4,uVar5);
  }
  if (param_1 == 0) {
    iVar1 = *(int *)(*(int *)(in_ECX[0x38a] + 8) + 200);
    uVar5 = (**(code **)(*in_ECX + 0x1c))();
    bVar15 = (uint)(iVar1 + iVar4) <= uVar5;
  }
  else {
    uVar6 = 0;
    piVar7 = in_ECX + 0x36;
    do {
      if (param_2 == (undefined4 *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = param_2 + 0x12;
      }
      if ((*piVar7 == *piVar11) && (piVar7[1] == piVar11[1])) {
        if ((uint)in_ECX[uVar6 * 0x18 + 0x23] < param_1) {
          if (uVar5 < (iVar4 - in_ECX[uVar6 * 0x18 + 0x23]) + iVar1 + param_1) {
            puVar13 = DAT_0153d394;
            if (DAT_0153d394 == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153d394 == (undefined *)0x0) {
                if ((DAT_0153d3c4 & 4) == 0) {
                  DAT_0153d3c4 = DAT_0153d3c4 | 4;
                  uStack_4 = 2;
                  Str_CopyLowerAssign(1,"dyconet:status");
                  uStack_4 = 0xffffffff;
                }
                DAT_0153d394 = &DAT_0153d388;
              }
              puVar13 = DAT_0153d394;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
              Log_FormatMessage(puVar13,"Unable to increase existing reservation of %u slots",
                                in_ECX[uVar6 * 0x18 + 0x23]);
            }
            ExceptionList = local_c;
            return false;
          }
          puVar13 = DAT_0153d3a4;
          if (DAT_0153d3a4 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d3a4 == (undefined *)0x0) {
              if ((DAT_0153d3c4 & 2) == 0) {
                DAT_0153d3c4 = DAT_0153d3c4 | 2;
                uStack_4 = 1;
                Str_CopyLowerAssign(1,"dyconet:status");
                uStack_4 = 0xffffffff;
              }
              DAT_0153d3a4 = &DAT_0153d398;
            }
            puVar13 = DAT_0153d3a4;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
            Log_FormatMessage(puVar13,"Increasing existing reservation from %u slots",
                              in_ECX[uVar6 * 0x18 + 0x23]);
          }
          puVar8 = (undefined4 *)Timer_GetTickStamp(auStack_74);
          uVar9 = Netlib::DyconetConnectionIdentifier::ctor_dtor
                            (&DStack_6c,param_1,param_2,*puVar8,puVar8[1]);
          Obj_CopyHeaderFields(uVar9);
        }
        ExceptionList = local_c;
        return true;
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 0x18;
    } while (uVar6 < 0x10);
    if (uVar5 < iVar4 + iVar1 + param_1) {
      puVar13 = DAT_0153d374;
      if (DAT_0153d374 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d374 == (undefined *)0x0) {
          if ((DAT_0153d3c4 & 0x20) == 0) {
            DAT_0153d3c4 = DAT_0153d3c4 | 0x20;
            uStack_4 = 5;
            Str_CopyLowerAssign(1,"dyconet:status");
            uStack_4 = 0xffffffff;
          }
          DAT_0153d374 = &DAT_0153d368;
        }
        puVar13 = DAT_0153d374;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
        Log_FormatMessage(puVar13,"Not enough room left to make this reservation");
      }
    }
    else {
      uVar5 = 0;
      piVar7 = in_ECX + 0x23;
      do {
        if (*piVar7 == 0) {
          puVar13 = DAT_0153d384;
          if (DAT_0153d384 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d384 == (undefined *)0x0) {
              if ((DAT_0153d3c4 & 8) == 0) {
                DAT_0153d3c4 = DAT_0153d3c4 | 8;
                uStack_4 = 3;
                Str_CopyLowerAssign(1,"dyconet:status");
                uStack_4 = 0xffffffff;
              }
              DAT_0153d384 = &DAT_0153d378;
            }
            puVar13 = DAT_0153d384;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
            Log_FormatMessage(puVar13,"Successfully reserved slots");
          }
          uVar6 = 0;
          uVar14 = 0x80000000;
          if (in_ECX[0x1a] == 7) {
            w_timeGetTime(aiStack_84);
            uVar6 = in_ECX[0x1c7] + aiStack_84[0];
            uVar14 = 0;
          }
          if (param_2 == (undefined4 *)0x0) {
            puVar10 = (uint *)0x0;
          }
          else {
            puVar10 = param_2 + 0x12;
          }
          uVar2 = *puVar10;
          uVar3 = puVar10[1];
          puVar10 = (uint *)(in_ECX + uVar5 * 0x18 + 0x22);
          *puVar10 = param_1;
          puVar10[1] = param_1;
          puVar10[0x14] = uVar2;
          puVar10[0x15] = uVar3;
          *(undefined1 *)(puVar10 + 3) = 0;
          puVar10[0x16] = uVar6;
          puVar10[0x17] = uVar14;
          ExceptionList = local_c;
          return true;
        }
        uVar5 = uVar5 + 1;
        piVar7 = piVar7 + 0x18;
      } while (uVar5 < 0x10);
      puVar13 = DAT_0153d3b4;
      if (DAT_0153d3b4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d3b4 == (undefined *)0x0) {
          if ((DAT_0153d3c4 & 0x10) == 0) {
            DAT_0153d3c4 = DAT_0153d3c4 | 0x10;
            uStack_4 = 4;
            Str_CopyLowerAssign(1,"dyconet:status");
            uStack_4 = 0xffffffff;
          }
          DAT_0153d3b4 = &DAT_0153d3a8;
        }
        puVar13 = DAT_0153d3b4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
        Log_FormatMessage(puVar13,"All reservations in use; this is very unlikely!");
        ExceptionList = local_c;
        return false;
      }
    }
    bVar15 = false;
  }
  ExceptionList = local_c;
  return bVar15;
}



// 0064a680  Netlib::DyconetConnection::vf15

void __thiscall
Netlib::DyconetConnection::vf15(DyconetConnection *this,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int *piVar7;
  int unaff_EBX;
  undefined *puVar8;
  uint uVar9;
  uint *unaff_retaddr;
  undefined1 auStack_1a [10];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4366c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar5 = Slots_PurgeExpiredCount(DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
  puVar8 = DAT_0153d3ec;
  if (DAT_0153d3ec == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d3ec == (undefined *)0x0) {
      if ((DAT_0153d3e8 & 1) == 0) {
        DAT_0153d3e8 = DAT_0153d3e8 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d3ec = &DAT_0153d3dc;
    }
    puVar8 = DAT_0153d3ec;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    uVar1 = *(undefined4 *)(*(int *)((int)this->field_e28 + 8) + 200);
    if (*(char *)(param_3 + 0x7c) == '\0') {
      (*(code *)**(undefined4 **)(param_3 + 0x78))();
    }
    if (*(char *)(param_3 + 0x1e4) == '\0') {
      (*(code *)**(undefined4 **)(param_3 + 0x1e0))();
    }
    pvStack_10 = *(void **)(param_3 + 0x1dc);
    if (*(char *)(param_3 + 0x1c) == '\0') {
      (*(code *)**(undefined4 **)(param_3 + 0x18))();
    }
    uVar5 = (**(code **)((int)this->vftable + 0x1c))(uVar5);
    Log_FormatMessage(puVar8,
                      "Received AuthorizeJoinRequest message from %s asking for %u slots for %s, user %s; we are using %u of %u and have %u already reserved."
                      ,param_3 + 0x1c,pvStack_10,param_3 + 0x1e4,param_3 + 0x7c,uVar1,uVar5);
  }
  cVar4 = (**(code **)((int)this->vftable + 0x50))(param_3 + 0x78);
  if (cVar4 == '\0') {
    uVar9 = 0;
    pbVar6 = this->members_88 + 0x50;
    do {
      if (*(int *)(pbVar6 + -0x4c) != 0) {
        if (param_3 == -0x1e0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(param_3 + 0x228);
        }
        if ((*(int *)pbVar6 == *piVar7) && (*(int *)(pbVar6 + 4) == piVar7[1])) {
          puVar8 = DAT_0153d3d8;
          if (DAT_0153d3d8 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d3d8 == (undefined *)0x0) {
              if ((DAT_0153d3e8 & 2) == 0) {
                DAT_0153d3e8 = DAT_0153d3e8 | 2;
                puStack_8 = (undefined1 *)0x1;
                Str_CopyLowerAssign(1,"dyconet:status");
                puStack_8 = (undefined1 *)0xffffffff;
              }
              DAT_0153d3d8 = &DAT_0153d3cc;
            }
            puVar8 = DAT_0153d3d8;
            FUN_00633280();
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
            Log_FormatMessage(puVar8,"Using slots from reservation made at time %u",
                              *(undefined4 *)(this->members_88 + uVar9 * 0x60 + 0x58));
          }
          *(int *)(this->members_88 + uVar9 * 0x60 + 4) =
               *(int *)(this->members_88 + uVar9 * 0x60 + 4) - *(int *)(param_3 + 0x1dc);
          *unaff_retaddr = 0;
          ExceptionList = pvStack_10;
          return;
        }
      }
      uVar9 = uVar9 + 1;
      pbVar6 = pbVar6 + 0x60;
    } while (uVar9 < 0x10);
    iVar2 = *(int *)(*(int *)((int)this->field_e28 + 8) + 200);
    iVar3 = *(int *)(param_3 + 0x1dc);
    uVar9 = (**(code **)((int)this->vftable + 0x1c))();
    if (uVar9 < (uint)(iVar2 + iVar3 + unaff_EBX)) {
      *unaff_retaddr = 1;
    }
    else {
      cVar4 = Net_ReserveSlotsForClient(*(undefined4 *)(param_3 + 0x1dc),param_3 + 0x1e0);
      *unaff_retaddr = (uint)(cVar4 == '\0');
    }
  }
  else {
    *unaff_retaddr = 6;
  }
  ExceptionList = pvStack_10;
  return;
}



// 0064a940  Cmd_ForwardWhenState7

/* AI name (med): forwards eight fields when state equals seven */

void Cmd_ForwardWhenState7(int param_1)

{
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x68) == 7) && (*(char *)(in_ECX + 0xaf8) == '\0')) &&
     ((*(int *)(in_ECX + 0xf60) == 0 || (*(int *)(in_ECX + 0xf60) == 1)))) {
    Net_UpdateClockSkew(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                        *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                        *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
                        *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84));
  }
  return;
}



// 0064a990  Obj_UpdateChildIfStateSeven

/* AI guess (low): Obj_UpdateOnStateSeven - Conditionally updates child when state equals seven
   AI name (med): updates child when state equals seven */

void Obj_UpdateChildIfStateSeven(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) == 7) {
    cVar1 = List_HasEntryByKey48(param_1 + 0x78);
    if (cVar1 != '\0') {
      List_FindEntryByKey48Ptr(param_1 + 0x78);
      Conn_KeepAliveIfFlagged(*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc));
    }
  }
  return;
}



// 0064a9e0  Netlib::DyconetConnectionIndex::ctor_dtor

void __thiscall Netlib::DyconetConnectionIndex::ctor_dtor(DyconetConnectionIndex *this,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  undefined4 local_330;
  int local_32c;
  undefined1 auStack_328 [72];
  undefined **local_2e0;
  undefined1 local_2dc;
  undefined4 local_29c;
  NetworkAddress local_298;
  undefined1 local_21c;
  undefined4 local_1d8;
  undefined4 local_1d4;
  int local_28;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e436b7;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_330;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_328 + -0x18);
  ExceptionList = &local_c;
  iVar6 = param_2 + 0x124;
  local_29c = 0x80000000;
  local_2dc = 0;
  local_2e0 = vftable;
  if (this->flag_af8 == 0) {
    iVar4 = 4;
  }
  else if ((this->field_f60 == 0) || (this->field_f60 == 1)) {
    local_330 = *(undefined4 *)((int)this->field_e28 + 8);
    cVar2 = Peer_FindMatchingIdsAddr(iVar6);
    if (cVar2 != '\0') {
      iVar4 = Wrap_00636b90(iVar6);
      local_32c = iVar4;
      cVar2 = Pos_EqualsAt48(param_2 + 200);
      if (cVar2 != '\0') {
        iVar4 = 0;
        Setter_CopyField44(local_32c + 0x98);
        goto LAB_0064abce;
      }
      Net_RemoveClientAndNotify(iVar4);
    }
    piVar5 = (int *)(**(code **)((int)(this->base).vftable + 0x54))(&local_32c,param_2);
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      cVar2 = Peer_FindMatchingIdsAddr(iVar6);
      if (cVar2 == '\0') {
        if (*(uint *)(*(int *)((int)this->field_e28 + 8) + 600) < 0x20) {
          puVar1 = &this->field_0xe34;
          cVar2 = List_ScanForKey(puVar1);
          while (cVar2 != '\0') {
            this->field_e78 = this->field_e78 + 1 & 0x1f;
            this->field_e38 = 0;
            if (this->field_e78 == 0x80000000) {
              ctor_dtor((DyconetConnectionIndex *)puVar1,auStack_328);
            }
            cVar2 = List_ScanForKey(puVar1);
          }
          Setter_CopyField44(puVar1);
          uVar7 = CreateNetworkAddress
                            (param_2 + 200,param_2 + 0x118,param_2 + 0x11c,iVar6,&local_2e0);
          Replication_AddTransactionLogged(uVar7);
          iVar4 = 0;
        }
      }
      else {
        iVar6 = Wrap_00636b90(iVar6);
        cVar2 = Pos_EqualsAt48(param_2 + 200);
        if (cVar2 == '\0') {
          iVar4 = 3;
        }
        else {
          iVar4 = 0;
          Setter_CopyField44(iVar6 + 0x98);
        }
      }
    }
  }
  else {
    iVar4 = 5;
  }
LAB_0064abce:
  NetworkAddress::ctor_dtor(&local_298,uVar3);
  local_4 = 0;
  if (iVar4 == 0) {
    uVar7 = Singleton_GetAddr0127a0e8();
    uVar8 = Singleton_GetLazy();
    NetPlayer_InitFields
              (this->field_adc,param_2 + 200,&local_2e0,uVar7,uVar8,&this->field_0xafc,
               &this->field_0xc58,&this->field_0xc10,param_2 + 8,param_2 + 0x10);
    puVar10 = DAT_0153d410;
    if (DAT_0153d410 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d410 == (undefined *)0x0) {
        if ((DAT_0153d40c & 1) == 0) {
          DAT_0153d40c = DAT_0153d40c | 1;
          local_4._0_1_ = 1;
          Str_CopyLowerAssign(1,"dyconet:status");
          local_4 = (uint)local_4._1_3_ << 8;
        }
        DAT_0153d410 = &DAT_0153d400;
      }
      puVar10 = DAT_0153d410;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar10 + 4) + 0x20c) <= *(int *)(puVar10 + 8)) {
      Log_FormatMessage(puVar10,"%s: sending succesful join request to %s",this->field_6f8,
                        *(undefined4 *)(param_2 + 0x120));
    }
  }
  else {
    local_298.field_70._0_2_ = this->field_ae4;
    local_298._104_8_ = *(undefined8 *)this->field_adc;
    if (param_2 == -200) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = (undefined4 *)(param_2 + 0x110);
    }
    local_1d8 = *puVar9;
    local_1d4 = puVar9[1];
    local_21c = 0;
    puVar10 = DAT_0153d3fc;
    local_28 = iVar4;
    if (DAT_0153d3fc == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d3fc == (undefined *)0x0) {
        if ((DAT_0153d40c & 2) == 0) {
          DAT_0153d40c = DAT_0153d40c | 2;
          local_4._0_1_ = 2;
          Str_CopyLowerAssign(1,"dyconet:status");
          local_4 = (uint)local_4._1_3_ << 8;
        }
        DAT_0153d3fc = &DAT_0153d3f0;
      }
      puVar10 = DAT_0153d3fc;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar10 + 4) + 0x20c) <= *(int *)(puVar10 + 8)) {
      Log_FormatMessage(puVar10,"%s: sending failed join request (%s) to %s",this->field_6f8,
                        (&PTR_s_success_010f5880)[iVar4],*(undefined4 *)(param_2 + 0x120));
    }
  }
  Messenger_SendAndLog(&local_298,param_2 + 0x18);
  local_4 = 0xffffffff;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_330);
  return;
}



// 0064ae20  Netlib::DyconetConnectionIdentifier::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIdentifier::ctor_dtor(DyconetConnectionIdentifier *this,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined4 local_e8;
  int local_e4;
  undefined **ppuStack_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined **ppuStack_c8;
  undefined1 local_c4;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined8 uStack_78;
  undefined2 local_70;
  undefined **ppuStack_68;
  undefined1 uStack_64;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43736;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_e8;
  ExceptionList = &local_c;
  iVar1 = *(int *)(this[0x31].base.name + 0xc);
  local_e4 = param_2;
  puVar6 = (undefined4 *)(param_2 + 200);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    if (this[0x23].base.name[4] == '\0') {
      puVar7 = DAT_0153d420;
      if (DAT_0153d420 == (undefined *)0x0) {
        FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0xf8U);
        w_EnterCriticalSection();
        if (DAT_0153d420 == (undefined *)0x0) {
          if ((DAT_0153d460 & 0x10) == 0) {
            DAT_0153d460 = DAT_0153d460 | 0x10;
            local_4 = 4;
            Str_CopyLowerAssign(1,"dyconet:status");
            local_4 = 0xffffffff;
          }
          DAT_0153d420 = &DAT_0153d414;
        }
        puVar7 = DAT_0153d420;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
        if (*(char *)(param_2 + 0xcc) == '\0') {
          (**(code **)*puVar6)();
        }
        Log_FormatMessage(puVar7,"%s: sending not authority leave response to %s",
                          *(undefined4 *)(this[0x16].base.name + 0x14),param_2 + 0xcc);
      }
      local_e8 = 1;
    }
    else {
      cVar2 = Peer_FindMatchingIdsAddr(puVar6);
      if (cVar2 == '\0') {
        local_e8 = 0;
        puVar7 = DAT_0153d430;
        if (DAT_0153d430 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153d430 == (undefined *)0x0) {
            if ((DAT_0153d460 & 8) == 0) {
              DAT_0153d460 = DAT_0153d460 | 8;
              local_4 = 3;
              Str_CopyLowerAssign(1,"dyconet:status");
              local_4 = 0xffffffff;
            }
            DAT_0153d430 = &DAT_0153d424;
          }
          puVar7 = DAT_0153d430;
          FUN_00633280();
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
          if (*(char *)(param_2 + 0xcc) == '\0') {
            (**(code **)*puVar6)();
          }
          Log_FormatMessage(puVar7,
                            "%s: sending successful leave response %s, client no longer exists",
                            *(undefined4 *)(this[0x16].base.name + 0x14),param_2 + 0xcc);
        }
      }
      else {
        uVar3 = Wrap_00636b90(puVar6);
        cVar2 = Pos_EqualsAt48(param_2 + 0x78);
        if (cVar2 == '\0') {
          local_e8 = 2;
          puVar7 = DAT_0153d440;
          if (DAT_0153d440 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d440 == (undefined *)0x0) {
              if ((DAT_0153d460 & 4) == 0) {
                DAT_0153d460 = DAT_0153d460 | 4;
                local_4 = 2;
                Str_CopyLowerAssign(1,"dyconet:status");
                local_4 = 0xffffffff;
              }
              DAT_0153d440 = &DAT_0153d434;
            }
            puVar7 = DAT_0153d440;
            FUN_00633280();
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
            uVar3 = *(undefined4 *)(this[0x16].base.name + 0x14);
            uVar5 = Obj_ReleaseIfUnset();
            Log_FormatMessage(puVar7,"%s: sending address in use leave response to %s",uVar3,uVar5);
          }
        }
        else {
          puVar7 = DAT_0153d450;
          if (DAT_0153d450 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d450 == (undefined *)0x0) {
              if ((DAT_0153d460 & 2) == 0) {
                DAT_0153d460 = DAT_0153d460 | 2;
                local_4 = 1;
                Str_CopyLowerAssign(1,"dyconet:status");
                local_4 = 0xffffffff;
              }
              DAT_0153d450 = &DAT_0153d444;
            }
            puVar7 = DAT_0153d450;
            FUN_00633280();
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
            uVar5 = *(undefined4 *)(this[0x16].base.name + 0x14);
            uVar4 = Obj_ReleaseIfUnset();
            Log_FormatMessage(puVar7,"%s: sending successfull leave response to %s",uVar5,uVar4);
          }
          Net_RemoveClientAndNotify(uVar3);
          local_e8 = 0;
        }
      }
    }
  }
  else {
    local_e8 = 3;
    puVar7 = DAT_0153d464;
    if (DAT_0153d464 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0xf8U);
      w_EnterCriticalSection();
      if (DAT_0153d464 == (undefined *)0x0) {
        if ((DAT_0153d460 & 1) == 0) {
          DAT_0153d460 = DAT_0153d460 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d464 = &DAT_0153d454;
      }
      puVar7 = DAT_0153d464;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      if (*(char *)(param_2 + 0xcc) == '\0') {
        (**(code **)*puVar6)();
      }
      Log_FormatMessage(puVar7,"%s: sending migration in progress leave response to %s",
                        *(undefined4 *)(this[0x16].base.name + 0x14),param_2 + 0xcc);
    }
  }
  uStack_78 = *(undefined8 *)(this[0x22].base.name + 0x38);
  local_d4 = 0x80000000;
  local_cc = 0x80000000;
  local_84 = 0x80000000;
  local_7c = 0x80000000;
  local_70 = *(undefined2 *)&this[0x22].field_0x44;
  local_dc = DAT_0153cec4;
  local_d8 = 0;
  local_d0 = 0;
  local_c4 = 0;
  ppuStack_c8 = PortAddress::vftable;
  uStack_80 = 0;
  ppuStack_e0 = DyconetLeaveResponseMessage::vftable;
  ppuStack_68 = vftable;
  if (local_e4 == -0x78) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)(local_e4 + 0xc0);
  }
  uStack_20 = *puVar6;
  uStack_1c = puVar6[1];
  uStack_64 = 0;
  uStack_18 = local_e8;
  Messenger_SendAndLog(&ppuStack_e0,local_e4 + 0x18);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_e8);
  return;
}



// 0064b320  Net_HandleMigrationRequest

/* AI name (high): migration in process transaction limit message */

void Net_HandleMigrationRequest(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4377e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xf60);
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
    piVar2 = *(int **)(param_1 + 0x10);
    Copy_StateFromSource(*(int *)(*(int *)(param_1 + 8) + 0x8078) + 0x54);
    cVar3 = (**(code **)(*piVar2 + 0x10))(*(undefined4 *)(in_ECX + 0xe28));
    if (cVar3 != '\0') {
      *(undefined4 *)(param_1 + 0x10) = 0;
      Replication_AddTransactionLogged(piVar2);
    }
  }
  else {
    puVar4 = DAT_0153d478;
    if (DAT_0153d478 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
      w_EnterCriticalSection();
      if (DAT_0153d478 == (undefined *)0x0) {
        if ((DAT_0153d474 & 1) == 0) {
          DAT_0153d474 = DAT_0153d474 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"dyconet:hive");
          local_4 = 0xffffffff;
        }
        DAT_0153d478 = &DAT_0153d468;
      }
      puVar4 = DAT_0153d478;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      Log_FormatMessage(puVar4,"%s: unable to satisfy transaction request, migration in process",
                        *(undefined4 *)(in_ECX + 0x6f8));
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}



// 0064b460  Dyconet_AuthorizeTransaction

/* AI name (high): Logs failed to authorize transaction type */

void Dyconet_AuthorizeTransaction(int *param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  void *unaff_ESI;
  undefined *puVar3;
  void *unaff_EDI;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e437ae;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  Copy_StateFromSource(in_ECX + 0xcac);
  cVar1 = (**(code **)(*param_1 + 0x10))(*(undefined4 *)(in_ECX + 0xe28),uVar2);
  if (cVar1 != '\0') {
    Replication_AddTransactionLogged(param_1);
    ExceptionList = unaff_ESI;
    return;
  }
  puVar3 = DAT_0153d48c;
  if (DAT_0153d48c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d48c == (undefined *)0x0) {
      if ((DAT_0153d488 & 1) == 0) {
        DAT_0153d488 = DAT_0153d488 | 1;
        puStack_8 = (undefined1 *)0x0;
        Str_CopyLowerAssign(2,"dyconet:hive");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_0153d48c = &DAT_0153d47c;
    }
    puVar3 = DAT_0153d48c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"failed to authorize transaction type %s",
                      *(undefined4 *)(param_1[2] + 8));
  }
  (**(code **)*param_1)(1);
  ExceptionList = unaff_EDI;
  return;
}



// 0064b580  Count_ActiveSessionEntries

/* AI name (med): Walks session list counting entries matching state checks */

int Count_ActiveSessionEntries(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar4 = 0;
  for (iVar2 = *(int *)(iVar1 + 0x18c); iVar2 != iVar1 + 0x194; iVar2 = *(int *)(iVar2 + 0xbc)) {
    if ((((*(char *)(*(int *)(iVar2 + 0xb8) + 0x1b0) == '\0') &&
         (iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0xb8) + 0xb08) + 0x8078),
         *(int *)(iVar3 + 0x170) == 2)) && (*(int *)(iVar3 + 0x1e0) != 0)) &&
       (*(char *)(iVar3 + 0x48) != '\0')) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}



// 0064b600  Session_UpdateRecoveryState

/* AI guess (low): Class_UpdateStateMachine - state switch on member fields, small transitions
   AI name (med): state switch on member fields, calls recovery setter */

void Session_UpdateRecoveryState(void)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  char **ppcVar14;
  int *in_ECX;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  undefined *puVar18;
  char *pcVar19;
  undefined *puVar20;
  char *pcVar21;
  bool bVar22;
  ushort in_FPUControlWord;
  float fVar23;
  undefined8 local_10c;
  undefined4 uStack_104;
  undefined1 auStack_f4 [10];
  undefined2 uStack_ea;
  ulonglong uStack_e8;
  char cStack_d9;
  char *pcStack_d8;
  char *pcStack_d4;
  ulonglong local_d0;
  uint uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint local_b4;
  uint uStack_b0;
  uint uStack_ac;
  char *pcStack_a8;
  char acStack_a4 [32];
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  uStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e43854;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_f4;
  uStack_104 = DAT_01106d90 ^ (uint)(auStack_f4 + -0xc);
  ExceptionList = &local_4c;
  if ((char)in_ECX[0x3bc] != '\0') goto LAB_0064b6b8;
  if (in_ECX[0x39f] == 0) {
LAB_0064b68e:
    if (in_ECX[0x3a0] == 5) goto LAB_0064b6b8;
    local_10c._0_4_ = (char *)0x5;
  }
  else {
    local_10c._4_4_ = (char *)0x64b659;
    cVar10 = (**(code **)(*in_ECX + 0x20))();
    if (cVar10 == '\0') goto LAB_0064b68e;
    if (((in_ECX[0x3a0] == 4) || ((char)in_ECX[0x2be] != '\0')) || (in_ECX[0x3a0] == 6))
    goto LAB_0064b6b8;
    local_10c._0_4_ = (char *)0x6;
  }
  local_10c._4_4_ = (char *)0x4;
  local_d0 = CONCAT44((int)(local_d0 >> 0x20),&local_10c);
  Net_SetRecoveryState();
LAB_0064b6b8:
  uVar12 = *(uint *)(in_ECX[0x38a] + 8);
  iVar11 = in_ECX[0x3a0];
  local_b4 = uVar12;
  if (iVar11 == 5) {
    for (iVar11 = *(int *)(uVar12 + 0x18c); pcVar21 = (char *)local_10c, iVar11 != uVar12 + 0x194;
        iVar11 = *(int *)(iVar11 + 0xbc)) {
      if ((*(char *)(*(int *)(iVar11 + 0xb8) + 0x1b0) == '\0') &&
         (iVar15 = *(int *)(*(int *)(*(int *)(iVar11 + 0xb8) + 0xb08) + 0x8078),
         *(int *)(iVar15 + 0x1dc) = in_ECX[0x3a1], *(int *)(iVar15 + 0x1e0) != 0)) {
        local_10c._4_4_ = (char *)0x64b725;
        Init_BufferSizes();
      }
    }
  }
  else if (iVar11 == 4) {
    pcStack_d8 = (char *)in_ECX[0x3a6];
    if (1 < *(uint *)(uVar12 + 600)) {
      pcStack_d8 = (char *)((uint)pcStack_d8 / (*(uint *)(uVar12 + 600) - 1));
    }
    pcVar19 = pcStack_d8;
    local_10c._4_4_ = (char *)0x64b766;
    iVar11 = FUN_006632f0();
    if ((char *)(iVar11 * 0xf0) < pcVar19) {
      local_10c._4_4_ = (char *)0x64b775;
      iVar11 = FUN_006632f0();
      pcStack_d8 = (char *)(iVar11 * 0xf0);
    }
    pcVar21 = (char *)local_10c;
    local_10c._0_4_ = pcStack_d8;
    for (iVar11 = *(int *)(uVar12 + 0x18c); pcStack_d8 = (char *)local_10c, iVar11 != uVar12 + 0x194
        ; iVar11 = *(int *)(iVar11 + 0xbc)) {
      if (*(char *)(*(int *)(iVar11 + 0xb8) + 0x1b0) == '\0') {
        iVar15 = *(int *)(*(int *)(*(int *)(iVar11 + 0xb8) + 0xb08) + 0x8078);
        *(int *)(iVar15 + 0x1dc) = in_ECX[0x3a1];
        if ((*(int *)(iVar15 + 0x1e0) != 4) || (*(char **)(iVar15 + 0x518) != (char *)local_10c)) {
          local_10c._4_4_ = (char *)0x1;
          Class_InitDefaultBounds();
          pcVar21 = (char *)local_10c;
        }
      }
      local_10c._0_4_ = pcVar21;
      pcVar21 = (char *)local_10c;
      local_10c._0_4_ = pcStack_d8;
    }
  }
  else if (iVar11 == 6) {
    iVar11 = in_ECX[0x32a];
    iVar15 = 64000;
    if ((*(int *)(iVar11 + 0x1e0) != 0) || (*(int *)(iVar11 + 0x1e4) != -0x80000000)) {
      iVar15 = *(int *)(iVar11 + 0x1e0);
    }
    fVar23 = (float)iVar15;
    if (iVar15 < 0) {
      fVar23 = fVar23 + 4.2949673e+09;
    }
    local_b4 = in_FPUControlWord | 0xc00;
    local_d0 = (ulonglong)ROUND(fVar23 * 0.85);
    pcStack_d8 = (char *)local_d0;
    if (1 < *(uint *)(uVar12 + 600)) {
      pcStack_d8 = (char *)((uint)(char *)local_d0 / (*(uint *)(uVar12 + 600) - 1));
    }
    pcVar19 = pcStack_d8;
    local_10c._4_4_ = (char *)0x64b883;
    iVar11 = FUN_006632f0();
    if ((char *)(iVar11 * 0xf0) < pcVar19) {
      local_10c._4_4_ = (char *)0x64b892;
      iVar11 = FUN_006632f0();
      pcStack_d8 = (char *)(iVar11 * 0xf0);
    }
    for (iVar11 = *(int *)(uVar12 + 0x18c); pcVar21 = (char *)local_10c, iVar11 != uVar12 + 0x194;
        iVar11 = *(int *)(iVar11 + 0xbc)) {
      iVar15 = *(int *)(iVar11 + 0xb8);
      if (*(char *)(iVar15 + 0x1b0) == '\0') {
        iVar2 = *(int *)(*(int *)(iVar15 + 0xb08) + 0x8078);
        *(int *)(iVar2 + 0x1dc) = in_ECX[0x3a1];
        if (*(char *)(iVar15 + 0x1b1) == '\0') {
          if (*(int *)(iVar2 + 0x1e0) != 0) {
            local_10c._4_4_ = (char *)0x64b911;
            Init_BufferSizes();
          }
        }
        else if ((*(int *)(iVar2 + 0x1e0) != 4) || (*(char **)(iVar2 + 0x518) != pcStack_d8)) {
          local_10c._4_4_ = (char *)0x0;
          local_10c._0_4_ = pcStack_d8;
          Class_InitDefaultBounds();
        }
      }
    }
  }
  else {
    uVar17 = 0;
    cStack_d9 = '\x01';
    uVar9 = uStack_ea >> 8;
    uStack_ea = uStack_ea & 0xff00;
    uStack_b8 = 0;
    if (iVar11 == 1) {
      fVar23 = 0.8;
    }
    else {
      fVar23 = 0.95;
    }
    pcStack_d4 = *(char **)(uVar12 + 0x18c);
    pcStack_d8 = (char *)(uVar12 + 0x194);
    uStack_e8 = CONCAT44(uStack_e8._4_4_,fVar23);
    uStack_bc = 0;
    uStack_c4 = 0;
    uStack_c8 = 0;
    iStack_c0 = 0;
    if (pcStack_d4 != pcStack_d8) {
      do {
        if ((*(char *)(*(int *)(pcStack_d4 + 0xb8) + 0x1b0) == '\0') &&
           (iVar11 = *(int *)(*(int *)(*(int *)(pcStack_d4 + 0xb8) + 0xb08) + 0x8078),
           *(int *)(iVar11 + 0x170) == 2)) {
          if (*(int *)(iVar11 + 0x1e0) != 0) {
            if (*(char *)(iVar11 + 0x48) == '\0') {
              uVar17 = uVar17 + *(int *)(iVar11 + 0x378);
              uVar4 = *(uint *)(iVar11 + 0x518);
              uVar3 = *(uint *)(iVar11 + 0x538);
              dVar5 = (double)(int)uVar4;
              if ((int)uVar4 < 0) {
                dVar5 = dVar5 + 4294967296.0;
              }
              local_d0 = CONCAT44(local_d0._4_4_,uVar3);
              dVar6 = (double)(int)uVar3;
              if ((int)uVar3 < 0) {
                dVar6 = dVar6 + 4294967296.0;
              }
              if (dVar6 * 0.949999988079071 <= dVar5) {
                uStack_c8 = uStack_c8 + 1;
              }
              if (uVar4 < uVar3) {
                cStack_d9 = '\0';
              }
              if (*(int *)(iVar11 + 0x1e0) == 1) {
                uStack_c4 = uStack_c4 + 1;
              }
            }
            else {
              uVar17 = uVar17 + *(int *)(iVar11 + 0x538);
              iStack_c0 = iStack_c0 + 1;
            }
          }
          uStack_bc = uStack_bc + 1;
        }
        pcStack_d4 = *(char **)(pcStack_d4 + 0xbc);
      } while (pcStack_d4 != pcStack_d8);
      uStack_b8 = uVar17;
    }
    local_d0 = CONCAT44(local_d0._4_4_,uStack_b8);
    fVar7 = (float)(int)uStack_b8;
    if ((int)uStack_b8 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    fVar8 = (float)in_ECX[0x3a8];
    if (in_ECX[0x3a8] < 0) {
      fVar8 = fVar8 + 4.2949673e+09;
    }
    if (fVar7 < fVar8 * fVar23) {
      cStack_d9 = '\0';
    }
    if (uStack_bc >> 1 < uStack_c4) {
      uStack_ea = CONCAT11((char)uVar9,1);
      cStack_d9 = '\0';
    }
    if ((char)in_ECX[0x3ab] != cStack_d9) {
      *(char *)(in_ECX + 0x3ab) = cStack_d9;
      in_ECX[0x3ac] = in_ECX[0x1c4];
      in_ECX[0x3ad] = in_ECX[0x1c5];
    }
    if ((char)in_ECX[0x3ae] != (char)uStack_ea) {
      *(char *)(in_ECX + 0x3ae) = (char)uStack_ea;
      in_ECX[0x3b0] = in_ECX[0x1c4];
      in_ECX[0x3b1] = in_ECX[0x1c5];
    }
    if ((uStack_bc >> 1 < uStack_c8) &&
       ((((iVar11 = in_ECX[0x3a0], iVar11 == 3 || (iVar11 == 2)) || ((iVar11 == 1 || (iVar11 == 0)))
         ) && (pcStack_d4 = *(char **)(uVar12 + 0x18c), pcStack_d4 != pcStack_d8)))) {
      do {
        puVar18 = DAT_0153d50c;
        if ((((*(char *)(*(int *)(pcStack_d4 + 0xb8) + 0x1b0) == '\0') &&
             (iVar11 = *(int *)(*(int *)(pcStack_d4 + 0xb8) + 0xb04), *(int *)(iVar11 + 0x170) == 2)
             ) && (*(char *)(iVar11 + 0x48) == '\0')) && (*(int *)(iVar11 + 0x1e0) != 0)) {
          iVar15 = *(int *)(iVar11 + 0x538);
          fVar23 = (float)*(int *)(iVar11 + 0x518);
          if (*(int *)(iVar11 + 0x518) < 0) {
            fVar23 = fVar23 + 4.2949673e+09;
          }
          uStack_e8 = CONCAT44(uStack_e8._4_4_,iVar15);
          fVar7 = (float)iVar15;
          if (iVar15 < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          if ((fVar23 < fVar7 * 0.8) || (*(int *)(iVar11 + 0x1e0) == 1)) {
            *(int *)(iVar11 + 0x44) = *(int *)(iVar11 + 0x44) + 1;
            if (puVar18 == (undefined *)0x0) {
              local_10c._4_4_ = (char *)0x64bc83;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64bc8a;
              w_EnterCriticalSection();
              if (DAT_0153d50c == (undefined *)0x0) {
                if ((DAT_0153d51c & 2) == 0) {
                  DAT_0153d51c = DAT_0153d51c | 2;
                  local_10c._4_4_ = "conduit:status";
                  local_10c._0_4_ = (char *)0x1;
                  uStack_44 = 1;
                  Str_CopyLowerAssign();
                  uStack_44 = 0xffffffff;
                }
                DAT_0153d50c = &DAT_0153d500;
              }
              puVar18 = DAT_0153d50c;
              local_10c._4_4_ = (char *)0x64bcdb;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64bce2;
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar18 + 4) + 0x20c) <= *(int *)(puVar18 + 8)) {
              local_10c._4_4_ = *(char **)(iVar11 + 0x44);
              local_10c._0_4_ = (char *)0x64bcfb;
              local_10c._0_4_ = (char *)Obj_ReleaseIfUnset();
              Log_FormatMessage(puVar18,"%s: marking bad connection : %d");
            }
            if (0x3b < *(int *)(iVar11 + 0x44)) {
              puVar18 = DAT_0153d4fc;
              if (DAT_0153d4fc == (undefined *)0x0) {
                local_10c._4_4_ = (char *)0x64bd23;
                FUN_00633280();
                local_10c._4_4_ = (char *)0x64bd2a;
                w_EnterCriticalSection();
                if (DAT_0153d4fc == (undefined *)0x0) {
                  if ((DAT_0153d51c & 4) == 0) {
                    DAT_0153d51c = DAT_0153d51c | 4;
                    local_10c._4_4_ = "conduit:status";
                    local_10c._0_4_ = (char *)0x2;
                    uStack_44 = 2;
                    Str_CopyLowerAssign();
                    uStack_44 = 0xffffffff;
                  }
                  DAT_0153d4fc = &DAT_0153d4f0;
                }
                puVar18 = DAT_0153d4fc;
                local_10c._4_4_ = (char *)0x64bd7b;
                FUN_00633280();
                local_10c._4_4_ = (char *)0x64bd82;
                w_LeaveCriticalSection();
              }
              if (*(int *)(*(int *)(puVar18 + 4) + 0x20c) <= *(int *)(puVar18 + 8)) {
                local_10c._4_4_ = (char *)0x64bd97;
                local_10c._4_4_ = (char *)Obj_ReleaseIfUnset();
                local_10c._0_4_ = "%s: conduit Set to bad connection";
                Log_FormatMessage(puVar18);
              }
              iStack_c0 = iStack_c0 + 1;
              *(undefined1 *)(iVar11 + 0x48) = 1;
            }
          }
          else if (0 < *(int *)(iVar11 + 0x44)) {
            iVar15 = *(int *)(iVar11 + 0x44) + -10;
            *(int *)(iVar11 + 0x44) = iVar15;
            if (iVar15 < 0) {
              *(undefined4 *)(iVar11 + 0x44) = 0;
            }
            puVar18 = DAT_0153d520;
            if (DAT_0153d520 == (undefined *)0x0) {
              local_10c._4_4_ = (char *)0x64bbe0;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64bbe7;
              w_EnterCriticalSection();
              if (DAT_0153d520 == (undefined *)0x0) {
                if ((DAT_0153d51c & 8) == 0) {
                  DAT_0153d51c = DAT_0153d51c | 8;
                  local_10c._4_4_ = "conduit:status";
                  local_10c._0_4_ = (char *)0x1;
                  uStack_44 = 3;
                  Str_CopyLowerAssign();
                  uStack_44 = 0xffffffff;
                }
                DAT_0153d520 = &DAT_0153d510;
              }
              puVar18 = DAT_0153d520;
              local_10c._4_4_ = (char *)0x64bc38;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64bc3f;
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar18 + 4) + 0x20c) <= *(int *)(puVar18 + 8)) {
              local_10c._4_4_ = *(char **)(iVar11 + 0x44);
              local_10c._0_4_ = (char *)0x64bc5c;
              local_10c._0_4_ = (char *)Obj_ReleaseIfUnset();
              Log_FormatMessage(puVar18,"%s: conduit recovering bad connection : %d");
            }
          }
        }
        pcStack_d4 = *(char **)(pcStack_d4 + 0xbc);
      } while (pcStack_d4 != pcStack_d8);
    }
    pcStack_d4 = (char *)(uStack_bc - iStack_c0);
    if ((in_ECX[0x3a0] == 3) && ((char)in_ECX[0x3ae] != '\0')) {
      local_10c._4_4_ = (char *)0x2;
      uStack_e8 = CONCAT44((int)(uStack_e8 >> 0x20),&local_10c);
      local_10c._0_4_ = (char *)0x0;
      Net_SetRecoveryState();
    }
    if (in_ECX[0x3a0] == 1) {
      if ((char)in_ECX[0x3ae] != '\0') {
        local_10c._4_4_ = (char *)0x2;
        uStack_e8 = CONCAT44((int)(uStack_e8 >> 0x20),&local_10c);
        local_10c._0_4_ = (char *)0x0;
        Net_SetRecoveryState();
      }
      puVar18 = DAT_0153d4ec;
      if (((char)in_ECX[0x3ab] != '\0') &&
         (uStack_e8 = uStack_e8 & 0xffffffff, 2999 < (uint)(in_ECX[0x1c4] - in_ECX[0x3ac]))) {
        if ((uint)in_ECX[0x3aa] < uStack_b8) {
          bVar22 = DAT_0153d4ec == (undefined *)0x0;
          in_ECX[0x3aa] = uStack_b8;
          if (bVar22) {
            local_10c._4_4_ = (char *)0x64be8e;
            FUN_00633280();
            local_10c._4_4_ = (char *)0x64be95;
            w_EnterCriticalSection();
            if (DAT_0153d4ec == (undefined *)0x0) {
              if ((DAT_0153d51c & 0x10) == 0) {
                DAT_0153d51c = DAT_0153d51c | 0x10;
                local_10c._4_4_ = "dyconet:bandwidth";
                local_10c._0_4_ = (char *)0x0;
                uStack_44 = 4;
                Str_CopyLowerAssign();
                uStack_44 = 0xffffffff;
              }
              DAT_0153d4ec = &DAT_0153d4e0;
            }
            puVar18 = DAT_0153d4ec;
            local_10c._4_4_ = (char *)0x64bee6;
            FUN_00633280();
            local_10c._4_4_ = (char *)0x64beed;
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar18 + 4) + 0x20c) <= *(int *)(puVar18 + 8)) {
            local_10c._0_4_ = (char *)in_ECX[0x1be];
            local_10c._4_4_ = (char *)((uint)in_ECX[0x3aa] / 1000);
            Log_FormatMessage(puVar18,"%s: new known good throughput %dkbps");
          }
        }
        uVar12 = in_ECX[0x3a6];
        uVar17 = uVar12;
        if ((char)in_ECX[0x3bc] != '\0') {
          iVar11 = in_ECX[0x3a9];
          if (iVar11 != 0) {
            fVar23 = (float)iVar11;
            if (iVar11 < 0) {
              fVar23 = fVar23 + 4.2949673e+09;
            }
            uStack_e8 = (ulonglong)ROUND(fVar23 * 0.8);
            uStack_ea = in_FPUControlWord;
            if ((char *)uStack_e8 < uVar12) {
              uVar17 = (uint)(char *)uStack_e8;
            }
          }
        }
        uVar4 = in_ECX[0x3a8];
        if (uVar4 < uVar17) {
          fVar23 = (float)(int)uVar12;
          if ((int)uVar12 < 0) {
            fVar23 = fVar23 + 4.2949673e+09;
          }
          uStack_e8 = (ulonglong)ROUND(fVar23 * 0.2);
          in_ECX[0x3ac] = in_ECX[0x1c4];
          uVar12 = (int)(char *)uStack_e8 + uVar4;
          if (uVar17 < (int)(char *)uStack_e8 + uVar4) {
            uVar12 = uVar17;
          }
          in_ECX[0x3ad] = in_ECX[0x1c5];
          puVar18 = DAT_0153d4dc;
          uStack_ea = in_FPUControlWord;
          if (uVar12 != in_ECX[0x3a8]) {
            bVar22 = DAT_0153d4dc == (undefined *)0x0;
            in_ECX[0x3a8] = uVar12;
            if (bVar22) {
              local_10c._4_4_ = (char *)0x64c02e;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64c035;
              w_EnterCriticalSection();
              if (DAT_0153d4dc == (undefined *)0x0) {
                if ((DAT_0153d51c & 0x20) == 0) {
                  DAT_0153d51c = DAT_0153d51c | 0x20;
                  local_10c._4_4_ = "dyconet:bandwidth";
                  local_10c._0_4_ = (char *)0x0;
                  uStack_44 = 5;
                  Str_CopyLowerAssign();
                  uStack_44 = 0xffffffff;
                }
                DAT_0153d4dc = &DAT_0153d4d0;
              }
              puVar18 = DAT_0153d4dc;
              local_10c._4_4_ = (char *)0x64c083;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64c08a;
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar18 + 4) + 0x20c) <= *(int *)(puVar18 + 8)) {
              fVar23 = (float)in_ECX[0x3a8];
              local_10c._0_4_ = (char *)uStack_e8;
              if (in_ECX[0x3a8] < 0) {
                fVar23 = fVar23 + 4.2949673e+09;
              }
              local_10c._4_4_ = (char *)uVar17;
              Log_FormatMessage(puVar18,
                                "%s: rapid growth - new current bandwidth %fkbps (grow step = %d, growth limt=%d)"
                                ,in_ECX[0x1be],(double)(fVar23 / 1000.0));
            }
          }
        }
        else if (uVar12 <= uVar4) {
          local_10c._4_4_ = (char *)0x3;
          uStack_e8 = CONCAT44((int)(uStack_e8 >> 0x20),&local_10c);
          local_10c._0_4_ = (char *)0x2;
          Net_SetRecoveryState();
        }
      }
    }
    puVar20 = DAT_0153d4cc;
    puVar18 = DAT_0153d4bc;
    if (in_ECX[0x3a0] == 2) {
      if ((char)in_ECX[0x3ae] == '\0') {
        if (((char)in_ECX[0x3ab] != '\0') &&
           (uStack_e8 = uStack_e8 & 0xffffffff, 4999 < (uint)(in_ECX[0x1c4] - in_ECX[0x3ac]))) {
          if ((uint)in_ECX[0x3aa] < uStack_b8) {
            bVar22 = DAT_0153d4bc == (undefined *)0x0;
            in_ECX[0x3aa] = uStack_b8;
            if (bVar22) {
              local_10c._4_4_ = (char *)0x64c228;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64c22f;
              w_EnterCriticalSection();
              if (DAT_0153d4bc == (undefined *)0x0) {
                if ((DAT_0153d51c & 0x80) == 0) {
                  DAT_0153d51c = DAT_0153d51c | 0x80;
                  local_10c._4_4_ = "dyconet:bandwidth";
                  local_10c._0_4_ = (char *)0x0;
                  uStack_44 = 7;
                  Str_CopyLowerAssign();
                  uStack_44 = 0xffffffff;
                }
                DAT_0153d4bc = &DAT_0153d4b0;
              }
              puVar18 = DAT_0153d4bc;
              local_10c._4_4_ = (char *)0x64c280;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64c287;
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar18 + 4) + 0x20c) <= *(int *)(puVar18 + 8)) {
              local_10c._0_4_ = (char *)in_ECX[0x1be];
              local_10c._4_4_ = (char *)((uint)in_ECX[0x3aa] / 1000);
              Log_FormatMessage(puVar18,"%s: new known good throughput %dkbps");
            }
          }
          uVar12 = in_ECX[0x3a6];
          if ((char)in_ECX[0x3bc] != '\0') {
            iVar11 = in_ECX[0x3a9];
            if (iVar11 != 0) {
              fVar23 = (float)iVar11;
              if (iVar11 < 0) {
                fVar23 = fVar23 + 4.2949673e+09;
              }
              uStack_e8 = (ulonglong)ROUND(fVar23 * 0.85);
              uStack_ea = in_FPUControlWord;
              if ((char *)uStack_e8 < uVar12) {
                uVar12 = (uint)(char *)uStack_e8;
              }
            }
          }
          local_10c._4_4_ = (char *)0x64c315;
          iVar11 = FUN_006632f0();
          uVar17 = iVar11 * (int)pcStack_d4 * 0xf0 + iStack_c0 * 50000;
          if (uVar17 < uVar12) {
            uVar12 = uVar17;
          }
          uVar17 = in_ECX[0x3a8];
          if (uVar17 < (uint)in_ECX[0x3a6]) {
            if (uVar17 < uVar12) {
              fVar23 = (float)(int)uVar17;
              if ((int)uVar17 < 0) {
                fVar23 = fVar23 + 4.2949673e+09;
              }
              in_ECX[0x3ac] = in_ECX[0x1c4];
              in_ECX[0x3ad] = in_ECX[0x1c5];
              puVar18 = DAT_0153d4ac;
              uStack_e8 = (ulonglong)ROUND(fVar23 * 1.05);
              uVar17 = (uint)(char *)uStack_e8;
              if (uVar12 < (char *)uStack_e8) {
                uVar17 = uVar12;
              }
              uStack_ea = in_FPUControlWord;
              if (uVar17 != in_ECX[0x3a8]) {
                bVar22 = DAT_0153d4ac == (undefined *)0x0;
                in_ECX[0x3a8] = uVar17;
                if (bVar22) {
                  local_10c._4_4_ = (char *)0x64c3e5;
                  FUN_00633280();
                  local_10c._4_4_ = (char *)0x64c3ec;
                  w_EnterCriticalSection();
                  if (DAT_0153d4ac == (undefined *)0x0) {
                    if ((DAT_0153d51c & 0x100) == 0) {
                      DAT_0153d51c = DAT_0153d51c | 0x100;
                      local_10c._4_4_ = "dyconet:bandwidth";
                      local_10c._0_4_ = (char *)0x0;
                      uStack_44 = 8;
                      Str_CopyLowerAssign();
                      uStack_44 = 0xffffffff;
                    }
                    DAT_0153d4ac = &DAT_0153d4a0;
                  }
                  puVar18 = DAT_0153d4ac;
                  local_10c._4_4_ = (char *)0x64c43d;
                  FUN_00633280();
                  local_10c._4_4_ = (char *)0x64c444;
                  w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(puVar18 + 4) + 0x20c) <= *(int *)(puVar18 + 8)) {
                  fVar23 = (float)in_ECX[0x3a8];
                  if (in_ECX[0x3a8] < 0) {
                    fVar23 = fVar23 + 4.2949673e+09;
                  }
                  local_10c._0_4_ = (char *)((ulonglong)(double)(fVar23 / 1000.0) >> 0x20);
                  local_10c._4_4_ = (char *)uVar12;
                  Log_FormatMessage(puVar18,
                                    "%s: slow adjustement - new current bandwidth %fkbps (growth limit = %d)"
                                    ,in_ECX[0x1be],SUB84((double)(fVar23 / 1000.0),0));
                }
              }
            }
          }
          else {
            local_10c._4_4_ = (char *)0x1;
            uStack_e8 = CONCAT44((int)(uStack_e8 >> 0x20),&local_10c);
            local_10c._0_4_ = (char *)0x3;
            Net_SetRecoveryState();
          }
        }
      }
      else {
        if ((in_ECX[0x3a9] == 0) || ((uint)in_ECX[0x3a8] < (uint)in_ECX[0x3a9])) {
          bVar22 = DAT_0153d4cc == (undefined *)0x0;
          in_ECX[0x3a9] = in_ECX[0x3a8];
          if (bVar22) {
            local_10c._4_4_ = (char *)0x64c120;
            FUN_00633280();
            local_10c._4_4_ = (char *)0x64c127;
            w_EnterCriticalSection();
            if (DAT_0153d4cc == (undefined *)0x0) {
              if ((DAT_0153d51c & 0x40) == 0) {
                DAT_0153d51c = DAT_0153d51c | 0x40;
                local_10c._4_4_ = "dyconet:bandwidth";
                local_10c._0_4_ = (char *)0x0;
                uStack_44 = 6;
                Str_CopyLowerAssign();
                uStack_44 = 0xffffffff;
              }
              DAT_0153d4cc = &DAT_0153d4c0;
            }
            puVar20 = DAT_0153d4cc;
            local_10c._4_4_ = (char *)0x64c178;
            FUN_00633280();
            local_10c._4_4_ = (char *)0x64c17f;
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar20 + 4) + 0x20c) <= *(int *)(puVar20 + 8)) {
            local_10c._0_4_ = (char *)in_ECX[0x1be];
            local_10c._4_4_ = (char *)((uint)in_ECX[0x3a9] / 1000);
            Log_FormatMessage(puVar20,"%s: new known bad throughput %dkbps");
          }
        }
        local_10c._4_4_ = (char *)0x2;
        uStack_e8 = CONCAT44((int)(uStack_e8 >> 0x20),&local_10c);
        local_10c._0_4_ = (char *)0x0;
        Net_SetRecoveryState();
      }
    }
    if (in_ECX[0x3a0] == 0) {
      uVar1 = uStack_e8;
      if ((char)in_ECX[0x3ae] != '\0') {
        local_10c._4_4_ = (char *)0x64c4b1;
        cVar10 = Class_IsDefaultRange();
        if ((cVar10 != '\0') ||
           (uStack_e8 = uStack_e8 & 0xffffffff, uVar1 = uStack_e8,
           4999 < (uint)(in_ECX[0x1c4] - in_ECX[0x3b2]))) {
          fVar23 = (float)in_ECX[0x3a8];
          if (in_ECX[0x3a8] < 0) {
            fVar23 = fVar23 + 4.2949673e+09;
          }
          uVar1 = (ulonglong)ROUND(fVar23 * 0.9);
          uStack_e8._0_4_ = (char *)uVar1;
          if ((char *)uStack_e8 < 64000) {
            uStack_e8._0_4_ = (char *)0xfa00;
          }
          in_ECX[0x3b2] = in_ECX[0x1c4];
          in_ECX[0x3b3] = in_ECX[0x1c5];
          puVar18 = DAT_0153d49c;
          uStack_ea = in_FPUControlWord;
          if ((char *)uStack_e8 != (char *)in_ECX[0x3a8]) {
            bVar22 = DAT_0153d49c == (undefined *)0x0;
            in_ECX[0x3a8] = (int)(char *)uStack_e8;
            uStack_e8 = uVar1;
            if (bVar22) {
              local_10c._4_4_ = (char *)0x64c548;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64c54f;
              w_EnterCriticalSection();
              if (DAT_0153d49c == (undefined *)0x0) {
                if ((DAT_0153d51c & 0x200) == 0) {
                  DAT_0153d51c = DAT_0153d51c | 0x200;
                  local_10c._4_4_ = "dyconet:bandwidth";
                  local_10c._0_4_ = (char *)0x0;
                  uStack_44 = 9;
                  Str_CopyLowerAssign();
                  uStack_44 = 0xffffffff;
                }
                DAT_0153d49c = &DAT_0153d490;
              }
              puVar18 = DAT_0153d49c;
              local_10c._4_4_ = (char *)0x64c59f;
              FUN_00633280();
              local_10c._4_4_ = (char *)0x64c5a6;
              w_LeaveCriticalSection();
            }
            uVar1 = uStack_e8;
            if (*(int *)(*(int *)(puVar18 + 4) + 0x20c) <= *(int *)(puVar18 + 8)) {
              fVar23 = (float)in_ECX[0x3a8];
              if (in_ECX[0x3a8] < 0) {
                fVar23 = fVar23 + 4.2949673e+09;
              }
              local_10c = (double)(fVar23 / 1000.0);
              Log_FormatMessage(puVar18,"%s: recovery - new current bandwidth %fkbps",in_ECX[0x1be])
              ;
              uVar1 = uStack_e8;
            }
          }
        }
      }
      uStack_e8 = uVar1;
      if (((char)in_ECX[0x3ab] != '\0') &&
         (local_d0 = local_d0 & 0xffffffff, 2999 < (uint)(in_ECX[0x1c4] - in_ECX[0x3ac]))) {
        local_10c._4_4_ = (char *)0x0;
        local_d0 = ZEXT48(&local_10c);
        local_10c._0_4_ = (char *)0x2;
        Net_SetRecoveryState();
      }
    }
    uVar12 = in_ECX[0x3a8];
    if (in_ECX[0x3a0] == 4) {
      fVar23 = (float)(int)uVar12;
      if ((int)uVar12 < 0) {
        fVar23 = fVar23 + 4.2949673e+09;
      }
      uStack_e8 = (ulonglong)ROUND(fVar23 * 0.2);
      uStack_c8 = (uint)(char *)uStack_e8;
    }
    else {
      fVar23 = (float)in_ECX[0x3a6];
      if (in_ECX[0x3a0] == 1) {
        if (in_ECX[0x3a6] < 0) {
          fVar23 = fVar23 + 4.2949673e+09;
        }
        uStack_e8 = (ulonglong)ROUND(fVar23 * 0.2);
        uStack_c8 = (uint)(char *)uStack_e8;
      }
      else {
        if (in_ECX[0x3a6] < 0) {
          fVar23 = fVar23 + 4.2949673e+09;
        }
        uStack_e8 = (ulonglong)ROUND(fVar23 * 0.05);
        uStack_c8 = (uint)(char *)uStack_e8;
      }
    }
    uVar17 = 0;
    local_10c._4_4_ = (char *)0x20;
    local_10c._0_4_ = (char *)0x0;
    uStack_b8 = 0;
    uStack_c4 = uVar12;
    w_memset(acStack_a4);
    if (uStack_bc != 0) {
      if ((char)in_ECX[0x2be] != '\0') {
        uStack_b8 = 0x157c;
        iVar11 = in_ECX[0x32a] + 0x204;
        uStack_e8 = CONCAT44(uStack_e8._4_4_,0x20);
        do {
          if (*(int *)(iVar11 + 0x44) != -0x80000000) {
            local_10c._0_4_ = (char *)0x64c768;
            local_10c._4_4_ = (char *)iVar11;
            cVar10 = List_ScanForKey();
            if (cVar10 != '\0') {
              local_10c._0_4_ = (char *)0x64c77b;
              local_10c._4_4_ = (char *)iVar11;
              iVar15 = List_FindItemByKey();
              if ((((iVar15 != 0) && (*(char *)(iVar15 + 0x1b0) == '\0')) &&
                  (*(int *)(*(int *)(iVar15 + 0xb04) + 0x170) == 2)) &&
                 (acStack_a4[*(int *)(iVar11 + 0x44)] == '\0')) {
                acStack_a4[*(int *)(iVar11 + 0x44)] = '\x01';
                uVar17 = uVar17 + 0x157c;
              }
            }
          }
          iVar11 = iVar11 + 0x48;
          iVar15 = (int)(char *)uStack_e8 + -1;
          uStack_e8 = CONCAT44(uStack_e8._4_4_,iVar15);
        } while (iVar15 != 0);
      }
      if (uVar17 < (uint)in_ECX[0x3a8]) {
        uVar17 = in_ECX[0x3a8] - uVar17;
      }
      else {
        uVar17 = 0;
      }
      uVar12 = uVar17 / uStack_bc;
      uStack_c8 = uStack_c8 / uStack_bc;
      uStack_c4 = uVar12;
    }
    local_10c._4_4_ = (char *)0x64c7e9;
    iVar11 = FUN_006632f0();
    uStack_ac = iVar11 * 0xf0;
    puVar13 = &uStack_c4;
    if ((uint)(iVar11 * 0xf0) <= uVar12) {
      puVar13 = &uStack_ac;
    }
    uVar12 = *puVar13;
    local_10c._4_4_ = (char *)0x64c80a;
    uStack_c4 = uVar12;
    iVar11 = FUN_00663970();
    uStack_b0 = iVar11 * 0x10;
    puVar13 = &uStack_c4;
    if (uVar12 <= (uint)(iVar11 * 0x10)) {
      puVar13 = &uStack_b0;
    }
    pcVar19 = (char *)*puVar13;
    uStack_e8 = CONCAT44(uStack_e8._4_4_,pcVar19);
    if (((char *)0xc350 < pcVar19) && (pcStack_d4 != (char *)0x0)) {
      uStack_e8 = CONCAT44(uStack_e8._4_4_,50000);
      fVar23 = (float)((int)(pcVar19 + -50000) * iStack_c0);
      if ((int)(pcVar19 + -50000) * iStack_c0 < 0) {
        fVar23 = fVar23 + 4.2949673e+09;
      }
      fVar7 = (float)(int)pcStack_d4;
      if ((int)pcStack_d4 < 0) {
        fVar7 = fVar7 + 4.2949673e+09;
      }
      uStack_b0 = in_FPUControlWord | 0xc00;
      local_d0 = (longlong)ROUND(fVar23 / fVar7);
      uVar1 = local_d0;
      local_d0._0_4_ = (char *)(longlong)ROUND(fVar23 / fVar7);
      pcVar19 = pcVar19 + (int)(char *)local_d0;
      local_d0 = uVar1;
    }
    pcStack_d4 = *(char **)(local_b4 + 0x18c);
    pcVar21 = (char *)local_10c;
    if (pcStack_d4 != pcStack_d8) {
      do {
        iVar11 = *(int *)(pcStack_d4 + 0xb8);
        pcVar21 = pcStack_d4;
        if ((*(char *)(iVar11 + 0x1b0) == '\0') &&
           (iVar15 = *(int *)(*(int *)(iVar11 + 0xb08) + 0x8078),
           *(int *)(*(int *)(iVar11 + 0xb04) + 0x170) == 2)) {
          pcVar16 = pcVar19;
          if (acStack_a4[*(int *)(iVar11 + 0xdc)] != '\0') {
            pcVar21 = pcVar19 + uStack_b8;
            local_10c._4_4_ = (char *)0x64c901;
            pcStack_a8 = pcVar21;
            iVar11 = FUN_006632f0();
            local_d0 = CONCAT44(local_d0._4_4_,(char *)(iVar11 * 0xf0));
            ppcVar14 = &pcStack_a8;
            if ((char *)(iVar11 * 0xf0) <= pcVar21) {
              ppcVar14 = (char **)&local_d0;
            }
            pcVar16 = *ppcVar14;
          }
          pcVar21 = pcStack_d4;
          if (*(char *)(iVar15 + 0x48) == '\0') {
            if (((*(int *)(iVar15 + 0x1e0) == 4) || (*(int *)(iVar15 + 0x1e0) == 0)) ||
               (*(char **)(iVar15 + 0x538) != pcVar16)) {
              local_10c._4_4_ = (char *)uStack_c8;
              local_10c._0_4_ = pcVar16;
              Conduit_AdjustWindowSize();
            }
          }
          else if ((*(int *)(iVar15 + 0x1e0) != 4) || (*(char **)(iVar15 + 0x538) != pcVar16)) {
            local_10c._4_4_ = (char *)0x1;
            local_10c._0_4_ = (char *)uStack_e8;
            Class_InitDefaultBounds();
          }
        }
        pcStack_d4 = *(char **)(pcVar21 + 0xbc);
        pcVar21 = (char *)local_10c;
      } while (pcStack_d4 != pcStack_d8);
    }
  }
  local_10c._0_4_ = pcVar21;
  ExceptionList = local_4c;
  __security_check_cookie(local_84 ^ (uint)auStack_f4);
  return;
}



// 0064c9a0  Net_SetTargetBandwidth

/* AI name (high): Sets target bandwidth and logs kbps message */

void Net_SetTargetBandwidth(uint param_1)

{
  int iVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153d544;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e438ac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xe80);
  if (iVar1 == 3) {
    if (param_1 <= *(uint *)(in_ECX + 0xe98)) goto LAB_0064cac4;
  }
  else if (iVar1 != 4) {
    if (iVar1 != 5) goto LAB_0064cac4;
    bVar3 = DAT_0153d544 == (undefined *)0x0;
    *(undefined4 *)(in_ECX + 0xea0) = 64000;
    if (bVar3) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d544 == (undefined *)0x0) {
        if ((DAT_0153d540 & 1) == 0) {
          DAT_0153d540 = DAT_0153d540 | 1;
          local_4 = 0;
          Str_CopyLowerAssign();
          local_4 = 0xffffffff;
        }
        DAT_0153d544 = &DAT_0153d534;
      }
      puVar2 = DAT_0153d544;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      Log_FormatMessage(puVar2,"%s: current bandwidth = %ukbps");
    }
  }
  Net_SetRecoveryState();
LAB_0064cac4:
  puVar2 = DAT_0153d530;
  bVar3 = DAT_0153d530 == (undefined *)0x0;
  *(uint *)(in_ECX + 0xe98) = param_1;
  *(undefined4 *)(in_ECX + 0xea4) = 0;
  *(undefined4 *)(in_ECX + 0xea8) = 0;
  *(undefined1 *)(in_ECX + 0xeac) = 0;
  *(undefined1 *)(in_ECX + 0xeb8) = 0;
  *(undefined4 *)(in_ECX + 0xe9c) = 0;
  if (bVar3) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d530 == (undefined *)0x0) {
      if ((DAT_0153d540 & 2) == 0) {
        DAT_0153d540 = DAT_0153d540 | 2;
        local_4 = 1;
        Str_CopyLowerAssign();
        local_4 = 0xffffffff;
      }
      DAT_0153d530 = &DAT_0153d524;
    }
    puVar2 = DAT_0153d530;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"%s: target bandwidth = %ukbps");
  }
  ExceptionList = local_c;
  return;
}



// 0064cba0  Net_StartBandwidthTest

/* AI name (high): logs and starts bandwidth test */

void Net_StartBandwidthTest(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  uint uVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar5 = DAT_0153d568;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e438ec;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  bVar6 = DAT_0153d568 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xef0) = 1;
  *(undefined1 *)(in_ECX + 0xef1) = 0;
  *(undefined4 *)(in_ECX + 0xf00) = 0;
  *(undefined4 *)(in_ECX + 0xf04) = 0;
  if (bVar6) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153d568 == (undefined *)0x0) {
      if ((DAT_0153d564 & 1) == 0) {
        DAT_0153d564 = DAT_0153d564 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:bandwidth-test");
        local_4 = 0xffffffff;
      }
      DAT_0153d568 = &DAT_0153d558;
    }
    puVar5 = DAT_0153d568;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
    Log_FormatMessage(puVar5,"starting bandwidth test");
  }
  if (DAT_0153df28 == 0) {
    uVar4 = 0x3e800;
    *(undefined4 *)(in_ECX + 0xf08) = 64000;
  }
  else {
    uVar4 = Obj_GetDefaultOrNodeValue();
    *(undefined4 *)(in_ECX + 0xf08) = 16000;
  }
  puVar5 = DAT_0153d554;
  if (DAT_0153d554 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153d554 == (undefined *)0x0) {
      if ((DAT_0153d564 & 2) == 0) {
        DAT_0153d564 = DAT_0153d564 | 2;
        local_4 = 1;
        Str_CopyLowerAssign(1,"dyconet:bandwidth-test");
        local_4 = 0xffffffff;
      }
      DAT_0153d554 = &DAT_0153d548;
    }
    puVar5 = DAT_0153d554;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
    Log_FormatMessage(puVar5,"initial bandwidth target = %d kbps",uVar4 / 1000);
  }
  Net_SetTargetBandwidth(uVar4);
  iVar2 = 0;
  uVar3 = 0x80000000;
  if (*(int *)(in_ECX + 0x68) == 7) {
    w_timeGetTime(&local_14);
    iVar2 = *(int *)(in_ECX + 0x71c) + local_14;
    uVar3 = 0;
  }
  *(int *)(in_ECX + 0xef8) = iVar2;
  *(undefined4 *)(in_ECX + 0xefc) = uVar3;
  ExceptionList = local_c;
  return;
}



// 0064cd70  NetList_FindByKey

/* AI name (med): walks list, returns entry matching key at +0x44 */

int NetList_FindByKey(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar2 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar3 = *(int *)(iVar2 + 0x5c);
  iVar2 = iVar2 + 0x68;
  if (iVar3 != iVar2) {
    do {
      piVar1 = (int *)(iVar3 + 0x50);
      iVar3 = *(int *)(iVar3 + 0x54);
      if (param_1 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(param_1 + 0x44);
      }
      if (*(int *)(*piVar1 + 0x50) == *piVar4) {
        return *piVar1;
      }
    } while (iVar3 != iVar2);
  }
  return 0;
}



// 0064cdc0  Netlib::DyconetConnection::vf17

void __thiscall Netlib::DyconetConnection::vf17(DyconetConnection *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4391e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar4 = DAT_0153d57c;
  if (DAT_0153d57c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153d57c == (undefined *)0x0) {
      if ((DAT_0153d578 & 1) == 0) {
        DAT_0153d578 = DAT_0153d578 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:hive");
        local_4 = 0xffffffff;
      }
      DAT_0153d57c = &DAT_0153d56c;
    }
    puVar4 = DAT_0153d57c;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    Log_FormatMessage(puVar4,"%s: initializing distributed state",this->name);
  }
  iVar2 = *(int *)((int)this->field_e28 + 8);
  iVar3 = *(int *)(iVar2 + 0x5c);
  while (iVar3 != iVar2 + 0x68) {
    piVar1 = (int *)(iVar3 + 0x50);
    iVar3 = *(int *)(iVar3 + 0x54);
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
  }
  iVar2 = *(int *)((int)this->field_e28 + 8);
  iVar3 = *(int *)(iVar2 + 0x18c);
  while (iVar3 != iVar2 + 0x194) {
    piVar1 = *(int **)(iVar3 + 0xb8);
    iVar3 = *(int *)(iVar3 + 0xbc);
    if (((char)piVar1[0x6c] == '\0') && (*(char *)((int)piVar1 + 0x1b1) == '\0')) {
      (**(code **)(*piVar1 + 4))(1);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0064cf00  Netlib::DyconetConnection::vf16

void __thiscall Netlib::DyconetConnection::vf16(DyconetConnection *this)

{
  int iVar1;
  DyconetConnectionIdentifier *pDVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  NetworkAddress *pNVar5;
  int iVar6;
  DyconetConnection *unaff_EBX;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_4e [2];
  undefined4 local_4c [16];
  int aiStack_c [2];
  int iStack_4;
  
  pDVar2 = (DyconetConnectionIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x100,0x45);
  if (pDVar2 != (DyconetConnectionIdentifier *)0x0) {
    DyconetConnectionIdentifier::ctor_dtor(pDVar2);
  }
  iVar1 = iStack_4;
  List_AppendNodeAlloc18(auStack_4e + -10);
  iVar7 = *(int *)((int)this->field_e28 + 8);
  iVar6 = *(int *)(iVar7 + 0x18c);
  while (iVar6 != iVar7 + 0x194) {
    puVar4 = (undefined4 *)(iVar6 + 0xb8);
    iVar6 = *(int *)(iVar6 + 0xbc);
    (**(code **)(*(int *)*puVar4 + 0xc))(iStack_4);
  }
  iStack_4 = *(int *)((int)this->field_e28 + 8);
  iVar7 = *(int *)(iStack_4 + 0x5c);
  iStack_4 = iStack_4 + 0x68;
  if (iVar7 != iStack_4) {
    do {
      puVar4 = (undefined4 *)(iVar7 + 0x50);
      iVar7 = *(int *)(iVar7 + 0x54);
      uVar3 = (**(code **)(*(int *)*puVar4 + 4))();
      iVar6 = *(int *)(iVar1 + 0x14);
      puVar4 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *puVar4 = uVar3;
        puVar4[1] = iVar1 + 0xc;
        puVar4[2] = iVar6;
      }
      *(undefined4 **)(iVar6 + 4) = puVar4;
      *(undefined4 **)(iVar1 + 0x14) = puVar4;
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    } while (iVar7 != iStack_4);
    this = unaff_EBX;
  }
  iVar7 = *(int *)((int)this->field_e28 + 8);
  uVar3 = *(undefined4 *)(iVar7 + 0x260);
  pNVar5 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x280,0x48);
  if (pNVar5 == (NetworkAddress *)0x0) {
    aiStack_c[0] = 0;
  }
  else {
    aiStack_c[0] = NetworkAddress::ctor_dtor(pNVar5);
  }
  *(undefined4 *)(aiStack_c[0] + 0xd0) = 2;
  *(undefined4 *)(aiStack_c[0] + 0x230) = uVar3;
  List_AppendNodeAlloc18(aiStack_c);
  puVar4 = (undefined4 *)(iVar7 + 0x268);
  puVar8 = (undefined4 *)(auStack_4e + -6);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  aiStack_c[0] = NetAddr_Create(auStack_4e + -10);
  List_AppendNodeAlloc18(aiStack_c);
  return;
}



// 0064d0a0  Netlib::SetVoiceDestinationsMessage::vf02_dup

void __thiscall Netlib::SetVoiceDestinationsMessage::vf02_dup(SetVoiceDestinationsMessage *this)

{
  Net_HandleMigrationRequest(this);
  return;
}



// 0064d0c0  Netlib::SetVoiceDestinationsMessage::vf02_dup

void __thiscall Netlib::SetVoiceDestinationsMessage::vf02_dup(SetVoiceDestinationsMessage *this)

{
  TransferAuthorityResponseMessage::ctor_dtor
            (*(TransferAuthorityResponseMessage **)
              (*(int *)(*(int *)&(this->base).field_0x8 + 0x8080) + 0x44),this);
  return;
}



// 0064d0e0  Netlib::SetVoiceDestinationsMessage::vf02_dup

void __thiscall Netlib::SetVoiceDestinationsMessage::vf02_dup(SetVoiceDestinationsMessage *this)

{
  Auth_HandleAuthorityChanged(this);
  return;
}



// 0064d100  Netlib::SetVoiceDestinationsMessage::vf02_dup

void __thiscall Netlib::SetVoiceDestinationsMessage::vf02_dup(SetVoiceDestinationsMessage *this)

{
  Net_HandleLeaveRequest(this);
  return;
}



// 0064d120  Netlib::SetVoiceDestinationsMessage::vf02_dup

void __thiscall Netlib::SetVoiceDestinationsMessage::vf02_dup(SetVoiceDestinationsMessage *this)

{
  Migration_HandleResponse(this);
  return;
}



// 0064d140  Migration_BeginRequest_0064d140

/* AI name (high): logs migration to target requested, stores timing */

void Migration_BeginRequest_0064d140(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined *puVar3;
  bool bVar4;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4394e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0xf58) = *puVar2;
  *(undefined4 *)(in_ECX + 0xf5c) = puVar2[1];
  *(undefined1 *)(in_ECX + 0xf14) = 0;
  *(undefined4 *)(in_ECX + 0xf60) = 1;
  w_timeGetTime(&local_14,uVar1);
  puVar3 = DAT_0153d590;
  bVar4 = DAT_0153d590 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xf68) = local_14;
  *(undefined4 *)(in_ECX + 0xf6c) = local_10;
  if (bVar4) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d590 == (undefined *)0x0) {
      if ((DAT_0153d58c & 1) == 0) {
        DAT_0153d58c = DAT_0153d58c | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d590 = &DAT_0153d580;
    }
    puVar3 = DAT_0153d590;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    if (*(char *)(in_ECX + 0xf14) == '\0') {
      (*(code *)**(undefined4 **)(in_ECX + 0xf10))();
    }
    Log_FormatMessage(puVar3,"%s: migration to %s requested",*(undefined4 *)(in_ECX + 0x6f8),
                      in_ECX + 0xf14);
  }
  ExceptionList = local_c;
  return;
}



// 0064d270  Net_UpdateMigrationState

/* AI name (high): migration string and timer state logic */

void Net_UpdateMigrationState(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined *puVar4;
  bool bVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4398c;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  puVar3 = (undefined4 *)(in_ECX + 0xf10);
  cVar1 = List_HasEntryByKey48(puVar3);
  if (cVar1 == '\0') {
    puVar4 = DAT_0153d5a0;
    if (DAT_0153d5a0 == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d5a0 == (undefined *)0x0) {
        if ((DAT_0153d5b0 & 2) == 0) {
          DAT_0153d5b0 = DAT_0153d5b0 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(2,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d5a0 = &DAT_0153d594;
      }
      puVar4 = DAT_0153d5a0;
      FUN_00633280(uVar2);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      if (*(char *)(in_ECX + 0xf14) == '\0') {
        (**(code **)*puVar3)();
      }
      Log_FormatMessage(puVar4,"%s: migration to %s failed, target is not available",
                        *(undefined4 *)(in_ECX + 0x6f8),in_ECX + 0xf14);
    }
    *(undefined4 *)(in_ECX + 0xf60) = 0;
    w_timeGetTime(&local_14);
    *(undefined4 *)(in_ECX + 0xf68) = local_14;
    *(undefined4 *)(in_ECX + 0xf6c) = uStack_10;
  }
  else {
    puVar3 = (undefined4 *)List_FindEntryByKey48Ptr(puVar3);
    *(undefined4 *)(in_ECX + 0xf60) = 2;
    w_timeGetTime(&local_1c);
    puVar4 = DAT_0153d5b4;
    bVar5 = DAT_0153d5b4 == (undefined *)0x0;
    *(undefined4 *)(in_ECX + 0xf68) = local_1c;
    *(undefined4 *)(in_ECX + 0xf6c) = local_18;
    if (bVar5) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d5b4 == (undefined *)0x0) {
        if ((DAT_0153d5b0 & 1) == 0) {
          DAT_0153d5b0 = DAT_0153d5b0 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d5b4 = &DAT_0153d5a4;
      }
      puVar4 = DAT_0153d5b4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      if (*(char *)(puVar3 + 1) == '\0') {
        (**(code **)*puVar3)();
      }
      Log_FormatMessage(puVar4,
                        "%s: starting migration to %s, waiting for new authority to get full connectivity"
                        ,*(undefined4 *)(in_ECX + 0x6f8),puVar3 + 1);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}



// 0064d490  Migration_StepStopWait

/* AI name (high): migration tick, logs wait for client replication */

void Migration_StepStopWait(void)

{
  int iVar1;
  int iVar2;
  StartReplicationRequestMessage *pSVar3;
  void **ppvVar4;
  uint uVar5;
  int in_ECX;
  undefined *puVar6;
  bool bVar7;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e439be;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  iVar1 = *(int *)(*(int *)(in_ECX + 0xe28) + 8);
  iVar2 = *(int *)(iVar1 + 0x18c);
  ppvVar4 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar4, iVar2 != iVar1 + 0x194) {
    pSVar3 = *(StartReplicationRequestMessage **)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    ppvVar4 = ExceptionList;
    if ((pSVar3->field_0x1b0 == '\0') && (*(int *)(*(int *)&pSVar3->field_0xb04 + 0x174) == 0)) {
      Netlib::StartReplicationRequestMessage::ctor_dtor(pSVar3,uVar5);
      ppvVar4 = ExceptionList;
    }
  }
  *(undefined1 *)(*(int *)(in_ECX + 0xe28) + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0xf60) = 6;
  w_timeGetTime(&local_14);
  puVar6 = DAT_0153d5c8;
  bVar7 = DAT_0153d5c8 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xf68) = local_14;
  *(undefined4 *)(in_ECX + 0xf6c) = local_10;
  if (bVar7) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d5c8 == (undefined *)0x0) {
      if ((DAT_0153d5c4 & 1) == 0) {
        DAT_0153d5c4 = DAT_0153d5c4 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d5c8 = &DAT_0153d5b8;
    }
    puVar6 = DAT_0153d5c8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    Log_FormatMessage(puVar6,"%s: migration stopping, waiting for client replication to start",
                      *(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// 0064d5d0  Netlib_CheckMigrationWait

/* AI name (med): logs migration-in-progress wait message via timer */

void Netlib_CheckMigrationWait(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e439ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0xf60) = 7;
  w_timeGetTime(&local_14,uVar1);
  puVar2 = DAT_0153d5dc;
  bVar3 = DAT_0153d5dc == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xf68) = local_14;
  *(undefined4 *)(in_ECX + 0xf6c) = local_10;
  if (bVar3) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d5dc == (undefined *)0x0) {
      if ((DAT_0153d5d8 & 1) == 0) {
        DAT_0153d5d8 = DAT_0153d5d8 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d5dc = &DAT_0153d5cc;
    }
    puVar2 = DAT_0153d5dc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"%s: migration in progress, waiting for change authority message",
                      *(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// 0064d6c0  Net_MarkMigrationDone

/* AI name (high): logs migration finished, records timestamps */

void Net_MarkMigrationDone(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43a1e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0xf60) = 0;
  w_timeGetTime(&local_14,uVar1);
  puVar2 = DAT_0153d5f0;
  bVar3 = DAT_0153d5f0 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xf68) = local_14;
  *(undefined4 *)(in_ECX + 0xf6c) = local_10;
  if (bVar3) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d5f0 == (undefined *)0x0) {
      if ((DAT_0153d5ec & 1) == 0) {
        DAT_0153d5ec = DAT_0153d5ec | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d5f0 = &DAT_0153d5e0;
    }
    puVar2 = DAT_0153d5f0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"%s: migration finished",*(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// 0064d7b0  Migration_HandleAuthorityMsg_0064d7b0

/* AI name (high): migration authority message state machine and log strings */

void Migration_HandleAuthorityMsg_0064d7b0(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43a78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xf60);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    puVar3 = DAT_0153d600;
    if (DAT_0153d600 == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d600 == (undefined *)0x0) {
        if ((DAT_0153d630 & 8) == 0) {
          DAT_0153d630 = DAT_0153d630 | 8;
          local_4 = 3;
          Str_CopyLowerAssign(2,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d600 = &DAT_0153d5f4;
      }
      puVar3 = DAT_0153d600;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      Log_FormatMessage(puVar3,
                        "%s: received a transfer authority response message but we are not in the process of migration"
                        ,*(undefined4 *)(in_ECX + 0x6f8));
    }
    ExceptionList = local_c;
    return;
  }
  if (iVar1 == 4) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      puVar3 = DAT_0153d634;
      if (DAT_0153d634 == (undefined *)0x0) {
        FUN_00633280(uVar2);
        w_EnterCriticalSection();
        if (DAT_0153d634 == (undefined *)0x0) {
          if ((DAT_0153d630 & 1) == 0) {
            DAT_0153d630 = DAT_0153d630 | 1;
            local_4 = iVar1;
            Str_CopyLowerAssign(1,"migration");
            local_4 = 0xffffffff;
          }
          DAT_0153d634 = &DAT_0153d624;
        }
        puVar3 = DAT_0153d634;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        Log_FormatMessage(puVar3,
                          "%s: received a transfer authority success reply, waiting for authority change message"
                          ,*(undefined4 *)(in_ECX + 0x6f8));
      }
      param_1 = 5;
      Timer_StampNow(&param_1);
      ExceptionList = local_c;
      return;
    }
    puVar3 = DAT_0153d620;
    if (DAT_0153d620 == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d620 == (undefined *)0x0) {
        if ((DAT_0153d630 & 2) == 0) {
          DAT_0153d630 = DAT_0153d630 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(2,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d620 = &DAT_0153d614;
      }
      puVar3 = DAT_0153d620;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) goto LAB_0064d9d2;
    puVar6 = (&PTR_s_success_010f58a0)[iVar1];
    uVar5 = *(undefined4 *)(in_ECX + 0x6f8);
    pcVar4 = "%s: received a transfer authority reply of %s, stopping migration";
  }
  else {
    puVar3 = DAT_0153d610;
    if (DAT_0153d610 == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d610 == (undefined *)0x0) {
        if ((DAT_0153d630 & 4) == 0) {
          DAT_0153d630 = DAT_0153d630 | 4;
          local_4 = 2;
          Str_CopyLowerAssign(2,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d610 = &DAT_0153d604;
      }
      puVar3 = DAT_0153d610;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) goto LAB_0064d9d2;
    puVar6 = *(undefined **)(in_ECX + 0xf60);
    uVar5 = *(undefined4 *)(in_ECX + 0x6f8);
    pcVar4 = 
    "%s: received a transfer authority response message but we are not currently waiting for an acknowledgement (current state %d)"
    ;
  }
  Log_FormatMessage(puVar3,pcVar4,uVar5,puVar6);
LAB_0064d9d2:
  Migration_StepStopWait();
  ExceptionList = local_c;
  return;
}



// 0064da90  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,undefined4 param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined1 local_138 [2];
  undefined1 auStack_136 [6];
  undefined **local_130;
  undefined1 local_12c;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  Moniker local_e0 [3];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43aae;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_138;
  ExceptionList = &local_c;
  if (*(int *)((this->base).name + 8) != 3) {
    puVar7 = DAT_0153d648;
    if (DAT_0153d648 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(local_138 + -0xc));
      w_EnterCriticalSection();
      if (DAT_0153d648 == (undefined *)0x0) {
        if ((DAT_0153d644 & 1) == 0) {
          DAT_0153d644 = DAT_0153d644 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d648 = &DAT_0153d638;
      }
      puVar7 = DAT_0153d648;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      Log_FormatMessage(puVar7,
                        "%s: sending keep alive %d messages to all non-local clients with duration %d"
                        ,*(undefined4 *)(this[0x16].base.name + 0x14),
                        *(undefined4 *)(this[0x31].base.name + 0x1c),param_2);
    }
    Moniker::ctor_dtor(local_e0,this[0x22].base.name + 0x38,&this[0x2a].field_48,
                       *(undefined4 *)(this[0x31].base.name + 0x1c),param_2);
    iVar3 = *(int *)(*(int *)(this[0x2d].base.name + 0x14) + 8);
    iVar4 = *(int *)(iVar3 + 0x18c);
    while (iVar4 != iVar3 + 0x194) {
      piVar1 = (int *)(iVar4 + 0xb8);
      iVar4 = *(int *)(iVar4 + 0xbc);
      if (*(char *)(*piVar1 + 0x1b0) == '\0') {
        iVar5 = *(int *)(*(int *)(*piVar1 + 0xb08) + 0x8078);
        local_e8 = *(undefined4 *)(iVar5 + 0x158);
        local_e4 = *(undefined4 *)(iVar5 + 0x15c);
        local_ec = *(undefined4 *)(iVar5 + 0x160);
        local_12c = 0;
        local_130 = vftable;
        Messenger_SendAndLog(local_e0,&local_130);
      }
    }
    puVar6 = (undefined4 *)w_timeGetTime(local_138);
    *(undefined4 *)(this[0x31].base.name + 0x24) = *puVar6;
    *(undefined4 *)(this[0x31].base.name + 0x28) = puVar6[1];
    pcVar2 = this[0x31].base.name + 0x1c;
    *(int *)pcVar2 = *(int *)pcVar2 + 1;
    *(undefined4 *)(this[0x31].base.name + 0x2c) = param_2;
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_138);
  return;
}



// 0064dca0  Netlib::MessengerMessageClass<Netlib::DyconetJoinRequestMessage>::vf02

int * __thiscall
Netlib::MessengerMessageClass<Netlib::DyconetJoinRequestMessage>::vf02
          (MessengerMessageClass<Netlib::DyconetJoinRequestMessage> *this)

{
  UserIdentifier *pUVar1;
  int *piVar2;
  int unaff_ESI;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x230,0x28);
  if (pUVar1 == (UserIdentifier *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)UserIdentifier::ctor_dtor(pUVar1,this);
  }
  (**(code **)(*piVar2 + 0x10))(unaff_ESI);
  if (*(char *)(unaff_ESI + 0x31) == '\0') {
    return piVar2;
  }
  Notify_SendCode13IfSet();
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x28);
  return (int *)0x0;
}



// 0064dd20  List_EraseNode

/* AI name (med): unlinks node, frees via allocator, decrements count */

void List_EraseNode(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(in_ECX + 0xc));
  }
  iVar1 = piVar3[2];
  iVar2 = piVar3[1];
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// 0064dea0  hkSimpleConstraintContactMgr::vf0B_dup

void hkSimpleConstraintContactMgr::vf0B_dup(void)

{
  List_FreeAllNodes();
  return;
}



// 0064deb0  Netlib::DyconetJoinRequestMessage::vf02

void __thiscall Netlib::DyconetJoinRequestMessage::vf02(DyconetJoinRequestMessage *this)

{
  DyconetConnectionIndex *pDVar1;
  
  pDVar1 = (DyconetConnectionIndex *)List_FindMatchingEntry((this->base).sub_68);
  if (pDVar1 != (DyconetConnectionIndex *)0x0) {
    DyconetConnectionIndex::ctor_dtor(pDVar1,this);
  }
  return;
}



// 0064ded0  Netlib::DyconetLeaveRequestMessage::vf02

void __thiscall Netlib::DyconetLeaveRequestMessage::vf02(DyconetLeaveRequestMessage *this)

{
  DyconetConnectionIdentifier *pDVar1;
  
  pDVar1 = (DyconetConnectionIdentifier *)List_FindMatchingEntry((this->base).sub_68);
  if (pDVar1 != (DyconetConnectionIdentifier *)0x0) {
    DyconetConnectionIdentifier::ctor_dtor(pDVar1,this);
  }
  return;
}



// 0064def0  Netlib::DyconetBootMessage::vf02

void __thiscall Netlib::DyconetBootMessage::vf02(DyconetBootMessage *this)

{
  int iVar1;
  
  iVar1 = List_FindMatchingEntry((this->base).sub_68);
  if (iVar1 != 0) {
    Net_HandleBootRequest(this);
  }
  return;
}



// 0064df10  Netlib::DyconetTimeSyncRequestMessage::vf02

void __thiscall Netlib::DyconetTimeSyncRequestMessage::vf02(DyconetTimeSyncRequestMessage *this)

{
  int iVar1;
  
  iVar1 = List_FindMatchingEntry((this->base).sub_68);
  if (iVar1 != 0) {
    NetUser_SetPortAddress(this);
  }
  return;
}



// 0064df30  Netlib::DyconetLeaveResponseMessage::vf02

void __thiscall Netlib::DyconetLeaveResponseMessage::vf02(DyconetLeaveResponseMessage *this)

{
  int iVar1;
  
  iVar1 = List_FindMatchingEntry((this->base).sub_68);
  if (iVar1 != 0) {
    Dyconet_HandleLeaveResponse(this);
  }
  return;
}



// 0064df50  Netlib::DyconetTimeSyncResponseMessage::vf02

void __thiscall Netlib::DyconetTimeSyncResponseMessage::vf02(DyconetTimeSyncResponseMessage *this)

{
  int iVar1;
  
  iVar1 = List_FindMatchingEntry((this->base).sub_68);
  if (iVar1 != 0) {
    Cmd_ForwardWhenState7(this);
  }
  return;
}



// 0064df70  Netlib::DyconetKeepAliveMessage::vf02

void __thiscall Netlib::DyconetKeepAliveMessage::vf02(DyconetKeepAliveMessage *this)

{
  int iVar1;
  
  iVar1 = List_FindMatchingEntry((this->base).sub_68);
  if (iVar1 != 0) {
    Obj_UpdateChildIfStateSeven(this);
  }
  return;
}



// 0064df90  List_InitSentinelAndGlobal

/* AI name (med): Initialises circular list head and global pointer */

void List_InitSentinelAndGlobal(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = in_ECX + 0xc;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(int *)(in_ECX + 0x14) = in_ECX;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  DAT_0153ceb4 = in_ECX;
  return;
}



// 0064dfb0  PCNetwork::PartyConnection::vf0C_dup

void __thiscall PCNetwork::PartyConnection::vf0C_dup(void)

{
  DAT_0153ceb4 = 0;
  List_DrainAndFreeNodes();
  return;
}



// 0064dfc0  Netlib::DyconetConnection::vf0C

void __thiscall Netlib::DyconetConnection::vf0C(DyconetConnection *this)

{
  DyconetConnection *local_8;
  int local_4;
  
  this->field_f60 = 0;
  w_timeGetTime(&local_8);
  this->field_f68 = (int)local_8;
  this->field_f6c = local_4;
  this->field_e00 = 0;
  this->field_ca8 = 0;
  if (this->field_e28 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)this->field_e28)(1);
  }
  this->field_e28 = (void *)0x0;
  local_8 = this;
  List_EraseNode(&local_8);
  PortAddr_Init();
  this->field_6fc = (void *)0x0;
  this->field_718 = 0;
  if (*(char *)this->field_a94 != '\0') {
    *(char *)((int)this->field_a94 + 0x20a) = '\x01';
  }
  this->field_adc[0] = 1;
  this->field_ae6[0] = 1;
  this->field_bbc = 0;
  this->field_bfc = 4;
  this->field_b84 = 1;
  this->field_b44 = 0;
  this->field_bac = 4;
  this->field_b00 = 0;
  this->field_bb0 = -0x80000000;
  this->field_d34 = 1;
  this->field_cf4 = 0;
  this->field_d60 = -0x80000000;
  this->field_d5c = 4;
  this->field_cb0 = 0;
  String_ResetEmpty();
  this->field_af8 = 0;
  return;
}



// 0064e0d0  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined4 local_1f0;
  undefined *local_1ec;
  undefined **ppuStack_1e8;
  undefined1 uStack_1e4;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  Moniker local_198 [5];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43aee;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_1f0;
  ExceptionList = &local_c;
  local_1f0 = param_3;
  puVar2 = DAT_0153d65c;
  if (DAT_0153d65c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (uint)(local_198[-2].name + 0x1c));
    w_EnterCriticalSection();
    if (DAT_0153d65c == (undefined *)0x0) {
      if ((DAT_0153d658 & 1) == 0) {
        DAT_0153d658 = DAT_0153d658 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d65c = &DAT_0153d64c;
    }
    puVar2 = DAT_0153d65c;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    local_1ec = (&PTR_s_not_replicating_with_old_authori_010f58b0)[*param_3];
    if (*(char *)(param_2 + 1) == '\0') {
      (**(code **)*param_2)();
    }
    Log_FormatMessage(puVar2,"booting client %s for reason %s",param_2 + 1,local_1ec);
    param_3 = local_1f0;
  }
  Moniker::ctor_dtor(local_198,this[0x22].base.name + 0x38,param_2 + 0x12,param_2 + 0x39,param_3);
  iVar1 = param_2[0x2c1];
  uStack_1a0 = *(undefined4 *)(iVar1 + 0x158);
  uStack_19c = *(undefined4 *)(iVar1 + 0x15c);
  uStack_1a4 = *(undefined4 *)(iVar1 + 0x160);
  uStack_1e4 = 0;
  ppuStack_1e8 = vftable;
  Messenger_SendAndLog(local_198,&ppuStack_1e8);
  Net_RemoveClientAndNotify(param_2);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_1f0);
  return;
}



// 0064e270  Session_ConfigureNetState

/* AI guess (low): Session_ConfigureNetState - net session setup with moniker and state copy
   AI name (med): net session setup with moniker and address creation */

void Session_ConfigureNetState(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 unaff_EBX;
  undefined *puVar5;
  bool bVar6;
  undefined1 **local_e4;
  undefined4 uStack_e0;
  undefined1 *local_cc;
  Moniker local_c8 [2];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43b66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_cc;
  uStack_e0 = DAT_01106d90 ^ (uint)(local_c8[-1].name + 0x2c);
  ExceptionList = &local_c;
  if (in_ECX == (int *)0xfffff298) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = in_ECX + 0x36c;
  }
  if (((*(int *)(param_1 + 0xc0) == *piVar2) && (*(int *)(param_1 + 0xc4) == piVar2[1])) &&
     (in_ECX[0x1a] == 3)) {
    iVar1 = *(int *)(param_1 + 0x270);
    if (iVar1 == 0) {
      local_e4 = (undefined1 **)(param_1 + 0x11c);
      Netlib::Moniker::ctor_dtor(local_c8);
      local_e4 = (undefined1 **)(param_1 + 0x1d8);
      Obj_CopyInitFields();
      if (param_1 == -0x228) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x26c);
      }
      in_ECX[0x315] = *piVar2;
      *(undefined1 *)(in_ECX + 0x305) = 0;
      if (param_1 == -200) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x10c);
      }
      in_ECX[0x37f] = *piVar2;
      *(undefined1 *)(in_ECX + 0x36f) = 0;
      local_e4 = (undefined1 **)0x64e367;
      Session_FormatDycKey();
      local_e4 = (undefined1 **)(in_ECX + 0x304);
      piVar2 = (int *)CreateNetworkAddress
                                (in_ECX + 0x316,param_1 + 0x110,param_1 + 0x114,in_ECX + 0x2bf);
      local_cc = (undefined1 *)in_ECX[0x38a];
      local_e4 = *(undefined1 ***)(local_cc + 8);
      (**(code **)(*piVar2 + 8))();
      (**(code **)(*piVar2 + 0xc))(unaff_EBX);
      (**(code **)*piVar2)(1);
      uVar3 = Singleton_GetLazy();
      uVar4 = Singleton_GetAddr0127a0e8();
      piVar2 = (int *)CreateNetworkAddress(in_ECX + 0x35a,uVar4,uVar3,in_ECX + 0x32b,in_ECX + 0x36e)
      ;
      iVar1 = in_ECX[0x38a];
      (**(code **)(*piVar2 + 8))(*(undefined4 *)(iVar1 + 8));
      (**(code **)(*piVar2 + 0xc))(iVar1);
      (**(code **)*piVar2)(1);
      local_e4 = *(undefined1 ***)(param_1 + 0x284);
      Net_UpdateClockSkew(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                          *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                          *(undefined4 *)(param_1 + 0x278),*(undefined4 *)(param_1 + 0x27c),
                          *(undefined4 *)(param_1 + 0x280));
      local_e4 = &local_cc;
      in_ECX[0x1c7] = in_ECX[0x1c9];
      local_cc = (undefined1 *)0x4;
      Timer_CaptureTimestamp();
      puVar5 = DAT_0153d6b0;
      bVar6 = DAT_0153d6b0 == (undefined *)0x0;
      in_ECX[0x20] = 6;
      if (bVar6) {
        local_e4 = (undefined1 **)0x64e47d;
        FUN_00633280();
        local_e4 = (undefined1 **)0x64e484;
        w_EnterCriticalSection();
        if (DAT_0153d6b0 == (undefined *)0x0) {
          if ((DAT_0153d6ac & 1) == 0) {
            DAT_0153d6ac = DAT_0153d6ac | 1;
            local_e4 = (undefined1 **)0xf33cc8;
            local_4 = 0;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153d6b0 = &DAT_0153d6a0;
        }
        puVar5 = DAT_0153d6b0;
        local_e4 = (undefined1 **)0x64e4d2;
        FUN_00633280();
        local_e4 = (undefined1 **)0x64e4d9;
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        local_e4 = *(undefined1 ***)(param_1 + 0x118);
        Log_FormatMessage(puVar5,"%s: join success received from %s",in_ECX[0x1be]);
      }
    }
    else if (iVar1 == 3) {
      puVar5 = DAT_0153d69c;
      if (DAT_0153d69c == (undefined *)0x0) {
        local_e4 = (undefined1 **)0x64e523;
        FUN_00633280();
        local_e4 = (undefined1 **)0x64e52a;
        w_EnterCriticalSection();
        if (DAT_0153d69c == (undefined *)0x0) {
          if ((DAT_0153d6ac & 2) == 0) {
            DAT_0153d6ac = DAT_0153d6ac | 2;
            local_e4 = (undefined1 **)0xf33cc8;
            local_4 = 1;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153d69c = &DAT_0153d690;
        }
        puVar5 = DAT_0153d69c;
        local_e4 = (undefined1 **)0x64e578;
        FUN_00633280();
        local_e4 = (undefined1 **)0x64e57f;
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        local_e4 = *(undefined1 ***)(param_1 + 0x118);
        Log_FormatMessage(puVar5,"%s: join failed received from %s, already joined to server",
                          in_ECX[0x1be]);
      }
      in_ECX[0x20] = 2;
    }
    else {
      if ((iVar1 == 4) || (iVar1 == 5)) {
        in_ECX[0x20] = 3;
        local_e4 = (undefined1 **)0xc;
      }
      else if (iVar1 == 2) {
        in_ECX[0x20] = 3;
        local_e4 = (undefined1 **)0xd;
      }
      else if (iVar1 == 1) {
        puVar5 = DAT_0153d68c;
        if (DAT_0153d68c == (undefined *)0x0) {
          local_e4 = (undefined1 **)0x64e607;
          FUN_00633280();
          local_e4 = (undefined1 **)0x64e60e;
          w_EnterCriticalSection();
          if (DAT_0153d68c == (undefined *)0x0) {
            if ((DAT_0153d6ac & 4) == 0) {
              DAT_0153d6ac = DAT_0153d6ac | 4;
              local_e4 = (undefined1 **)0xf33cc8;
              local_4 = 2;
              Str_CopyLowerAssign(1);
              local_4 = 0xffffffff;
            }
            DAT_0153d68c = &DAT_0153d680;
          }
          puVar5 = DAT_0153d68c;
          local_e4 = (undefined1 **)0x64e65c;
          FUN_00633280();
          local_e4 = (undefined1 **)0x64e663;
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          local_e4 = *(undefined1 ***)(param_1 + 0x118);
          Log_FormatMessage(puVar5,"%s: join failed received from %s, session full",in_ECX[0x1be]);
        }
        in_ECX[0x20] = 7;
        local_e4 = (undefined1 **)0x5;
      }
      else if (iVar1 == 6) {
        puVar5 = DAT_0153d67c;
        if (DAT_0153d67c == (undefined *)0x0) {
          local_e4 = (undefined1 **)0x64e6bd;
          FUN_00633280();
          local_e4 = (undefined1 **)0x64e6c4;
          w_EnterCriticalSection();
          if (DAT_0153d67c == (undefined *)0x0) {
            if ((DAT_0153d6ac & 8) == 0) {
              DAT_0153d6ac = DAT_0153d6ac | 8;
              local_e4 = (undefined1 **)0xf33cc8;
              local_4 = 3;
              Str_CopyLowerAssign(1);
              local_4 = 0xffffffff;
            }
            DAT_0153d67c = &DAT_0153d670;
          }
          puVar5 = DAT_0153d67c;
          local_e4 = (undefined1 **)0x64e70e;
          FUN_00633280();
          local_e4 = (undefined1 **)0x64e715;
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          local_e4 = *(undefined1 ***)(param_1 + 0x118);
          Log_FormatMessage(puVar5,"%s: join failed received from %s, user banned",in_ECX[0x1be]);
        }
        in_ECX[0x20] = 8;
        local_e4 = (undefined1 **)0x15;
      }
      else {
        puVar5 = DAT_0153d66c;
        if (DAT_0153d66c == (undefined *)0x0) {
          local_e4 = (undefined1 **)0x64e766;
          FUN_00633280();
          local_e4 = (undefined1 **)0x64e76d;
          w_EnterCriticalSection();
          if (DAT_0153d66c == (undefined *)0x0) {
            if ((DAT_0153d6ac & 0x10) == 0) {
              DAT_0153d6ac = DAT_0153d6ac | 0x10;
              local_e4 = (undefined1 **)0xf33cc8;
              local_4 = 4;
              Str_CopyLowerAssign(1);
              local_4 = 0xffffffff;
            }
            DAT_0153d66c = &DAT_0153d660;
          }
          puVar5 = DAT_0153d66c;
          local_e4 = (undefined1 **)0x64e7be;
          FUN_00633280();
          local_e4 = (undefined1 **)0x64e7c5;
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          local_e4 = *(undefined1 ***)(param_1 + 0x118);
          Log_FormatMessage(puVar5,"join failed received from %s, unknown error",in_ECX[0x1be]);
        }
        in_ECX[0x20] = 5;
        local_e4 = (undefined1 **)0xe;
      }
      local_cc = (undefined1 *)&local_e4;
      (**(code **)(*in_ECX + 4))();
    }
    local_e4 = (undefined1 **)0x64e818;
    (**(code **)(*in_ECX + 0x10))();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_cc);
  return;
}



// 0064e850  Netlib::RequestLeaveMessage::ctor_dtor

void __thiscall Netlib::RequestLeaveMessage::ctor_dtor(RequestLeaveMessage *this,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43bbc;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  cVar2 = List_ScanForKey(param_2);
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)List_FindItemByKey(uVar1);
    uVar1 = puVar4[0x2c2];
    cVar2 = Obj_HasActiveSubobjFlag(uVar3);
    if (cVar2 == '\0') {
      local_18 = DAT_0153ceec;
      local_10 = 0;
      local_1c = vftable;
      local_14 = uVar1;
      Net_SerializeAndSendBitstream(&local_1c);
      puVar5 = DAT_0153d6d4;
      if (DAT_0153d6d4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d6d4 == (undefined *)0x0) {
          if ((DAT_0153d6d0 & 1) == 0) {
            DAT_0153d6d0 = DAT_0153d6d0 | 1;
            local_4 = 0;
            Str_CopyLowerAssign(1,"dyconet:status");
            local_4 = 0xffffffff;
          }
          DAT_0153d6d4 = &DAT_0153d6c4;
        }
        puVar5 = DAT_0153d6d4;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) {
        ExceptionList = local_c;
        return;
      }
      if (*(char *)(puVar4 + 1) == '\0') {
        (**(code **)*puVar4)();
      }
      pcVar6 = "Sent request leave message to %s";
    }
    else {
      param_2 = 4;
      PortAddress::ctor_dtor((PortAddress *)this,puVar4,&param_2);
      puVar5 = DAT_0153d6c0;
      if (DAT_0153d6c0 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d6c0 == (undefined *)0x0) {
          if ((DAT_0153d6d0 & 2) == 0) {
            DAT_0153d6d0 = DAT_0153d6d0 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(1,"dyconet:status");
            local_4 = 0xffffffff;
          }
          DAT_0153d6c0 = &DAT_0153d6b4;
        }
        puVar5 = DAT_0153d6c0;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) {
        ExceptionList = local_c;
        return;
      }
      if (*(char *)(puVar4 + 1) == '\0') {
        (**(code **)*puVar4)();
      }
      pcVar6 = "Booting %s from the dyconet; no pipe to client to request graceful leave";
    }
    Log_FormatMessage(puVar5,pcVar6,puVar4 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 0064ea40  Session_HandleBootRequest

/* AI name (high): Handles boot request, logs unknown target */

void Session_HandleBootRequest(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined *puVar5;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43c26;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  if (in_ECX[0x1a] == 7) {
    if ((char)in_ECX[0x2be] == '\0') {
      puVar5 = DAT_0153d6f4;
      if (DAT_0153d6f4 == (undefined *)0x0) {
        FUN_00633280(uVar2);
        w_EnterCriticalSection();
        if (DAT_0153d6f4 == (undefined *)0x0) {
          if ((DAT_0153d724 & 8) == 0) {
            DAT_0153d724 = DAT_0153d724 | 8;
            local_4 = 3;
            Str_CopyLowerAssign(2,"dyconet:status");
            local_4 = 0xffffffff;
          }
          DAT_0153d6f4 = &DAT_0153d6e8;
        }
        puVar5 = DAT_0153d6f4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,
                          "%s: we are not the authority but someone is trying to tell us to boot someone ... ignoring"
                          ,in_ECX[0x1be]);
      }
    }
    else {
      iVar3 = List_FindEntryByKey48Ptr(param_1 + 0x78);
      if (iVar3 == 0) {
        puVar5 = DAT_0153d704;
        if (DAT_0153d704 == (undefined *)0x0) {
          FUN_00633280(uVar2);
          w_EnterCriticalSection();
          if (DAT_0153d704 == (undefined *)0x0) {
            if ((DAT_0153d724 & 4) == 0) {
              DAT_0153d724 = DAT_0153d724 | 4;
              local_4 = 2;
              Str_CopyLowerAssign(2,"dyconet:status");
              local_4 = 0xffffffff;
            }
            DAT_0153d704 = &DAT_0153d6f8;
          }
          puVar5 = DAT_0153d704;
          FUN_00633280(uVar2);
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          Log_FormatMessage(puVar5,"%s: we don\'t know who is being asked to be booted ... ignoring"
                            ,in_ECX[0x1be]);
        }
      }
      else if (iVar3 == in_ECX[0x380]) {
        puVar5 = DAT_0153d714;
        if (DAT_0153d714 == (undefined *)0x0) {
          FUN_00633280(uVar2);
          w_EnterCriticalSection();
          if (DAT_0153d714 == (undefined *)0x0) {
            if ((DAT_0153d724 & 2) == 0) {
              DAT_0153d724 = DAT_0153d724 | 2;
              local_4 = 1;
              Str_CopyLowerAssign(3,"dyconet:status");
              local_4 = 0xffffffff;
            }
            DAT_0153d714 = &DAT_0153d708;
          }
          puVar5 = DAT_0153d714;
          FUN_00633280(uVar2);
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          Log_FormatMessage(puVar5,
                            "%s: we are being booted but we are the authority for reason %s, this shouldn\'t happen"
                            ,in_ECX[0x1be],
                            (&PTR_s_not_replicating_with_old_authori_010f58b0)
                            [*(int *)(param_1 + 200)]);
        }
        pcVar1 = *(code **)(*in_ECX + 0x14);
        in_ECX[0x1f] = *(int *)(param_1 + 200);
        local_10 = 10;
        (*pcVar1)(&local_10);
      }
      else {
        puVar5 = DAT_0153d728;
        if (DAT_0153d728 == (undefined *)0x0) {
          FUN_00633280(uVar2);
          w_EnterCriticalSection();
          if (DAT_0153d728 == (undefined *)0x0) {
            if ((DAT_0153d724 & 1) == 0) {
              DAT_0153d724 = DAT_0153d724 | 1;
              local_4 = 0;
              Str_CopyLowerAssign(1,"dyconet:status");
              local_4 = 0xffffffff;
            }
            DAT_0153d728 = &DAT_0153d718;
          }
          puVar5 = DAT_0153d728;
          FUN_00633280(uVar2);
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          iVar3 = in_ECX[0x1be];
          uVar4 = Obj_ReleaseIfUnset((&PTR_s_not_replicating_with_old_authori_010f58b0)
                                     [*(int *)(param_1 + 200)]);
          Log_FormatMessage(puVar5,"%s: boot requested to boot client %s for reason %s",iVar3,uVar4)
          ;
        }
        Netlib::PortAddress::ctor_dtor();
      }
    }
  }
  else {
    puVar5 = DAT_0153d6e4;
    if (DAT_0153d6e4 == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d6e4 == (undefined *)0x0) {
        if ((DAT_0153d724 & 0x10) == 0) {
          DAT_0153d724 = DAT_0153d724 | 0x10;
          local_4 = 4;
          Str_CopyLowerAssign(2,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d6e4 = &DAT_0153d6d8;
      }
      puVar5 = DAT_0153d6e4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      Log_FormatMessage(puVar5,"someone is booting us but we are not connected ... ignoring");
    }
  }
  ExceptionList = local_c;
  return;
}



// 0064edf0  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor

void __thiscall
Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
          (DyconetHiveTransactionRequestMessage *this,undefined4 *param_2)

{
  void *pvVar1;
  char cVar2;
  undefined *puVar3;
  float10 fVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43c82;
  local_c = ExceptionList;
  pvVar1 = this[0xc4].ownedObj_10;
  if (((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x1)) && (pvVar1 != (void *)0x2)) {
    return;
  }
  ExceptionList = &local_c;
  if (this[0x8c].base.field_0x8 != '\0') {
    Dyconet_AuthorizeTransaction(param_2);
    ExceptionList = local_c;
    return;
  }
  uVar6 = *(undefined4 *)((int)this[0xa2].base.base.vftable + 0xb08);
  cVar2 = Obj_HasActiveSubobjFlag(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  if (cVar2 == '\0') {
    fVar4 = (float10)RingBuf_GetFillFraction();
    if ((float10)0.5 <= fVar4) {
      local_1c = DAT_0153cedc;
      local_14 = 0;
      local_20 = vftable;
      local_10 = param_2;
      local_4 = 0;
      local_18 = uVar6;
      Net_SerializeAndSendBitstream(&local_20);
      puVar3 = DAT_0153d75c;
      if (DAT_0153d75c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d75c == (undefined *)0x0) {
          if ((DAT_0153d758 & 1) == 0) {
            DAT_0153d758 = DAT_0153d758 | 1;
            local_4._0_1_ = 1;
            Str_CopyLowerAssign(1,"dyconet:hive");
            local_4 = (uint)local_4._1_3_ << 8;
          }
          DAT_0153d75c = &DAT_0153d74c;
        }
        puVar3 = DAT_0153d75c;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        Log_FormatMessage(puVar3,"sent \'%s\' transaction request to server",
                          *(undefined4 *)(param_2[2] + 8));
      }
      local_4 = 0xffffffff;
      local_20 = vftable;
      if (local_10 == (undefined4 *)0x0) {
        ExceptionList = local_c;
        return;
      }
      (**(code **)*local_10)(1);
      ExceptionList = local_10;
      return;
    }
    puVar3 = DAT_0153d748;
    if (DAT_0153d748 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d748 == (undefined *)0x0) {
        if ((DAT_0153d758 & 2) == 0) {
          DAT_0153d758 = DAT_0153d758 | 2;
          local_4 = 2;
          Str_CopyLowerAssign(2,"dyconet:hive");
          local_4 = 0xffffffff;
        }
        DAT_0153d748 = &DAT_0153d73c;
      }
      puVar3 = DAT_0153d748;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    uVar6 = *(undefined4 *)(param_2[2] + 8);
    pcVar5 = "unable to send \'%s\' transaction request to server: capacity is less then half";
  }
  else {
    puVar3 = DAT_0153d738;
    if (DAT_0153d738 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d738 == (undefined *)0x0) {
        if ((DAT_0153d758 & 4) == 0) {
          DAT_0153d758 = DAT_0153d758 | 4;
          local_4 = 3;
          Str_CopyLowerAssign(2,"dyconet:hive");
          local_4 = 0xffffffff;
        }
        DAT_0153d738 = &DAT_0153d72c;
      }
      puVar3 = DAT_0153d738;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    uVar6 = *(undefined4 *)(param_2[2] + 8);
    pcVar5 = "unable to send \'%s\' transaction request to server: pipe is stopped";
  }
  Log_FormatMessage(puVar3,pcVar5,uVar6);
  ExceptionList = local_c;
  return;
}



// 0064f0b0  Netlib::DyconetConnection::vf18

void __thiscall Netlib::DyconetConnection::vf18(DyconetConnection *this)

{
  StartReplicationRequestMessage *pSVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_1e0;
  undefined4 local_1dc;
  int local_1d8;
  int local_1d4;
  undefined **local_1d0;
  undefined1 local_1cc;
  undefined4 local_18c;
  undefined **local_188;
  undefined1 local_184;
  int local_144;
  int local_140;
  int local_13c;
  int local_ec;
  int local_e8;
  DyconetConnectionIdentifier local_e0;
  undefined8 local_78;
  ushort local_70;
  undefined1 local_64;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar6 = DAT_0153d7a0;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43cd8;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_1e0;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1f0U;
  ExceptionList = &local_c;
  bVar8 = DAT_0153d7a0 == (undefined *)0x0;
  this->field_af8 = 1;
  if (bVar8) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_0153d7a0 == (undefined *)0x0) {
      if ((DAT_0153d79c & 1) == 0) {
        DAT_0153d79c = DAT_0153d79c | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d7a0 = &DAT_0153d790;
    }
    puVar6 = DAT_0153d7a0;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    Log_FormatMessage(puVar6,"%s: assuming authority",this->name);
  }
  iVar7 = this->field_ca8;
  Obj_SetFlag1B1(0);
  local_ec = this->field_c04;
  local_e8 = this->field_c08;
  iVar5 = this->field_c00;
  Copy_StateFromSource(&this->vftable_cac);
  if (this == (DyconetConnection *)0xfffff248) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = &this->field_dfc;
  }
  this->field_c54 = *piVar3;
  this->field_c14 = 0;
  if (this == (DyconetConnection *)0xfffff298) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = &this->field_db0;
  }
  this->field_ca0 = *piVar3;
  this->field_ca4 = piVar3[1];
  this->field_c5c = 0;
  this->field_ca8 = this->field_e00;
  Obj_SetFlag1B1(1);
  this->field_bfc = 4;
  this->field_bbc = 0;
  if (this->field_f64 != 0) {
    puVar6 = DAT_0153d78c;
    if (DAT_0153d78c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d78c == (undefined *)0x0) {
        if ((DAT_0153d79c & 2) == 0) {
          DAT_0153d79c = DAT_0153d79c | 2;
          local_4 = 1;
          Str_CopyLowerAssign(1,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d78c = &DAT_0153d780;
      }
      puVar6 = DAT_0153d78c;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      Log_FormatMessage(puVar6,"%s: removing old authority, migration with leave requested",
                        this->name);
    }
    DyconetConnectionIdentifier::ctor_dtor(&local_e0);
    local_70 = this->field_ae4;
    local_78 = *(undefined8 *)this->field_adc;
    if (iVar7 == -0x48) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(iVar7 + 0x90);
    }
    local_1c = puVar4[1];
    local_20 = *puVar4;
    local_144 = local_e8;
    local_13c = local_ec;
    local_64 = 0;
    local_18 = 0;
    local_184 = 0;
    local_188 = PortAddress::vftable;
    local_140 = iVar5;
    Messenger_SendAndLog(&local_e0,&local_188);
    Net_RemoveClientAndNotify(iVar7);
  }
  iVar7 = *(int *)((int)this->field_e28 + 8);
  iVar5 = *(int *)(iVar7 + 0x18c);
  iVar7 = iVar7 + 0x194;
  local_1e0 = iVar7;
  if (iVar5 != iVar7) {
    do {
      pSVar1 = *(StartReplicationRequestMessage **)(iVar5 + 0xb8);
      iVar5 = *(int *)(iVar5 + 0xbc);
      if (pSVar1->field_0x1b0 == '\0') {
        if (*(int *)&pSVar1[1].base.field_0xa == 1) {
          StartReplicationRequestMessage::ctor_dtor(pSVar1);
        }
        else {
          puVar6 = DAT_0153d77c;
          if (DAT_0153d77c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d77c == (undefined *)0x0) {
              if ((DAT_0153d79c & 4) == 0) {
                DAT_0153d79c = DAT_0153d79c | 4;
                local_4 = 2;
                Str_CopyLowerAssign(1,"migration");
                local_4 = 0xffffffff;
              }
              DAT_0153d77c = &DAT_0153d770;
            }
            puVar6 = DAT_0153d77c;
            FUN_00633280();
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            Log_FormatMessage(puVar6,"%s: booting %s due to failure to migrate",this->name,
                              *(undefined4 *)&pSVar1->field_0x1a0);
          }
          local_1dc = 3;
          PortAddress::ctor_dtor((PortAddress *)this,pSVar1,&local_1dc);
          iVar7 = local_1e0;
        }
      }
    } while (iVar5 != iVar7);
  }
  puVar6 = DAT_0153d76c;
  bVar8 = DAT_0153d76c == (undefined *)0x0;
  this->field_e78 = 0;
  local_18c = 0;
  local_1cc = 0;
  local_1d0 = DyconetConnectionIndex::vftable;
  this->field_e38 = 0;
  if (bVar8) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d76c == (undefined *)0x0) {
      if ((DAT_0153d79c & 8) == 0) {
        DAT_0153d79c = DAT_0153d79c | 8;
        local_4 = 3;
        Str_CopyLowerAssign(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d76c = &DAT_0153d760;
    }
    puVar6 = DAT_0153d76c;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    Log_FormatMessage(puVar6,"%s: waiting for client replication to start",this->name);
  }
  this->field_f60 = 0xb;
  w_timeGetTime(&local_1d8);
  this->field_f68 = local_1d8;
  this->field_f6c = local_1d4;
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_1e0);
  return;
}



// 0064f590  Timer_ComputeTimeout

/* AI name (med): computes timeout from counters */

int Timer_ComputeTimeout(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0xe00) + 0x1c4);
  if (iVar3 != 0) {
    iVar3 = iVar3 + -1;
  }
  iVar1 = Count_ActiveSessionEntries();
  iVar2 = FUN_006632f0();
  return iVar2 * (iVar3 - iVar1) * 0xf0 + iVar1 * 50000;
}



// 0064f5d0  Net_UpdateBandwidthControl

/* AI name (high): Dynamic bandwidth control; logs target increase in kbps */

void Net_UpdateBandwidthControl(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  undefined *puVar4;
  bool bVar5;
  uint uStack_40;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e43d72;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((in_ECX[0x39f] == 2) && ((char)in_ECX[0x2be] != '\0')) &&
     (cVar1 = (**(code **)(*in_ECX + 0x20))(), cVar1 != '\0')) {
    if ((char)in_ECX[0x3b6] != '\0') goto LAB_0064f64b;
    Net_StartBandwidthControl();
  }
  else {
    if ((char)in_ECX[0x3b6] == '\0') {
      ExceptionList = local_c;
      return;
    }
    Dyconet_StopBandwidthControl();
  }
  if ((char)in_ECX[0x3b6] == '\0') {
    ExceptionList = local_c;
    return;
  }
LAB_0064f64b:
  uStack_40 = *(uint *)(in_ECX[0x380] + 0x1c4);
  if (uStack_40 != 0) {
    uStack_40 = uStack_40 - 1;
  }
  if ((in_ECX[0x3b8] != 0) || (in_ECX[0x3b9] != -0x80000000)) {
    if (in_ECX[0x3a0] == 3) {
      if ((in_ECX[0x3ba] == 0) && (in_ECX[0x3bb] == -0x80000000)) {
        in_ECX[0x3ba] = in_ECX[0x1c4];
        in_ECX[0x3bb] = in_ECX[0x1c5];
      }
      else if (120000 < (uint)(in_ECX[0x1c4] - in_ECX[0x3ba])) {
        if (in_ECX[0x3a7] == 0) {
          if ((uint)in_ECX[0x3b7] <= (uint)in_ECX[0x3a6]) {
            w__time64();
            Bandwidth_AddOutboundReport();
          }
          iVar3 = Class_GetField4();
          in_ECX[0x3b7] = iVar3;
          cVar1 = Stats_IsHitRatioBelow10();
          if (cVar1 != '\0') {
            iVar3 = Obj_GetOffsetPlus16000();
            in_ECX[0x3b7] = iVar3;
          }
          puVar4 = DAT_0153d814;
          if (DAT_0153d814 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d814 == (undefined *)0x0) {
              if ((DAT_0153d810 & 1) == 0) {
                DAT_0153d810 = DAT_0153d810 | 1;
                uStack_4 = 0;
                Str_CopyLowerAssign();
                uStack_4 = 0xffffffff;
              }
              DAT_0153d814 = &DAT_0153d804;
            }
            puVar4 = DAT_0153d814;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
            Log_FormatMessage(puVar4,"%s: dynamic bandwidth control target increased to %dkbps");
          }
        }
        puVar4 = DAT_0153d800;
        bVar5 = DAT_0153d800 == (undefined *)0x0;
        in_ECX[0x3b8] = 0;
        in_ECX[0x3b9] = -0x80000000;
        if (bVar5) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153d800 == (undefined *)0x0) {
            if ((DAT_0153d810 & 2) == 0) {
              DAT_0153d810 = DAT_0153d810 | 2;
              uStack_4 = 1;
              Str_CopyLowerAssign();
              uStack_4 = 0xffffffff;
            }
            DAT_0153d800 = &DAT_0153d7f4;
          }
          puVar4 = DAT_0153d800;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          Log_FormatMessage(puVar4,
                            "%s: dynamic bandwidth control period finished with %d recoveries");
        }
      }
    }
    else {
      in_ECX[0x3ba] = 0;
      in_ECX[0x3bb] = -0x80000000;
    }
    uVar2 = Timer_ComputeTimeout();
    if (uVar2 < (uint)in_ECX[0x3a6]) {
      puVar4 = DAT_0153d7f0;
      if (DAT_0153d7f0 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d7f0 == (undefined *)0x0) {
          if ((DAT_0153d810 & 4) == 0) {
            DAT_0153d810 = DAT_0153d810 | 4;
            uStack_4 = 2;
            Str_CopyLowerAssign();
            uStack_4 = 0xffffffff;
          }
          DAT_0153d7f0 = &DAT_0153d7e4;
        }
        puVar4 = DAT_0153d7f0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        Log_FormatMessage(puVar4);
      }
      in_ECX[0x3b8] = 0;
      in_ECX[0x3b9] = -0x80000000;
    }
    if (uStack_40 < 5) {
      puVar4 = DAT_0153d7e0;
      if (DAT_0153d7e0 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d7e0 == (undefined *)0x0) {
          if ((DAT_0153d810 & 8) == 0) {
            DAT_0153d810 = DAT_0153d810 | 8;
            uStack_4 = 3;
            Str_CopyLowerAssign();
            uStack_4 = 0xffffffff;
          }
          DAT_0153d7e0 = &DAT_0153d7d4;
        }
        puVar4 = DAT_0153d7e0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        Log_FormatMessage(puVar4);
      }
      in_ECX[0x3b8] = 0;
      in_ECX[0x3b9] = -0x80000000;
    }
    if (4 < (uint)in_ECX[0x3a7]) {
      w__time64();
      Bandwidth_AddOutboundReport();
      iVar3 = Class_GetField4();
      in_ECX[0x3b9] = -0x80000000;
      puVar4 = DAT_0153d7d0;
      bVar5 = DAT_0153d7d0 == (undefined *)0x0;
      in_ECX[0x3b7] = iVar3;
      in_ECX[0x3b8] = 0;
      if (bVar5) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d7d0 == (undefined *)0x0) {
          if ((DAT_0153d810 & 0x10) == 0) {
            DAT_0153d810 = DAT_0153d810 | 0x10;
            uStack_4 = 4;
            Str_CopyLowerAssign();
            uStack_4 = 0xffffffff;
          }
          DAT_0153d7d0 = &DAT_0153d7c4;
        }
        puVar4 = DAT_0153d7d0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        Log_FormatMessage(puVar4,
                          "%s: dynamic bandwidth control period failed, too many recoveries, dynamic bandwidth control target set to %dkbps"
                         );
      }
    }
  }
  if ((in_ECX[0x3b8] == 0) && (in_ECX[0x3b9] == -0x80000000)) {
    if (uStack_40 < 5) {
      if ((in_ECX[0x3a0] != 4) || (in_ECX[0x3a6] != 60000)) {
        in_ECX[0x3a2] = 60000;
        in_ECX[0x3a6] = 60000;
        in_ECX[0x3a8] = 60000;
        Net_SetRecoveryState();
        puVar4 = DAT_0153d7c0;
        bVar5 = DAT_0153d7c0 == (undefined *)0x0;
        in_ECX[0x3a9] = 0;
        in_ECX[0x3aa] = 0;
        *(undefined1 *)(in_ECX + 0x3ab) = 0;
        *(undefined1 *)(in_ECX + 0x3ae) = 0;
        if (bVar5) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153d7c0 == (undefined *)0x0) {
            if ((DAT_0153d810 & 0x20) == 0) {
              DAT_0153d810 = DAT_0153d810 | 0x20;
              uStack_4 = 5;
              Str_CopyLowerAssign();
              uStack_4 = 0xffffffff;
            }
            DAT_0153d7c0 = &DAT_0153d7b4;
          }
          puVar4 = DAT_0153d7c0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          Log_FormatMessage(puVar4,
                            "%s: dynamic bandwidth control setting bandwidth to fixed at %dkbps");
          ExceptionList = local_c;
          return;
        }
      }
    }
    else {
      iVar3 = Timer_ComputeTimeout();
      if (iVar3 != 0) {
        Net_SetTargetBandwidth();
        puVar4 = DAT_0153d7b0;
        bVar5 = DAT_0153d7b0 == (undefined *)0x0;
        in_ECX[0x3ba] = 0;
        in_ECX[0x3bb] = -0x80000000;
        in_ECX[0x3b8] = in_ECX[0x1c4];
        in_ECX[0x3b9] = in_ECX[0x1c5];
        if (bVar5) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153d7b0 == (undefined *)0x0) {
            if ((DAT_0153d810 & 0x40) == 0) {
              DAT_0153d810 = DAT_0153d810 | 0x40;
              uStack_4 = 6;
              Str_CopyLowerAssign();
              uStack_4 = 0xffffffff;
            }
            DAT_0153d7b0 = &DAT_0153d7a4;
          }
          puVar4 = DAT_0153d7b0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          Log_FormatMessage(puVar4);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0064fd30  Net_UpdateBandwidthEstimate

/* AI name (high): updates known good and bad bandwidth, logs kbps */

void Net_UpdateBandwidthEstimate(void)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  undefined *puVar8;
  bool bVar9;
  undefined1 local_1e [2];
  uint local_1c;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar8 = DAT_0153d858;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43dc8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(local_1e + -0x12);
  ExceptionList = &local_c;
  if ((*(char *)(in_ECX + 0xef0) != '\0') && (*(char *)(in_ECX + 0xef1) == '\0')) {
    uVar6 = *(uint *)(in_ECX + 0xea8);
    if ((uVar6 != 0) && (*(uint *)(in_ECX + 0xf00) < uVar6)) {
      bVar9 = DAT_0153d858 == (undefined *)0x0;
      *(uint *)(in_ECX + 0xf00) = uVar6;
      if (bVar9) {
        FUN_00633280(uVar5);
        w_EnterCriticalSection();
        if (DAT_0153d858 == (undefined *)0x0) {
          if ((DAT_0153d854 & 1) == 0) {
            DAT_0153d854 = DAT_0153d854 | 1;
            local_4 = 0;
            Str_CopyLowerAssign(1,"dyconet:bandwidth-test");
            local_4 = 0xffffffff;
          }
          DAT_0153d858 = &DAT_0153d848;
        }
        puVar8 = DAT_0153d858;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
        Log_FormatMessage(puVar8,"bandwidth test new known good %d kbps",
                          *(uint *)(in_ECX + 0xf00) / 1000);
      }
    }
    puVar8 = DAT_0153d844;
    uVar6 = *(uint *)(in_ECX + 0xea4);
    if ((uVar6 != 0) && ((*(uint *)(in_ECX + 0xf04) == 0 || (uVar6 < *(uint *)(in_ECX + 0xf04))))) {
      bVar9 = DAT_0153d844 == (undefined *)0x0;
      *(uint *)(in_ECX + 0xf04) = uVar6;
      if (bVar9) {
        FUN_00633280(uVar5);
        w_EnterCriticalSection();
        if (DAT_0153d844 == (undefined *)0x0) {
          if ((DAT_0153d854 & 2) == 0) {
            DAT_0153d854 = DAT_0153d854 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(1,"dyconet:bandwidth-test");
            local_4 = 0xffffffff;
          }
          DAT_0153d844 = &DAT_0153d838;
        }
        puVar8 = DAT_0153d844;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
        Log_FormatMessage(puVar8,"bandwidth test new known bad %d kbps",
                          *(uint *)(in_ECX + 0xf04) / 1000);
      }
    }
    puVar8 = DAT_0153d834;
    uVar6 = *(uint *)(in_ECX + 0xf04);
    if ((uVar6 != 0) && (uVar1 = *(uint *)(in_ECX + 0xf00), uVar1 != 0)) {
      fVar3 = (float)(int)uVar1;
      if ((int)uVar1 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_1c = (uint)(longlong)ROUND(fVar3 * 0.9);
      if (local_1c < uVar6) {
        if (uVar6 < uVar1) {
          *(uint *)(in_ECX + 0xf00) = uVar6;
        }
        if (*(int *)(in_ECX + 0xe80) == 2) {
          Bandwidth_LogTestResults(*(undefined4 *)(in_ECX + 0xf00),uVar6);
          *(undefined1 *)(in_ECX + 0xef1) = 1;
        }
      }
      else {
        bVar9 = DAT_0153d834 == (undefined *)0x0;
        *(undefined4 *)(in_ECX + 0xf00) = 0;
        *(undefined4 *)(in_ECX + 0xf04) = 0;
        *(undefined4 *)(in_ECX + 0xea4) = 0;
        *(undefined4 *)(in_ECX + 0xea8) = 0;
        if (bVar9) {
          FUN_00633280(uVar5);
          w_EnterCriticalSection();
          if (DAT_0153d834 == (undefined *)0x0) {
            if ((DAT_0153d854 & 4) == 0) {
              DAT_0153d854 = DAT_0153d854 | 4;
              local_4 = 2;
              Str_CopyLowerAssign(1,"dyconet:bandwidth-test");
              local_4 = 0xffffffff;
            }
            DAT_0153d834 = &DAT_0153d828;
          }
          puVar8 = DAT_0153d834;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
          Log_FormatMessage(puVar8,
                            "known good (%d) is too far above known bad (%d), setting known good and bad back to zero"
                            ,*(undefined4 *)(in_ECX + 0xf00),*(undefined4 *)(in_ECX + 0xf04));
        }
      }
    }
    if (*(char *)(in_ECX + 0xef1) == '\0') {
      uVar5 = Timer_ComputeTimeout();
      if (uVar5 < *(uint *)(in_ECX + 0xe98)) {
        puVar8 = DAT_0153d824;
        if (DAT_0153d824 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153d824 == (undefined *)0x0) {
            if ((DAT_0153d854 & 8) == 0) {
              DAT_0153d854 = DAT_0153d854 | 8;
              local_4 = 3;
              Str_CopyLowerAssign(1,"dyconet:bandwidth-test");
              local_4 = 0xffffffff;
            }
            DAT_0153d824 = &DAT_0153d818;
          }
          puVar8 = DAT_0153d824;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
          Log_FormatMessage(puVar8,"cancelling bandwidth test, not enough communication partners");
        }
        *(undefined1 *)(in_ECX + 0xef1) = 1;
      }
      if ((*(char *)(in_ECX + 0xef1) == '\0') && (*(int *)(in_ECX + 0xe80) == 3)) {
        if (*(uint *)(in_ECX + 0xe98) == uVar5) {
          Bandwidth_LogTestResults(*(undefined4 *)(in_ECX + 0xea8),0);
          *(undefined1 *)(in_ECX + 0xef1) = 1;
        }
        else {
          uVar6 = *(int *)(in_ECX + 0xf08) + *(uint *)(in_ECX + 0xe98);
          if (uVar5 < uVar6) {
            uVar6 = uVar5;
          }
          Net_SetTargetBandwidth(uVar6);
        }
      }
    }
  }
  if (*(int *)(in_ECX + 0x68) == 7) {
    iVar2 = *(int *)(in_ECX + 0xe00);
    Arr_GetBestEntryOrDefault(&iStack_14);
    iVar4 = DAT_0153df28;
    iVar7 = Obj_GetDefaultOrNodeValue();
    if ((((*(int *)(iVar2 + 0x1e8) != iStack_14) || (*(int *)(iVar2 + 0x1ec) != iStack_10)) ||
        (*(int *)(iVar2 + 0x1f0) != iVar4)) || (*(int *)(iVar2 + 500) != iVar7)) {
      Net_CreateNetworkAddress_00646a00(iVar2 + 0x98,iVar4,&iStack_14,iVar7);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00650063  Dyconet_CancelBandwidthTest

/* AI name (high): cancels bandwidth test, logs reason string */

void Dyconet_CancelBandwidthTest(void)

{
  int iVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  int unaff_EBX;
  uint unaff_EBP;
  int unaff_ESI;
  bool in_ZF;
  undefined4 uStack00000020;
  int in_stack_00000024;
  void *in_stack_00000028;
  
  if (in_ZF) {
    DAT_0153d854 = DAT_0153d854 | in_EAX;
    Str_CopyLowerAssign(1,"dyconet:bandwidth-test");
  }
  DAT_0153d824 = &DAT_0153d818;
  FUN_00633280();
  w_LeaveCriticalSection();
  if (*(int *)(DAT_0153d81c + 0x20c) <= DAT_0153d820) {
    Log_FormatMessage(&DAT_0153d818,"cancelling bandwidth test, not enough communication partners");
  }
  *(undefined1 *)(unaff_ESI + 0xef1) = 1;
  if ((*(char *)(unaff_ESI + 0xef1) == '\0') && (*(int *)(unaff_ESI + 0xe80) == unaff_EBX)) {
    if (*(uint *)(unaff_ESI + 0xe98) == unaff_EBP) {
      Bandwidth_LogTestResults(*(undefined4 *)(unaff_ESI + 0xea8),0);
      *(undefined1 *)(unaff_ESI + 0xef1) = 1;
    }
    else {
      uVar3 = *(int *)(unaff_ESI + 0xf08) + *(uint *)(unaff_ESI + 0xe98);
      if (unaff_EBP < uVar3) {
        uVar3 = unaff_EBP;
      }
      Net_SetTargetBandwidth(uVar3);
    }
  }
  if (*(int *)(unaff_ESI + 0x68) == 7) {
    iVar1 = *(int *)(unaff_ESI + 0xe00);
    Arr_GetBestEntryOrDefault(&uStack00000020);
    iVar2 = DAT_0153df28;
    iVar4 = Obj_GetDefaultOrNodeValue();
    if ((((*(int *)(iVar1 + 0x1e8) != uStack00000020) ||
         (*(int *)(iVar1 + 0x1ec) != in_stack_00000024)) || (*(int *)(iVar1 + 0x1f0) != iVar2)) ||
       (*(int *)(iVar1 + 500) != iVar4)) {
      Net_CreateNetworkAddress_00646a00(iVar1 + 0x98,iVar2,&uStack00000020,iVar4);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
    }
  }
  ExceptionList = in_stack_00000028;
  return;
}



// 00650075  Dyconet_SendHiveRequestIfChanged

/* AI name (med): Sends hive transaction request when state differs */

void Dyconet_SendHiveRequestIfChanged(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000024;
  int in_stack_00000028;
  void *in_stack_0000002c;
  
  Str_CopyLowerAssign(1);
  DAT_0153d824 = unaff_EDI;
  FUN_00633280();
  w_LeaveCriticalSection();
  if (*(int *)(*(int *)(unaff_EDI + 4) + 0x20c) <= *(int *)(unaff_EDI + 8)) {
    Log_FormatMessage();
  }
  *(undefined1 *)(unaff_ESI + 0xef1) = 1;
  if ((*(char *)(unaff_ESI + 0xef1) == '\0') && (*(int *)(unaff_ESI + 0xe80) == unaff_EBX)) {
    if (*(int *)(unaff_ESI + 0xe98) == unaff_EBP) {
      Bandwidth_LogTestResults(*(undefined4 *)(unaff_ESI + 0xea8));
      *(undefined1 *)(unaff_ESI + 0xef1) = 1;
    }
    else {
      Net_SetTargetBandwidth();
    }
  }
  if (*(int *)(unaff_ESI + 0x68) == 7) {
    iVar1 = *(int *)(unaff_ESI + 0xe00);
    Arr_GetBestEntryOrDefault();
    iVar2 = DAT_0153df28;
    iVar3 = Obj_GetDefaultOrNodeValue();
    if ((((*(int *)(iVar1 + 0x1e8) != uStack00000024) ||
         (*(int *)(iVar1 + 0x1ec) != in_stack_00000028)) || (*(int *)(iVar1 + 0x1f0) != iVar2)) ||
       (*(int *)(iVar1 + 500) != iVar3)) {
      Net_CreateNetworkAddress_00646a00(iVar1 + 0x98,iVar2,&uStack00000024);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor();
    }
  }
  ExceptionList = in_stack_0000002c;
  return;
}



// 00650190  Netlib::SetVoiceDestinationsMessage::vf02_dup

void __thiscall Netlib::SetVoiceDestinationsMessage::vf02_dup(SetVoiceDestinationsMessage *this)

{
  Migration_HandleAuthorityMsg_0064d7b0(this);
  return;
}



// 006501b0  Net_UpdateMigrationState
// (thunk/external - skipped)

// 006501c0  Netlib::TransferAuthorityResponseMessage::ctor_dtor

void __thiscall
Netlib::TransferAuthorityResponseMessage::ctor_dtor(TransferAuthorityResponseMessage *this)

{
  Moniker *pMVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  void *pvVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  bool bVar14;
  char *pcVar15;
  Moniker *pMStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_108 [3];
  char cStack_105;
  undefined1 *local_104;
  undefined4 *local_100;
  undefined1 *local_fc;
  undefined1 local_f8 [4];
  undefined1 auStack_f4 [8];
  char local_ec [4];
  undefined1 local_e8 [8];
  undefined1 local_e0 [4];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [20];
  undefined1 auStack_b8 [28];
  char acStack_9c [4];
  undefined1 auStack_98 [136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43ec2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_108;
  uStack_11c = DAT_01106d90 ^ (uint)(auStack_108 + -0x10);
  ExceptionList = &local_c;
  if (this->field_68 == 0) {
    pMStack_120 = (Moniker *)0x650209;
    Net_MarkMigrationDone();
  }
  pMStack_120 = (Moniker *)(auStack_b8 + 0x14);
  w_timeGetTime();
  pvVar9 = (void *)(auStack_b8._20_4_ - this->field_f68);
  local_ec[0] = '\0';
  local_ec[1] = '\0';
  local_ec[2] = '\0';
  local_ec[3] = '\0';
  auStack_f4._4_4_ = pvVar9;
  if (this->field_f60 == 2) {
    pMStack_120 = (Moniker *)&this->field_0xf10;
    cVar7 = List_HasEntryByKey48();
    if (cVar7 != '\0') {
      pMStack_120 = (Moniker *)&this->field_0xf10;
      local_100 = (undefined4 *)List_FindEntryByKey48Ptr();
      fVar6 = (float)(int)pvVar9;
      if ((int)pvVar9 < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      local_f8 = (undefined1  [4])pvVar9;
      if (fVar6 <= 10000.0) {
        iVar11 = *(int *)((int)this->field_e28 + 8);
        iVar8 = *(int *)(iVar11 + 0x18c);
        iVar11 = iVar11 + 0x194;
        bVar14 = true;
        if (iVar8 != iVar11) {
          do {
            piVar2 = (int *)(iVar8 + 0xb8);
            iVar8 = *(int *)(iVar8 + 0xbc);
            if ((*(char *)(*piVar2 + 0x1b0) == '\0') &&
               ((*(uint *)(*piVar2 + 0x1c0) & 1 << ((byte)local_100[0x37] & 0x1f)) == 0)) {
              bVar14 = false;
            }
          } while (iVar8 != iVar11);
          if (!bVar14) goto LAB_006506df;
        }
        puVar13 = DAT_0153d928;
        if (DAT_0153d928 == (undefined *)0x0) {
          pMStack_120 = (Moniker *)0x65037b;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x650382;
          w_EnterCriticalSection();
          if (DAT_0153d928 == (undefined *)0x0) {
            if ((DAT_0153d938 & 2) == 0) {
              DAT_0153d938 = DAT_0153d938 | 2;
              pMStack_120 = (Moniker *)0xf34508;
              local_4 = 1;
              Str_CopyLowerAssign(2);
              local_4 = 0xffffffff;
            }
            DAT_0153d928 = &DAT_0153d91c;
          }
          puVar13 = DAT_0153d928;
          pMStack_120 = (Moniker *)0x6503d0;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x6503d7;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
          pMStack_120 = (Moniker *)this->field_6f8;
          pcVar15 = 
          "%s: all clients have connectivity with hew authority, we can now stop replication";
          goto LAB_006503f1;
        }
      }
      else {
        puVar13 = DAT_0153d93c;
        if (DAT_0153d93c == (undefined *)0x0) {
          pMStack_120 = (Moniker *)0x650298;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x65029f;
          w_EnterCriticalSection();
          if (DAT_0153d93c == (undefined *)0x0) {
            if ((DAT_0153d938 & 1) == 0) {
              DAT_0153d938 = DAT_0153d938 | 1;
              pMStack_120 = (Moniker *)0xf34508;
              local_4 = 0;
              Str_CopyLowerAssign(2);
              local_4 = 0xffffffff;
            }
            DAT_0153d93c = &DAT_0153d92c;
          }
          puVar13 = DAT_0153d93c;
          pMStack_120 = (Moniker *)0x6502e9;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x6502f0;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
          pMStack_120 = (Moniker *)this->field_6f8;
          pcVar15 = 
          "%s: we have given up waiting for all clients to get connectivity with new authority, we will now stop replication and boot clients that don\'t have connectivity"
          ;
LAB_006503f1:
          Log_FormatMessage(puVar13,pcVar15);
        }
      }
      pMStack_120 = (Moniker *)(local_e8 + 4);
      local_e8[4] = '\x03';
      local_e8[5] = '\0';
      local_e8[6] = '\0';
      local_e8[7] = '\0';
      Timer_StampNow();
      local_104 = *(undefined1 **)((int)this->field_e28 + 8);
      puVar12 = *(undefined1 **)(local_104 + 0x18c);
      puVar10 = local_104 + 0x194;
      if (puVar12 != puVar10) {
        do {
          puVar3 = *(undefined4 **)(puVar12 + 0xb8);
          puVar12 = *(undefined1 **)(puVar12 + 0xbc);
          local_fc = puVar12;
          if (*(char *)(puVar3 + 0x6c) == '\0') {
            pMStack_120 = (Moniker *)0x650454;
            cVar7 = Obj_GetFlagB16();
            if (cVar7 == '\0') {
              puVar13 = DAT_0153d918;
              if (DAT_0153d918 == (undefined *)0x0) {
                pMStack_120 = (Moniker *)0x65046b;
                FUN_00633280();
                pMStack_120 = (Moniker *)0x650472;
                w_EnterCriticalSection();
                if (DAT_0153d918 == (undefined *)0x0) {
                  if ((DAT_0153d938 & 4) == 0) {
                    DAT_0153d938 = DAT_0153d938 | 4;
                    pMStack_120 = (Moniker *)0xf34508;
                    local_4 = 2;
                    Str_CopyLowerAssign(2);
                    local_4 = 0xffffffff;
                  }
                  DAT_0153d918 = &DAT_0153d90c;
                }
                puVar13 = DAT_0153d918;
                pMStack_120 = (Moniker *)0x6504c3;
                FUN_00633280();
                pMStack_120 = (Moniker *)0x6504ca;
                ::w_LeaveCriticalSection();
              }
              if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
                if (*(char *)(puVar3 + 1) == '\0') {
                  pMStack_120 = (Moniker *)0x6504e9;
                  (**(code **)*puVar3)();
                }
                pMStack_120 = (Moniker *)(puVar3 + 1);
                Log_FormatMessage(puVar13,
                                  "%s: booting %s when starting migration, replication is not running"
                                  ,this->field_6f8);
                puVar12 = local_fc;
              }
              pMStack_120 = (Moniker *)local_e0;
              local_e0[0] = '\0';
              local_e0[1] = '\0';
              local_e0[2] = '\0';
              local_e0[3] = '\0';
            }
            else {
              if ((puVar3[0x70] & 1 << ((byte)local_100[0x37] & 0x1f)) != 0) goto LAB_006505f0;
              puVar13 = DAT_0153d908;
              if (DAT_0153d908 == (undefined *)0x0) {
                pMStack_120 = (Moniker *)0x650543;
                FUN_00633280();
                pMStack_120 = (Moniker *)0x65054a;
                w_EnterCriticalSection();
                if (DAT_0153d908 == (undefined *)0x0) {
                  if ((DAT_0153d938 & 8) == 0) {
                    DAT_0153d938 = DAT_0153d938 | 8;
                    pMStack_120 = (Moniker *)0xf34508;
                    local_4 = 3;
                    Str_CopyLowerAssign(2);
                    local_4 = 0xffffffff;
                  }
                  DAT_0153d908 = &DAT_0153d8fc;
                }
                puVar13 = DAT_0153d908;
                pMStack_120 = (Moniker *)0x65059b;
                FUN_00633280();
                pMStack_120 = (Moniker *)0x6505a2;
                ::w_LeaveCriticalSection();
              }
              if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
                if (*(char *)(puVar3 + 1) == '\0') {
                  pMStack_120 = (Moniker *)0x6505c1;
                  (**(code **)*puVar3)();
                }
                pMStack_120 = (Moniker *)(puVar3 + 1);
                Log_FormatMessage(puVar13,
                                  "%s: booting %s when starting migration, not connectivity to new authority"
                                  ,this->field_6f8);
                puVar12 = local_fc;
              }
              pMStack_120 = (Moniker *)local_e8;
              local_e8[0] = '\x02';
              local_e8[1] = '\0';
              local_e8[2] = '\0';
              local_e8[3] = '\0';
            }
            PortAddress::ctor_dtor((PortAddress *)this,puVar3);
          }
LAB_006505f0:
          puVar10 = local_104 + 0x194;
        } while (puVar12 != puVar10);
      }
      puVar12 = *(undefined1 **)(local_104 + 0x18c);
      puVar13 = DAT_0153d8f8;
      while (DAT_0153d8f8 = puVar13, puVar12 != puVar10) {
        piVar2 = (int *)(puVar12 + 0xb8);
        puVar12 = *(undefined1 **)(puVar12 + 0xbc);
        if (*(char *)(*piVar2 + 0x1b0) == '\0') {
          pMStack_120 = (Moniker *)0x1;
          StopReplicationRequestMessage::ctor_dtor();
          puVar13 = DAT_0153d8f8;
        }
      }
      *(undefined1 *)((int)this->field_e28 + 0x28) = 1;
      if (puVar13 == (undefined *)0x0) {
        pMStack_120 = (Moniker *)0x650649;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x650650;
        w_EnterCriticalSection();
        if (DAT_0153d8f8 == (undefined *)0x0) {
          if ((DAT_0153d938 & 0x10) == 0) {
            DAT_0153d938 = DAT_0153d938 | 0x10;
            pMStack_120 = (Moniker *)0xf34508;
            local_4 = 4;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153d8f8 = &DAT_0153d8ec;
        }
        puVar13 = DAT_0153d8f8;
        pMStack_120 = (Moniker *)0x6506a1;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x6506a8;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
        pMVar1 = (Moniker *)(local_100 + 1);
        if (*(char *)(local_100 + 1) == '\0') {
          pMStack_120 = (Moniker *)0x6506c9;
          (**(code **)*local_100)();
        }
        pMStack_120 = pMVar1;
        Log_FormatMessage(puVar13,
                          "%s: starting migration to %s, waiting for replication to stop on all clients"
                          ,this->field_6f8);
      }
    }
  }
LAB_006506df:
  if (this->field_f60 == 10) {
    fVar6 = (float)(int)auStack_f4._4_4_;
    if ((int)auStack_f4._4_4_ < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    if (10000.0 < fVar6) {
LAB_00650749:
      pMStack_120 = (Moniker *)0x650752;
      (**(code **)((int)(this->base).base.vftable + 0x60))();
      pMStack_120 = (Moniker *)0x65075b;
      (**(code **)((int)(this->base).base.vftable + 100))();
      this->field_724 = 0;
      this->field_71c = 0;
      this->field_8f8 = 0;
      pMStack_120 = (Moniker *)0x650778;
      Net_ResetStateBlock();
      pMStack_120 = (Moniker *)0x650783;
      Net_ResetStateBlock();
      this->field_8b8 = 1.0;
      this->field_8c0 = 1.0;
      this->field_8e0 = 0;
      this->field_8e4 = 0;
      this->field_8e8 = 0;
      this->field_8ec = 0;
      this->field_8f0 = 0;
      this->field_8c8 = 0;
      this->field_8cc = 0;
      this->field_8d0 = 0;
      this->field_8d4 = 0;
      this->field_8d8 = 0;
      pMStack_120 = (Moniker *)0x6507e0;
      (**(code **)((int)(this->base).base.vftable + 0x68))();
    }
    else {
      iVar11 = *(int *)((int)this->field_e28 + 8);
      iVar8 = *(int *)(iVar11 + 0x18c);
      do {
        if (iVar8 == iVar11 + 0x194) goto LAB_00650749;
        piVar2 = (int *)(iVar8 + 0xb8);
        iVar8 = *(int *)(iVar8 + 0xbc);
      } while ((*(char *)(*piVar2 + 0x1b0) != '\0') || (*(int *)(*piVar2 + 0xb20) != 0));
    }
  }
  if ((this->field_f60 == 8) &&
     ((pvVar9 = this->field_a94, *(char *)((int)pvVar9 + 0xcc) == '\0' &&
      (*(char *)((int)pvVar9 + 0x38c) == '\0')))) {
    this->field_a9c = 0;
    *(undefined8 *)this->field_adc = *(undefined8 *)((int)pvVar9 + 0x2c0);
    this->field_ae4 = *(ushort *)((int)pvVar9 + 0x2c8);
    *(undefined8 *)this->field_ae6 = *(undefined8 *)((int)pvVar9 + 0x2ca);
    *(undefined8 *)this->field_aee = *(undefined8 *)((int)pvVar9 + 0x2d2);
    this->field_af6 = *(ushort *)((int)pvVar9 + 0x2da);
    uVar4 = *(undefined4 *)((int)this->field_ca8 + 0xb08);
    pMStack_120 = (Moniker *)0x650872;
    cVar7 = Obj_HasActiveSubobjFlag();
    if (cVar7 == '\0') {
      bVar14 = *(char *)((int)this->field_a94 + 0x20b) == '\0';
      pMStack_120 = (Moniker *)auStack_cc;
      auStack_cc[4] = (char)DAT_0153cef4;
      auStack_cc[5] = DAT_0153cef4._1_1_;
      auStack_cc[6] = DAT_0153cef4._2_1_;
      auStack_cc[7] = DAT_0153cef4._3_1_;
      auStack_cc[0xc] = '\0';
      auStack_cc[0xd] = '\0';
      auStack_cc[0xe] = '\0';
      auStack_cc[0xf] = '\0';
      auStack_cc._0_4_ = ClientMigrationResponse::vftable;
      auStack_cc._8_4_ = uVar4;
      auStack_cc[0x10] = bVar14;
      Net_SerializeAndSendBitstream();
      puVar13 = DAT_0153d8e8;
      if (DAT_0153d8e8 == (undefined *)0x0) {
        pMStack_120 = (Moniker *)0x6508c3;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x6508ca;
        w_EnterCriticalSection();
        if (DAT_0153d8e8 == (undefined *)0x0) {
          if ((DAT_0153d938 & 0x20) == 0) {
            DAT_0153d938 = DAT_0153d938 | 0x20;
            pMStack_120 = (Moniker *)0xf34508;
            local_4 = 5;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153d8e8 = &DAT_0153d8dc;
        }
        puVar13 = DAT_0153d8e8;
        pMStack_120 = (Moniker *)0x65091b;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x650922;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
        pMStack_120 = (Moniker *)(uint)bVar14;
        Log_FormatMessage(puVar13,"%s: sending client migration response with success=%d",
                          this->field_6f8);
      }
      pMStack_120 = (Moniker *)(auStack_dc + 4);
      auStack_dc[4] = '\0';
      auStack_dc[5] = '\0';
      auStack_dc[6] = '\0';
      auStack_dc[7] = '\0';
      Timer_StampNow();
    }
    else {
      puVar13 = DAT_0153d8d8;
      if (DAT_0153d8d8 == (undefined *)0x0) {
        pMStack_120 = (Moniker *)0x65096d;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x650974;
        w_EnterCriticalSection();
        if (DAT_0153d8d8 == (undefined *)0x0) {
          if ((DAT_0153d938 & 0x40) == 0) {
            DAT_0153d938 = DAT_0153d938 | 0x40;
            pMStack_120 = (Moniker *)0xf34508;
            local_4 = 6;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153d8d8 = &DAT_0153d8cc;
        }
        puVar13 = DAT_0153d8d8;
        pMStack_120 = (Moniker *)0x6509c5;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x6509cc;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
        pMStack_120 = (Moniker *)this->field_6f8;
        Log_FormatMessage(puVar13,
                          "%s: forcing a disconnect of the dyconet, connection to authority lost during game session migration"
                         );
      }
      local_104 = (undefined1 *)&pMStack_120;
      pMStack_120 = (Moniker *)0x2;
      (**(code **)((int)(this->base).base.vftable + 4))();
    }
  }
  if (((this->field_f60 == 9) && (pvVar9 = this->field_a94, *(char *)((int)pvVar9 + 0xcc) == '\0'))
     && (*(char *)((int)pvVar9 + 0x38c) == '\0')) {
    iVar11 = 0;
    if (*(char *)((int)pvVar9 + 0x20b) != '\0') {
      iVar11 = 2;
    }
    auStack_b8._8_4_ = *(undefined4 *)((int)this->field_ca8 + 0xb08);
    auStack_b8[4] = (char)DAT_0153cee4;
    auStack_b8[5] = DAT_0153cee4._1_1_;
    auStack_b8[6] = DAT_0153cee4._2_1_;
    auStack_b8[7] = DAT_0153cee4._3_1_;
    auStack_b8[0xc] = '\0';
    auStack_b8[0xd] = '\0';
    auStack_b8[0xe] = '\0';
    auStack_b8[0xf] = '\0';
    auStack_b8._0_4_ = vftable;
    pMStack_120 = (Moniker *)0x650a78;
    auStack_b8._16_4_ = iVar11;
    cVar7 = Obj_HasActiveSubobjFlag();
    if (cVar7 == '\0') {
      pMStack_120 = (Moniker *)auStack_b8;
      Net_SerializeAndSendBitstream();
      if (iVar11 == 0) {
        pMStack_120 = (Moniker *)((int)this->field_a94 + 0x27c);
        Record_CopyFields();
        iVar11 = *(int *)((int)this->field_e28 + 8);
        puVar12 = *(undefined1 **)(iVar11 + 0x18c);
        pMStack_120 = (Moniker *)&this->field_0xa98;
        Moniker::ctor_dtor((Moniker *)(auStack_98 + 0x18));
        local_104 = (undefined1 *)(iVar11 + 0x194);
        if (puVar12 != local_104) {
          do {
            iVar11 = *(int *)(puVar12 + 0xb8);
            puVar12 = *(undefined1 **)(puVar12 + 0xbc);
            if (*(char *)(iVar11 + 0x1b0) == '\0') {
              pMStack_120 = (Moniker *)0x650b06;
              cVar7 = Obj_HasActiveSubobjFlag();
              if (cVar7 == '\0') {
                pMStack_120 = (Moniker *)(auStack_98 + 0x18);
                acStack_9c[0] = '\0';
                acStack_9c[1] = '\0';
                acStack_9c[2] = '\0';
                acStack_9c[3] = '\0';
                *(undefined4 *)(iVar11 + 0xb20) = 0;
                Net_SerializeAndSendBitstream();
                puVar13 = DAT_0153d8c8;
                if (DAT_0153d8c8 == (undefined *)0x0) {
                  pMStack_120 = (Moniker *)0x650b3b;
                  FUN_00633280();
                  pMStack_120 = (Moniker *)0x650b42;
                  w_EnterCriticalSection();
                  if (DAT_0153d8c8 == (undefined *)0x0) {
                    if ((DAT_0153d938 & 0x80) == 0) {
                      DAT_0153d938 = DAT_0153d938 | 0x80;
                      pMStack_120 = (Moniker *)0xf33cc8;
                      local_4 = 7;
                      Str_CopyLowerAssign(1);
                      local_4 = 0xffffffff;
                    }
                    DAT_0153d8c8 = &DAT_0153d8bc;
                  }
                  puVar13 = DAT_0153d8c8;
                  pMStack_120 = (Moniker *)0x650b96;
                  FUN_00633280();
                  pMStack_120 = (Moniker *)0x650b9d;
                  ::w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
                  pMStack_120 = *(Moniker **)(iVar11 + 0x1a0);
                  Log_FormatMessage(puVar13,"%s: sending change authority message to %s",
                                    this->field_6f8);
                }
              }
            }
          } while (puVar12 != local_104);
        }
        puVar13 = DAT_0153d8b8;
        if (DAT_0153d8b8 == (undefined *)0x0) {
          pMStack_120 = (Moniker *)0x650be0;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x650be7;
          w_EnterCriticalSection();
          if (DAT_0153d8b8 == (undefined *)0x0) {
            if ((DAT_0153d938 & 0x100) == 0) {
              DAT_0153d938 = DAT_0153d938 | 0x100;
              pMStack_120 = (Moniker *)0xf34508;
              local_4 = 8;
              Str_CopyLowerAssign(1);
              local_4 = 0xffffffff;
            }
            DAT_0153d8b8 = &DAT_0153d8ac;
          }
          puVar13 = DAT_0153d8b8;
          pMStack_120 = (Moniker *)0x650c38;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x650c3f;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
          pMStack_120 = (Moniker *)this->field_6f8;
          Log_FormatMessage(puVar13,"%s: new authority waiting for client replication to start");
        }
        pMStack_120 = (Moniker *)auStack_dc;
        auStack_dc._0_4_ = (void *)0xa;
        Timer_StampNow();
      }
      else {
        puVar13 = DAT_0153d8a8;
        if (DAT_0153d8a8 == (undefined *)0x0) {
          pMStack_120 = (Moniker *)0x650c8a;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x650c91;
          w_EnterCriticalSection();
          if (DAT_0153d8a8 == (undefined *)0x0) {
            if ((DAT_0153d938 & 0x200) == 0) {
              DAT_0153d938 = DAT_0153d938 | 0x200;
              pMStack_120 = (Moniker *)0xf34508;
              local_4 = 9;
              Str_CopyLowerAssign(2);
              local_4 = 0xffffffff;
            }
            DAT_0153d8a8 = &DAT_0153d89c;
          }
          puVar13 = DAT_0153d8a8;
          pMStack_120 = (Moniker *)0x650cde;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x650ce5;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
          pMStack_120 = (Moniker *)this->field_6f8;
          Log_FormatMessage(puVar13,"%s: session migration failed, we can not become new authority")
          ;
        }
        pMStack_120 = (Moniker *)auStack_f4;
        auStack_f4._0_4_ = (void *)0x0;
        Timer_StampNow();
      }
    }
    else {
      puVar13 = DAT_0153d898;
      if (DAT_0153d898 == (undefined *)0x0) {
        pMStack_120 = (Moniker *)0x650d30;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x650d37;
        w_EnterCriticalSection();
        if (DAT_0153d898 == (undefined *)0x0) {
          if ((DAT_0153d938 & 0x400) == 0) {
            DAT_0153d938 = DAT_0153d938 | 0x400;
            pMStack_120 = (Moniker *)0xf34508;
            local_4 = 10;
            Str_CopyLowerAssign(3);
            local_4 = 0xffffffff;
          }
          DAT_0153d898 = &DAT_0153d88c;
        }
        puVar13 = DAT_0153d898;
        pMStack_120 = (Moniker *)0x650d88;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x650d8f;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
        pMStack_120 = (Moniker *)this->field_6f8;
        Log_FormatMessage(puVar13,"%s: lost connection to old authority when migrating to self");
      }
      local_104 = (undefined1 *)&pMStack_120;
      pMStack_120 = (Moniker *)0x2;
      (**(code **)((int)(this->base).base.vftable + 4))();
    }
  }
  if ((this->field_f60 == 0xb) || (this->field_f60 == 6)) {
    fVar6 = (float)(int)auStack_f4._4_4_;
    if ((int)auStack_f4._4_4_ < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    if (fVar6 <= 10000.0) {
      iVar11 = *(int *)((int)this->field_e28 + 8);
      iVar8 = *(int *)(iVar11 + 0x18c);
      iVar11 = iVar11 + 0x194;
      cStack_105 = '\x01';
      if (iVar8 != iVar11) {
        do {
          piVar2 = (int *)(iVar8 + 0xb8);
          iVar5 = *(int *)(*piVar2 + 0xb04);
          iVar8 = *(int *)(iVar8 + 0xbc);
          if (*(char *)(*piVar2 + 0x1b0) == '\0') {
            pMStack_120 = (Moniker *)0x650e40;
            cVar7 = Obj_GetFlagB16();
            if ((cVar7 == '\0') && (*(int *)(iVar5 + 0x174) == 0)) {
              cStack_105 = '\0';
            }
          }
        } while (iVar8 != iVar11);
        if (cStack_105 == '\0') goto LAB_00650f1c;
      }
    }
    puVar13 = DAT_0153d888;
    if (DAT_0153d888 == (undefined *)0x0) {
      pMStack_120 = (Moniker *)0x650e6f;
      FUN_00633280();
      pMStack_120 = (Moniker *)0x650e76;
      w_EnterCriticalSection();
      if (DAT_0153d888 == (undefined *)0x0) {
        if ((DAT_0153d938 & 0x800) == 0) {
          DAT_0153d938 = DAT_0153d938 | 0x800;
          pMStack_120 = (Moniker *)0xf34508;
          local_4 = 0xb;
          Str_CopyLowerAssign(1);
          local_4 = 0xffffffff;
        }
        DAT_0153d888 = &DAT_0153d87c;
      }
      puVar13 = DAT_0153d888;
      pMStack_120 = (Moniker *)0x650ec7;
      FUN_00633280();
      pMStack_120 = (Moniker *)0x650ece;
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
      pMStack_120 = (Moniker *)this->field_6f8;
      Log_FormatMessage(puVar13,"%s: done waiting for client replication, migration complete");
    }
    pMStack_120 = (Moniker *)auStack_d4;
    this->field_f60 = 0;
    w_timeGetTime();
    this->field_f68 = auStack_d4._0_4_;
    this->field_f6c = auStack_d4._4_4_;
  }
LAB_00650f1c:
  if (this->field_f60 == 1) {
    pMStack_120 = (Moniker *)0x650f2e;
    cVar7 = (**(code **)((int)(this->base).base.vftable + 0x6c))();
    if (cVar7 != '\0') {
      pMStack_120 = (Moniker *)0x650f39;
      Net_UpdateMigrationState();
    }
  }
  if (this->field_f60 == 3) {
    iVar11 = *(int *)((int)this->field_e28 + 8);
    iVar8 = *(int *)(iVar11 + 0x18c);
    iVar11 = iVar11 + 0x194;
    cStack_105 = '\x01';
    if (iVar8 != iVar11) {
      do {
        piVar2 = (int *)(iVar8 + 0xb8);
        iVar5 = *(int *)(*piVar2 + 0xb04);
        iVar8 = *(int *)(iVar8 + 0xbc);
        if (*(char *)(*piVar2 + 0x1b0) == '\0') {
          pMStack_120 = (Moniker *)0x650f90;
          cVar7 = Obj_GetFlagB16();
          if ((cVar7 != '\0') && (*(int *)(iVar5 + 0x174) == 0)) {
            cStack_105 = '\0';
          }
        }
      } while (iVar8 != iVar11);
      if (cStack_105 == '\0') goto LAB_0065116d;
    }
    pMStack_120 = (Moniker *)&this->field_0xf10;
    cVar7 = List_HasEntryByKey48();
    if (cVar7 != '\0') {
      pMStack_120 = (Moniker *)&this->field_0xf10;
      iVar11 = List_FindEntryByKey48Ptr();
      uVar4 = *(undefined4 *)(iVar11 + 0xb08);
      pMStack_120 = (Moniker *)0x650fea;
      cVar7 = Obj_HasActiveSubobjFlag();
      if (cVar7 == '\0') {
        pMStack_120 = *(Moniker **)((int)this->field_a94 + 0x464);
        TransferAuthorityRequestMessage::ctor_dtor
                  ((TransferAuthorityRequestMessage *)auStack_98,uVar4,this->field_e04);
        pMStack_120 = (Moniker *)auStack_98;
        Net_SerializeAndSendBitstream();
        puVar13 = DAT_0153d878;
        if (DAT_0153d878 == (undefined *)0x0) {
          pMStack_120 = (Moniker *)0x651032;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x651039;
          w_EnterCriticalSection();
          if (DAT_0153d878 == (undefined *)0x0) {
            if ((DAT_0153d938 & 0x1000) == 0) {
              DAT_0153d938 = DAT_0153d938 | 0x1000;
              pMStack_120 = (Moniker *)0xf34508;
              local_4 = 0xc;
              Str_CopyLowerAssign(1);
              local_4 = 0xffffffff;
            }
            DAT_0153d878 = &DAT_0153d86c;
          }
          puVar13 = DAT_0153d878;
          pMStack_120 = (Moniker *)0x65108a;
          FUN_00633280();
          pMStack_120 = (Moniker *)0x651091;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
          pMStack_120 = (Moniker *)this->field_6f8;
          Log_FormatMessage(puVar13,
                            "%s: finished waiting for replication to stop, waiting for transfer acknowledgement"
                           );
        }
        pMStack_120 = (Moniker *)local_f8;
        local_f8 = (undefined1  [4])0x4;
        Timer_StampNow();
      }
    }
    if (this->field_f60 != 4) {
      puVar13 = DAT_0153d868;
      if (DAT_0153d868 == (undefined *)0x0) {
        pMStack_120 = (Moniker *)0x6510e4;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x6510eb;
        w_EnterCriticalSection();
        if (DAT_0153d868 == (undefined *)0x0) {
          if ((DAT_0153d938 & 0x2000) == 0) {
            DAT_0153d938 = DAT_0153d938 | 0x2000;
            pMStack_120 = (Moniker *)0xf34508;
            local_4 = 0xd;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153d868 = &DAT_0153d85c;
        }
        puVar13 = DAT_0153d868;
        pMStack_120 = (Moniker *)0x65113c;
        FUN_00633280();
        pMStack_120 = (Moniker *)0x651143;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar13 + 4) + 0x20c) <= *(int *)(puVar13 + 8)) {
        pMStack_120 = (Moniker *)this->field_6f8;
        Log_FormatMessage(puVar13,
                          "%s: the target of the migration is no longer available, stopping migration"
                         );
      }
      pMStack_120 = (Moniker *)0x65116d;
      Migration_StepStopWait();
    }
  }
LAB_0065116d:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_108);
  return;
}



// 006511a0  Netlib::PipeMessageClass<Netlib::ReplicationMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::ReplicationMessage>::CreateMessage
          (PipeMessageClass<Netlib::ReplicationMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x40,0x49);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[2] = unaff_retaddr;
    piVar1[3] = 0;
    piVar1[1] = (int)this;
    *piVar1 = (int)ReplicationMessage::vftable;
    *(undefined1 *)(piVar1 + 4) = 1;
    piVar1[6] = 0;
    piVar1[7] = -0x80000000;
    piVar1[10] = 0;
    piVar1[9] = (int)(piVar1 + 0xb);
    piVar1[0xc] = 0;
    piVar1[0xd] = (int)(piVar1 + 8);
    piVar1[0xe] = 0;
    piVar2 = piVar1;
  }
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00651250  List_FreeAllAndMaybeRelease

/* AI guess (low): Obj_DtorMaybeRelease - calls helper, then vtable release if flagged
   AI name (med): frees list nodes, vtable release if flagged */

void List_FreeAllAndMaybeRelease(byte param_1)

{
  List_FreeAllNodes();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00651280  Netlib::DyconetRequestBootMessage::vf02

void __thiscall Netlib::DyconetRequestBootMessage::vf02(DyconetRequestBootMessage *this)

{
  int iVar1;
  
  iVar1 = List_FindMatchingEntry((this->base).sub_68);
  if (iVar1 != 0) {
    Session_HandleBootRequest(this);
  }
  return;
}



// 006512a0  Netlib::DyconetJoinResponseMessage::vf02

void __thiscall Netlib::DyconetJoinResponseMessage::vf02(DyconetJoinResponseMessage *this)

{
  int iVar1;
  
  iVar1 = List_FindMatchingEntry((this->base).sub_68);
  if (iVar1 != 0) {
    Session_ConfigureNetState(this);
  }
  return;
}



// 006512c0  Netlib::DyconetConnection::vf06

void __thiscall Netlib::DyconetConnection::vf06(DyconetConnection *this)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  PortAddress *pPVar8;
  char cVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  void *pvVar14;
  undefined *puVar15;
  void *pvVar16;
  bool bVar17;
  PortAddress *local_6d8;
  undefined4 uStack_6d4;
  undefined1 *local_6c0;
  undefined4 uStack_6bc;
  undefined1 auStack_6b8 [4];
  undefined1 auStack_6b4 [8];
  undefined1 auStack_6ac [8];
  undefined1 auStack_6a4 [4];
  undefined1 auStack_6a0 [8];
  undefined1 auStack_698 [16];
  undefined1 local_688 [16];
  undefined1 auStack_678 [16];
  undefined1 auStack_668 [16];
  PortAddress PStack_658;
  int iStack_608;
  PortAddress PStack_600;
  PortAddress PStack_5b0;
  Moniker MStack_560;
  char cStack_51c;
  Moniker MStack_4f4;
  char cStack_4b0;
  PortAddress PStack_488;
  PortAddress PStack_438;
  Moniker aMStack_3c0 [5];
  Moniker aMStack_240 [8];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4403d;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6c0;
  uStack_6d4 = DAT_01106d90 ^ (uint)(auStack_6b8 + -0x18);
  ExceptionList = &local_c;
  local_6d8 = (PortAddress *)local_688;
  this->field_708 = 0;
  piVar10 = (int *)w_timeGetTime();
  iVar13 = *piVar10;
  iVar3 = piVar10[1];
  if ((this->field_710 != 0) || (this->field_714 != -0x80000000)) {
    auStack_6ac._4_4_ = 0;
    this->field_708 = iVar13 - this->field_710;
  }
  this->field_710 = iVar13;
  puVar1 = &this->field_0c;
  this->field_714 = iVar3;
  local_6d8 = (PortAddress *)puVar1;
  cVar9 = Gate_CheckPlayerState();
  if (cVar9 == '\0') {
    puVar15 = DAT_0153da90;
    if (DAT_0153da90 == (undefined *)0x0) {
      local_6d8 = (PortAddress *)0x65136e;
      FUN_00633280();
      local_6d8 = (PortAddress *)0x651375;
      w_EnterCriticalSection();
      if (DAT_0153da90 == (undefined *)0x0) {
        if ((DAT_0153da8c & 1) == 0) {
          DAT_0153da8c = DAT_0153da8c | 1;
          local_6d8 = (PortAddress *)0xf33cc8;
          local_4 = 0;
          Str_CopyLowerAssign(1);
          local_4 = 0xffffffff;
        }
        DAT_0153da90 = &DAT_0153da80;
      }
      puVar15 = DAT_0153da90;
      local_6d8 = (PortAddress *)0x6513bf;
      FUN_00633280();
      local_6d8 = (PortAddress *)0x6513c6;
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
      local_6d8 = this->name;
      Log_FormatMessage(puVar15,
                        "%s: focing a disconnect of the dyconet, connection type is no longer available"
                       );
    }
    local_6c0 = (undefined1 *)&local_6d8;
    local_6d8 = (PortAddress *)0xb;
    (**(code **)((int)this->vftable + 4))();
  }
  if ((this->field_68 == 7) && (*(char *)((int)this->field_a94 + 0x20b) != '\0')) {
    puVar15 = DAT_0153da7c;
    if (DAT_0153da7c == (undefined *)0x0) {
      local_6d8 = (PortAddress *)0x65142b;
      FUN_00633280();
      local_6d8 = (PortAddress *)0x651432;
      w_EnterCriticalSection();
      if (DAT_0153da7c == (undefined *)0x0) {
        if ((DAT_0153da8c & 2) == 0) {
          DAT_0153da8c = DAT_0153da8c | 2;
          local_6d8 = (PortAddress *)0xf33cc8;
          local_4 = 1;
          Str_CopyLowerAssign(1);
          local_4 = 0xffffffff;
        }
        DAT_0153da7c = &DAT_0153da70;
      }
      puVar15 = DAT_0153da7c;
      local_6d8 = (PortAddress *)0x651480;
      FUN_00633280();
      local_6d8 = (PortAddress *)0x651487;
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
      local_6d8 = this->name;
      Log_FormatMessage(puVar15,
                        "%s: focing a disconnect of the dyconet, game session is in an error state")
      ;
    }
    local_6c0 = (undefined1 *)&local_6d8;
    local_6d8 = (PortAddress *)0x3;
    (**(code **)((int)this->vftable + 4))();
  }
  local_6d8 = (PortAddress *)0x6514ca;
  Netlib_UpdateSkillEntry();
  if (this->field_68 == 5) {
    local_6d8 = (PortAddress *)0x6514e2;
    local_6d8 = (PortAddress *)Entry_SetIfDiffer();
    Moniker::ctor_dtor(&MStack_4f4);
    if (cStack_4b0 == '\0') {
      local_6d8 = (PortAddress *)&this->vftable_688;
      Class_CopyStateAndInit(puVar1,&this->field_10,this->field_08,this->field_a90,this->field_a91);
      local_6d8 = (PortAddress *)auStack_6a0;
      w_timeGetTime();
      puVar15 = DAT_0153da6c;
      bVar17 = DAT_0153da6c == (undefined *)0x0;
      this->field_70 = auStack_6a0._0_4_;
      this->field_74 = auStack_6a0._4_4_;
      this->field_68 = 6;
      if (bVar17) {
        local_6d8 = (PortAddress *)0x651559;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651560;
        w_EnterCriticalSection();
        if (DAT_0153da6c == (undefined *)0x0) {
          if ((DAT_0153da8c & 4) == 0) {
            DAT_0153da8c = DAT_0153da8c | 4;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 2;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153da6c = &DAT_0153da60;
        }
        puVar15 = DAT_0153da6c;
        local_6d8 = (PortAddress *)0x6515ae;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x6515b5;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = this->name;
        Log_FormatMessage(puVar15,"%s: waiting for game session to be created");
      }
      local_6d8 = (PortAddress *)((int)this->field_6fc + 8);
      PlayerState_CopyFrom(&MStack_4f4,(int)this->field_6fc + 4);
      local_6d8 = (PortAddress *)&this->vftable_cac;
      Copy_StateFromSource();
    }
    local_6d8 = (PortAddress *)auStack_678;
    piVar10 = (int *)w_timeGetTime();
    uStack_6bc = 0;
    if (10000 < (uint)(*piVar10 - this->field_70)) {
      puVar15 = DAT_0153da5c;
      if (DAT_0153da5c == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x651643;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x65164a;
        w_EnterCriticalSection();
        if (DAT_0153da5c == (undefined *)0x0) {
          if ((DAT_0153da8c & 8) == 0) {
            DAT_0153da8c = DAT_0153da8c | 8;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 3;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153da5c = &DAT_0153da50;
        }
        puVar15 = DAT_0153da5c;
        local_6d8 = (PortAddress *)0x651698;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x65169f;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = this->name;
        Log_FormatMessage(puVar15,
                          "%s: forcing a disconnect of the dyconet, failed to get network address");
      }
      local_6c0 = (undefined1 *)&local_6d8;
      local_6d8 = (PortAddress *)0x6;
      (**(code **)((int)this->vftable + 4))();
    }
  }
  if (this->field_68 == 1) {
    local_6d8 = (PortAddress *)0x6516ec;
    local_6d8 = (PortAddress *)Entry_SetIfDiffer();
    Moniker::ctor_dtor(&MStack_560);
    if ((cStack_51c == '\0') && (*(uint *)(DAT_01279fd8 + 0x2d0) < 4)) {
      local_6d8 = (PortAddress *)&this->vftable_688;
      Session_CopyConfigFields
                (puVar1,&this->field_10,*(undefined4 *)(DAT_01279fd8 + 0x2d0),&this->vftable_b40,
                 &this->vftable_a98,this->field_a90,this->field_a91);
      local_6d8 = (PortAddress *)((int)this->field_6fc + 8);
      PlayerState_CopyFrom(&MStack_560,(int)this->field_6fc + 4);
      puVar15 = DAT_0153da4c;
      if (DAT_0153da4c == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x651785;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x65178c;
        w_EnterCriticalSection();
        if (DAT_0153da4c == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x10) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x10;
            local_6d8 = (PortAddress *)0xf1babc;
            local_4 = 4;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153da4c = &DAT_0153da40;
        }
        puVar15 = DAT_0153da4c;
        local_6d8 = (PortAddress *)0x6517da;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x6517e1;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = (PortAddress *)0x2;
        Log_FormatMessage(puVar15,&DAT_00f27f54);
      }
      local_6d8 = (PortAddress *)auStack_6a4;
      auStack_6a4 = (undefined1  [4])0x2;
      Timer_CaptureTimestamp();
      puVar15 = DAT_0153da3c;
      if (DAT_0153da3c == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x651822;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651829;
        w_EnterCriticalSection();
        if (DAT_0153da3c == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x20) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x20;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 5;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153da3c = &DAT_0153da30;
        }
        puVar15 = DAT_0153da3c;
        local_6d8 = (PortAddress *)0x651876;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x65187d;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = this->name;
        Log_FormatMessage(puVar15,"%s: waiting for game session to be created");
      }
    }
    local_6d8 = (PortAddress *)(local_688 + 8);
    piVar10 = (int *)w_timeGetTime();
    uStack_6bc = 0;
    if (10000 < (uint)(*piVar10 - this->field_70)) {
      puVar15 = DAT_0153da2c;
      if (DAT_0153da2c == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x6518dc;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x6518e3;
        w_EnterCriticalSection();
        if (DAT_0153da2c == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x40) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x40;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 6;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153da2c = &DAT_0153da20;
        }
        puVar15 = DAT_0153da2c;
        local_6d8 = (PortAddress *)0x651934;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x65193b;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = this->name;
        Log_FormatMessage(puVar15,
                          "forcing a disconnect of the dyconet, timed out waiting for network address"
                         );
      }
      local_6c0 = (undefined1 *)&local_6d8;
      local_6d8 = (PortAddress *)0x6;
      (**(code **)((int)this->vftable + 4))();
    }
  }
  if (this->field_68 == 6) {
    if (*(char *)((int)this->field_a94 + 0x209) != '\0') {
      local_6d8 = (PortAddress *)0x651996;
      uVar11 = Singleton_GetAddr0127a0e8();
      local_6d8 = (PortAddress *)0x65199d;
      uVar12 = Singleton_GetLazy();
      pvVar14 = this->field_a94;
      this->field_a9c = 0;
      *(undefined8 *)this->field_adc = *(undefined8 *)((int)pvVar14 + 0x2c0);
      this->field_ae4 = *(ushort *)((int)pvVar14 + 0x2c8);
      *(undefined8 *)this->field_ae6 = *(undefined8 *)((int)pvVar14 + 0x2ca);
      *(undefined8 *)this->field_aee = *(undefined8 *)((int)pvVar14 + 0x2d2);
      this->field_af6 = *(ushort *)((int)pvVar14 + 0x2da);
      pvVar14 = this->field_e28;
      local_6d8 = (PortAddress *)&this->vftable_db8;
      *(undefined4 *)((int)pvVar14 + 0x20) = 1000;
      *(undefined4 *)((int)pvVar14 + 0x24) = 0;
      local_6d8 = (PortAddress *)
                  CreateNetworkAddress(&this->vftable_d68,uVar11,uVar12,&this->vftable_cac);
      Replication_AddTransactionLogged();
      local_6d8 = (PortAddress *)auStack_698;
      w_timeGetTime();
      puVar15 = DAT_0153da1c;
      bVar17 = DAT_0153da1c == (undefined *)0x0;
      this->field_70 = auStack_698._0_4_;
      this->field_74 = auStack_698._4_4_;
      this->field_68 = 7;
      if (bVar17) {
        local_6d8 = (PortAddress *)0x651a62;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651a69;
        w_EnterCriticalSection();
        if (DAT_0153da1c == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x80) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x80;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 7;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153da1c = &DAT_0153da10;
        }
        puVar15 = DAT_0153da1c;
        local_6d8 = (PortAddress *)0x651ab6;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651abd;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = this->name;
        Log_FormatMessage(puVar15,"%s: connected");
      }
      local_6d8 = (PortAddress *)0x651ae9;
      (**(code **)((int)this->vftable + 0x40))();
    }
    local_6d8 = (PortAddress *)auStack_668;
    piVar10 = (int *)w_timeGetTime();
    uStack_6bc = 0;
    if (10000 < (uint)(*piVar10 - this->field_70)) {
      puVar15 = DAT_0153da0c;
      if (DAT_0153da0c == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x651b25;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651b2c;
        w_EnterCriticalSection();
        if (DAT_0153da0c == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x100) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x100;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 8;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153da0c = &DAT_0153da00;
        }
        puVar15 = DAT_0153da0c;
        local_6d8 = (PortAddress *)0x651b7d;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651b84;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = this->name;
        Log_FormatMessage(puVar15,
                          "%s: forcing a disconnect of the dyconet, timed out waiting for game session creation"
                         );
      }
      local_6c0 = (undefined1 *)&local_6d8;
      local_6d8 = (PortAddress *)0x7;
      (**(code **)((int)this->vftable + 4))();
    }
  }
  if (this->field_68 == 2) {
    if (*(char *)((int)this->field_a94 + 0x209) != '\0') {
      PStack_658.field_4c = 0x80000000;
      iStack_608 = -0x80000000;
      local_6d8 = &PStack_658;
      PStack_658.base.name[0] = '\0';
      PStack_658.base.vftable = TrunkPortAddress::vftable;
      PStack_658.field_44 = 4;
      PStack_658.field_48 = 0;
      cVar9 = Obj_CopyLookupFields(&this->vftable_afc,(int)this->field_a94 + 0x2c0);
      if (cVar9 != '\0') {
        this->field_bfc = PStack_658.field_44;
        this->field_bbc = 0;
        this->field_c00 = PStack_658.field_48;
        this->field_c04 = PStack_658.field_4c;
        this->field_c08 = iStack_608;
        local_6d8 = (PortAddress *)0x651c73;
        Session_FormatDycKey();
        puVar15 = DAT_0153d9fc;
        if (DAT_0153d9fc == (undefined *)0x0) {
          local_6d8 = (PortAddress *)0x651c82;
          FUN_00633280();
          local_6d8 = (PortAddress *)0x651c89;
          w_EnterCriticalSection();
          if (DAT_0153d9fc == (undefined *)0x0) {
            if ((DAT_0153da8c & 0x200) == 0) {
              DAT_0153da8c = DAT_0153da8c | 0x200;
              local_6d8 = (PortAddress *)0xf33cc8;
              local_4 = 9;
              Str_CopyLowerAssign(1);
              local_4 = 0xffffffff;
            }
            DAT_0153d9fc = &DAT_0153d9f0;
          }
          puVar15 = DAT_0153d9fc;
          local_6d8 = (PortAddress *)0x651cda;
          FUN_00633280();
          local_6d8 = (PortAddress *)0x651ce1;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
          if (this->field_bbc == 0) {
            local_6d8 = (PortAddress *)0x651d00;
            (**(code **)this->vftable_bb8)();
          }
          local_6d8 = (PortAddress *)&this->field_bbc;
          Log_FormatMessage(puVar15,"%s: server address obtained (%s), joining server",this->name);
        }
        puVar15 = DAT_0153d9ec;
        if (DAT_0153d9ec == (undefined *)0x0) {
          local_6d8 = (PortAddress *)0x651d25;
          FUN_00633280();
          local_6d8 = (PortAddress *)0x651d2c;
          w_EnterCriticalSection();
          if (DAT_0153d9ec == (undefined *)0x0) {
            if ((DAT_0153da8c & 0x400) == 0) {
              DAT_0153da8c = DAT_0153da8c | 0x400;
              local_6d8 = (PortAddress *)0xf1babc;
              local_4 = 10;
              Str_CopyLowerAssign(1);
              local_4 = 0xffffffff;
            }
            DAT_0153d9ec = &DAT_0153d9e0;
          }
          puVar15 = DAT_0153d9ec;
          local_6d8 = (PortAddress *)0x651d7d;
          FUN_00633280();
          local_6d8 = (PortAddress *)0x651d84;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
          local_6d8 = (PortAddress *)0x3;
          Log_FormatMessage(puVar15,&DAT_00f27f54);
        }
        local_6d8 = (PortAddress *)auStack_6b8;
        auStack_6b8 = (undefined1  [4])0x3;
        Timer_CaptureTimestamp();
      }
    }
    local_6d8 = (PortAddress *)(auStack_698 + 8);
    piVar10 = (int *)w_timeGetTime();
    uStack_6bc = 0;
    if (10000 < (uint)(*piVar10 - this->field_70)) {
      puVar15 = DAT_0153d9dc;
      if (DAT_0153d9dc == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x651df0;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651df7;
        w_EnterCriticalSection();
        if (DAT_0153d9dc == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x800) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x800;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 0xb;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153d9dc = &DAT_0153d9d0;
        }
        puVar15 = DAT_0153d9dc;
        local_6d8 = (PortAddress *)0x651e48;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651e4f;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = this->name;
        Log_FormatMessage(puVar15,
                          "%s: forcing a disconnect of the dyconet, time out waiting for game session join"
                         );
      }
      local_6c0 = (undefined1 *)&local_6d8;
      local_6d8 = (PortAddress *)0x8;
      (**(code **)((int)this->vftable + 4))();
    }
  }
  if (this->field_68 == 3) {
    if (((this->field_e20 == 0) && (this->field_e24 == -0x80000000)) ||
       (uStack_6bc = 0, 100 < (uint)(this->field_710 - this->field_e20))) {
      local_6d8 = (PortAddress *)&this->vftable_bb8;
      Obj_CopyLookupFields(&this->vftable_afc,(int)this->field_a94 + 0x2c0);
      local_6d8 = (PortAddress *)0x651eea;
      uVar11 = Singleton_GetAddr0127a0e8();
      local_6d8 = (PortAddress *)0x651ef1;
      uVar12 = Singleton_GetLazy();
      local_6d8 = (PortAddress *)&this->vftable_18;
      Moniker::ctor_dtor(aMStack_240,this->field_adc,(int)this->field_a94 + 0x2f0,&this->vftable_d68
                         ,uVar11,uVar12,&this->vftable_cac,this->field_14);
      PStack_5b0.field_44 = this->field_c08;
      PStack_5b0.field_48 = this->field_c00;
      PStack_5b0.field_4c = this->field_c04;
      local_6d8 = &PStack_5b0;
      local_4 = 0xc;
      PStack_5b0.base.name[0] = '\0';
      PStack_5b0.base.vftable = PortAddress::vftable;
      Messenger_SendAndLog(aMStack_240);
      puVar15 = DAT_0153d9cc;
      if (DAT_0153d9cc == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x651f98;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651f9f;
        w_EnterCriticalSection();
        if (DAT_0153d9cc == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x1000) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x1000;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4._0_1_ = 0xd;
            Str_CopyLowerAssign(1);
            local_4 = CONCAT31(local_4._1_3_,0xc);
          }
          DAT_0153d9cc = &DAT_0153d9c0;
        }
        puVar15 = DAT_0153d9cc;
        local_6d8 = (PortAddress *)0x651fe9;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x651ff0;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        if (this->field_b00 == 0) {
          local_6d8 = (PortAddress *)0x652010;
          (**(code **)this->vftable_afc)();
        }
        local_6d8 = (PortAddress *)&this->field_b00;
        Log_FormatMessage(puVar15,"%s: sent join request to %s",this->name);
      }
      local_4 = 0xffffffff;
      local_6d8 = (PortAddress *)0x65203d;
      Notify_SendCode13IfSet();
    }
    local_6d8 = (PortAddress *)(auStack_678 + 8);
    piVar10 = (int *)w_timeGetTime();
    uStack_6bc = 0;
    if (5000 < (uint)(*piVar10 - this->field_70)) {
      puVar15 = DAT_0153d9bc;
      if (DAT_0153d9bc == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x652077;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x65207e;
        w_EnterCriticalSection();
        if (DAT_0153d9bc == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x2000) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x2000;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 0xe;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153d9bc = &DAT_0153d9b0;
        }
        puVar15 = DAT_0153d9bc;
        local_6d8 = (PortAddress *)0x6520cf;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x6520d6;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = this->name;
        Log_FormatMessage(puVar15,
                          "%s: forcing a disconnect of the dyconet, timed out joining server");
      }
      local_6c0 = (undefined1 *)&local_6d8;
      local_6d8 = (PortAddress *)0x9;
      (**(code **)((int)this->vftable + 4))();
    }
  }
  if (this->field_68 == 4) {
    if ((*(int *)((int)this->field_e28 + 0x20) != 0) ||
       (*(int *)((int)this->field_e28 + 0x24) != -0x80000000)) {
      puVar15 = DAT_0153d9ac;
      if (DAT_0153d9ac == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x652140;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x652147;
        w_EnterCriticalSection();
        if (DAT_0153d9ac == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x4000) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x4000;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 0xf;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_0153d9ac = &DAT_0153d9a0;
        }
        puVar15 = DAT_0153d9ac;
        local_6d8 = (PortAddress *)0x652198;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x65219f;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = (PortAddress *)(auStack_668 + 8);
        piVar10 = (int *)w_timeGetTime();
        uStack_6bc = 0;
        Log_FormatMessage(puVar15,"%s: initial state received, %dms spent waiting for initial state"
                          ,this->name,*piVar10 - this->field_70);
      }
      local_6d8 = (PortAddress *)auStack_6ac;
      w_timeGetTime();
      this->field_74 = auStack_6ac._4_4_;
      this->field_70 = auStack_6ac._0_4_;
      pcVar4 = *(code **)((int)this->vftable + 0x40);
      this->field_68 = 7;
      local_6d8 = (PortAddress *)0x652208;
      (*pcVar4)();
    }
    if (*(int *)(*(int *)(this->field_ca8 + 0xb04) + 0x174) != 0) {
      puVar15 = DAT_0153d99c;
      if (DAT_0153d99c == (undefined *)0x0) {
        local_6d8 = (PortAddress *)0x65222f;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x652236;
        w_EnterCriticalSection();
        if (DAT_0153d99c == (undefined *)0x0) {
          if ((DAT_0153da8c & 0x8000) == 0) {
            DAT_0153da8c = DAT_0153da8c | 0x8000;
            local_6d8 = (PortAddress *)0xf33cc8;
            local_4 = 0x10;
            Str_CopyLowerAssign(2);
            local_4 = 0xffffffff;
          }
          DAT_0153d99c = &DAT_0153d990;
        }
        puVar15 = DAT_0153d99c;
        local_6d8 = (PortAddress *)0x652287;
        FUN_00633280();
        local_6d8 = (PortAddress *)0x65228e;
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        local_6d8 = this->name;
        Log_FormatMessage(puVar15,
                          "%s: conduit to authority stopped while waiting for initial state, disconnecting"
                         );
      }
      local_6c0 = (undefined1 *)&local_6d8;
      local_6d8 = (PortAddress *)0x9;
      (**(code **)((int)this->vftable + 4))();
    }
  }
  if (this->field_68 == 7) {
    if ((this->field_af8 == 0) && ((this->field_f60 == 0 || (this->field_f60 == 1)))) {
      if (((this->field_700 == 0) && (this->field_704 == -0x80000000)) ||
         (uStack_6bc = 0, 2000 < (uint)(this->field_710 - this->field_700))) {
        this->field_700 = this->field_710;
        local_6d8 = (PortAddress *)this->field_adc;
        this->field_704 = this->field_714;
        PortAddress::ctor_dtor(&PStack_438);
        PStack_600.field_48 = this->field_c00;
        PStack_600.field_4c = this->field_c04;
        PStack_600.field_44 = this->field_c08;
        local_6d8 = &PStack_600;
        PStack_600.base.name[0] = '\0';
        PStack_600.base.vftable = PortAddress::vftable;
        Messenger_SendAndLog(&PStack_438);
      }
    }
    if (this->field_68 == 7) {
      if (this->field_af8 == 0) {
        if (0 < this->field_708) {
          local_6d8 = (PortAddress *)this->field_708;
          Net_SkewAdjust();
        }
        if (((this->field_f60 == 0) || (this->field_f60 == 1)) && (this->field_e04 == 0)) {
          iVar13 = *(int *)((int)this->field_e28 + 8);
          iVar3 = *(int *)(iVar13 + 0x18c);
          while (iVar3 != iVar13 + 0x194) {
            iVar5 = *(int *)(iVar3 + 0xb8);
            iVar3 = *(int *)(iVar3 + 0xbc);
            if (((*(char *)(iVar5 + 0x1b0) == '\0') && (*(char *)(iVar5 + 0x1b1) == '\0')) &&
               (*(int *)(*(int *)(iVar5 + 0xb04) + 0x174) != 0)) {
              local_6d8 = (PortAddress *)0x6524a2;
              Throttle_CheckInterval();
            }
          }
        }
        if (*(int *)(*(int *)(this->field_ca8 + 0xb04) + 0x174) != 0) {
          puVar15 = DAT_0153d98c;
          if (DAT_0153d98c == (undefined *)0x0) {
            local_6d8 = (PortAddress *)0x6524ce;
            FUN_00633280();
            local_6d8 = (PortAddress *)0x6524d5;
            w_EnterCriticalSection();
            if (DAT_0153d98c == (undefined *)0x0) {
              if ((DAT_0153da8c & 0x10000) == 0) {
                DAT_0153da8c = DAT_0153da8c | 0x10000;
                local_6d8 = (PortAddress *)0xf33cc8;
                local_4 = 0x11;
                Str_CopyLowerAssign(1);
                local_4 = 0xffffffff;
              }
              DAT_0153d98c = &DAT_0153d980;
            }
            puVar15 = DAT_0153d98c;
            local_6d8 = (PortAddress *)0x652526;
            FUN_00633280();
            local_6d8 = (PortAddress *)0x65252d;
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
            local_6d8 = this->name;
            Log_FormatMessage(puVar15,
                              "%s: forcing a disconnect of the dyconet, connection to authority is stopped"
                             );
          }
          local_6c0 = (undefined1 *)&local_6d8;
          local_6d8 = (PortAddress *)0x2;
          (**(code **)((int)this->vftable + 4))();
        }
      }
      else if ((this->field_f60 == 0) || (this->field_f60 == 1)) {
        iVar13 = *(int *)((int)this->field_e28 + 8);
        iVar3 = *(int *)(iVar13 + 0x18c);
        pPVar8 = local_6d8;
        while (local_6d8 = pPVar8, iVar3 != iVar13 + 0x194) {
          local_6d8 = *(PortAddress **)(iVar3 + 0xb8);
          iVar3 = *(int *)(iVar3 + 0xbc);
          if (*(int *)(*(int *)(local_6d8[0x23].base.name + 0x10) + 0x174) != 0) {
            if (local_6d8[5].base.name[0x1c] == '\0') {
              Net_RemoveClientAndNotify();
              pPVar8 = local_6d8;
            }
            else {
              local_6c0 = (undefined1 *)&local_6d8;
              local_6d8 = (PortAddress *)0xd;
              (**(code **)((int)this->vftable + 4))();
              pPVar8 = local_6d8;
            }
          }
        }
      }
    }
  }
  if (this->field_68 == 7) {
    if (this->field_e04 != 0) {
      if (this->field_af8 == 0) {
        iVar13 = this->field_710;
        uStack_6bc = 0;
        if ((uint)(iVar13 - this->field_e10) < 0x2711) {
          if ((this->field_f60 == 0) || (this->field_f60 == 1)) {
            local_6d8 = (PortAddress *)0x652820;
            cVar9 = Class_IsDefaultRange();
            if ((cVar9 != '\0') || (uStack_6bc = 0, 100 < (uint)(iVar13 - this->field_e18))) {
              local_6d8 = (PortAddress *)&this->vftable_cac;
              Moniker::ctor_dtor(aMStack_3c0,this->field_adc,&this->vftable_d68);
              local_6d8 = (PortAddress *)this->field_c04;
              PortAddress::ctor_dtor(&PStack_488,this->field_c08,this->field_c00);
              local_6d8 = &PStack_488;
              Messenger_SendAndLog(aMStack_3c0);
              puVar15 = DAT_0153d94c;
              if (DAT_0153d94c == (undefined *)0x0) {
                local_6d8 = (PortAddress *)0x6528a3;
                FUN_00633280();
                local_6d8 = (PortAddress *)0x6528aa;
                w_EnterCriticalSection();
                if (DAT_0153d94c == (undefined *)0x0) {
                  if ((DAT_0153da8c & 0x100000) == 0) {
                    DAT_0153da8c = DAT_0153da8c | 0x100000;
                    local_6d8 = (PortAddress *)0xf33cc8;
                    local_4 = 0x15;
                    Str_CopyLowerAssign(1);
                    local_4 = 0xffffffff;
                  }
                  DAT_0153d94c = &DAT_0153d940;
                }
                puVar15 = DAT_0153d94c;
                local_6d8 = (PortAddress *)0x6528fb;
                FUN_00633280();
                local_6d8 = (PortAddress *)0x652902;
                ::w_LeaveCriticalSection();
              }
              if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
                local_6d8 = this->name;
                Log_FormatMessage(puVar15,"%s: sending leave request");
              }
              this->field_e18 = this->field_710;
              this->field_e1c = this->field_714;
            }
          }
        }
        else {
          puVar15 = DAT_0153d95c;
          if (DAT_0153d95c == (undefined *)0x0) {
            local_6d8 = (PortAddress *)0x652769;
            FUN_00633280();
            local_6d8 = (PortAddress *)0x652770;
            w_EnterCriticalSection();
            if (DAT_0153d95c == (undefined *)0x0) {
              if ((DAT_0153da8c & 0x80000) == 0) {
                DAT_0153da8c = DAT_0153da8c | 0x80000;
                local_6d8 = (PortAddress *)0xf33cc8;
                local_4 = 0x14;
                Str_CopyLowerAssign(1);
                local_4 = 0xffffffff;
              }
              DAT_0153d95c = &DAT_0153d950;
            }
            puVar15 = DAT_0153d95c;
            local_6d8 = (PortAddress *)0x6527c1;
            FUN_00633280();
            local_6d8 = (PortAddress *)0x6527c8;
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
            local_6d8 = this->name;
            Log_FormatMessage(puVar15,"%s: forcing a disconnect, leave timeout reached");
          }
          local_6d8 = (PortAddress *)this->field_e08;
          (**(code **)((int)this->vftable + 4))();
        }
      }
      else if (*(uint *)(*(int *)((int)this->field_e28 + 8) + 600) < 2) {
        puVar15 = DAT_0153d96c;
        if (DAT_0153d96c == (undefined *)0x0) {
          local_6d8 = (PortAddress *)0x652698;
          FUN_00633280();
          local_6d8 = (PortAddress *)0x65269f;
          w_EnterCriticalSection();
          if (DAT_0153d96c == (undefined *)0x0) {
            if ((DAT_0153da8c & 0x40000) == 0) {
              DAT_0153da8c = DAT_0153da8c | 0x40000;
              local_6d8 = (PortAddress *)0xf33cc8;
              local_4 = 0x13;
              Str_CopyLowerAssign(1);
              local_4 = 0xffffffff;
            }
            DAT_0153d96c = &DAT_0153d960;
          }
          puVar15 = DAT_0153d96c;
          local_6d8 = (PortAddress *)0x6526f0;
          FUN_00633280();
          local_6d8 = (PortAddress *)0x6526f7;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
          local_6d8 = this->name;
          Log_FormatMessage(puVar15,"%s: forcing a disconnect, we are all alone");
        }
        local_6d8 = (PortAddress *)this->field_e08;
        (**(code **)((int)this->vftable + 4))();
      }
      else {
        iVar13 = this->field_f60;
        if (((iVar13 == 0) || (iVar13 == 1)) && (iVar13 != 1)) {
          local_6d8 = (PortAddress *)0x1;
          iVar13 = Authority_PickBestServer(1);
          if (iVar13 == 0) {
            puVar15 = DAT_0153d97c;
            if (DAT_0153d97c == (undefined *)0x0) {
              local_6d8 = (PortAddress *)0x6525e2;
              FUN_00633280();
              local_6d8 = (PortAddress *)0x6525e9;
              w_EnterCriticalSection();
              if (DAT_0153d97c == (undefined *)0x0) {
                if ((DAT_0153da8c & 0x20000) == 0) {
                  DAT_0153da8c = DAT_0153da8c | 0x20000;
                  local_6d8 = (PortAddress *)0xf33cc8;
                  local_4 = 0x12;
                  Str_CopyLowerAssign(1);
                  local_4 = 0xffffffff;
                }
                DAT_0153d97c = &DAT_0153d970;
              }
              puVar15 = DAT_0153d97c;
              local_6d8 = (PortAddress *)0x65263a;
              FUN_00633280();
              local_6d8 = (PortAddress *)0x652641;
              ::w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
              local_6d8 = this->name;
              Log_FormatMessage(puVar15,
                                "%s: forcing a disconnect, no clients are valid for migration");
            }
            local_6d8 = (PortAddress *)this->field_e08;
            (**(code **)((int)this->vftable + 4))();
          }
          else {
            local_6d8 = (PortAddress *)(iVar13 + 0x48);
            Migration_BeginRequest_0064d140();
          }
        }
      }
    }
    if (this->field_68 == 7) {
      if (((this->field_ed0 == 0) && (this->field_ed4 == -0x80000000)) ||
         (999 < (uint)(this->field_710 - this->field_ed0))) {
        this->field_ed0 = this->field_710;
        this->field_ed4 = this->field_714;
        local_6d8 = (PortAddress *)0x652987;
        Session_UpdateRecoveryState();
        local_6d8 = (PortAddress *)0x65298e;
        Net_UpdateBandwidthEstimate();
        local_6d8 = (PortAddress *)0x652995;
        Net_UpdateBandwidthControl();
      }
      if (this->field_68 == 7) {
        iVar13 = *(int *)((int)this->field_e28 + 8);
        iVar3 = *(int *)(iVar13 + 0x18c);
        while (iVar3 != iVar13 + 0x194) {
          puVar2 = (undefined4 *)(iVar3 + 0xb8);
          iVar3 = *(int *)(iVar3 + 0xbc);
          local_6d8 = (PortAddress *)&this->field_710;
          (**(code **)(*(int *)*puVar2 + 0x10))();
        }
      }
    }
  }
  iVar13 = this->field_f60;
  if (((iVar13 != 0) && (iVar13 != 1)) || (iVar13 == 1)) {
    local_6d8 = (PortAddress *)0x6529f9;
    TransferAuthorityResponseMessage::ctor_dtor((TransferAuthorityResponseMessage *)this);
  }
  if (((this->field_68 == 7) && (this->field_af8 != 0)) &&
     ((this->field_f60 == 0 || (this->field_f60 == 1)))) {
    local_6d8 = (PortAddress *)0x652a29;
    DyconetConnectionIndex::ctor_dtor((DyconetConnectionIndex *)this);
    iVar13 = *(int *)((int)this->field_e28 + 8);
    pvVar14 = *(void **)(iVar13 + 0x18c);
    auStack_6b8 = (undefined1  [4])(iVar13 + 0x194);
    pvVar16 = (void *)0x0;
    auStack_6b4._0_4_ = (void *)0x0;
    auStack_6b4._4_4_ = 0x80000000;
    if ((undefined1  [4])pvVar14 != auStack_6b8) {
      do {
        iVar13 = *(int *)((int)pvVar14 + 0xb8);
        pvVar14 = *(void **)((int)pvVar14 + 0xbc);
        local_6d8 = (PortAddress *)0x652a73;
        cVar9 = Obj_GetFlagB16();
        if (cVar9 != '\0') {
          pvVar6 = *(void **)(iVar13 + 0xb18);
          uVar7 = *(uint *)(iVar13 + 0xb1c);
          if (((pvVar16 == (void *)0x0) && (auStack_6b4._4_4_ == 0x80000000)) ||
             ((uVar7 <= (uint)auStack_6b4._4_4_ &&
              ((uVar7 < (uint)auStack_6b4._4_4_ || (pvVar6 < pvVar16)))))) {
            pvVar16 = pvVar6;
            auStack_6b4._4_4_ = uVar7;
          }
        }
      } while ((undefined1  [4])pvVar14 != auStack_6b8);
      auStack_6b4._0_4_ = pvVar16;
    }
    local_6d8 = (PortAddress *)auStack_6b4;
    Net_ExpireQueuedItems();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6c0);
  return;
}



// 00652af0  Obj_ReleaseIfNonNull

/* AI name (med): calls helper and vtable release when non-null */

void Obj_ReleaseIfNonNull(void)

{
  int in_ECX;
  
  if (in_ECX != 0) {
    List_FreeAllNodes();
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00652b80  Obj_ResetThreeSubobjects

/* AI name (med): calls three subobject reset helpers */

void Obj_ResetThreeSubobjects(int param_1)

{
  Wrap_CallWithConst20(param_1 + 0x48);
  Wrap_0065d700(param_1 + 0x50);
  Wrap_0065d700_Arg3(param_1 + 0x44);
  return;
}



// 00652bb0  Reset_ThreeSubobjects

/* AI name (med): resets three subobjects and clears flag */

void Reset_ThreeSubobjects(int param_1)

{
  Init_ZeroAndReserve32(param_1 + 0x48);
  Init_ZeroAndAllocate16(param_1 + 0x50);
  Wrap_BitStreamReadCode3(param_1 + 0x44);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// 00652be0  Netlib::PortAddress::vf00

void __thiscall Netlib::PortAddress::vf00(PortAddress *this)

{
  undefined4 uVar1;
  int *piStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 auStack_24 [16];
  uint uStack_14;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)auStack_24;
  uStack_2c = this->field_48;
  uStack_30 = 0x652bfa;
  uVar1 = Ordinal_37();
  uStack_30 = 0x20;
  piStack_34 = (int *)(auStack_24 + -4);
  Ordinal_62(uVar1);
  w__vsnprintf_s(this,"PA#%s:%u",&piStack_34,this->field_44);
  __security_check_cookie(uStack_14 ^ (uint)&piStack_34);
  return;
}



// 00652c30  Net_FillSockAddr

/* AI name (med): fills sockaddr using htons/htonl conversions */

void Net_FillSockAddr(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *param_1 = 2;
  uVar2 = Ordinal_37(*(undefined4 *)(in_ECX + 0x48));
  *(undefined4 *)(param_1 + 2) = uVar2;
  uVar1 = Ordinal_38(*(undefined4 *)(in_ECX + 0x44));
  param_1[1] = uVar1;
  return;
}



// 00652c60  Netlib::TrunkPortAddress::vf00

void __thiscall Netlib::TrunkPortAddress::vf00(TrunkPortAddress *this)

{
  undefined4 uVar1;
  int *piStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 auStack_24 [16];
  uint uStack_14;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)auStack_24;
  uStack_2c = this->field_48;
  uStack_30 = 0x652c7a;
  uVar1 = Ordinal_37();
  uStack_30 = 0x20;
  piStack_34 = (int *)(auStack_24 + -4);
  Ordinal_62(uVar1);
  w__vsnprintf_s(this,"TPA#%u:%s:%u",this->field_44,&piStack_34,this->field_50);
  __security_check_cookie(uStack_14 ^ (uint)&piStack_34);
  return;
}



// 00652ce0  Addr_IsSameOrUnset

/* AI name (med): compares addresses, honours unset flag */

bool Addr_IsSameOrUnset(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    iVar1 = Mem_CompareBytesN_00636b90(param_1 + 0x50,in_ECX + 0x50,6);
    return iVar1 != 0;
  }
  return *(char *)(in_ECX + 0x44) == '\0';
}



// 00652e90  w_Ordinal_72

undefined4 w_Ordinal_72(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x4c));
  }
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0x59) = 0;
  *(undefined1 *)(in_ECX + 0x5a) = 0;
  *(undefined1 *)(in_ECX + 0x5b) = 0;
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x5d) = 0;
  return 1;
}



// 00652f00  w_Ordinal_72

void w_Ordinal_72(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x4c));
  }
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0x59) = 0;
  *(undefined1 *)(in_ECX + 0x5a) = 0;
  *(undefined1 *)(in_ECX + 0x5b) = 0;
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x5d) = 0;
  return;
}



// 00652f40  w_Ordinal_72

void w_Ordinal_72(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 5;
  if (*(int *)(in_ECX + 0x4c) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x4c));
  }
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// 00652fa0  Netlib::CQosManager::vf07

void __thiscall Netlib::CQosManager::vf07(CQosManager *this)

{
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4407e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153dab4;
  if (DAT_0153dab4 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153dab4 == (undefined *)0x0) {
      if ((DAT_0153dab0 & 1) == 0) {
        DAT_0153dab0 = DAT_0153dab0 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_0153dab4 = &DAT_0153daa4;
    }
    puVar1 = DAT_0153dab4;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"QosManager started");
  }
  this->field_2738 = true;
  ExceptionList = local_c;
  return;
}



// 00653070  Netlib::CQosManager::vf08

void __thiscall Netlib::CQosManager::vf08(CQosManager *this)

{
  (**(code **)(*(int *)this + 0x24))();
  this->field_2738 = false;
  return;
}



// 006530a0  Array_DestroyEntries0x60

/* AI name (med): Destroys 100 elements of stride 0x60 */

void Array_DestroyEntries0x60(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x194),0x60,100,w_Ordinal_72);
  return;
}



// 006530c0  Netlib::KeyPair::ctor_dtor

void __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  uVar1 = *(undefined8 *)(this->field_4e + 2);
  pcVar4 = (this->base).name + 0xc;
  puVar5 = param_2;
  for (iVar3 = 0x10; puVar5 = puVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
  }
  uVar2 = *(undefined2 *)(this->field_56 + 2);
  *(undefined8 *)(param_2 + 0x11) = uVar1;
  uVar1 = *(undefined8 *)(this->field_56 + 4);
  *(undefined2 *)(param_2 + 0x13) = uVar2;
  uVar2 = *(undefined2 *)((this->trunkPortAddress).base.name + 6);
  *(undefined8 *)((int)param_2 + 0x4e) = uVar1;
  *(undefined8 *)((int)param_2 + 0x56) =
       *(undefined8 *)((int)&(this->trunkPortAddress).base.vftable + 2);
  *param_2 = vftable;
  *(undefined2 *)((int)param_2 + 0x5e) = uVar2;
  return;
}



// 00653120  Netlib::CMessageBasedQosProber::vf01

bool __thiscall Netlib::CMessageBasedQosProber::vf01(CMessageBasedQosProber *this)

{
  return this->field_78 != (void *)0x0;
}



// 00653130  Netlib::CMessageBasedQosProber::vf02

undefined4 __thiscall Netlib::CMessageBasedQosProber::vf02(CMessageBasedQosProber *this)

{
  (**(code **)(*(int *)this + 0xc))();
  return 1;
}



// 00653140  Netlib::CMessageBasedQosProber::vf04

undefined1 __thiscall Netlib::CMessageBasedQosProber::vf04(CMessageBasedQosProber *this)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  bool *pbVar5;
  undefined4 *puVar6;
  undefined1 auStackY_104 [128];
  undefined **ppuStack_6c;
  undefined4 auStack_68 [16];
  undefined8 uStack_28;
  ushort uStack_20;
  undefined8 uStack_1e;
  undefined8 uStack_16;
  ushort uStack_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e440a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_104 + 0x88));
  uVar1 = *(undefined8 *)this->field_50;
  uVar2 = this->field_58;
  pbVar5 = &this->field_10;
  puVar6 = auStack_68;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *(undefined4 *)pbVar5;
    pbVar5 = pbVar5 + 4;
    puVar6 = puVar6 + 1;
  }
  uStack_e = this->field_6a;
  uStack_1e = *(undefined8 *)this->field_5a;
  uStack_16 = *(undefined8 *)this->field_62;
  uStack_4 = 0;
  ppuStack_6c = KeyPair::vftable;
  uStack_28 = uVar1;
  uStack_20 = uVar2;
  uVar3 = sr::TreeOfLife::vf34_dup((TreeOfLife *)&DAT_0153cc80,&ppuStack_6c);
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar3;
}



// 00653200  Netlib::CMessageBasedQosProber::vf05

void __thiscall Netlib::CMessageBasedQosProber::vf05(CMessageBasedQosProber *this)

{
  undefined8 uVar1;
  ushort uVar2;
  int iVar3;
  bool *pbVar4;
  undefined4 *puVar5;
  undefined1 auStackY_104 [128];
  undefined **ppuStack_6c;
  undefined4 auStack_68 [16];
  undefined8 uStack_28;
  ushort uStack_20;
  undefined8 uStack_1e;
  undefined8 uStack_16;
  ushort uStack_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e440d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_104 + 0x88));
  uVar1 = *(undefined8 *)this->field_50;
  uVar2 = this->field_58;
  pbVar4 = &this->field_10;
  puVar5 = auStack_68;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *(undefined4 *)pbVar4;
    pbVar4 = pbVar4 + 4;
    puVar5 = puVar5 + 1;
  }
  uStack_e = this->field_6a;
  uStack_1e = *(undefined8 *)this->field_5a;
  uStack_16 = *(undefined8 *)this->field_62;
  uStack_4 = 0;
  ppuStack_6c = KeyPair::vftable;
  uStack_28 = uVar1;
  uStack_20 = uVar2;
  Net_UnregisterKeyLogged(&ppuStack_6c);
  if (this->field_80 == false) {
    this->field_78 = (void *)0x0;
  }
  this->field_81 = true;
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 006532d0  Netlib::CMessageBasedQosProber::vf08

void __thiscall
Netlib::CMessageBasedQosProber::vf08(CMessageBasedQosProber *this,char param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44108;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if ((param_2 == '\0') || (this->field_78 == (void *)0x0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  this->field_80 = bVar1;
  this->field_81 = true;
  if (this->field_78 != (void *)0x0) {
    cVar2 = (**(code **)(*(int *)this + 4))();
    if (cVar2 != '\0') {
      (**(code **)(*(int *)this->field_78 + 4))(param_3);
      if (this->field_80 == false) {
        this->field_78 = (void *)0x0;
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 006533a0  Netlib::CMessageBasedQosManager::vf0A

undefined4 __thiscall Netlib::CMessageBasedQosManager::vf0A(void)

{
  return 0;
}



// 006533b0  Netlib::CMessageBasedQosManager::vf0B

void __thiscall Netlib::CMessageBasedQosManager::vf0B(void)

{
  return;
}



// 006533c0  Netlib::CMessageBasedQosManager::vf00

undefined1 __thiscall
Netlib::CMessageBasedQosManager::vf00(CMessageBasedQosManager *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x30))(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined1 *)(iVar1 + 0x81);
}



// 006533e0  Netlib::CMessageBasedQosManager::vf02

bool __thiscall
Netlib::CMessageBasedQosManager::vf02(CMessageBasedQosManager *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x30))(param_2);
  return iVar1 != 0;
}



// 00653400  Netlib::CMessageBasedQosManager::vf07

void __thiscall Netlib::CMessageBasedQosManager::vf07(CMessageBasedQosManager *this)

{
  this->field_36e0 = true;
  return;
}



// 00653410  Netlib::CMessageBasedQosManager::vf08

void __thiscall Netlib::CMessageBasedQosManager::vf08(CMessageBasedQosManager *this)

{
  (**(code **)(*(int *)this + 0x24))();
  this->field_36e0 = false;
  return;
}



// 00653480  Table_FindTypedEntry

/* AI name (med): searches 0x18-stride table for key and type 4 */

uint Table_FindTypedEntry(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar2 = in_EAX & 0xffffff00;
  uVar4 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    piVar3 = *(int **)(param_1 + 0x54);
    while ((*piVar3 != param_2 || ((char)piVar3[2] != '\x04'))) {
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 6;
      if (*(uint *)(param_1 + 0x4c) <= uVar4) {
        return uVar2;
      }
    }
    iVar1 = piVar3[5];
    *param_3 = iVar1;
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}



// 00653520  Netlib::LiveAdvertisedGame::vf05

void __thiscall Netlib::LiveAdvertisedGame::vf05(LiveAdvertisedGame *this,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153dac8;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4413e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (*(short *)(param_2 + 4) != 0) {
    bVar3 = DAT_0153dac8 == (undefined *)0x0;
    this->field_e4 = (uint)*(ushort *)(param_2 + 0xe);
    this->field_dc = *(int *)(param_2 + 0x10);
    this->field_e0 = *(int *)(param_2 + 0x14);
    if (bVar3) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153dac8 == (undefined *)0x0) {
        if ((DAT_0153dac4 & 1) == 0) {
          DAT_0153dac4 = DAT_0153dac4 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"network:qos");
          local_4 = 0xffffffff;
        }
        DAT_0153dac8 = &DAT_0153dab8;
      }
      puVar2 = DAT_0153dac8;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      Log_FormatMessage(puVar2,
                        "QOS result for game session %S: CONTACTED, avgUpStreamBPS: %d, avgDownStreamBPS: %d, medianRoundTripMS: %d"
                        ,this->field_20c,this->field_dc,this->field_e0,this->field_e4);
    }
    this->field_db = 1;
  }
  ExceptionList = local_c;
  return;
}



// 00653630  Obj_IsNotVirtualEmpty

/* AI name (med): Returns negation of virtual check result */

bool Obj_IsNotVirtualEmpty(void)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 4))();
  return cVar1 == '\0';
}



// 006536c0  Netlib::GameSearch::vf01

undefined1 __thiscall Netlib::GameSearch::vf01(GameSearch *this)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44168;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  uVar2 = 0;
  uStack_4 = 0;
  if ((this->base).field_94 != false) {
    if (this->field_ac == false) {
      cVar1 = (**(code **)((int)(this->base).vftable + 0x18))();
      if ((cVar1 == '\0') && ((this->base).field_95 != false)) goto LAB_00653717;
    }
    uVar2 = 1;
  }
LAB_00653717:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar2;
}



// 00653740  Netlib::FriendGameSearch::vf06

undefined1 __thiscall Netlib::FriendGameSearch::vf06(FriendGameSearch *this)

{
  if (((((this->base).field_94 == false) || ((this->base).field_95 != false)) ||
      (this->field_c0 < 1)) || (3 < this->field_c0)) {
    return 0;
  }
  return 1;
}



// 00653770  Netlib::FriendGameSearch::vf01

undefined1 __thiscall Netlib::FriendGameSearch::vf01(FriendGameSearch *this)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44198;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  uVar2 = 0;
  uStack_4 = 0;
  if (((this->base).field_94 != false) && ((this->base).field_95 == false)) {
    if ((this->field_c0 < 1) || (3 < this->field_c0)) {
      cVar1 = (**(code **)((int)(this->base).vftable + 0x18))();
      if (cVar1 == '\0') goto LAB_006537ce;
    }
    uVar2 = 1;
  }
LAB_006537ce:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar2;
}



// 006537f0  Netlib::FriendGameSearch::vf07

void __thiscall Netlib::FriendGameSearch::vf07(FriendGameSearch *this)

{
  int *piVar1;
  
  piVar1 = (this->base).field_90;
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006537ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x18))();
  return;
}



// 00653890  Vec_ConstructHundredElems

/* AI name (med): Constructs 100 vector elements, zeroes first field */

void Vec_ConstructHundredElems(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  puVar1 = in_ECX + 0x65;
  *in_ECX = 0;
  _eh_vector_constructor_iterator_
            (puVar1,0x60,100,(_func_void_void_ptr *)&LAB_00652ed0,w_Ordinal_72);
  iVar2 = 100;
  do {
    in_ECX = in_ECX + 1;
    *in_ECX = puVar1;
    puVar1 = puVar1 + 0x18;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 00653ec0  Netlib_ResetConnectState

/* AI name (med): resets connection state and Moniker fields */

void Netlib_ResetConnectState(int param_1)

{
  int in_ECX;
  Moniker local_d0;
  undefined8 local_8a;
  undefined8 local_82;
  undefined8 local_7a;
  undefined8 local_72;
  undefined4 local_6a;
  Moniker local_64;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined8 local_14;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_d0;
  if ((((param_1 == 0) || (*(int *)(in_ECX + 0x54) == 3)) || (*(int *)(in_ECX + 0x54) == 2)) ||
     (*(int *)(in_ECX + 0x4c) != 0)) {
    *(undefined4 *)(in_ECX + 0x54) = 5;
    if (*(int *)(in_ECX + 0x4c) != 0) {
      Ordinal_72(*(int *)(in_ECX + 0x4c));
    }
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  else {
    Netlib::Moniker::ctor_dtor(&local_64,param_1 + 0x1ac);
    Netlib::Moniker::ctor_dtor(&local_d0,param_1 + 0x138);
    *(undefined8 *)(in_ECX + 1) = local_8a;
    *(undefined8 *)(in_ECX + 9) = local_82;
    *(undefined8 *)(in_ECX + 0x11) = local_7a;
    *(undefined8 *)(in_ECX + 0x19) = local_72;
    *(undefined4 *)(in_ECX + 0x21) = local_6a;
    *(undefined4 *)(in_ECX + 0x2c) = local_1e;
    *(undefined4 *)(in_ECX + 0x30) = local_1a;
    *(undefined8 *)(in_ECX + 0x38) = local_14;
    *(int *)(in_ECX + 0x28) = in_ECX + 1;
    *(undefined8 *)(in_ECX + 0x40) = local_c;
    *(undefined4 **)(in_ECX + 0x34) = (undefined4 *)(in_ECX + 0x2c);
    *(undefined8 **)(in_ECX + 0x48) = (undefined8 *)(in_ECX + 0x38);
    *(int *)(in_ECX + 0x50) = param_1;
    *(undefined1 *)(in_ECX + 0x58) = 1;
    *(undefined4 *)(in_ECX + 0x54) = 1;
  }
  __security_check_cookie(local_4 ^ (uint)&local_d0);
  return;
}



// 00653fe0  Netlib::KeyPair::ctor_dtor

void __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = vftable;
  *(undefined1 *)(param_2 + 0x11) = 1;
  *(undefined1 *)((int)param_2 + 0x4e) = 1;
  if ((this->field_56[2] != 0) && (iVar1 = *(int *)(this->field_4e + 2), iVar1 != 0)) {
    *(undefined1 *)(param_2 + 1) = 0;
    *(undefined8 *)(param_2 + 0x11) = *(undefined8 *)(iVar1 + 0x1f0);
    *(undefined2 *)(param_2 + 0x13) = *(undefined2 *)(iVar1 + 0x1f8);
    *(undefined8 *)((int)param_2 + 0x4e) = *(undefined8 *)(iVar1 + 0x1fa);
    *(undefined8 *)((int)param_2 + 0x56) = *(undefined8 *)(iVar1 + 0x202);
    *(undefined2 *)((int)param_2 + 0x5e) = *(undefined2 *)(iVar1 + 0x20a);
  }
  return;
}



// 00654050  Audio_CreateStreamBuffer

/* AI guess (low): Audio_CreateStreamBuffer - Ordinal 70 call with 64000 byte buffer size
   AI name (med): ordinal 70 call with 64000 byte buffer */

uint Audio_CreateStreamBuffer(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = Ordinal_70(1,in_ECX + 0x28,in_ECX + 0x34,in_ECX + 0x48,0,0,0,4,64000,0,0,in_ECX + 0x4c);
  if (uVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x54) = 2;
    return 1;
  }
  return uVar1 & 0xffffff00;
}



// 006540a0  Network_GameSearchUpdate

/* AI name (med): Logs network:GameSearch status, closes handle, updates state */

void Network_GameSearchUpdate(void)

{
  byte *pbVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int in_ECX;
  undefined *puVar7;
  undefined1 auStack_20 [2];
  undefined1 uStack_1e;
  char local_1d;
  undefined2 uStack_1c;
  undefined4 uStack_1a;
  undefined2 uStack_16;
  undefined2 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e441dc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_20;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_20 + -0x10);
  ExceptionList = &local_c;
  local_1d = '\0';
  *(undefined1 *)(in_ECX + 0x5b) = 1;
  *(undefined1 *)(in_ECX + 0x59) = 1;
  if ((*(int *)(in_ECX + 0x4c) != 0) &&
     ((*(int *)(in_ECX + 0x54) == 3 || (*(int *)(in_ECX + 0x54) == 2)))) {
    pbVar1 = (byte *)(*(int *)(in_ECX + 0x4c) + 8);
    *(undefined1 *)(in_ECX + 0x59) = 1;
    bVar5 = *pbVar1 >> 1 & 1;
    *(byte *)(in_ECX + 0x5a) = bVar5;
    *(byte *)(in_ECX + 0x5c) = bVar5;
    if (bVar5 != 0) {
      pcVar3 = *(code **)(**(int **)(in_ECX + 0x50) + 0x14);
      *(undefined1 *)((int)*(int **)(in_ECX + 0x50) + 0xd9) = 1;
      (*pcVar3)(pbVar1,uVar6);
      pcVar3 = *(code **)(**(int **)(in_ECX + 0x50) + 0x14);
      *(undefined1 *)(*(int **)(in_ECX + 0x50) + 0x36) = 1;
      (*pcVar3)(pbVar1);
      local_1d = '\x01';
      *(undefined4 *)(in_ECX + 0x54) = 4;
    }
  }
  if (*(int *)(in_ECX + 0x4c) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x4c));
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  iVar4 = *(int *)(in_ECX + 0x50);
  if (iVar4 != 0) {
    uVar2 = *(undefined8 *)(iVar4 + 0x1f0);
    uStack_14 = *(undefined2 *)(iVar4 + 0x1f8);
    uStack_1c = (undefined2)uVar2;
    uStack_1a = (undefined4)((ulonglong)uVar2 >> 0x10);
    uStack_16 = (undefined2)((ulonglong)uVar2 >> 0x30);
    puVar7 = DAT_0153daec;
    if (DAT_0153daec == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153daec == (undefined *)0x0) {
        if ((DAT_0153dae8 & 1) == 0) {
          DAT_0153dae8 = DAT_0153dae8 | 1;
          uStack_4 = 0;
          Str_CopyLowerAssign(1,"network:GameSearch");
          uStack_4 = 0xffffffff;
        }
        DAT_0153daec = &DAT_0153dadc;
      }
      puVar7 = DAT_0153daec;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      Log_FormatMessage(puVar7,
                        "Connectivity test finished for Session %S:%I64x complete:%i success:%i",
                        *(int *)(in_ECX + 0x50) + 0x20c,uStack_1a,CONCAT22(uStack_14,uStack_16),
                        *(undefined1 *)(in_ECX + 0x59),*(undefined1 *)(in_ECX + 0x5a));
    }
    puVar7 = DAT_0153dad8;
    if (DAT_0153dad8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153dad8 == (undefined *)0x0) {
        if ((DAT_0153dae8 & 2) == 0) {
          DAT_0153dae8 = DAT_0153dae8 | 2;
          uStack_4 = 1;
          Str_CopyLowerAssign(1,"srm:mmqos");
          uStack_4 = 0xffffffff;
        }
        DAT_0153dad8 = &DAT_0153dacc;
      }
      puVar7 = DAT_0153dad8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      iVar4 = *(int *)(in_ECX + 0x50);
      if (*(char *)(iVar4 + 0x1b0) == '\0') {
        (*(code *)**(undefined4 **)(iVar4 + 0x1ac))();
      }
      Log_FormatMessage(puVar7,"con:%S ok:%i",iVar4 + 0x1b0,*(undefined1 *)(in_ECX + 0x5a));
    }
  }
  if (local_1d == '\0') {
    *(undefined4 *)(in_ECX + 0x54) = 5;
    if (*(int *)(in_ECX + 0x4c) != 0) {
      Ordinal_72(*(int *)(in_ECX + 0x4c));
    }
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_20);
  return;
}



// 006542f0  Netlib::CMessageBasedQosProber::vf00

bool __thiscall Netlib::CMessageBasedQosProber::vf00(CMessageBasedQosProber *this,void *param_2)

{
  void *pvVar1;
  
  AK::SoundEngine::RenderAudio_dup();
  this->field_78 = param_2;
  this->field_81 = false;
  this->field_80 = false;
  this->field_7c = 0;
  this->field_50[0] = 1;
  this->field_5a[0] = 1;
  if (param_2 != (void *)0x0) {
    pvVar1 = this->field_78;
    this->field_10 = false;
    *(undefined8 *)this->field_50 = *(undefined8 *)((int)pvVar1 + 0x1f0);
    this->field_58 = *(ushort *)((int)pvVar1 + 0x1f8);
    *(undefined8 *)this->field_5a = *(undefined8 *)((int)pvVar1 + 0x1fa);
    *(undefined8 *)this->field_62 = *(undefined8 *)((int)pvVar1 + 0x202);
    this->field_6a = *(ushort *)((int)pvVar1 + 0x20a);
  }
  Network_CheckLockHoldTime();
  return param_2 != (void *)0x0;
}



// 00654370  Netlib::CMessageBasedQosProber::vf03

void __thiscall Netlib::CMessageBasedQosProber::vf03(CMessageBasedQosProber *this)

{
  AK::SoundEngine::RenderAudio_dup();
  this->field_81 = false;
  this->field_80 = false;
  this->field_70 = 0;
  this->field_7c = 0;
  this->field_78 = (void *)0x0;
  this->field_74 = -0x80000000;
  this->field_50[0] = 1;
  this->field_5a[0] = 1;
  Network_CheckLockHoldTime();
  return;
}



// 006543b0  Netlib::KeyPair::ctor_dtor

KeyPair * __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this)

{
  NetworkTrunkPortAddress *pNVar1;
  
  (this->base).name[4] = '\x01';
  (this->base).vftable = CMessageBasedQosProber::vftable;
  *(undefined ***)((this->base).name + 8) = vftable;
  (this->base).name[0xc] = '\0';
  this->field_4e[2] = 1;
  this->field_56[4] = 1;
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0xc] = '\0';
  (pNVar1->base).name[0xd] = '\0';
  (pNVar1->base).name[0xe] = '\0';
  (pNVar1->base).name[0xf] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x10] = '\0';
  (pNVar1->base).name[0x11] = '\0';
  (pNVar1->base).name[0x12] = '\0';
  (pNVar1->base).name[0x13] = -0x80;
  AK::SoundEngine::RenderAudio_dup();
  (this->trunkPortAddress).base.name[0x1d] = '\0';
  (this->trunkPortAddress).base.name[0x1c] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0xc] = '\0';
  (pNVar1->base).name[0xd] = '\0';
  (pNVar1->base).name[0xe] = '\0';
  (pNVar1->base).name[0xf] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x10] = '\0';
  (pNVar1->base).name[0x11] = '\0';
  (pNVar1->base).name[0x12] = '\0';
  (pNVar1->base).name[0x13] = -0x80;
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x18] = '\0';
  (pNVar1->base).name[0x19] = '\0';
  (pNVar1->base).name[0x1a] = '\0';
  (pNVar1->base).name[0x1b] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x14] = '\0';
  (pNVar1->base).name[0x15] = '\0';
  (pNVar1->base).name[0x16] = '\0';
  (pNVar1->base).name[0x17] = '\0';
  this->field_4e[2] = 1;
  this->field_56[4] = 1;
  Network_CheckLockHoldTime();
  return this;
}



// 00654410  Netlib::LiveAdvertisedGame::vf04

void __thiscall Netlib::LiveAdvertisedGame::vf04(LiveAdvertisedGame *this,int param_2)

{
  int iVar1;
  wchar_t *local_12c;
  undefined **local_128;
  undefined1 local_124;
  undefined1 local_e4;
  undefined1 local_e3;
  undefined8 local_e2;
  undefined8 local_da;
  undefined8 local_d2;
  undefined8 local_ca;
  undefined4 local_c2;
  undefined **local_bc;
  undefined1 local_b8;
  undefined **local_78;
  undefined1 local_74;
  undefined1 local_34;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_12c;
  local_e2 = *(undefined8 *)(param_2 + 8);
  local_da = *(undefined8 *)(param_2 + 0x10);
  local_c2 = *(undefined4 *)(param_2 + 0x28);
  local_d2 = *(undefined8 *)(param_2 + 0x18);
  local_128 = NetworkAddress::vftable;
  local_78 = NetworkAddress::vftable;
  local_ca = *(undefined8 *)(param_2 + 0x20);
  local_e4 = 0;
  local_e3 = 0;
  local_124 = 0;
  local_b8 = 0;
  local_bc = NetworkTrunkPortAddress::vftable;
  local_34 = 1;
  local_74 = 0;
  local_c = 4;
  local_8 = 0x80000000;
  local_12c = (wchar_t *)0x0;
  PlayerState_CopyFrom(&local_128,&local_12c,&DAT_010f55fc);
  local_12c = L"unknown";
  Table_FindTypedEntry(param_2,0x40008109,&local_12c);
  wcsncpy_s((wchar_t *)this->field_20c,0x20,local_12c,0x1f);
  this->field_248 = 0;
  iVar1 = *(int *)(param_2 + 0x44);
  this->field_24c = iVar1;
  this->field_250 = *(int *)(param_2 + 0x3c) + iVar1;
  __security_check_cookie(local_4 ^ (uint)&local_12c);
  return;
}



// 00654540  Netlib::LiveAdvertisedGame::vf00

undefined4 __thiscall Netlib::LiveAdvertisedGame::vf00(LiveAdvertisedGame *this)

{
  if ((this->field_ec == 1) && ((this->field_f0 == 0 || (this->field_f0 == 1)))) {
    return 0;
  }
  return 1;
}



// 00654570  w_wcscpy_s

void w_wcscpy_s(wchar_t *param_1)

{
  int in_ECX;
  
  wcscpy_s((wchar_t *)(in_ECX + 0x20c),0x20,param_1);
  return;
}



// 00654590  Netlib::CGameSearchBase::vf02

void __thiscall Netlib::CGameSearchBase::vf02(CGameSearchBase *this)

{
  this->field_38 = 0;
  this->field_3c = 0x80000000;
  this->field_94 = true;
  this->field_95 = false;
  return;
}



// 006545b0  Netlib::GameSearch::vf02

void __thiscall Netlib::GameSearch::vf02(GameSearch *this)

{
  undefined *puVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44226;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  (this->base).field_38 = 0;
  (this->base).field_3c = 0x80000000;
  (this->base).field_94 = true;
  (this->base).field_95 = false;
  iStack_4 = 0;
  puVar1 = DAT_0153db00;
  if (DAT_0153db00 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153db00 == (undefined *)0x0) {
      if ((DAT_0153dafc & 1) == 0) {
        DAT_0153dafc = DAT_0153dafc | 1;
        iStack_4._0_1_ = 1;
        Str_CopyLowerAssign(1,"network:GameSearch");
        iStack_4 = (uint)iStack_4._1_3_ << 8;
      }
      DAT_0153db00 = &DAT_0153daf0;
    }
    puVar1 = DAT_0153db00;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"New search started");
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00654690  Netlib::GameSearch::vf05

undefined4 __thiscall Netlib::GameSearch::vf05(GameSearch *this)

{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  void *pvVar7;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined1 *puStack_3c;
  GameSearch *pGStack_38;
  undefined1 *puStack_34;
  void **ppvStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  undefined4 local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44288;
  local_c = ExceptionList;
  uStack_28 = DAT_01106d90 ^ (uint)(local_14 + -4);
  ExceptionList = &local_c;
  puStack_2c = local_14;
  ppvStack_30 = &(this->base).field_40;
  pvVar7 = &this->field_0xd0;
  *(undefined4 *)pvVar7 = 0;
  (this->base).field_95 = false;
  local_14[0] = 0;
  puStack_34 = (undefined1 *)0x6546e9;
  cVar1 = UserIdentifier::ctor_dtor(DAT_0153cb1c);
  if (cVar1 == '\0') {
    ExceptionList = local_c;
    return 0;
  }
  uStack_40 = (uint)this->field_da;
  puStack_2c = (undefined4 *)0x0;
  ppvStack_30 = (void **)0x0;
  puStack_3c = &this[1].base.field_0x14;
  uStack_44 = (uint)this->field_d8;
  uStack_50 = this->field_d4;
  uStack_48 = 0x19;
  uStack_4c = local_14[0];
  uStack_54 = 0x654727;
  pGStack_38 = this + 1;
  puStack_34 = pvVar7;
  Ordinal_5321();
  pGStack_38 = (GameSearch *)&uStack_54;
  uStack_54 = 0x7f;
  pvVar2 = (void *)(**(code **)(*DAT_0153caa8 + 0xc))(*(undefined4 *)pvVar7);
  this->field_cc = pvVar2;
  uVar3 = Obj_ClearDescriptorFields();
  puVar5 = (undefined4 *)&this[1].base.field_0x14;
  iVar4 = Ordinal_5321(this->field_d4,uStack_44,0x19,this->field_d8,this->field_da,puVar5,this + 1,
                       pvVar7,this->field_cc,uVar3);
  if (iVar4 == 0) {
    Flag_ResetByte();
  }
  else if (iVar4 != 0x3e5) {
    (**(code **)((int)(this->base).vftable + 0x10))();
    ExceptionList = pvVar7;
    return 0;
  }
  iVar4 = 0;
  puVar6 = DAT_0153db44;
  if (DAT_0153db44 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153db44 == (undefined *)0x0) {
      if ((DAT_0153db40 & 1) == 0) {
        DAT_0153db40 = DAT_0153db40 | 1;
        Str_CopyLowerAssign(1,"network:GameSearch");
      }
      DAT_0153db44 = &DAT_0153db34;
    }
    puVar6 = DAT_0153db44;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    Log_FormatMessage(puVar6,
                      "New search Started with procedure %d with %d contexts and %d properties",
                      this->field_d4,this->field_da,this->field_d8);
  }
  puVar6 = DAT_0153db30;
  if (DAT_0153db30 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153db30 == (undefined *)0x0) {
      if ((DAT_0153db40 & 2) == 0) {
        DAT_0153db40 = DAT_0153db40 | 2;
        Str_CopyLowerAssign(1,"srm:mmproc");
      }
      DAT_0153db30 = &DAT_0153db24;
    }
    puVar6 = DAT_0153db30;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    Log_FormatMessage(puVar6,"%s,%d,%d,%d",
                      (&PTR_DAT_010f55d8)[*(int *)((DAT_0153cb1c->base).name + 8)],this->field_d4,
                      this->field_da,this->field_d8);
  }
  if (this->field_d8 != 0) {
    do {
      puVar6 = DAT_0153db20;
      if (DAT_0153db20 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153db20 == (undefined *)0x0) {
          if ((DAT_0153db40 & 4) == 0) {
            DAT_0153db40 = DAT_0153db40 | 4;
            Str_CopyLowerAssign(1,"network:GameSearch");
          }
          DAT_0153db20 = &DAT_0153db14;
        }
        puVar6 = DAT_0153db20;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        Log_FormatMessage(puVar6,"Search property ID: %0x PropValue:%d",*puVar5,puVar5[4]);
      }
      puVar6 = DAT_0153db10;
      if (DAT_0153db10 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153db10 == (undefined *)0x0) {
          if ((DAT_0153db40 & 8) == 0) {
            DAT_0153db40 = DAT_0153db40 | 8;
            Str_CopyLowerAssign(1,"srm:mmparm");
          }
          DAT_0153db10 = &DAT_0153db04;
        }
        puVar6 = DAT_0153db10;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        Log_FormatMessage(puVar6,"%0x,%d",*puVar5,puVar5[4]);
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 6;
    } while (iVar4 < (int)(uint)this->field_d8);
  }
  ExceptionList = pvVar7;
  return 1;
}



// 00654a70  Packet_CopyFieldsFromSource

/* AI guess (low): Unk_PacketInit_00654a70 - Copies packet fields from source struct
   AI name (med): copies packet fields from source struct */

void Packet_CopyFieldsFromSource
               (int param_1,undefined4 param_2,short param_3,int param_4,undefined2 param_5,
               int param_6)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_ECX;
  ushort uVar5;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x88) = *puVar3;
  *(undefined4 *)(in_ECX + 0x8c) = puVar3[1];
  *(undefined1 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = param_2;
  uVar5 = 0;
  *(short *)(in_ECX + 0xd8) = param_3;
  *(undefined2 *)(in_ECX + 0xda) = param_5;
  if (param_3 != 0) {
    do {
      uVar4 = (uint)uVar5;
      iVar1 = param_4 + uVar4 * 0x18;
      puVar2 = (undefined8 *)(in_ECX + (uVar4 * 3 + 0x1e) * 8);
      *puVar2 = *(undefined8 *)(param_4 + uVar4 * 0x18);
      puVar2[1] = *(undefined8 *)(iVar1 + 8);
      uVar5 = uVar5 + 1;
      puVar2[2] = *(undefined8 *)(iVar1 + 0x10);
    } while (uVar5 < *(ushort *)(in_ECX + 0xd8));
  }
  uVar5 = 0;
  if (*(short *)(in_ECX + 0xda) != 0) {
    do {
      iVar1 = (uint)uVar5 * 8;
      *(undefined4 *)(iVar1 + 0xdc + in_ECX) = *(undefined4 *)(iVar1 + param_6);
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar1 + 0xe0 + in_ECX) = *(undefined4 *)(iVar1 + 4 + param_6);
    } while (uVar5 < *(ushort *)(in_ECX + 0xda));
  }
  *(undefined1 *)(in_ECX + 0xa8) = 1;
  return;
}



// 00654b50  Net_ResetBuffers

/* AI name (med): releases buffers and resets connection state */

void Net_ResetBuffers(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xcc) != '\0') {
    w_Ordinal_5254();
  }
  if (*(int *)(in_ECX + 0xb4) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xb4),0x7f);
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  if (*(int *)(in_ECX + 0xbc) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xbc),0x7f);
  }
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 5;
  *(undefined1 *)(in_ECX + 0x95) = 1;
  return;
}



// 00654bf0  Netlib::FriendGameSearch::vf02

void __thiscall Netlib::FriendGameSearch::vf02(FriendGameSearch *this)

{
  undefined *puVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e442c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  (this->base).field_38 = 0;
  (this->base).field_3c = 0x80000000;
  (this->base).field_94 = true;
  (this->base).field_95 = false;
  iStack_4 = 0;
  puVar1 = DAT_0153db58;
  if (DAT_0153db58 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153db58 == (undefined *)0x0) {
      if ((DAT_0153db54 & 1) == 0) {
        DAT_0153db54 = DAT_0153db54 | 1;
        iStack_4._0_1_ = 1;
        Str_CopyLowerAssign(1,"network:GameSearch");
        iStack_4 = (uint)iStack_4._1_3_ << 8;
      }
      DAT_0153db58 = &DAT_0153db48;
    }
    puVar1 = DAT_0153db58;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"FriendGameSearch started");
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00654df0  Netlib::KeyPair::ctor_dtor

KeyPair * __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this)

{
  undefined1 *puVar1;
  KeyPair *pKVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)&this->field_0x198;
  (this->base).vftable = (void *)0x0;
  iVar3 = 99;
  pcVar4 = this[1].base.name + 0x25;
  do {
    pcVar4[-0x48] = 1;
    *puVar5 = CMessageBasedQosProber::vftable;
    pcVar4[-0x40] = 0;
    *(undefined ***)(pcVar4 + -0x44) = vftable;
    *pcVar4 = '\x01';
    pcVar4[10] = '\x01';
    *(undefined4 *)(pcVar4 + 0x20) = 0;
    *(undefined4 *)(pcVar4 + 0x24) = 0x80000000;
    AK::SoundEngine::RenderAudio_dup();
    pcVar4[0x31] = 0;
    pcVar4[0x30] = 0;
    *(undefined4 *)(pcVar4 + 0x20) = 0;
    *(undefined4 *)(pcVar4 + 0x24) = 0x80000000;
    *(undefined4 *)(pcVar4 + 0x2c) = 0;
    *(undefined4 *)(pcVar4 + 0x28) = 0;
    *pcVar4 = '\x01';
    pcVar4[10] = '\x01';
    Network_CheckLockHoldTime();
    puVar5 = puVar5 + 0x22;
    pcVar4 = pcVar4 + 0x88;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar1 = &this->field_0x198;
  iVar3 = 100;
  pKVar2 = this;
  do {
    pKVar2 = (KeyPair *)(pKVar2->base).name;
    *(undefined1 **)pKVar2 = puVar1;
    puVar1 = puVar1 + 0x88;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return this;
}



// 00654f40  RingBuffer_GetAvailableCount

/* AI name (med): Computes modular ring buffer fill count */

uint RingBuffer_GetAvailableCount(void)

{
  uint *in_ECX;
  
  if (((char)in_ECX[1] == '\0') && (in_ECX[2] == in_ECX[3])) {
    return *in_ECX;
  }
  return ((in_ECX[2] - in_ECX[3]) + *in_ECX) % *in_ECX;
}



// 00654f70  List_AllocNodeLink48

/* AI name (med): Allocates 0x48-byte list node via allocator vtable, links it */

void List_AllocNodeLink48(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *unaff_EBX;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(in_ECX + 0x8c);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x48,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar4 = puVar2;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *unaff_EBX;
      unaff_EBX = unaff_EBX + 1;
      puVar4 = puVar4 + 1;
    }
    puVar2[0x10] = in_ECX + 0x48;
    puVar2[0x11] = iVar1;
  }
  *(undefined4 **)(iVar1 + 0x40) = puVar2;
  *(undefined4 **)(in_ECX + 0x8c) = puVar2;
  *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + 1;
  return;
}



// 00654fd0  List_DrainNodes

/* AI name (med): frees list nodes, decrements count */

void List_DrainNodes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x40);
  while (iVar3 != in_ECX + 0x48) {
    iVar1 = *(int *)(iVar3 + 0x44);
    iVar2 = *(int *)(iVar3 + 0x40);
    *(int *)(iVar1 + 0x40) = iVar2;
    *(int *)(iVar2 + 0x44) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00655020  List_InsertNodeAtTail

/* AI name (med): allocates list node, links at tail, bumps count */

void List_InsertNodeAtTail(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 00655080  List_ClearAndFreeNodes

/* AI name (med): Walks list, unlinks and frees each node, decrements count */

void List_ClearAndFreeNodes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 006550d0  List_AllocNodeTailB

/* AI name (med): allocates node and links at tail */

void List_AllocNodeTailB(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 00655130  List_ClearFreeNodes

/* AI name (med): Unlinks and frees all list nodes, decrements count */

void List_ClearFreeNodes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00655180  List_AppendNewNode

/* AI name (med): allocates list node and links it at tail */

void List_AppendNewNode(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 006551e0  List_ClearFreeNodesTag18

/* AI name (med): frees list nodes with tag 0x18 */

void List_ClearFreeNodesTag18(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 006552c0  Conn_StepStateMachine

/* AI guess (low): Fsm_StepState - Steps connection state machine by state value
   AI name (med): steps connection state machine by state value */

void Conn_StepStateMachine(void)

{
  char cVar1;
  byte *pbVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) == 1) {
    if ((*(char *)(in_ECX + 0x58) != '\0') && (cVar1 = Audio_CreateStreamBuffer(), cVar1 == '\0')) {
LAB_00655308:
      w_Ordinal_72();
      return;
    }
  }
  else if (*(int *)(in_ECX + 0x54) == 2) {
    if (*(int *)(in_ECX + 0x4c) == 0) {
      *(undefined4 *)(in_ECX + 0x54) = 5;
      *(undefined4 *)(in_ECX + 0x4c) = 0;
    }
    else {
      pbVar2 = (byte *)(*(int *)(in_ECX + 0x4c) + 8);
      if (pbVar2 == (byte *)0x0) goto LAB_00655308;
      if ((*pbVar2 & 1) != 0) {
        Network_GameSearchUpdate();
        return;
      }
    }
  }
  return;
}



// 00655310  Netlib::CQosManager::vf01

void __thiscall Netlib::CQosManager::vf01(CQosManager *this,int param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  uint uVar3;
  char cVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 auStack_24 [2];
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 *puStack_20;
  undefined2 uStack_1c;
  undefined4 uStack_1a;
  undefined2 uStack_16;
  undefined2 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44314;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_24;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_24 + -0x10));
  iStack_4 = 0;
  uStack_21 = 0;
  if (param_2 != 0) {
    cVar4 = (**(code **)(*(int *)this + 8))(param_2);
    if (cVar4 == '\0') {
      uVar3 = *(uint *)&this->field_0x4;
      puVar6 = (undefined1 *)0x0;
      if (uVar3 < 99) {
        puVar6 = *(undefined1 **)(this->records + uVar3 * 4 + -400);
        pbVar1 = this->records + uVar3 * 4 + -400;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        *(int *)&this->field_0x4 = *(int *)&this->field_0x4 + 1;
        *puVar6 = 1;
      }
      puStack_20 = puVar6;
      if (puVar6 != (undefined1 *)0x0) {
        cVar4 = Netlib_ResetConnectState(param_2);
        if (cVar4 == '\0') {
          w_Ordinal_72();
          *puVar6 = 0;
          *(int *)&this->field_0x4 = *(int *)&this->field_0x4 + -1;
          *(undefined1 **)(this->records + *(int *)&this->field_0x4 * 4 + -400) = puVar6;
          uStack_14 = *(undefined2 *)(param_2 + 0x1f8);
          uVar2 = *(undefined8 *)(param_2 + 0x1f0);
          uStack_1c = (undefined2)uVar2;
          uStack_1a = (undefined4)((ulonglong)uVar2 >> 0x10);
          uStack_16 = (undefined2)((ulonglong)uVar2 >> 0x30);
          puVar5 = DAT_0153db68;
          if (DAT_0153db68 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153db68 == (undefined *)0x0) {
              if ((DAT_0153db78 & 2) == 0) {
                DAT_0153db78 = DAT_0153db78 | 2;
                iStack_4._0_1_ = 2;
                Str_CopyLowerAssign(3,"network:GameSearch");
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_0153db68 = &DAT_0153db5c;
            }
            puVar5 = DAT_0153db68;
            FUN_00633280();
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) goto LAB_0065551b;
          uVar8 = CONCAT22(uStack_14,uStack_16);
          pcVar7 = "Unable to get free object for Session %S:%I64x";
        }
        else {
          List_AllocNodeTailB(&puStack_20);
          uStack_14 = *(undefined2 *)(param_2 + 0x1f8);
          uVar2 = *(undefined8 *)(param_2 + 0x1f0);
          uStack_21 = 1;
          uStack_1c = (undefined2)uVar2;
          uStack_1a = (undefined4)((ulonglong)uVar2 >> 0x10);
          uStack_16 = (undefined2)((ulonglong)uVar2 >> 0x30);
          puVar5 = DAT_0153db7c;
          if (DAT_0153db7c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153db7c == (undefined *)0x0) {
              if ((DAT_0153db78 & 1) == 0) {
                DAT_0153db78 = DAT_0153db78 | 1;
                iStack_4._0_1_ = 1;
                Str_CopyLowerAssign(1,"network:GameSearch");
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_0153db7c = &DAT_0153db6c;
            }
            puVar5 = DAT_0153db7c;
            FUN_00633280();
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) goto LAB_0065551b;
          uVar8 = CONCAT22(uStack_14,uStack_16);
          pcVar7 = "Session %S:%I64x was added to QOS queue";
        }
        Log_FormatMessage(puVar5,pcVar7,param_2 + 0x20c,uStack_1a,uVar8);
      }
    }
  }
LAB_0065551b:
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_24);
  return;
}



// 00655550  Net_FindPeerByAddress_00655550

/* AI name (med): walks peer list comparing key pairs */

void Net_FindPeerByAddress_00655550(int param_1)

{
  undefined4 *puVar1;
  KeyPair *pKVar2;
  int iVar3;
  int in_ECX;
  char cVar4;
  undefined1 auStack_84 [2];
  undefined1 auStack_82 [2];
  KeyPair *pKStack_80;
  undefined1 auStack_7c [96];
  undefined8 uStack_1c;
  undefined2 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4434b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_84;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_84 + -0x10));
  uStack_4 = 0;
  pKStack_80 = (KeyPair *)0x0;
  if ((param_1 != 0) && (*(int *)(in_ECX + 0x2730) != 0)) {
    puVar1 = *(undefined4 **)(in_ECX + 0x271c);
    uStack_14 = *(undefined2 *)(param_1 + 0x1f8);
    uStack_1c = *(undefined8 *)(param_1 + 0x1f0);
    while (puVar1 != (undefined4 *)(in_ECX + 0x2724)) {
      pKVar2 = (KeyPair *)*puVar1;
      puVar1 = (undefined4 *)puVar1[1];
      if ((pKVar2 != (KeyPair *)0x0) && (pKVar2->field_56[2] != 0)) {
        iVar3 = Netlib::KeyPair::ctor_dtor(pKVar2,auStack_7c);
        if ((char)uStack_1c == '\0') {
          iVar3 = Mem_CompareBytesN_00636b90((int)&uStack_1c + 2,iVar3 + 0x46,8);
          cVar4 = iVar3 == 0;
        }
        else {
          cVar4 = *(char *)(iVar3 + 0x44);
        }
        if ((cVar4 != '\0') && (param_1 == *(int *)(pKVar2->field_4e + 2))) {
          pKStack_80 = pKVar2;
        }
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_84);
  return;
}



// 00655670  Netlib::CQosManager::vf05

bool __thiscall Netlib::CQosManager::vf05(CQosManager *this)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  bVar2 = true;
  iVar3 = (**(code **)(*(int *)this + 0x10))();
  if (iVar3 != 0) {
    piVar1 = this->field_271c;
    while (((byte *)piVar1 != this->field_2724 && (bVar2))) {
      iVar3 = *piVar1;
      piVar1 = (int *)piVar1[1];
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0x54);
        if ((iVar3 == 4) || (iVar3 == 5)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
      }
    }
  }
  return bVar2;
}



// 006556c0  Netlib::CQosManager::vf06

void __thiscall Netlib::CQosManager::vf06(CQosManager *this)

{
  int *piVar1;
  int iVar2;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44388;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  uStack_4 = 0;
  if ((this->field_2738 != false) && (this->field_2730 != 0)) {
    piVar1 = this->field_271c;
    while ((byte *)piVar1 != this->field_2724) {
      iVar2 = *piVar1;
      piVar1 = (int *)piVar1[1];
      if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x54), iVar2 != 4)) && (iVar2 != 5)) {
        Conn_StepStateMachine();
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00655760  Netlib::CQosManager::vf09

void __thiscall Netlib::CQosManager::vf09(CQosManager *this)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e443b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  uStack_4 = 0;
  if ((this->field_2730 != 0) && (puVar2 = this->field_271c, (byte *)puVar2 != this->field_2724)) {
    do {
      puVar1 = (undefined1 *)*puVar2;
      puVar2 = (undefined4 *)puVar2[1];
      if (puVar1 != (undefined1 *)0x0) {
        if (*(int *)(puVar1 + 0x4c) != 0) {
          Ordinal_72(*(int *)(puVar1 + 0x4c));
        }
        *(undefined4 *)(puVar1 + 0x28) = 0;
        *(undefined4 *)(puVar1 + 0x34) = 0;
        *(undefined4 *)(puVar1 + 0x48) = 0;
        *(undefined4 *)(puVar1 + 0x4c) = 0;
        *(undefined4 *)(puVar1 + 0x54) = 0;
        puVar1[0x59] = 0;
        puVar1[0x5a] = 0;
        puVar1[0x5b] = 0;
        puVar1[0x5c] = 0;
        *(undefined4 *)(puVar1 + 0x50) = 0;
        puVar1[0x58] = 0;
        puVar1[0x5d] = 0;
        *puVar1 = 0;
        *(int *)&this->field_0x4 = *(int *)&this->field_0x4 + -1;
        *(undefined1 **)(this->records + *(int *)&this->field_0x4 * 4 + -400) = puVar1;
      }
    } while ((byte *)puVar2 != this->field_2724);
  }
  List_ClearFreeNodes();
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00655830  Netlib::CMessageBasedQosProber::vf06

void __thiscall Netlib::CMessageBasedQosProber::vf06(CMessageBasedQosProber *this)

{
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_c4 [8];
  undefined **local_bc;
  undefined1 local_b8;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined **local_64;
  undefined1 local_60;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_c4;
  piVar3 = (int *)w_timeGetTime(local_c4);
  this->field_70 = *piVar3;
  this->field_74 = piVar3[1];
  pvVar1 = this->field_78;
  if (pvVar1 != (void *)0x0) {
    local_b8 = 0;
    local_bc = TrunkPortAddress::vftable;
    local_78 = 4;
    local_74 = 0;
    local_70 = 0x80000000;
    local_6c = 0x80000000;
    if (((*(char *)((int)pvVar1 + 0x17c) == '\0') && (*(uint *)((int)pvVar1 + 0x1a4) < 4)) &&
       (*(int *)((int)pvVar1 + 0x1a8) != -0x80000000)) {
      iVar4 = KeyPair::ctor_dtor((KeyPair *)this,&local_64);
      cVar2 = Obj_CopyLookupFields((int)pvVar1 + 0xf4,iVar4 + 0x44,&local_bc);
      if (cVar2 != '\0') {
        local_18 = local_70;
        local_1c = local_74;
        local_60 = 0;
        local_64 = PortAddress::vftable;
        local_20 = local_6c;
        iVar4 = (**(code **)(*DAT_0153da98 + 0x28))();
        if (iVar4 != 0) {
          Messenger_SendAndLog(iVar4,&local_64);
          (**(code **)(*DAT_0153da98 + 0x2c))(iVar4);
        }
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_c4);
  return;
}



// 00655960  Netlib::CMessageBasedQosProber::vf07

void __thiscall Netlib::CMessageBasedQosProber::vf07(CMessageBasedQosProber *this)

{
  int iVar1;
  uint uVar2;
  int local_8 [2];
  
  if ((this->field_78 != (void *)0x0) && (this->field_81 == false)) {
    w_timeGetTime(local_8);
    iVar1 = this->field_70;
    uVar2 = 0;
    if ((iVar1 != 0) || (this->field_74 != -0x80000000)) {
      uVar2 = local_8[0] - iVar1;
    }
    if (((iVar1 == 0) && (this->field_74 == -0x80000000)) || (100 < uVar2)) {
      this->field_7c = this->field_7c + 1;
      if (this->field_7c < 10) {
        (**(code **)(*(int *)this + 0x18))();
        return;
      }
      this->field_81 = true;
      this->field_80 = false;
    }
  }
  return;
}



// 006559e0  Netlib::CMessageBasedQosManager::vf05

char __thiscall Netlib::CMessageBasedQosManager::vf05(CMessageBasedQosManager *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e443e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  uStack_4 = 0;
  cVar2 = (**(code **)(*(int *)this + 0x34))();
  cVar2 = cVar2 == '\0';
  if (((bool)cVar2) && (iVar3 = (**(code **)(*(int *)this + 0x10))(), iVar3 != 0)) {
    piVar1 = *(int **)(this->field_36c0 + 4);
    while (((void **)piVar1 != &this->field_36cc && (cVar2 != '\0'))) {
      iVar3 = *piVar1;
      piVar1 = (int *)piVar1[1];
      if (iVar3 != 0) {
        cVar2 = *(char *)(iVar3 + 0x81);
      }
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return cVar2;
}



// 00655a80  Netlib::CMessageBasedQosManager::vf01

undefined1 __thiscall
Netlib::CMessageBasedQosManager::vf01(CMessageBasedQosManager *this,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined1 uStack00000000;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44418;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  uVar5 = 0;
  uStack_4 = 0;
  iVar4 = (**(code **)(*(int *)this + 0x30))(param_2);
  if (iVar4 == 0) {
    uVar2 = *(uint *)this->field_08;
    piVar6 = (int *)0x0;
    if (uVar2 < 99) {
      piVar6 = *(int **)(this->field_08 + uVar2 * 4 + 4);
      pbVar1 = this->field_08 + uVar2 * 4 + 4;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(int *)this->field_08 = *(int *)this->field_08 + 1;
      *(undefined1 *)(piVar6 + 2) = 1;
    }
    if (piVar6 != (int *)0x0) {
      cVar3 = (**(code **)*piVar6)(param_2);
      if (cVar3 != '\0') {
        List_AppendNewNode(&uStack00000000);
        uVar5 = 1;
        goto LAB_00655b1e;
      }
    }
    (**(code **)(*piVar6 + 8))();
    *(undefined1 *)(piVar6 + 2) = 0;
    *(int *)this->field_08 = *(int *)this->field_08 + -1;
    *(int **)(this->field_08 + *(int *)this->field_08 * 4 + 4) = piVar6;
  }
LAB_00655b1e:
  puStack_8 = (undefined1 *)0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = this;
  return uVar5;
}



// 00655b50  Netlib::CMessageBasedQosManager::vf0C

void __thiscall Netlib::CMessageBasedQosManager::vf0C(CMessageBasedQosManager *this,int param_2)

{
  undefined8 uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  undefined1 auStack_9c [2];
  undefined1 auStack_9a [2];
  int *piStack_98;
  int *piStack_94;
  int local_90;
  void **ppvStack_8c;
  undefined **ppuStack_88;
  int aiStack_84 [16];
  undefined8 uStack_44;
  undefined2 uStack_3c;
  undefined8 uStack_3a;
  undefined8 uStack_32;
  undefined2 uStack_2a;
  undefined8 uStack_28;
  undefined2 uStack_20;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e4444b;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_9c;
  ExceptionList = &local_14;
  local_90 = param_2;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_9c + -0xc));
  uStack_c = 0;
  piStack_94 = (int *)0x0;
  if ((param_2 != 0) && (this->field_36d8 != 0)) {
    piVar4 = *(int **)(this->field_36c0 + 4);
    uStack_20 = *(undefined2 *)(param_2 + 0x1f8);
    uStack_28 = *(undefined8 *)(param_2 + 0x1f0);
    ppvStack_8c = &this->field_36cc;
    if ((void **)piVar4 != ppvStack_8c) {
      while( true ) {
        piVar2 = (int *)*piVar4;
        piStack_98 = (int *)piVar4[1];
        if ((piVar2 != (int *)0x0) && (cVar3 = (**(code **)(*piVar2 + 4))(), cVar3 != '\0')) {
          bVar8 = (char)uStack_28 == '\0';
          uVar1 = *(undefined8 *)(piVar2 + 0x14);
          iVar5 = piVar2[0x16];
          piVar4 = piVar2 + 4;
          piVar7 = aiStack_84;
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *piVar7 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar7 = piVar7 + 1;
          }
          uStack_2a = *(undefined2 *)((int)piVar2 + 0x6a);
          uStack_3a = *(undefined8 *)((int)piVar2 + 0x5a);
          uStack_32 = *(undefined8 *)((int)piVar2 + 0x62);
          ppuStack_88 = KeyPair::vftable;
          uStack_44 = uVar1;
          uStack_3c = (short)iVar5;
          if (bVar8) {
            iVar5 = Mem_CompareBytesN_00636b90((int)&uStack_28 + 2,(int)&uStack_44 + 2,8);
            cVar3 = iVar5 == 0;
          }
          else {
            uStack_44._0_1_ = (char)uVar1;
            cVar3 = (char)uStack_44;
          }
          if ((cVar3 != '\0') && (local_90 == piVar2[0x1e])) {
            piStack_94 = piVar2;
          }
        }
        if ((void **)piStack_98 == ppvStack_8c) break;
        piVar4 = piStack_98;
      }
    }
  }
  uStack_c = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_9c);
  return;
}



// 00655d00  Netlib::CMessageBasedQosManager::vf06

void __thiscall Netlib::CMessageBasedQosManager::vf06(CMessageBasedQosManager *this)

{
  undefined8 uVar1;
  KeyPair *pKVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined1 auStack_e0 [2];
  undefined1 auStack_de [2];
  undefined1 auStack_dc [96];
  undefined1 auStack_7c [96];
  undefined2 uStack_1c;
  undefined4 uStack_1a;
  undefined2 uStack_16;
  undefined2 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e444a7;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_e0;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e0 + -0x10));
  iStack_4 = 0;
  if (this->field_36e0 != false) {
    cVar3 = (**(code **)(*(int *)this + 0x34))();
    if (cVar3 != '\0') {
      pKVar2 = this->field_36dc;
      if (((pKVar2->trunkPortAddress).base.name[0x1d] == '\0') &&
         (*(int *)((pKVar2->trunkPortAddress).base.name + 0x14) != 0)) {
        (**(code **)((int)(pKVar2->base).vftable + 0x1c))();
      }
      else {
        iVar4 = KeyPair::ctor_dtor(pKVar2,auStack_dc);
        uStack_14 = *(undefined2 *)(iVar4 + 0x4c);
        uVar1 = *(undefined8 *)(iVar4 + 0x44);
        uStack_1c = (undefined2)uVar1;
        uStack_1a = (undefined4)((ulonglong)uVar1 >> 0x10);
        uStack_16 = (undefined2)((ulonglong)uVar1 >> 0x30);
        puVar6 = DAT_0153dba0;
        if (DAT_0153dba0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153dba0 == (undefined *)0x0) {
            if ((DAT_0153db9c & 1) == 0) {
              DAT_0153db9c = DAT_0153db9c | 1;
              iStack_4._0_1_ = 1;
              Str_CopyLowerAssign(1,"network:GameSearch");
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_0153dba0 = &DAT_0153db90;
          }
          puVar6 = DAT_0153dba0;
          FUN_00633280();
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          Log_FormatMessage(puVar6,"Prober removed from active service pointer %I64x",uStack_1a,
                            CONCAT22(uStack_14,uStack_16));
        }
        (**(code **)(*(int *)this->field_36dc + 0x14))();
        this->field_36dc = (void *)0x0;
      }
    }
    cVar3 = (**(code **)(*(int *)this + 0x34))();
    if (((cVar3 == '\0') && (this->field_36d8 != 0)) &&
       (puVar5 = *(undefined4 **)(this->field_36c0 + 4), (void **)puVar5 != &this->field_36cc)) {
      do {
        cVar3 = (**(code **)(*(int *)this + 0x34))();
        if (cVar3 != '\0') break;
        pKVar2 = (KeyPair *)*puVar5;
        puVar5 = (undefined4 *)puVar5[1];
        if (((pKVar2 != (KeyPair *)0x0) &&
            (*(int *)((pKVar2->trunkPortAddress).base.name + 0x14) != 0)) &&
           ((pKVar2->trunkPortAddress).base.name[0x1d] == '\0')) {
          this->field_36dc = pKVar2;
          cVar3 = (**(code **)((int)(pKVar2->base).vftable + 0x10))();
          if (cVar3 == '\0') {
            (**(code **)(*(int *)this + 0xc))(*(undefined4 *)((int)this->field_36dc + 0x78));
          }
          else {
            iVar4 = KeyPair::ctor_dtor(pKVar2,auStack_7c);
            uStack_14 = *(undefined2 *)(iVar4 + 0x4c);
            uVar1 = *(undefined8 *)(iVar4 + 0x44);
            uStack_1c = (undefined2)uVar1;
            uStack_1a = (undefined4)((ulonglong)uVar1 >> 0x10);
            uStack_16 = (undefined2)((ulonglong)uVar1 >> 0x30);
            puVar6 = DAT_0153db8c;
            if (DAT_0153db8c == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153db8c == (undefined *)0x0) {
                if ((DAT_0153db9c & 2) == 0) {
                  DAT_0153db9c = DAT_0153db9c | 2;
                  iStack_4._0_1_ = 2;
                  Str_CopyLowerAssign(1,"network:GameSearch");
                  iStack_4 = (uint)iStack_4._1_3_ << 8;
                }
                DAT_0153db8c = &DAT_0153db80;
              }
              puVar6 = DAT_0153db8c;
              FUN_00633280();
              ::w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
              Log_FormatMessage(puVar6,
                                "Session %S:%I64x was taken from QOS queue and made active pointer",
                                *(int *)((pKVar2->trunkPortAddress).base.name + 0x14) + 0x20c,
                                uStack_1a,CONCAT22(uStack_14,uStack_16));
            }
          }
        }
      } while ((void **)puVar5 != &this->field_36cc);
    }
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_e0);
  return;
}



// 00655ff0  Netlib::CMessageBasedQosManager::vf09

void __thiscall Netlib::CMessageBasedQosManager::vf09(CMessageBasedQosManager *this)

{
  int *piVar1;
  int *piVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e444e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84));
  piVar2 = this->field_36dc;
  uStack_4 = 0;
  if (((piVar2 != (int *)0x0) && (piVar2[0x1e] != 0)) && (*(char *)((int)piVar2 + 0x81) == '\0')) {
    (**(code **)(*piVar2 + 0x14))();
  }
  this->field_36dc = (void *)0x0;
  if ((this->field_36d8 != 0) &&
     (piVar2 = *(int **)(this->field_36c0 + 4), (void **)piVar2 != &this->field_36cc)) {
    do {
      piVar1 = (int *)*piVar2;
      piVar2 = (int *)piVar2[1];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
        *(undefined1 *)(piVar1 + 2) = 0;
        *(int *)this->field_08 = *(int *)this->field_08 + -1;
        *(int **)(this->field_08 + *(int *)this->field_08 * 4 + 4) = piVar1;
      }
    } while ((void **)piVar2 != &this->field_36cc);
  }
  List_ClearFreeNodesTag18();
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 006560c0  Map_InsertUniqueWide

/* AI name (med): inserts wide-string key node if not present */

void Map_InsertUniqueWide(void)

{
  ushort uVar1;
  ushort *puVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  int iVar7;
  int unaff_EBP;
  undefined4 *puVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 local_4;
  
  bVar3 = false;
  if (*(int *)(in_ECX + 0xd4) != 0) {
    puVar9 = *(ushort **)(in_ECX + 0x84);
    if (puVar9 != (ushort *)(in_ECX + 0x8c)) {
      do {
        puVar6 = puVar9;
        puVar2 = (ushort *)register0x00000010;
        do {
          uVar1 = puVar2[2];
          bVar11 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
LAB_00656116:
            iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0065611b;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar2[3];
          bVar11 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto LAB_00656116;
          puVar6 = puVar6 + 2;
          puVar2 = puVar2 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_0065611b:
        if (iVar4 == 0) {
          bVar3 = true;
        }
        puVar9 = *(ushort **)(puVar9 + 0x20);
      } while (puVar9 != (ushort *)(in_ECX + 0x8c));
      if (bVar3) {
        return;
      }
    }
  }
  iVar4 = *(int *)(in_ECX + 0xd0);
  puVar5 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x48,0x18);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
    unaff_EBP = in_ECX;
  }
  else {
    puVar8 = &local_4;
    puVar10 = puVar5;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar5[0x10] = in_ECX + 0x8c;
    puVar5[0x11] = iVar4;
  }
  *(undefined4 **)(iVar4 + 0x40) = puVar5;
  *(undefined4 **)(in_ECX + 0xd0) = puVar5;
  *(int *)(unaff_EBP + 0xd4) = *(int *)(unaff_EBP + 0xd4) + 1;
  return;
}



// 00656190  Peer_FindMatchingEntry

/* AI guess (low): Unk_CallsHelper_656190 - Calls FUN_00636b90, purpose unclear
   AI name (med): searches peer list comparing 8-byte key */

int Peer_FindMatchingEntry(char *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  char cVar4;
  
  piVar3 = *(int **)(in_ECX + 4);
  iVar1 = 0;
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    while( true ) {
      iVar1 = *piVar3;
      if (*(char *)(iVar1 + 0x1f0) == '\0') {
        iVar2 = Mem_CompareBytesN_00636b90(iVar1 + 0x1f2,param_1 + 2,8);
        cVar4 = iVar2 == 0;
      }
      else {
        cVar4 = *param_1;
      }
      if (cVar4 != '\0') break;
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)(in_ECX + 0xc)) {
        return 0;
      }
    }
  }
  return iVar1;
}



// 006561f0  Net_TryFinishState

/* AI guess (low): Net_TryFinishState - checks state field and calls completion helper
   AI name (med): checks state field, calls completion helper */

uint Net_TryFinishState(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if ((*(int *)(in_ECX + 0xc0) == 1) && (*(int *)(in_ECX + 0xc4) != 0)) {
    if (*(char *)(in_ECX + 0xcc) == '\0') {
      *(undefined4 *)(in_ECX + 200) = 0;
      *(undefined4 *)(in_ECX + 0xc0) = 2;
      return uVar1;
    }
    uVar1 = Net_ResetBuffers();
  }
  return uVar1 & 0xffffff00;
}



// 00656230  List_FreeAllNodes

/* AI name (med): frees every node in list and decrements count */

void List_FreeAllNodes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x40);
  while (iVar3 != in_ECX + 0x48) {
    iVar1 = *(int *)(iVar3 + 0x44);
    iVar2 = *(int *)(iVar3 + 0x40);
    *(int *)(iVar1 + 0x40) = iVar2;
    *(int *)(iVar2 + 0x44) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00656240  List_FreeAllNodes

/* AI name (high): frees each list node and decrements count */

void List_FreeAllNodes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00656250  List_ClearFreeNodes

/* AI name (med): walks list freeing each node */

void List_ClearFreeNodes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00656270  Ring_FindMatch8

/* AI name (med): scans ring buffer of 10-byte entries, compares 8 bytes */

char Ring_FindMatch8(char *param_1)

{
  int iVar1;
  uint *in_ECX;
  uint uVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  
  cVar3 = '\0';
  uVar4 = 0;
  iVar1 = RingBuffer_GetAvailableCount();
  if (iVar1 != 0) {
    do {
      if (cVar3 != '\0') {
        return cVar3;
      }
      uVar2 = ((in_ECX[2] - uVar4) + -1 + *in_ECX) % *in_ECX;
      if (*(char *)(in_ECX[4] + uVar2 * 10) == '\0') {
        iVar1 = Mem_CompareBytesN_00636b90(in_ECX[4] + uVar2 * 10 + 2,param_1 + 2,8);
        cVar5 = iVar1 == 0;
      }
      else {
        cVar5 = *param_1;
      }
      if (cVar5 != '\0') {
        cVar3 = '\x01';
      }
      uVar4 = uVar4 + 1;
      uVar2 = RingBuffer_GetAvailableCount();
    } while (uVar4 < uVar2);
  }
  return cVar3;
}



// 006562f0  List_RemoveNodeByKey

/* AI name (med): finds node by key, unlinks and frees it */

void List_RemoveNodeByKey(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(in_ECX + 0xc));
  }
  iVar1 = piVar3[2];
  iVar2 = piVar3[1];
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// 00656340  List_RemoveNode

/* AI name (med): unlinks list node, frees it, decrements count */

void List_RemoveNode(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(in_ECX + 0xc));
  }
  iVar1 = piVar3[2];
  iVar2 = piVar3[1];
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// 00656390  List_EraseMatchingNode

/* AI name (med): Finds node matching key, unlinks and frees it */

void List_EraseMatchingNode(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(in_ECX + 0xc));
  }
  iVar1 = piVar3[2];
  iVar2 = piVar3[1];
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// 006563e0  Netlib::CQosManager::vf00

uint __thiscall Netlib::CQosManager::vf00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = Net_FindPeerByAddress_00655550(param_2);
  uVar2 = 0;
  if ((iVar1 == 0) || ((uVar2 = *(uint *)(iVar1 + 0x54), uVar2 != 4 && (uVar2 != 5)))) {
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// 00656410  Netlib::CQosManager::vf02

bool __thiscall Netlib::CQosManager::vf02(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Net_FindPeerByAddress_00655550(param_2);
  return iVar1 != 0;
}



// 00656430  Netlib::CQosManager::vf03

undefined1 __thiscall Netlib::CQosManager::vf03(CQosManager *this,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 auStackY_a4 [128];
  undefined1 uStack_d;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44518;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88));
  uStack_4 = 0;
  uStack_d = 0;
  puVar1 = (undefined1 *)Net_FindPeerByAddress_00655550(param_2);
  param_2 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    if (*(int *)(puVar1 + 0x4c) != 0) {
      Ordinal_72(*(int *)(puVar1 + 0x4c));
    }
    *(undefined4 *)(puVar1 + 0x28) = 0;
    *(undefined4 *)(puVar1 + 0x34) = 0;
    *(undefined4 *)(puVar1 + 0x48) = 0;
    *(undefined4 *)(puVar1 + 0x4c) = 0;
    *(undefined4 *)(puVar1 + 0x54) = 0;
    puVar1[0x59] = 0;
    puVar1[0x5a] = 0;
    puVar1[0x5b] = 0;
    puVar1[0x5c] = 0;
    *(undefined4 *)(puVar1 + 0x50) = 0;
    puVar1[0x58] = 0;
    puVar1[0x5d] = 0;
    uStack_d = 1;
    List_RemoveNode(&param_2);
    *puVar1 = 0;
    *(int *)&this->field_0x4 = *(int *)&this->field_0x4 + -1;
    *(undefined1 **)(this->records + *(int *)&this->field_0x4 * 4 + -400) = puVar1;
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uStack_d;
}



// 00656500  Netlib::CQosManager::ctor_dtor

CQosManager * __thiscall Netlib::CQosManager::ctor_dtor(CQosManager *this)

{
  *(undefined ***)this = vftable;
  Vec_ConstructHundredElems();
  this->field_271c = this->field_2724;
  this->field_2720 = 0;
  this->field_272c = this->field_2718;
  this->field_2728 = 0;
  this->field_2730 = 0;
  if (DAT_0153da94 == (CQosManager *)0x0) {
    DAT_0153da94 = this;
    this->field_2738 = false;
  }
  return this;
}



// 00656550  Netlib::CQosManager::vf04

uint __thiscall Netlib::CQosManager::vf04(CQosManager *this)

{
  return this->field_2730;
}



// 00656560  Netlib::CQosManager::ctor_dtor

void __thiscall Netlib::CQosManager::ctor_dtor(CQosManager *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e44559;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if (DAT_0153da94 != 0) {
    vf09(this,uVar1);
    this->field_2738 = false;
  }
  DAT_0153da94 = 0;
  local_4 = local_4 & 0xffffff00;
  List_ClearFreeNodes();
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(this->records,0x60,100,w_Ordinal_72);
  ExceptionList = local_c;
  return;
}



// 00656600  Netlib::CMessageBasedQosManager::vf03

uint __thiscall
Netlib::CMessageBasedQosManager::vf03(CMessageBasedQosManager *this,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 uStack00000000;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44588;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x30))(param_2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
    List_EraseMatchingNode(&uStack00000000);
    if (this->field_36dc == piVar1) {
      (**(code **)(*(int *)this->field_36dc + 0x14))();
      this->field_36dc = (void *)0x0;
    }
    (**(code **)(*piVar1 + 8))();
    *(undefined1 *)(piVar1 + 2) = 0;
    *(int *)this->field_08 = *(int *)this->field_08 + -1;
    *(int **)(this->field_08 + *(int *)this->field_08 * 4 + 4) = piVar1;
  }
  puStack_8 = (undefined1 *)0xffffffff;
  uVar2 = Network_CheckLockHoldTime();
  ExceptionList = this;
  return uVar2 & 0xffffff00;
}



// 006566c0  Netlib::CMessageBasedQosManager::ctor_dtor

CMessageBasedQosManager * __thiscall
Netlib::CMessageBasedQosManager::ctor_dtor(CMessageBasedQosManager *this)

{
  *(undefined ***)this = vftable;
  KeyPair::ctor_dtor((KeyPair *)this->field_08);
  *(void ***)(this->field_36c0 + 4) = &this->field_36cc;
  this->field_36c0[8] = 0;
  this->field_36c0[9] = 0;
  this->field_36c0[10] = 0;
  this->field_36c0[0xb] = 0;
  this->field_36d4 = this->field_36c0;
  this->field_36d0 = 0;
  this->field_36d8 = 0;
  this->field_36dc = (void *)0x0;
  this->field_36e0 = false;
  DAT_0153da98 = this;
  return this;
}



// 00656710  Netlib::CMessageBasedQosManager::vf0D

bool __thiscall Netlib::CMessageBasedQosManager::vf0D(CMessageBasedQosManager *this)

{
  return this->field_36dc != (void *)0x0;
}



// 00656720  Netlib::CMessageBasedQosManager::vf04

int __thiscall Netlib::CMessageBasedQosManager::vf04(CMessageBasedQosManager *this)

{
  return this->field_36d8;
}



// 00656750  Netlib::KeyPair::ctor_dtor

void __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this,int param_2,int param_3)

{
  char *_Dst;
  NetworkTrunkPortAddress *pNVar1;
  NetworkAddress *pNVar2;
  uint uVar3;
  undefined4 local_84;
  KeyPair *local_80;
  undefined **local_7c;
  undefined1 local_78;
  undefined1 local_38;
  undefined1 local_37;
  undefined8 local_36;
  undefined8 local_2e;
  undefined8 local_26;
  undefined8 local_1e;
  undefined4 local_16;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e445bb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_84;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x94U;
  ExceptionList = &local_c;
  (this->base).vftable = LiveAdvertisedGame::vftable;
  local_80 = this;
  memset((this->base).name,0,0x40);
  memset(this->field_44,0,0x40);
  _Dst = (this->trunkPortAddress).base.name + 0x28;
  *(char **)((this->trunkPortAddress).base.name + 0x20) = _Dst;
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x24] = '\0';
  (pNVar1->base).name[0x25] = '\0';
  (pNVar1->base).name[0x26] = '\0';
  (pNVar1->base).name[0x27] = '\0';
  memset(_Dst,0,0x40);
  pNVar2 = &this->networkAddress;
  (pNVar2->base).name[0x24] = '\0';
  (pNVar2->base).name[0x25] = '\0';
  (pNVar2->base).name[0x26] = '\0';
  (pNVar2->base).name[0x27] = '\0';
  *(byte **)((this->networkAddress).base.name + 0x28) = this->field_44;
  pNVar2 = &this->networkAddress;
  (pNVar2->base).name[0x2c] = '\0';
  (pNVar2->base).name[0x2d] = '\0';
  (pNVar2->base).name[0x2e] = '\0';
  (pNVar2->base).name[0x2f] = '\0';
  (this->networkAddress).base.name[0x32] = '\0';
  *(undefined4 *)&(this->networkAddress).field_0x4c = 3;
  (this->networkAddress).field_0x54 = 0;
  *(undefined ***)&(this->networkAddress).field_0x50 = NetworkTrunkPortAddress::vftable;
  (this->userIdentifier).base.name[0x20] = '\0';
  this->field_0x17c = 1;
  *(undefined ***)((this->userIdentifier).base.name + 0x1c) = NetworkAddress::vftable;
  *(undefined4 *)&this->field_0x1a4 = 4;
  *(undefined4 *)&this->field_0x1a8 = 0x80000000;
  this->field_0x1b0 = 0;
  *(undefined ***)&this->field_0x1ac = vftable;
  this[1].base.name[0x2d] = '\x01';
  this[1].base.name[0x37] = '\x01';
  *(undefined4 *)&(this->networkAddress).field_0x48 = 1;
  *(undefined4 *)&(this->networkAddress).field_0x4c = 1;
  local_36 = *(undefined8 *)(param_3 + 8);
  local_2e = *(undefined8 *)(param_3 + 0x10);
  local_26 = *(undefined8 *)(param_3 + 0x18);
  local_1e = *(undefined8 *)(param_3 + 0x20);
  local_16 = *(undefined4 *)(param_3 + 0x28);
  local_7c = NetworkAddress::vftable;
  local_4 = 0;
  local_38 = 0;
  local_37 = 0;
  local_78 = 0;
  local_84 = 0;
  PlayerState_CopyFrom(&local_7c,&local_84,&DAT_010f55fc);
  this->field_0x1b0 = 0;
  *(undefined8 *)(this[1].base.name + 0x2d) = *(undefined8 *)(param_2 + 0x44);
  *(undefined2 *)(this[1].base.name + 0x35) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined8 *)(this[1].base.name + 0x37) = *(undefined8 *)(param_2 + 0x4e);
  *(undefined8 *)(this[1].base.name + 0x3f) = *(undefined8 *)(param_2 + 0x56);
  *(undefined2 *)(this[1].field_44 + 7) = *(undefined2 *)(param_2 + 0x5e);
  (this->networkAddress).base.name[0x30] = '\0';
  (this->networkAddress).base.name[0x31] = '\0';
  (this->networkAddress).base.name[0x33] = '\0';
  ::w_memset((undefined1 *)((int)&this[1].field_4c + 1),0,0x40,uVar3);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_84);
  return;
}



// 00656950  Netlib::LiveAdvertisedGame::vf02

int * __thiscall Netlib::LiveAdvertisedGame::vf02(LiveAdvertisedGame *this)

{
  return &this->field_f0;
}



// 00656990  Net_AllocRecvBuffer

/* AI name (med): Allocates receive buffer and sets up socket state */

uint Net_AllocRecvBuffer(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  puVar1 = (undefined4 *)(in_ECX + 0xac);
  *(undefined4 *)(in_ECX + 0xc0) = 1;
  uVar2 = Ordinal_5312(*(undefined4 *)(in_ECX + 0xa8),0,100,puVar1,(undefined4 *)(in_ECX + 0xb0));
  if (uVar2 == 0) {
    iVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(*puVar1,0x7f);
    *(int *)(in_ECX + 0xb4) = iVar3;
    if (iVar3 == 0) {
      uVar2 = Net_ResetBuffers();
    }
    else {
      w_memset(iVar3,0,*puVar1);
      *(undefined4 *)(in_ECX + 0xc4) = 0;
      uVar2 = Ordinal_5256(*(undefined4 *)(in_ECX + 0xb0),*(undefined4 *)(in_ECX + 0xb4),*puVar1,
                           (undefined4 *)(in_ECX + 0xc4),0);
      if (uVar2 == 0) {
        uVar2 = Net_TryFinishState();
        return uVar2;
      }
    }
  }
  return uVar2 & 0xffffff00;
}



// 00656a30  Netlib::KeyPair::ctor_dtor

void __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this)

{
  char *pcVar1;
  int *piVar2;
  NetworkAddress *pNVar3;
  char cVar4;
  int ***pppiVar5;
  int *piVar6;
  int **appiStack_110 [12];
  undefined4 uStack_e0;
  int ****ppppiStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_bc [4];
  int ***pppiStack_b8;
  undefined1 *puStack_b4;
  undefined **ppuStack_b0;
  undefined1 uStack_ac;
  undefined1 auStack_6c [10];
  undefined1 uStack_62;
  int **appiStack_50 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e445fb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_bc;
  uStack_d0 = DAT_01106d90 ^ (uint)(auStack_bc + -0x10);
  ExceptionList = &local_c;
  ppppiStack_d4 = (int ****)0x656a72;
  AK::SoundEngine::RenderAudio_dup();
  piVar6 = *(int **)((this->networkAddress).base.name + 0x14);
  uStack_4 = 0;
  if ((piVar6 == (int *)0x0) ||
     (piVar2 = *(int **)((this->trunkPortAddress).base.name + 0x2c), piVar2 == (int *)0x0)) {
    ppppiStack_d4 = (int ****)0x656a8e;
    Net_ResetBuffers();
    uStack_4 = 0xffffffff;
    ppppiStack_d4 = (int ****)0x656a9e;
    Network_CheckLockHoldTime();
  }
  else {
    if ((*piVar6 != 0) && (piVar6[1] != 0)) {
      uStack_ac = 0;
      ppuStack_b0 = vftable;
      auStack_6c[0] = 1;
      uStack_62 = 1;
      ppppiStack_d4 = (int ****)(piVar6[1] + 0x2c);
      Obj_CopyRectAndFlags();
      ppppiStack_d4 =
           (int ****)
           (*(int *)((this->networkAddress).base.name + 0x20) * 0xc4 + 8 +
           *(int *)((this->networkAddress).base.name + 0xc));
      uStack_e0 = 0x656b14;
      wsprintfW((LPWSTR)appiStack_50,L"%S");
      ppppiStack_d4 = (int ****)auStack_6c;
      cVar4 = Ring_FindMatch8();
      if (cVar4 == '\0') {
        ppppiStack_d4 = (int ****)auStack_6c;
        pppiVar5 = (int ***)Peer_FindMatchingEntry();
        if (pppiVar5 == (int ***)0x0) {
          ppppiStack_d4 = (int ****)appiStack_50;
          uStack_e0 = 0x656bb1;
          pppiVar5 = (int ***)(**(code **)((int)(this->base).vftable + 0x20))();
          pppiStack_b8 = pppiVar5;
          if (pppiVar5 != (int ***)0x0) {
            ppppiStack_d4 = (int ****)0x656bc4;
            piVar6 = (int *)(*(code *)(*pppiVar5)[2])();
            if (*piVar6 == 1) {
              pcVar1 = (this->trunkPortAddress).base.name + 0x34;
              *(int *)pcVar1 = *(int *)pcVar1 + 1;
              puStack_b4 = (undefined1 *)appiStack_110;
              Str_CopyWideName32(appiStack_50);
              Map_InsertUniqueWide();
              ppppiStack_d4 = &pppiStack_b8;
              List_InsertNodeAtTail();
              ppppiStack_d4 = (int ****)pppiVar5;
              (**(code **)(*piVar2 + 4))();
            }
          }
        }
        else {
          ppppiStack_d4 = (int ****)pppiVar5;
          cVar4 = (**(code **)(*piVar2 + 8))();
          if (cVar4 == '\0') {
            ppppiStack_d4 = (int ****)0x656b7b;
            piVar6 = (int *)(*(code *)(*pppiVar5)[2])();
            if (*piVar6 == 1) {
              ppppiStack_d4 = (int ****)pppiVar5;
              (**(code **)(*piVar2 + 4))();
            }
          }
          else {
            pppiStack_b8 = appiStack_110;
            Str_CopyWideName32(appiStack_50);
            Map_InsertUniqueWide();
          }
        }
      }
    }
    if (*(int *)((this->networkAddress).base.name + 0x14) != 0) {
      puStack_b4 = (undefined1 *)&ppppiStack_d4;
      ppppiStack_d4 = (int ****)0x7f;
      (**(code **)(*DAT_0153caa8 + 0x10))();
      pNVar3 = &this->networkAddress;
      (pNVar3->base).name[0x14] = '\0';
      (pNVar3->base).name[0x15] = '\0';
      (pNVar3->base).name[0x16] = '\0';
      (pNVar3->base).name[0x17] = '\0';
    }
    pcVar1 = (this->networkAddress).base.name + 0x20;
    *(int *)pcVar1 = *(int *)pcVar1 + 1;
    uStack_4 = 0xffffffff;
    ppppiStack_d4 = (int ****)0x656c4f;
    Network_CheckLockHoldTime();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_bc);
  return;
}



// 00656c80  Netlib::FriendGameSearch::vf05

char __thiscall Netlib::FriendGameSearch::vf05(FriendGameSearch *this)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  char local_6;
  uint local_4;
  
  cVar3 = '\0';
  local_4 = 0;
  cVar2 = UserIdentifier::ctor_dtor(DAT_0153cb1c,&(this->base).field_40,&local_4);
  piVar1 = (this->base).field_90;
  local_6 = '\x01';
  if (piVar1 != (int *)0x0) {
    local_6 = (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = (this->base).field_90;
  this->field_b4 = (void *)0x0;
  this->field_ac = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))();
  }
  (this->base).field_95 = false;
  if ((cVar2 != '\0') && (local_6 != '\0')) {
    this->field_a8 = local_4;
    cVar3 = Net_AllocRecvBuffer();
    if (cVar3 == '\0') {
      Net_ResetBuffers();
      return '\0';
    }
  }
  return cVar3;
}



// 00656d30  List_DrainAndMaybeFree

/* AI guess (low): Obj_ReleaseAndDeleteFlag - Calls cleanup helper, deletes object when bit 0 set
   AI name (med): drains list, frees object when bit 0 set */

void List_DrainAndMaybeFree(byte param_1)

{
  List_DrainNodes();
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00656d60  List_RemoveMatchingEntries

/* AI name (med): removes list entries matching key and frees them */

void List_RemoveMatchingEntries(char *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  char cVar6;
  
  piVar1 = *(int **)(in_ECX + 4);
  while (piVar1 != (int *)(in_ECX + 0xc)) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (*param_1 == '\0') {
      iVar5 = Mem_CompareBytesN_00636b90(param_1 + 2,iVar2 + 0x1f2,8);
      cVar6 = iVar5 == 0;
    }
    else {
      cVar6 = *(char *)(iVar2 + 0x1f0);
    }
    if (cVar6 != '\0') {
      for (piVar3 = *(int **)(in_ECX + 4); (piVar3 != (int *)(in_ECX + 0xc) && (*piVar3 != iVar2));
          piVar3 = (int *)piVar3[1]) {
      }
      iVar5 = piVar3[2];
      iVar4 = piVar3[1];
      *(int *)(iVar5 + 4) = iVar4;
      *(int *)(iVar4 + 8) = iVar5;
      (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
      if (iVar2 != 0) {
        List_DrainNodes();
        Wrap_FreeWithAllocator(iVar2);
      }
    }
  }
  return;
}



// 00656e30  NetSearch_HandleSessionResult

/* AI name (med): Queues session results, logs unjoinable sessions */

void NetSearch_HandleSessionResult(undefined8 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined *puVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44646;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  iStack_4 = 0;
  puVar6 = DAT_0153dbb4;
  if (DAT_0153dbb4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153dbb4 == (undefined *)0x0) {
      if ((DAT_0153dbb0 & 1) == 0) {
        DAT_0153dbb0 = DAT_0153dbb0 | 1;
        iStack_4._0_1_ = 1;
        Str_CopyLowerAssign(1,"network:GameSearch");
        iStack_4 = (uint)iStack_4._1_3_ << 8;
      }
      DAT_0153dbb4 = &DAT_0153dba4;
    }
    puVar6 = DAT_0153dbb4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    Log_FormatMessage(puVar6,"session %I64x was unjoinable",*(undefined4 *)((int)param_1 + 2),
                      *(undefined4 *)((int)param_1 + 6));
  }
  piVar2 = *(int **)(in_ECX + 0x90);
  if (piVar2 != (int *)0x0) {
    iVar4 = Peer_FindMatchingEntry(param_1);
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0xc))(iVar4);
      *(int *)(in_ECX + 0xa0) = *(int *)(in_ECX + 0xa0) + 1;
    }
  }
  cVar3 = Ring_FindMatch8(param_1);
  if (cVar3 == '\0') {
    if ((*(char *)(in_ECX + 0x28) == '\0') && (*(int *)(in_ECX + 0x2c) == *(int *)(in_ECX + 0x30)))
    {
      uVar5 = (*(int *)(in_ECX + 0x30) + 1U) % *(uint *)(in_ECX + 0x24);
      *(uint *)(in_ECX + 0x30) = uVar5;
      *(bool *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x2c) == uVar5;
    }
    puVar1 = (undefined8 *)(*(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x2c) * 10);
    *puVar1 = *param_1;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
    *(undefined1 *)(in_ECX + 0x28) = 0;
    *(uint *)(in_ECX + 0x2c) = (*(int *)(in_ECX + 0x2c) + 1U) % *(uint *)(in_ECX + 0x24);
  }
  List_RemoveMatchingEntries(param_1);
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00656fa0  Netlib::GameSearch::vf03

void __thiscall Netlib::GameSearch::vf03(GameSearch *this)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  int ***pppiVar4;
  int ***pppiVar5;
  undefined *puVar6;
  uint *puVar7;
  bool bVar8;
  int ***pppiStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_11c [4];
  int ***pppiStack_118;
  GameSearch *local_114;
  int ***pppiStack_110;
  int iStack_10c;
  uint *puStack_108;
  int *local_104;
  uint uStack_100;
  int ***pppiStack_fc;
  int **local_f8;
  uint uStack_f4;
  undefined **ppuStack_f0;
  undefined1 uStack_ec;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  int **ppiStack_aa;
  int **ppiStack_a6;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined **ppuStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_4c;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e446f8;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_11c;
  uStack_12c = DAT_01106d90 ^ (uint)(auStack_11c + -0xc);
  ExceptionList = &local_14;
  local_104 = (this->base).field_90;
  local_114 = this;
  if ((this->base).field_94 != false) {
    pppiStack_130 = &local_f8;
    w_timeGetTime();
    if ((((this->field_ac == false) && ((this->base).field_95 == false)) &&
        ((this->base).field_38 == 0)) && ((this->base).field_3c == 0x80000000)) {
      pppiStack_130 = (int ***)0x657045;
      cVar3 = (**(code **)((int)(this->base).vftable + 0x14))();
      puVar6 = DAT_0153dc38;
      if (cVar3 == '\0') {
        pppiStack_130 = (int ***)0x6570ed;
        (**(code **)((int)(this->base).vftable + 0x10))();
      }
      else {
        bVar8 = DAT_0153dc38 == (undefined *)0x0;
        (this->base).field_38 = (int)local_f8;
        (this->base).field_3c = uStack_f4;
        if (bVar8) {
          pppiStack_130 = (int ***)0x65706a;
          FUN_00633280();
          pppiStack_130 = (int ***)0x657071;
          w_EnterCriticalSection();
          if (DAT_0153dc38 == (undefined *)0x0) {
            if ((DAT_0153dc34 & 1) == 0) {
              DAT_0153dc34 = DAT_0153dc34 | 1;
              pppiStack_130 = (int ***)0xf369d8;
              uStack_c = 0;
              Str_CopyLowerAssign(1);
              uStack_c = 0xffffffff;
            }
            DAT_0153dc38 = &DAT_0153dc28;
          }
          puVar6 = DAT_0153dc38;
          pppiStack_130 = (int ***)0x6570bf;
          FUN_00633280();
          pppiStack_130 = (int ***)0x6570c6;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          pppiStack_130 = (int ***)0xf36e80;
          Log_FormatMessage(puVar6);
        }
      }
    }
  }
  if ((this->base).field_94 != false) {
    pppiStack_130 = (int ***)0x657103;
    (**(code **)((int)(this->base).vftable + 0x1c))();
    pppiStack_130 = (int ***)0x65710c;
    cVar3 = (**(code **)((int)(this->base).vftable + 0x18))();
    if (cVar3 != '\0') {
      pppiStack_130 = (int ***)0x657115;
      AK::SoundEngine::RenderAudio_dup();
      piVar1 = (this->base).field_90;
      uStack_c = 1;
      cVar3 = '\x01';
      if (piVar1 != (int *)0x0) {
        pppiStack_130 = (int ***)0x657133;
        cVar3 = (**(code **)(*piVar1 + 0x14))();
      }
      pcVar2 = *(code **)((int)(this->base).vftable + 0x18);
      this->field_a9 = cVar3 == '\0';
      pppiStack_130 = (int ***)0x657147;
      cVar3 = (*pcVar2)();
      (this->base).field_95 = cVar3 == '\0';
      uStack_c = 0xffffffff;
      pppiStack_130 = (int ***)0x657162;
      Network_CheckLockHoldTime();
    }
    if (this->field_ac != false) {
      pppiStack_130 = (int ***)0x65717c;
      cVar3 = Check_NotSentinel3E5();
      if (cVar3 != '\0') {
        pppiStack_130 = (int ***)0x65718b;
        pppiVar4 = (int ***)w_Ordinal_1082();
        pppiStack_130 = (int ***)0x657192;
        AK::SoundEngine::RenderAudio_dup();
        uStack_c = 2;
        pppiStack_130 = (int ***)0x6571a4;
        Flag_ResetByte();
        this->field_a9 = true;
        uStack_c = 0xffffffff;
        pppiStack_130 = (int ***)0x6571bb;
        Network_CheckLockHoldTime();
        puVar6 = DAT_0153dc24;
        if (DAT_0153dc24 == (undefined *)0x0) {
          pppiStack_130 = (int ***)0x6571ca;
          FUN_00633280();
          pppiStack_130 = (int ***)0x6571d1;
          w_EnterCriticalSection();
          if (DAT_0153dc24 == (undefined *)0x0) {
            if ((DAT_0153dc34 & 2) == 0) {
              DAT_0153dc34 = DAT_0153dc34 | 2;
              pppiStack_130 = (int ***)0xf369d8;
              uStack_c = 3;
              Str_CopyLowerAssign(1);
              uStack_c = 0xffffffff;
            }
            DAT_0153dc24 = &DAT_0153dc18;
          }
          puVar6 = DAT_0153dc24;
          pppiStack_130 = (int ***)0x65721f;
          FUN_00633280();
          pppiStack_130 = (int ***)0x657226;
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          pppiStack_130 = pppiVar4;
          Log_FormatMessage(puVar6,"Search finished with result %0x");
        }
        if (pppiVar4 == (int ***)0x0) {
          pppiStack_130 = (int ***)0x657255;
          pppiStack_fc = (int ***)Entry_SetIfDiffer();
          puVar7 = this->field_cc;
          puVar6 = DAT_0153dc14;
          puStack_108 = puVar7;
          if (DAT_0153dc14 == (undefined *)0x0) {
            pppiStack_130 = (int ***)0x657272;
            FUN_00633280();
            pppiStack_130 = (int ***)0x657279;
            w_EnterCriticalSection();
            if (DAT_0153dc14 == (undefined *)0x0) {
              if ((DAT_0153dc34 & 4) == 0) {
                DAT_0153dc34 = DAT_0153dc34 | 4;
                pppiStack_130 = (int ***)0xf369d8;
                uStack_c = 4;
                Str_CopyLowerAssign(1);
                uStack_c = 0xffffffff;
              }
              DAT_0153dc14 = &DAT_0153dc08;
            }
            puVar6 = DAT_0153dc14;
            pppiStack_130 = (int ***)0x6572c6;
            FUN_00633280();
            pppiStack_130 = (int ***)0x6572cd;
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            pppiStack_130 = (int ***)*puVar7;
            Log_FormatMessage(puVar6,"Search came back with %d results");
          }
          uStack_100 = 0;
          if (*puVar7 != 0) {
            iStack_10c = 0;
            do {
              pppiVar4 = (int ***)(puVar7[1] + iStack_10c);
              uStack_ec = 0;
              ppuStack_f0 = KeyPair::vftable;
              uStack_ac = 0;
              ppiStack_aa = *pppiVar4;
              ppiStack_a6 = pppiVar4[1];
              uStack_ab = 0;
              uStack_a2 = 0;
              uStack_a0 = *(undefined8 *)(pppiVar4 + 0xb);
              pppiStack_130 = (int ***)&uStack_ac;
              uStack_98 = *(undefined8 *)(pppiVar4 + 0xd);
              uStack_a1 = 0;
              cVar3 = Ring_FindMatch8();
              if (cVar3 == '\0') {
                pppiStack_130 = (int ***)&uStack_ac;
                pppiStack_110 = (int ***)Peer_FindMatchingEntry();
                if (pppiStack_110 == (int ***)0x0) {
                  pppiStack_130 = pppiVar4 + 2;
                  ppuStack_90 = NetworkAddress::vftable;
                  uStack_4c = 1;
                  uStack_8c = 0;
                  Class_CopyStateFromBlock();
                  pppiStack_130 = pppiStack_fc;
                  cVar3 = Addr_IsSameOrUnset();
                  if (cVar3 == '\0') {
                    puVar6 = DAT_0153dbd4;
                    if (DAT_0153dbd4 == (undefined *)0x0) {
                      pppiStack_130 = (int ***)0x6576a0;
                      FUN_00633280();
                      pppiStack_130 = (int ***)0x6576a7;
                      w_EnterCriticalSection();
                      if (DAT_0153dbd4 == (undefined *)0x0) {
                        if ((DAT_0153dc34 & 0x40) == 0) {
                          DAT_0153dc34 = DAT_0153dc34 | 0x40;
                          pppiStack_130 = (int ***)0xf369d8;
                          uStack_c = 8;
                          Str_CopyLowerAssign(1);
                          uStack_c = 0xffffffff;
                        }
                        DAT_0153dbd4 = &DAT_0153dbc8;
                      }
                      puVar6 = DAT_0153dbd4;
                      pppiStack_130 = (int ***)0x6576f8;
                      FUN_00633280();
                      pppiStack_130 = (int ***)0x6576ff;
                      ::w_LeaveCriticalSection();
                    }
                    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
                      pppiStack_130 = (int ***)0xf36d98;
                      Log_FormatMessage(puVar6);
                    }
                    goto LAB_0065744d;
                  }
                  pppiStack_130 = pppiVar4;
                  pppiVar5 = (int ***)(**(code **)((int)(this->base).vftable + 0x24))(&ppuStack_f0);
                  pppiStack_118 = pppiVar5;
                  cVar3 = (*(code *)**pppiVar5)();
                  if (cVar3 == '\0') {
                    *(int *)&local_114->field_0x98 = *(int *)&local_114->field_0x98 + 1;
                    pppiStack_130 = (int ***)&pppiStack_110;
                    List_InsertNodeAtTail();
                    if (local_104 != (int *)0x0) {
                      pppiStack_130 = pppiVar5;
                      (**(code **)(*local_104 + 4))();
                    }
                    puVar6 = DAT_0153dbf4;
                    if (DAT_0153dbf4 == (undefined *)0x0) {
                      pppiStack_130 = (int ***)0x657557;
                      FUN_00633280();
                      pppiStack_130 = (int ***)0x65755e;
                      w_EnterCriticalSection();
                      if (DAT_0153dbf4 == (undefined *)0x0) {
                        if ((DAT_0153dc34 & 0x10) == 0) {
                          DAT_0153dc34 = DAT_0153dc34 | 0x10;
                          pppiStack_130 = (int ***)0xf369d8;
                          uStack_c = 6;
                          Str_CopyLowerAssign(1);
                          uStack_c = 0xffffffff;
                        }
                        DAT_0153dbf4 = &DAT_0153dbe8;
                      }
                      puVar6 = DAT_0153dbf4;
                      pppiStack_130 = (int ***)0x6575af;
                      FUN_00633280();
                      pppiStack_130 = (int ***)0x6575b6;
                      ::w_LeaveCriticalSection();
                    }
                    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
                      pppiStack_130 = pppiStack_110 + 0x83;
                      Log_FormatMessage(puVar6,"search returned new session %S");
                    }
                  }
                  else {
                    puVar6 = DAT_0153dbe4;
                    if (DAT_0153dbe4 == (undefined *)0x0) {
                      pppiStack_130 = (int ***)0x6575f5;
                      FUN_00633280();
                      pppiStack_130 = (int ***)0x6575fc;
                      w_EnterCriticalSection();
                      if (DAT_0153dbe4 == (undefined *)0x0) {
                        if ((DAT_0153dc34 & 0x20) == 0) {
                          DAT_0153dc34 = DAT_0153dc34 | 0x20;
                          pppiStack_130 = (int ***)0xf369d8;
                          uStack_c = 7;
                          Str_CopyLowerAssign(1);
                          uStack_c = 0xffffffff;
                        }
                        DAT_0153dbe4 = &DAT_0153dbd8;
                      }
                      puVar6 = DAT_0153dbe4;
                      pppiStack_130 = (int ***)0x65764d;
                      FUN_00633280();
                      pppiStack_130 = (int ***)0x657654;
                      ::w_LeaveCriticalSection();
                    }
                    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
                      pppiStack_130 = (int ***)pppiVar4[1];
                      Log_FormatMessage(puVar6,"discarding unjoinable advertisement %I64x",*pppiVar4
                                       );
                    }
                    pppiVar4 = pppiStack_110;
                    pppiStack_130 = (int ***)0x657683;
                    List_DrainNodes();
                    pppiStack_130 = pppiVar4;
                    Wrap_FreeWithAllocator();
                  }
                }
                else {
                  puVar6 = DAT_0153dc04;
                  if (DAT_0153dc04 == (undefined *)0x0) {
                    pppiStack_130 = (int ***)0x6573b9;
                    FUN_00633280();
                    pppiStack_130 = (int ***)0x6573c0;
                    w_EnterCriticalSection();
                    if (DAT_0153dc04 == (undefined *)0x0) {
                      if ((DAT_0153dc34 & 8) == 0) {
                        DAT_0153dc34 = DAT_0153dc34 | 8;
                        pppiStack_130 = (int ***)0xf369d8;
                        uStack_c = 5;
                        Str_CopyLowerAssign(1);
                        uStack_c = 0xffffffff;
                      }
                      DAT_0153dc04 = &DAT_0153dbf8;
                    }
                    puVar6 = DAT_0153dc04;
                    pppiStack_130 = (int ***)0x657411;
                    FUN_00633280();
                    pppiStack_130 = (int ***)0x657418;
                    ::w_LeaveCriticalSection();
                  }
                  pppiVar5 = pppiStack_110;
                  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
                    pppiStack_130 = pppiStack_110 + 0x83;
                    Log_FormatMessage(puVar6,"search returned existing session %S, updating");
                  }
                  pppiStack_130 = pppiVar4;
                  (*(code *)(*pppiVar5)[4])();
                }
                this = local_114;
              }
              else {
                puVar6 = DAT_0153dbc4;
                if (DAT_0153dbc4 == (undefined *)0x0) {
                  pppiStack_130 = (int ***)0x657733;
                  FUN_00633280();
                  pppiStack_130 = (int ***)0x65773a;
                  w_EnterCriticalSection();
                  if (DAT_0153dbc4 == (undefined *)0x0) {
                    if ((DAT_0153dc34 & 0x80) == 0) {
                      DAT_0153dc34 = DAT_0153dc34 | 0x80;
                      pppiStack_130 = (int ***)0xf369d8;
                      uStack_c = 9;
                      Str_CopyLowerAssign(1);
                      uStack_c = 0xffffffff;
                    }
                    DAT_0153dbc4 = &DAT_0153dbb8;
                  }
                  puVar6 = DAT_0153dbc4;
                  pppiStack_130 = (int ***)0x65778e;
                  FUN_00633280();
                  pppiStack_130 = (int ***)0x657795;
                  ::w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
                  pppiStack_130 = (int ***)pppiVar4[1];
                  Log_FormatMessage(puVar6,"ignoring unjoinable session %I64x",*pppiVar4);
                }
              }
LAB_0065744d:
              iStack_10c = iStack_10c + 0x5c;
              uStack_100 = uStack_100 + 1;
              if (*puStack_108 <= uStack_100) break;
              puVar7 = puStack_108;
            } while( true );
          }
        }
        local_104 = (int *)&pppiStack_130;
        pppiStack_130 = (int ***)0x7f;
        (**(code **)(*DAT_0153caa8 + 0x10))(this->field_cc);
        this->field_cc = (void *)0x0;
      }
    }
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_11c);
  return;
}



// 006577d0  Netlib::GameSearch::vf07

void __thiscall Netlib::GameSearch::vf07(GameSearch *this)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  undefined4 uStack_28;
  GameSearch *local_24;
  int *local_20;
  undefined2 uStack_1c;
  undefined4 uStack_1a;
  undefined2 uStack_16;
  undefined2 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e4473e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_28;
  ExceptionList = &local_c;
  piVar6 = (this->base).field_90;
  local_24 = this;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x18))(DAT_01106d90 ^ (int)register0x00000010 - 0x34U);
  }
  if (((((this->base).field_20 != 0) && (piVar6 != (int *)0x0)) && (piVar6 != (int *)0xffffd8e8)) &&
     (piVar6[0x9cc] != 0)) {
    piVar5 = (int *)piVar6[0x9c7];
    piVar6 = piVar6 + 0x9c9;
    local_20 = piVar6;
    if (piVar5 != piVar6) {
      while( true ) {
        iVar2 = *piVar5;
        uStack_28 = (int *)piVar5[1];
        if (((iVar2 != 0) && ((iVar3 = *(int *)(iVar2 + 0x54), iVar3 == 4 || (iVar3 == 5)))) &&
           (iVar4 = *(int *)(iVar2 + 0x50), iVar4 != 0)) {
          if (((iVar3 == 5) ||
              ((*(char *)(iVar2 + 0x59) != '\0' && (*(char *)(iVar2 + 0x5a) == '\0')))) ||
             ((*(char *)(iVar2 + 0x5b) != '\0' && (*(char *)(iVar2 + 0x5c) == '\0')))) {
            uStack_14 = *(undefined2 *)(iVar4 + 0x1f8);
            uVar1 = *(undefined8 *)(iVar4 + 0x1f0);
            uStack_1c = (undefined2)uVar1;
            uStack_1a = (undefined4)((ulonglong)uVar1 >> 0x10);
            uStack_16 = (undefined2)((ulonglong)uVar1 >> 0x30);
            puVar7 = DAT_0153dc4c;
            if (DAT_0153dc4c == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153dc4c == (undefined *)0x0) {
                if ((DAT_0153dc48 & 1) == 0) {
                  DAT_0153dc48 = DAT_0153dc48 | 1;
                  puStack_4 = DAT_0153dc4c;
                  Str_CopyLowerAssign(1,"network:GameSearch");
                  puStack_4 = (undefined *)0xffffffff;
                }
                DAT_0153dc4c = &DAT_0153dc3c;
              }
              puVar7 = DAT_0153dc4c;
              FUN_00633280();
              ::w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
              Log_FormatMessage(puVar7,"Removing %S:%I64x",iVar4 + 0x20c,uStack_1a,
                                CONCAT22(uStack_14,uStack_16));
            }
            NetSearch_HandleSessionResult(iVar4 + 0x1f0);
            piVar6 = local_20;
            this = local_24;
          }
          else if (*(char *)(iVar2 + 0x5d) == '\0') {
            *(undefined1 *)(iVar2 + 0x5d) = 1;
            this->field_9c = this->field_9c + 1;
          }
        }
        if (uStack_28 == piVar6) break;
        piVar5 = uStack_28;
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_28);
  return;
}



// 006579c0  Session_ReleaseBuffers

/* AI name (med): Releases buffers, iterates list with vtable calls */

undefined4 Session_ReleaseBuffers(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if (*(int *)(in_ECX + 0xbc) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xbc),0x7f);
  }
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  if (*(int *)(in_ECX + 0xb4) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xb4),0x7f);
  }
  piVar1 = *(int **)(in_ECX + 0x90);
  if ((*(int *)(in_ECX + 0x20) != 0) && (piVar1 != (int *)0x0)) {
    piVar4 = *(int **)(in_ECX + 0xc);
    if (piVar4 != (int *)(in_ECX + 0x14)) {
      do {
        iVar2 = *piVar4;
        piVar4 = (int *)piVar4[1];
        iVar3 = (**(code **)(*piVar1 + 0x30))(iVar2);
        if ((iVar3 == 0) && (iVar2 != 0)) {
          List_RemoveMatchingEntries(iVar2 + 0x1f0);
        }
      } while (piVar4 != (int *)(in_ECX + 0x14));
    }
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 3;
  return 1;
}



// 00657a80  List_DestroyEntries

/* AI name (med): Destroys each list entry then finalises container */

void List_DestroyEntries(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  while (piVar1 != (int *)(in_ECX + 0xc)) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (iVar2 != 0) {
      List_DrainNodes();
      Wrap_FreeWithAllocator(iVar2);
    }
  }
  List_ClearAndFreeNodes();
  return;
}



// 00657ac0  GameSearch_ClearResults

/* AI name (high): clears search results with cleared log string */

void GameSearch_ClearResults(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44786;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  iStack_4 = 0;
  puVar1 = DAT_0153dc60;
  if (DAT_0153dc60 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153dc60 == (undefined *)0x0) {
      if ((DAT_0153dc5c & 1) == 0) {
        DAT_0153dc5c = DAT_0153dc5c | 1;
        iStack_4._0_1_ = 1;
        Str_CopyLowerAssign(1,"network:GameSearch");
        iStack_4 = (uint)iStack_4._1_3_ << 8;
      }
      DAT_0153dc60 = &DAT_0153dc50;
    }
    puVar1 = DAT_0153dc60;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"Search results cleared!");
  }
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  List_DestroyEntries();
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00657ba0  Netlib_ProcessPendingSlots

/* AI guess (low): Netlib_ProcessPendingSlots - iterates queued entries with network calls
   AI name (med): iterates queued entries with network calls */

undefined4 Netlib_ProcessPendingSlots(void)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iStack_4;
  
  iStack_4 = in_ECX;
  if (*(int *)(in_ECX + 0xc0) != 2) {
LAB_00657d56:
    Net_ResetBuffers();
    return 0;
  }
  if (*(char *)(in_ECX + 0xcc) == '\0') {
    uVar1 = *(uint *)(in_ECX + 200);
    if (*(uint *)(in_ECX + 0xc4) <= uVar1) {
      uVar3 = Session_ReleaseBuffers();
      return uVar3;
    }
    iVar5 = uVar1 * 0xc4 + *(int *)(in_ECX + 0xb4);
    iVar4 = (**(code **)(*DAT_0153daa0 + 0x28))();
    if ((*(int *)(iVar5 + 0x24) == iVar4) && ((*(uint *)(iVar5 + 0x18) | 0x10) != 0)) {
      if (*(int *)(in_ECX + 0xbc) != 0) {
        (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xbc),0x7f);
        *(undefined4 *)(in_ECX + 0xbc) = 0;
      }
      iVar5 = *(int *)(in_ECX + 200) * 0xc4;
      iStack_4 = 0;
      iVar5 = Ordinal_5320(*(undefined4 *)(iVar5 + 0x1c + *(int *)(in_ECX + 0xb4)),
                           *(undefined4 *)(iVar5 + 0x20 + *(int *)(in_ECX + 0xb4)),
                           *(undefined4 *)(in_ECX + 0xa8),&iStack_4,0,0);
      if ((iStack_4 != 0) && (iVar5 == 0x7a)) {
        iVar5 = (**(code **)(*DAT_0153caa8 + 0xc))(iStack_4,0x7f);
        *(int *)(in_ECX + 0xbc) = iVar5;
        if (iVar5 != 0) {
          w_memset(iVar5,0,iStack_4);
          if (*(int *)(in_ECX + 0xbc) == 0) {
            return 1;
          }
          uVar3 = Obj_ClearDescriptorFields();
          iVar5 = *(int *)(in_ECX + 200) * 0xc4;
          iVar5 = Ordinal_5320(*(undefined4 *)(iVar5 + 0x1c + *(int *)(in_ECX + 0xb4)),
                               *(undefined4 *)(iVar5 + 0x20 + *(int *)(in_ECX + 0xb4)),
                               *(undefined4 *)(in_ECX + 0xa8),&iStack_4,
                               *(undefined4 *)(in_ECX + 0xbc),uVar3);
          if (iVar5 == 0) {
            Flag_ResetByte();
            Netlib::KeyPair::ctor_dtor();
            return 1;
          }
          if (iVar5 == 0x3e5) {
            return 1;
          }
          Flag_ResetByte();
        }
      }
      goto LAB_00657d56;
    }
    *(uint *)(in_ECX + 200) = uVar1 + 1;
  }
  else {
    cVar2 = Check_NotSentinel3E5();
    if (cVar2 != '\0') {
      Flag_ResetByte();
      uVar3 = Netlib::KeyPair::ctor_dtor();
      return uVar3;
    }
  }
  return 1;
}



// 00657d80  Netlib::FriendGameSearch::vf03

void __thiscall Netlib::FriendGameSearch::vf03(FriendGameSearch *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 local_1c;
  uint uStack_18;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e447be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((this->base).field_94 != false) {
    w_timeGetTime(&local_1c,DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    (**(code **)((int)(this->base).vftable + 0x1c))();
    cVar4 = (**(code **)((int)(this->base).vftable + 4))();
    if (cVar4 == '\0') {
      iVar1 = (this->base).field_38;
      uVar2 = (this->base).field_3c;
      uVar5 = 0;
      uStack_10 = 0x80000000;
      if ((iVar1 != 0) || (uVar2 != 0x80000000)) {
        uVar5 = local_1c - iVar1;
        uStack_10 = 0;
      }
      if (((iVar1 == 0) && (uVar2 == 0x80000000)) || (30000 < uVar5)) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      cVar4 = (**(code **)((int)(this->base).vftable + 0x18))();
      if ((cVar4 == '\0') && (((this->base).field_95 == false || (bVar7)))) {
        cVar4 = (**(code **)((int)(this->base).vftable + 0x14))();
        puVar6 = DAT_0153dc74;
        if (cVar4 == '\0') {
          (**(code **)((int)(this->base).vftable + 0x10))();
        }
        else {
          bVar7 = DAT_0153dc74 == (undefined *)0x0;
          (this->base).field_38 = local_1c;
          (this->base).field_3c = uStack_18;
          if (bVar7) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153dc74 == (undefined *)0x0) {
              if ((DAT_0153dc70 & 1) == 0) {
                DAT_0153dc70 = DAT_0153dc70 | 1;
                uStack_4 = 0;
                Str_CopyLowerAssign(1,"network:GameSearch");
                uStack_4 = 0xffffffff;
              }
              DAT_0153dc74 = &DAT_0153dc64;
            }
            puVar6 = DAT_0153dc74;
            FUN_00633280();
            ::w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            Log_FormatMessage(puVar6,"FriendGameSearch started from service tick.");
          }
        }
      }
    }
    cVar4 = (**(code **)((int)(this->base).vftable + 4))();
    if (cVar4 != '\0') {
      if (this->field_c0 == 2) {
        Netlib_ProcessPendingSlots();
      }
      else if (this->field_c0 == 3) {
        piVar3 = (this->base).field_90;
        if (((piVar3 == (int *)0x0) || (cVar4 = (**(code **)(*piVar3 + 0x14))(), cVar4 != '\0')) ||
           ((this->base).field_20 == 0)) {
          this->field_c0 = 4;
          (this->base).field_38 = local_1c;
          (this->base).field_3c = uStack_18;
          (this->base).field_95 = true;
          ExceptionList = local_c;
          return;
        }
        ExceptionList = local_c;
        return;
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00657f80  List_DestroyAndClear

/* AI guess (low): Obj_CleanupAndRelease - cleanup helpers, releases state
   AI name (med): destroys entries and clears node list */

void List_DestroyAndClear(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e447e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  List_DestroyEntries(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  List_ClearAndFreeNodes();
  ExceptionList = local_c;
  return;
}



// 00657fe0  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  UserIdentifier *pUVar1;
  uint uVar2;
  undefined4 uVar3;
  void *unaff_EBX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4481b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  (this->base).vftable = CGameSearchBase::vftable;
  *(char **)((this->base).name + 8) = (this->base).name + 0x10;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x14] = '\0';
  (this->base).name[0x15] = '\0';
  (this->base).name[0x16] = '\0';
  (this->base).name[0x17] = '\0';
  *(char **)((this->base).name + 0x18) = (this->base).name + 4;
  (this->base).name[0x1c] = '\0';
  (this->base).name[0x1d] = '\0';
  (this->base).name[0x1e] = '\0';
  (this->base).name[0x1f] = '\0';
  (this->base).name[0x20] = 'd';
  (this->base).name[0x21] = '\0';
  (this->base).name[0x22] = '\0';
  (this->base).name[0x23] = '\0';
  local_4 = 0;
  uVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(*(int *)((this->base).name + 0x20) * 10,0x35,uVar2);
  *(undefined4 *)((this->base).name + 0x30) = uVar3;
  (this->base).name[0x24] = '\x01';
  (this->base).name[0x2c] = '\0';
  (this->base).name[0x2d] = '\0';
  (this->base).name[0x2e] = '\0';
  (this->base).name[0x2f] = '\0';
  (this->base).name[0x28] = '\0';
  (this->base).name[0x29] = '\0';
  (this->base).name[0x2a] = '\0';
  (this->base).name[0x2b] = '\0';
  (this->base).name[0x34] = '\0';
  (this->base).name[0x35] = '\0';
  (this->base).name[0x36] = '\0';
  (this->base).name[0x37] = '\0';
  (this->base).name[0x38] = '\0';
  (this->base).name[0x39] = '\0';
  (this->base).name[0x3a] = '\0';
  (this->base).name[0x3b] = -0x80;
  pUVar1 = this + 1;
  (pUVar1->base).name[0x38] = '\0';
  (pUVar1->base).name[0x39] = '\0';
  (pUVar1->base).name[0x3a] = '\0';
  (pUVar1->base).name[0x3b] = -0x80;
  pUVar1 = this + 1;
  (pUVar1->base).name[0x34] = '\0';
  (pUVar1->base).name[0x35] = '\0';
  (pUVar1->base).name[0x36] = '\0';
  (pUVar1->base).name[0x37] = '\0';
  this->field_0x44 = 0;
  *(undefined ***)((this->base).name + 0x3c) = vftable;
  pUVar1 = this + 1;
  (pUVar1->base).name[0x3c] = '\0';
  (pUVar1->base).name[0x3d] = '\0';
  (pUVar1->base).name[0x3e] = '\0';
  (pUVar1->base).name[0x3f] = '\0';
  this[1].field_0x44 = 0;
  this[1].field_0x45 = 0;
  this[1].nonce_lo = 0;
  this[1].nonce_hi = 0;
  this[2].base.vftable = (void *)0x0;
  ExceptionList = unaff_EBX;
  return this;
}



// 006580c0  Netlib::CGameSearchBase::ctor_dtor

void __thiscall Netlib::CGameSearchBase::ctor_dtor(CGameSearchBase *this)

{
  uint uVar1;
  void *unaff_ESI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4484b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  local_4 = 0;
  (**(code **)(*DAT_0153caa8 + 0x10))(this->field_34,0x35,uVar1);
  local_c = (void *)0xffffffff;
  List_DestroyAndClear();
  ExceptionList = unaff_ESI;
  return;
}



// 00658140  Netlib::CGameSearchBase::vf04

void __thiscall Netlib::CGameSearchBase::vf04(CGameSearchBase *this)

{
  this->field_94 = false;
  this->field_95 = true;
  if (this->field_90 != (int *)0x0) {
    (**(code **)(*(int *)this->field_90 + 0x24))();
  }
  GameSearch_ClearResults();
  return;
}



// 00658170  Netlib::GameSearch::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

GameSearch * __thiscall Netlib::GameSearch::ctor_dtor(GameSearch *this)

{
  int *piVar1;
  bool bVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44886;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  UserIdentifier::ctor_dtor((UserIdentifier *)this,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0;
  (this->base).vftable = vftable;
  this->field_a8 = false;
  Flag_ClearByte();
  _DAT_0153da9c = this;
  this->field_cc = (void *)0x0;
  piVar1 = DAT_0153da94;
  bVar2 = DAT_0153da94 != (int *)0x0;
  local_4 = CONCAT31(local_4._1_3_,1);
  (this->base).field_90 = DAT_0153da94;
  if (bVar2) {
    (**(code **)(*piVar1 + 0x1c))();
  }
  ExceptionList = local_c;
  return this;
}



// 00658200  Netlib::GameSearch::vf06

undefined1 __thiscall Netlib::GameSearch::vf06(GameSearch *this)

{
  return this->field_a9;
}



// 00658210  Netlib::GameSearch::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Netlib::GameSearch::ctor_dtor(GameSearch *this)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e448c6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  _DAT_0153da9c = 0;
  piVar1 = (this->base).field_90;
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(uVar2);
  }
  local_4 = local_4 & 0xffffff00;
  NoOp_EmptyFunction();
  local_4 = 0xffffffff;
  CGameSearchBase::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 006582a0  Netlib::GameSearch::vf04

void __thiscall Netlib::GameSearch::vf04(GameSearch *this)

{
  int *piVar1;
  undefined *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44906;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup();
  iStack_4 = 0;
  this->field_a9 = false;
  if (this->field_ac != false) {
    w_Ordinal_5254();
  }
  if (this->field_cc != (void *)0x0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this->field_cc);
  }
  piVar1 = (this->base).field_90;
  this->field_cc = (void *)0x0;
  (this->base).field_94 = false;
  (this->base).field_95 = true;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))();
  }
  GameSearch_ClearResults();
  puVar2 = DAT_0153dc88;
  if (DAT_0153dc88 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153dc88 == (undefined *)0x0) {
      if ((DAT_0153dc84 & 1) == 0) {
        DAT_0153dc84 = DAT_0153dc84 | 1;
        iStack_4._0_1_ = 1;
        Str_CopyLowerAssign(1);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
      }
      DAT_0153dc88 = &DAT_0153dc78;
    }
    puVar2 = DAT_0153dc88;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2);
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 006583e0  Netlib::FriendGameSearch::ctor_dtor

FriendGameSearch * __thiscall Netlib::FriendGameSearch::ctor_dtor(FriendGameSearch *this)

{
  int *piVar1;
  bool bVar2;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44946;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  UserIdentifier::ctor_dtor((UserIdentifier *)this,DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  local_4 = 0;
  (this->base).vftable = vftable;
  Flag_ClearByte();
  DAT_0153daa0 = this;
  this->field_c0 = 0;
  this->field_b4 = (void *)0x0;
  this->field_c8 = 0;
  this->field_c4 = 0;
  this->field_a8 = 0;
  this->field_b8 = 0;
  this->field_bc = (void *)0x0;
  piVar1 = DAT_0153da98;
  bVar2 = DAT_0153da98 != (int *)0x0;
  local_4 = CONCAT31(local_4._1_3_,1);
  (this->base).field_90 = DAT_0153da98;
  if (bVar2) {
    (**(code **)(*piVar1 + 0x1c))();
  }
  ExceptionList = local_c;
  return this;
}



// 00658490  Netlib::FriendGameSearch::ctor_dtor

void __thiscall Netlib::FriendGameSearch::ctor_dtor(FriendGameSearch *this)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e44986;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  DAT_0153daa0 = 0;
  piVar1 = (this->base).field_90;
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(uVar2);
  }
  Net_ResetBuffers();
  local_4 = local_4 & 0xffffff00;
  NoOp_EmptyFunction();
  local_4 = 0xffffffff;
  CGameSearchBase::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00658520  Netlib::FriendGameSearch::vf04

void __thiscall Netlib::FriendGameSearch::vf04(FriendGameSearch *this)

{
  int *piVar1;
  undefined *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e449be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this->field_cc != false) {
    w_Ordinal_5254();
  }
  if (this->field_bc != (void *)0x0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this->field_bc);
  }
  this->field_bc = (void *)0x0;
  if (this->field_b4 != (void *)0x0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this->field_b4);
  }
  piVar1 = (this->base).field_90;
  this->field_b4 = (void *)0x0;
  (this->base).field_94 = false;
  (this->base).field_95 = true;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))();
  }
  GameSearch_ClearResults();
  puVar2 = DAT_0153dc9c;
  if (DAT_0153dc9c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153dc9c == (undefined *)0x0) {
      if ((DAT_0153dc98 & 1) == 0) {
        DAT_0153dc98 = DAT_0153dc98 | 1;
        uStack_4 = 0;
        Str_CopyLowerAssign(1);
        uStack_4 = 0xffffffff;
      }
      DAT_0153dc9c = &DAT_0153dc8c;
    }
    puVar2 = DAT_0153dc9c;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2);
  }
  ExceptionList = local_c;
  return;
}



// 00658670  Netlib::CGameSearchBase::vf00

CGameSearchBase * __thiscall Netlib::CGameSearchBase::vf00(CGameSearchBase *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00658690  Netlib::GameSearch::vf00

GameSearch * __thiscall Netlib::GameSearch::vf00(GameSearch *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 006586b0  Netlib::FriendGameSearch::vf00

FriendGameSearch * __thiscall Netlib::FriendGameSearch::vf00(FriendGameSearch *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 006586d0  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  DeleteCriticalSection(in_ECX);
  return;
}



// 006586e0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  in_ECX[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((int)&in_ECX[2].DebugInfo[-1].SpareWORD + 1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 006586f0  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  in_ECX[2].RecursionCount = 0;
  in_ECX[2].OwningThread = (HANDLE)0x80000000;
  InitializeCriticalSection(in_ECX);
  in_ECX[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  return;
}



// 00658720  CritSec_EnterWithTimestamp

/* AI name (med): Enters critical section, records timeGetTime on first entry */

void CritSec_EnterWithTimestamp(void)

{
  LONG *pLVar1;
  LPCRITICAL_SECTION in_ECX;
  undefined1 local_8 [8];
  
  EnterCriticalSection(in_ECX);
  in_ECX[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((int)&(in_ECX[2].DebugInfo)->Type + 1);
  if (in_ECX[2].DebugInfo == (PRTL_CRITICAL_SECTION_DEBUG)0x1) {
    pLVar1 = (LONG *)w_timeGetTime(local_8);
    in_ECX[2].RecursionCount = *pLVar1;
    in_ECX[2].OwningThread = (HANDLE)pLVar1[1];
  }
  return;
}



// 00658760  Timer_GetElapsedMs

/* AI name (high): Returns milliseconds since stored timestamp */

int Timer_GetElapsedMs(void)

{
  int *piVar1;
  int in_ECX;
  undefined1 local_8 [8];
  
  piVar1 = (int *)w_timeGetTime(local_8);
  return *piVar1 - *(int *)(in_ECX + 0x38);
}



// 006587a0  Wrap_ReleaseUserBuf

/* AI guess (low): Wrap_ReleaseUserBuf - single call to FUN_0065c4d0
   AI name (med): single call to FUN_0065c4d0 */

void Wrap_ReleaseUserBuf(void)

{
  undefined4 in_ECX;
  
  Net_FlushPendingOnClose(in_ECX);
  return;
}



// 006587b0  Msg_StartReplicationResponseCtor

/* AI name (high): Constructs StartReplicationResponseMessage object */

void Msg_StartReplicationResponseCtor(void)

{
  int in_ECX;
  
  Netlib::StartReplicationResponseMessage::ctor_dtor
            (*(StartReplicationResponseMessage **)(*(int *)(in_ECX + 8) + 0x8080),in_ECX);
  return;
}



// 006587c0  Wrap_Forward00659fa0

/* AI name (med): forwards to FUN_00659fa0 */

void Wrap_Forward00659fa0(void)

{
  undefined4 in_ECX;
  
  Replication_OnStartResponse(in_ECX);
  return;
}



// 006587d0  Msg_StopReplicationResponseDtor

/* AI name (med): Destructs StopReplicationResponseMessage */

void Msg_StopReplicationResponseDtor(void)

{
  int in_ECX;
  
  Netlib::StopReplicationResponseMessage::ctor_dtor
            (*(StopReplicationResponseMessage **)(*(int *)(in_ECX + 8) + 0x8080),in_ECX);
  return;
}



// 006587e0  Wrap_LogStopReplicationAck

/* AI guess (low): Wrap_CallWithThisField - Calls FUN_00659560 with this-object argument
   AI name (med): forwards this-field to Network_LogStopReplicationAck */

void Wrap_LogStopReplicationAck(void)

{
  undefined4 in_ECX;
  
  Network_LogStopReplicationAck(in_ECX);
  return;
}



// 00658880  Wrap_VCall10_Code35

/* AI guess (low): Wrap_LogOrNotify35 - virtual call with fixed code 0x35
   AI name (med): vtable call with code 0x35 */

void Wrap_VCall10_Code35(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x10),0x35);
  return;
}



// 00658a10  Net_ExpireQueuedWithSentinel

/* AI guess (low): Init_SetNoneMarkerAndCall - Builds sentinel pair and calls 0063EBF0
   AI name (med): builds sentinel pair, calls Net_ExpireQueuedItems */

void Net_ExpireQueuedWithSentinel(void)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  Net_ExpireQueuedItems(&local_8);
  return;
}



// 00658a30  Netlib::Hive::ctor_dtor

Hive * __thiscall Netlib::Hive::ctor_dtor(Hive *this,uint param_2)

{
  void *pvVar1;
  
  this->vftable = vftable;
  this->capacity = param_2;
  pvVar1 = (void *)(**(code **)(*DAT_0153caa8 + 0xc))(this->capacity * 4,0x35);
  this->items = pvVar1;
  this->field_18 = 0;
  this->field_14 = 0;
  this->field_10 = 1;
  this->field_20 = 0;
  this->field_24 = -0x80000000;
  this->field_08 = (void *)0x0;
  this->field_28 = 0;
  return this;
}



// 00658a90  Netlib::Hive::ctor_dtor

void __thiscall Netlib::Hive::ctor_dtor(Hive *this)

{
  uint uVar1;
  undefined1 auStack_16 [2];
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e449eb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  local_4 = 0;
  if (this->field_08 != (int *)0x0) {
    (**(code **)(*(int *)this->field_08 + 8))(1,uVar1);
  }
  local_14 = (void *)0x0;
  local_10 = 0x80000000;
  Net_ExpireQueuedItems(&local_14);
  local_4 = 0xffffffff;
  (**(code **)(*DAT_0153caa8 + 0x10))(this->items,0x35);
  ExceptionList = local_14;
  return;
}



// 00658b90  List_AllocNodeLink16

/* AI name (med): Allocates 0x10-byte list node via allocator vtable, links it */

undefined4 * List_AllocNodeLink16(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  undefined4 *unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x37);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = *unaff_retaddr;
    puVar2[1] = *param_1;
    puVar2[2] = in_ECX + 0x10;
    puVar2[3] = iVar1;
  }
  *(undefined4 **)(iVar1 + 8) = puVar2;
  *(undefined4 **)(in_ECX + 0x1c) = puVar2;
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
  *unaff_EBX = puVar2;
  return unaff_EBX;
}



// 00658c30  Netlib::Transaction::vf01

void __thiscall Netlib::Transaction::vf01(Transaction *this,int param_2)

{
  undefined4 local_4;
  
  local_4 = *(undefined4 *)((int)this->field_08 + 4);
  if (*(int *)(param_2 + 4) == 2) {
    Class_ZeroAndInit8(&local_4);
    Msg_ReadFlagOrResetBuf(&this->field_0x10);
    return;
  }
  Thunk_0065D700(&local_4);
  Msg_ReadFlagOrResetBuf(&this->field_0x10);
  return;
}



// 00658c90  Netlib::Hive::ScalarDeletingDtor

Hive * __thiscall Netlib::Hive::ScalarDeletingDtor(Hive *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00658cb0  List_ClearAndFreeNodes_00658cb0

/* AI name (med): unlinks each node, frees via heap vcall, decrements count */

void List_ClearAndFreeNodes_00658cb0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 8);
  while (iVar3 != in_ECX + 0x10) {
    iVar1 = *(int *)(iVar3 + 0xc);
    iVar2 = *(int *)(iVar3 + 8);
    *(int *)(iVar1 + 8) = iVar2;
    *(int *)(iVar2 + 0xc) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00658d70  Map_FindOrInsertKey

/* AI guess (low): Iter_NextFromFind - Advances iterator returned by helper
   AI name (med): finds key in list or allocates node */

int * Map_FindOrInsertKey(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_4 [4];
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == *param_1) break;
      piVar2 = (int *)piVar2[2];
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) goto LAB_00658da5;
  }
  puVar3 = (undefined4 *)List_AllocNodeLink16(local_4,param_1,&param_1);
  piVar2 = (int *)*puVar3;
LAB_00658da5:
  return piVar2 + 1;
}



// 00658db0  Map_EraseByKey

/* AI name (med): Finds list node by key, unlinks and frees it */

void Map_EraseByKey(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 8);
  if (piVar3 != (int *)(in_ECX + 0x10)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[2];
    } while (piVar3 != (int *)(in_ECX + 0x10));
  }
  iVar1 = piVar3[3];
  iVar2 = piVar3[2];
  *(int *)(iVar1 + 8) = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x37);
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
  return;
}



// 00658e40  Map_EraseAndResetSentinel

/* AI guess (low): Lock_ResetFieldToSentinel - Calls helper then sets field to 0x80000000
   AI name (med): erases map key then resets field to sentinel */

void Map_EraseAndResetSentinel(int param_1)

{
  Map_EraseByKey((undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0x80000000;
  return;
}



// 00658e60  List_InsertUniqueIndexed

/* AI guess (low): Obj_ApplyCommandIndex - Calls helper with index
   AI name (med): inserts index into list if absent, bumps counter */

void List_InsertUniqueIndexed(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *in_ECX;
  undefined1 local_4 [4];
  
  uVar2 = param_1;
  *(uint *)(param_1 + 4) = *in_ECX;
  puVar3 = (uint *)in_ECX[3];
  puVar1 = in_ECX + 5;
  if (puVar3 != puVar1) {
    do {
      if (*puVar3 == *in_ECX) break;
      puVar3 = (uint *)puVar3[2];
    } while (puVar3 != puVar1);
    if (puVar3 != puVar1) goto LAB_00658ea2;
  }
  puVar4 = (undefined4 *)List_AllocNodeLink16(local_4,in_ECX,&param_1);
  puVar3 = (uint *)*puVar4;
LAB_00658ea2:
  puVar3[1] = uVar2;
  *in_ECX = *in_ECX + 1 & 0xff;
  return;
}



// 00658ec0  List_FindAndGetValue

/* AI name (med): searches list, returns value */

undefined4 List_FindAndGetValue(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  
  piVar4 = *(int **)(in_ECX + 0xc);
  piVar1 = (int *)(in_ECX + 0x14);
  uVar2 = 0;
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == *param_1) break;
      piVar4 = (int *)piVar4[2];
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      puVar3 = (undefined4 *)Map_FindOrInsertKey(param_1);
      uVar2 = *puVar3;
    }
  }
  return uVar2;
}



// 00658f00  Net_DispatchMessageHandlers

/* AI guess (low): Net_DispatchMessage - dispatches message to handler list, body partial
   AI name (med): dispatches message to handler list */

void Net_DispatchMessageHandlers(int param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  Message *in_ECX;
  undefined4 *puVar6;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar3 = param_1;
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(iVar3 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 2);
  }
  else {
    Bitset_AppendBit(in_ECX + 2);
  }
  if (*(int *)(iVar3 + 4) == 2) {
    Buf_InitZero32(in_ECX + 3);
  }
  else {
    Thunk_CallWithConst20_0062ecf0(in_ECX + 3);
  }
  param_1._0_1_ = '\x01';
  if (*(int *)(iVar3 + 4) != 2) {
    puVar6 = in_ECX[4].field_04;
    do {
      (**(code **)(*(int *)*puVar6 + 4))(iVar3);
      puVar6 = (undefined4 *)puVar6[1];
      param_1._0_1_ = (void **)puVar6 != &in_ECX[5].field_04;
      Bitset_AppendBit(&param_1);
    } while ((char)param_1 != '\0');
    return;
  }
LAB_00658f54:
  local_c = -0x80000000;
  Obj_InitBitBuffer8(&local_c);
  puVar6 = (undefined4 *)0x0;
  piVar4 = (int *)PTR_DAT_010f9074;
  if ((undefined4 *)PTR_DAT_010f9074 != &DAT_010f907c) {
    do {
      if (*piVar4 == local_c) {
        if (piVar4 != &DAT_010f907c) {
          piVar4 = (int *)PTR_DAT_010f9074;
          if ((undefined4 *)PTR_DAT_010f9074 == &DAT_010f907c) goto LAB_00658fb7;
          goto LAB_00658fa0;
        }
        break;
      }
      piVar1 = piVar4 + 2;
      piVar4 = (int *)*piVar1;
    } while ((int *)*piVar1 != &DAT_010f907c);
  }
  goto LAB_00658fd5;
  while (piVar4 = (int *)piVar4[2], piVar4 != &DAT_010f907c) {
LAB_00658fa0:
    if (*piVar4 == local_c) {
      if (piVar4 != &DAT_010f907c) goto LAB_00658fd2;
      break;
    }
  }
LAB_00658fb7:
  puVar6 = (undefined4 *)List_AllocNodeLink16(local_4,&local_c,local_8);
  piVar4 = (int *)*puVar6;
LAB_00658fd2:
  puVar6 = (undefined4 *)piVar4[1];
LAB_00658fd5:
  uVar5 = (**(code **)*puVar6)(iVar3);
  pvVar2 = in_ECX[6].field_04;
  puVar6 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = uVar5;
    puVar6[1] = &in_ECX[5].field_04;
    puVar6[2] = pvVar2;
  }
  *(undefined4 **)((int)pvVar2 + 4) = puVar6;
  in_ECX[6].field_04 = puVar6;
  in_ECX[7].vftable = (void *)((int)in_ECX[7].vftable + 1);
  BitStream_ReadBool(&param_1);
  if ((char)param_1 == '\0') {
    return;
  }
  goto LAB_00658f54;
}



// 00659080  NetAddr_Equals

/* AI name (med): compares two network address fields */

undefined4 NetAddr_Equals(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x48) == *piVar1) && (*(int *)(in_ECX + 0x4c) == piVar1[1])) {
    return 0;
  }
  return 1;
}



// 00659100  Netlib::HiveState::ctor_dtor

void __thiscall Netlib::HiveState::ctor_dtor(HiveState *this)

{
  this->vftable = vftable;
  return;
}



// 00659110  Netlib::HiveState::vf02

HiveState * __thiscall Netlib::HiveState::vf02(HiveState *this,byte param_2)

{
  this->vftable = vftable;
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 006592f0  Wrap_WriteBits3

/* AI guess (low): Wrap_SetPriority3 - forwards to FUN_0065d700 with 3
   AI name (med): forwards to Bitstream_WriteBits with 3 */

void Wrap_WriteBits3(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// 00659300  Wrap_ReadBits3

/* AI guess (low): Init_FieldBitWidth3 - calls bit setup with width 3
   AI name (med): forwards to bit reader with width 3 */

void Wrap_ReadBits3(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// 00659310  Wrap_WriteBits3_2

/* AI guess (low): Wrap_Dispatch0065d700_3 - forwards to FUN_0065d700 with argument 3
   AI name (med): forwards to Bitstream_WriteBits with 3 */

void Wrap_WriteBits3_2(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// 00659320  Wrap_ReadBits3_2

/* AI guess (low): Init_TypeTag3 - init helper called with tag 3
   AI name (med): forwards to bit reader with width 3 */

void Wrap_ReadBits3_2(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// 006593a0  Netlib::DyconetHiveState::vf01

void __thiscall Netlib::DyconetHiveState::vf01(DyconetHiveState *this)

{
                    /* WARNING: Could not recover jumptable at 0x006593ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this->field_25c + 0x5c))();
  return;
}



// 006593b0  Netlib::DyconetHiveState::vf00

undefined4 __thiscall Netlib::DyconetHiveState::vf00(DyconetHiveState *this,undefined4 param_2)

{
  (**(code **)(*(int *)this->field_25c + 0x58))(param_2);
  return 1;
}



// 006593d0  DyconetHive_EnsureInitialized

/* AI name (high): lazy-creates hive singleton, logs initialization */

void DyconetHive_EnsureInitialized(void)

{
  int *in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44a1e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*in_ECX + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
  puVar1 = DAT_0153dcd4;
  if (DAT_0153dcd4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153dcd4 == (undefined *)0x0) {
      if ((DAT_0153dcd0 & 1) == 0) {
        DAT_0153dcd0 = DAT_0153dcd0 | 1;
        uStack_4 = 0;
        Str_CopyLowerAssign(1,"DyconetHive");
        uStack_4 = 0xffffffff;
      }
      DAT_0153dcd4 = &DAT_0153dcc4;
    }
    puVar1 = DAT_0153dcd4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"dyconet hive initialized");
  }
  ExceptionList = local_c;
  return;
}



// 00659490  Netlib::InitializeDyconetHiveTransaction::vf02

void __thiscall
Netlib::InitializeDyconetHiveTransaction::vf02(InitializeDyconetHiveTransaction *this)

{
  DyconetHive_EnsureInitialized(this);
  return;
}



// 006594a0  Netlib::InitializeDyconetHiveTransaction::vf03

void __thiscall
Netlib::InitializeDyconetHiveTransaction::vf03(InitializeDyconetHiveTransaction *this)

{
  Noop_Void_4(this);
  return;
}



// 006594b0  Netlib::DyconetConnectionTransaction::vf03

void __thiscall Netlib::DyconetConnectionTransaction::vf03(DyconetConnectionTransaction *this)

{
  FUN_0063d400(this);
  return;
}



// 006594c0  Netlib::DyconetClientTransaction::vf03

void __thiscall Netlib::DyconetClientTransaction::vf03(DyconetClientTransaction *this)

{
  Stub_Empty_0063d410(this);
  return;
}



// 006594d0  Netlib::UserTransaction::vf03

void __thiscall Netlib::UserTransaction::vf03(UserTransaction *this)

{
  FUN_0063d230(this);
  return;
}



// 006594e0  Netlib::DyconetConnectionTransaction::vf04

void __thiscall Netlib::DyconetConnectionTransaction::vf04(DyconetConnectionTransaction *this)

{
  Party_ValidateSlotMatch(this);
  return;
}



// 006594f0  Netlib::DyconetClientTransaction::vf04

void __thiscall Netlib::DyconetClientTransaction::vf04(DyconetClientTransaction *this)

{
  State_MatchesSnapshot(this);
  return;
}



// 00659500  Netlib::UserTransaction::vf04

void __thiscall Netlib::UserTransaction::vf04(UserTransaction *this)

{
  Cond_CompareAttrState(this);
  return;
}



// 00659510  Conn_KeepAliveIfFlagged

/* AI guess (low): Obj_FlushIfFlagged - Calls flush routine when sub-object flag is set
   AI name (med): calls keepalive when sub-object flag set */

void Conn_KeepAliveIfFlagged(void)

{
  int in_ECX;
  
  if (*(char *)(*(int *)(in_ECX + 0xb04) + 0x97f8) == '\0') {
    return;
  }
  Conduit_KeepAlive();
  return;
}



// 00659530  Obj_SetFlag1B1

/* AI name (med): stores byte at offset 0x1b1 */

void Obj_SetFlag1B1(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1b1) = param_1;
  return;
}



// 00659540  Obj_GetFlagB16

/* AI guess (low): Get_Flag0xB16_00659540 - returns byte flag at offset 0xB16
   AI name (med): returns byte at offset 0xB16 */

undefined1 Obj_GetFlagB16(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xb16);
}



// 00659560  Network_LogStopReplicationAck

/* AI name (high): Logs stop replication response from peer */

void Network_LogStopReplicationAck(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153dce8;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44a4e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153dce8 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xb16) = 0;
  *(undefined1 *)(in_ECX + 0xb14) = 0;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153dce8 == (undefined *)0x0) {
      if ((DAT_0153dce4 & 1) == 0) {
        DAT_0153dce4 = DAT_0153dce4 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153dce8 = &DAT_0153dcd8;
    }
    puVar2 = DAT_0153dce8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"received stop replication response from %s",
                      *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xb08) + 0x8080) + 0x1a0));
  }
  ExceptionList = local_c;
  return;
}



// 00659780  Bits_PopCount32

/* AI name (high): Counts set bits across 32-bit word */

int Bits_PopCount32(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  iVar2 = 0;
  uVar3 = 1;
  iVar4 = 8;
  do {
    if ((uVar1 & uVar3) == uVar3) {
      iVar2 = iVar2 + 1;
    }
    if ((uVar1 & uVar3 * 2) == uVar3 * 2) {
      iVar2 = iVar2 + 1;
    }
    if ((uVar1 & uVar3 * 4) == uVar3 * 4) {
      iVar2 = iVar2 + 1;
    }
    if ((uVar1 & uVar3 * 8) == uVar3 * 8) {
      iVar2 = iVar2 + 1;
    }
    uVar3 = uVar3 * 0x10;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar2;
}



// 006599b0  Record_IsChanged

/* AI name (med): Compares record fields and six-byte block, returns changed flag */

undefined4 Record_IsChanged(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(param_1 + 0x88) == '\0') {
    iVar1 = Mem_CompareBytesN_00636b90(param_1 + 0x94,in_ECX + 0x94,6);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(in_ECX + 0x88);
  }
  if (((cVar2 == '\0') || (*(int *)(in_ECX + 0xb0) != *(int *)(param_1 + 0xb0))) ||
     (*(int *)(in_ECX + 0xb4) != *(int *)(param_1 + 0xb4))) {
    return 1;
  }
  return 0;
}



// 00659a20  Obj_SetMaskAndPopCount

/* AI guess (low): Setter_StoreAndCompute1C0 - Stores value then computes derived field
   AI name (med): stores value, computes popcount into next field */

void Obj_SetMaskAndPopCount(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c0) = param_1;
  uVar1 = Bits_PopCount32((undefined4 *)(in_ECX + 0x1c0));
  *(undefined4 *)(in_ECX + 0x1c4) = uVar1;
  return;
}



// 00659a90  Net_ComputeSendRateBudget

/* AI guess (low): Net_ComputeSendRateBudget - Derives 50-400 range value from rate ratio
   AI name (med): derives send budget from rate ratio */

int Net_ComputeSendRateBudget(uint param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int local_8;
  
  fVar1 = *(float *)(in_ECX + 0x200);
  uVar2 = *(uint *)(in_ECX + 0x1d0);
  if ((*(int *)(in_ECX + 0x1e0) != 0) || (uVar5 = 64000, *(int *)(in_ECX + 0x1e4) != -0x80000000)) {
    uVar5 = *(uint *)(in_ECX + 0x1e0);
  }
  if (uVar5 < param_1) {
    local_8 = 0;
    if (uVar2 < 0x65) {
      fVar1 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar3 = (float)(int)param_1;
      if ((int)param_1 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_8 = (int)(longlong)ROUND((fVar1 * 125.0) / fVar3);
      if (uVar2 < 0x24) {
        return local_8 + 0x4b;
      }
      if (uVar2 < 0x47) {
        return local_8 + 0x19;
      }
    }
  }
  else {
    iVar4 = 200;
    local_8 = iVar4;
    if (uVar2 < 0x65) {
      if (uVar5 < 0x7d000) {
        if (uVar5 < 320000) {
          if (uVar5 < 0x3e800) {
            if (uVar5 < 0x2ee00) {
              if (0x1f3ff < uVar5) {
                iVar4 = 0xfa;
              }
            }
            else {
              iVar4 = 300;
            }
          }
          else {
            iVar4 = 0x15e;
          }
        }
        else {
          iVar4 = 400;
        }
      }
      else {
        iVar4 = 0x1c2;
      }
      if (fVar1 < 0.75) {
        local_8 = (int)(longlong)ROUND((fVar1 * 50.0) / 0.75);
      }
      else {
        if (1.0 < fVar1) {
          fVar1 = 1.0;
        }
        local_8 = (int)(longlong)ROUND((fVar1 - 0.75) * -200.0 * 4.0);
        local_8 = 0x32 - local_8;
      }
      local_8 = iVar4 + local_8;
      if (uVar2 < 0x24) {
        local_8 = local_8 + 0xfa;
      }
      else if (uVar2 < 0x47) {
        local_8 = local_8 + 0x4b;
      }
      if (*(int *)(in_ECX + 0x1c8) == 0) {
        local_8 = local_8 + 0x32;
      }
      if (*(int *)(in_ECX + 0xe0) == 1) {
        return (local_8 - 200U >> 1) + 200;
      }
    }
  }
  return local_8;
}



// 00659c90  Table_Init8Links

/* AI guess (low): Table_Init8Links - initializes eight 0x120-stride entries with links
   AI name (med): initializes eight 0x120-stride entries with links */

void Table_Init8Links(int param_1)

{
  undefined1 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 + 0xd4;
  puVar1 = (undefined1 *)(in_ECX + 0x208);
  iVar4 = 8;
  do {
    if (uVar3 == 0xd4) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(uVar3 - 0x90);
    }
    *(undefined4 *)(puVar1 + 0x40) = *puVar2;
    *puVar1 = 0;
    if (uVar3 == 0x8c) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(uVar3 - 0x48);
    }
    *(undefined4 *)(puVar1 + 0x88) = *puVar2;
    puVar1[0x48] = 0;
    *(undefined4 *)(puVar1 + 0xd0) = *(undefined4 *)(-(uint)(uVar3 != 0x44) & uVar3);
    puVar1[0x90] = 0;
    if (uVar3 == 0xfffffffc) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(uVar3 + 0x48);
    }
    *(undefined4 *)(puVar1 + 0x118) = *puVar2;
    puVar1[0xd8] = 0;
    uVar3 = uVar3 + 0x120;
    puVar1 = puVar1 + 0x120;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// 00659d30  Netlib::DyconetClient::vf00

void __thiscall Netlib::DyconetClient::vf00(DyconetClient *this)

{
  char *pcVar1;
  
  pcVar1 = "game";
  if (*(int *)(*(int *)(*(int *)&this[5].field_0xf0 + 0x4c) + 4) != 0) {
    pcVar1 = "party";
  }
  w__vsnprintf_s(this,"DC#%s#%d#%s",pcVar1,this->field_dc,this->field_1a0);
  return;
}



// 00659d70  Netlib::StartReplicationRequestMessage::ctor_dtor

void __thiscall
Netlib::StartReplicationRequestMessage::ctor_dtor(StartReplicationRequestMessage *this)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44a7e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  local_14 = this->field_b08;
  local_18 = DAT_0153dcb0;
  local_10 = 0;
  local_1c = vftable;
  Net_SerializeAndSendBitstream(&local_1c);
  puVar2 = DAT_0153dcfc;
  if (DAT_0153dcfc == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153dcfc == (undefined *)0x0) {
      if ((DAT_0153dcf8 & 1) == 0) {
        DAT_0153dcf8 = DAT_0153dcf8 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153dcfc = &DAT_0153dcec;
    }
    puVar2 = DAT_0153dcfc;
    FUN_00633280(uVar1);
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"requesting %s to start replication",
                      *(undefined4 *)(*(int *)((int)this->field_b08 + 0x8080) + 0x1a0));
  }
  this->field_b15 = true;
  ExceptionList = local_c;
  return;
}



// 00659e80  Netlib::StartReplicationResponseMessage::ctor_dtor

void __thiscall
Netlib::StartReplicationResponseMessage::ctor_dtor(StartReplicationResponseMessage *this)

{
  int iVar1;
  undefined *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44aae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Obj_GetDwordAt0xE28(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
  local_1c = this->field_b08;
  local_20 = DAT_0153dcb4;
  local_18 = 0;
  local_24 = vftable;
  local_14 = *(undefined4 *)(iVar1 + 0x20);
  local_10 = *(undefined4 *)(iVar1 + 0x24);
  Net_SerializeAndSendBitstream(&local_24);
  puVar2 = DAT_0153dd10;
  if (DAT_0153dd10 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153dd10 == (undefined *)0x0) {
      if ((DAT_0153dd0c & 1) == 0) {
        DAT_0153dd0c = DAT_0153dd0c | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153dd10 = &DAT_0153dd00;
    }
    puVar2 = DAT_0153dd10;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"responding to start replication from %s",
                      *(undefined4 *)(*(int *)((int)this->field_b08 + 0x8080) + 0x1a0));
  }
  ExceptionList = local_c;
  return;
}



// 00659fa0  Replication_OnStartResponse

/* AI name (high): logs "received start replication response" and sets flags */

void Replication_OnStartResponse(int param_1)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44ade;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153dd24;
  if (DAT_0153dd24 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    w_EnterCriticalSection();
    if (DAT_0153dd24 == (undefined *)0x0) {
      if ((DAT_0153dd20 & 1) == 0) {
        DAT_0153dd20 = DAT_0153dd20 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153dd24 = &DAT_0153dd14;
    }
    puVar1 = DAT_0153dd24;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"received start replication response from %s",
                      *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xb08) + 0x8080) + 0x1a0));
  }
  *(undefined4 *)(in_ECX + 0xb18) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0xb1c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined1 *)(in_ECX + 0xb15) = 0;
  *(undefined1 *)(in_ECX + 0xb16) = 1;
  ExceptionList = local_c;
  return;
}



// 0065a090  Netlib::StopReplicationResponseMessage::ctor_dtor

void __thiscall
Netlib::StopReplicationResponseMessage::ctor_dtor(StopReplicationResponseMessage *this,int param_2)

{
  undefined *puVar1;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44b0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153dd38;
  if (DAT_0153dd38 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    w_EnterCriticalSection();
    if (DAT_0153dd38 == (undefined *)0x0) {
      if ((DAT_0153dd34 & 1) == 0) {
        DAT_0153dd34 = DAT_0153dd34 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153dd38 = &DAT_0153dd28;
    }
    puVar1 = DAT_0153dd38;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"received stop replication request from %s, isMigrationInProgress=%d",
                      *(undefined4 *)(*(int *)((int)this->field_b08 + 0x8080) + 0x1a0),
                      *(undefined1 *)(param_2 + 0x10));
  }
  if (*(char *)(param_2 + 0x10) != '\0') {
    Netlib_CheckMigrationWait();
  }
  local_14 = this->field_b08;
  local_18 = DAT_0153dcbc;
  local_10 = 0;
  local_1c = vftable;
  Net_SerializeAndSendBitstream(&local_1c);
  ExceptionList = local_c;
  return;
}



// 0065a260  List_FindNodeByKey48

/* AI guess (low): Obj_CopyFieldsFromSource - Copies fields from source object
   AI name (med): walks list matching key pair at +0x48 */

void List_FindNodeByKey48(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = *(int *)(in_ECX + 0x54);
  *param_1 = iVar1;
  while( true ) {
    if (iVar1 == in_ECX + 0x60) {
      return;
    }
    iVar1 = *param_1;
    if (param_2 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_2 + 0x48);
    }
    if ((*(int *)(iVar1 + 0x48) == *piVar2) && (*(int *)(iVar1 + 0x4c) == piVar2[1])) break;
    iVar1 = *(int *)(iVar1 + 0x54);
    *param_1 = iVar1;
  }
  return;
}



// 0065a300  List_FreeAllNodes_0065a300

/* AI name (med): walks list freeing nodes via allocator */

void List_FreeAllNodes_0065a300(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0xbc);
  while (iVar3 != in_ECX + 0xc4) {
    iVar1 = *(int *)(iVar3 + 0xc0);
    iVar2 = *(int *)(iVar3 + 0xbc);
    *(int *)(iVar1 + 0xbc) = iVar2;
    *(int *)(iVar2 + 0xc0) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0x188) = *(int *)(in_ECX + 0x188) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 0065a360  List_FindMatchingPeer

/* AI name (med): finds list node matching 6-byte name and two ids */

int * List_FindMatchingPeer(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  char cVar3;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  *param_1 = iVar1;
  if (iVar1 == in_ECX + 0xc4) {
    return param_1;
  }
  do {
    iVar1 = *param_1;
    if (*(char *)(param_2 + 0x88) == '\0') {
      iVar2 = Mem_CompareBytesN_00636b90(param_2 + 0x94,iVar1 + 0x94,6);
      cVar3 = iVar2 == 0;
    }
    else {
      cVar3 = *(char *)(iVar1 + 0x88);
    }
  } while ((((cVar3 == '\0') || (*(int *)(iVar1 + 0xb0) != *(int *)(param_2 + 0xb0))) ||
           (*(int *)(iVar1 + 0xb4) != *(int *)(param_2 + 0xb4))) &&
          (iVar1 = *(int *)(*param_1 + 0xbc), *param_1 = iVar1, iVar1 != in_ECX + 0xc4));
  return param_1;
}



// 0065a470  List_ForEachNotify

/* AI name (med): Iterates list calling vtable notify methods */

void List_ForEachNotify(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  Net_ExpireQueuedItems(&local_8);
  puVar1 = *(undefined4 **)(param_1 + 4);
  while (puVar1 != (undefined4 *)(param_1 + 0xc)) {
    piVar2 = (int *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    (**(code **)(*piVar2 + 8))(*(undefined4 *)(in_ECX + 8));
    (**(code **)(*piVar2 + 0xc))();
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_2;
  *(undefined4 *)(in_ECX + 0x24) = param_2[1];
  return;
}



// 0065a4e0  Netlib_CreateNetworkAddress

/* WARNING: Removing unreachable block (ram,0x0065a521) */
/* AI name (high): Allocates 0x150 object, Netlib NetworkAddress ctor */

void Netlib_CreateNetworkAddress(undefined4 param_1,undefined4 *param_2)

{
  NetworkAddress *pNVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x150);
  if (pNVar1 == (NetworkAddress *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::NetworkAddress::ctor_dtor(pNVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 1;
  *(undefined4 *)(iVar2 + 0x118) = uRam0000008a;
  *(undefined1 *)(iVar2 + 0xd8) = 0;
  *(undefined4 *)(iVar2 + 0x144) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x138) = param_1;
  *(undefined4 *)(iVar2 + 0x13c) = 0;
  *(undefined4 *)(iVar2 + 0x140) = *param_2;
  return;
}



// 0065a560  NetAddr_CtorDtor

/* WARNING: Removing unreachable block (ram,0x0065a5a1) */
/* AI name (med): Constructs or destroys NetworkAddress object */

void NetAddr_CtorDtor(undefined4 param_1)

{
  NetworkAddress *pNVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x150);
  if (pNVar1 == (NetworkAddress *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::NetworkAddress::ctor_dtor(pNVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 2;
  *(undefined4 *)(iVar2 + 0x118) = uRam0000008a;
  *(undefined1 *)(iVar2 + 0xd8) = 0;
  *(undefined4 *)(iVar2 + 0x130) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x134) = param_1;
  return;
}



// 0065a5d0  NetworkAddress_Create

/* WARNING: Removing unreachable block (ram,0x0065a611) */
/* AI name (high): allocates Netlib NetworkAddress object */

void NetworkAddress_Create(void)

{
  NetworkAddress *pNVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  pNVar1 = (NetworkAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x150);
  if (pNVar1 == (NetworkAddress *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::NetworkAddress::ctor_dtor(pNVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 3;
  *(undefined4 *)(iVar2 + 0x118) = uRam0000008a;
  *(undefined1 *)(iVar2 + 0xd8) = 0;
  *(undefined4 *)(iVar2 + 0x148) = unaff_retaddr;
  return;
}



// 0065a640  List_HasEntryByKey48

/* AI guess (low): Timers_ProcessListEntries - Walks list, calls helper on each entry
   AI name (med): walks list checking key pair match */

void List_HasEntryByKey48(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int in_ECX;
  int *piVar4;
  
  iVar2 = *(int *)(in_ECX + 0x18c);
  bVar3 = false;
  while ((iVar2 != in_ECX + 0x194 && (!bVar3))) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x48);
    }
    bVar3 = false;
    if ((*(int *)(*piVar1 + 0x90) == *piVar4) && (*(int *)(*piVar1 + 0x94) == piVar4[1])) {
      bVar3 = true;
    }
  }
  return;
}



// 0065a6a0  List_FindEntryByKey48Ptr

/* AI guess (low): List_FindEntryByKey48 - Scans linked list for entry matching key pair
   AI name (med): scans list for entry matching key pair */

void List_FindEntryByKey48Ptr(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 0x18c);
  iVar3 = 0;
  while ((iVar1 != in_ECX + 0x194 && (iVar3 == 0))) {
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar1 = *(int *)(iVar1 + 0xbc);
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x48);
    }
    iVar3 = 0;
    if ((*(int *)(iVar2 + 0x90) == *piVar4) && (*(int *)(iVar2 + 0x94) == piVar4[1])) {
      iVar3 = iVar2;
    }
  }
  return;
}



// 0065a700  List_ScanForKey

/* AI name (med): walks linked list comparing key at +0xDC */

void List_ScanForKey(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  bool bVar4;
  
  iVar2 = *(int *)(in_ECX + 0x18c);
  bVar4 = false;
  while ((iVar2 != in_ECX + 0x194 && (!bVar4))) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1 + 0x44);
    }
    bVar4 = *(int *)(*piVar1 + 0xdc) == *piVar3;
  }
  return;
}



// 0065a760  List_FindItemByKey

/* AI name (med): walks linked list returning item with matching key */

void List_FindItemByKey(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar2 = *(int *)(in_ECX + 0x18c);
  iVar3 = 0;
  while ((iVar2 != in_ECX + 0x194 && (iVar3 == 0))) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x44);
    }
    iVar3 = 0;
    if (*(int *)(*piVar1 + 0xdc) == *piVar4) {
      iVar3 = *piVar1;
    }
  }
  return;
}



// 0065a7c0  Peer_FindMatchingIdsAddr

/* AI guess (low): Net_FindMatchingPeer - Searches peer list matching ids and address fields
   AI name (med): searches peer list matching ids and address */

char Peer_FindMatchingIdsAddr(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  char cVar4;
  char cVar5;
  
  iVar1 = *(int *)(in_ECX + 0x18c);
  cVar4 = '\0';
  while ((iVar1 != in_ECX + 0x194 && (cVar4 == '\0'))) {
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar1 = *(int *)(iVar1 + 0xbc);
    if (*(char *)(iVar2 + 0x16c) == '\0') {
      iVar3 = Mem_CompareBytesN_00636b90(iVar2 + 0x178,param_1 + 0x94,6);
      cVar5 = iVar3 == 0;
    }
    else {
      cVar5 = *(char *)(param_1 + 0x88);
    }
    if (((cVar5 != '\0') && (*(int *)(iVar2 + 0x194) == *(int *)(param_1 + 0xb0))) &&
       (*(int *)(iVar2 + 0x198) == *(int *)(param_1 + 0xb4))) {
      cVar4 = '\x01';
    }
  }
  return cVar4;
}



// 0065a860  Wrap_00636b90

/* AI name (med): Calls FUN_00636b90 only */

int Wrap_00636b90(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  char cVar5;
  
  iVar1 = *(int *)(in_ECX + 0x18c);
  iVar3 = 0;
  while ((iVar1 != in_ECX + 0x194 && (iVar3 == 0))) {
    iVar2 = *(int *)(iVar1 + 0xb8);
    iVar1 = *(int *)(iVar1 + 0xbc);
    if (*(char *)(iVar2 + 0x16c) == '\0') {
      iVar4 = Mem_CompareBytesN_00636b90(iVar2 + 0x178,param_1 + 0x94,6);
      cVar5 = iVar4 == 0;
    }
    else {
      cVar5 = *(char *)(param_1 + 0x88);
    }
    if (((cVar5 != '\0') && (*(int *)(iVar2 + 0x194) == *(int *)(param_1 + 0xb0))) &&
       (*(int *)(iVar2 + 0x198) == *(int *)(param_1 + 0xb4))) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}



// 0065a900  List_HasOwnerId50

/* AI guess (low): List_FindMatchingOwner - walks list comparing owner id
   AI name (med): walks list comparing owner id */

void List_HasOwnerId50(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  bool bVar4;
  
  iVar2 = *(int *)(in_ECX + 0x5c);
  bVar4 = false;
  while ((iVar2 != in_ECX + 0x68 && (!bVar4))) {
    piVar1 = (int *)(iVar2 + 0x50);
    iVar2 = *(int *)(iVar2 + 0x54);
    if (param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1 + 0x44);
    }
    bVar4 = *(int *)(*piVar1 + 0x50) == *piVar3;
  }
  return;
}



// 0065a980  Tree_FindValueOrZero

/* AI name (med): Finds tree node, returns value field or zero */

undefined4 Tree_FindValueOrZero(int param_1)

{
  int in_ECX;
  
  List_FindNodeByKey48(&param_1,param_1);
  if (param_1 == in_ECX + 0x68) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x50);
}



// 0065a9c0  Net_HandleClientStateChange

/* AI name (med): Switch on client state, dyconet add and status logs */

void Net_HandleClientStateChange(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined4 uStack_5c;
  Moniker MStack_58;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44bc2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_5c;
  uVar3 = DAT_01106d90 ^ (uint)((&MStack_58)[-1].name + 0x2c);
  ExceptionList = &local_c;
  switch(*(undefined4 *)(param_1 + 0xd0)) {
  case 0:
    iVar4 = param_1 + 0xe0;
    cVar2 = List_HasEntryByKey48(iVar4);
    if (cVar2 == '\0') {
      cVar2 = Obj_CompareSessionRecords(*(int *)(in_ECX + 0x25c) + 0xcac);
      if ((cVar2 == '\0') ||
         (cVar2 = NetAddr_Equals(*(int *)(in_ECX + 0x25c) + 0xd68), cVar2 == '\0')) {
        piVar6 = *(int **)(in_ECX + 0x25c);
        iVar8 = *piVar6;
        uVar7 = Pos_EqualsAt48(piVar6 + 0x35a);
        uVar5 = Pos_EqualsAt48(piVar6 + 0x316);
        (**(code **)(iVar8 + 0x34))
                  (iVar4,param_1 + 0x130,param_1 + 0xd4,param_1 + 0xd8,param_1 + 0x178,uVar5,uVar7);
      }
      else {
        iVar4 = iRam0153ddb8;
        if (iRam0153ddb8 == 0) {
          FUN_00633280(uVar3);
          w_EnterCriticalSection();
          if (iRam0153ddb8 == 0) {
            if ((DAT_0153ddd8 & 4) == 0) {
              DAT_0153ddd8 = DAT_0153ddd8 | 4;
              uStack_4 = 2;
              Str_CopyLowerAssign(1,"network:status");
              uStack_4 = 0xffffffff;
            }
            iRam0153ddb8 = 0x153ddac;
          }
          iVar4 = iRam0153ddb8;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(iVar4 + 4) + 0x20c) <= *(int *)(iVar4 + 8)) {
          Log_FormatMessage(iVar4,"ignoring the dyconet client add of a stale local client");
        }
      }
    }
    else {
      iVar4 = List_FindEntryByKey48Ptr(iVar4);
      if (*(char *)(iVar4 + 0x1b1) != '\0') {
        iVar8 = iRam0153dddc;
        if (iRam0153dddc == 0) {
          FUN_00633280(uVar3);
          w_EnterCriticalSection();
          if (iRam0153dddc == 0) {
            if ((DAT_0153ddd8 & 1) == 0) {
              DAT_0153ddd8 = DAT_0153ddd8 | 1;
              uStack_4 = 0;
              Str_CopyLowerAssign(1,"network:status");
              uStack_4 = 0xffffffff;
            }
            iRam0153dddc = 0x153ddcc;
          }
          iVar8 = iRam0153dddc;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(iVar8 + 4) + 0x20c) <= *(int *)(iVar8 + 8)) {
          Log_FormatMessage(iVar8,
                            "ignoring the dyconet client add of the authoirty (added when join/create was initiated)"
                           );
        }
      }
      if (*(char *)(iVar4 + 0x1b0) != '\0') {
        iVar4 = iRam0153ddc8;
        if (iRam0153ddc8 == 0) {
          FUN_00633280(uVar3);
          w_EnterCriticalSection();
          if (iRam0153ddc8 == 0) {
            if ((DAT_0153ddd8 & 2) == 0) {
              DAT_0153ddd8 = DAT_0153ddd8 | 2;
              uStack_4 = 1;
              Str_CopyLowerAssign(1,"network:status");
              uStack_4 = 0xffffffff;
            }
            iRam0153ddc8 = 0x153ddbc;
          }
          iVar4 = iRam0153ddc8;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(iVar4 + 4) + 0x20c) <= *(int *)(iVar4 + 8)) {
          Log_FormatMessage(iVar4,
                            "ignoring the dyconet client add of the local client (added when join/create was initiated)"
                           );
        }
      }
    }
    break;
  case 1:
    cVar2 = List_HasEntryByKey48(param_1 + 0xe0);
    if (cVar2 == '\0') {
      cVar2 = Obj_CompareSessionRecords(*(int *)(in_ECX + 0x25c) + 0xcac);
      if (cVar2 == '\0') {
        iVar4 = iRam0153dd68;
        if (iRam0153dd68 == 0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (iRam0153dd68 == 0) {
            if ((DAT_0153ddd8 & 0x80) == 0) {
              DAT_0153ddd8 = DAT_0153ddd8 | 0x80;
              uStack_4 = 7;
              Str_CopyLowerAssign(2,"network:status");
              uStack_4 = 0xffffffff;
            }
            iRam0153dd68 = 0x153dd5c;
          }
          iVar4 = iRam0153dd68;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(iVar4 + 4) + 0x20c) <= *(int *)(iVar4 + 8)) {
          uVar7 = Obj_ReleaseIfUnset();
          uVar7 = Obj_ReleaseIfUnset(uVar7);
          Log_FormatMessage(iVar4,"dyconet client not found when trying to remove %s %s",uVar7);
        }
      }
      else {
        iVar4 = iRam0153dd78;
        if (iRam0153dd78 == 0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (iRam0153dd78 == 0) {
            if ((DAT_0153ddd8 & 0x40) == 0) {
              DAT_0153ddd8 = DAT_0153ddd8 | 0x40;
              uStack_4 = 6;
              Str_CopyLowerAssign(1,"network:status");
              uStack_4 = 0xffffffff;
            }
            iRam0153dd78 = 0x153dd6c;
          }
          iVar4 = iRam0153dd78;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(iVar4 + 4) + 0x20c) <= *(int *)(iVar4 + 8)) {
          Log_FormatMessage(iVar4,"local stale dyconet client not found when trying to remove");
        }
      }
    }
    else {
      piVar6 = (int *)List_FindEntryByKey48Ptr(param_1 + 0xe0);
      if ((char)piVar6[0x6c] == '\0') {
        if (*(char *)((int)piVar6 + 0x1b1) == '\0') {
          iVar4 = *(int *)(in_ECX + 0x5c);
          uStack_5c = in_ECX + 0x68;
          if (iVar4 != uStack_5c) {
            do {
              puVar1 = *(undefined4 **)(iVar4 + 0x50);
              iVar4 = *(int *)(iVar4 + 0x54);
              cVar2 = Obj_CompareField44(piVar6 + 0x26);
              if (cVar2 != '\0') {
                iVar8 = iRam0153dd88;
                if (iRam0153dd88 == 0) {
                  FUN_00633280();
                  w_EnterCriticalSection();
                  if (iRam0153dd88 == 0) {
                    if ((DAT_0153ddd8 & 0x20) == 0) {
                      DAT_0153ddd8 = DAT_0153ddd8 | 0x20;
                      uStack_4 = 5;
                      Str_CopyLowerAssign(3,"dyconetHiveState");
                      uStack_4 = 0xffffffff;
                    }
                    iRam0153dd88 = 0x153dd7c;
                  }
                  iVar8 = iRam0153dd88;
                  FUN_00633280();
                  w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(iVar8 + 4) + 0x20c) <= *(int *)(iVar8 + 8)) {
                  uVar7 = Obj_ReleaseIfUnset();
                  Log_FormatMessage(iVar8,"found local user %S when removing dyconet client %s",
                                    puVar1 + 0x3d,uVar7);
                }
                if (puVar1 != (undefined4 *)0x0) {
                  (**(code **)*puVar1)(1);
                }
              }
            } while (iVar4 != uStack_5c);
          }
          (**(code **)(*piVar6 + 4))(1);
        }
        else {
          iVar4 = iRam0153dd98;
          if (iRam0153dd98 == 0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (iRam0153dd98 == 0) {
              if ((DAT_0153ddd8 & 0x10) == 0) {
                DAT_0153ddd8 = DAT_0153ddd8 | 0x10;
                uStack_4 = 4;
                Str_CopyLowerAssign(1,"network:status");
                uStack_4 = 0xffffffff;
              }
              iRam0153dd98 = 0x153dd8c;
            }
            iVar4 = iRam0153dd98;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(iVar4 + 4) + 0x20c) <= *(int *)(iVar4 + 8)) {
            Log_FormatMessage(iVar4,"ignoring the removal of the authority dyconet client");
          }
        }
      }
      else {
        iVar4 = iRam0153dda8;
        if (iRam0153dda8 == 0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (iRam0153dda8 == 0) {
            if ((DAT_0153ddd8 & 8) == 0) {
              DAT_0153ddd8 = DAT_0153ddd8 | 8;
              uStack_4 = 3;
              Str_CopyLowerAssign(1,"network:status");
              uStack_4 = 0xffffffff;
            }
            iRam0153dda8 = 0x153dd9c;
          }
          iVar4 = iRam0153dda8;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(iVar4 + 4) + 0x20c) <= *(int *)(iVar4 + 8)) {
          Log_FormatMessage(iVar4,"ignoring the removal of the local dyconet client");
        }
      }
    }
    break;
  case 2:
    iVar4 = *(int *)(param_1 + 0x230);
    iVar8 = iRam0153dd58;
    if (iRam0153dd58 == 0) {
      FUN_00633280(uVar3);
      w_EnterCriticalSection();
      if (iRam0153dd58 == 0) {
        if ((DAT_0153ddd8 & 0x100) == 0) {
          DAT_0153ddd8 = DAT_0153ddd8 | 0x100;
          uStack_4 = 8;
          Str_CopyLowerAssign(1,"dyconetHiveState");
          uStack_4 = 0xffffffff;
        }
        iRam0153dd58 = 0x153dd4c;
      }
      iVar8 = iRam0153dd58;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(iVar8 + 4) + 0x20c) <= *(int *)(iVar8 + 8)) {
      Log_FormatMessage(iVar8,"bandwidth test state %s -> %s",
                        *(undefined4 *)(*(int *)(in_ECX + 0x260) * 4 + 0x10f9178),
                        *(undefined4 *)(iVar4 * 4 + 0x10f9178));
    }
    *(int *)(in_ECX + 0x260) = iVar4;
    break;
  case 3:
    Netlib::Moniker::ctor_dtor(&MStack_58,param_1 + 0x234);
    iVar4 = iRam0153dd48;
    if (iRam0153dd48 == 0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (iRam0153dd48 == 0) {
        if ((DAT_0153ddd8 & 0x200) == 0) {
          DAT_0153ddd8 = DAT_0153ddd8 | 0x200;
          uStack_4 = 9;
          Str_CopyLowerAssign(1,"dyconetHiveState");
          uStack_4 = 0xffffffff;
        }
        iRam0153dd48 = 0x153dd3c;
      }
      iVar4 = iRam0153dd48;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(iVar4 + 4) + 0x20c) <= *(int *)(iVar4 + 8)) {
      if (MStack_58.name[0] == '\0') {
        (**(code **)MStack_58.vftable)();
      }
      if (*(char *)(in_ECX + 0x268) == '\0') {
        (*(code *)**(undefined4 **)(in_ECX + 0x264))();
      }
      Log_FormatMessage(iVar4,"bandwidth test candidate %s -> %s",in_ECX + 0x268,MStack_58.name);
    }
    *(undefined4 *)(in_ECX + 0x2a8) = uStack_14;
    *(undefined1 *)(in_ECX + 0x268) = 0;
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_5c);
  return;
}



// 0065b1b0  Net_UpdateBandwidthTest

/* AI name (high): bandwidth test state change log string */

void Net_UpdateBandwidthTest(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_16 [2];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iVar8 = param_1;
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44c28;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  puVar6 = (undefined4 *)List_FindItemByKey(param_1 + 0xd4);
  switch(*(undefined4 *)(param_1 + 0xd0)) {
  case 0:
    param_1 = iRam0153de20;
    if (iRam0153de20 == 0) {
      FUN_00633280(uVar5);
      w_EnterCriticalSection();
      param_1 = iRam0153de20;
      if (iRam0153de20 == 0) {
        if ((DAT_0153de1c & 1) == 0) {
          DAT_0153de1c = DAT_0153de1c | 1;
          iStack_4 = iRam0153de20;
          Str_CopyLowerAssign(1,"network:status");
          iStack_4 = 0xffffffff;
        }
        param_1 = 0x153de10;
      }
      iRam0153de20 = param_1;
      FUN_00633280(uVar5);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(param_1 + 4) + 0x20c) <= *(int *)(param_1 + 8)) {
      uVar7 = *(undefined4 *)(iVar8 + 0x128);
      uVar2 = *(undefined4 *)(iVar8 + 300);
      uVar4 = *(undefined8 *)(iVar8 + 0x120);
      if (*(char *)(puVar6 + 1) == '\0') {
        (**(code **)*puVar6)();
      }
      uStack_10 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uStack_14 = (undefined4)uVar4;
      Log_FormatMessage(param_1,
                        "%s bandwidth test state change, time = %I64x, test count = %d, outbound estimate = %d"
                        ,puVar6 + 1,uStack_14,uStack_10,uVar7,uVar2);
    }
    puVar6[0x7a] = *(undefined4 *)(iVar8 + 0x120);
    puVar6[0x7b] = *(undefined4 *)(iVar8 + 0x124);
    puVar6[0x7c] = *(undefined4 *)(iVar8 + 0x128);
    puVar6[0x7d] = *(undefined4 *)(iVar8 + 300);
    break;
  case 1:
    iVar8 = iRam0153de0c;
    if (iRam0153de0c == 0) {
      FUN_00633280(uVar5);
      w_EnterCriticalSection();
      if (iRam0153de0c == 0) {
        if ((DAT_0153de1c & 2) == 0) {
          DAT_0153de1c = DAT_0153de1c | 2;
          iStack_4 = 1;
          Str_CopyLowerAssign(1,"network:status");
          iStack_4 = 0xffffffff;
        }
        iRam0153de0c = 0x153de00;
      }
      iVar8 = iRam0153de0c;
      FUN_00633280(uVar5);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(iVar8 + 4) + 0x20c) <= *(int *)(iVar8 + 8)) {
      puVar3 = (&PTR_DAT_010f55d8)[*(int *)(param_1 + 0x140)];
      uVar4 = *(undefined8 *)(param_1 + 0x138);
      uVar7 = *(undefined4 *)(param_1 + 0x144);
      if (*(char *)(puVar6 + 1) == '\0') {
        (**(code **)*puVar6)();
      }
      uStack_10 = (undefined4)((ulonglong)uVar4 >> 0x20);
      uStack_14 = (undefined4)uVar4;
      Log_FormatMessage(iVar8,
                        "%s connectivity mask = 0x%x, average latency to peers= %dms, nat type=%s",
                        puVar6 + 1,uVar7,uStack_14,uStack_10,puVar3);
    }
    puVar6[0x70] = *(undefined4 *)(param_1 + 0x144);
    uVar7 = Bits_PopCount32(puVar6 + 0x70);
    puVar6[0x71] = uVar7;
    uVar7 = *(undefined4 *)(param_1 + 0x13c);
    puVar6[0x74] = *(undefined4 *)(param_1 + 0x138);
    puVar6[0x75] = uVar7;
    puVar6[0x72] = *(undefined4 *)(param_1 + 0x140);
    *(undefined1 *)(puVar6[0x11] + 0x6f0) = 1;
    break;
  case 2:
    iVar8 = iRam0153ddfc;
    if (iRam0153ddfc == 0) {
      FUN_00633280(uVar5);
      w_EnterCriticalSection();
      if (iRam0153ddfc == 0) {
        if ((DAT_0153de1c & 4) == 0) {
          DAT_0153de1c = DAT_0153de1c | 4;
          iStack_4 = 2;
          Str_CopyLowerAssign(1,"network:status");
          iStack_4 = 0xffffffff;
        }
        iRam0153ddfc = 0x153ddf0;
      }
      iVar8 = iRam0153ddfc;
      FUN_00633280(uVar5);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(iVar8 + 4) + 0x20c) <= *(int *)(iVar8 + 8)) {
      uVar4 = *(undefined8 *)(param_1 + 0x130);
      if (*(char *)(puVar6 + 1) == '\0') {
        (**(code **)*puVar6)();
      }
      uStack_14 = (undefined4)uVar4;
      Log_FormatMessage(iVar8,"%s outbound reliable bandwidth = %d",puVar6 + 1,uStack_14);
    }
    uVar7 = *(undefined4 *)(param_1 + 0x134);
    puVar6[0x78] = *(undefined4 *)(param_1 + 0x130);
    puVar6[0x79] = uVar7;
    break;
  case 3:
    iVar8 = iRam0153ddec;
    if (iRam0153ddec == 0) {
      FUN_00633280(uVar5);
      w_EnterCriticalSection();
      if (iRam0153ddec == 0) {
        if ((DAT_0153de1c & 8) == 0) {
          DAT_0153de1c = DAT_0153de1c | 8;
          iStack_4 = 3;
          Str_CopyLowerAssign(1,"network:status");
          iStack_4 = 0xffffffff;
        }
        iRam0153ddec = 0x153dde0;
      }
      iVar8 = iRam0153ddec;
      FUN_00633280(uVar5);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(iVar8 + 4) + 0x20c) <= *(int *)(iVar8 + 8)) {
      fVar1 = *(float *)(param_1 + 0x148);
      if (*(char *)(puVar6 + 1) == '\0') {
        (**(code **)*puVar6)();
      }
      uStack_14 = (undefined4)(longlong)ROUND(fVar1 * 100.0);
      Log_FormatMessage(iVar8,"%s hosting reliability = %d%%",puVar6 + 1,uStack_14);
    }
    puVar6[0x80] = *(undefined4 *)(param_1 + 0x148);
  }
  ExceptionList = local_c;
  return;
}



// 0065b610  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (0x1f < *(uint *)(this[2].name + 0x3c)) {
    param_2[0x11] = 0x80000000;
    *(undefined1 *)(param_2 + 1) = 0;
    *param_2 = UserIndex::vftable;
    return;
  }
  do {
    if (*(int *)this[0xb].name != -0x80000000) {
      cVar1 = List_HasOwnerId50(this[10].name);
      if (cVar1 == '\0') {
        if (this[10].name == (char *)0x0) {
          pcVar2 = (char *)0x0;
        }
        else {
          pcVar2 = this[0xb].name;
        }
        param_2[0x11] = *(undefined4 *)pcVar2;
        pcVar2 = this[10].name;
        *param_2 = vftable;
        puVar4 = param_2;
        for (iVar3 = 0x10; pcVar2 = pcVar2 + 4, puVar4 = puVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1)
        {
          *puVar4 = *(undefined4 *)pcVar2;
        }
        *param_2 = UserIndex::vftable;
        return;
      }
    }
    *(uint *)this[0xb].name = *(int *)this[0xb].name + 1U & 0x1f;
    this[10].name[4] = '\0';
  } while( true );
}



// 0065b6a0  Dispatch_ApplyStateKind

/* AI guess (low): Dispatch_ApplyStateKind - switch on state kind, forwards values
   AI name (med): switch on state kind, forwards values */

void Dispatch_ApplyStateKind(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  void *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44c5b;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  List_FindNodeByKey48(&param_1,param_1 + 0xd8);
  iVar1 = *(int *)(iVar3 + 0xd0);
  if (iVar1 == 0) {
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (iVar1 == 1) {
    if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x50))(1,uVar4);
      ExceptionList = in_ECX;
      return;
    }
  }
  else {
    if (iVar1 == 2) {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x134) = *(undefined4 *)(iVar3 + 0x1fc);
      ExceptionList = local_c;
      return;
    }
    if (iVar1 == 3) {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x138) = *(undefined4 *)(iVar3 + 0x200);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0065b780  Netlib::DyconetConnectionTransaction::vf02

void __thiscall Netlib::DyconetConnectionTransaction::vf02(DyconetConnectionTransaction *this)

{
  Net_HandleClientStateChange(this);
  return;
}



// 0065b790  Netlib::DyconetClientTransaction::vf02

void __thiscall Netlib::DyconetClientTransaction::vf02(DyconetClientTransaction *this)

{
  Net_UpdateBandwidthTest(this);
  return;
}



// 0065b7a0  Netlib::UserTransaction::vf02

void __thiscall Netlib::UserTransaction::vf02(UserTransaction *this)

{
  Dispatch_ApplyStateKind(this);
  return;
}



// 0065b7b0  Netlib::DyconetClient::ctor_dtor

void __thiscall Netlib::DyconetClient::ctor_dtor(DyconetClient *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  DyconetClient *local_28;
  undefined4 uStack_24;
  undefined1 *local_14;
  DyconetClient *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e44c9c;
  local_c = ExceptionList;
  uStack_24 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 0;
  puVar4 = DAT_0153de34;
  local_10 = this;
  if (DAT_0153de34 == (undefined *)0x0) {
    local_28 = (DyconetClient *)0x65b7f9;
    FUN_00633280();
    local_28 = (DyconetClient *)0x65b800;
    w_EnterCriticalSection();
    if (DAT_0153de34 == (undefined *)0x0) {
      if ((DAT_0153de30 & 1) == 0) {
        DAT_0153de30 = DAT_0153de30 | 1;
        local_28 = (DyconetClient *)0xf31928;
        local_4._0_1_ = 1;
        Str_CopyLowerAssign(1);
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_0153de34 = &DAT_0153de24;
    }
    puVar4 = DAT_0153de34;
    local_28 = (DyconetClient *)0x65b843;
    FUN_00633280();
    local_28 = (DyconetClient *)0x65b84a;
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    if ((this->base).name[0] == '\0') {
      local_28 = (DyconetClient *)0x65b869;
      (**(code **)(this->base).vftable)();
    }
    local_28 = (DyconetClient *)(this->base).name;
    Log_FormatMessage(puVar4,"dyconet client removed %s");
  }
  local_28 = (DyconetClient *)0x65b880;
  iVar3 = Obj_GetNestedDword8();
  local_28 = (DyconetClient *)&this->field_0xe4;
  List_FindMatchingPeer(&local_14);
  if (local_14 != (undefined1 *)(iVar3 + 0x194)) {
    iVar1 = *(int *)(local_14 + 0xc0);
    iVar2 = *(int *)(local_14 + 0xbc);
    *(int *)(iVar1 + 0xbc) = iVar2;
    *(int *)(iVar2 + 0xc0) = iVar1;
    local_28 = (DyconetClient *)0x37;
    (**(code **)(*DAT_0153caa8 + 0x10))(local_14);
    *(int *)(iVar3 + 600) = *(int *)(iVar3 + 600) + -1;
  }
  if (*(int *)(*(int *)&this[5].field_0xf0 + 0x174) == 0) {
    local_14 = (undefined1 *)&local_28;
    local_28 = (DyconetClient *)0x2;
    Net_StopConduit();
  }
  local_28 = this;
  (**(code **)(**(int **)&this->field_0x44 + 0x3c))();
  PortAddress::ctor_dtor(*(PortAddress **)&this[5].field_0xf0);
  puStack_8 = (undefined1 *)0xffffffff;
  Notify_SendCode13IfSet();
  ExceptionList = local_10;
  return;
}



// 0065b940  Netlib::DyconetClient::vf02

undefined1 __thiscall Netlib::DyconetClient::vf02(void)

{
  return 1;
}



// 0065b950  Netlib::DyconetClient::vf03

void __thiscall Netlib::DyconetClient::vf03(DyconetClient *this,float param_2)

{
  undefined1 *puVar1;
  DyconetClient *local_4;
  
  puVar1 = &this->field_0x98;
  local_4 = this;
  local_4 = (DyconetClient *)
            CreateNetworkAddress
                      (&this->field_0x48,&this->field_0xe0,&this->field_0x19c,&this->field_0xe4,
                       puVar1);
  List_AppendNodeAlloc18(&local_4);
  param_2 = (float)Net_CreateNetworkAddress_00646a00
                             (puVar1,this->field_1f0,&this->field_0x1e8,this->field_1f4);
  List_AppendNodeAlloc18(&param_2);
  param_2 = (float)Netlib_CreateNetworkAddress
                             (puVar1,this->field_1c0,this->field_1d0,&this->field_1c8);
  List_AppendNodeAlloc18(&param_2);
  param_2 = (float)NetAddr_CtorDtor(puVar1,this->field_1e0,this->field_1e4);
  List_AppendNodeAlloc18(&param_2);
  param_2 = this->field_200;
  param_2 = (float)NetworkAddress_Create(puVar1,param_2);
  List_AppendNodeAlloc18(&param_2);
  return;
}



// 0065ba80  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this)

{
  NetworkAddress *pNVar1;
  
  (this->base).vftable = NetworkTrunkPortAddress::vftable;
  (this->base).name[0] = '\0';
  *(undefined ***)&this->field_44 = vftable;
  this[1].base.name[0x10] = '\x01';
  this->field_0x48 = 0;
  pNVar1 = this + 1;
  (pNVar1->base).name[0x38] = '\x04';
  (pNVar1->base).name[0x39] = '\0';
  (pNVar1->base).name[0x3a] = '\0';
  (pNVar1->base).name[0x3b] = '\0';
  pNVar1 = this + 1;
  (pNVar1->base).name[0x3c] = '\0';
  (pNVar1->base).name[0x3d] = '\0';
  (pNVar1->base).name[0x3e] = '\0';
  (pNVar1->base).name[0x3f] = -0x80;
  *(undefined1 **)&this[1].field_0x48 = &this[1].field_0x50;
  *(undefined4 *)&this[1].field_0x4c = 0;
  this[1].field_0x54 = 0;
  *(undefined ***)&this[1].field_0x50 = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this[2].base.name + 0x1c) = vftable;
  this[2].field_0x64 = 1;
  this[2].base.name[0x20] = '\0';
  pNVar1 = this + 3;
  (pNVar1->base).name[0x14] = '\x04';
  (pNVar1->base).name[0x15] = '\0';
  (pNVar1->base).name[0x16] = '\0';
  (pNVar1->base).name[0x17] = '\0';
  pNVar1 = this + 3;
  (pNVar1->base).name[0x18] = '\0';
  (pNVar1->base).name[0x19] = '\0';
  (pNVar1->base).name[0x1a] = '\0';
  (pNVar1->base).name[0x1b] = -0x80;
  pNVar1 = this + 3;
  (pNVar1->base).name[0x20] = '\0';
  (pNVar1->base).name[0x21] = '\0';
  (pNVar1->base).name[0x22] = '\0';
  (pNVar1->base).name[0x23] = '\0';
  *(NetworkAddress **)(this[3].base.name + 0x24) = this;
  this = this + 3;
  (this->base).name[0x28] = '\0';
  (this->base).name[0x29] = '\0';
  (this->base).name[0x2a] = '\0';
  (this->base).name[0x2b] = '\0';
  return;
}



// 0065bb20  List_DrainAndFree

/* AI name (med): Unlinks each node and frees via allocator vtable */

void List_DrainAndFree(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x54);
  while (iVar3 != in_ECX + 0x60) {
    iVar1 = *(int *)(iVar3 + 0x58);
    iVar2 = *(int *)(iVar3 + 0x54);
    *(int *)(iVar1 + 0x54) = iVar2;
    *(int *)(iVar2 + 0x58) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 0065bb70  List_AppendNewNodeC4

/* AI guess (low): List_AppendNewNode - allocates node and links it at tail
   AI name (med): allocates 0xC4 node and links at tail */

void List_AppendNewNodeC4(undefined4 *param_1)

{
  int iVar1;
  Moniker *pMVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0x184);
  pMVar2 = (Moniker *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc4,0x37);
  if (pMVar2 == (Moniker *)0x0) {
    pMVar2 = (Moniker *)0x0;
  }
  else {
    Netlib::Moniker::ctor_dtor(pMVar2,unaff_retaddr);
    *(undefined4 *)(pMVar2[2].name + 0x2c) = *param_1;
    *(int *)(pMVar2[2].name + 0x30) = in_ECX + 0xc4;
    *(int *)(pMVar2[2].name + 0x34) = iVar1;
  }
  *(Moniker **)(iVar1 + 0xbc) = pMVar2;
  *(Moniker **)(in_ECX + 0x184) = pMVar2;
  *(int *)(in_ECX + 0x188) = *(int *)(in_ECX + 0x188) + 1;
  *unaff_EBX = pMVar2;
  return;
}



// 0065bc70  List_ContainsByFind

/* AI guess (low): Map_HasKey - Lookup returns whether key is present
   AI name (med): list lookup returns whether key present */

bool List_ContainsByFind(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)List_FindNodeByKey48(&param_1,param_1);
  return *piVar1 != in_ECX + 0x68;
}



// 0065bca0  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,void *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
          char *param_6,char *param_7,char param_8,undefined4 param_9,undefined4 param_10)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  undefined4 local_78;
  char *local_74;
  char *local_70;
  Moniker *local_6c;
  undefined **local_68;
  undefined1 local_64;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44cdc;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&local_78);
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x88U;
  ExceptionList = &local_c;
  local_70 = param_6;
  local_78 = param_2;
  local_74 = param_7;
  this->name[0] = '\0';
  this->vftable = DyconetClient::vftable;
  this[1].vftable = param_2;
  if (param_3 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = param_3 + 0x12;
  }
  *(undefined4 *)(this[2].name + 4) = *puVar8;
  *(undefined4 *)(this[2].name + 8) = puVar8[1];
  *(undefined ***)this[1].name = vftable;
  pcVar4 = this[1].name;
  for (iVar7 = 0x10; pcVar4 = pcVar4 + 4, param_3 = param_3 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined4 *)pcVar4 = *param_3;
  }
  *(undefined ***)this[1].name = DyconetConnectionIdentifier::vftable;
  if (param_4 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = param_4 + 0x11;
  }
  *(undefined4 *)(this[3].name + 0xc) = *puVar8;
  *(undefined ***)(this[2].name + 0xc) = vftable;
  pcVar4 = this[2].name + 0x10;
  for (iVar7 = 0x10; param_4 = param_4 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined4 *)pcVar4 = *param_4;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[2].name + 0xc) = DyconetConnectionIndex::vftable;
  *(undefined4 *)(this[3].name + 0x10) = *param_5;
  local_6c = this;
  ctor_dtor((Moniker *)(this[3].name + 0x14),param_7);
  pcVar1 = local_70;
  pcVar4 = this[6].name + 2;
  this[6].name[0] = '\0';
  this[6].name[1] = '\0';
  pcVar4[0] = '\0';
  pcVar4[1] = '\0';
  *(char **)(this[6].name + 4) = pcVar4;
  this[6].name[0xc] = '\0';
  this[6].name[0xd] = '\0';
  this[6].name[0xe] = '\0';
  this[6].name[0xf] = '\0';
  this[6].name[0x10] = '\0';
  this[6].name[0x11] = '\0';
  this[6].name[0x12] = '\0';
  this[6].name[0x13] = -0x80;
  this[6].name[0x14] = (char)param_9;
  this[6].name[0x15] = param_8;
  this[6].name[0x1c] = '\0';
  this[6].name[0x1d] = '\0';
  this[6].name[0x1e] = '\0';
  this[6].name[0x1f] = '\0';
  this[6].name[0x20] = '\0';
  this[6].name[0x21] = '\0';
  this[6].name[0x22] = '\0';
  this[6].name[0x23] = -0x80;
  this[6].name[0x2c] = '\x03';
  this[6].name[0x2d] = '\0';
  this[6].name[0x2e] = '\0';
  this[6].name[0x2f] = '\0';
  this[6].name[0x34] = '\0';
  this[6].name[0x35] = '\0';
  this[6].name[0x36] = '\0';
  this[6].name[0x37] = '\0';
  this[6].name[0x38] = '\0';
  this[6].name[0x39] = '\0';
  this[6].name[0x3a] = '\0';
  this[6].name[0x3b] = -0x80;
  this[6].name[0x3c] = '\0';
  this[6].name[0x3d] = '\0';
  this[6].name[0x3e] = '\0';
  this[6].name[0x3f] = '\0';
  this[7].vftable = (void *)0x80000000;
  this[7].name[0] = '\0';
  this[7].name[1] = '\0';
  this[7].name[2] = '\0';
  this[7].name[3] = '\0';
  this[7].name[4] = '\0';
  this[7].name[5] = '\0';
  this[7].name[6] = '\0';
  this[7].name[7] = -0x80;
  this[7].name[8] = '\0';
  this[7].name[9] = '\0';
  this[7].name[10] = '\0';
  this[7].name[0xb] = '\0';
  this[7].name[0xc] = '\0';
  this[7].name[0xd] = '\0';
  this[7].name[0xe] = '\0';
  this[7].name[0xf] = -0x80;
  local_4 = 0;
  this[7].name[0x18] = '\0';
  this[7].name[0x19] = '\0';
  this[7].name[0x1a] = '\0';
  this[7].name[0x1b] = '\0';
  this[7].name[0x1c] = '\0';
  this[7].name[0x1d] = '\0';
  this[7].name[0x1e] = '\0';
  this[7].name[0x1f] = -0x80;
  pcVar4 = this[7].name + 0x24;
  iVar7 = 0x1f;
  do {
    *(undefined4 *)(pcVar4 + 0x44) = 0x80000000;
    pcVar4[4] = '\0';
    *(undefined ***)pcVar4 = DyconetConnectionIndex::vftable;
    pcVar4 = pcVar4 + 0x48;
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  this[0x29].name[0x30] = '\0';
  this[0x29].name[0x31] = '\0';
  this[0x29].name[0x32] = '\0';
  this[0x29].name[0x33] = '\0';
  this[0x29].name[0x34] = '\0';
  this[0x29].name[0x35] = '\0';
  this[0x29].name[0x36] = '\0';
  this[0x29].name[0x37] = -0x80;
  this[0x29].name[0x38] = '\x03';
  this[0x29].name[0x39] = '\0';
  this[0x29].name[0x3a] = '\0';
  this[0x29].name[0x3b] = '\0';
  Netlib_CopyStringField(local_70);
  local_1c = 0x80000000;
  local_18 = 0x80000000;
  this[0x29].name[0x38] = '\x03';
  this[0x29].name[0x39] = '\0';
  this[0x29].name[0x3a] = '\0';
  this[0x29].name[0x3b] = '\0';
  this[7].name[0x14] = '\0';
  this[7].name[0x15] = '\0';
  this[7].name[0x16] = '\0';
  this[7].name[0x17] = '\0';
  this[7].name[0x10] = '\0';
  this[7].name[0x11] = '\0';
  this[7].name[0x12] = '\0';
  this[7].name[0x13] = '\0';
  local_64 = 0;
  local_68 = TrunkPortAddress::vftable;
  local_24 = 4;
  local_20 = 0;
  Obj_CopyLookupFields(local_74,(int)local_78 + 0xadc,&local_68);
  uVar5 = Obj_CallSubobjectVirtual4(uVar3);
  uVar6 = Obj_CallSubobjectVirtual0(uVar5);
  uVar5 = Net_FindFreePortSlot(this,pcVar1,local_74,&local_68,uVar6,uVar5);
  *(undefined4 *)(this[0x29].name + 0x1c) = uVar5;
  Conduit_Start();
  cVar2 = this[6].name[0x15];
  iVar7 = *(int *)(this[0x29].name + 0x1c);
  *(int *)(this[0x29].name + 0x20) = iVar7 + 0x1768;
  *(undefined4 *)(this[0x29].name + 0x24) = *(undefined4 *)(iVar7 + 0x97f4);
  *(undefined4 *)(this[0x29].name + 0x28) = *(undefined4 *)(iVar7 + 0x97f0);
  if (cVar2 != '\0') {
    *(Moniker **)((int)this[1].vftable + 0xca8) = this;
  }
  if (this[6].name[0x14] != '\0') {
    *(Moniker **)((int)this[1].vftable + 0xe00) = this;
  }
  Obj_GetNestedDword8();
  local_78 = this;
  List_AppendNewNodeC4(&local_70,this[3].name + 0x14,&local_78);
  puVar9 = DAT_0153de48;
  if (DAT_0153de48 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153de48 == (undefined *)0x0) {
      if ((DAT_0153de44 & 1) == 0) {
        DAT_0153de44 = DAT_0153de44 | 1;
        local_4._0_1_ = 1;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_0153de48 = &DAT_0153de38;
    }
    puVar9 = DAT_0153de48;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
    local_78 = *(Moniker **)(this[3].name + 0xc);
    local_70 = this[3].name + 0x18;
    if (this[3].name[0x18] == '\0') {
      (*(code *)**(undefined4 **)(this[3].name + 0x14))();
    }
    local_74 = this[1].name + 4;
    if (this[1].name[4] == '\0') {
      (*(code *)**(undefined4 **)this[1].name)();
    }
    if (this->name[0] == '\0') {
      (**(code **)this->vftable)();
    }
    Log_FormatMessage(puVar9,"dyconet client added %s %s %s index=%d local=%d, authority=%d",
                      this->name,local_74,local_70,local_78,this[6].name[0x14],this[6].name[0x15]);
  }
  (**(code **)(*(int *)this[1].vftable + 0x38))(this);
  this[0x29].name[0x2e] = '\0';
  this[0x29].name[0x2d] = '\0';
  this[0x29].name[0x2c] = '\0';
  cVar2 = Obj_GetFlagAF8();
  if ((cVar2 != '\0') && (this[6].name[0x14] == '\0')) {
    StartReplicationRequestMessage::ctor_dtor((StartReplicationRequestMessage *)this);
  }
  *(undefined4 *)(this[6].name + 0x24) = param_9;
  uVar5 = Bits_PopCount32(this[6].name + 0x24);
  *(undefined4 *)(this[6].name + 0x28) = uVar5;
  *(undefined4 *)(this[6].name + 0x34) = param_10;
  this[6].name[0x38] = '\0';
  this[6].name[0x39] = '\0';
  this[6].name[0x3a] = '\0';
  this[6].name[0x3b] = '\0';
  this[7].name[0x20] = '\0';
  this[7].name[0x21] = '\0';
  this[7].name[0x22] = '\0';
  this[7].name[0x23] = '\0';
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (int)register0x00000010 - 0x7cU);
  return;
}



// 0065c0f0  Netlib::DyconetClient::vf01

DyconetClient * __thiscall Netlib::DyconetClient::vf01(DyconetClient *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x20);
  }
  return this;
}



// 0065c120  Netlib::ReplicationMessage::ctor_dtor

void __thiscall Netlib::ReplicationMessage::ctor_dtor(ReplicationMessage *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  undefined1 auStack_5e [18];
  undefined **local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  char local_3c;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44d26;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar9 = Obj_GetDwordAt0xE28(DAT_01106d90 ^ (uint)(auStack_5e + -0x12));
  cVar8 = Obj_HasActiveSubobjFlag();
  if (cVar8 == '\0') {
    uVar1 = this->field_b18;
    uVar2 = *(uint *)(iVar9 + 0x20);
    uVar3 = *(uint *)(iVar9 + 0x24);
    uVar4 = this->field_b1c;
    if (((uVar1 == 0) && (uVar4 == 0x80000000)) ||
       ((uVar4 <= uVar3 && ((uVar4 < uVar3 || (uVar1 < uVar2)))))) {
      if (((uVar1 == 0) && (uVar4 == 0x80000000)) ||
         ((*(char *)(iVar9 + 0x10) != '\0' ||
          (uVar1 < *(uint *)(*(int *)(*(int *)(iVar9 + 0x1c) + *(int *)(iVar9 + 0x18) * 4) + 0x10)))
         )) {
        local_3c = '\0';
      }
      else {
        local_3c = '\x01';
      }
      local_44 = this->field_b08;
      local_48 = DAT_0153dcc0;
      local_28 = local_20;
      local_18 = &local_2c;
      local_40 = 0;
      local_4c = vftable;
      local_34 = 0;
      local_30 = 0x80000000;
      local_24 = 0;
      local_1c = 0;
      local_14 = 0;
      local_4 = 0;
      if (local_3c == '\0') {
        puVar10 = DAT_0153de5c;
        if (DAT_0153de5c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153de5c == (undefined *)0x0) {
            if ((DAT_0153de58 & 1) == 0) {
              DAT_0153de58 = DAT_0153de58 | 1;
              local_4._0_1_ = 1;
              Str_CopyLowerAssign(1,"network:status");
              local_4 = (uint)local_4._1_3_ << 8;
            }
            DAT_0153de5c = &DAT_0153de4c;
          }
          puVar10 = DAT_0153de5c;
          FUN_00633280();
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar10 + 4) + 0x20c) <= *(int *)(puVar10 + 8)) {
          if (*(char *)&(this->base).base.field_04 == '\0') {
            (**(code **)(this->base).base.vftable)();
          }
          Log_FormatMessage(puVar10,"%s: sending full state replication",&(this->base).base.field_04
                           );
        }
        (**(code **)**(undefined4 **)(iVar9 + 8))(&local_2c);
      }
      else {
        iVar11 = uVar2 - uVar1;
        do {
          puVar7 = local_18;
          uVar1 = *(uint *)(iVar9 + 0xc);
          iVar5 = *(int *)(iVar9 + 0x14);
          iVar11 = iVar11 + -1;
          iVar6 = *(int *)(iVar9 + 0x1c);
          local_18 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
          if (local_18 == (undefined4 *)0x0) {
            local_18 = (undefined4 *)0x0;
          }
          else {
            *local_18 = *(undefined4 *)(iVar6 + (((uVar1 - iVar11) + -1 + iVar5) % uVar1) * 4);
            local_18[1] = local_20;
            local_18[2] = puVar7;
          }
          puVar7[1] = local_18;
          local_14 = local_14 + 1;
        } while (iVar11 != 0);
      }
      local_34 = uVar2;
      local_30 = uVar3;
      Net_SerializeAndSendBitstream(&local_4c);
      this->field_b18 = uVar2;
      this->field_b1c = uVar3;
      local_4 = 0xffffffff;
      List_FreeAllNodes();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0065c380  Netlib::StopReplicationRequestMessage::ctor_dtor

void __thiscall
Netlib::StopReplicationRequestMessage::ctor_dtor(StopReplicationRequestMessage *this,char param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  undefined4 local_14;
  char local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44d5e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = Obj_HasActiveSubobjFlag(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
  if (cVar1 != '\0') {
    this->field_b15 = false;
    this->field_b16 = false;
    ExceptionList = local_c;
    return;
  }
  if (param_2 != '\0') {
    ReplicationMessage::ctor_dtor((ReplicationMessage *)this);
  }
  local_18 = this->field_b08;
  local_1c = DAT_0153dcb8;
  local_14 = 0;
  local_20 = vftable;
  local_10 = param_2;
  Net_SerializeAndSendBitstream(&local_20);
  puVar2 = DAT_0153de70;
  if (DAT_0153de70 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153de70 == (undefined *)0x0) {
      if ((DAT_0153de6c & 1) == 0) {
        DAT_0153de6c = DAT_0153de6c | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153de70 = &DAT_0153de60;
    }
    puVar2 = DAT_0153de70;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"requesting %s to stop replication",
                      *(undefined4 *)(*(int *)((int)this->field_b08 + 0x8080) + 0x1a0));
  }
  this->field_b14 = true;
  ExceptionList = local_c;
  return;
}



// 0065c4d0  Net_FlushPendingOnClose

/* AI guess (low): Unk_ListFlush_0065c4d0 - Iterates list calling flush helpers
   AI name (med): flushes list callbacks, expires queued items */

void Net_FlushPendingOnClose(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  Obj_GetDwordAt0xE28();
  if (*(char *)(param_1 + 0x10) == '\0') {
    List_ForEachNotify(param_1 + 0x20,param_1 + 0x18);
  }
  else {
    for (puVar1 = *(undefined4 **)(param_1 + 0x24); puVar1 != (undefined4 *)(param_1 + 0x2c);
        puVar1 = (undefined4 *)puVar1[1]) {
      Replication_AddTransactionLogged(*puVar1);
    }
  }
  local_8 = 0;
  local_4 = 0x80000000;
  Net_ExpireQueuedItems(&local_8);
  return;
}



// 0065c540  List_FreeRemainingNodes

/* AI name (med): Frees remaining list nodes, decrements count */

void List_FreeRemainingNodes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x54);
  while (iVar3 != in_ECX + 0x60) {
    iVar1 = *(int *)(iVar3 + 0x58);
    iVar2 = *(int *)(iVar3 + 0x54);
    *(int *)(iVar1 + 0x54) = iVar2;
    *(int *)(iVar2 + 0x58) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 0065c550  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  char *pcVar1;
  char *pcVar2;
  UserIdentifier *pUVar3;
  
  (this->base).vftable = DyconetHiveState::vftable;
  pcVar1 = (this->base).name + 4;
  this[1].base.vftable = (void *)0x0;
  this[1].base.name[0] = '\0';
  this[1].base.name[1] = '\0';
  this[1].base.name[2] = '\0';
  this[1].base.name[3] = -0x80;
  pcVar2 = this[1].base.name + 0x14;
  *(char **)(this[1].base.name + 8) = pcVar2;
  (this->base).name[8] = '\0';
  *(undefined ***)pcVar1 = vftable;
  pUVar3 = this + 1;
  (pUVar3->base).name[0xc] = '\0';
  (pUVar3->base).name[0xd] = '\0';
  (pUVar3->base).name[0xe] = '\0';
  (pUVar3->base).name[0xf] = '\0';
  pUVar3 = this + 2;
  (pUVar3->base).name[0xc] = '\0';
  (pUVar3->base).name[0xd] = '\0';
  (pUVar3->base).name[0xe] = '\0';
  (pUVar3->base).name[0xf] = '\0';
  pUVar3 = this + 2;
  (pUVar3->base).name[0x10] = '\0';
  (pUVar3->base).name[0x11] = '\0';
  (pUVar3->base).name[0x12] = '\0';
  (pUVar3->base).name[0x13] = -0x80;
  this[1].base.name[0x18] = '\0';
  *(undefined ***)pcVar2 = vftable;
  pUVar3 = this + 2;
  (pUVar3->base).name[0x18] = '\0';
  (pUVar3->base).name[0x19] = '\0';
  (pUVar3->base).name[0x1a] = '\0';
  (pUVar3->base).name[0x1b] = '\0';
  *(char **)(this[2].base.name + 0x1c) = pcVar1;
  pUVar3 = this + 2;
  (pUVar3->base).name[0x24] = '\0';
  (pUVar3->base).name[0x25] = '\0';
  (pUVar3->base).name[0x26] = '\0';
  (pUVar3->base).name[0x27] = '\0';
  NetworkAddress::ctor_dtor((NetworkAddress *)(this[2].base.name + 0x2c));
  pUVar3 = this + 7;
  (pUVar3->base).name[0x28] = '\0';
  (pUVar3->base).name[0x29] = '\0';
  (pUVar3->base).name[0x2a] = '\0';
  (pUVar3->base).name[0x2b] = '\0';
  pUVar3 = this + 7;
  (pUVar3->base).name[0x2c] = '\x03';
  (pUVar3->base).name[0x2d] = '\0';
  (pUVar3->base).name[0x2e] = '\0';
  (pUVar3->base).name[0x2f] = '\0';
  pUVar3 = this + 8;
  (pUVar3->base).name[0x24] = '\0';
  (pUVar3->base).name[0x25] = '\0';
  (pUVar3->base).name[0x26] = '\0';
  (pUVar3->base).name[0x27] = -0x80;
  this[7].base.name[0x34] = '\0';
  *(undefined ***)(this[7].base.name + 0x30) = DyconetConnectionIndex::vftable;
  pUVar3 = this + 9;
  (pUVar3->base).name[0x1c] = '\0';
  (pUVar3->base).name[0x1d] = '\0';
  (pUVar3->base).name[0x1e] = '\0';
  (pUVar3->base).name[0x1f] = '\0';
  this[8].base.name[0x2c] = '\0';
  *(undefined ***)(this[8].base.name + 0x28) = UserIndex::vftable;
  return this;
}



// 0065c5f0  Netlib::HiveState::ctor_dtor

void __thiscall Netlib::HiveState::ctor_dtor(HiveState *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e44d93;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = DyconetHiveState::vftable;
  local_4 = 1;
  List_FreeAllNodes_0065a300(uVar1);
  local_4 = local_4 & 0xffffff00;
  List_DrainAndFree();
  this->vftable = vftable;
  ExceptionList = local_c;
  return;
}



// 0065c660  Netlib::DyconetHiveState::vf02

DyconetHiveState * __thiscall Netlib::DyconetHiveState::vf02(DyconetHiveState *this,byte param_2)

{
  HiveState::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x40);
  }
  return this;
}



// 0065c690  Netlib::DyconetHive::ctor_dtor

DyconetHive * __thiscall Netlib::DyconetHive::ctor_dtor(DyconetHive *this)

{
  uint uVar1;
  UserIdentifier *pUVar2;
  void *pvVar3;
  void *unaff_ESI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44db8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Hive::ctor_dtor(&this->base,200);
  (this->base).vftable = vftable;
  local_4 = 0;
  pUVar2 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f8,0x40,uVar1);
  if (pUVar2 == (UserIdentifier *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)UserIdentifier::ctor_dtor(pUVar2);
  }
  (this->base).field_08 = pvVar3;
  this->field_30 = 0;
  ExceptionList = unaff_ESI;
  return this;
}



// 0065c730  Netlib::DyconetHive::vf00

DyconetHive * __thiscall Netlib::DyconetHive::vf00(DyconetHive *this,byte param_2)

{
  (this->base).vftable = vftable;
  Hive::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x43);
  }
  return this;
}



// 0065c770  Netlib::DyconetClient::vf04

void __thiscall Netlib::DyconetClient::vf04(DyconetClient *this,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_1c;
  int local_18;
  ulonglong local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44e0a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((this[5].field_0x102 != '\0') && (this[5].field_0x100 == '\0')) {
    ReplicationMessage::ctor_dtor
              ((ReplicationMessage *)this,DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
  }
  if (this->field_0x1b0 == '\0') {
    ExceptionList = local_c;
    return;
  }
  uVar6 = 0;
  if (((this->field_1b8 == 0) && (this->field_1bc == -0x80000000)) ||
     (local_14 = local_14 & 0xffffffff, 1000 < (uint)(*param_2 - this->field_1b8))) {
    this->field_1b8 = *param_2;
    this->field_1bc = param_2[1];
    local_1c = 0.0;
    uVar8 = 0;
    iVar3 = Obj_GetNestedDword8();
    iVar4 = *(int *)(iVar3 + 0x18c);
    while (iVar4 != iVar3 + 0x194) {
      piVar1 = (int *)(iVar4 + 0xb8);
      iVar2 = *(int *)(*piVar1 + 0xb04);
      iVar4 = *(int *)(iVar4 + 0xbc);
      if (*(int *)(iVar2 + 0x170) == 2) {
        uVar8 = uVar8 + 1;
        local_1c = (float)((uint)local_1c | 1 << ((byte)*(undefined4 *)(*piVar1 + 0xdc) & 0x1f));
        uVar6 = uVar6 + *(int *)(iVar2 + 0x1754);
      }
    }
    uVar9 = 0;
    if (uVar8 != 0) {
      uVar9 = uVar6 / uVar8;
    }
    iVar4 = uVar9 - this->field_1d0;
    uVar6 = 2;
    local_14 = 2;
    if (*(uint *)(DAT_0153cb1c + 0xc) < 3) {
      uVar6 = *(uint *)(DAT_0153cb1c + 0xc);
      local_14 = (ulonglong)uVar6;
    }
    if (local_1c == (float)this->field_1c0) {
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if ((iVar4 < 0x15) && (uVar6 == this->field_1c8)) goto LAB_0065c994;
    }
    puVar7 = DAT_0153dea4;
    if (DAT_0153dea4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153dea4 == (undefined *)0x0) {
        if ((DAT_0153dea0 & 1) == 0) {
          DAT_0153dea0 = DAT_0153dea0 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153dea4 = &DAT_0153de94;
      }
      puVar7 = DAT_0153dea4;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      Log_FormatMessage(puVar7,
                        "Requesting connectivity change, new=(0x%x,%dms, %s), old=(0x%x, %dms, %s)",
                        local_1c,uVar9,(&PTR_DAT_010f55d8)[(int)local_14],this->field_1c0,
                        this->field_1d0,this->field_1d4,(&PTR_DAT_010f55d8)[(int)local_14]);
    }
    uVar5 = Netlib_CreateNetworkAddress(&this->field_0x98,local_1c,uVar9,&local_14);
    DyconetHiveTransactionRequestMessage::ctor_dtor
              (*(DyconetHiveTransactionRequestMessage **)&this->field_0x44,uVar5);
  }
LAB_0065c994:
  if (((this->field_1d8 == 0) && (this->field_1dc == -0x80000000)) ||
     (1000 < (uint)(*param_2 - this->field_1d8))) {
    this->field_1d8 = *param_2;
    this->field_1dc = param_2[1];
    iVar4 = 0;
    local_18 = -0x80000000;
    if (DAT_0153e260 != '\0') {
      iVar4 = Class_GetField4();
      local_18 = 0;
    }
    if ((iVar4 != this->field_1e0) || (local_18 != this->field_1e4)) {
      puVar7 = DAT_0153de90;
      if (DAT_0153de90 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153de90 == (undefined *)0x0) {
          if ((DAT_0153dea0 & 2) == 0) {
            DAT_0153dea0 = DAT_0153dea0 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153de90 = &DAT_0153de84;
        }
        puVar7 = DAT_0153de90;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
        Log_FormatMessage(puVar7,"Requesting outbound reliable bandwidth change, new=%d, old=%d",
                          iVar4,this->field_1e0);
      }
      uVar5 = NetAddr_CtorDtor(&this->field_0x98,iVar4,local_18);
      DyconetHiveTransactionRequestMessage::ctor_dtor
                (*(DyconetHiveTransactionRequestMessage **)&this->field_0x44,uVar5);
    }
  }
  if (((this->field_1f8 == 0) && (this->field_1fc == -0x80000000)) ||
     (1000 < (uint)(*param_2 - this->field_1f8))) {
    this->field_1f8 = *param_2;
    this->field_1fc = param_2[1];
    local_1c = 0.0;
    if (DAT_010fc7f0 != '\0') {
      local_1c = DAT_010fc8cc;
    }
    if (local_1c != this->field_200) {
      puVar7 = DAT_0153de80;
      if (DAT_0153de80 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153de80 == (undefined *)0x0) {
          if ((DAT_0153dea0 & 4) == 0) {
            DAT_0153dea0 = DAT_0153dea0 | 4;
            local_4 = 2;
            Str_CopyLowerAssign(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153de80 = &DAT_0153de74;
        }
        puVar7 = DAT_0153de80;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
        local_14._0_4_ = (int)(longlong)ROUND(this->field_200 * 100.0);
        uVar5 = (int)local_14;
        local_14 = (ulonglong)ROUND(local_1c * 100.0);
        Log_FormatMessage(puVar7,"Requesting hosting reliability change, new=%d%%, old=%d%%",
                          (int)local_14,uVar5);
      }
      uVar5 = NetworkAddress_Create(&this->field_0x98,local_1c);
      DyconetHiveTransactionRequestMessage::ctor_dtor
                (*(DyconetHiveTransactionRequestMessage **)&this->field_0x44,uVar5);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0065cc60  Bitset_AppendBit

/* AI name (med): appends bit to bitset at cursor */

void Bitset_AppendBit(char *param_1)

{
  uint uVar1;
  int in_ECX;
  byte *pbVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x14);
  pbVar2 = (byte *)(in_ECX + 0x31);
  *pbVar2 = *pbVar2 | *(uint *)(in_ECX + 0x18) == uVar1;
  if (*pbVar2 == 0) {
    if (*param_1 != '\0') {
      pbVar2 = (byte *)(*(int *)(in_ECX + 8) + (uVar1 >> 3));
      *pbVar2 = *pbVar2 | '\x01' << ((byte)uVar1 & 7);
    }
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  }
  return;
}



// 0065cca0  BitStream_ReadBool

/* AI name (med): reads next bit from bit buffer */

void BitStream_ReadBool(undefined4 param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(uint *)(in_ECX + 0x18) == uVar2;
  if (*pbVar1 == 0) {
    *(bool *)param_1 =
         (*(byte *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) & (byte)(1 << ((byte)uVar2 & 7))) != 0;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  }
  return;
}



// 0065cce0  w_memmove

void w_memmove(void *param_1,size_t param_2)

{
  byte *pbVar1;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < param_2 * 8;
  if (*pbVar1 == 0) {
    memmove(param_1,(void *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8)),param_2);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2 * 8;
  }
  return;
}



// 0065cd20  w_memmove

void w_memmove(void *param_1,size_t param_2)

{
  byte *pbVar1;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < param_2 * 8;
  if (*pbVar1 == 0) {
    memmove((void *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8)),param_1,param_2);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2 * 8;
  }
  return;
}



// 0065cd60  Netlib::Bitstream::vf01

void __thiscall Netlib::Bitstream::vf01(void)

{
  return;
}



// 0065cd70  Netlib::Bitstream::vf03

void __thiscall Netlib::Bitstream::vf03(Bitstream *this,char param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  if (param_2 == '\0') {
    ::w_memset(this->field_08,0,this->field_10);
    this->position = 0;
    this->field_0x32 = 1;
    if (this->field_33 != 0) {
      this->field_24 = 0;
      *(undefined4 *)this->field_28 = 0;
      *(undefined4 *)((int)this->field_2c + this->field_24 * 4) = 8;
    }
  }
  else {
    this->field_0x32 = *(byte *)this->field_08 & 1;
  }
  this->field_18 = this->field_0c * 8;
  this->field_20 = 0;
  this->field_04 = 3;
  if (param_2 == '\0') {
    (**(code **)((int)this->vftable + 4))();
    uVar1 = this->position;
    pbVar2 = &this->field_31;
    *pbVar2 = *pbVar2 | this->field_18 == uVar1;
    if (*pbVar2 == 0) {
      if (this->field_0x32 != '\0') {
        pbVar2 = (byte *)((uVar1 >> 3) + (int)this->field_08);
        *pbVar2 = *pbVar2 | '\x01' << ((byte)uVar1 & 7);
      }
      this->position = this->position + 1;
    }
  }
  return;
}



// 0065ce30  FUN_0065ce30

/* AI guess (low): Unk_SetField0x14 - stores one dword at offset 0x14
   AI guess (low): Field_Set14_A - stores one dword at offset 0x14
   AI guess (low): Unk_SetField0x14A - Stores one dword at offset 0x14; structural only */

void FUN_0065ce30(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  return;
}



// 0065ce40  BitWriter_PutBits

/* AI name (high): writes bit field into byte buffer with cursor */

void BitWriter_PutBits(byte param_1,int param_2,int *param_3,uint *param_4)

{
  int in_ECX;
  byte *pbVar1;
  
  if (*param_4 + param_2 < 8) {
    pbVar1 = (byte *)(*param_3 + *(int *)(in_ECX + 8));
    *pbVar1 = *pbVar1 | param_1 << ((byte)*param_4 & 0x1f);
    *param_4 = *param_4 + param_2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
    return;
  }
  pbVar1 = (byte *)(*param_3 + *(int *)(in_ECX + 8));
  *pbVar1 = *pbVar1 | param_1 << ((byte)*param_4 & 0x1f);
  *param_3 = *param_3 + 1;
  pbVar1 = (byte *)(*param_3 + *(int *)(in_ECX + 8));
  *pbVar1 = *pbVar1 | param_1 >> (8U - (char)*param_4 & 0x1f);
  *param_4 = *param_4 + param_2 & 7;
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  return;
}



// 0065cec0  Bitstream_ReadBits

/* AI name (med): Reads bits from buffer with shift masks */

void Bitstream_ReadBits(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int in_ECX;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_8;
  
  uVar4 = param_3;
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar3 = (byte *)(in_ECX + 0x31);
  *pbVar3 = *pbVar3 | *(int *)(in_ECX + 0x18) - uVar2 < param_3;
  if (*pbVar3 == 0) {
    uVar6 = param_2 & 7;
    uVar7 = uVar2 >> 3;
    uVar2 = uVar2 & 7;
    uVar5 = param_2 >> 3;
    param_2 = uVar2;
    if ((param_3 != 0) && (uVar6 != 0)) {
      bVar1 = *(byte *)(*(int *)(param_1 + 8) + uVar5) >> (sbyte)uVar6;
      uVar2 = 8 - uVar6;
      if (param_3 < 8 - uVar6) {
        bVar1 = bVar1 & ('\x01' << ((byte)param_3 & 0x1f)) - 1U;
        uVar2 = param_3;
      }
      param_3 = uVar7;
      BitWriter_PutBits(bVar1,uVar2,&param_3,&param_2);
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 - uVar2;
      uVar7 = param_3;
    }
    param_3 = uVar7;
    if (7 < uVar4) {
      local_8 = uVar4 >> 3;
      do {
        bVar1 = *(byte *)(*(int *)(param_1 + 8) + uVar5);
        pbVar3 = (byte *)(*(int *)(in_ECX + 8) + param_3);
        param_3 = param_3 + 1;
        uVar5 = uVar5 + 1;
        *pbVar3 = *pbVar3 | bVar1 << ((byte)param_2 & 0x1f);
        pbVar3 = (byte *)(*(int *)(in_ECX + 8) + param_3);
        uVar4 = uVar4 - 8;
        *pbVar3 = *pbVar3 | bVar1 >> (8 - (byte)param_2 & 0x1f);
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 8;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    if (uVar4 != 0) {
      BitWriter_PutBits(*(byte *)(*(int *)(param_1 + 8) + uVar5) &
                        ('\x01' << ((byte)uVar4 & 0x1f)) - 1U,uVar4,&param_3,&param_2);
    }
  }
  return;
}



// 0065cff0  Bitset_ClearRange

/* AI name (med): clears bit range */

void Bitset_ClearRange(uint param_1,uint param_2)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = param_1 >> 3;
  param_1 = param_1 & 7;
  if (param_1 != 0) {
    uVar1 = 8 - param_1;
    if (param_2 < 8 - param_1) {
      uVar1 = param_2;
    }
    pbVar3 = (byte *)(*(int *)(in_ECX + 8) + uVar2);
    param_2 = param_2 - uVar1;
    *pbVar3 = *pbVar3 & ~(('\x01' << ((byte)uVar1 & 0x1f)) + -1 << (sbyte)param_1);
    uVar2 = uVar2 + 1;
  }
  if (7 < param_2) {
    uVar1 = param_2 >> 3;
    w_memset(*(int *)(in_ECX + 8) + uVar2,0,uVar1);
    param_2 = param_2 + uVar1 * -8;
    uVar2 = uVar2 + uVar1;
  }
  if (param_2 != 0) {
    pbVar3 = (byte *)(uVar2 + *(int *)(in_ECX + 8));
    *pbVar3 = *pbVar3 & ~(('\x01' << ((byte)param_2 & 0x1f)) - 1U);
  }
  return;
}



// 0065d140  Netlib::Bitstream::vf04

void __thiscall Netlib::Bitstream::vf04(Bitstream *this)

{
  this->field_18 = this->position;
  this->field_04 = 1;
  return;
}



// 0065d150  Netlib::Bitstream::vf02

void __thiscall Netlib::Bitstream::vf02(void)

{
  return;
}



// 0065d160  Netlib::Bitstream::vf05

void __thiscall Netlib::Bitstream::vf05(Bitstream *this)

{
  byte *pbVar1;
  code *pcVar2;
  uint uVar3;
  
  pcVar2 = *(code **)((int)this->vftable + 8);
  this->field_04 = 2;
  this->position = 0;
  (*pcVar2)();
  uVar3 = this->position;
  pbVar1 = &this->field_31;
  *pbVar1 = *pbVar1 | this->field_18 == uVar3;
  if (*pbVar1 == 0) {
    this->field_0x32 =
         (*(byte *)((uVar3 >> 3) + (int)this->field_08) & (byte)(1 << ((byte)uVar3 & 7))) != 0;
    this->position = uVar3 + 1;
  }
  return;
}



// 0065d1c0  SetFlagOne4

/* AI name (med): Sets field at +4 to one */

void SetFlagOne4(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  return;
}



// 0065d1d0  Obj_SubtractField14

/* AI name (med): subtracts param from field 0x14 when flag clear */

void Obj_SubtractField14(int param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x31) == '\0') {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) - param_1;
  }
  return;
}



// 0065d210  BitReader_SetPosition

/* AI name (med): sets read position when within bit range */

void BitReader_SetPosition(uint param_1)

{
  byte *pbVar1;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(uint *)(in_ECX + 0x18) < param_1;
  if (*pbVar1 == 0) {
    *(uint *)(in_ECX + 0x14) = param_1;
  }
  return;
}



// 0065d230  FUN_0065d230

/* AI guess (low): Field_Set14 - stores value at offset 0x14
   AI guess (low): Field_Set14_B - stores value at offset 0x14
   AI guess (low): Unk_SetField0x14B - Stores one dword at offset 0x14; structural only */

void FUN_0065d230(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  return;
}



// 0065d240  FUN_0065d240

/* AI guess (low): Unk_StoreWordViaPtr - stores word through indirect pointer
   AI guess (low): Field_StoreWordViaPtr - stores word through indirect pointer
   AI guess (low): Unk_StoreWordViaPtr0x8 - Stores word through pointer at offset 0x8 */

void FUN_0065d240(undefined2 param_1)

{
  int in_ECX;
  
  **(undefined2 **)(in_ECX + 8) = param_1;
  return;
}



// 0065d250  BitWriter_Flush32

/* AI guess (low): Unk_Leaf_0065d250 - Small leaf, no callees or strings
   AI name (med): writes 32-bit chunk when enough bits remain */

void BitWriter_Flush32(void)

{
  byte *pbVar1;
  int in_ECX;
  uint *puVar2;
  undefined8 uVar3;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < 0x20;
  if (*pbVar1 == 0) {
    puVar2 = (uint *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8));
    uVar3 = __allshl();
    *puVar2 = (uint)uVar3 | *puVar2;
    puVar2[1] = (uint)((ulonglong)uVar3 >> 0x20) | puVar2[1];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// 0065d2a0  Bitstream_ReadDword

/* AI name (med): reads 32 bits from bit stream */

void Bitstream_ReadDword(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// 0065d2f0  Math_ShiftU64Pair

/* AI name (med): 64-bit shift helpers __aullshr and __allshl */

void Math_ShiftU64Pair(void)

{
  byte *pbVar1;
  int in_ECX;
  uint *puVar2;
  undefined8 uVar3;
  
  __aullshr();
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < 0x20;
  if (*pbVar1 == 0) {
    puVar2 = (uint *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8));
    uVar3 = __allshl();
    *puVar2 = (uint)uVar3 | *puVar2;
    puVar2[1] = (uint)((ulonglong)uVar3 >> 0x20) | puVar2[1];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < 0x20;
  if (*pbVar1 == 0) {
    puVar2 = (uint *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8));
    uVar3 = __allshl();
    *puVar2 = (uint)uVar3 | *puVar2;
    puVar2[1] = (uint)((ulonglong)uVar3 >> 0x20) | puVar2[1];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// 0065d3a0  Bitstream_ReadU64

/* AI name (med): reads two 32-bit chunks via shift helpers */

void Bitstream_ReadU64(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  
  iVar2 = *(int *)(in_ECX + 0x18);
  iVar3 = *(int *)(in_ECX + 0x14);
  uVar5 = 0;
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(iVar2 - iVar3) < 0x20;
  if (*pbVar1 == 0) {
    uVar5 = __aullshr();
    *(int *)(in_ECX + 0x14) = iVar3 + 0x20;
  }
  uVar4 = 0;
  iVar3 = *(int *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(iVar2 - iVar3) < 0x20;
  if (*pbVar1 == 0) {
    uVar4 = __aullshr();
    *(int *)(in_ECX + 0x14) = iVar3 + 0x20;
  }
  *param_1 = uVar5;
  param_1[1] = uVar4;
  return;
}



// 0065d440  BitStream_Write16Bits

/* AI name (med): Packs 16-bit value into bit buffer at cursor */

void BitStream_Write16Bits(ushort *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < 0x10;
  if (*pbVar1 == 0) {
    puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
    *puVar3 = *puVar3 | (uint)*param_1 << ((byte)uVar2 & 7);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x10;
  }
  return;
}



// 0065d480  BitReader_Read16

/* AI name (med): reads sixteen bits from bitstream buffer */

void BitReader_Read16(undefined2 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < 0x10;
  if (*pbVar1 == 0) {
    *param_1 = (short)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7));
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x10;
  }
  return;
}



// 0065d4c0  BitWriter_WriteByte

/* AI name (med): Writes byte into bit stream with overflow flag */

void BitWriter_WriteByte(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < 8;
  if (*pbVar1 == 0) {
    puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
    *puVar3 = *puVar3 | (uint)*param_1 << ((byte)uVar2 & 7);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 8;
  }
  return;
}



// 0065d500  Bitstream_ReadBit

/* AI name (med): reads one bit from bitstream buffer */

void Bitstream_ReadBit(undefined1 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < 8;
  if (*pbVar1 == 0) {
    *param_1 = (char)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7));
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 8;
  }
  return;
}



// 0065d580  BitReader_ReadBits

/* AI name (med): reads N bits from buffer, advances bit cursor */

void BitReader_ReadBits(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
  if (*pbVar1 == 0) {
    *param_1 = (byte)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7)) &
               (byte)(0xffffffff >> (0x20U - (char)param_2 & 0x1f));
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// 0065d5d0  BitWriter_WriteBits

/* AI name (med): writes bits into buffer at current bit offset */

void BitWriter_WriteBits(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
  if (*pbVar1 == 0) {
    puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
    *puVar3 = *puVar3 | (uint)*param_1 << ((byte)uVar2 & 7);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// 0065d610  BitStream_ReadBitsU16

/* AI name (med): Reads bit field from stream, flags overflow */

void BitStream_ReadBitsU16(ushort *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
  if (*pbVar1 == 0) {
    *param_1 = (ushort)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7)) &
               (ushort)(0xffffffff >> (0x20U - (char)param_2 & 0x1f));
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// 0065d660  BitWriter_WriteBits

/* AI name (med): Writes bit field into bit buffer with overflow flag */

void BitWriter_WriteBits(ushort *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
  if (*pbVar1 == 0) {
    puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
    *puVar3 = *puVar3 | (uint)*param_1 << ((byte)uVar2 & 7);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// 0065d6a0  BitStream_ReadBitsChecked

/* AI name (med): reads bit field with overflow flag check */

void BitStream_ReadBitsChecked(uint *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < param_2;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2 & 0xffffffffU >> (0x20U - (char)param_2 & 0x1f);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// 0065d700  Bitstream_WriteBits

/* AI name (med): writes N bits to bit stream */

void Bitstream_WriteBits(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  int in_ECX;
  uint *puVar2;
  undefined8 uVar3;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < param_2;
  if (*pbVar1 == 0) {
    puVar2 = (uint *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8));
    uVar3 = __allshl();
    *puVar2 = (uint)uVar3 | *puVar2;
    puVar2[1] = (uint)((ulonglong)uVar3 >> 0x20) | puVar2[1];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// 0065d760  BitReader_ReadBits64

/* AI name (med): reads 64-bit value from bit stream with shift */

void BitReader_ReadBits64(uint *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  if (param_2 < 0x21) {
    BitStream_ReadBitsChecked(&param_2,param_2);
    *param_1 = param_2;
    param_1[1] = 0;
    return;
  }
  iVar1 = param_2 - 0x20;
  iVar3 = *(int *)(in_ECX + 0x14);
  uVar4 = 0;
  pbVar2 = (byte *)(in_ECX + 0x31);
  *pbVar2 = *pbVar2 | (uint)(*(int *)(in_ECX + 0x18) - iVar3) < 0x20;
  param_2 = 0;
  if (*pbVar2 == 0) {
    uVar4 = __aullshr();
    *(int *)(in_ECX + 0x14) = iVar3 + 0x20;
  }
  BitStream_ReadBitsChecked(&param_2,iVar1);
  *param_1 = uVar4;
  param_1[1] = param_2;
  return;
}



// 0065d800  Bitstream_WriteBits64

/* AI guess (low): Vec_ShiftAndCopy - Shifts values through helper
   AI name (med): writes 64-bit value via two 32-bit writes */

void Bitstream_WriteBits64(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  if (param_2 < 0x21) {
    param_1 = (undefined4 *)*param_1;
    Bitstream_WriteBits(&param_1,param_2);
    return;
  }
  param_1 = (undefined4 *)*param_1;
  param_2 = __aullshr();
  BitWriter_Flush32(&param_1);
  Bitstream_WriteBits(&param_2,uVar1 - 0x20);
  return;
}



// 0065d870  BitWriter_Flush32
// (thunk/external - skipped)

// 0065d880  BitWriter_Write32

/* AI name (med): Writes 32 bits into bit buffer with overflow flag */

void BitWriter_Write32(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// 0065d8d0  BitReader_Read32

/* AI name (med): reads 32-bit value from bit stream buffer */

void BitReader_Read32(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  if (*(char *)(in_ECX + 0x31) == '\0') {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -0x20;
  }
  return;
}



// 0065d920  BitWriter_Flush32
// (thunk/external - skipped)

// 0065d930  BitReader_Fetch32

/* AI guess (low): Stream_ReadNextDword - shifts accumulator buffer, emits dword when full
   AI name (med): shifts accumulator, emits dword when full */

void BitReader_Fetch32(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// 0065d980  BitReader_Read32

/* AI name (med): reads 32 bits from buffer via shift helper */

void BitReader_Read32(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | (uint)(*(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14)) < 0x20;
  if (*pbVar1 == 0) {
    uVar2 = __aullshr();
    *param_1 = uVar2;
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  if (*(char *)(in_ECX + 0x31) == '\0') {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -0x20;
  }
  return;
}



// 0065da30  Bits_SignExtendFromWidth

/* AI name (med): sign-extends value using given bit width */

void Bits_SignExtendFromWidth(uint *param_1,uint param_2)

{
  uint local_4;
  
  local_4 = 0;
  BitStream_ReadBitsChecked(&local_4,param_2);
  if (0x1f < param_2) {
    *param_1 = local_4;
    return;
  }
  if ((local_4 & 1 << ((byte)param_2 - 1 & 0x1f)) != 0) {
    local_4 = local_4 | -1 << ((byte)param_2 & 0x1f);
  }
  *param_1 = local_4;
  return;
}



// 0065da80  Bits_MaskLowAndStore

/* AI name (med): masks low bits of value then stores */

void Bits_MaskLowAndStore(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2;
  param_2 = 0xffffffffU >> (0x20U - (char)param_2 & 0x1f) & *param_1;
  Bitstream_WriteBits(&param_2,uVar1);
  return;
}



// 0065dab0  Profile_LogBitUsage

/* AI name (high): logs bit usage totals via bitUsage profiler */

void Profile_LogBitUsage(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 local_84;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e44e68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x33) != '\0') {
    if ((DAT_0153dedc & 1) == 0) {
      DAT_0153dedc = DAT_0153dedc | 1;
      local_4 = 0;
      DAT_0153ded8 = Str_LowerHashName("bitUsage",DAT_01106d90 ^ (int)register0x00000010 - 0x94U);
    }
    local_4 = 0xffffffff;
    if ((*(char *)(in_ECX + 0x34) != '\0') && (*(int *)(DAT_0153ded8 + 0x20c) < 1)) {
      if ((*(int *)(*(int *)(in_ECX + 0x28) + *(uint *)(in_ECX + 0x24) * 4) ==
           *(int *)(in_ECX + 0x18)) && (*(uint *)(in_ECX + 0x24) < 0x400)) {
        w_memset(&local_84,0,0x78);
        iVar6 = *(int *)(in_ECX + 0x24);
        if (iVar6 != 0) {
          piVar3 = *(int **)(in_ECX + 0x28);
          piVar2 = *(int **)(in_ECX + 0x2c);
          iVar4 = (int)piVar3 - (int)piVar2;
          do {
            piVar3 = piVar3 + 1;
            (&local_84)[*piVar2] = (&local_84)[*piVar2] + (*piVar3 - *(int *)(iVar4 + (int)piVar2));
            piVar2 = piVar2 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar1 = *(uint *)(in_ECX + 0x18);
        puVar5 = DAT_0153ded4;
        if (DAT_0153ded4 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ded4 == (undefined *)0x0) {
            if ((DAT_0153dedc & 2) == 0) {
              DAT_0153dedc = DAT_0153dedc | 2;
              local_4 = 1;
              Str_CopyLowerAssign(0,"bitUsage");
              local_4 = 0xffffffff;
            }
            DAT_0153ded4 = &DAT_0153dec8;
          }
          puVar5 = DAT_0153ded4;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          Log_FormatMessage(puVar5,"total bit usage %d",uVar1);
        }
        iVar6 = 0;
        do {
          if ((&local_84)[iVar6] != 0) {
            puVar5 = DAT_0153deb8;
            if (DAT_0153deb8 == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153deb8 == (undefined *)0x0) {
                if ((DAT_0153dedc & 4) == 0) {
                  DAT_0153dedc = DAT_0153dedc | 4;
                  local_4 = 2;
                  Str_CopyLowerAssign(0,"bitUsage");
                  local_4 = 0xffffffff;
                }
                DAT_0153deb8 = &DAT_0153debc;
              }
              puVar5 = DAT_0153deb8;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
              Log_FormatMessage(puVar5,"%d: %d(%03d%%)",iVar6,(&local_84)[iVar6],
                                (uint)((&local_84)[iVar6] * 100) / uVar1);
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < 0x1e);
      }
      else {
        puVar5 = DAT_0153deb4;
        if (DAT_0153deb4 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153deb4 == (undefined *)0x0) {
            if ((DAT_0153dedc & 8) == 0) {
              DAT_0153dedc = DAT_0153dedc | 8;
              local_4 = 3;
              Str_CopyLowerAssign(0,"bitUsage");
              local_4 = 0xffffffff;
            }
            DAT_0153deb4 = &DAT_0153dea8;
          }
          puVar5 = DAT_0153deb4;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          Log_FormatMessage(puVar5,"ran out bit usage marks, unable to report usage: bits used %d",
                            *(undefined4 *)(in_ECX + 0x18));
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0065dd90  Netlib_AccumulateDeltas

/* AI guess (low): Netlib_AccumulateDeltaIfActive - adds deltas into counters when flags set
   AI name (med): adds deltas into counters when flags set */

void Netlib_AccumulateDeltas(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x33) != '\0') && (*(char *)(in_ECX + 0x35) != '\0')) {
    uVar1 = *(uint *)(in_ECX + 0x24);
    if ((*(int *)(*(int *)(in_ECX + 0x28) + uVar1 * 4) == *(int *)(in_ECX + 0x18)) &&
       (uVar1 < 0x400)) {
      uVar2 = 0;
      if (uVar1 != 0) {
        do {
          param_1[*(int *)(*(int *)(in_ECX + 0x2c) + uVar2 * 4)] =
               param_1[*(int *)(*(int *)(in_ECX + 0x2c) + uVar2 * 4)] +
               (*(int *)(*(int *)(in_ECX + 0x28) + 4 + uVar2 * 4) -
               *(int *)(*(int *)(in_ECX + 0x28) + uVar2 * 4));
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(in_ECX + 0x24));
      }
    }
    else {
      param_1[8] = param_1[8] + *(int *)(in_ECX + 0x18);
    }
    *param_1 = *param_1 + param_4;
    param_1[1] = param_1[1] + param_2;
    param_1[2] = param_1[2] + param_3;
  }
  return;
}



// 0065de00  Buffer_InitWithSize

/* AI name (med): initializes buffer object with size and flags */

void Buffer_InitWithSize(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_3 == 0) {
    *(int *)(in_ECX + 0xc) = param_1;
    *(int *)(in_ECX + 0x10) = param_1 + 0x10;
    uVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(param_1 + 0x10,10);
    *(undefined4 *)(in_ECX + 8) = uVar1;
    *(undefined1 *)(in_ECX + 0x30) = 1;
  }
  else {
    *(int *)(in_ECX + 8) = param_3;
    *(undefined1 *)(in_ECX + 0x30) = 0;
    *(int *)(in_ECX + 0xc) = param_1;
    *(undefined4 *)(in_ECX + 0x10) = param_2;
  }
  *(undefined1 *)(in_ECX + 0x31) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x33) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0xc) * 8;
  *(undefined4 *)(in_ECX + 4) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 0x400;
  return;
}



// 0065de90  Net_ReleaseBuffers

/* AI name (med): frees three buffers via heap */

void Net_ReleaseBuffers(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x30) != '\0') {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 8),10);
    *(undefined1 *)(in_ECX + 0x30) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  if (*(char *)(in_ECX + 0x33) != '\0') {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x28),0xb);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x2c),0xb);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0065df00  Buffer_ResetAndInit

/* AI guess (low): Obj_ResetAndForward - resets helper if flagged, forwards arguments
   AI name (med): resets helper if flagged, initializes buffer */

void Buffer_ResetAndInit(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Net_ReleaseBuffers();
  }
  Buffer_InitWithSize(param_1,param_2,param_3);
  return;
}



// 0065df80  Netlib::Bitstream::ctor_dtor

void __thiscall Netlib::Bitstream::ctor_dtor(Bitstream *this)

{
  this->vftable = vftable;
  if (this->field_04 == 0) {
    return;
  }
  Net_ReleaseBuffers();
  return;
}



// 0065dfc0  Buffer_SetPosition

/* AI guess (low): Buffer_SetPosition - sets position, fills gap, updates index
   AI name (med): sets position, clears bit range, updates index */

void Buffer_SetPosition(uint param_1)

{
  int iVar1;
  uint *puVar2;
  int in_ECX;
  uint uVar3;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (*(char *)(in_ECX + 0x31) != '\0') {
    iVar1 = iVar1 + 0x80;
  }
  Bitset_ClearRange(param_1,iVar1 - param_1);
  *(uint *)(in_ECX + 0x14) = param_1;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  if ((*(char *)(in_ECX + 0x33) != '\0') && (uVar3 = 1, 1 < *(uint *)(in_ECX + 0x24))) {
    puVar2 = *(uint **)(in_ECX + 0x28);
    while (puVar2 = puVar2 + 1, *puVar2 <= param_1) {
      uVar3 = uVar3 + 1;
      if (*(uint *)(in_ECX + 0x24) <= uVar3) {
        return;
      }
    }
    *(uint *)(in_ECX + 0x24) = uVar3 - 1;
  }
  return;
}



// 0065e020  Bitstream_WriteBitsWithCtx

/* AI guess (low): Obj_CallWithTempContext - Swaps context pointer around nested call
   AI name (med): swaps context pointer around bit write */

void Bitstream_WriteBitsWithCtx(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  Bitstream_WriteBits(param_2,param_3);
  *(undefined4 *)(in_ECX + 0x14) = uVar1;
  return;
}



// 0065e0b0  BitStream_ReadBits

/* AI name (med): reads whole bytes then remaining bits into buffer */

void BitStream_ReadBits(int param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = param_2 >> 3;
  if (uVar3 != 0) {
    Array_CallEachElement(param_1,uVar3);
  }
  param_2 = param_2 & 7;
  if (param_2 != 0) {
    uVar2 = *(uint *)(in_ECX + 0x14);
    pbVar1 = (byte *)(in_ECX + 0x31);
    *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
    if (*pbVar1 == 0) {
      *(byte *)(param_1 + uVar3) =
           (byte)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7)) &
           (byte)(0xffffffff >> (0x20U - (char)param_2 & 0x1f));
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
    }
  }
  return;
}



// 0065e110  BitStream_WriteBits

/* AI name (med): writes bits into byte stream buffer */

void BitStream_WriteBits(int param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  uint uVar4;
  
  uVar4 = param_2 >> 3;
  if (uVar4 != 0) {
    Buffer_InvokeNTimes(param_1,uVar4);
  }
  param_2 = param_2 & 7;
  if (param_2 != 0) {
    uVar2 = *(uint *)(in_ECX + 0x14);
    pbVar1 = (byte *)(in_ECX + 0x31);
    *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
    if (*pbVar1 == 0) {
      puVar3 = (uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8));
      *puVar3 = *puVar3 | (uint)*(byte *)(uVar4 + param_1) << ((byte)uVar2 & 7);
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
    }
  }
  return;
}



// 0065e170  Netlib::Bitstream::ctor_dtor

Bitstream * __thiscall
Netlib::Bitstream::ctor_dtor(Bitstream *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  this->field_18 = this->field_0c * 8;
  this->vftable = vftable;
  this->field_04 = 0;
  this->field_31 = 0;
  this->field_30 = 0;
  this->field_08 = (void *)0x0;
  this->field_0c = 0;
  this->field_10 = 0;
  this->field_33 = 0;
  this->field_28 = (void *)0x0;
  this->field_2c = (void *)0x0;
  this->field_34 = 0;
  this->field_35 = 0;
  this->position = 0;
  if (param_2 != 0) {
    Buffer_InitWithSize(param_2,param_3,param_4);
  }
  return this;
}



// 0065e1d0  Netlib::Bitstream::vf00

Bitstream * __thiscall Netlib::Bitstream::vf00(Bitstream *this,byte param_2)

{
  this->vftable = vftable;
  if (this->field_04 != 0) {
    Net_ReleaseBuffers();
  }
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,9);
  }
  return this;
}



// 0065e210  Wrap_WriteBits3_3

/* AI guess (low): Wrap_Forward0065d700 - Thin wrapper forwarding with constant 3
   AI name (med): forwards to Bitstream_WriteBits with 3 */

void Wrap_WriteBits3_3(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// 0065e220  Wrap_ReadBits3_3

/* AI guess (low): Wrap_Write3Bits - Tiny wrapper calling bit writer with width 3
   AI name (med): forwards to bit reader with width 3 */

void Wrap_ReadBits3_3(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// 0065e240  Bitstream_Write16Loop

/* AI guess (low): Loop_CallStride2 - calls helper count times, advancing by 2 ints
   AI name (med): calls 16-bit writer count times, stride 2 */

void Bitstream_Write16Loop(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      BitStream_Write16Bits(param_1);
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 0065e270  Init_ClearRangeStride2

/* AI name (med): Loops helper call over stride-2 range */

void Init_ClearRangeStride2(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      BitReader_Read16(param_1);
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 0065e2a0  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 param_5)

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
  *(undefined4 *)(this[1].name + 8) = *param_3;
  *(undefined4 *)(this[1].name + 0xc) = param_5;
  *(undefined4 *)(this[1].name + 0x10) = param_4;
  return;
}



// 0065e320  Bitstream_Write16x32

/* AI guess (low): Array_ClearPairs32 - Clears thirty-two entries with stride two
   AI name (med): writes thirty-two 16-bit values */

void Bitstream_Write16x32(int param_1)

{
  int iVar1;
  
  iVar1 = 0x20;
  do {
    iVar1 = iVar1 + -1;
    BitStream_Write16Bits(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// 0065e350  Bitstream_Read16x32

/* AI guess (low): Wrap_CallLoop32 - calls helper thirty-two times with stride two
   AI name (med): reads thirty-two 16-bit values */

void Bitstream_Read16x32(int param_1)

{
  int iVar1;
  
  iVar1 = 0x20;
  do {
    iVar1 = iVar1 + -1;
    BitReader_Read16(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// 0065e380  Netlib_CreateMoniker

/* AI name (med): Allocates and constructs Netlib moniker */

undefined4 * Netlib_CreateMoniker(undefined4 param_1)

{
  int iVar1;
  Moniker *pMVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0xb8);
  pMVar2 = (Moniker *)(**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x37);
  if (pMVar2 == (Moniker *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = Netlib::Moniker::ctor_dtor(pMVar2,unaff_retaddr,param_1,iVar1,in_ECX + 0x60);
  }
  *(undefined4 *)(iVar1 + 0x54) = uVar3;
  *(undefined4 *)(in_ECX + 0xb8) = uVar3;
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
  *unaff_EBX = uVar3;
  return unaff_EBX;
}



// 0065e3e0  Netlib_CreateUserIdentifier

/* AI name (high): Allocates 0x208 object, Netlib UserIdentifier ctor */

void Netlib_CreateUserIdentifier
               (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 param_5)

{
  UserIdentifier *pUVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x208,0x47);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  if (unaff_EBX == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_EBX + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x120) = *puVar3;
  *(undefined4 *)(iVar2 + 0x124) = puVar3[1];
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_retaddr + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x16c) = *puVar3;
  *(undefined1 *)(iVar2 + 300) = 0;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x44);
  }
  *(undefined4 *)(iVar2 + 0x1b4) = *puVar3;
  *(undefined1 *)(iVar2 + 0x174) = 0;
  *(undefined4 *)(iVar2 + 0x1b8) = *param_2;
  puVar3 = (undefined4 *)(iVar2 + 0x1bc);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(iVar2 + 0x1fc) = *param_4;
  *(undefined4 *)(iVar2 + 0x200) = param_5;
  return;
}



// 0065e4b0  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall
Netlib::UserIdentifier::ctor_dtor
          (UserIdentifier *this,UserIdentifier *param_2,int param_3,undefined *param_4,char *param_5
          ,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,uint param_9)

{
  char *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  void *unaff_EBX;
  undefined *puVar6;
  char *_Dst;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44e9e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  (this->base).vftable = User::vftable;
  this[1].base.vftable = (void *)0x80000000;
  (this->base).name[0xc] = '\0';
  *(undefined ***)((this->base).name + 8) = UserIndex::vftable;
  this[2].base.vftable = (void *)0x0;
  this[2].base.name[0] = '\0';
  this[2].base.name[1] = '\0';
  this[2].base.name[2] = '\0';
  this[2].base.name[3] = -0x80;
  pcVar1 = this[1].base.name + 4;
  this[1].base.name[8] = '\0';
  *(undefined ***)pcVar1 = vftable;
  this[2].nonce_hi = 0x80000000;
  _Dst = this[3].base.name;
  this[2].base.name[8] = '\0';
  *(undefined ***)(this[2].base.name + 4) = DyconetConnectionIndex::vftable;
  this[3].base.vftable = (void *)0x4;
  memset(_Dst,0,0x40);
  *(undefined4 *)&this[3].field_0x44 = 0x80000000;
  *(UserIdentifier **)((this->base).name + 4) = param_2;
  if (param_3 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_3 + 0x44);
  }
  this[1].base.vftable = (void *)*puVar3;
  (this->base).name[0xc] = '\0';
  if (param_4 == (undefined *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_4 + 0x48);
  }
  this[2].base.vftable = (void *)*puVar3;
  *(undefined4 *)this[2].base.name = puVar3[1];
  this[1].base.name[8] = '\0';
  if (param_5 == (char *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = (uint *)(param_5 + 0x44);
  }
  this[2].nonce_hi = *puVar4;
  this[2].base.name[8] = '\0';
  this[3].base.vftable = (void *)*param_6;
  puVar3 = param_7;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)_Dst = *puVar3;
    puVar3 = puVar3 + 1;
    _Dst = _Dst + 4;
  }
  *(undefined4 *)&this[3].field_0x44 = *param_8;
  this[3].nonce_lo = param_9;
  this[4].base.vftable = (void *)0x0;
  this[4].base.name[0] = '\0';
  this[4].base.name[1] = '\0';
  this[4].base.name[2] = -0x10;
  this[4].base.name[3] = -0x41;
  param_2 = this;
  Obj_GetNestedDword8(uVar2);
  Netlib_CreateMoniker(&param_3,pcVar1,&param_2);
  puVar6 = DAT_0153def0;
  if (DAT_0153def0 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153def0 == (undefined *)0x0) {
      if ((DAT_0153deec & 1) == 0) {
        DAT_0153deec = DAT_0153deec | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153def0 = &DAT_0153dee0;
    }
    puVar6 = DAT_0153def0;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    param_4 = (&PTR_s_LUSRIX_0_010f5580)[(int)this[3].base.vftable];
    param_3 = *(int *)&this[3].field_0x44;
    if (this[2].base.name[8] == '\0') {
      (*(code *)**(undefined4 **)(this[2].base.name + 4))();
    }
    param_5 = (this->base).name + 0xc;
    if ((this->base).name[0xc] == '\0') {
      (*(code *)**(undefined4 **)((this->base).name + 8))();
    }
    param_2 = (UserIdentifier *)(this[1].base.name + 8);
    if (this[1].base.name[8] == '\0') {
      (*(code *)**(undefined4 **)pcVar1)();
    }
    Log_FormatMessage(puVar6,"dyconet user added: %S %s %s %s %s skill=%d muteMask=%x",
                      this[3].base.name,param_2,param_5,this[2].base.name + 8,param_4,param_3,
                      this[3].nonce_lo);
  }
  (**(code **)(**(int **)((this->base).name + 4) + 0x48))(this);
  ExceptionList = unaff_EBX;
  return this;
}



// 0065e730  Netlib::User::vf01

void __thiscall Netlib::User::vf01(User *this)

{
  Netlib_CreateUserIdentifier
            (&this->vftable_58,&this->vftable_0c,&this->vftable_a8,&this->name_index_f0,
             this->name_f4,&this->mute_mask,this->skill);
  return;
}



// 0065e7c0  Netlib::User::ctor_dtor

void __thiscall Netlib::User::ctor_dtor(User *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  void *unaff_EDI;
  undefined *puVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44ece;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  this->vftable = vftable;
  (**(code **)(*(int *)this->owner + 0x4c))(this,uVar4);
  iVar5 = Obj_GetNestedDword8();
  piVar6 = (int *)List_FindNodeByKey48(auStack_e + -6,&this->vftable_58);
  iVar1 = *piVar6;
  iVar2 = *(int *)(iVar1 + 0x58);
  iVar3 = *(int *)(iVar1 + 0x54);
  *(int *)(iVar2 + 0x54) = iVar3;
  *(int *)(iVar3 + 0x58) = iVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x37);
  *(int *)(iVar5 + 200) = *(int *)(iVar5 + 200) + -1;
  puVar7 = DAT_0153df04;
  if (DAT_0153df04 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153df04 == (undefined *)0x0) {
      if ((DAT_0153df00 & 1) == 0) {
        DAT_0153df00 = DAT_0153df00 | 1;
        Str_CopyLowerAssign(1,"network:status");
      }
      DAT_0153df04 = &DAT_0153def4;
    }
    puVar7 = DAT_0153df04;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    Log_FormatMessage(puVar7,"dyconet user removed: %S",this->name_f4);
  }
  ExceptionList = unaff_EDI;
  return;
}



// 0065e8e0  Netlib::User::vf00

User * __thiscall Netlib::User::vf00(User *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 0065e900  w_CryptAcquireContextA

void w_CryptAcquireContextA(void)

{
  HCRYPTPROV *in_ECX;
  
  CryptAcquireContextA(in_ECX,(LPCSTR)0x0,(LPCSTR)0x0,1,0xf0000000);
  DAT_0153df08 = in_ECX;
  return;
}



// 0065e920  w_CryptReleaseContext

void w_CryptReleaseContext(void)

{
  HCRYPTPROV *in_ECX;
  
  CryptReleaseContext(*in_ECX,0);
  DAT_0153df08 = 0;
  return;
}



// 0065e940  w_CryptGenRandom

void w_CryptGenRandom(DWORD param_1,BYTE *param_2)

{
  HCRYPTPROV *in_ECX;
  
  CryptGenRandom(*in_ECX,param_1,param_2);
  return;
}



// 0065eb00  Notify_SendCode13IfSet

/* AI guess (low): Notify_Code13IfSet - Sends notify code 0x13 when short flag is set
   AI name (med): sends notify code 0x13 when short flag set */

void Notify_SendCode13IfSet(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 2) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 4),0x13);
  }
  return;
}



// 0065eb30  String_AssignLength

/* AI name (med): resizes buffer, stores length value */

void String_AssignLength(ushort param_1)

{
  undefined4 uVar1;
  ushort *in_ECX;
  
  if ((uint)in_ECX[1] < param_1 + 1) {
    if (in_ECX[1] != 0) {
      (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 2),0x13);
    }
    in_ECX[1] = param_1 + 1;
    uVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(in_ECX[1],0x13);
    *(undefined4 *)(in_ECX + 2) = uVar1;
  }
  *in_ECX = param_1;
  return;
}



// 0065ebe0  String_ResetEmpty

/* AI name (med): frees buffer, resets to empty */

void String_ResetEmpty(void)

{
  undefined2 *in_ECX;
  
  if (in_ECX[1] != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 2),0x13);
  }
  *(undefined2 **)(in_ECX + 2) = in_ECX + 1;
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// 0065ec20  Str_AssignNarrowBounded

/* AI name (med): copies narrow string with strnlen bound, resizes first */

void Str_AssignNarrowBounded(char *param_1,ushort param_2)

{
  size_t sVar1;
  ushort *in_ECX;
  
  sVar1 = strnlen(param_1,(uint)param_2);
  String_AssignLength(sVar1);
  memcpy_s(*(void **)(in_ECX + 2),(uint)in_ECX[1],param_1,*in_ECX + 1);
  return;
}



// 0065ec70  Netlib_CopyStringField

/* AI name (med): Copies length-prefixed string into member buffer */

void Netlib_CopyStringField(undefined2 *param_1)

{
  ushort *in_ECX;
  
  String_AssignLength(*param_1);
  memcpy_s(*(void **)(in_ECX + 2),(uint)in_ECX[1],*(void **)(param_1 + 2),*in_ECX + 1);
  return;
}



// 0065ecb0  Buf_WriteByteRun

/* AI guess (low): Buf_WriteRepeatedChars - calls helper repeatedly for count of items
   AI name (med): writes byte run of count from first word */

void Buf_WriteByteRun(ushort *param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = param_1;
  param_1 = (ushort *)(uint)*param_1;
  Wrap_WriteBitsB_0062ebf0(&param_1);
  iVar3 = *(int *)(puVar1 + 2);
  for (uVar2 = (uint)param_1; uVar2 != 0; uVar2 = uVar2 - 1) {
    BitWriter_WriteByte(iVar3);
    iVar3 = iVar3 + 1;
  }
  return;
}



// 0065ecf0  String_FormatIntoBuffer

/* AI guess (low): Buf_FormatIntoTerminated - fills buffer with helper output, NUL terminates
   AI name (med): formats into buffer, reads and NUL terminates */

void String_FormatIntoBuffer(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int local_4;
  
  local_4 = -0x80000000;
  Obj_ZeroAndInitDword(&local_4);
  String_AssignLength(local_4);
  puVar2 = *(undefined1 **)(param_1 + 4);
  iVar1 = local_4;
  if (local_4 == 0) {
    *puVar2 = 0;
    return;
  }
  do {
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(puVar2);
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0);
  *(undefined1 *)(local_4 + *(int *)(param_1 + 4)) = 0;
  return;
}



// 0065ed60  Str_FormatAppend

/* AI name (med): Formats string with vsnprintf into buffer */

void Str_FormatAppend(int param_1,char *param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = _vscprintf(param_2,&param_3);
  String_AssignLength(uVar1 & 0xffff);
  _vsnprintf_s(*(char **)(param_1 + 4),(uint)*(ushort *)(param_1 + 2),(uint)*(ushort *)(param_1 + 2)
               ,param_2,&param_3);
  return;
}



// 0065ee30  Noop_Void_2

/* AI name (high): empty body, returns immediately */

void Noop_Void_2(void)

{
  return;
}



// 0065ee40  Stub_NoOp

/* AI name (high): Empty function body */

void Stub_NoOp(void)

{
  return;
}



// 0065ee50  Char_SetIfChanged

/* AI name (med): Writes char only when value differs */

void Char_SetIfChanged(char param_1)

{
  char *in_ECX;
  
  if (*in_ECX != param_1) {
    *in_ECX = param_1;
  }
  return;
}



// 0065ee60  Obj_GetDefaultOrNodeValue

/* AI name (med): Returns default value or node-stored value */

undefined4 Obj_GetDefaultOrNodeValue(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0x1f400;
  if (*(int *)(in_ECX + 8) != 0) {
    uVar1 = *(undefined4 *)(((*(uint *)(in_ECX + 8) >> 1) + 1) * 0x10 + 8 + in_ECX);
  }
  return uVar1;
}



// 0065ef10  Array_FindMaxRecordIdx

/* AI guess (low): Array_FindMaxRecordIndex - Scans 16-byte records returning index of maximum
   AI name (med): scans 16-byte records returning index of maximum */

uint Array_FindMaxRecordIdx(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar2 = 0;
  uVar3 = 1;
  if (1 < *in_ECX) {
    iVar4 = 0;
    puVar5 = in_ECX + 6;
    do {
      uVar1 = *(uint *)(iVar4 + 0xc + (int)in_ECX);
      if ((uVar1 <= puVar5[1]) &&
         ((uVar1 < puVar5[1] || (*(uint *)(iVar4 + 8 + (int)in_ECX) < *puVar5)))) {
        iVar4 = uVar3 << 4;
        uVar2 = uVar3;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar3 < *in_ECX);
  }
  return uVar2;
}



// 0065ef50  Array_FindBestRecordIdx

/* AI guess (low): Array_FindMaxEntry - scans 16-byte entries for matching index
   AI name (med): scans 16-byte entries comparing values for best index */

uint Array_FindBestRecordIdx(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar2 = 0;
  uVar3 = 1;
  if (1 < *in_ECX) {
    iVar4 = 0;
    puVar5 = in_ECX + 6;
    do {
      uVar1 = *(uint *)(iVar4 + 0xc + (int)in_ECX);
      if ((puVar5[1] <= uVar1) &&
         ((puVar5[1] < uVar1 || (*puVar5 < *(uint *)(iVar4 + 8 + (int)in_ECX))))) {
        iVar4 = uVar3 << 4;
        uVar2 = uVar3;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar3 < *in_ECX);
  }
  return uVar2;
}



// 0065ef90  Array_EraseAt16

/* AI name (med): removes 16-byte element and shifts tail */

void Array_EraseAt16(int param_1)

{
  uint *puVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = param_1 + 1;
  if (uVar2 < *in_ECX) {
    puVar1 = in_ECX + uVar2 * 4;
    do {
      puVar1[-2] = puVar1[2];
      puVar1[-1] = puVar1[3];
      *puVar1 = puVar1[4];
      puVar1[1] = puVar1[5];
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 4;
    } while (uVar2 < *in_ECX);
  }
  *in_ECX = *in_ECX - 1;
  return;
}



// 0065f000  SortedArr_InsertKeyed

/* AI name (med): Sorted insert of 4-dword entries by key */

void SortedArr_InsertKeyed(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *in_ECX;
  uint *extraout_ECX;
  uint uVar4;
  int iVar5;
  
  if (*in_ECX == 0x14) {
    uVar2 = Array_FindBestRecordIdx();
    Array_EraseAt16(uVar2);
    in_ECX = extraout_ECX;
  }
  uVar1 = *in_ECX;
  uVar4 = 0;
  puVar3 = in_ECX;
  if (uVar1 != 0) {
    do {
      if (puVar3[4] < param_2) break;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 4;
    } while (uVar4 < uVar1);
  }
  if (uVar4 < uVar1) {
    puVar3 = in_ECX + (uVar1 + 1) * 4;
    iVar5 = uVar1 - uVar4;
    do {
      puVar3[-2] = puVar3[-6];
      puVar3[-1] = puVar3[-5];
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3 = puVar3 + -4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  in_ECX[uVar4 * 4 + 5] = param_3;
  in_ECX[uVar4 * 4 + 4] = param_2;
  in_ECX[uVar4 * 4 + 2] = *param_1;
  in_ECX[uVar4 * 4 + 3] = param_1[1];
  *in_ECX = *in_ECX + 1;
  return;
}



// 0065f090  Arr_GetBestEntryOrDefault

/* AI guess (low): Arr_GetFrontOrDefault - Returns first entry or default pair
   AI name (med): returns best entry or default pair */

undefined4 * Arr_GetBestEntryOrDefault(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  int extraout_ECX;
  
  iVar2 = *in_ECX;
  *param_1 = 0;
  param_1[1] = 0x80000000;
  if (iVar2 != 0) {
    iVar2 = Array_FindMaxRecordIdx();
    uVar1 = *(undefined4 *)(iVar2 * 0x10 + 0xc + extraout_ECX);
    *param_1 = *(undefined4 *)(iVar2 * 0x10 + 8 + extraout_ECX);
    param_1[1] = uVar1;
  }
  return param_1;
}



// 0065f100  Net_ProcessSessionState

/* AI name (med): network state machine with transaction requests */

void Net_ProcessSessionState(void)

{
  uint uVar1;
  void *pvVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  char *in_ECX;
  DyconetHiveTransactionRequestMessage *pDVar8;
  DyconetHiveTransactionRequestMessage *pDVar9;
  DyconetHiveTransactionRequestMessage **ppDVar10;
  void *local_5c;
  DyconetHiveTransactionRequestMessage *local_58;
  DyconetHiveTransactionRequestMessage *local_54;
  uint local_50;
  Moniker local_4c;
  uint local_4;
  
  pDVar8 = DAT_0153b258;
  local_4 = DAT_01106d90 ^ (uint)&local_5c;
  if ((DAT_0153b258 != (DyconetHiveTransactionRequestMessage *)0x0) &&
     (local_54 = DAT_0153b258, DAT_0153b258[5].base.base.field_04 == (void *)0x7)) {
    iVar4 = Obj_GetDwordAt0xE28();
    iVar4 = *(int *)(iVar4 + 8);
    uVar1 = *(uint *)(iVar4 + 0x260);
    if (iVar4 == -0x264) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(iVar4 + 0x2a8);
    }
    pvVar2 = pDVar8[0xb3].base.base.field_04;
    if (pvVar2 == (void *)0xffffff68) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)((int)pvVar2 + 0xdc);
    }
    if ((uVar1 == 2) && (*piVar5 == *piVar6)) {
      cVar3 = Accessor_GetFlagEF0();
      if (cVar3 == '\0') {
        Net_StartBandwidthTest();
      }
      else {
        cVar3 = Getter_ByteAt0xEF1();
        if (cVar3 != '\0') {
          local_5c = (void *)0x1;
          uVar7 = Net_CreateNetworkAddress(&local_5c);
          Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(pDVar8,uVar7);
        }
      }
    }
    else {
      cVar3 = Accessor_GetFlagEF0();
      if (cVar3 != '\0') {
        BandwidthTest_Stop();
      }
    }
    cVar3 = Obj_GetFlagAF8();
    if (cVar3 != '\0') {
      if (*in_ECX == '\0') {
        if ((uVar1 < 3) && (uVar1 == 0)) goto LAB_0065f303;
        local_54 = (DyconetHiveTransactionRequestMessage *)0x0;
        ppDVar10 = &local_54;
      }
      else if ((uVar1 < 3) && (uVar1 != 0)) {
        if (uVar1 != 1) goto LAB_0065f303;
        iVar4 = Obj_GetNestedDword8();
        local_50 = *(uint *)(iVar4 + 600);
        if (local_50 < 2) goto LAB_0065f303;
        pDVar9 = *(DyconetHiveTransactionRequestMessage **)(iVar4 + 0x18c);
        local_58 = (DyconetHiveTransactionRequestMessage *)(iVar4 + 0x194);
        local_5c = (void *)0x0;
        if (pDVar9 == local_58) goto LAB_0065f303;
        do {
          pvVar2 = pDVar9[9].base.base.field_04;
          cVar3 = *(char *)((int)pvVar2 + 0x1b1);
          pDVar9 = *(DyconetHiveTransactionRequestMessage **)&pDVar9[9].base.field_0x8;
          if (*(int *)((int)pvVar2 + 0x1f0) == 0) {
LAB_0065f286:
            if ((cVar3 != '\0') &&
               ((local_5c == (void *)0x0 ||
                (*(uint *)((int)pvVar2 + 0x1f0) < *(uint *)((int)local_5c + 0x1f0))))) {
              local_5c = pvVar2;
            }
          }
          else {
            uVar1 = *(uint *)((int)pvVar2 + 500);
            iVar4 = FUN_006632f0();
            pDVar8 = local_54;
            if (uVar1 <= iVar4 * (local_50 - 1) * 0xf0) goto LAB_0065f286;
          }
        } while (pDVar9 != local_58);
        if (local_5c == (void *)0x0) goto LAB_0065f303;
        Netlib::Moniker::ctor_dtor(&local_4c,(int)local_5c + 0x98);
        uVar7 = NetAddr_Create(&local_4c);
        Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(pDVar8,uVar7);
        ppDVar10 = &local_58;
        local_58 = (DyconetHiveTransactionRequestMessage *)0x2;
      }
      else {
        local_58 = (DyconetHiveTransactionRequestMessage *)0x1;
        ppDVar10 = &local_58;
      }
      uVar7 = Net_CreateNetworkAddress(ppDVar10);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(pDVar8,uVar7);
    }
  }
LAB_0065f303:
  __security_check_cookie(local_4 ^ (uint)&local_5c);
  return;
}



// 0065f320  Bandwidth_LogTestResults

/* AI name (high): bandwidth test log format string */

void Bandwidth_LogTestResults(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_14 [2];
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44efe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar4 = param_1;
  uVar5 = param_2;
  uVar2 = w__time64(local_14,param_1,param_2,DAT_01106d90 ^ (uint)(local_14 + -0x10));
  SortedArr_InsertKeyed(uVar2,uVar4,uVar5);
  uVar1 = ((uint *)(in_ECX + 8))[(*(uint *)(in_ECX + 8) >> 1) * 4 + 4];
  puVar3 = DAT_0153df1c;
  if (DAT_0153df1c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153df1c == (undefined *)0x0) {
      if ((DAT_0153df18 & 1) == 0) {
        DAT_0153df18 = DAT_0153df18 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"bandwidth:test");
        local_4 = 0xffffffff;
      }
      DAT_0153df1c = &DAT_0153df0c;
    }
    puVar3 = DAT_0153df1c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"bandwidth test results, good = %d, bad = %d, median good= %d",param_1,
                      param_2,uVar1);
  }
  ExceptionList = local_c;
  return;
}



// 0065f4b0  Class_ResetEmpty

/* AI name (med): zeroes size and first byte fields */

void Class_ResetEmpty(void)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *in_ECX = 0;
  return;
}



// 0065f4e0  Netlib::PortAddress::ctor_dtor

PortAddress * __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,char param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44f28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Bitstream::ctor_dtor((Bitstream *)this,0x4f0,0x500,0);
  (this->base).vftable = Packet::vftable;
  (this->base).name[0x34] = '\0';
  (this->base).name[0x35] = '\0';
  (this->base).name[0x36] = '\0';
  (this->base).name[0x37] = '\0';
  (this->base).name[0x38] = '\0';
  (this->base).name[0x39] = '\0';
  (this->base).name[0x3a] = '\0';
  (this->base).name[0x3b] = -0x80;
  this->field_44 = 0x80000000;
  (this->base).name[0x3c] = '\0';
  (this->base).name[0x3d] = '\0';
  (this->base).name[0x3e] = '\0';
  (this->base).name[0x3f] = '\0';
  this->field_4c = 0x80000000;
  this->field_48 = 0;
  this[1].base.name[8] = '\0';
  *(undefined ***)(this[1].base.name + 4) = vftable;
  this[1].field_4c = 0x80000000;
  this[2].base.name[0] = '\0';
  this[2].base.name[1] = '\0';
  this[2].base.name[2] = '\0';
  this[2].base.name[3] = -0x80;
  this[2].base.vftable = (void *)0x0;
  this[2].base.name[8] = '\0';
  *(undefined ***)(this[2].base.name + 4) = vftable;
  this[2].field_4c = 0x80000000;
  this[3].base.name[0] = '\0';
  this[3].base.name[1] = '\0';
  this[3].base.name[2] = '\0';
  this[3].base.name[3] = -0x80;
  local_4 = 0;
  this[3].base.vftable = (void *)0x0;
  ::w_memset(this[3].base.name + 4,0,0x40,uVar1);
  ::w_memset(&this[3].field_48,0,0x40);
  this[4].base.name[0x34] = '\0';
  this[4].base.name[0x35] = '\0';
  this[4].base.name[0x38] = param_2;
  this->field_48 = 0;
  this->field_4c = 0;
  ExceptionList = local_c;
  return this;
}



// 0065f600  Wrap_VCall10_Code5

/* AI guess (low): Wrap_NotifyCode5 - vtable 0x10 call with code 5
   AI name (med): vtable 0x10 call with code 5 */

void Wrap_VCall10_Code5(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,5);
  return;
}



// 0065f620  Netlib::Packet::vf00

Packet * __thiscall Netlib::Packet::vf00(Packet *this,byte param_2)

{
  (this->base).vftable = vftable;
  Bitstream::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,5);
  }
  return this;
}



// 0065f670  Obj_InitRefPair

/* AI guess (low): Obj_InitPairAndFlag - Stores two params, global value and refcount-like flag
   AI guess (low): Obj_InitRefPair - stores two params, global value, refcount flag
   AI name (med): Stores two params, global value and refcount flag */

void Obj_InitRefPair(undefined4 param_1,undefined4 param_2)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = DAT_010f55f8;
  *in_ECX = 1;
  return;
}



// 0065f690  Messenger_ProcessPacket

/* AI name (med): checks protocol version, logs bad packet */

void Messenger_ProcessPacket(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e44f96;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  local_10 = -0x80000000;
  Init_ZeroFieldSetWidth8(&local_10);
  if (*(char *)(iVar1 + 0x31) == '\0') {
    if (local_10 != DAT_010f5604) {
      puVar5 = DAT_0153e08c;
      if (DAT_0153e08c == (undefined *)0x0) {
        FUN_00633280(uVar2);
        w_EnterCriticalSection();
        if (DAT_0153e08c == (undefined *)0x0) {
          if ((DAT_0153e0bc & 8) == 0) {
            DAT_0153e0bc = DAT_0153e0bc | 8;
            local_4 = 3;
            Str_CopyLowerAssign(2,"messenger");
            local_4 = 0xffffffff;
          }
          DAT_0153e08c = &DAT_0153e080;
        }
        puVar5 = DAT_0153e08c;
        FUN_00633280(uVar2);
        w_LeaveCriticalSection();
      }
      iVar7 = local_10;
      if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) {
        ExceptionList = local_c;
        return;
      }
      if (*(char *)(iVar1 + 0x5c) == '\0') {
        (*(code *)**(undefined4 **)(iVar1 + 0x58))();
      }
      if (*(char *)(iVar1 + 0xac) == '\0') {
        (*(code *)**(undefined4 **)(iVar1 + 0xa8))();
      }
      Log_FormatMessage(puVar5,"packet from %s sent to %s had a bad protocol version %x",
                        iVar1 + 0xac,iVar1 + 0x5c,iVar7);
      ExceptionList = local_c;
      return;
    }
    param_1 = -0x80000000;
    Obj_InitBitBuffer8(&param_1);
    if (*(char *)(iVar1 + 0x31) == '\0') {
      iVar7 = param_1;
      Getter_GlobalHandle(param_1);
      piVar3 = (int *)List_FindByField4(iVar7);
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(iVar1);
        if (piVar3 == (int *)0x0) {
          ExceptionList = local_c;
          return;
        }
        puVar5 = DAT_0153e0c0;
        if (DAT_0153e0c0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153e0c0 == (undefined *)0x0) {
            if ((DAT_0153e0bc & 1) == 0) {
              DAT_0153e0bc = DAT_0153e0bc | 1;
              local_4 = 0;
              Str_CopyLowerAssign(1,"messenger");
              local_4 = 0xffffffff;
            }
            DAT_0153e0c0 = &DAT_0153e0b0;
          }
          puVar5 = DAT_0153e0c0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar4 = (**(code **)*piVar3)();
          Log_FormatMessage(puVar5,"message \'%s\' received, calling handler",uVar4);
        }
        (**(code **)(*piVar3 + 8))();
        (**(code **)(*piVar3 + 0xc))();
        ExceptionList = local_c;
        return;
      }
      puVar5 = DAT_0153e0ac;
      if (DAT_0153e0ac == (undefined *)0x0) {
        FUN_00633280(uVar2);
        w_EnterCriticalSection();
        if (DAT_0153e0ac == (undefined *)0x0) {
          if ((DAT_0153e0bc & 2) == 0) {
            DAT_0153e0bc = DAT_0153e0bc | 2;
            local_4 = 1;
            Str_CopyLowerAssign(3,"messenger");
            local_4 = 0xffffffff;
          }
          DAT_0153e0ac = &DAT_0153e0a0;
        }
        puVar5 = DAT_0153e0ac;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) {
        ExceptionList = local_c;
        return;
      }
      Log_FormatMessage(puVar5,"failed to find message class for message class identifier %u",
                        param_1);
      ExceptionList = local_c;
      return;
    }
    puVar5 = DAT_0153e09c;
    if (DAT_0153e09c == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153e09c == (undefined *)0x0) {
        if ((DAT_0153e0bc & 4) == 0) {
          DAT_0153e0bc = DAT_0153e0bc | 4;
          local_4 = 2;
          Str_CopyLowerAssign(2,"messenger");
          local_4 = 0xffffffff;
        }
        DAT_0153e09c = &DAT_0153e090;
      }
      puVar5 = DAT_0153e09c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    if (*(char *)(iVar1 + 0x5c) == '\0') {
      (*(code *)**(undefined4 **)(iVar1 + 0x58))();
    }
    if (*(char *)(iVar1 + 0xac) == '\0') {
      (*(code *)**(undefined4 **)(iVar1 + 0xa8))();
    }
    pcVar6 = "packet from %s sent to %s had valid protocol but was too small";
  }
  else {
    puVar5 = DAT_0153e07c;
    if (DAT_0153e07c == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153e07c == (undefined *)0x0) {
        if ((DAT_0153e0bc & 0x10) == 0) {
          DAT_0153e0bc = DAT_0153e0bc | 0x10;
          local_4 = 4;
          Str_CopyLowerAssign(2,"messenger");
          local_4 = 0xffffffff;
        }
        DAT_0153e07c = &DAT_0153e070;
      }
      puVar5 = DAT_0153e07c;
      FUN_00633280(uVar2);
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    if (*(char *)(iVar1 + 0x5c) == '\0') {
      (*(code *)**(undefined4 **)(iVar1 + 0x58))();
    }
    if (*(char *)(iVar1 + 0xac) == '\0') {
      (*(code *)**(undefined4 **)(iVar1 + 0xa8))();
    }
    pcVar6 = "packet from %s sent to %s was too small";
  }
  Log_FormatMessage(puVar5,pcVar6,iVar1 + 0xac,iVar1 + 0x5c);
  ExceptionList = local_c;
  return;
}



// 0065fa90  Messenger_BroadcastMessage

/* AI name (high): creates port, broadcasts, logs broadcast result */

char Messenger_BroadcastMessage(void)

{
  int *piVar1;
  char cVar2;
  PortAddress *pPVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int in_ECX;
  char cVar7;
  undefined *puVar8;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e44fd9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar7 = '\0';
  pPVar3 = (PortAddress *)
           (**(code **)(*DAT_0153caa8 + 0xc))
                     (0x180,5,DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  local_c = (void *)0x0;
  if (pPVar3 == (PortAddress *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)Netlib::PortAddress::ctor_dtor
                              (pPVar3,*(undefined1 *)(*(int *)(in_ECX + 4) + 0xa867));
  }
  piVar1 = piStack_4;
  local_c = (void *)0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))(0);
    puStack_8 = DAT_010f5604;
    if (piVar4[1] == 2) {
      Init_ZeroFieldSetWidth8(&puStack_8);
    }
    else {
      Wrap_Dispatch_0065d700_8(&puStack_8);
    }
    (**(code **)(*piVar1 + 0x10))(piVar4);
    (**(code **)(*piVar4 + 0x10))();
    cVar2 = Netlib::PortAddress::ctor_dtor(*(PortAddress **)(in_ECX + 4),piVar4);
    if (cVar2 == '\0') {
      (**(code **)*piVar4)(1);
    }
    else {
      cVar7 = '\x01';
    }
  }
  puVar8 = DAT_0153e0d4;
  if (DAT_0153e0d4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e0d4 == (undefined *)0x0) {
      if ((DAT_0153e0d0 & 1) == 0) {
        DAT_0153e0d0 = DAT_0153e0d0 | 1;
        local_c = (void *)0x1;
        Str_CopyLowerAssign(1,"messenger");
        local_c = (void *)0xffffffff;
      }
      DAT_0153e0d4 = &DAT_0153e0c4;
    }
    puVar8 = DAT_0153e0d4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    pcVar5 = "broadcasted";
    if (cVar7 == '\0') {
      pcVar5 = "failed to broadcast";
    }
    uVar6 = (**(code **)*piVar1)(pcVar5);
    Log_FormatMessage(puVar8,"message \'%s\' %s",uVar6);
  }
  ExceptionList = uStack_14;
  return cVar7;
}



// 0065fc30  Messenger_SendAndLog

/* AI name (high): sends message, logs sent or failed to send */

char Messenger_SendAndLog(void)

{
  int *piVar1;
  char cVar2;
  PortAddress *pPVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int in_ECX;
  char cVar7;
  undefined *puVar8;
  undefined4 unaff_retaddr;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e45019;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar7 = '\0';
  pPVar3 = (PortAddress *)
           (**(code **)(*DAT_0153caa8 + 0xc))
                     (0x180,5,DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  local_c = (void *)0x0;
  if (pPVar3 == (PortAddress *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)Netlib::PortAddress::ctor_dtor
                              (pPVar3,*(undefined1 *)(*(int *)(in_ECX + 8) + 0xa867));
  }
  piVar1 = piStack_4;
  local_c = (void *)0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))(0);
    puStack_8 = DAT_010f5604;
    if (piVar4[1] == 2) {
      Init_ZeroFieldSetWidth8(&puStack_8);
    }
    else {
      Wrap_Dispatch_0065d700_8(&puStack_8);
    }
    (**(code **)(*piVar1 + 0x10))(piVar4);
    (**(code **)(*piVar4 + 0x10))();
    Obj_CopyRecordAndFields(unaff_retaddr);
    cVar2 = Net_EnqueuePacketForSend(piVar4,0);
    if (cVar2 != '\0') {
      cVar7 = '\x01';
    }
  }
  puVar8 = DAT_0153e0e8;
  if (DAT_0153e0e8 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e0e8 == (undefined *)0x0) {
      if ((DAT_0153e0e4 & 1) == 0) {
        DAT_0153e0e4 = DAT_0153e0e4 | 1;
        local_c = (void *)0x1;
        Str_CopyLowerAssign(1,"messenger");
        local_c = (void *)0xffffffff;
      }
      DAT_0153e0e8 = &DAT_0153e0d8;
    }
    puVar8 = DAT_0153e0e8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    pcVar5 = "sent";
    if (cVar7 == '\0') {
      pcVar5 = "failed to send";
    }
    uVar6 = (**(code **)*piVar1)(pcVar5);
    Log_FormatMessage(puVar8,"message \'%s\' %s",uVar6);
  }
  ExceptionList = uStack_14;
  return cVar7;
}



// 0065fdf0  Wrap_NoOpEmpty

/* AI guess (low): Wrap_ForwardNoArgs - tail-calls one helper, no arguments
   AI name (med): tail-calls empty function */

void Wrap_NoOpEmpty(void)

{
  NoOp_EmptyFunction();
  return;
}



// 0065fe00  Array_DestroyElements0x458

/* AI name (med): Destroys array of 0x458-byte elements, count 3 */

void Array_DestroyElements0x458(void)

{
  int in_ECX;
  
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x58),0x458,3,Wrap_NoOpEmpty);
  return;
}



// 0065fe70  Obj_ResetRangeFields

/* AI guess (low): Obj_ResetRangeFields - Resets object state fields
   AI name (med): clears flag, resets range fields */

void Obj_ResetRangeFields(void)

{
  int in_ECX;
  
  Flag_ClearByte();
  *(undefined4 *)(in_ECX + 0x448) = 0;
  *(undefined4 *)(in_ECX + 0x44c) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x452) = 0;
  return;
}



// 0065fea0  Buffer_ReleaseTag66

/* AI name (med): allocator free with tag 0x66, clears */

void Buffer_ReleaseTag66(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xc),0x66);
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return;
}



// 0065fee0  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  this->nonce_lo = 0;
  this->nonce_hi = 0x80000000;
  (this->base).name[0] = '\0';
  (this->base).vftable = vftable;
  this[1].base.vftable = (void *)0x4;
  _eh_vector_constructor_iterator_
            (this[1].base.name + 4,0x458,3,Obj_ResetRangeFields,Wrap_NoOpEmpty);
  this[0x2a].base.name[0x3c] = '\0';
  return this;
}



// 0065ff60  FUN_0065ff60

/* AI guess (low): Stub_EmptyLoop_0065ff60 - Loop with no body, no side effects
   AI guess (low): Stub_EmptyLoop_0065ff60 - loop with empty body
   AI guess (low): Stub_EmptyLoop_0065ff60 - Loop with empty body, no side effects */

void FUN_0065ff60(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 4; uVar1 = uVar1 + 1) {
  }
  return;
}



// 0065ff70  UserStorage_OpenFileForUser

/* AI name (high): builds user storage file name, logs opened user storage */

void UserStorage_OpenFileForUser(int param_1,int param_2)

{
  int *in_ECX;
  undefined *puVar1;
  bool bVar2;
  undefined8 *puStack_70;
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  short local_40;
  undefined6 uStack_3e;
  wchar_t local_38 [6];
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4504e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_54;
  uStack_64 = DAT_01106d90 ^ (uint)(local_38 + -0x14);
  ExceptionList = &local_c;
  in_ECX[1] = param_2;
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 0x114) = 1;
  *(undefined1 *)((int)in_ECX + 0x451) = 0;
  *in_ECX = param_1;
  local_50 = 0x72006500730055;
  local_48 = 0x65006c00690046;
  _local_40 = CONCAT62(0x610064002e,(short)param_2 + 0x30);
  puStack_68 = &local_54;
  local_38[0] = L't';
  local_38[1] = L'\0';
  piStack_6c = in_ECX + 4;
  puStack_70 = &local_50;
  local_54 = 0x400;
  local_38[2] = L'\0';
  local_38[3] = L'\0';
  local_38[4] = L'\0';
  local_38[5] = L'\0';
  local_2c = 0;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  Ordinal_5344(*(undefined4 *)(param_1 + 0x50),3,0,0);
  puVar1 = DAT_0153e0fc;
  bVar2 = DAT_0153e0fc == (undefined *)0x0;
  in_ECX[0x112] = 0;
  in_ECX[0x113] = -0x80000000;
  *(undefined1 *)((int)in_ECX + 0x452) = 1;
  if (bVar2) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e0fc == (undefined *)0x0) {
      if ((DAT_0153e0f8 & 1) == 0) {
        DAT_0153e0f8 = DAT_0153e0f8 | 1;
        local_24 = local_24 & 0xffffffff;
        Str_CopyLowerAssign(1,"user-storage");
        local_24 = CONCAT44(0xffffffff,(undefined4)local_24);
      }
      DAT_0153e0fc = &DAT_0153e0ec;
    }
    puVar1 = DAT_0153e0fc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"opened user storage file %d local user %d",in_ECX[1],
                      *(undefined4 *)(*in_ECX + 0x50));
  }
  ExceptionList = local_2c._4_4_;
  __security_check_cookie((uint)local_2c ^ (uint)&puStack_70);
  return;
}



// 00660110  UserStorage_CloseFile

/* AI name (high): closed user storage file log, critical section */

void UserStorage_CloseFile(void)

{
  int *in_ECX;
  undefined *puVar1;
  bool bVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4508e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((char)in_ECX[0x104] != '\0') {
    w_Ordinal_5254(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  }
  if (in_ECX[3] != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(in_ECX[3],0x66);
    in_ECX[3] = 0;
    in_ECX[2] = 0;
  }
  puVar1 = DAT_0153e110;
  bVar2 = DAT_0153e110 == (undefined *)0x0;
  *(undefined1 *)((int)in_ECX + 0x452) = 0;
  if (bVar2) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e110 == (undefined *)0x0) {
      if ((DAT_0153e10c & 1) == 0) {
        DAT_0153e10c = DAT_0153e10c | 1;
        uStack_4 = 0;
        Str_CopyLowerAssign(1,"user-storage");
        uStack_4 = 0xffffffff;
      }
      DAT_0153e110 = &DAT_0153e100;
    }
    puVar1 = DAT_0153e110;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"closed user storage file %d local user %d",in_ECX[1],
                      *(undefined4 *)(*in_ECX + 0x50));
  }
  ExceptionList = local_c;
  return;
}



// 00660220  UserStorage_Open

/* AI name (high): logs opened user storage for local user */

void UserStorage_Open(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e450be;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar2;
  *(undefined4 *)(in_ECX + 0x4c) = puVar2[1];
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x50) = *param_2;
  iVar3 = 0;
  do {
    UserStorage_OpenFileForUser(in_ECX,iVar3);
    puVar4 = DAT_0153e124;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  bVar5 = DAT_0153e124 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xd60) = 1;
  if (bVar5) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153e124 == (undefined *)0x0) {
      if ((DAT_0153e120 & 1) == 0) {
        DAT_0153e120 = DAT_0153e120 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"user-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e124 = &DAT_0153e114;
    }
    puVar4 = DAT_0153e124;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    Log_FormatMessage(puVar4,"opened user storage for local user %d",*(undefined4 *)(in_ECX + 0x50))
    ;
  }
  ExceptionList = local_c;
  return;
}



// 00660330  UserStorage_Close

/* AI name (high): logs closed user storage for local user */

void UserStorage_Close(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e450ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar3 = 3;
  do {
    UserStorage_CloseFile(uVar1);
    puVar2 = DAT_0153e138;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  bVar4 = DAT_0153e138 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xd60) = 0;
  if (bVar4) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e138 == (undefined *)0x0) {
      if ((DAT_0153e134 & 1) == 0) {
        DAT_0153e134 = DAT_0153e134 | 1;
        local_4 = iVar3;
        Str_CopyLowerAssign(1,"user-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e138 = &DAT_0153e128;
    }
    puVar2 = DAT_0153e138;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"closed user storage for local user %d",*(undefined4 *)(in_ECX + 0x50))
    ;
  }
  ExceptionList = local_c;
  return;
}



// 00660410  Net_UpdatePeriodicSends_00660410

/* AI name (med): periodic network send with timed retry and session checks */

void Net_UpdatePeriodicSends_00660410(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *in_ECX;
  undefined *puVar9;
  bool bVar10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45182;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = (int *)w_timeGetTime();
  iVar7 = piVar4[1];
  iVar1 = *piVar4;
  if (((char)in_ECX[0x114] != '\0') && ((char)in_ECX[0x104] == '\0')) {
    if (((in_ECX[0x112] == 0) && (in_ECX[0x113] == -0x80000000)) ||
       (299999 < (uint)(iVar1 - in_ECX[0x112]))) {
      in_ECX[0x112] = iVar1;
      in_ECX[0x113] = iVar7;
      in_ECX[2] = 0x10000;
      iVar5 = (**(code **)(*DAT_0153caa8 + 0xc))(in_ECX[2]);
      in_ECX[3] = iVar5;
      uVar2 = *(undefined4 *)(*in_ECX + 0x50);
      uVar6 = Obj_ClearDescriptorFields();
      Ordinal_5345(uVar2,in_ECX + 4,in_ECX[2],in_ECX[3],0x14,in_ECX + 0x10c,uVar6);
    }
  }
  if ((*(char *)((int)in_ECX + 0x451) != '\0') && ((char)in_ECX[0x104] == '\0')) {
    if (((in_ECX[0x112] == 0) && (in_ECX[0x113] == -0x80000000)) ||
       (299999 < (uint)(iVar1 - in_ECX[0x112]))) {
      in_ECX[0x112] = iVar1;
      in_ECX[0x113] = iVar7;
      uVar2 = *(undefined4 *)(*in_ECX + 0x50);
      Obj_ClearDescriptorFields();
      Ordinal_5305(uVar2,in_ECX + 4,in_ECX[2],in_ECX[3]);
    }
  }
  if ((char)in_ECX[0x104] != '\0') {
    cVar3 = Check_NotSentinel3E5();
    if (cVar3 != '\0') {
      iVar7 = w_Ordinal_1083();
      uVar8 = w_Ordinal_1082();
      Flag_ResetByte();
      puVar9 = DAT_0153e1bc;
      if ((char)in_ECX[0x114] == '\0') {
        *(undefined1 *)((int)in_ECX + 0x451) = 0;
        if (iVar7 == 0) {
          puVar9 = DAT_0153e158;
          if (DAT_0153e158 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153e158 == (undefined *)0x0) {
              if ((DAT_0153e1b8 & 0x40) == 0) {
                DAT_0153e1b8 = DAT_0153e1b8 | 0x40;
                iStack_4 = 6;
                Str_CopyLowerAssign(1);
                iStack_4 = 0xffffffff;
              }
              DAT_0153e158 = &DAT_0153e14c;
            }
            puVar9 = DAT_0153e158;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            Log_FormatMessage(puVar9,"successfully uploaded user storage file %d for local user %d",
                              in_ECX[1]);
            ExceptionList = local_c;
            return;
          }
        }
        else {
          puVar9 = DAT_0153e148;
          if (DAT_0153e148 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153e148 == (undefined *)0x0) {
              if ((DAT_0153e1b8 & 0x80) == 0) {
                DAT_0153e1b8 = DAT_0153e1b8 | 0x80;
                iStack_4 = 7;
                Str_CopyLowerAssign(1);
                iStack_4 = 0xffffffff;
              }
              DAT_0153e148 = &DAT_0153e13c;
            }
            puVar9 = DAT_0153e148;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            Log_FormatMessage(puVar9,
                              "failed to uploaded user storage file %d for local user %d, error=%08x, extended error=%08x"
                              ,in_ECX[1],*(undefined4 *)(*in_ECX + 0x50),iVar7);
          }
        }
      }
      else if (iVar7 == 0) {
        bVar10 = DAT_0153e1bc == (undefined *)0x0;
        in_ECX[2] = in_ECX[0x10c];
        *(undefined1 *)(in_ECX + 0x114) = 0;
        if (bVar10) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153e1bc == (undefined *)0x0) {
            if ((DAT_0153e1b8 & 1) == 0) {
              DAT_0153e1b8 = DAT_0153e1b8 | 1;
              iStack_4 = iVar7;
              Str_CopyLowerAssign(1);
              iStack_4 = 0xffffffff;
            }
            DAT_0153e1bc = &DAT_0153e1ac;
          }
          puVar9 = DAT_0153e1bc;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
          Log_FormatMessage(puVar9,"successfully downloaded user storage file %d for local user %d",
                            in_ECX[1]);
          ExceptionList = local_c;
          return;
        }
      }
      else {
        if (iVar7 != 0x65b) {
          puVar9 = DAT_0153e168;
          if (DAT_0153e168 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153e168 == (undefined *)0x0) {
              if ((DAT_0153e1b8 & 0x20) == 0) {
                DAT_0153e1b8 = DAT_0153e1b8 | 0x20;
                iStack_4 = 5;
                Str_CopyLowerAssign(3);
                iStack_4 = 0xffffffff;
              }
              DAT_0153e168 = &DAT_0153e15c;
            }
            puVar9 = DAT_0153e168;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            Log_FormatMessage(puVar9,
                              "function failed when downloading user storage file %d for local user %d, error=%08x, extended error=%08x"
                              ,in_ECX[1],*(undefined4 *)(*in_ECX + 0x50),iVar7);
          }
          *(undefined1 *)(in_ECX + 0x114) = 0;
          *(undefined1 *)((int)in_ECX + 0x451) = 1;
          ExceptionList = local_c;
          return;
        }
        iVar7 = in_ECX[2];
        Buffer_ReleaseTag66();
        if ((uVar8 & 0xffff) != 0x7a) {
          if (uVar8 == 0x8015c004) {
            puVar9 = DAT_0153e188;
            if (DAT_0153e188 == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_0153e188 == (undefined *)0x0) {
                if ((DAT_0153e1b8 & 8) == 0) {
                  DAT_0153e1b8 = DAT_0153e1b8 | 8;
                  iStack_4 = 3;
                  Str_CopyLowerAssign(3);
                  iStack_4 = 0xffffffff;
                }
                DAT_0153e188 = &DAT_0153e17c;
              }
              puVar9 = DAT_0153e188;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
              Log_FormatMessage(puVar9,"storage file %d does not exist for local user %d",in_ECX[1])
              ;
            }
            *(undefined1 *)(in_ECX + 0x114) = 0;
            *(undefined1 *)((int)in_ECX + 0x451) = 0;
            ExceptionList = local_c;
            return;
          }
          puVar9 = DAT_0153e178;
          if (DAT_0153e178 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153e178 == (undefined *)0x0) {
              if ((DAT_0153e1b8 & 0x10) == 0) {
                DAT_0153e1b8 = DAT_0153e1b8 | 0x10;
                iStack_4 = 4;
                Str_CopyLowerAssign(3);
                iStack_4 = 0xffffffff;
              }
              DAT_0153e178 = &DAT_0153e16c;
            }
            puVar9 = DAT_0153e178;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            Log_FormatMessage(puVar9,
                              "function failed when downloading user storage file %d for local user %d, error=%08x, extended error=%08x"
                              ,in_ECX[1],*(undefined4 *)(*in_ECX + 0x50),0x65b);
          }
          *(undefined1 *)(in_ECX + 0x114) = 0;
          *(undefined1 *)((int)in_ECX + 0x451) = 0;
          ExceptionList = local_c;
          return;
        }
        if (iVar7 == 1) {
          in_ECX[2] = in_ECX[0x10c];
          iVar7 = (**(code **)(*DAT_0153caa8 + 0xc))(in_ECX[2]);
          in_ECX[3] = iVar7;
          uVar2 = *(undefined4 *)(*in_ECX + 0x50);
          uVar6 = Obj_ClearDescriptorFields();
          Ordinal_5345(uVar2,in_ECX + 4,in_ECX[2],in_ECX[3],0x14,in_ECX + 0x10c,uVar6);
          puVar9 = DAT_0153e1a8;
          if (DAT_0153e1a8 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153e1a8 == (undefined *)0x0) {
              if ((DAT_0153e1b8 & 2) == 0) {
                DAT_0153e1b8 = DAT_0153e1b8 | 2;
                iStack_4 = 1;
                Str_CopyLowerAssign(1);
                iStack_4 = 0xffffffff;
              }
              DAT_0153e1a8 = &DAT_0153e19c;
            }
            puVar9 = DAT_0153e1a8;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            Log_FormatMessage(puVar9,
                              "user storage file %d for local user %d is of size %d, downloading",
                              in_ECX[1],*(undefined4 *)(*in_ECX + 0x50));
            ExceptionList = local_c;
            return;
          }
        }
        else {
          puVar9 = DAT_0153e198;
          if (DAT_0153e198 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153e198 == (undefined *)0x0) {
              if ((DAT_0153e1b8 & 4) == 0) {
                DAT_0153e1b8 = DAT_0153e1b8 | 4;
                iStack_4 = 2;
                Str_CopyLowerAssign(1);
                iStack_4 = 0xffffffff;
              }
              DAT_0153e198 = &DAT_0153e18c;
            }
            puVar9 = DAT_0153e198;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            Log_FormatMessage(puVar9,
                              "user storage file %d for local user %d failed to download due to insufficient buffer size"
                              ,in_ECX[1]);
            ExceptionList = local_c;
            return;
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00660bd0  UserStorage_CloseSlots

/* AI guess (low): Obj_UpdateFourSlots - loops 4 slots calling FUN_00660330
   AI name (med): closes user storage in four slots */

void UserStorage_CloseSlots(void)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  
  iVar1 = in_ECX + 8;
  for (uVar2 = 0; uVar2 < 4; uVar2 = uVar2 + 1) {
    if (*(char *)(iVar1 + 0xd60) != '\0') {
      UserStorage_Close();
    }
    iVar1 = iVar1 + 0xd68;
  }
  return;
}



// Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage> constructor: inline AbstractMessageClass base
// ctor (vtable, 0x80000000 id, name object at +8 assigned with limit 0x578), own vtable, registers itself as the
// global instance and takes the next id byte from the global counter.
struct MsgName {
  short field_0;
  short field_2;
  MsgName(const char* s, int max) : field_2(0) { Assign(s, max); }
  void Assign(const char* s, int max);
};
struct Counter { void NextIdByte(); };
Counter* __stdcall Getter_GlobalHandle(void* owner);

namespace Netlib {
extern void* AbstractMessageClass_vftable[];
extern void* PipeMessageClass_StartReplicationRequestMessage_vftable[];
struct AbstractMessageClass {
  void** vftable;
  int field_4;
  MsgName name;
  AbstractMessageClass(const char* s) : vftable(AbstractMessageClass_vftable), field_4((int)0x80000000), name(s, 0x578) {}
  ~AbstractMessageClass();
};
struct StartReplicationRequestMessage;
template <class T> struct PipeMessageClass : AbstractMessageClass {
  static PipeMessageClass* s_instance;
  PipeMessageClass(const char* s);
  ~PipeMessageClass();
};

// FUNCTION: 00642cd0
template <class T> PipeMessageClass<T>::PipeMessageClass(const char* s) : AbstractMessageClass(s) {
  vftable = PipeMessageClass_StartReplicationRequestMessage_vftable;
  s_instance = this;
  Getter_GlobalHandle(this)->NextIdByte();
}
template PipeMessageClass<StartReplicationRequestMessage>::PipeMessageClass(const char*);
}

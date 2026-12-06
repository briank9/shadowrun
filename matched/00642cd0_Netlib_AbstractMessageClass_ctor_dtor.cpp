// STATUS: 89.3% only the base vptr store is scheduled after push 0x578/lea ecx instead of first (tried init/body orders, field types, extra inline layer, manual vtable, flags; ltcg.py fails to link EH ctors)
// Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage> constructor: inline AbstractMessageClass base
// ctor (vtable, 0x80000000 id, name object at +8 assigned with limit 0x578), own vtable, registers itself as the
// global instance and takes the next id byte from the global counter.
struct MsgName {
  unsigned short len;
  unsigned short cap;
  char* data;
  MsgName(const char* s) : cap(0) { *this = s; }
  MsgName& operator=(const char* s) { return Assign(s, 0x578); }
  MsgName& Assign(const char* s, unsigned short max);
};
struct Counter { void NextIdByte(); };
Counter* __stdcall Getter_GlobalHandle(void* owner);

namespace Netlib {
struct AbstractMessageClass {
  int field_4;
  MsgName name;
  AbstractMessageClass(const char* s) : field_4((int)0x80000000), name(s) {}
  virtual ~AbstractMessageClass();
};
struct StartReplicationRequestMessage;
template <class T> struct PipeMessageClass : AbstractMessageClass {
  static PipeMessageClass* s_instance;
  PipeMessageClass(const char* s);
  virtual ~PipeMessageClass();
};

// FUNCTION: 00642cd0
template <class T> PipeMessageClass<T>::PipeMessageClass(const char* s) : AbstractMessageClass(s) {
  s_instance = this;
  Getter_GlobalHandle(this)->NextIdByte();
}
template PipeMessageClass<StartReplicationRequestMessage>::PipeMessageClass(const char*);
}

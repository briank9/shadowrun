// STATUS: MATCH
// DOES: [Network] Signs one kind of network message up, so that it is recognised when it arrives.
// NAME: Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::Constructor
// Netlib::AbstractMessageClass::ctor_dtor: constructor of a concrete message class: base AbstractMessageClass
// (flags 0x80000000, name member at +8 sized 0x578), then publish the singleton and register with the registry.
struct Name {
  short w0;
  short w2;
  void Init(int arg, int size);
  Name(int arg, int size) { w2 = 0; Init(arg, size); }
  ~Name();
};
struct Desc {
  unsigned m_flags;                                    // +0x00
  Name m_name;                                         // +0x04
  Desc(int arg) : m_flags(0x80000000), m_name(arg, 0x578) {}
};
struct AbstractMessageClass {
  AbstractMessageClass(int arg) : m_desc(arg) {}
  virtual ~AbstractMessageClass() {}
  Desc m_desc;                                         // +0x04
};
struct MessageRegistry {
  static MessageRegistry* Instance();
  void Register(AbstractMessageClass* c);
  void Unregister(AbstractMessageClass* c);
};
struct FooMessageClass : AbstractMessageClass {
  FooMessageClass(int arg);
  ~FooMessageClass();
};
extern FooMessageClass* g_FooMessageClass;             // DAT_0153dcb0

// FUNCTION: 0068ec40
FooMessageClass::FooMessageClass(int arg) : AbstractMessageClass(arg) {
  g_FooMessageClass = this;
  MessageRegistry::Instance()->Register(this);
}

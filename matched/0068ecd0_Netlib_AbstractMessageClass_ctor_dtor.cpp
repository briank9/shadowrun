// STATUS: MATCH
// DOES: [Network] Signs one kind of network message off.
// NAME: Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::Destructor
// Netlib::AbstractMessageClass::ctor_dtor: destructor of a concrete message class: unregister,
// clear the singleton, then the inline base dtor (name member dtor).
struct Name {
  short w0;
  short w2;
  void Init(int arg, int size);
  Name(int arg, int size) { w2 = 0; Init(arg, size); }
  ~Name();
};
struct AbstractMessageClass {
  AbstractMessageClass(int arg) : m_flags(0x80000000), m_name(arg, 0x578) {}
  virtual ~AbstractMessageClass() {}
  unsigned m_flags;                                    // +0x04
  Name m_name;                                         // +0x08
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

// FUNCTION: 0068ecd0
FooMessageClass::~FooMessageClass() {
  MessageRegistry::Instance()->Unregister(this);
  g_FooMessageClass = 0;
}

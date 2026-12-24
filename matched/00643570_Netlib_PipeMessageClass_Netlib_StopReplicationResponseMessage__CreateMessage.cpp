// STATUS: MATCH
// DOES: [Network] Creates an arrived network message and reads its content.
// NAME: Netlib::PipeMessageClass<StopReplicationResponseMessage>::CreateMessage
// Netlib::PipeMessageClass<...>::CreateMessage: class operator new through the game allocator (0x10 bytes,
// MemTag 0x49), inline ctor (class, pipe, 0), then virtual slot 1 with the argument; returns it.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct PipeMessageClass;
struct __declspec(novtable) MessageBase {
  MessageBase(PipeMessageClass* c, void* pipe) : m_class(c), m_pipe(pipe), m_c(0) {}
  virtual void v0();
  virtual void Init(void* arg);
  PipeMessageClass* m_class;                           // +0x04
  void* m_pipe;                                        // +0x08
  int m_c;                                             // +0x0c
};
struct Message : MessageBase {
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x49)); }
  static void operator delete(void* p);
  Message(PipeMessageClass* c, void* pipe) : MessageBase(c, pipe) {}
  virtual void v0();
  virtual void Init(void* arg);
};
struct PipeMessageClass {
  Message* CreateMessage(void* arg, void* pipe);
};

// FUNCTION: 00643570
Message* PipeMessageClass::CreateMessage(void* arg, void* pipe) {
  Message* m = new Message(this, pipe);
  m->Init(arg);
  return m;
}

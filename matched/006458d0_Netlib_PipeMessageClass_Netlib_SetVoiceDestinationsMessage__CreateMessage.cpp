// STATUS: MATCH
// DOES: [Network] Creates an arrived network message and reads its content.
// NAME: Netlib::PipeMessageClass<SetVoiceDestinationsMessage>::CreateMessage
// Netlib::PipeMessageClass<...>::CreateMessage (006458d0): allocator new (0x910, MemTag 0x26), nothrow ctor
// (class, pipe), then virtual slot 1 with the argument; returns it.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct PipeMessageClass;
struct Message {
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x26)); }
  static void operator delete(void* p);
  Message(PipeMessageClass* c, void* pipe) throw();
  virtual void v0();
  virtual void Init(void* arg);
  char pad_4[0x90c];
};
struct PipeMessageClass {
  Message* CreateMessage(void* arg, void* pipe);
};

// FUNCTION: 006458d0
Message* PipeMessageClass::CreateMessage(void* arg, void* pipe) {
  Message* m = new Message(this, pipe);
  m->Init(arg);
  return m;
}

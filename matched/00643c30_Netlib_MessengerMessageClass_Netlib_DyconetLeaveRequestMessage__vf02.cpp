// STATUS: MATCH
// DOES: [Network] Creates an arrived request to leave a session and drops it when it cannot be read.
// NAME: Netlib::MessengerMessageClass<DyconetLeaveRequestMessage>::CreateMessage
// Netlib::MessengerMessageClass<...>::vf02: create the message (allocator new 0x180, MemTag 0x2a, nothrow ctor
// with the class), let it read the packet (slot 4); a rejected packet (+0x31) frees it and returns 0.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct Packet { char pad_0[0x31]; char rejected; };     // +0x31
struct MessengerMessageClass;
struct Message {
  static void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x2a)); }
  static void operator delete(void* p) { Allocator* a = g_allocator; a->Free(p, MemTag(0x2a)); }
  Message(MessengerMessageClass* c) throw();
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Read(Packet* p);
  char pad_4[0x17c];
};
struct MessengerMessageClass {
  virtual Message* Create(Packet* p);
};

// FUNCTION: 00643c30
Message* MessengerMessageClass::Create(Packet* p) {
  Message* m = new Message(this);
  m->Read(p);
  if (p->rejected) {
    delete m;
    return 0;
  }
  return m;
}

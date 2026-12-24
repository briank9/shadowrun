// STATUS: MATCH
// DOES: [Network] Creates an arrived network message and reads its content.
// NAME: Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::CreateMessage
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
extern void* vt_PortAddress;   // 0xf0f4ec
extern void* vt_MsgT;          // 0xf3bd5c
struct Packet { char pad[0x31]; char failed; };
struct Messenger;
struct Pair { int lo; int hi; void Set() { lo = 0; hi = 0x80000000; } };
#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)
struct Msg {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Read(Packet* pk);
  Messenger* owner;
  char pad[0x68 - 8];
  Msg(Messenger* o) {
    char* p = (char*)this;
    DW(0x4, (int)o);
    ((Pair*)(p + 0x8))->Set();
    ((Pair*)(p + 0x10))->Set();
    BY(0x1c, 0);
    VT(0x18, vt_PortAddress);
    DW(0x5c, 0x80000000);
    DW(0x60, 0);
    DW(0x64, 0x80000000);
    VT(0x0, vt_MsgT);
  }
  static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x79)); }
  static void operator delete(void* m) { IAlloc* al = g_alloc; al->Free(m, Tag(0x79)); }
};
struct Messenger { Msg* CreateMessage(Packet* pk); };
// FUNCTION: 00692640
Msg* Messenger::CreateMessage(Packet* pk) {
  Msg* m = new Msg(this);
  m->Read(pk);
  if (pk->failed) { Msg::operator delete(m); return 0; }
  return m;
}

// STATUS: MATCH
// DOES: [Network] Creates an arrived network message and reads its content.
// NAME: Netlib::PipeMessageClass<PCNetwork::RequestVoteMessage>::CreateMessage
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;
extern void* UserIdentifier_vftable[];
extern void* RequestVoteMessage_vftable[];

struct Id64 { unsigned __int64 v; Id64() throw() { v = 0x8000000000000000ULL; } };
struct UserIdentifier {
  void** vptr;
  char flag;
  char pad_5[0x48 - 5];
  Id64 id;
  UserIdentifier() throw() { flag = 0; vptr = UserIdentifier_vftable; }
};

struct MsgBase {
  void* owner;
  int arg;
  int f0c;
  MsgBase(void* o, int x) throw() { owner = o; arg = x; f0c = 0; }
  virtual void v0();
  virtual void Init(int a);
};

struct RequestVoteMessage : MsgBase {
  UserIdentifier a;
  UserIdentifier b;
  int pad_b0[2];
  RequestVoteMessage(void* o, int x) throw() : MsgBase(o, x) {}
  static void* operator new(unsigned int size) { Allocator* al = g_allocator; return al->Alloc(size, MemTag(0x7b)); }
  static void operator delete(void* p) { g_allocator->Free(p, MemTag(0x7b)); }
};

namespace Netlib {
struct PipeMessageClass {
  RequestVoteMessage* CreateMessage(int a1, int a2);
};
// FUNCTION: 00683600
RequestVoteMessage* PipeMessageClass::CreateMessage(int a1, int a2)
{
  RequestVoteMessage* m = new RequestVoteMessage(this, a2);
  m->Init(a1);
  return m;
}
}

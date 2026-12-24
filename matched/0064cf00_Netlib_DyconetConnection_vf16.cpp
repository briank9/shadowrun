// STATUS: MATCH
// DOES: [Network] Collects the changes that describe the whole shared network data, for a machine that starts from nothing.
// NAME: Netlib::DyconetConnection::CollectFullState
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned sz, Tag t);
  virtual void Free(void* p, Tag t);
};
extern IAlloc* g_alloc;

struct Msg { int d; };

struct MsgA : Msg {
  char pad[0x100 - 4];
  MsgA() throw();                                  // 0x6404d0
  static void* operator new(unsigned sz) { IAlloc* a = g_alloc; return a->Alloc(sz, Tag(0x45)); }
};
struct MsgB : Msg {
  char pad_4[0xd0 - 4];
  int kind;                                  // +0xd0
  char pad_d4[0x230 - 0xd4];
  int value;                                 // +0x230
  char pad_234[0x280 - 0x234];
  MsgB() throw();                                  // 0x6407e0
  static void* operator new(unsigned sz) { IAlloc* a = g_alloc; return a->Alloc(sz, Tag(0x48)); }
};

struct IdBase { unsigned id; };
struct IdPad { int pad[0x44 / 4]; };
struct IdHolder : IdPad, IdBase {};
inline const IdBase* AsId(const IdHolder* p) { return p; }
struct Addr;
inline const IdBase* AsIdA(const Addr* p);

struct Data { int d[0x10]; };
struct __declspec(novtable) AddrPoly { virtual void f00(); Data data; };
struct __declspec(novtable) Addr : AddrPoly, IdBase {
  Addr(const Addr* o) {
    IdBase::id = AsIdA(o)->id;
    data = o->data;
  }
};
inline const IdBase* AsIdA(const Addr* p) { return p; }
struct AddrD : Addr { AddrD(const Addr* o) : Addr(o) {} virtual void f00(); };
Msg* __cdecl MakeAddrMsg(AddrD* a);           // 0x646db0

struct MsgPtr { Msg* p; MsgPtr(Msg* x) : p(x) {} MsgPtr(const MsgPtr& o) : p(o.p) {} };

struct Link {
  int val;
  Link* next;
  Link* prev;
  static __forceinline void* operator new(unsigned sz) { IAlloc* a = g_alloc; return a->Alloc(sz, Tag(0x18)); }
  Link(const int& v, Link* n, Link* p) : val(v), next(n), prev(p) {}
};

struct Queue {
  char pad_0[0xc];
  Link sent;                                 // +0xc
  int count;                                 // +0x18
  void PushBack(const int& v);               // 0x645d70
  __forceinline void Append(const int& v) {
    Link* tail = sent.prev;
    Link* head = &sent;
    Link* n = new Link(v, head, tail);
    tail->next = n;
    head->prev = n;
    ++count;
  }
};

struct Listener { virtual void f0(); virtual void f1(); virtual void f2(); virtual void Fill(Queue* q); };
struct LNode { char pad_0[0xb8]; Listener* l; LNode* next; };
struct Source { virtual void f0(); virtual void* Get(); };
struct SNode { char pad_0[0x50]; Source* s; SNode* next; };

struct State {
  char pad_0[0x5c];
  SNode* sHead;                              // +0x5c
  char pad_60[0x68 - 0x60];
  char sEnd[4];                              // +0x68
  char pad_6c[0x18c - 0x6c];
  LNode* lHead;                              // +0x18c
  char pad_190[0x194 - 0x190];
  char lEnd[4];                              // +0x194
  char pad_198[0x260 - 0x198];
  int value;                                 // +0x260
  Addr addr;                                 // +0x264
};
struct Inner { char pad_0[8]; State* st; };

namespace Netlib {
struct DyconetConnection {
  char pad_0[0xe28];
  Inner* inner;                              // +0xe28
  void vf16(Queue* q);
};

inline Msg* NewA() { return new MsgA; }
__forceinline Msg* MakeB(State* st) {
  int v = st->value;
  MsgB* b = new MsgB;
  b->kind = 2;
  b->value = v;
  return b;
}

// FUNCTION: 0064cf00
void DyconetConnection::vf16(Queue* q) {
  { Msg* m = new MsgA; q->PushBack((int)m); }
  State* st = inner->st;
  for (LNode* n = st->lHead; n != (LNode*)st->lEnd; ) {
    Listener* l = n->l;
    n = n->next;
    l->Fill(q);
  }
  st = inner->st;
  SNode* s = st->sHead;
  SNode* e = (SNode*)st->sEnd;
  for (; s != e; ) {
    Source* src = s->s;
    s = s->next;
    q->Append((int)src->Get());
  }
  st = inner->st;
  { Msg* m = MakeB(st); q->PushBack((int)m); }
  AddrD a(&st->addr);
  q->PushBack((int)MakeAddrMsg(&a));
}
}

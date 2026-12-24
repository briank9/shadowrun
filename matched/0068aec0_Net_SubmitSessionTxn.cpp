// STATUS: MATCH
// DOES: [Network] The host forgets the chosen map after a match.
// NAME: PCNetwork::GameConnection::ClearMap
// Session_CreateWithRefs (0068a1b0, real matched body) is defined in-file as noinline so cl knows it only reads the strings (their dtors vanish, as under LTCG); its last two int params are passed here as one 8-byte struct by value (same ABI).
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void* Alloc(unsigned int size, MemTag tag);
};
extern Allocator* DAT_0153caa8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* pool) throw();
extern void* g_strPool;

struct Handle { int a; int b; Handle(const Handle& o) : a(o.a), b(o.b) {} Handle& operator=(const Handle& o) { a = o.a; b = o.b; return *this; } };
struct Str {
  char* p;
  Str() : p(0) {}
  ~Str() { Release(); }
  long* Rc() const { return (long*)(p - 4); }
  void Release() { if (p && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_strPool); }
  void AddRef() { if (p) InterlockedIncrement(Rc()); }
  Str& operator=(const Str& o) {
    Release();
    p = o.p;
    AddRef();
    return *this;
  }
};

struct Pr { int a; unsigned int b; Pr(int x, unsigned int y) : a(x), b(y) {} };
struct Txn {
  char pad0[0xd0];
  int type;
  char pad1[0xe0 - 0xd4];
  Handle h;
  Str fe8;
  Str fec;
  int ff0;
  int ff4;
  char pad3[0x238 - 0xf8];
  Txn();
  void operator delete(void* p);
  void* operator new(unsigned int sz) { Allocator* a = DAT_0153caa8; return a->Alloc(sz, MemTag(0x38)); }
};

__declspec(noinline) Txn* Session_CreateWithRefs(Handle h, const Str& s1, const Str& s2, Pr pr) {
  Txn* t = new Txn;
  t->type = 1;
  t->fe8 = s1;
  t->fec = s2;
  t->h = h;
  t->ff0 = pr.a;
  t->ff4 = pr.b;
  return t;
}
extern Handle DAT_01277b08;

struct Dyconet {
  void AuthorizeTransaction(Txn* t);
  void Net_SubmitSessionTxn();
};

// FUNCTION: 0068aec0
void Dyconet::Net_SubmitSessionTxn() {
  Str a;
  Str b;
  AuthorizeTransaction(Session_CreateWithRefs(DAT_01277b08, a, b, Pr(0, 0x80000000)));
}

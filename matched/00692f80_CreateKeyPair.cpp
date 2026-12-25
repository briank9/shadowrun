// STATUS: MATCH
// DOES: [Network] Creates a change of the party data of kind 2, which holds one yes or no value.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct D { char p0[0xd0]; int type; char p1[0x371 - 0xd4]; bool flag; char p2[6]; D(); static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); } static void operator delete(void*, Tag); };
// FUNCTION: 00692f80
D* Create(bool f) { D* d = new D; d->type = 2; d->flag = f; return d; }

// STATUS: MATCH
// DOES: [Network] Creates a change of the party data of kind 2, which holds one yes or no value.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct PartyStateTransaction67ce20 { char p0[0xd0]; int type; char p1[0x371 - 0xd4]; bool flag; char p2[6]; PartyStateTransaction67ce20(); static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); } static void operator delete(void*, Tag); };
// FUNCTION: 00692f80
PartyStateTransaction67ce20* Create(bool f) { PartyStateTransaction67ce20* d = new PartyStateTransaction67ce20; d->type = 2; d->flag = f; return d; }

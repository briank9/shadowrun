// STATUS: MATCH
// DOES: [Network] Creates the change that adds a machine to the session: its name, a text, its network address and an index.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Id8 { int a, b; };
struct P48 { char pad[0x48]; };
struct X8 : P48, Id8 { };
struct Str { void Set(int v); };
struct M { void Set(int v); };
struct Id4 { int a; };
struct P44 { char pad[0x44]; };
struct X4 : P44, Id4 { };
struct DyconetConnectionTransaction6407e0 { char p0[0xd0]; int type; int v; Str m1; char p1[0xb]; bool flag; char p2[0x128 - 0xe5]; Id8 id; char p3[4]; volatile bool flag2; char p5[0x174 - 0x135]; Id4 id2; M m; char p4[0x280 - 0x179];
    DyconetConnectionTransaction6407e0();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x48)); } static void operator delete(void*, Tag); };
// FUNCTION: 00646c20
DyconetConnectionTransaction6407e0* Create(X8* x, const int* v, int p, int q, X4* y) { DyconetConnectionTransaction6407e0* d = new DyconetConnectionTransaction6407e0; d->type = 0; Id8* ip = x; d->id = *ip; d->flag = false; d->v = *v; d->m1.Set(p); d->m.Set(q); Id4* jp = y; d->id2 = *jp; d->flag2 = false; return d; }

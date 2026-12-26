// STATUS: MATCH
// DOES: [Network] Creates the change that removes a machine from the session: its name and its network address.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Id8 { int a, b; };
struct P48 { char pad[0x48]; };
struct X8 : P48, Id8 { };
struct M { void Set(int v); };
struct DyconetConnectionTransaction6407e0 { char p0[0xd0]; int type; char p1[0x10]; bool flag; char p2[0x128 - 0xe5]; Id8 id; char p3[0x178 - 0x130]; M m; char p4[0x280 - 0x179];
    DyconetConnectionTransaction6407e0();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x48)); } static void operator delete(void*, Tag); };
// FUNCTION: 00646ce0
DyconetConnectionTransaction6407e0* Create(X8* x, int p) { DyconetConnectionTransaction6407e0* d = new DyconetConnectionTransaction6407e0; d->type = 1; Id8* ip = x; d->id = *ip; d->flag = false; d->m.Set(p); return d; }

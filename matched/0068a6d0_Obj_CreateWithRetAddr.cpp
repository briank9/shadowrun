// STATUS: 89.8% type store scheduled after the first arg store in ours (tried both source orders)
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct D { char p0[0xd0]; int type; char p1[0x14c - 0xd4]; int a; int c; char p2[0x180 - 0x154]; float f; char p3[6]; bool flag; char p4[0x238 - 0x18b];
    D();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); }
    static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x38)); } };
// FUNCTION: 0068a6d0
D* Create(int a, float f, bool flag, int c) { D* d = new D; d->a = a; d->type = 8; d->f = f; d->flag = flag; d->c = c; return d; }

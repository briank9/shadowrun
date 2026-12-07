// STATUS: 92.7% flag store scheduled after the first extra member store in ours (tried flag-first, reordered stores)
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Id4 { int a; };
struct Id8 { int a, b; };
struct P44 { char pad[0x44]; };
struct P48 { char pad[0x48]; };
struct X4 : P44, Id4 { };
struct X8 : P48, Id8 { };
struct D {
    char p0[0xd0]; int type; char p1[0x4]; bool flag; char p2[0x3f]; Id4 id; char p3[0x4]; Id8 id2; int a; int b; char p4[0x20];
    D();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x46)); } static void operator delete(void*, Tag);
};
// FUNCTION: 00646a00
D* Create(X4* x, int p, const Id8* q, int r) { D* d = new D; d->type = 0; Id4* ip = x; d->id = *ip; d->flag = false; d->a = p; d->id2 = *q; d->b = r; return d; }

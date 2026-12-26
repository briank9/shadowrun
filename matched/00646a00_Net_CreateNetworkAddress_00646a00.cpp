// STATUS: MATCH
// DOES: [Network] Creates a change of the shared network data with the state of the bandwidth test of a machine.
// NAME: Netlib_NewBandwidthTestTransaction
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Id4 { int a; };
struct Id8 { int a, b; };
struct P44 { char pad[0x44]; };
struct X4 : P44, Id4 { };
struct DyconetClientTransaction6405e0 {
    char p0[0xd0];
    int type;
    char p1[0x4];
    bool flag;
    char p2[0x3f];
    Id4 id;
    char p3[0x4];
    Id8 id2;
    volatile int a;
    int b;
    char p4[0x20];
    DyconetClientTransaction6405e0() throw();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x46)); }
    static void operator delete(void*);
};
// FUNCTION: 00646a00
DyconetClientTransaction6405e0* Create(X4* x, int p, const Id8* q, int r) {
    DyconetClientTransaction6405e0* d = new DyconetClientTransaction6405e0;
    d->type = 0;
    Id4* ip = x;
    d->id = *ip;
    d->flag = false;
    d->a = p;
    d->id2 = *q;
    d->b = r;
    return d;
}

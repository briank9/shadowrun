// STATUS: MATCH
// DOES: [Network] Creates a change of the data of a machine of kind 2: its index and two more numbers.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Id4 { int a; };
struct Id8 { int a, b; };
struct P44 { char pad[0x44]; };
struct P48 { char pad[0x48]; };
struct X4 : P44, Id4 { };
struct X8 : P48, Id8 { };
struct DyconetClientTransaction6405e0 {
    char p0[0xd0]; int type; char p1[0x4]; bool flag; char p2[0x3f]; Id4 id; char p3[0x14]; int a; int b; char p4[0x18];
    DyconetClientTransaction6405e0();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x46)); } static void operator delete(void*, Tag);
};
// FUNCTION: 0065a560
DyconetClientTransaction6405e0* Create(X4* x, int p, int q) { DyconetClientTransaction6405e0* d = new DyconetClientTransaction6405e0; d->type = 2; Id4* ip = x; d->id = *ip; d->flag = false; d->a = p; d->b = q; return d; }

// STATUS: MATCH
// DOES: [Network] Creates a change of the data of a user in a match of kind 4, which holds one yes or no value.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Id { int a, b; };
struct X1 { char pad[0x48]; };
struct X : X1, Id { };
struct D {
    char p0[0xd0]; int type; char p1[8]; bool flag; char p2[0x120 - 0xdd]; Id id; char p3[0x29c - 0x128]; bool v; char p4[0x2f0 - 0x29c - sizeof(bool)];
    D();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); } static void operator delete(void*, Tag);
};
// FUNCTION: 0072d5c0 ?Create@@YAPAUD@@PAUX@@_N@Z
D* Create(X* x, bool p) { D* d = new D; d->type = 4; Id* ip = x; d->id = *ip; d->flag = false; d->v = p; return d; }

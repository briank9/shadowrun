// STATUS: MATCH
// DOES: [Network] Creates a change of the connection data of kind 3, which holds the index of a machine.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Id4 { int a; };
struct Id8 { int a, b; };
struct P44 { char pad[0x44]; };
struct P48 { char pad[0x48]; };
struct X4 : P44, Id4 { };
struct X8 : P48, Id8 { };
struct DyconetConnectionTransaction6407e0 {
    char p0[0xd0]; int type; char p1[0x164]; bool flag; char p2[0x3f]; Id4 id; char p3[0x4];
    DyconetConnectionTransaction6407e0();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x48)); } static void operator delete(void*, Tag);
};
// FUNCTION: 00646db0
DyconetConnectionTransaction6407e0* Create(X4* x) { DyconetConnectionTransaction6407e0* d = new DyconetConnectionTransaction6407e0; d->type = 3; Id4* ip = x; d->id = *ip; d->flag = false; return d; }

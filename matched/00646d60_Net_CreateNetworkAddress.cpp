// STATUS: MATCH
// DOES: [Network] Creates a change of the connection data of kind 2, which holds one number.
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
    char p0[0xd0]; int type; char p1[0x15c]; int v; char p2[0x4c];
    DyconetConnectionTransaction6407e0();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x48)); } static void operator delete(void*, Tag);
};
// FUNCTION: 00646d60
DyconetConnectionTransaction6407e0* Create(const int* p) { DyconetConnectionTransaction6407e0* d = new DyconetConnectionTransaction6407e0; d->type = 2; d->v = *p; return d; }

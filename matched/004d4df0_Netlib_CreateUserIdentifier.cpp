// STATUS: MATCH
// DOES: [Network] Creates a message of kind 3 for a user of the network library, with its number and one more value.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Id4 { int a; };
struct Id8 { int a, b; };
struct P44 { char pad[0x44]; };
struct P48 { char pad[0x48]; };
struct X4 : P44, Id4 { };
struct X8 : P48, Id8 { };
struct UserTransaction4d4bd0 {
    char p0[0xd0]; int type; char p1[0x8]; bool flag; char p2[0x43]; Id8 id; char p3[0xd8]; int v; char p4[0x4];
    UserTransaction4d4bd0();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x47)); } static void operator delete(void*, Tag);
};
// FUNCTION: 004d4df0
UserTransaction4d4bd0* Create(X8* x, int p) { UserTransaction4d4bd0* d = new UserTransaction4d4bd0; d->type = 3; Id8* ip = x; d->id = *ip; d->flag = false; d->v = p; return d; }

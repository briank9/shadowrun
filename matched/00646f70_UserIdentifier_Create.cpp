// STATUS: MATCH
// DOES: [Network] Creates a change of the data of a user of kind 1, which holds only the name of the user.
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
    char p0[0xd0]; int type; char p1[0x8]; bool flag; char p2[0x43]; Id8 id; char p3[0xe0];
    UserTransaction4d4bd0();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x47)); } static void operator delete(void*, Tag);
};
// FUNCTION: 00646f70
UserTransaction4d4bd0* Create(X8* x) { UserTransaction4d4bd0* d = new UserTransaction4d4bd0; d->type = 1; Id8* ip = x ? (Id8*)x : (Id8*)0; d->id = *ip; d->flag = false; return d; }

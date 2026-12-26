// STATUS: MATCH
// DOES: [Network] Creates a change of the data of a user of kind 2, which holds one number.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Id { int a, b; };
struct X1 { char pad[0x48]; };
struct X : X1, Id { };
struct UserTransaction4d4bd0 {
    char p0[0xd0]; int type; char p1[8]; bool flag; char p2[0x120 - 0xdd]; Id id; char p3[0x1fc - 0x128]; int v; char p4[0x208 - 0x1fc - sizeof(int)];
    UserTransaction4d4bd0();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x47)); } static void operator delete(void*, Tag);
};
// FUNCTION: 0074d410 ?Create@@YAPAUUserTransaction4d4bd0@@PAUX@@PBH@Z
UserTransaction4d4bd0* Create(X* x, const int* p) { UserTransaction4d4bd0* d = new UserTransaction4d4bd0; d->type = 2; Id* ip = x; d->id = *ip; d->flag = false; d->v = *p; return d; }

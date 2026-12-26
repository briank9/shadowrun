// STATUS: MATCH
// DOES: [Network] Creates the change that adds a user to the party: the names of the user and the machine and some more data.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Id4 { int a; };
struct Id8 { int a, b; };
struct P44 { char pad[0x44]; };
struct P48 { char pad[0x48]; };
struct X4 : P44, Id4 { };
struct X8 : P48, Id8 { };
struct Blob { int d[16]; };
struct PartyUserTransaction67d030 { char p0[0xd0]; int type; char p1[8]; bool flag; char p2[0x120 - 0xdd]; Id8 id; char p3[4]; bool flag2; char p4[0x16c - 0x12d]; Id4 id2; char p5[4]; bool flag3; char p6[0x1b4 - 0x175]; Id4 id3; int v; Blob blob; int w; int u; char p7[4];
    PartyUserTransaction67d030();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); } static void operator delete(void*, Tag); };
// FUNCTION: 006932a0
PartyUserTransaction67d030* Create(X8* x, X4* y, X4* z, const int* p, const Blob* q, const int* r, int s) {
    PartyUserTransaction67d030* d = new PartyUserTransaction67d030; d->type = 0; Id8* ip = x; d->id = *ip; d->flag = false;
    Id4* jp = y; d->id2 = *jp; d->flag2 = false; Id4* kp = z; d->id3 = *kp; d->flag3 = false;
    d->v = *p; d->blob = *q; d->w = *r; d->u = s; return d; }

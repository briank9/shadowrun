// STATUS: MATCH (field +0x14c volatile fixes the store schedule)
// DOES: [Network] Creates a change of the match data of kind 8 with the given values.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct GameStateTransaction680020 { char p0[0xd0]; int type; char p1[0x14c - 0xd4]; volatile int a; int c; char p2[0x180 - 0x154]; float f; char p3[6]; bool flag; char p4[0x238 - 0x18b];
    GameStateTransaction680020();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); }
    static void operator delete(void* p); };
// FUNCTION: 0068a6d0
GameStateTransaction680020* Create(int a, float f, bool flag, int c) { GameStateTransaction680020* d = new GameStateTransaction680020; d->type = 8; d->a = a; d->f = f; d->flag = flag; d->c = c; return d; }

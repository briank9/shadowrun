// STATUS: MATCH
// DOES: [Network] Creates a change of the data of a machine in a match of kind 0, which switches one mark on or off.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Id4 { int a; };
struct Id8 { int a, b; };
struct P44 { char pad[0x44]; };
struct P48 { char pad[0x48]; };
struct X4 : P44, Id4 { };
struct X8 : P48, Id8 { };
struct GameClientTransaction67cce0 {
    char p0[0xd0]; int type; char p1[0x4]; bool flag; char p2[0x3f]; Id4 id; int m11c; int m120; char p3[0xc];
    GameClientTransaction67cce0();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); } static void operator delete(void*, Tag);
};
// FUNCTION: 0069eaf0
GameClientTransaction67cce0* Create(X4* x, int p, bool b) { GameClientTransaction67cce0* d = new GameClientTransaction67cce0; d->type = 0; Id4* ip = x; d->id = *ip; d->flag = false; int v = 1 << p; d->m120 = v; d->m11c = b ? v : 0; return d; }

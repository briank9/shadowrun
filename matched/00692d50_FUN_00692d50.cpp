// STATUS: MATCH (alloc 0x378 tag 0x38, type=0 at +0xd0, m.Set(x) at +0xd8, 75/75B)
// DOES: [Network] Creates a change of the party data of kind 0: a copy of the match and the leader.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct M { void Set(int v); };
struct PartyStateTransaction67ce20 {
    char p0[0xd0];
    int type;
    char p1[4];
    M m;
    char p2[0x378 - 0xd9];
    PartyStateTransaction67ce20();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); }
    static void operator delete(void*, Tag);
};
// FUNCTION: 00692d50
PartyStateTransaction67ce20* Create(int x) {
    PartyStateTransaction67ce20* d = new PartyStateTransaction67ce20;
    d->type = 0;
    d->m.Set(x);
    return d;
}

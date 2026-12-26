// STATUS: MATCH
// DOES: [Network] Collects the whole state of a party as a list of changes, for a machine that joins later.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Msg { };
struct S;
struct Sub { void Copy(S* s); };
struct PartyStateTransaction67ce20 : Msg { char p0[0xd0]; int type; int pad; Sub sub; char p1[0x378 - 0xd9];
    PartyStateTransaction67ce20();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); } static void operator delete(void*, Tag); };
struct List { void Append(Msg* const& m); };
Msg* PhaseChange_CreateAndLog(int a, void* b, void* c, void* d, bool e);
Msg* CreateKeyPair(bool b);
struct S { char p0[0x1c0]; int m1c0; char m1c4[0x224 - 0x1c4]; char m224[0x2dc - 0x224]; int m2dc; bool b2e0; bool b2e1;
    void Build(List* list); };
// FUNCTION: 006a0be0
void S::Build(List* list) {
    PartyStateTransaction67ce20* d = new PartyStateTransaction67ce20; d->type = 0; d->sub.Copy(this);
    list->Append(d);
    int a = m1c0; list->Append(PhaseChange_CreateAndLog(a, m1c4, m224, &m2dc, b2e0));
    list->Append(CreateKeyPair(b2e1));
}

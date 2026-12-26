// STATUS: MATCH
// DOES: [Network] Creates an empty change of the data of a machine in a party.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); };
extern IAlloc* g_alloc;
struct Trans { virtual ~Trans(); virtual void Init(int); };
struct PartyClientTransaction67cf80 : Trans {
    char pad[0x128 - 4];
    PartyClientTransaction67cf80();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); } static void operator delete(void*, Tag);
};
struct TransactionClass { virtual Trans* Create(int a); };
// FUNCTION: 0067e020 ?Create@TransactionClass@@UAEPAUTrans@@H@Z
Trans* TransactionClass::Create(int a) { Trans* t = new PartyClientTransaction67cf80; t->Init(a); return t; }

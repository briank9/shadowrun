// STATUS: MATCH
// DOES: [Network] Creates an empty change of the data of a match.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Trans { virtual ~Trans(); virtual void Init(int); };
struct D : Trans { char pad[0x238 - 4]; D();
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x38)); }
    static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x38)); } };
struct TransactionClass { virtual Trans* Create(int a); };
// FUNCTION: 00680290 ?Create@TransactionClass@@UAEPAUTrans@@H@Z
Trans* TransactionClass::Create(int a) { Trans* t = new D; t->Init(a); return t; }

// STATUS: MATCH
// NAME: PCNetwork::PartyConnection::CreateClient
// DOES: [Network] Creates the record of a machine in a party (0xb30 bytes).
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct C;
struct D { char pad[0xb30]; D(C* c, int a, int b, int e, int f, int g, int h, int i);
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x20)); }
    static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x20)); } };
struct C { virtual D* Create(int a, int b, int e, int f, int g, int h, int i); };
// FUNCTION: 0068dd80 ?Create@C@@UAEPAUD@@HHHHHHH@Z
D* C::Create(int a, int b, int e, int f, int g, int h, int i) { return new D(this, a, b, g, e, f, h, i); }

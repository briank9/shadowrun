// STATUS: MATCH
// NAME: Netlib::DyconetConnection::CreateClient
// DOES: [Network] Creates the record of a machine in the session (0xb28 bytes).
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct C;
struct D { char pad[0xb28]; D(C* c, int a, int b, int e, int f, int g, int h, int i, int j, int k);
    static void* operator new(unsigned sz) { IAlloc* al = g_alloc; return al->Alloc(sz, Tag(0x20)); }
    static void operator delete(void* p) { IAlloc* al = g_alloc; al->Free(p, Tag(0x20)); } };
struct C { virtual D* Create(int a, int b, int e, int f, int g, int h, int i); };
// FUNCTION: 006418d0 ?Create@C@@UAEPAUD@@HHHHHHH@Z
D* C::Create(int a, int b, int e, int f, int g, int h, int i) { return new D(this, a, b, e, f, g, h, i, 0, 0); }

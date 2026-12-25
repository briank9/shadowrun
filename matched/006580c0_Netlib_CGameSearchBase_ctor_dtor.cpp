// STATUS: MATCH
// NAME: Netlib::CGameSearchBase::~CGameSearchBase
// DOES: [Network] Destroys the common part of a search for games: frees its memory and its results.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} };
struct M { char d[0x2c]; ~M(); };
struct S { int x4; M m; void* p34; virtual ~S(); void Clean() { IAlloc* al = g_alloc; al->Free(p34, Tag(0x35)); } };
// FUNCTION: 006580c0
S::~S() { Clean(); }

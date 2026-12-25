// STATUS: MATCH
// NAME: Netlib::Hive::Hive
// DOES: [Network] Creates an empty store of shared data with room for a given number of entries of 4 bytes.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} };
struct Arr { int cap; bool own; int a14; int a18; int* data;
    Arr(int n) : cap(n) { IAlloc* al = g_alloc; data = (int*)al->Alloc(cap * 4, Tag(0x35)); a18 = 0; a14 = 0; own = true; } };
struct Hive { int x4; int v8; Arr arr; Hd h; bool f28; Hive(int n); virtual ~Hive(); };
// FUNCTION: 00658a30
Hive::Hive(int n) : arr(n) { v8 = 0; f28 = false; }

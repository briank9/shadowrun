// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a hkRemoveTerminalsMoppModifier and frees its memory if asked to.
// NAME: hkRemoveTerminalsMoppModifier_DeletingDestructor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Tm { void* A(int n, int t); void Fr(void* p, int n, int t); void Gr(int a, int b); char p0[0x34]; int m34; char p1[0x18]; void* m50; int m54; };
inline Tm* GT() { return (Tm*)TlsGetValue(g_tls); }
struct RO { virtual ~RO() {} unsigned short sz; short rc; RO() : rc(1) {} void Ad() { if (sz != 0) ++rc; } };
template<class T> struct Ar { T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} ~Ar() { if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, n * sizeof(T), 0x15); } } };
struct V16 { int a[4]; };
struct Px { virtual ~Px() {} void operator delete(void* p) { Tm* t = GT(); if (t->m54 >= t->m34) t->Gr(3, 0); ++t->m54; *(void**)p = t->m50; t->m50 = p; } };
struct Co : Px { Ar<int> a; virtual ~Co(); };
inline Co::~Co() {}
void* g_v() { return new Co; }
// FUNCTION: 00a5bc50 ??_GCo@@UAEPAXI@Z


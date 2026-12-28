// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the usual contact manager for two bodies.
// NAME: hkSimpleConstraintContactMgr_Factory_createContactMgr
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Tm { void* A(int n, int t); void Fr(void* p, int n, int t); void Gr(int a, int b); void Fs(void* p); char p0[0x34]; int m34; struct { void* h; int n; } fl[17];
  template<int K> void Fk(void* p) { if (fl[K].n >= m34) Gr(K, 0); ++fl[K].n; *(void**)p = fl[K].h; fl[K].h = p; } };
inline Tm* GT() { return (Tm*)TlsGetValue(g_tls); }
inline void FreR(void* p, int n, int t) { GT()->Fr(p, n, t); }
inline void FreS(void* p) { GT()->Fs(p); }
struct RO { virtual ~RO() {} unsigned short sz; short rc; RO() : rc(1) {} RO(const RO&) : rc(1) {} void Ad() { if (sz != 0) ++rc; } void Re() { if (sz != 0) { --rc; if (rc == 0) delete this; } } void operator delete(void*); };
#define OPS(T) void* operator new(unsigned n) { Tm* t = GT(); void* p = t->A(n, T); ((RO*)p)->sz = (unsigned short)n; return p; } void operator delete(void* p) { Tm* t = GT(); t->Fr(p, ((RO*)p)->sz, T); }
template<class T> struct Ar { T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} ~Ar() { if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, n * sizeof(T), 0x15); } } };
template<int N> struct By { char a[N]; };
struct V4 { float x, y, z, w; void sA(float f) { x = f; y = f; z = f; w = f; } };
struct X { int v; unsigned short sz; short rc; int q[0x1e]; X(int a, void* b, void* c); OPS(0x20) };
struct S { char p[0x10]; signed char o; };
struct O { int v[2]; int c; X* F(S* a, S* b, int); };
// FUNCTION: 00acbcf0
X* O::F(S* a, S* b, int) { void* x = (char*)a + a->o; void* y = (char*)b + b->o; return new X(c, x, y); }

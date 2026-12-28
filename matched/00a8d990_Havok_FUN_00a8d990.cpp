// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the agent for a tree of shapes with exchanged bodies.
// NAME: hkSymmetricBvTreeAgent_create_00a8d990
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
struct __declspec(novtable) Cz : RO { void* m; Cz(void* x) : m(x) {} };
struct Co : Cz { Ar<int> r; int q[2]; V4 a, b; Co(void* x) : Cz(x) { b.sA(3.40282e+38f); a.sA(3.40282e+38f); } virtual ~Co(); OPS(0x1d) };
struct Cd : Co { Cd(void* x) : Co(x) {} virtual ~Cd(); };
// FUNCTION: 00a8d990
Cd* F(int, int, int, void* m) { return new Cd(m); }

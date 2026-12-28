// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the agent for two lists of convex shapes; the filter for convex lists decides for both how they are treated.
// NAME: hkConvexListAgent_createListVsList
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Tm { void* A(int n, int t); void Fr(void* p, int n, int t); void Gr(int a, int b); void Fs(void* p); char p0[0x34]; int m34; struct { void* h; int n; } fl[17];
  template<int K> void Fk(void* p) { if (fl[K].n >= m34) Gr(K, 0); ++fl[K].n; *(void**)p = fl[K].h; fl[K].h = p; } };
inline Tm* GT() { return (Tm*)TlsGetValue(g_tls); }
inline void FreR(void* p, int n, int t) { Tm* m = GT(); m->Fr(p, n, t); }
inline void FreS(void* p) { Tm* m = GT(); m->Fs(p); }
template<class T> inline void Dea(T* p, int n, int t) { Tm* m = GT(); m->Fr(p, n * sizeof(T), t); }
template<class T> inline T* All(int n) { Tm* m = GT(); return (T*)m->A(n * sizeof(T), 0x15); }
struct RO { virtual ~RO() {} unsigned short sz; short rc; RO() : rc(1) {} RO(const RO&) : rc(1) {} void Ad() { if (sz != 0) ++rc; } void Re() { if (sz != 0) { --rc; if (rc == 0) delete this; } } void operator delete(void*); };
#define OPS(T) __forceinline void* operator new(unsigned n) { Tm* t = GT(); void* p = t->A(n, T); ((RO*)p)->sz = (unsigned short)n; return p; } void operator delete(void* p) { Tm* t = GT(); t->Fr(p, ((RO*)p)->sz, T); }
template<class T> struct Ar { __forceinline void CD() { if ((c & 0x80000000) == 0) { int k = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, k * sizeof(T), 0x15); } d = 0; n = 0; c = (c & 0xc0000000) | 0x80000000; }
  __forceinline Ar& operator=(const Ar& o) { int k = c & 0x3fffffff; if (k < o.n) { if ((c & 0x80000000) == 0) { Tm* t = GT(); t->Fr(d, k * sizeof(T), 0x15); } Tm* t = GT(); d = (T*)t->A(o.n * sizeof(T), 0x15); c = (c & 0x40000000) | o.n; } int m = o.n; n = m; T* p = d; const T* q = o.d; for (int i = 0; i < m; ++i) p[i] = q[i]; return *this; }
  T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} ~Ar() { if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, n * sizeof(T), 0x15); } } };
template<int N> struct By { char a[N]; };
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } void sA(float f) { x = f; y = f; z = f; w = f; } };
struct S { virtual void a(); virtual void b(); virtual int G(int, int, void*); };
struct I { int q[3]; S* s; };
struct P { virtual ~P(); unsigned short sz; short rc; int q[12]; P(int, int, I*, int); OPS(0x1d) };
struct P2 : P { __forceinline P2(int a, int b, I* c, int d) : P(b, a, c, d) {} virtual ~P2(); };
struct Q { virtual ~Q(); unsigned short sz; short rc; int q[30]; Q(int, int, int); OPS(0x1d) };
struct Q2 : Q { __forceinline Q2(int a, int b, I* c, int d) : Q(a, b, d) {} virtual ~Q2(); };
struct R { virtual ~R(); unsigned short sz; short rc; int q[34]; R(int, int, I*, int); OPS(0x1d) };
struct R2 : R { __forceinline R2(int a, int b, I* c, int d) : R(b, a, c, d) {} virtual ~R2(); };

// FUNCTION: 00a86100
void* F(int a, int b, I* c, int d) { if (d) { switch (c->s->G(a, b, c)) { case 0: return new R2(a, b, c, d); case 1: return new P(a, b, c, d); case 2: switch (c->s->G(b, a, c)) { case 0: return new R(a, b, c, d); case 1: return new P2(a, b, c, d); case 2: return new Q2(a, b, c, d); } } return 0; } return new P(a, b, c, 0); }

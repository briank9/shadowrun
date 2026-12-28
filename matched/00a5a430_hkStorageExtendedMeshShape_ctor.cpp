// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkStorageExtendedMeshShape from another extended mesh: copies its values and stores a copy of every part with triangles and every part with shapes.
// NAME: hkStorageExtendedMeshShape_ctorCopy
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
#define OPS(T) void* operator new(unsigned n) { Tm* t = GT(); void* p = t->A(n, T); ((RO*)p)->sz = (unsigned short)n; return p; } void operator delete(void* p) { Tm* t = GT(); t->Fr(p, ((RO*)p)->sz, T); }
template<class T> struct Ar { __forceinline void CD() { if ((c & 0x80000000) == 0) { int k = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, k * sizeof(T), 0x15); } d = 0; n = 0; c = (c & 0xc0000000) | 0x80000000; }
  __forceinline Ar& operator=(const Ar& o) { int k = c & 0x3fffffff; if (k < o.n) { if ((c & 0x80000000) == 0) { Tm* t = GT(); t->Fr(d, k * sizeof(T), 0x15); } Tm* t = GT(); d = (T*)t->A(o.n * sizeof(T), 0x15); c = (c & 0x40000000) | o.n; } int m = o.n; n = m; T* p = d; const T* q = o.d; for (int i = 0; i < m; ++i) p[i] = q[i]; return *this; }
  T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} ~Ar() { if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, n * sizeof(T), 0x15); } } };
template<int N> struct By { char a[N]; };
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } void sA(float f) { x = f; y = f; z = f; w = f; } };
struct Sh : RO { int u; int t; };
struct B2 { virtual void g(); char b; };
struct Bs : Sh, B2 { int q[2]; V4 v; int z4[7]; Ar<short> s; char m; int zz; Bs(float r, int f); virtual void g(); };
struct E1 { char p[0x38]; }; struct E2 { char p[0x70]; };
struct In { int a[2]; int u; int b[2]; char bb; int c[2]; V4 v; int f30; Ar<E1> e; Ar<E2> f; Ar<short> s; char m; float r; };
struct Co : Bs { Ar<int> x, y; Co(const In& o); void Add(const E1&); void Ad2(const E2&); virtual void g(); };
// FUNCTION: 00a5a430
Co::Co(const In& o) : Bs(o.r, o.f30) { v = o.v; u = o.u; b = o.bb; for (int i = 0; i < o.e.n; ++i) Add(o.e.d[i]); for (int j = 0; j < o.f.n; ++j) Ad2(o.f.d[j]); s = o.s; m = o.m; }

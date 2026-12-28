// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates a copy of the spring for another body.
// NAME: hkMouseSpringAction_clone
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
struct A2 { void** d; int n; void*& operator[](int i) { return d[i]; } };
struct X { int v; unsigned short sz; short rc; int q[2]; int f10; int z[3]; V4 a, b, c; X(void* b); OPS(0x27) };
struct O { char p[0x10]; int f10; int z[3]; V4 a, b, c; X* F(A2& x, A2& y); };
// FUNCTION: 00b56e20
X* O::F(A2& x, A2& y) { if (x.n != 1) return 0; if (y.n != 0) return 0; X* r = new X(x[0]); r->a = a; r->b = b; r->c = c; r->f10 = f10; return r; }
